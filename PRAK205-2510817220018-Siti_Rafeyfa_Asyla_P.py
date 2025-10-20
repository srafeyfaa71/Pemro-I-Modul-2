import math

def calculate_and_print(A, B, case_name):
    Tinggi = A
    C = B

    Alas = math.sqrt(C**2 - Tinggi**2)

    Keliling = Alas + Tinggi + C
    Luas = 0.5 * Alas * Tinggi

    print(f"\n--- {case_name} (A={A}, B={B}) ---")
    print(f"Alas = {int(round(Alas))} cm")
    print(f"Tinggi = {int(round(Tinggi))} cm")
    print(f"Keliling = {int(round(Keliling))} cm")
    print(f"Luas = {int(round(Luas))} cm^2")

calculate_and_print(40.0, 41.0, "Test Case 1")

calculate_and_print(16.0, 65.0, "Test Case 2")