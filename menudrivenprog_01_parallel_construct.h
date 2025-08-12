#pragma once
#include "stdio.h"
#include "header_prl.h"
#include "header_srl.h"
#include <cstdlib>

int fn_menudrivenprog_01_parallel_construct() {

	int choice;
	while(1){

		printf("||||||||||||||||||||||||||||||||||||||||| \n\n");
		printf("List of choices : \n");
		printf("0. Exit\t  1. HelloWorld Serial Program output\t  2. Hello World Parallel Proram Output\n\n");
		printf("|||||||||||||||||||||||||||||||||||||||||\n \n");

		scanf_s("%d", &choice);
	
		switch (choice) {

		case 0 :
		{
			printf("Goodnight Motherfucker");
			exit(0);
		}

		case 1:
		{
			printf("This is output of Hello World serial program\n");
			fn_helloworld_srl();
			break;
		}
		case 2:
		{
			printf("This is output of Hello World parallel program\n");
			fn_helloworld_prl();
			break;
		}
		default:
		{
			printf("Wrong Choice \n");
			break;
		}
	}

	}

	return 0;
}