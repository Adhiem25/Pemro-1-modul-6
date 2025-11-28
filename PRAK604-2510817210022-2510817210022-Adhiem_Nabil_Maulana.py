def main():
    kode1 = input().strip()
    kode2 = input().strip()
    print()
    
    len1 = len(kode1)
    len2 = len(kode2)
    
    if len1 != len2:
        print("PPanjang kalimat berbeda, pesan palsu ")
    else:
        bintang = 0
        pagar = 0
        
        hasil = []
        for i in range(len1):
            if kode1[i] == " " and kode2[i] == " ":
                hasil.append(" ")
            elif kode1[i] == kode2[i]:
                hasil.append("*")
                bintang += 1
            else:
                hasil.append("#")
                pagar += 1
        

        print("".join(hasil))
        print(f"* = {bintang}")
        print(f"# = {pagar}")
        
        if bintang >= pagar:
            print("Pesan Asli")
        else:
            print("Pesan Palsu")

if __name__ == "__main__":
    main()