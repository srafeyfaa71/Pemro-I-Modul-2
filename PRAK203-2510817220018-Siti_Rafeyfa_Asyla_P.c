#include <stdio.h>

int main() {
    double a1 = 20.0;
    double b1 = 3.0;
    double i1 = 4.0;
    double j1 = 12.0;
    double x1 = 5.0;
    double y1 = 9.0;

    double hasil1 = (a1 - b1) * i1 / j1 - (x1 + y1);

    double a2 = 12.0;
    double b2 = 2.0;
    double i2 = 10.0;
    double j2 = 4.0;
    double x2 = 3.0;
    double y2 = 14.0;

    double hasil2 = (a2 - b2) * i2 / j2 - (x2 + y2);

    printf("%.3f\n", hasil1); 

    printf("%.3f\n", hasil2);

    return 0;
}