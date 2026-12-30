// FUN_0c1b1bce @ 0xc1b1bce  (thumb)

void FUN_0c1b1bce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  ke_task_schedule_patch(param_1,0,param_3,param_4,param_4);
  while (*(int *)(param_1 + 0x144) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x140) + 8);
    FUN_0c1b1bae(param_1 + 0x13c);
    (**(code **)(*piVar1 + 0xc))(piVar1);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    FUN_0c1b1324(param_1 + 0x158);
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c187a16(param_1);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  FUN_0c1b135c(param_1);
  return;
}


