baris, kolom = map(int, input().split())
data = []
while len(data) < baris * kolom:
    data += list(map(int, input().split()))

matriks = [data[i * kolom:(i + 1) * kolom] for i in range(baris)]
for row in matriks:
    print(*row)