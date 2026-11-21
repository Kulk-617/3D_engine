#include "math_utils.h"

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