// FUN_0c1d6318 @ 0xc1d6318  (thumb)

int FUN_0c1d6318(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(unaff_r7 + 0x12) = 0;
  func_0x0c596e18(unaff_r7 + 0x1a,0,0x22);
  *(undefined2 *)(unaff_r7 + 0x28) = 0xd;
  *(undefined4 *)(unaff_r7 + 0x3c) = 6;
  *(undefined2 *)(unaff_r7 + 0x18) = 1;
  *(short *)(unaff_r7 + 0x10) = (short)uVar2;
  *(int *)(unaff_r7 + 0x40) = unaff_r7 + 0x10;
  iVar1 = FUN_0ca27b7c(*unaff_r6,0x3f04,unaff_r7 + 0x18);
  if (-1 < iVar1) {
    *(int *)(unaff_r5 + 0xc) = *(short *)(unaff_r7 + 0x12) * 1000 + (int)*(short *)(unaff_r7 + 0x14)
    ;
  }
  return iVar1;
}


