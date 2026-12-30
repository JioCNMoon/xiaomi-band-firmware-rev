// FUN_0c2e3b84 @ 0xc2e3b84  (thumb)

bool FUN_0c2e3b84(void)

{
  undefined4 uVar1;
  int unaff_r4;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  undefined4 uVar2;
  undefined8 unaff_d8;
  
  if (*unaff_r6 != '\0') {
    FUN_0c2e8c44();
  }
  *(undefined4 *)(unaff_r4 + 0x134) = 0;
  uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (unaff_r10 == 0) {
    *(undefined4 *)(unaff_r4 + 0x134) = 1;
    *(int *)(unaff_r4 + 0x138) = (int)unaff_d8;
    *(undefined4 *)(unaff_r4 + 0x13c) = uVar2;
    *(undefined1 *)(unaff_r4 + 0x140) = unaff_r11;
    *(undefined1 *)(unaff_r4 + 0x141) = unaff_r9;
    *(undefined4 *)(unaff_r4 + 0x144) = *(undefined4 *)(unaff_r4 + 0x1d8);
    *(undefined4 *)(unaff_r4 + 0x148) = *(undefined4 *)(unaff_r4 + 0x1dc);
    *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1dc);
    *(int *)(unaff_r4 + 0x1e0) = (int)unaff_d8;
    *(undefined4 *)(unaff_r4 + 0x1e4) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x1ec) = *(undefined4 *)(unaff_r4 + 0x1d8);
    *(undefined1 *)(unaff_r4 + 0x1e8) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined1 *)(unaff_r4 + 0x1e9) = unaff_r9;
    *(undefined4 *)(unaff_r4 + 0x1f0) = uVar1;
    FUN_0c2ddce8();
    FUN_0c2ddce8(*(undefined4 *)(unaff_r4 + 0x1dc));
    *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 1;
    FUN_0c2ddba8();
    *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
    if (unaff_r8 == 0) {
      return *(int *)(unaff_r7 + 0x18) == 0;
    }
  }
  return true;
}


