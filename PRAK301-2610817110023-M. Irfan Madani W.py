first_number, second_number = map(int, input().split())

if (first_number > second_number):
    print(f"{second_number} {first_number}")
else:
    print(f"{first_number} {second_number}")