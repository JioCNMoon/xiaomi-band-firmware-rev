// sport_conn_devs_set @ 0xc15e738  (thumb)

void sport_conn_devs_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;
  
  iVar1 = switch_event(param_3,param_4,0x28);
  if (iVar1 != 0) {
    sports_run_course_timer_resume(param_1,iVar1);
    FUN_0c14ad54(param_1,iVar1);
  }
  return;
}


