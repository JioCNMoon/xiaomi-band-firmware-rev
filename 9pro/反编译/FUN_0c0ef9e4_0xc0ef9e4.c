// FUN_0c0ef9e4 @ 0xc0ef9e4  (thumb)

undefined1 FUN_0c0ef9e4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int iVar2;
  
  while( true ) {
    if (unaff_r4 == unaff_r6) {
      return 0;
    }
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    iVar1 = FUN_0c3451cc(iVar2);
    if (iVar1 != 0) break;
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  return *(undefined1 *)(iVar2 + 0x3f);
}


