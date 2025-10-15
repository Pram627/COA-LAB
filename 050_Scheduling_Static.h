#include "stdio.h"
#include "omp.h"

void fn_defaultScheduling_static()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Default static Scheduling Example\n");
#pragma omp parallel for schedule(static)
	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}

}
void fn_static_01()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Static Scheduling Chunk size 2 Example\n");
#pragma omp parallel for schedule(static,5)

	for (i = 0; i < n; i++)
	{
		int tid = omp_get_thread_num();
		printf("iteration %d handled by thread %d\n", i, tid);
	}
}

#pragma once
