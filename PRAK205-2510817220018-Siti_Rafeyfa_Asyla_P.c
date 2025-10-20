#include <stdio.h>
#include <math.h>

void calculate_and_print(double A, double B, const char* case_name) {
    double Tinggi = A;
    double C = B;
    double Alas = sqrt(C * C - Tinggi * Tinggi);
    double Keliling = Alas + Tinggi + C;
    double Luas = 0.5 * Alas * Tinggi;

    printf("\n--- %s (A=%.0f, B=%.0f) ---\n", case_name, A, B);
    printf("Alas = %.0f cm\n", round(Alas)); 
    printf("Tinggi = %.0f cm\n", round(Tinggi));
    printf("Keliling = %.0f cm\n", round(Keliling));
    printf("Luas = %.0f cm^2\n", round(Luas));
}

int main() {
    calculate_and_print(40.0, 41.0, "Test Case 1");
    calculate_and_print(16.0, 65.0, "Test Case 2");

    return 0;
}