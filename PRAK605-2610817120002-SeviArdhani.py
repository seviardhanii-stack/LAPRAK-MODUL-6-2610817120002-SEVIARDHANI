def baca_matriks(n):
    data = []
    while len(data) < n * n:
        data += list(map(int, input().split()))
    return [data[i * n:(i + 1) * n] for i in range(n)]

n = int(input())
print("Matriks A")
A = baca_matriks(n)
print("Matriks B")
B = baca_matriks(n)

C = [[sum(A[i][k] * B[k][j] for k in range(n)) for j in range(n)] for i in range(n)]

print("Matriks AXB")
for row in C:
    print(*row)