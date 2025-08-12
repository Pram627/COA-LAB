#pragma once
#include"stdio.h"
#include"omp.h"
#include "040_calculator_function_pp1.h"

void fn_wsc_sections_pp1_srl() {

    int a = 5, b = 7, sum, diff;
    double st, et;

    st = omp_get_wtime();

    sum = fn_040_calculator_add(a, b);
    printf("Sum is %d with thread Id %d\n", sum, omp_get_thread_num());

    diff = fn_040_calculator_sub(a, b);
    printf("Diff is %d with thread ID %d\n", diff, omp_get_thread_num());

    et = omp_get_wtime();
    
    printf("Time taken in serial %f\n", et - st);
}

void fn_wsc_sections_pp1_prl() {

    int a = 5, b = 7, sum, diff;
    double st, et;

    st = omp_get_wtime();

#pragma omp parallel sections
    {
#pragma omp section
        {
            sum = fn_040_calculator_add(a, b);
            printf("Sum is %d with thread Id %d\n", sum, omp_get_thread_num());
        }
#pragma omp section
        {
            diff = fn_040_calculator_sub(a, b);
            printf("Diff is %d with thread ID %d\n", diff, omp_get_thread_num());
        }
    }

    et = omp_get_wtime();
    printf("Exec time in parallel % f", et - st);
}