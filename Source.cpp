#include"stdio.h"
#include"stdlib.h"
#include"omp.h"
#include "040_calculator_function_pp1.h"
#include"040_wsc_section_pp1.h"
#include "031_wsc_for_num_square.h"

//#include "030_ws_for_pp1.h"
//#include "031_wsc_for_num_square.h"
//
/*

#include "ret_et_helloworld.h"
#include "ret_tid_helloworld.h"
#include "header_srl.h"
#include "header_prl.h"
#include "header_prl.h"


#include "menudrivenprog_01_parallel_construct.h"
#include "menudrivenprog_02_runtime_enviroment_routines.h"

#

*/

//#include "rer_practice1.h"
//#include "run_time_environment_routines.h"




int main() {

    
    fn_wsc_sections_pp1_srl();
    fn_wsc_sections_pp1_prl();
    fn_num_square();

    /*fn_rer_practice1_srl();
    fn_rer_practice1_prl();
	
    int choice;
    while (1) {

        int choice;
        printf("Select a function to run (1-27):\n");
        printf("1. omp_set_num_threads\n");
        printf("2. omp_get_num_threads\n");
        printf("3. omp_get_max_threads\n");
        printf("4. omp_get_thread_num\n");
        printf("5. omp_get_num_procs\n");
        printf("6. omp_in_parallel\n");
        printf("7. omp_set_dynamic\n");
        printf("8. omp_get_dynamic\n");
        printf("9. omp_get_cancellation\n");
        printf("10. omp_set_nested\n");
        printf("11. omp_get_nested\n");
        printf("12. omp_set_schedule\n");
        printf("13. omp_get_schedule\n");
        printf("14. omp_get_thread_limit\n");
        printf("15. omp_set_max_active_levels\n");
        printf("16. omp_get_max_active_levels\n");
        printf("17. omp_get_level\n");
        printf("18. omp_get_ancestor_thread_num\n");
        printf("19. omp_get_team_size\n");
        printf("20. omp_get_active_level\n");
        printf("21. omp_in_final\n");
        printf("22. omp_get_proc_bind\n");
        printf("23. omp_set_default_device\n");
        printf("24. omp_get_default_device\n");
        printf("25. omp_get_num_devices\n");
        printf("26. omp_get_num_teams\n");
        printf("27. omp_get_team_num\n");

        printf("Enter your choice: ");
        scanf_s("%d", &choice);

        switch (choice) {
        case 1:
            fn_rter_omp_set_num_threads();
            break;
        case 2:
            fn_rter_omp_get_num_threads();
            break;
        case 3:
            fn_rter_omp_get_max_threads();
            break;
        case 4:
            fn_rter_omp_get_thread_num();
            break;
        case 5:
            fn_rter_omp_get_num_procs();
            break;
        case 6:
            fn_rter_omp_in_parallel();
            break;
        case 7:
            fn_rter_omp_set_dynamic();
            break;
        case 8:
            fn_rter_omp_get_dynamic();
            break;
        case 9:
            fn_rter_omp_get_cancellation();
            break;
        case 10:
            fn_rter_omp_set_nested();
            break;
        case 11:
            fn_rter_omp_get_nested();
            break;
        case 12:
            fn_rter_omp_set_schedule();
            break;
        case 13:
            fn_rter_omp_get_schedule();
            break;
        case 14:
            fn_rter_omp_get_thread_limit();
            break;
        case 15:
            fn_rter_omp_set_max_active_levels();
            break;
        case 16:
            fn_rter_omp_get_max_active_levels();
            break;
        case 17:
            fn_rter_omp_get_level();
            break;
        case 18:
            fn_rter_omp_get_ancestor_thread_num();
            break;
        case 19:
            fn_rter_omp_get_team_size();
            break;
        case 20:
            fn_rter_omp_get_active_level();
            break;
        case 21:
            fn_rter_omp_in_final();
            break;
        case 22:
            fn_rter_omp_get_proc_bind();
            break;
        case 23:
            fn_rter_omp_set_default_device();
            break;
        case 24:
            fn_rter_omp_get_default_device();
            break;
        case 25:
            fn_rter_omp_get_num_devices();
            break;
        case 26:
            fn_rter_omp_get_num_teams();
            break;
        case 27:
            fn_rter_omp_get_team_num();
            break;
        default:
            printf("Invalid choice. Please enter a number from 1 to 27.\n");
        }
        
    }*/
    /*
      fn_helloworld_srl();
	fn_helloworld_prl();
	fn_ret_et_helloworld_srl();
	fn_ret_et_helloworld_prl();
	fn_ret_tid_helloworld_srl();
	fn_ret_tid_helloworld_prl();
	fn_menudrivenprog_02_runtime_enviroment_routines();
	fn_menudrivenprog_01_parallel_construct();
   
	*/
	

    //fn_rter_omp_set_num_threads();
    //fn_rter_omp_get_num_threads();
    //fn_rter_omp_get_max_threads();
    //fn_rter_omp_get_thread_num();
    //fn_rter_omp_get_num_procs();
    //fn_rter_omp_in_parallel();
    //fn_rter_omp_set_dynamic();
    //fn_rter_omp_get_dynamic();
    //fn_rter_omp_get_cancellation();
    //fn_rter_omp_set_nested();
    //fn_rter_omp_get_nested();
    //fn_rter_omp_set_schedule();
    //fn_rter_omp_get_schedule();
    //fn_rter_omp_get_thread_limit();
    //fn_rter_omp_set_max_active_levels();
    //fn_rter_omp_get_max_active_levels();
    //fn_rter_omp_get_level();
    //fn_rter_omp_get_ancestor_thread_num();
    //fn_rter_omp_get_team_size();
    //fn_rter_omp_get_active_level();
    //fn_rter_omp_in_final();
    //fn_rter_omp_get_proc_bind();
    //fn_rter_omp_set_default_device();
    //fn_rter_omp_get_default_device();
    //fn_rter_omp_get_num_devices();
    //fn_rter_omp_get_num_teams();
    //fn_rter_omp_get_team_num();
   /* fn_wsc_for_2constructs();
    fn_wsc_for_1constructs();*/
	
    
    /*fn_num_square();*/
	return 0;
}