def zetsu_beban():
    try:
        jumlah_ruangan = int(input())
    except ValueError:
        return

    a = input().split()
    b = []
    for s in a:
        try:
            b.append(int(s))
        except ValueError:
            return
        
    c = []
    c.append(b[0])

    for i in range(1, jumlah_ruangan):
        x = b[i]
        m = b[i-1]
        y = i + 1
        z = x * y
        c.append(z)

    print()
    
    output_str = ""
    for k in range(len(c)):
        output_str += str(c[k])
        if k < len(c) - 1:
            output_str += " "
            
    print(output_str)

if __name__ == "__main__":
    zetsu_beban()