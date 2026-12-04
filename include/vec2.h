#ifndef VEC2_H
#define VEC2_H

// vector is used here to depict single vector 
//A and B here is used to show two diff vecs input 


typedef struct{
    float x;
    float y;
}Vec2;
Vec2 vec2_add(Vec2 a, Vec2 b)
;
Vec2 vec2_sub(Vec2 a, Vec2 b);

float vec2_length(Vec2 vector);  //Magnitude of a vector 

float vec2_distance(Vec2 a , Vec2 b); //Disatnce between two Vectors 

Vec2 vec2_normalize(Vec2 vector); //normalizing vector

Vec2 vec2_scale(Vec2 vector, float scalar); //scale the fucntion 

float vec2_dot(Vec2 A, Vec2 B);

float vec2_cross(Vec2 A, Vec2 B);

Vec2 vec2_rotate(Vec2 vector, float angle); //rotate a point by a angle

Vec2 vec2_rotate_around(Vec2 vector, Vec2 centre ,float angle); //this it to rotate about the centre of reference

Vec2 vec2_centroid(Vec2 A, Vec2 B, Vec2 C);







#endif