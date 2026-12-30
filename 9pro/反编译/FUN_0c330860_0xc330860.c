// FUN_0c330860 @ 0xc330860  (thumb)

void FUN_0c330860(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + 0x14) = in_r3;
  iVar1 = FUN_0c30e9ca();
  FUN_0c070790(iVar1 + -4);
  *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) | 2;
  if ((int)((uint)*(byte *)(unaff_r11 + 10) << 0x1e) < 0) {
    *(byte *)(unaff_r11 + 10) = *(byte *)(unaff_r11 + 10) & 0xfd;
    FUN_0c32abe0(*(undefined2 *)(unaff_r11 + 4),*(undefined1 *)(unaff_r11 + 0xb));
    FUN_0c32ecc0();
  }
  iVar1 = marginTop();
  if (iVar1 == 0) {
    FUN_0c32934c();
  }
  FUN_0c32914c();
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


