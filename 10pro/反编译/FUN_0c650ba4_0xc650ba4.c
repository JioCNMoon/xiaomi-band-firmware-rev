// FUN_0c650ba4 @ 0xc650ba4  (thumb)

undefined4 FUN_0c650ba4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r9;
  
  while( true ) {
    if (unaff_r4 == unaff_r5) {
      return 0;
    }
    iVar1 = FUN_0c2e8f5c(unaff_r4 + 8);
    if (iVar1 == 0) break;
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  func_0x0c4c8db0();
  *unaff_r9 = *(undefined1 *)(unaff_r4 + 0x36);
  return 1;
}


