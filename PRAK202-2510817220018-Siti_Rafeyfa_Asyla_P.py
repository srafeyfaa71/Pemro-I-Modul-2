import sys

def run_test_case(nilai1_str, nilai2_str):
    nilai1 = float(nilai1_str)
    nilai2 = float(nilai2_str)
    
    hasil = nilai1 + nilai2
    
    hasil_formatted = f"{hasil:.2f}"
    
    print(f'Hasil dari penjumlahan nilai pertama "{nilai1_str}" dan nilai kedua "{nilai2_str}" adalah "{hasil_formatted}"')

print("--- Test case ke 1 ---")
run_test_case("14", "20.5")

print("\n--- Test case ke 2 ---")
run_test_case("0.45", "99.5")