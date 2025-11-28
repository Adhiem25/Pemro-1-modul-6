def matriks():

    try:
        a = input().split()

        r = int(a[0])
        c = int(a[1])
    except ValueError:
        return

    try:
        input_elemen = input().split()
        semua_elemen = [int(e) for e in input_elemen]
    except ValueError:
        print()
        return

    matriks = []
    for i in range(r):
        baris = semua_elemen[i*c : (i+1)*c]
        matriks.append(baris)

    print()
    for baris in matriks:
        baris_str = " ".join(map(str, baris))
        print(baris_str)

if __name__ == "__main__":
    matriks()