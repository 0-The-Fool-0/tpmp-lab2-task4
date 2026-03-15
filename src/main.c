#include <stdio.h>
#include "car.h"

int main(int argc, char *argv[]) {

    if (argc < 2) {
        printf("Usage: %s inputfile\n", argv[0]);
        return 1;
    }

    processCars(argv[1], "data/result.txt");

    printf("Processing finished.\n");

    return 0;
}
