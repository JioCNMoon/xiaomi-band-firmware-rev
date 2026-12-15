// FUN_0c2ce094 @ 0xc2ce094  (thumb)

undefined4 FUN_0c2ce094(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar1 = *(uint *)(unaff_r7 + 8);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 < 0x800) {
    *unaff_r5 = uVar1 << 0x14;
    unaff_r5[1] = iVar2 << 0x14 | uVar1 >> 0xc;
    return unaff_r4;
  }
  return 0x11;
}


