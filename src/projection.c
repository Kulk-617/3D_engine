#include "projection.h"

Vec2 ortho_projection(Vec3 vec){
    Vec2 result;
    result.x = vec.x;
    result.y = vec.y;
    return result;
}



Vec2 screenview(Vec2 vector, int width , int height , float scalar){
    Vec2 result;
    result.x = vector.x*scalar + (float) width/2;
    result.y = vector.y*scalar + (float) height/2;

    return result;
}



Vec2 prespective_projection(Vec3 vec){

    Vec2 result;
    result.x = vec.x/(vec.z*2.);
    result.y = vec.y/(vec.z*2.);

    return result;
}