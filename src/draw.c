#include "draw.h"
#include <stdlib.h>


void draw_line(Framebuffer *fb,
                int x1,
                int y1,
                int x2,
                int y2,
                uint32_t color
                ){
            
                    int del_x = abs(x2-x1);
                    int del_y = abs(y2-y1);
                    int x=x1;
                    int y = y1;
                   
                    
                    int sum;
                    int sign_x = (x2>x1)?1:-1;
                    int sign_y = (y2>y1)?1:-1;
                    
                    if(del_x >= del_y){

                        sum = del_x/2;
                            while(1){
                                color_pixel(fb, x,y,color);
                                if(x == x2){
                                    break;
                                }

                                sum += del_y;

                                if(sum>=del_x ){
                                    sum-= del_x;
                                    y+= sign_y;
                                }
                                x+= sign_x;
                            }
                        }

                    else{
                       sum = del_y/2;
                            while(1){
                                color_pixel(fb, x,y,color);
                                if(y == y2){
                                    break;
                                }

                                sum += del_x;

                                if(sum>=del_y ){
                                    sum-= del_y;
                                    x+=sign_x;
                                }
                                y+= sign_y;
                                } 
                            }

                        
                }


void draw_triangle(Framebuffer *fb, int x1 , int y1,
                    int x2,int y2,
                    int x3, int y3,
                    uint32_t outline_color,
                    uint32_t fill_color){

                       int x_min = (x1 < x2) ? x1 : x2;
                       x_min = (x_min < x3) ? x_min : x3;

                       
                       int y_min = (y1 <y2) ? y1 : y2;
                       y_min = (y_min < y3) ? y_min : y3;

                       int x_max = (x1<x2)?x2:x1;
                       x_max = (x_max>x3)?x_max:x3;

                       int y_max = (y1<y2)?y2:y1;
                       y_max = (y_max>y3)?y_max:y3;


                       draw_line(fb, x1,y1,x2,y2,outline_color);
                       draw_line(fb, x2,y2,x3,y3,outline_color);
                       draw_line(fb, x3,y3,x1,y1,outline_color);

                    
                        for(int j=y_min; j<=y_max;j++){
                               for(int i =x_min; i <=x_max;i++){
                                int side_1 = (((x2-x1)*(j-y1)) - ((y2-y1)*(i-x1)));
                                int side_2 = (((x3-x2)*(j-y2))-  ((y3-y2)*(i-x2)));
                                int side_3 = (((x1-x3)*(j-y3)) - ((y1-y3)*(i-x3)));

                                if( ((side_1 >=0)&&(side_2>=0)&&(side_3>=0))
                                    || ( (side_1<=0)&&(side_2<=0)&&(side_3<=0))){

                                        color_pixel (fb,i,j,fill_color);
                                    }



                        }
                       }

                       return;
                    
                    
                }
                    








