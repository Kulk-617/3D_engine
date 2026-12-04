#include <stdio.h>
#include <SDL2/SDL.h>

#include "framebuffer.h"
#include "draw.h"
#include "vec2.h"
#include "math_utils.h"
#include "primitives.h"
#include "projection.h"
#include "mesh.h"
#include "vec3.h"

int main(void)
{
    int width = 640;
    int height = 480;
    float scale = 200.0f;

    float angle_x = 0.0f;
    float angle_y = 0.0f;
    float angle_z = 0.0f;

    Vec3 axis  = {0.0f, 0.0f, 1.0f};
    Vec3 point = {1.5f, 0.0f, 0.0f};
  
    Vec3 translation ={3.0f,0.0f,4.0f};
    Vec3 scale_obj = {1.0f,1.0f,1.0f};


    Mesh cube = {0};
    Framebuffer screen = {0};

    // Create cube
    if (!create_cube(&cube, 2.0f)) {
        printf("Cube creation failed\n");
        return 1;
    }

    Vec2 projected[8];

    // Initialize SDL
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        printf("SDL error: %s\n", SDL_GetError());
        destroy_mesh(&cube);
        return 1;
    }

    // Create window
    SDL_Window *window = SDL_CreateWindow(
        "C Engine",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        width,
        height,
        SDL_WINDOW_SHOWN
    );

    if (window == NULL) {
        printf("Window error: %s\n", SDL_GetError());
        destroy_mesh(&cube);
        SDL_Quit();
        return 1;
    }

    // Create renderer
    SDL_Renderer *renderer = SDL_CreateRenderer(
        window,
        -1,
        SDL_RENDERER_SOFTWARE
    );

    if (renderer == NULL) {
        printf("Renderer error: %s\n", SDL_GetError());
        destroy_mesh(&cube);
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

    // Create texture
    SDL_Texture *texture = SDL_CreateTexture(
        renderer,
        SDL_PIXELFORMAT_ARGB8888,
        SDL_TEXTUREACCESS_STREAMING,
        width,
        height
    );

    if (texture == NULL) {
        printf("Texture error: %s\n", SDL_GetError());
        destroy_mesh(&cube);
        SDL_DestroyRenderer(renderer);
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

    // Create framebuffer
    if (!create_fb(&screen, width, height, width)) {
        printf("Framebuffer creation failed\n");
        destroy_mesh(&cube);
        SDL_DestroyTexture(texture);
        SDL_DestroyRenderer(renderer);
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

   

    int running = 1;

    while (running) {

        SDL_Event event;

        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                running = 0;
            }
        }

        // Clear framebuffer
        clear_fb(&screen, 0xFF171C28);
        angle_x += 0.01f;
        angle_y += 0.002f;
        angle_z += 0.0005f;

         
        for (size_t i = 0; i < cube.vertex_count; i++) {

            Vec3 vertex = cube.vertices[i];


            vertex = vec3_scale_nonuniform(vertex , scale_obj);
            
            vertex = vec3_rotate_axis(vertex,axis,angle_y);
            vertex = vec3_add(vertex, translation);

            Vec2 project = prespective_projection(vertex);

            projected[i] = screenview(
                project,
                width,
                height,
                scale
            );
        
        }

        for (size_t i = 0; i < cube.edge_count; i++) {

            Edge edge = cube.edge[i];

            Vec2 A = projected[edge.a];
            Vec2 B = projected[edge.b];

            draw_line(
                &screen,
                round_float(A.x),
                round_float(A.y),
                round_float(B.x),
                round_float(B.y),
                0xFFFF8800
            );

        
        
        
        


        }

        // Update display
        SDL_UpdateTexture(
            texture,
            NULL,
            screen.pixel,
            (int)(screen.padding * sizeof(uint32_t))
        );

        SDL_RenderCopy(renderer, texture, NULL, NULL);
        SDL_RenderPresent(renderer);
        SDL_Delay(16);
    }

    // Cleanup
    destroy_mesh(&cube);
    destroy_fb(&screen);

    SDL_DestroyTexture(texture);
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}