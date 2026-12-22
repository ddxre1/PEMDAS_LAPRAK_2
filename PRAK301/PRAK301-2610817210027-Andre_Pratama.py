
n = input().split()

if len(n) < 2:
    n += input().split()

a, b = map(int, n[:2])

if a > b:
    print(b, a)
else:
    print(a, b)
