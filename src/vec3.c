#include "vec3.h"



Vec3 vec3_add(Vec3 A, Vec3 B){
    Vec3 result;
    result.x = A.x+B.x;
    result.y = A.y+B.y;
    result.z = A.z+B.z;

    return result;
}

Vec3 vec3_sub(Vec3 A, Vec3 B){
    Vec3 result;

    result.x = A.x - B.x;
    result.y = A.y - B.y;
    result.z = A.z - B.z;

    return result;
}

Vec3 vec3_scale(Vec3 A, float scalar){
    Vec3 result;
    result.x = A.x * scalar;
    result.y = A.y * scalar;
    result.z = A.z * scalar;
    return result;
}

float vec3_length(Vec3 A){
    return sqrtf((A.x*A.x + A.y*A.y + A.z*A.z));
}

float vec3_distance(Vec3 A, Vec3 B){
    Vec3 temp = vec3_sub(A,B);
    return (vec3_length(temp));
}


Vec3 vec3_normalize(Vec3 A){
    Vec3 result;
    float length = (1/vec3_length(A));
    if(length != 0){
    result.x = A.x * length;
    result.y = A.y * length;
    result.z =A.z  * length; 
    return result;
    }   

    else {
        return A;
    }
}


float vec3_dot(Vec3 A, Vec3 B){
    return(A.x*B.x + A.y*B.y+A.z*B.z);
}


Vec3 vec3_cross(Vec3 A, Vec3 B){
    Vec3 result;

    result.x = A.y*B.z - B.y*A.z;
    result.y = A.z*B.x - B.z*A.x;
    result.z = A.x*B.y - B.x*A.y;

    return result;
}

float vec3_cross_mag(Vec3 A, Vec3 B){
    return(vec3_length(vec3_cross(A,B)));       
}


Vec3 vec3_rotate_x(Vec3 v, float angle)
{
    Vec3 result;

    float c = cosf(angle);
    float s = sinf(angle);

    result.x = v.x;
    result.y = v.y * c - v.z * s;
    result.z = v.y * s + v.z * c;

    return result;
}

Vec3 vec3_rotate_y(Vec3 v, float angle)
{
    Vec3 result;

    float c = cosf(angle);
    float s = sinf(angle);

    result.x = v.x * c + v.z * s;
    result.y = v.y;
    result.z = -v.x * s + v.z * c;

    return result;
}

Vec3 vec3_rotate_z(Vec3 v, float angle)
{
    Vec3 result;

    float c = cosf(angle);
    float s = sinf(angle);

    result.x = v.x * c - v.y * s;
    result.y = v.x * s + v.y * c;
    result.z = v.z;

    return result;
}

Vec3 vec3_rotate_axis(Vec3 A, Vec3 axis, float angle){ //rotate about the axis passing through origin 

    if(vec3_length(axis)==0.0f){
        return A;
    }
    Vec3 result;

    Vec3 normal = vec3_normalize(axis);

    float c = cosf(angle);
    float s = sinf(angle);


    float dot = vec3_dot(A,normal);
    Vec3 parallel = vec3_scale(normal, dot);

    Vec3 perpendicular = vec3_sub(A,parallel);

    Vec3 W = vec3_cross(normal, A);

    result.x = parallel.x + perpendicular.x*c + W.x*s;
    result.y = parallel.y + perpendicular.y*c + W.y*s;
    result.z = parallel.z + perpendicular.z*c + W.z*s;

    return result;

}


Vec3 vec3_rotate_around_axis(Vec3 A, Vec3 axis, Vec3 point, float angle){
    Vec3 result;

    Vec3 temp = vec3_sub(A,point);
    Vec3 rotate = vec3_rotate_axis(temp,axis,angle);


    result = vec3_add(rotate,point);

    return result;
}

Vec3 vec3_scale_nonuniform(Vec3 A, Vec3 scale){
    return (Vec3){A.x*scale.x , A.y*scale.y, A.z*scale.z};
}