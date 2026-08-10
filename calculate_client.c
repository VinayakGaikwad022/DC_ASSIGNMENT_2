#include "calculate.h"
#include <stdio.h>
#include <stdlib.h>
int main (int argc, char *argv[]) {
    char *host;
    CLIENT *clnt;
    int  *result_1;
    numbers  add_1_arg;
    if (argc < 4) {
        printf ("Usage: %s server_host num1 num2\n", argv[0]);
        exit (1);
    }
    host = argv[1];
    add_1_arg.a = atoi(argv[2]);
    add_1_arg.b = atoi(argv[3]);
    clnt = clnt_create (host, CALCULATE_PROG, CALCULATE_VER, "udp");
    if (clnt == NULL) {
        clnt_pcreateerror (host);
        exit (1);
    }
    result_1 = add_1(&add_1_arg, clnt);
    if (result_1 == (int *) NULL) {
        clnt_perror (clnt, "RPC call failed");
    } else {
        printf("Result received from server: %d\n", *result_1);
    }
    clnt_destroy (clnt);
    exit (0);
}
