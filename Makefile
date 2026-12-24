CC := lcc
LFLAGS := -Wm-yC
CFLAGS := 
DEBUG ?= 0

ifeq ($(DEBUG), 1) 
	CFLAGS += -debug
	CFLAGS += -Wf--no-peep
	CFLAGS += -Wf--nogcse
	CFLAGS += -Wf--noinvariant
	CFLAGS += -Wf--noinduction
	CFLAGS += -Wf--noloopreverse
	CFLAGS += -Wf--nolabelopt
	LFLAGS += -debug
endif

BUILD_DIR := build
OBJ_DIR := obj
SRC_DIR := src

SRCS := $(shell find $(SRC_DIR) -name '*.c')
OBJS := $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/$(OBJ_DIR)/%.o,$(SRCS))

.PHONY: all clean run debug

all: $(BUILD_DIR)/tetris.gb

$(BUILD_DIR)/tetris.gb: $(OBJS)
	$(CC) $(LFLAGS) -o $@ $^

$(BUILD_DIR)/$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -r $(BUILD_DIR)

run:
	$(MAKE)
	-pkill -f "Emulicious.jar"
	emulicious "$(BUILD_DIR)/tetris.gb" -remotedebug 58870 \
	</dev/null >emulicious.log 2>&1 &

debug:
	$(MAKE) clean
	$(MAKE) run DEBUG=1
