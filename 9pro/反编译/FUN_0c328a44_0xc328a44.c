// FUN_0c328a44 @ 0xc328a44  (thumb)

undefined2 FUN_0c328a44(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ushort unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  uVar1 = *(undefined2 *)(unaff_r6 + 2);
  if (in_ZR != '\0') {
    unaff_r5 = unaff_r5 | 8;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(ushort *)(param_1 + 2) = unaff_r5 | *(ushort *)(param_1 + 2) & 0xfff0;
  func_0x0c4349f0(param_1 + 6,uVar2);
  FUN_0c327780();
  return uVar1;
}


