// FUN_0c65de60 @ 0xc65de60  (thumb)

void FUN_0c65de60(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  func_0x0c595ee0(unaff_r7 + 4,0x10,0x2cbe76e8);
  func_0x0c596f78();
  func_0x0c597048(0x20106c98,unaff_r7 + 4);
  *(undefined1 *)(unaff_r5 + 0x5a) = 1;
  *(byte *)(unaff_r5 + 0x5c) = *(byte *)(unaff_r5 + 0x5c) & 0xbf;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x20106c98;
  func_0x0c596f78(unaff_r7 + 2,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0x2c),
                  *(undefined4 *)(unaff_r5 + 0x48));
  iVar1 = unaff_r7[2];
  iVar2 = (*unaff_r7 / 2 - iVar1 / 2) + 0xc + *(int *)(unaff_r4 + 8);
  *(int *)(unaff_r4 + 8) = iVar2;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(int *)(unaff_r4 + 0x10) = iVar1 + iVar2;
  return;
}


