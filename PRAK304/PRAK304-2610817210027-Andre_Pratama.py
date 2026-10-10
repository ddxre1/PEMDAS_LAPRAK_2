N = int(input(""))

if N > 99:
    print("Anda Menginput Melebihi Limit Bilangan")
elif N == 0:
    print("Nol")
elif N < 10:
    print("satuan")
elif N < 20:
    print("belasan")
else:
    print("puluhan")