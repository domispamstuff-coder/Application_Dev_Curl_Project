#pragma once

#define N 20 //length of the array

typedef struct {
    int min, max;
    char name[N];
} rock;

void send_data(rock);