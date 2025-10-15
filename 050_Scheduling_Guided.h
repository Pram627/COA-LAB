#include "stdio.h"
#include "omp.h"
void fn_defaultScheduling_guided()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Default Guided Scheduling Example\n");
#pragma omp parallel for schedule(guided)
	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}

}
void fn_Guided_01()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Guided  Scheduling with Chunk size 2 Example\n");
#pragma omp parallel for schedule(guided,2)

	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}
}
#pragma once
