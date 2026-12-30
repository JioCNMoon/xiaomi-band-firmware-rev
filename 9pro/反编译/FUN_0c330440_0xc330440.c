// FUN_0c330440 @ 0xc330440  (thumb)

void FUN_0c330440(void)

{
  int iVar1;
  byte in_r3;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if ((!in_CY || in_ZR) && (unaff_r6 < *(ushort *)(unaff_r11 + 0xe))) {
    *(short *)(unaff_r11 + 0xc) = (short)unaff_r6 + 1;
    *(byte *)(unaff_r11 + 10) = in_r3 | 2;
  }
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


