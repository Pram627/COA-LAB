#include "stdio.h"
#include "omp.h"
void fn_defaultScheduling_dynamic()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Default Dynamic Scheduling Example\n");
#pragma omp parallel for schedule(dynamic)
	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}

}
void fn_dynamic_01()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Dynamic  Scheduling Chunk Size 2 Example\n");
#pragma omp parallel for schedule(dynamic,2)

	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}
}
#pragma once
