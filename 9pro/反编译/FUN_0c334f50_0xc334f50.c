// FUN_0c334f50 @ 0xc334f50  (thumb)

void FUN_0c334f50(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  uint unaff_r11;
  
  *(byte *)(unaff_r8 + 0x5e) = *(byte *)(unaff_r8 + 0x5e) | 0xc;
  *(byte *)(unaff_r5 + 1) = *(byte *)(unaff_r5 + 1) | 0x40;
  if ((unaff_r11 & 4) != 0) {
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    iVar1 = FUN_0c331aa6(10,0x11);
    FUN_0c334d74(iVar1 + 1);
    FUN_0c331940();
    *(byte *)(unaff_r8 + 0x5e) = *(byte *)(unaff_r8 + 0x5e) | 0x10;
    *(byte *)(unaff_r5 + 1) = *(byte *)(unaff_r5 + 1) | 0x10;
  }
  FUN_0c070790();
  FUN_0c334fb4();
  return;
}


