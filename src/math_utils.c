#include "math_utils.h"

#define PI 3.14159265358979323846f

int round_float(float value){
    int temp = (int) value;
    float difference = value - temp; //when value is more than 0.5 increment it 

    if(difference>=0.5f){
        temp++;
    }
    if(difference <= -0.5f){
        temp--;
    }
    return temp;
}


float deg_to_rad(float radians){
    return ((radians*180)/PI);
}