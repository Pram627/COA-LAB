#pragma once
#include"stdio.h"
#include"omp.h"

#define N 12

double ets, etp;

void fn_initializeArray(int a[]) {
#pragma omp parallel for
	for (int i = 0; i < N; i++) {
		a[i] = i + 1;
	}
}

void fn_computeSquares_srl(int a[], int square[]) {
	double start, end;
	start = omp_get_wtime();
	for (int i = 0; i < N; i++) {
			square[i] = a[i] * a[i];
			printf("square of a[%d] : a[%d]^2 printed in Serial by Thread ID :%d \n", a[i], square[i], omp_get_thread_num());

		}
	end = omp_get_wtime();
	ets = start - end;
	printf("Execution time of serial program = %f ms \n", ets);
	
}

void fn_computeSquares_prl(int a[], int square[]) {

	double start, end;
	start = omp_get_wtime();
#pragma omp parallel for
	for (int i = 0; i < N; i++) {
		square[i] = a[i] * a[i];
		printf("square of a[%d] : a[%d]^2 printed in Parallel by Thread ID :%d \n", a[i], square[i], omp_get_thread_num());

	}
	end = omp_get_wtime();
	etp = start - end;
	printf("Execution time of parallel program = %f ms \n", etp);
	double spd_up = ets / etp;
	printf("Speedup is : %f \n", spd_up);
	printf("Efficiency is : %f\n", (spd_up *100) / 6);

}
void fn_displayResults(int square[]) {
	printf("\nSquared Reuslts:\n");
#pragma omp parallel for
	for (int i = 0; i < N; i++) {
		printf("square[%d] = %d\n by Thread ID : %d ", i, square[i], omp_get_thread_num());
	}
}

int fn_num_square() {
	int a[N], square[N];
	fn_initializeArray(a);
	fn_computeSquares_srl(a, square);
	fn_computeSquares_prl(a, square);
	fn_displayResults(square);

	return 0;


}
