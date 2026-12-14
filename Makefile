CC     = cc
CFLAGS = -std=c17 -Wall -Wextra -g -MMD -MP

SRC    = $(wildcard src/*.c)
OBJ    = $(SRC:src/%.c=build/%.o)
TARGET = frogger

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -lm -o $@

build/%.o: src/%.c | build
	$(CC) $(CFLAGS) -c $< -o $@

build:
	mkdir -p build

clean:
	rm -rf build $(TARGET)

.PHONY: clean

-include $(OBJ:.o=.d)
