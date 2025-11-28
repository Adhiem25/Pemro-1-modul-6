def perkalian_matriks():
    
    try:
        n = int(input())
    except ValueError:
        return

    jumlah_elemen = n * n

    def baca_matriks(nama):
        print()
        try:
            input_elemen = input().split()
            semua_elemen = [int(e) for e in input_elemen]
        except ValueError:
            return None

        matriks = []
        for i in range(n):
            baris = semua_elemen[i*n : (i+1)*n]
            matriks.append(baris)
        return matriks
    
    print("Matriks A")
    matriks_a = baca_matriks("A")
    if matriks_a is None:
        return
    
    print("Matriks B")
    matriks_b = baca_matriks("B")
    if matriks_b is None:
        return

    matriks_c = []
    for i in range(n):
        matriks_c.append([0] * n)

    for i in range(n):
        for j in range(n):
            jumlah = 0
            for k in range(n):
                elemen_a = matriks_a[i][k]
                elemen_b = matriks_b[k][j]
                jumlah += elemen_a * elemen_b
            matriks_c[i][j] = jumlah
    print("\nOutput:")
    print("Matriks AxB")
    for baris in matriks_c:
        baris_str = " ".join(map(str, baris))
        print(baris_str)

if __name__ == "__main__":
    perkalian_matriks()