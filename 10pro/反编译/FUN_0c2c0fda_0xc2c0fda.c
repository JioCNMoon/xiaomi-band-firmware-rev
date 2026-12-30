// FUN_0c2c0fda @ 0xc2c0fda  (thumb)

undefined4 FUN_0c2c0fda(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r8;
  int unaff_r10;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = unaff_r4;
  while( true ) {
    do {
      iVar1 = iStack00000000 + 0x33;
      iStack00000004 = unaff_r8;
      FUN_0c2bfe30();
      iStack00000000 = iVar1;
    } while (iVar1 != 0x132);
    unaff_r10 = unaff_r10 + 6;
    unaff_r8 = unaff_r8 + 0x33;
    if (unaff_r10 == 0x100) break;
    iStack00000000 = 0;
  }
  return 0x100;
}


