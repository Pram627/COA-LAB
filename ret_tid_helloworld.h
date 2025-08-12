#include"stdio.h"
#include"omp.h"

void fn_ret_tid_helloworld_srl() {

	int id;

	id = omp_get_thread_num();

	printf("Hello World serial printed by thread ID %d \n", id);
}

void fn_ret_tid_helloworld_prl() {

	int id;

#pragma omp parallel
	{
		id = omp_get_thread_num();
		printf("Hello World parallel printed by thread ID %d \n", id);
	}

}