#ifndef VEC3_H
#define VEC3_H
#include "math.h"


typedef struct {
    float x;
    float y;
    float z; //new coordinate
}Vec3;


Vec3 vec3_add(Vec3 A, Vec3 B);  

Vec3 vec3_sub(Vec3 A, Vec3 B);

Vec3 vec3_scale(Vec3 A, float scalar);

float vec3_length(Vec3 Vec);

float vec3_distance(Vec3 A, Vec3 B);

Vec3 vec3_normalize(Vec3 Vec);

float vec3_dot(Vec3 A, Vec3 B);

Vec3 vec3_cross(Vec3 A, Vec3 B);

float vec3_cross_mag(Vec3 A, Vec3 B);

//rotation around 3 axes

Vec3 vec3_rotate_x(Vec3 A, float angle);
Vec3 vec3_rotate_y(Vec3 A, float angle);
Vec3 vec3_rotate_z(Vec3 A, float angle);


Vec3 vec3_rotate_axis(Vec3 A,Vec3 axis, float angle);

Vec3 vec3_rotate_around_axis(Vec3 A, Vec3 axis , Vec3 point, float angle);


Vec3 vec3_scale_nonuniform(Vec3 A, Vec3 scale);




















#endif 