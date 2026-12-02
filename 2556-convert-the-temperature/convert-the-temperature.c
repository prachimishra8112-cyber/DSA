#include <stdio.h>

double* convertTemperature(double celsius, int* returnSize) {
    double *ans = malloc(2 * sizeof(double));

    ans[0] = celsius + 273.15;
    ans[1] = (celsius * 9.0 / 5.0) + 32;

    *returnSize = 2;

    return ans;
}