void printf(const char* str)
{
    unsigned short* VideoMemory = (unsigned short*)0xb8000;

    for (int i = 0; str[i] != '\0'; ++i)
    {
        VideoMemory[i] = (0x0F << 8) | (unsigned char)str[i];
    }
}

extern "C" void kernelMain(void* multiboot_structure, unsigned int magicnumber)
{
    printf("Hello, world! --- https://www.lucasarcoverde.org\n");

    while (1);
}