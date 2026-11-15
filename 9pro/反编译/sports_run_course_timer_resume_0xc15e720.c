// sports_run_course_timer_resume @ 0xc15e720  (thumb)

void sports_run_course_timer_resume
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_2 != '\x04') {
    sport_set_algo_resume_args(param_1,param_2 + 8,param_3,*param_2,param_4);
    *param_2 = '\x04';
  }
  return;
}


