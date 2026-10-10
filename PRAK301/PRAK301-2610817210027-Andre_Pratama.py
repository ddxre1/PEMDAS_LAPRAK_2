#Buatlah sebuah program untuk mengurutkan 3 angka inputan dari nilai terkecil ke terbesar 
#menggunakan metode kondisional.
#Input merupakan angka secara acak dengan output adalah hasil dari pengurutan. 
n = input().split()

if len(n) < 2:
    n += input().split()
if len(n) < 2:
    n += input().split()

a, b = map(int, n[:2])


if a > b:
    print(b, a)

else:
    print(a, b)

