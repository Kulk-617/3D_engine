#include "mat3.h"


Mat3 mat3_identity(void){
    Mat3 result = {0};

    for(int i=0;i<3;i++){
    result.mat3[i][i]=1.0f;
    }

    return result;
}


//matrix multiplication 3x3  , 3x1 (vector)
Vec3 mat3_mul_vec3(Mat3 A, Vec3 B){

    Vec3 result;
    result.x = (A.mat3[0][0]*B.x + A.mat3[0][1]*B.y + A.mat3[0][2]*B.z );
    result.y = (A.mat3[1][0]*B.x + A.mat3[1][1]*B.y + A.mat3[1][2]*B.z );
    result.z = (A.mat3[2][0]*B.x + A.mat3[2][1]*B.y + A.mat3[2][2]*B.z );

    return result;
}


//matrix multiplication  3 x 3
Mat3 mat3_mul_mat3(Mat3 A, Mat3 B){
    Mat3 result;

    for(int i = 0;i<3;i++){
        for(int j =0;j<3;j++){
            for (int k =0; k<3;k++){
                result.mat3[i][j]= A.mat3[i][k]*B.mat3[k][j];
            }
        }
    }

    return result;

}



Mat3 mat3_scale(Mat3 A, float scale){
    Mat3 result;
    for(int i=0;i<3;i++){
        for(int j = 0; j<3;j++){
            result.mat3[i][j]= A.mat3[i][j]*scale;
        }
    }

    return result;
}



Mat3_rotate_axis(Vec3 axis, float angle){
    Mat3 result = {0};

    Vec3 X = {1.0f,0.0f,0.0f};
    Vec3 Y = {0.0f,1.0f,0.0f};
    Vec3 Z = {0.0f,0.0f,1.0f};

    X = vec3_rotate_axis(X,axis,angle);
    Y = vec3_rotate_axis(Y,axis,angle);
    Z = vec3_rotate_axis(Z,axis,angle);


    result.mat3[0][0] = X.x;
    result.mat3[1][0] = X.y;
    result.mat3[2][0] = X.z;


    result.mat3[1][0] = Y.x;
    result.mat3[1][1] = Y.y;
    result.mat3[2][1] = Y.z;

    result.mat3[2][0] = Z.x;
    result.mat3[2][1] = Z.y;
    result.mat3[2][2] = Z.z;

    return result;


}



