CC = arm-none-eabi-gcc
CFLAG = -mcpu=cortex-m4 -mthumb

all : main.bin

startup.o  : startup.s
	$(CC) $(CFLAG) -c startup.s -o startup.o

main.o : main.c
	$(CC) $(CFLAG) -c main.c -o main.o

main.elf: startup.o main.o
	$(CC) $(CFLAG) -T linker.ld main.o startup.o -o main.elf -nostartfiles -Wl,-Map=main.map,--gc-sections -lc -lgcc -lnosys

main.bin: main.elf
	arm-none-eabi-objcopy -O binary main.elf main.bin

flash : main.bin
	st-flash write main.bin 0x08000000

clean :
	rm startup.o main.o main.elf main.bin main.map
