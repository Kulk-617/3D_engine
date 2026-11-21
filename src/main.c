#include <stdio.h>
#include "framebuffer.h"
#include "draw.h"
#include <SDL2/SDL.h>



int main(void){

    Framebuffer screen ={0};

    


    if(SDL_Init(SDL_INIT_VIDEO)!= 0){           //failsafe
        printf("SDL error: %s \n", SDL_GetError());
        return 1;
    }

    SDL_Window *window = SDL_CreateWindow("C Engine" ,
                        SDL_WINDOWPOS_CENTERED,
                        SDL_WINDOWPOS_CENTERED,
                        640,
                        480,
                        SDL_WINDOW_SHOWN
                         );
    if(window==NULL){
          printf("SDL error: %s \n", SDL_GetError());
          SDL_Quit();
          return 1;
    }

    SDL_Renderer *renderer = SDL_CreateRenderer(window , -1 , SDL_RENDERER_SOFTWARE);
                                                //window is the object created for the display 
                                                //renderer is intantiated for it 


    //fail safe for renderer
        if(renderer == NULL){
            printf("Renderer Error: %s", SDL_GetError());
            SDL_DestroyWindow(window);
            SDL_Quit();
            return 1;
        }
        SDL_Texture *texture = SDL_CreateTexture(
            renderer,
            SDL_PIXELFORMAT_ARGB8888,       //color format

            SDL_TEXTUREACCESS_STREAMING,    //keep  updating the texture
            640,    //screen width and height
            480 
            );
        
        if (texture == NULL) {
            printf("Texture error: %s\n", SDL_GetError()); 
            // Clean up renderer, window, SDL
            return 1;
        }   

        //declaring screen

        //if create buffer fails 
        if(!create_fb(&screen,640,480,640)){
            printf("Framebuffer wasnt created \n");
            SDL_DestroyTexture(texture);
            SDL_DestroyRenderer(renderer);
            SDL_DestroyWindow(window);
            SDL_Quit();

        }

    int running = 1;

    while(running){
        SDL_Event event;
        while(SDL_PollEvent(&event)){  //inner loops handle stuff like mouse keyboard (events)
            if(event.type == SDL_QUIT){   //SDL_QUIT is event type generated when user requests 
                running =0; //SDL_Quit() is a function that shuts it 
                }   
            }


        clear_fb(&screen, 0xFF171C28);

       draw_triangle(&screen,
              100, 100,
              180, 350,
              300, 150,
              0xFFFF8800, 0xFF507E9C); // Orange outline

        SDL_UpdateTexture(
            texture, NULL, screen.pixel,
            (int)(screen.padding * sizeof(uint32_t))
            );

        SDL_RenderCopy(renderer, texture, NULL, NULL);
        SDL_RenderPresent(renderer);
 
        }


    


    destroy_fb(&screen);
    SDL_DestroyTexture(texture);
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();


    return 0;


}
