// FUN_0c88daf0 @ 0xc88daf0  (thumb)

void FUN_0c88daf0(void)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  
  piVar1 = *(int **)(unaff_r7 + 0x28);
  if (piVar1 == unaff_r8) {
    (**(code **)(*(int *)(unaff_r7 + 0x18) + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  if (unaff_r11 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  FUN_0c8a9cf8(*(undefined4 *)(unaff_r5 + 4));
  if (unaff_r6 == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return;
}


