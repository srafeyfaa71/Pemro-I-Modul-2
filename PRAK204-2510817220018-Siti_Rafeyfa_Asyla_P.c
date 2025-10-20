#include <stdio.h>

#define PI 22.0/7.0

void calculate_and_print(double r, double t, const char* case_name) {
    printf("\n--- %s (r=%.0f, t=%.0f) ---\n", case_name, r, t);

    double volume = PI * r * r * t;

    double luas = 2 * PI * r * (r + t);

    double keliling = 2 * PI * r;

    printf("Volume=%.2f\n", volume);
    printf("Luas=%.2f\n", luas);
    printf("Keliling=%.2f\n", keliling);
}

int main() {
    calculate_and_print(7.0, 10.0, "Test Case 1");

    calculate_and_print(10.0, 10.0, "Test Case 2");

    return 0;
}