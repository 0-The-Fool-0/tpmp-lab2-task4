#ifndef CAR_H
#define CAR_H

typedef struct {
    char brand[50];
    char color[50];
    char serial[50];
    char regnum[50];
    int year;
    int inspection;
    int price;
} Car;

void processCars(const char *input, const char *output);

#endif
