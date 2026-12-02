#include <stdio.h>

typedef struct
{
	char name[20];
	int id;
	int score;
} student;

int main(void)
{
	// parallel array
	char stunames[][20] = {"John","Jake","Amanda","Amal","Moore"};
	int stuids[] = {"111","112","113","114","115"};
	int stuscores[] = {"95","88","75","90","92"};

	// array of structures
	student students[]
