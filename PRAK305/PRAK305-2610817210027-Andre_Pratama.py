Seconds = int(input(" "))

day = Seconds // 86400
leftOver = Seconds % 86400

hour = leftOver // 3600
leftOver = leftOver % 3600

minute = leftOver // 60
second = leftOver % 60

if day > 0:
    print(f"{day} hari {hour:02d}:{minute:02d}:{second:02d}")
else:
    print(f"{hour:02d}:{minute:02d}:{second:02d}")