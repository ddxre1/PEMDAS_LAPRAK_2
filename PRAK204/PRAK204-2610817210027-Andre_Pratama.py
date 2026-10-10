## Hari ini pak dengklek berencana membeli sebuah bejana memakai tutup dan berbentuk
## tabung di pasar sukagadai. Di pasar, pak Dengklek menemukan banyak bejana yang
## membuatnya bingung bejana mana yang yang harus dibeli oleh Pak Dengklek. Buatlah
## program untuk mengetahui volume, luas, dan keliling bejana jika yang diketahui hanya jari jari
## dan
## tinggi
## bejana
## tersebut.

n = input().split()

if len(n) < 2:
    n += input().split()
if len(n) < 2:
    n += input().split()

radius, height = map(float, n[:2])

Volume = 22/7 * radius * radius * height
Luas = 2 * 22/7 * radius * (radius + height)
Keliling = 2 * 22/7 * radius

print(f"{Volume:.2f}")
print(f"{Luas:.2f}")
print(f"{Keliling:.2f}")