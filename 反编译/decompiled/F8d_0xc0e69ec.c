/* F8d @ 0xc0e69ec */

int F8d(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  uint unaff_r8;
  
  uVar2 = 0xffff;
  if (unaff_r8 < 0x10000) {
    uVar2 = unaff_r8;
  }
  iVar1 = func_0x0c126290(unaff_r6 + 0x38,uVar2);
  if (iVar1 == 0) {
    *(short *)(unaff_r6 + 0x2c) = (short)uVar2;
  }
  func_0x0c126bf4();
  return iVar1;
}

