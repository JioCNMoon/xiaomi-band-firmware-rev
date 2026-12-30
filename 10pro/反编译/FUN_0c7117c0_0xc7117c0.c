// FUN_0c7117c0 @ 0xc7117c0  (thumb)

void FUN_0c7117c0(void)

{
  undefined1 in_r3;
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r11;
  undefined *puStack00000000;
  
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    *(undefined1 *)(unaff_r11 + 8) = in_r3;
    *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
  }
  if (*(int *)(unaff_r7 + 0x10) != 0 || *(int *)(unaff_r7 + 0x14) != 0) {
    *(undefined1 *)(unaff_r11 + 0x10) = 1;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r11 + 0x1c) = uVar1;
  }
  puStack00000000 = &UNK_0c7d1c05;
  FUN_0c710178();
  FUN_0c7109a0();
  FUN_0c70ec84(0x2cd91a78);
  return;
}


