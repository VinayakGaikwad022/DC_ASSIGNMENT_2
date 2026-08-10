#include "calculate.h"
#include <stdio.h>
int * add_1_svc(numbers *argp, struct svc_req *rqstp) {
    static int result;
    printf("Received remote request: Add %d and %d\n", argp->a, argp->b);
    result = argp->a + argp->b;
    return &result;
}
