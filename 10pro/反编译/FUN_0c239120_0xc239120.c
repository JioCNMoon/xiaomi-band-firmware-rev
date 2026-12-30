// FUN_0c239120 @ 0xc239120  (thumb)

int FUN_0c239120(void)

{
  int iVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c2397f0(unaff_r7 + 4,0x200c9a2c);
  if (iVar1 == 0) {
    *unaff_r6 = *(undefined4 *)(unaff_r7 + 4);
    return 0;
  }
  *unaff_r6 = 0;
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 4));
  *(undefined4 *)(unaff_r7 + 4) = 0;
  (*pcRam200c9aec)();
  return iVar1;
}


