// FUN_0c88e0c0 @ 0xc88e0c0  (thumb)

void FUN_0c88e0c0(void)

{
  int *piVar1;
  int in_r3;
  int *unaff_r7;
  
  unaff_r7[2] = in_r3;
  FUN_0c88e374();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    lv_timer();
    return;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  lv_timer();
  return;
}


