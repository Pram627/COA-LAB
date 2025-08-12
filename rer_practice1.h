#include"stdio.h"
#include"omp.h"
#include "stdlib.h"

double et_srl, et_prl;



void fn_rer_practice1_srl() {
	int id;
	double start, end;
	;
	omp_set_num_threads(12);

	id = omp_get_thread_num();

	start = omp_get_wtime();
	printf("Hello World Serial \n");
	end = omp_get_wtime();

	et_srl = end - start;
	 
	printf("Execution time of serial program = %f ms \n", et_srl);

}

void fn_rer_practice1_prl() {

	int id;
	double start, end, spd_up, eff;
	omp_set_num_threads(12);
	

	start = omp_get_wtime();

#pragma omp parallel
	{
		id = omp_get_thread_num();

		printf("Hello World parallel printed by thread ID %d \n", id);
	}

	end = omp_get_wtime();

	et_prl = end - start;

	printf("Execution time of parallel program = %f ms \n", et_prl);

	spd_up = et_srl / et_prl;

	printf("Speed Up of the program = %f ms \n", spd_up);

	eff = spd_up / 6;

	printf("Efficiency of the program = %f percent \n", eff * 100);

}

