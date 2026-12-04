#ifndef MAT3_H
#define MAT3_H

#include "vec3.h"


typedef struct{
    float mat3[3][3];
}Mat3;


Mat3 mat3_identity(void);

Vec3 mat3_mul_vec3(Mat3 A, Vec3 B);

Mat3 mat3_mul_mat3(Mat3 A, Mat3 B);

Mat3 mat3_scale(Mat3 A, float scale);

Mat3 mat3_transform(Mat3 A, Vec3 axis);




#endif