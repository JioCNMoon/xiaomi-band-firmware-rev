// FUN_0c65dde4 @ 0xc65dde4  (thumb)

void FUN_0c65dde4(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  func_0x0c595ee0(unaff_r7 + 4,0x10,0x2cd1493c);
  func_0x0c596f78();
  func_0x0c597048(0x20106ca8,unaff_r7 + 4);
  *(undefined1 *)(unaff_r5 + 0x5a) = 1;
  *(byte *)(unaff_r5 + 0x5c) = *(byte *)(unaff_r5 + 0x5c) & 0xbf;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x20106ca8;
  func_0x0c596f78(unaff_r7 + 2,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0x2c),
                  *(undefined4 *)(unaff_r5 + 0x48));
  iVar1 = unaff_r7[2];
  iVar2 = (*unaff_r7 / 2 - iVar1 / 2) + 0x12 + *(int *)(unaff_r4 + 8);
  *(int *)(unaff_r4 + 8) = iVar2;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(int *)(unaff_r4 + 0x10) = iVar1 + iVar2;
  return;
}


