// alarms_timeout_cb_for_mins @ 0xc1746f2  (thumb)

void alarms_timeout_cb_for_mins(void)

{
  int iVar1;
  
  iVar1 = lockscreen_manager_exit_unlocking();
  if ((iVar1 != 0) && (0xfffffff4 < *(uint *)(iVar1 + 0x2c))) {
    **(int **)(iVar1 + 0x28) = **(int **)(iVar1 + 0x28) + 1;
  }
  return;
}


