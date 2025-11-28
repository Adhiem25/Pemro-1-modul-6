def perkalian_baris():
    
    try:
        a = input().split()
        b = int(a[0]) 
        c = int(a[1]) 
    except (ValueError, IndexError):
        return

    if b != c:
        print("Jumlah tidak sama")
        return

    N = b
    x = input().split()
    y = input().split()

    baris_1 = []
    baris_2 = []
    try:
        for s in x:
            baris_1.append(int(s))
        for s in y:
            baris_2.append(int(s))
    except ValueError:
        return

    hasil_perkalian = []
    
    for i in range(N):
        hasil = baris_1[i] * baris_2[i]
        hasil_perkalian.append(hasil)

    print()
    output_str = ""
    for k in range(len(hasil_perkalian)):
        output_str += str(hasil_perkalian[k])
        if k < len(hasil_perkalian) - 1:
            output_str += " "
            
    print(output_str)
if __name__ == "__main__":
    perkalian_baris()