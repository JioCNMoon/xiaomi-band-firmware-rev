/* lockscreen_manager_exit_unlocking @ 0xc81846c */

void lockscreen_manager_exit_unlocking(int *param_1)

{
  int *piVar1;
  int *unaff_r5;
  int *unaff_r7;
  
  unaff_r7[4] = (int)unaff_r7;
  (**(code **)(*param_1 + 0xc))();
  func_0x0c8093cc();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 == unaff_r5) {
    (**(code **)(*unaff_r7 + 0x10))();
    return;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return;
}

