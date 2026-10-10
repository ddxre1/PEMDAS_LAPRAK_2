Grade = int(input(""))

if Grade >= 80:
    print("A")
elif Grade >= 70 and Grade <= 79:
    print("B")
elif Grade >= 60 and Grade <= 69:
    print("C")
elif Grade >= 50 and Grade <= 59:
    print("D")
else:
    print("E")