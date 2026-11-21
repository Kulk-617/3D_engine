
#ifndef DRAW_H
#define DRAW_H

#include "framebuffer.h"

void draw_line(Framebuffer *fb, int x1 , int y1 , int x2, int y2, uint32_t color);

void draw_triangle(Framebuffer *fb, int x1,int y1,
                    int x2,int y2,
                    int x3,int y3,
                    uint32_t color_outline,
                    uint32_t color_fill
                );

#endif
