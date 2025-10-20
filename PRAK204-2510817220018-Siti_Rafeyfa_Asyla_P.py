PI = 22 / 7

def calculate_and_print(r, t, case_name):
    print(f"\n--- {case_name} (r={r}, t={t}) ---")

    volume = PI * r * r * t

    luas = 2 * PI * r * (r + t)

    keliling = 2 * PI * r

    print(f"Volume={volume:.2f}")
    print(f"Luas={luas:.2f}")
    print(f"Keliling={keliling:.2f}")

calculate_and_print(7.0, 10.0, "Test Case 1")

calculate_and_print(10.0, 10.0, "Test Case 2")