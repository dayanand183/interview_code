#include <stdio.h>

int main(void)
{
    unsigned int x = 0x12345678;

    char *p = (char *)&x;

    printf("First byte = 0x%X\n", *p);

    if (*p == 0x78)
	{
        printf("Little Endian\n");
	}
    else
	{
        printf("Big Endian\n");
	}

    return 0;
}
