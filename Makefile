CC ?= gcc
CFLAGS ?= -Wall -Wextra -O2

ifeq ($(OS),Windows_NT)
	EXE := .exe
else
	EXE :=
endif

TARGET := random-walk$(EXE)
SRC := random-walk.c

SDL_CFLAGS := $(shell pkg-config --cflags sdl2)
SDL_LIBS   := $(shell pkg-config --libs sdl2)

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SDL_CFLAGS) -o $@ $< $(SDL_LIBS)

run: $(TARGET)
	./$(TARGET) $(ARGS)

clean:
	rm -f $(TARGET)
