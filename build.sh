
#!/bin/bash

set -e

PROJECT_DIR="$(cd "$(dirname "$0")" && pwd)"
cd "$PROJECT_DIR"

echo "================================"
echo "       BUILDING OAK CLASSIC"
echo "================================"

mkdir -p build/iso/boot/grub

echo "[1/4] Compiling bootloader..."

as --32 kernel/boot.s -o build/boot.o

echo "[2/4] Compiling kernel..."

gcc -m32 \
    -std=gnu11 \
    -ffreestanding \
    -fno-pie \
    -fno-pic \
    -fno-stack-protector \
    -fno-asynchronous-unwind-tables \
    -fno-unwind-tables \
    -fno-builtin \
    -Wall -Wextra \
    -O2 \
    -c kernel/kernel.c \
    -o build/kernel.o

echo "[3/4] Linking kernel..."

gcc -m32 \
    -T kernel/linker.ld \
    -ffreestanding \
    -nostdlib \
    -no-pie \
    -Wl,--build-id=none \
    build/boot.o build/kernel.o \
    -o build/kernel.elf

echo "[4/4] Creating ISO..."

grub2-file --is-x86-multiboot build/kernel.elf

cp build/kernel.elf build/iso/boot/kernel.elf
cp boot/grub.cfg build/iso/boot/grub/grub.cfg

grub2-mkrescue -o oak-classic.iso build/iso

echo "================================"
echo " OAK CLASSIC BUILD SUCCESSFUL!"
echo " ISO: oak-classic.iso"
echo "================================"
