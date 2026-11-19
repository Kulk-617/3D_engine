#include "framebuffer.h"
#include <stdint.h>   // this has function called SIZE_MAX
#include <stdlib.h>



//create fb 
// takes screen address , width,  height, padding , compares if screen is pointed to some adress then creates a 
// memroy (malloc) of padding*hegiht*4bytes to have a continous memory for frame buffer


bool create_fb(Framebuffer *fb,
          size_t width,
          size_t height,
          size_t padding){                              //padding reffers to overall horizontal space (width + pads(unused))

            if(fb == NULL || width == 0 || height == 0){
                return false;  //fb cant be NULL( not poiting anything ) width and height  cant be zero
            }

            if(padding<width){
                return false;
            }

            if(padding> SIZE_MAX/(height*sizeof(uint32_t))){
                return false;
            }

            size_t total_pixels = (padding* height);

            if(total_pixels> (SIZE_MAX/sizeof(uint32_t))){
                return false;
            }

            size_t total_bytes = (total_pixels*(sizeof(uint32_t)));


            fb->pixel = malloc(total_bytes);
                if(fb->pixel == NULL){
                    return false;
                }
            
            fb->height = height;   //update the values of these to the structure
            fb->width = width;
            fb->padding = padding; 
            


            return true;

          }


void destroy_fb(Framebuffer *fb){
        if(fb == NULL){   //if its already NULL dont do anything 
            return;
        }
        free(fb->pixel); //else free the space using free
        fb->pixel = NULL;   //set the fb->pixel = NULL
        fb->height=0;
        fb->width=0;
        fb->padding=0;
    }

    //here we need to refer width as fb->width cause width is part of the fb structure 
    //once you have updated the width you can do this 



bool color_pixel(Framebuffer *fb, 
                 int x ,
                 int y,
                 uint32_t pixel_color){
                    if(fb == NULL  || fb->pixel == NULL){
                        return false;
                    }
                    if(x<0 || y<0 || (size_t) x>=fb->width || (size_t)y>=fb->height ){   // check for x and y > width and height 
                        return false;                                                   //  cause padding shouldnt be updated
                    }

                 fb->pixel[y*(fb->padding) + x] = pixel_color;
                 return true; 

                 }


void clear_fb(Framebuffer *fb,
              uint32_t clear_color){
                if(fb == NULL || fb->pixel == NULL){
                    return;
                }
                
                for(size_t j= 0; j<fb->height ; j++){
                    for(size_t i =0;i<fb->width;i++){
                        fb->pixel[(j*fb->padding) + i] = clear_color;
                    }
                }

            }
    





