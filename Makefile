CC ?= gcc
CFLAGS ?= -Wall -Wextra -std=c11
TARGET = electricity_bill_calculater
SRC = electricity_bill_calculater.c

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
