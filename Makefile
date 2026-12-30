# Build Beej study programs.
# Each .c file is its own program with its own main().
#
# CHAPTER can be a number or a folder name:
#   make run CHAPTER=02
#   make run CHAPTER=02-hello-world
#   make run CHAPTER=02-hello-world/

CC      := gcc
STD     := c17
WARN    := -Wall -Wextra -Wpedantic
CFLAGS  := -std=$(STD) $(WARN) -g
ASAN    := -fsanitize=address,undefined
BUILD   := build

CHAPTER ?=
CHAPTER_NORM := $(patsubst %/,%,$(strip $(CHAPTER)))
CHAPTER_DIR := $(if $(CHAPTER_NORM),$(firstword $(wildcard $(CHAPTER_NORM)) $(wildcard $(CHAPTER_NORM)-*)))

SRC     := $(wildcard [0-9][0-9]-*/*.c)
BINS    := $(patsubst %.c,$(BUILD)/%,$(SRC))

ifeq ($(CHAPTER_NORM),)
  ACTIVE_SRC := $(SRC)
else
  ACTIVE_SRC := $(wildcard $(CHAPTER_DIR)/*.c)
endif
ACTIVE_BINS := $(patsubst %.c,$(BUILD)/%,$(ACTIVE_SRC))

.PHONY: all list run asan clean help

all: $(ACTIVE_BINS)
ifeq ($(CHAPTER_NORM),)
else ifeq ($(CHAPTER_DIR),)
	$(error no folder for chapter $(CHAPTER))
else ifeq ($(ACTIVE_SRC),)
	$(error no .c programs in $(CHAPTER_DIR))
endif

$(BUILD)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD)/%: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@

list:
	@printf '%s\n' $(SRC)

run: all
	@if [ -z "$(CHAPTER_NORM)" ]; then \
		echo "usage: make run CHAPTER=02"; \
		echo "   or: make run CHAPTER=02-hello-world"; \
		exit 1; \
	fi; \
	dir="$(CHAPTER_DIR)"; \
	if [ ! -d "$$dir" ]; then \
		echo "no folder for chapter $(CHAPTER)"; \
		exit 1; \
	fi; \
	bins=$$(find $(BUILD)/$$dir -maxdepth 1 -type f -executable | sort); \
	if [ -z "$$bins" ]; then \
		echo "no programs built for $$dir"; \
		exit 1; \
	fi; \
	for bin in $$bins; do \
		echo "==> $$dir: $$(basename $$bin)"; \
		( cd "$$dir" && "$(CURDIR)/$$bin" ); \
	done

asan: CFLAGS := -std=$(STD) $(WARN) -g $(ASAN)
asan: clean all

clean:
	rm -rf $(BUILD)

help:
	@echo "make                          build every chapter program"
	@echo "make CHAPTER=02               build one chapter by number"
	@echo "make CHAPTER=02-hello-world   build one chapter by folder"
	@echo "make run CHAPTER=02           build and run that chapter"
	@echo "make run CHAPTER=02-hello-world"
	@echo "make asan CHAPTER=02          rebuild with AddressSanitizer"
	@echo "make list                     list source files"
	@echo "make clean                    remove build/"
