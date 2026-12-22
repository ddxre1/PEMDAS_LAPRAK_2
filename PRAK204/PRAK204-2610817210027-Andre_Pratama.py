
n = input().split()

if len(n) < 2:
    n += input().split()
if len(n) < 2:
    n += input().split()

radius, height = map(float, n[:2])

Volume = 22/7 * radius * radius * height
Luas = 2 * 22/7 * radius * (radius + height)
Keliling = 2 * 22/7 * radius

print(f"Volume = {Volume:.2f}")
print(f"Luas = {Luas:.2f}")
print(f"Keliling = {Keliling:.2f}")