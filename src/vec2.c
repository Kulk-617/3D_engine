#include "vec2.h"
#include "math.h"

Vec2 vec2_centroid(Vec2 A, Vec2 B, Vec2 C){
    Vec2 result;

    result = vec2_add(A,B);
    result = vec2_add(result ,C);

    result = vec2_scale(result, 1.0f/3.0f);
    return result;
}


Vec2 vec2_add(Vec2 vecA, Vec2 vecB){
    Vec2 result;
    
    result.x = vecA.x + vecB.x;
    result.y = vecA.y + vecB.y;

    return result;
}// vector addition 





Vec2 vec2_sub(Vec2 vecA, Vec2 vecB){
    Vec2 result;

    result.x = vecA.x - vecB.x;
    result.y = vecA.y - vecB.y;

    return result;
}// vector subtraction



float vec2_length(Vec2 vec){

    return sqrt(vec.x*vec.x + vec.y*vec.y);  //can be used to get magnitude of any vector

}

float vec2_distance(Vec2 A, Vec2 B) {
    return vec2_length(vec2_sub(A, B));   // to measure distance between two points
}

Vec2 vec2_scale(Vec2 vec, float scale){
    Vec2 result;

    result.x = vec.x * scale;
    result.y = vec.y *scale;

    return result;
}


Vec2 vec2_normalize(Vec2 vector){

    float length = vec2_length(vector);
    if(length != 0.0f){
    return vec2_scale(vector, 1.0f/length);
    }
    else {
        return vector;
    }
}


float vec2_dot(Vec2 A, Vec2 B){
    return( A.x*B.x + A.y*B.y);
}    


float vec2_cross(Vec2 A, Vec2 B){
    return( A.x *B.y - A.y*B.x);

}



Vec2 vec2_rotate(Vec2 vec, float angle){

    float co = cosf(angle);
    float si = sinf(angle);

    Vec2 result;

    result.x = vec.x*co - vec.y*si;
    result.y = vec.x*si + vec.y*co;

    return result;
}


Vec2 vec2_rotate_around(Vec2 vec, Vec2 centre, float angle){
    Vec2 temp = vec2_sub(vec ,centre);
    Vec2 rotate= vec2_rotate(temp, angle);

    Vec2 result = vec2_add(rotate, centre);

    return result;
    

}










