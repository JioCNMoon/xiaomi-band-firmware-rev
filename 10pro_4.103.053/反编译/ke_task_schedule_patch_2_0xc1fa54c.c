// ke_task_schedule_patch_2 @ 0xc1fa54c  (thumb)

void ke_task_schedule_patch_2(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != 0) {
    param_4 = 6;
  }
  if (param_2 == 0) {
    param_4 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1fa56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)*param_1 + 4))(*(int **)*param_1,*(undefined1 *)(param_1 + 1),2,param_4);
  return;
}


