#include <stdio.h>
#include "framebuffer.h"


int main(void){

    Framebuffer screen ={0};

    create_fb(&screen, 640, 480, 640);
    clear_fb(&screen, 0xFF000000);
    color_pixel(&screen, 10, 20, 0xFFFF0000);
    destroy_fb(&screen);



}