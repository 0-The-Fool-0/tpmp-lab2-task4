#include <stdio.h>
#include <time.h>
#include "car.h"

void processCars(const char *input, const char *output) {

    FILE *fin = fopen(input, "r");
    FILE *fout = fopen(output, "w");

    if (!fin || !fout) {
        printf("File error\n");
        return;
    }

    Car car;
    int currentYear = 2026;

    while (fscanf(fin, "%s %s %s %s %d %d %d",
                  car.brand,
                  car.color,
                  car.serial,
                  car.regnum,
                  &car.year,
                  &car.inspection,
                  &car.price) != EOF) {

        if (currentYear - car.year > 2) {

            fprintf(fout,
                    "%s %s %s %s %d %d %d\n",
                    car.brand,
                    car.color,
                    car.serial,
                    car.regnum,
                    car.year,
                    car.inspection,
                    car.price);
        }
    }

    fclose(fin);
    fclose(fout);
}
