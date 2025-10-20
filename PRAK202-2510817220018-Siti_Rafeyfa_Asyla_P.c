#include <stdio.h>

void run_test_case(double nilai1, double nilai2, const char* s_nilai1, const char* s_nilai2) {
    double hasil = nilai1 + nilai2;

    printf("Hasil dari penjumlahan nilai pertama \"%s\" dan nilai kedua \"%s\" adalah \"%.2f\"\n", 
           s_nilai1, s_nilai2, hasil);
}

int main() {
    double nilai1_tc1 = 14.0;
    double nilai2_tc1 = 20.5;
    char s_nilai1_tc1[] = "14";
    char s_nilai2_tc1[] = "20.5";
    
    printf("--- Test case ke 1 ---\n");
    run_test_case(nilai1_tc1, nilai2_tc1, s_nilai1_tc1, s_nilai2_tc1);

    double nilai1_tc2 = 0.45;
    double nilai2_tc2 = 99.5;
    char s_nilai1_tc2[] = "0.45";
    char s_nilai2_tc2[] = "99.5";
    
    printf("\n--- Test case ke 2 ---\n");
    run_test_case(nilai1_tc2, nilai2_tc2, s_nilai1_tc2, s_nilai2_tc2);

    return 0;
}