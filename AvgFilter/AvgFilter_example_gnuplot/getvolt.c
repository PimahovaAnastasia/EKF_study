#include "getvolt.h"
#include <time.h>
#include <gsl/gsl_rng.h> // random number generators
#include <gsl/gsl_randist.h> // distributions, including Gaussian

// simulated sensor: 14.4 V, noise in [-4, 4]
double getvolt(void)
{
    static gsl_rng *rng = NULL;     // generator, created once

    if (rng == NULL) {
        rng = gsl_rng_alloc(gsl_rng_default);
        gsl_rng_set(rng, (unsigned long)time(NULL));   // seed
    }

    return 14.4 + gsl_ran_gaussian(rng, 4.0);          // 4.0 is sigma
}

