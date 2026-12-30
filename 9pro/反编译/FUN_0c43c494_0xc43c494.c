// FUN_0c43c494 @ 0xc43c494  (thumb)

void FUN_0c43c494(void)

{
  int iVar1;
  undefined1 in_r3;
  int *unaff_r4;
  
  uRam200c9a58 = in_r3;
  FUN_0c2005d4();
  FUN_0c20057c();
  if (*unaff_r4 != 0) {
    FUN_0c1d8698();
    *unaff_r4 = 0;
  }
  iVar1 = FUN_0c1da288(&UNK_0c27dce1,500,0);
  *unaff_r4 = iVar1;
  if (iRam200c9a64 != 0) {
    FUN_0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c76fcbc);
    FUN_0c3cc800(iRam200c9a64,2);
    FUN_0c3cbc80(iRam200c9a64,90000);
    FUN_0c3cce14(iRam200c9a64,1);
    FUN_0c3cbcc4(iRam200c9a64,2);
    FUN_0c3cbd10(iRam200c9a64,2);
  }
  return;
}


