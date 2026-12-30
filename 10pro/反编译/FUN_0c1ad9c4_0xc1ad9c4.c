// FUN_0c1ad9c4 @ 0xc1ad9c4  (thumb)

int FUN_0c1ad9c4(void)

{
  int iVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  code *unaff_r10;
  
  while( true ) {
    unaff_r5 = unaff_r5 + -1;
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r6;
    iVar1 = (*unaff_r10)();
    if (iVar1 != 0) {
      if (iVar1 == -0x2700) {
        iVar1 = -0x3000;
      }
      *unaff_r4 = 0xffffffff;
      return iVar1;
    }
    uVar2 = *unaff_r4 | *(uint *)(unaff_r7 + 0x28);
    *unaff_r4 = uVar2;
    if (unaff_r5 == 0) break;
    unaff_r6 = *(undefined4 *)(unaff_r9 + -0xc);
    unaff_r9 = unaff_r9 + -8;
  }
  iVar1 = -0x2700;
  if (uVar2 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}


