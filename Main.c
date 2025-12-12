#include <stdio.h>
#include <stdlib.h>      // for rand() and srand()
#include <time.h>        // for time() in srand()
#include "appdev.h"

int main() {
    srand(time(NULL));      // seed the RNG with the current time

    rock r;                 // declare an instance of rock
    printf("Application Developers Rock!\n");
    printf("Enter Rockers' name: ");
    scanf("%19s", r.name);  // max 19 chars + '\0'

    r.max = rand() % 50 + 51;   // random number between 51 and 100
    r.min = rand() % 50 + 1;    // random number between 1 and 50

    send_data(r);
    printf("Rockn'Roll\n");
    return 0;
}
