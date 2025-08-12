#pragma once
#include"stdio.h"
#include "ret_et_helloworld.h"
#include "ret_tid_helloworld.h"
#include "cstdlib"

void fn_menudrivenprog_02_runtime_enviroment_routines() {

	int c;
	while (1) {
		printf("Enter thine choice \n");
		scanf_s("%d", &c);
		switch (c) {

		case 0: printf("Goodnight Motherfucker");
			exit(0);

		case 1: fn_ret_et_helloworld_srl();
			break;

		case 2:  fn_ret_et_helloworld_prl();
			break;

		case 3: fn_ret_tid_helloworld_srl();
			break;

		case 4: fn_ret_tid_helloworld_prl();
			break;

		default: printf("Wrong Input\n");
			break;

		}
	}
	{

	}
}
