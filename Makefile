project  := display_driver
CC       := arm-none-eabi-gcc

# Every .c in src/ plus the startup file in the root.
# syscalls.c and sysmem.c are left out for now: they are newlib glue
# (errno, _sbrk, ...) and you are linking with -nostdlib, so they would
# only cause undefined references. Remove the filter-out when you link newlib.
SRCS     := $(filter-out src/syscalls.c src/sysmem.c, $(wildcard src/*.c)) \
            stm32f446_startup.c
OBJS     := $(patsubst %.c,build/%.o,$(SRCS))

INCLUDES := -Iinc \
            -Ichip_headers/CMSIS/Include \
            -Ichip_headers/CMSIS/Device/ST/STM32F4xx/Include

# -DSTM32F446xx tells stm32f4xx.h which device header to pull in.
# -MMD -MP write .d files so editing a header triggers a rebuild.
CFLAGS   := -mcpu=cortex-m4 -mthumb -std=gnu11 -Wall -g -O0 \
            -DSTM32F446xx $(INCLUDES) -MMD -MP
LDFLAGS  := -mcpu=cortex-m4 -mthumb -nostdlib -T stm32_ls.ld \
            -Wl,-Map=build/$(project).map

all: build/$(project).elf

# One pattern rule compiles any .c into build/<same path>.o
build/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

build/$(project).elf: $(OBJS)
	$(CC) $(LDFLAGS) $^ -o $@

-include $(OBJS:.o=.d)

load: build/$(project).elf
	openocd -f board/st_nucleo_f4.cfg -c "program $< verify reset exit"

clean:
	rm -rf build

.PHONY: all load clean
