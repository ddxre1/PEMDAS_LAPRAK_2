nums = input().split()

if len(nums) < 6:
    nums += input().split()
if len(nums) < 6:
    nums += input().split()
if len(nums) < 6:
    nums += input().split()
if len(nums) < 6:
    nums += input().split()
if len(nums) < 6:
    nums += input().split()

a, b, i, j, x, y = map(float, nums[:6])

result = (a - b) * i / j - (x + y)
print(f"{result:.3f}")