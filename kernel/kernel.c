
#include <stdint.h>

#define VGA_MEMORY 0xB8000
#define SCREEN_WIDTH 80
#define SCREEN_HEIGHT 25

static volatile uint16_t *video_memory =
    (volatile uint16_t *)VGA_MEMORY;

static void clear_screen(void)
{
    for (int i = 0; i < SCREEN_WIDTH * SCREEN_HEIGHT; i++)
    {
        video_memory[i] = (uint16_t)(0x0F << 8) | ' ';
    }
}

static void print_text(const char *text, int row)
{
    int column = 0;

    while (*text && column < SCREEN_WIDTH)
    {
        video_memory[row * SCREEN_WIDTH + column] =
            (uint16_t)(0x0F << 8) | (uint8_t)*text;

        text++;
        column++;
    }
}

void kernel_main(uint32_t multiboot_magic, uint32_t multiboot_info)
{
    (void)multiboot_magic;
    (void)multiboot_info;

    clear_screen();

    print_text("Welcome to OAK Classic!", 2);
    print_text("Open Astronomical Kernel", 3);
    print_text("Kernel initialized successfully.", 5);

    for (;;)
    {
        __asm__ volatile ("hlt");
    }
}

