#******************************************************************************
# Copyright (C) 2017 by Alex Fosdick - University of Colorado
#
# Redistribution, modification or use of this software in source or binary
# forms is permitted as long as the files maintain this copyright. Users are 
# permitted to modify this and use it to learn about the field of embedded
# software. Alex Fosdick and the University of Colorado are not liable for any
# misuse of this material. 
#
#*****************************************************************************

#------------------------------------------------------------------------------
# <Put a Description Here>
#
# Use: make [TARGET] [PLATFORM-OVERRIDES]
#
# Build Targets:
#      build        - Compile and link all source files into c1m2.out
#      compile-all  - Compile all object files only (no linking)
#      clean        - Remove all generated files
#      %.i          - Generate preprocessed file
#      %.asm        - Generate assembly file
#      %.o          - Generate object file
#
# Platform Overrides:
#      PLATFORM=HOST   → Native GCC build
#      PLATFORM=MSP432 → ARM cross compiler build
#
#------------------------------------------------------------------------------

include sources.mk

# Platform Overrides
PLATFORM ?= HOST

# Architectures Specific Flags
LINKER_FILE = ../msp432p401r.lds
CPU = -mcpu=cortex-m4
ARCH = -mthumb -march=armv7e-m
FLOAT = -mfloat-abi=hard -mfpu=fpv4-sp-d16
SPECS = --specs=nosys.specs

# Compiler Flags and Defines
ifeq ($(PLATFORM),HOST)
    CC = gcc
    LD = gcc
    SIZE = size
    CFLAGS = -Wall -Werror -g -O0 -std=c99 -DHOST
    LDFLAGS = -Wl,-Map=c1m2.map
else ifeq ($(PLATFORM),MSP432)
    CC = arm-none-eabi-gcc
    LD = arm-none-eabi-gcc
    SIZE = arm-none-eabi-size
    CFLAGS = -Wall -Werror -g -O0 -std=c99 -DMSP432 \
             $(CPU) $(ARCH) $(FLOAT) $(SPECS)
    LDFLAGS = -T $(LINKER_FILE) -Wl,-Map=c1m2.map
else
    $(error "PLATFORM not set correctly! Use PLATFORM=HOST or PLATFORM=MSP432")
endif

# Objects and dependencies
OBJS = $(SOURCES:.c=.o)
DEPS = $(SOURCES:.c=.d)

# Default target
all: build

# Build target
c1m2.out: $(OBJS)
	$(LD) $(CFLAGS) $(INCLUDES) $(OBJS) -o $@ $(LDFLAGS)
	$(SIZE) $@

# Compile .c → .o
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

# Preprocess .c → .i
%.i: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -E $< -o $@

# Assembly .c → .asm
%.asm: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -S $< -o $@

# Disassembly of final ELF
c1m2.asm: c1m2.out
	arm-none-eabi-objdump -d c1m2.out > $@

# Compile all (no link)
compile-all: $(OBJS)

# Build alias
build: c1m2.out

# Clean all generated files
clean:
	rm -f ./*.o ./*.d ./*.i ./*.asm c1m2.out c1m2.map c1m2.asm

.PHONY: all build clean compile-all

# Include auto-generated dependencies
-include $(DEPS)
