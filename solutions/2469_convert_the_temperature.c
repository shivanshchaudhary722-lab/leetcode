// LeetCode 2469 - Convert the Temperature
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    if (ans == NULL) {
        *returnSize = 0;
        return NULL;
    }

    ans[0] = celsius + 273.15;       // Kelvin
    ans[1] = celsius * 1.80 + 32.0; // Fahrenheit
    *returnSize = 2;
    return ans;
}
