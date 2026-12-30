// FUN_0c94cbf8 @ 0xc94cbf8  (thumb)

undefined4 FUN_0c94cbf8(void)

{
  int iVar1;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  int in_r12;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  unaff_r8[0x97] = unaff_r11;
  unaff_r8[0x98] = in_r12;
  unaff_r8[0x99] = iVar1;
  FUN_0c688864();
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


