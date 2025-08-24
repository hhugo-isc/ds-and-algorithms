#include <stdlib.h>
#include <math.h>
#include "numbers.h"

int generate(int r){
    double val = ((double) rand()) / RAND_MAX;
    return (int) (val * r);
}

void metrics(int *nums, float &m, float &s, int N){
    float m1 = 0, m2 = 0;
    for(int i = 0; i < N; i++){
        m1 += ((float) *(nums + i)) / N;
        m2 += ((float) *(nums + i) * *(nums + i)) / N;
    }
    m = m1;
    s = sqrt(m2 - m1*m1);
}