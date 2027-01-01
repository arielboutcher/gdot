cc = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11
TARGET = gdot

$(TARGET): gdot.c
	$(CC) $(CFLAGS) gdot.c -o $(TARGET)

clean:
	rm -rf $(TARGET)
