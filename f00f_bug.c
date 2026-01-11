/* Intel F00F Killer Code */

#include <stdio.h>

static unsigned char buffer[] = {
	0xF0, 0x0F, 0xC7, 0xC8
};

static void (* adios)(void) = (void (*)(void)) & (buffer[0]);

int main(void) {
	puts("Testing for F00F bug...");

	(* adios)();

	puts("If you read this, your CPU does not have the F00F bug");
	return 0;
}
