// FUN_0c2ce0a8 @ 0xc2ce0a8  (thumb)

undefined4 FUN_0c2ce0a8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar1 = *(uint *)(unaff_r7 + 8);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 < 0x200000) {
    *unaff_r5 = uVar1 << 10;
    unaff_r5[1] = iVar2 << 10 | uVar1 >> 0x16;
    return unaff_r4;
  }
  return 0x11;
}


