# Compiler
CC = gcc

# Flags
CFLAGS = -Wall -Wextra -std=c11

# Libraries for linking
LDLIBS = -lcurl

# Automatically collect all .c files
SRC = $(wildcard *.c)

# Convert .c → .o
OBJ = $(SRC:.c=.o)

# Output program name
TARGET = app

# Default rule
all: $(TARGET)

# Link
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^ $(LDLIBS)

# Compile each .c file
%.o: %.c
	$(CC) $(CFLAGS) -c $<

# Clean command
clean:
	rm -f $(OBJ) $(TARGET)

# Phony targets
.PHONY: all clean
