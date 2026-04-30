# Đặt tên cho file thực thi
TARGET = bt3.exe

# Đường dẫn tới file C của bạn
SRC = bt3.c

# Lệnh biên dịch chính
$(TARGET): $(SRC)
	gcc $(SRC) -o $(TARGET)
run: $(TARGET)
	.\$(TARGET)
# Lệnh dọn dẹp file rác
clean:
	del $(TARGET)