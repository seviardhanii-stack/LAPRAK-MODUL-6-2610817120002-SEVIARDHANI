kode = input().rstrip()
pesan = input().rstrip()

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    hasil = []
    bintang = pagar = 0
    for k, p in zip(kode, pesan):
        if k == " " and p == " ":
            hasil.append(" ")
        elif k == p:
            hasil.append("*")
            bintang += 1
        else:
            hasil.append("#")
            pagar += 1

    print("".join(hasil))
    print("* =", bintang)
    print("# =", pagar)
    print("Pesan Asli" if bintang >= pagar else "Pesan Palsu")