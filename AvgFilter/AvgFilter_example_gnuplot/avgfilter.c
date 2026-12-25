#include "avgfilter.h"

double avgfilter(double x){
    static double prev_avg = 0.0; //avg xk-1, xk-1 = ((x1+x2+...+xk-1)/k-1)
    static unsigned long k = 1; 

    double alpha = (double)(k-1)/k;
    //avg xk = alpha * xk-1 + (1 - alpha) * xk
    double avg = (alpha * prev_avg) + ((1-alpha) * x);
    
    prev_avg = avg; 
    k++;
    return avg;
}
