// FUN_0c2ce0bc @ 0xc2ce0bc  (thumb)

undefined4 FUN_0c2ce0bc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar1 = *(uint *)(unaff_r7 + 8);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 < 2) {
    *unaff_r5 = uVar1 << 0x1e;
    unaff_r5[1] = iVar2 << 0x1e | uVar1 >> 2;
    return unaff_r4;
  }
  return 0x11;
}


