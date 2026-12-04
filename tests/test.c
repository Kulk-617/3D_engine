#include "vec2.h"
#include <stdio.h>



Vec2 B  = {2.0f, 4.0f};
Vec2 A  = {1.0f, 2.0f};

int main(){
printf("%f \n", vec2_length(vec2_scale(A,2.0f)));
}   