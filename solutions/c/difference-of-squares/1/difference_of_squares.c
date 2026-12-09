#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number){

    unsigned int sum = 0;

    for(unsigned int i = 1; i <= number; i++){

        sum += i*i;
        
    }

    return sum;
}

unsigned int square_of_sum(unsigned int number){

    unsigned int sum = 0;

    for(unsigned int i = 1; i <= number; i++){

        sum += i;
        
    }
    sum *= sum;
    return sum;
}

unsigned int difference_of_squares(unsigned int number){

    unsigned int sum1 = 0;
    unsigned int sum2 = 0;

    for(unsigned int i = 1; i <= number; i++){

        sum1 += i*i;
        sum2 += i;
    }
    sum2 *= sum2;

    if (sum1 > sum2){return sum1 - sum2;}
    else{return sum2 - sum1;}

    
}