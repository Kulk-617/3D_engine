#ifndef framebuffer_h
#define framebuffer_h

#include <stdbool.h> 
#include <stdint.h>  //provides uint32
   // provides bool true false
#include <stddef.h> //to give variable sizes


    typedef struct {
        uint32_t *pixel;
        size_t  width;
        size_t height;
        size_t padding;
    }Framebuffer;



    bool create_fb(Framebuffer *fb,
                    size_t width,
                    size_t height,
                    size_t padding
                    );                  //create fb

    
    void clear_fb(Framebuffer *fb,
                  uint32_t clear_color);        //clear the fb to a default color 
    
    
    void destroy_fb(Framebuffer *fb); //contains free(malloc)

    bool color_pixel(Framebuffer *fb, 
                    int x ,
                    int y ,
                    uint32_t pixel_color);   // color one single pixel block with the uint32 value
                  


#endif