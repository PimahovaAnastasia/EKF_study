#include "getvolt.h"

// simulated sensor: 14.4 V, noise in [-4, 4]
double getvolt (void){
    double noise = 0.0 + 4.0 * randn(1,1);
    return 14.4 + noise; 
}

