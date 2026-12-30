// FUN_0c8fa780 @ 0xc8fa780  (thumb)

undefined4 FUN_0c8fa780(void)

{
  int *piVar1;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  piVar1 = unaff_r6;
  if (in_CY && !in_ZR) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
  }
  *unaff_r9 = piVar1;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


