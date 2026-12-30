// show_wake_up_reminder @ 0xc7d6430  (thumb)

void show_wake_up_reminder(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  FUN_0c214804();
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    return;
  }
  FUN_0c1b81e0(param_1,extraout_r1,param_3,param_4,uVar2);
  return;
}


