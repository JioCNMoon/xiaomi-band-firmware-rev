// FUN_0c65dd7e @ 0xc65dd7e  (thumb)

void FUN_0c65dd7e(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c595ee0(unaff_r7 + 0x10,0x10,0x2ccef414);
  func_0x0c596f78();
  func_0x0c597048(0x20106cb8,unaff_r7 + 0x10);
  *(undefined1 *)(unaff_r5 + 0x5a) = 1;
  *(byte *)(unaff_r5 + 0x5c) = *(byte *)(unaff_r5 + 0x5c) & 0xbf;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0x20106cb8;
  func_0x0c596f78(unaff_r7 + 8,unaff_r7 + 0x10,*(undefined4 *)(unaff_r5 + 0x2c),
                  *(undefined4 *)(unaff_r5 + 0x48));
  iVar1 = *(int *)(unaff_r7 + 8);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(int *)(unaff_r4 + 0x10) = iVar1 + *(int *)(unaff_r4 + 8);
  return;
}


