//Ori Meged - 217372119

#include <stdio.h>
#include <stdlib.h>

//This function draws the hollow box
void __stdcall draw_metrix(int base, int height, char* block)
{
	int i;
	int j;
	int index = 0;

	for (i = height; i > 0; i--) //rows
	{
		for (j = base; j > 0; j--) //columns
		{
			if (i == height || i == 1 || j == base || j == 1) //box border
			{
				block[index] = '*';
				index++;
			}
			else //inside the box
			{
				block[index] = ' ';
				index++;
			}
		}

		//next line
		block[index] = '\n';
		index++;
	}

	block[index] = '\0'; //end of string
}

int main() {
	int base;
	int height;
	int size;
	char* block; //pointer to allocated buffer

	printf("Enter base: ");
	scanf_s("%d", &base);

	printf("Enter height: ");
	scanf_s("%d", &height);

	size = ((base + 1) * height) + 1; //math to find how big the box will be
	block = (char*)malloc(size); //search for memory space


	if (block == 0) //if no have place free in memory
	{
		printf("Memory allocation failed\n");
		return 1;
	}
	else
	{
		draw_metrix(base, height, block); //call func draw_metrix
		printf("%s", block); //print the result on the screen
		free(block); //free the memory
	}


	return 0;
}
