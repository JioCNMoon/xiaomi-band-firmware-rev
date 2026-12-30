// FUN_0c12e1a4 @ 0xc12e1a4  (thumb)

undefined4 FUN_0c12e1a4(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r11;
  
  if ((in_r3 != 0) &&
     (iVar2 = FUN_0c475bfc(*(undefined4 *)(unaff_r11 + 0x218),0x2c655783,0xd), iVar2 == 0)) {
    (*pcRam200a19cc)(*(undefined4 *)(unaff_r11 + 0xc60));
    iVar2 = FUN_0c137094(0x2c6559ee,*(undefined4 *)(unaff_r11 + 0x5c4));
    *(int *)(unaff_r11 + 0xc60) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
    unaff_r4 = 0x2c65577c;
  }
  *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) | 1;
  if (unaff_r4 == 0) {
    *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) & 0xfd;
  }
  else {
    FUN_0c12d600();
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc);
    *(byte *)(*(int *)(unaff_r7 + 0xc) + 0xc) = bVar1 & 0xfd | (byte)((~(uint)bVar1 & 1) << 1);
  }
  return 0;
}


