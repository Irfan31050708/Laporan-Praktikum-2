total_second = int(input())

day: int = total_second // 86400
remaining_second: int = total_second % 86400

hours: int = remaining_second // 3600
remaining_second %= 3600

minute: int = remaining_second // 60
second: int = remaining_second % 60

if (day > 0):
    print(f"{day} hari {hours:02d}:{minute:02d}:{second:02d}")
else:
    print(f"{hours:02d}:{minute:02d}:{second:02d}")