# Buatlah sebuah program yang digunakan untuk menghitung alas, tinggi keliling dan luas
# segitiga pythagoras, Jika yang diketahui hanya A dan B.
# Note : Input pertama dan kedua adalah A dan B. 

n = input().split()

if len(n) < 2:
    n += input().split()
if len(n) < 2:
    n += input().split()

a, b = map(float, n[:2])

c = (b ** 2 - a ** 2) ** 0.5   
circumference = a + b + c
area = 0.5 * c * a

print(f"Alas = {c:g} cm")
print(f"Tinggi = {a:g} cm")
print(f"Keliling = {circumference:g} cm")
print(f"Luas = {area:g} cm^2")
