// FUN_0c989070 @ 0xc989070  (thumb)

undefined4 FUN_0c989070(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r10;
  
  *(byte *)(unaff_r4 + 0xa0) = *(byte *)(unaff_r4 + 0xa0) | 2;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r10;
  func_0x0ca01238();
  iVar1 = func_0x0ca009f8();
  *(undefined **)(iVar1 + 0x28) = &UNK_0ca48ccd;
  *(int *)(iVar1 + 0x2dc) = unaff_r4;
  func_0x0ca00310();
  func_0x0ca00e30(iVar1);
  func_0x0ca012f0(iVar1,1);
  *(int *)(unaff_r4 + 0x9c) = iVar1;
  func_0x0ca00210(*(undefined4 *)(iVar1 + 0x2fc),&UNK_0ca48c8d);
  *(int *)(*(int *)(*(int *)(unaff_r4 + 0x9c) + 0x2fc) + 0xc) = unaff_r4;
  return 1;
}


