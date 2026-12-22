CC := lcc
BUILD_DIR := build
OBJ_DIR := obj
SRC_DIR := src

SRCS := $(shell find $(SRC_DIR) -name '*.c')
OBJS := $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/$(OBJ_DIR)/%.o,$(SRCS))

.PHONY: all clean

all: $(BUILD_DIR)/tetris.gb

$(BUILD_DIR)/tetris.gb: $(OBJS)
	$(CC) -Wm-yc -o $@ $^

$(BUILD_DIR)/$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(@D)
	$(CC) -c -o $@ $<

clean:
	rm -r $(BUILD_DIR)

run:
	mgba-qt $(BUILD_DIR)/tetris.gb
