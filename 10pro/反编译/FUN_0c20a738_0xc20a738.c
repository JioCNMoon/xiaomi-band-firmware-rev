// FUN_0c20a738 @ 0xc20a738  (thumb)

undefined4 FUN_0c20a738(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  while( true ) {
    if ((in_ZR == '\0') || (iVar1 = FUN_0c20a498(), iVar1 != 0)) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(unaff_r4 + 0x40);
    iVar2 = iVar1 + 0x100;
    if (*(int *)(unaff_r4 + 4) == *(int *)(iVar1 + 0x11c)) {
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c21a21c(iVar2,unaff_r6 & 0xff);
      iVar1 = *(int *)(unaff_r4 + 0x10);
    }
    else {
      FUN_0c21a21c(iVar2,0xc0);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
      FUN_0c21a158(iVar2,unaff_r7 + 4);
      *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(unaff_r4 + 4);
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c21a21c(iVar2,unaff_r6 & 0xff);
      iVar1 = *(int *)(unaff_r4 + 0x10);
    }
    if (3 < iVar1 + 99U) break;
    unaff_r6 = *(uint *)(unaff_r8 + (iVar1 + 99U) * 4);
    iVar1 = FUN_0c20305c();
    in_ZR = iVar1 == 0;
  }
  return 0;
}


