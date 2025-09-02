# 编译器和链接器
CC = arm-none-eabi-gcc
LD = arm-none-eabi-gcc

# MCU架构与编译选项
MCU = cortex-m4
CFLAGS  = -mcpu=$(MCU) -mthumb -O0 -g -Wall -Wextra
CFLAGS += -Iinclude -Iinclude/common -Iinclude/CMSIS -Iinclude/msp432
LDFLAGS = -mcpu=$(MCU) -mthumb -Wl,--gc-sections
LDFLAGS += -T msp432p401r.lds  # 请确认链接脚本名称和路径正确

# 宏定义，默认为开启COURSE1测试，可根据需要修改
DEFINES = -DCOURSE1

# 如果需要打印详细信息，启用VERBOSE
# Uncomment the following line to enable verbose debug prints:
# DEFINES += -DVERBOSE

# 源文件列表（根据自己项目结构和文件名调整）
SRCS = \
    src/main.c \
    src/course1.c \
    src/memory.c \
    src/stats.c \
    src/data.c \
    src/syscalls.c \
    src/interrupts_msp432p401r_gcc.c \
    src/startup_msp432p401r_gcc.c \
    src/system_msp432p401r.c

OBJS = $(SRCS:.c=.o)

# 最终目标文件名
TARGET = course1_test.elf

# 默认目标
all: $(TARGET)

# 链接目标文件
$(TARGET): $(OBJS)
	$(LD) $(LDFLAGS) -o $@ $^

# 编译 C 文件为对应的 .o 文件
%.o: %.c
	$(CC) $(CFLAGS) $(DEFINES) -c $< -o $@

# 清理编译生成文件
clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
