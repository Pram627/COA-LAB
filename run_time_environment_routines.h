#ifndef RUN_TIME_ENVIRONMENT_ROUTINES_H
#define RUN_TIME_ENVIRONMENT_ROUTINES_H

#include <omp.h>
#include <stdio.h>


void fn_rter_omp_set_num_threads() {
    omp_set_num_threads(2);
    printf("1. omp_set_num_threads set to 2\n");
}

void fn_rter_omp_get_num_threads() {
    printf("2. omp_get_num_threads: %d\n", omp_get_num_threads());
}

void fn_rter_omp_get_max_threads() {
    printf("3. omp_get_max_threads: %d\n", omp_get_max_threads());
}

void fn_rter_omp_get_thread_num() {
    printf("4. omp_get_thread_num: %d\n", omp_get_thread_num());
}

void fn_rter_omp_get_num_procs() {
    printf("5. omp_get_num_procs: %d\n", omp_get_num_procs());
}

void fn_rter_omp_in_parallel() {
    printf("6. omp_in_parallel: %d\n", omp_in_parallel());
}

void fn_rter_omp_set_dynamic() {
    omp_set_dynamic(0);
    printf("7. omp_set_dynamic set to 0\n");
}

void fn_rter_omp_get_dynamic() {
    printf("8. omp_get_dynamic: %d\n", omp_get_dynamic());
}

void fn_rter_omp_get_cancellation() {
    printf("9. omp_get_cancellation: %d\n", omp_get_cancellation());
}

void fn_rter_omp_set_nested() {
    omp_set_nested(1);
    printf("10. omp_set_nested set to 1\n");
}

void fn_rter_omp_get_nested() {
    printf("11. omp_get_nested: %d\n", omp_get_nested());
}

void fn_rter_omp_set_schedule() {
    omp_set_schedule(omp_sched_static, 2);
    printf("12. omp_set_schedule to static, chunk size 2\n");
}

void fn_rter_omp_get_schedule() {
    omp_sched_t kind;
    int modifier;
    omp_get_schedule(&kind, &modifier);
    printf("13. omp_get_schedule: kind = %d, modifier = %d\n", kind, modifier);
}

void fn_rter_omp_get_thread_limit() {
    printf("14. omp_get_thread_limit: %d\n", omp_get_thread_limit());
}

void fn_rter_omp_set_max_active_levels() {
    omp_set_max_active_levels(2);
    printf("15. omp_set_max_active_levels set to 2\n");
}

void fn_rter_omp_get_max_active_levels() {
    printf("16. omp_get_max_active_levels: %d\n", omp_get_max_active_levels());
}

void fn_rter_omp_get_level() {
    printf("17. omp_get_level: %d\n", omp_get_level());
}

void fn_rter_omp_get_ancestor_thread_num() {
    printf("18. omp_get_ancestor_thread_num(0): %d\n", omp_get_ancestor_thread_num(0));
}

void fn_rter_omp_get_team_size() {
    printf("19. omp_get_team_size(0): %d\n", omp_get_team_size(0));
}

void fn_rter_omp_get_active_level() {
    printf("20. omp_get_active_level: %d\n", omp_get_active_level());
}

void fn_rter_omp_in_final() {
    printf("21. omp_in_final: %d\n", omp_in_final());
}

void fn_rter_omp_get_proc_bind() {
    printf("22. omp_get_proc_bind: %d\n", omp_get_proc_bind());
}

void fn_rter_omp_set_default_device() {
    omp_set_default_device(0);
    printf("23. omp_set_default_device set to 0\n");
}

void fn_rter_omp_get_default_device() {
    printf("24. omp_get_default_device: %d\n", omp_get_default_device());
}

void fn_rter_omp_get_num_devices() {
    printf("25. omp_get_num_devices: %d\n", omp_get_num_devices());
}

void fn_rter_omp_get_num_teams() {
    printf("26. omp_get_num_teams: %d\n", omp_get_num_teams());
}

void fn_rter_omp_get_team_num() {
    printf("27. omp_get_team_num: %d\n", omp_get_team_num());
}

#endif // RUN_TIME_ENVIRONMENT_ROUTINES_H
