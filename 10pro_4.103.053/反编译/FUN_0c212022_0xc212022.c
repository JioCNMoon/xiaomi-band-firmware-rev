// FUN_0c212022 @ 0xc212022  (thumb)

void FUN_0c212022(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c276e3c();
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
  FUN_0c276d7c();
  *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(unaff_r4 + 4);
  *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
  FUN_0c276e3c();
  iVar1 = *(int *)(unaff_r4 + 0x40);
  *(short *)(unaff_r7 + 4) = (short)*(undefined4 *)(iVar1 + 0xa4);
  FUN_0c276d7c(iVar1 + 0x100);
  return;
}


