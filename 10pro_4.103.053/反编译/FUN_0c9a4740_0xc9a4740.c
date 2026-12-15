// FUN_0c9a4740 @ 0xc9a4740  (thumb)

void FUN_0c9a4740(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if ((uint)*(byte *)(unaff_r5 + 0x52) == *(byte *)(unaff_r5 + 2) - 1) {
    FUN_0c9a7d2c(0x2011ebb4);
    *(undefined1 *)(unaff_r5 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x11c);
    *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x118);
    *(undefined4 *)(unaff_r7 + 0x114) = *(undefined4 *)(unaff_r7 + 0x10c);
    *(int *)(unaff_r7 + 0x100) = unaff_r7 + 0x10f;
    *(undefined1 *)(unaff_r7 + 0x10f) = 4;
    iVar1 = FUN_0c9a543c(1,0,2,1);
    if (iVar1 == 0) {
      uRam2011ebe0 = *(undefined1 *)(unaff_r7 + 0x10f);
    }
    return;
  }
  return;
}


