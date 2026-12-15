// FUN_0c65dcf4 @ 0xc65dcf4  (thumb)

void FUN_0c65dcf4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  uVar1 = FUN_0ca41990(0x2cc5773c,0x2cc5772c,0);
  func_0x0c595ee0(unaff_r7 + 4,0x10,uVar1,0);
  func_0x0c596f78();
  func_0x0c597048(0x20106c78,unaff_r7 + 4);
  *(undefined1 *)(unaff_r5 + 0x5a) = 1;
  *(byte *)(unaff_r5 + 0x5c) = *(byte *)(unaff_r5 + 0x5c) & 0xbf;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x20106c78;
  func_0x0c596f78(unaff_r7 + 2,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0x2c),
                  *(undefined4 *)(unaff_r5 + 0x48));
  iVar3 = *unaff_r7 / 2 + -3 + *(int *)(unaff_r4 + 8);
  iVar2 = unaff_r7[2];
  *(int *)(unaff_r4 + 8) = iVar3;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(int *)(unaff_r4 + 0x10) = iVar2 + iVar3;
  return;
}


