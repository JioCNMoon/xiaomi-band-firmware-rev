// FUN_0c239110 @ 0xc239110  (thumb)

int FUN_0c239110(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  FUN_0c234f54(unaff_r4 + 0x98,0x10000,1);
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


