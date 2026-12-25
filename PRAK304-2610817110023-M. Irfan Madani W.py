number = int(input())

if(number >= 100):
    print("Anda Menginput Melebihi Limit Bilangan")
elif(number >= 20):
    print("Puluhan")
elif(number >= 11):
    print("Belasan")
elif(number == 10):
    print("Puluhan")
elif(number >= 1):
    print("Satuan")
else:
    print("Nol")