#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
#include "avgfilter.h"
#include "getvolt.h"

int main(void) {
    const double dt = 0.2; 
    const int n_sample = 51; //t = 0.. 10 s 
    
    FILE *file = fopen("data.csv", "w");
    if (file == NULL) {
        perror ("data.csv");
        return 1;
    }

    srand((unsigned)time(NULL));

    for (int i = 0; i < n_sample; i++) {
        double xm = getvolt();
        double avg = avgfilter(xm);
        fprintf(file, "%.2f, %.4f, %.4f\n", i * dt, xm, avg);
    }

    fclose(file);
    return 0; 
}

