// FUN_0c8fa5bc @ 0xc8fa5bc  (thumb)

undefined4 FUN_0c8fa5bc(void)

{
  int *piVar1;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
  piVar1 = unaff_r6;
  if ((unaff_r4 <= unaff_r7 + 0xcU) && (unaff_r7 + 0xcU < (uint)unaff_r8[0x98])) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
  }
  *(int **)(unaff_r5 + 4) = piVar1;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


