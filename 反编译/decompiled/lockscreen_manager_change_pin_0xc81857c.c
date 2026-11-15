/* lockscreen_manager_change_pin @ 0xc81857c */

void lockscreen_manager_change_pin(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  int *piVar1;
  int unaff_r5;
  int *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r5;
  unaff_r7[4] = (int)unaff_r7;
  (*param_4)();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return;
}

