// FUN_0c315cf0 @ 0xc315cf0  (thumb)

void FUN_0c315cf0(void)

{
  int iVar1;
  ushort in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined1 unaff_r10;
  byte unaff_r11;
  
  *(ushort *)(unaff_r4 + 0x50) = in_r3 | 0x80;
  *(byte *)(unaff_r4 + 1) = unaff_r11 | (byte)(unaff_r6 << 1);
  iVar1 = FUN_0c071170(8);
  func_0x0c4349f0();
  *(undefined1 *)(iVar1 + 6) = unaff_r10;
  *(byte *)(iVar1 + 7) = (byte)*(undefined4 *)(unaff_r8 + 0x8c) >> 7;
  FUN_0c30fba8();
  FUN_0c070790();
  return;
}


