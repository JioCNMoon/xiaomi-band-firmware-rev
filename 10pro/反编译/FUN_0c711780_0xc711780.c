// FUN_0c711780 @ 0xc711780  (thumb)

void FUN_0c711780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x38) = param_4;
  FUN_0c710f24(param_1,(int)*(char *)(unaff_r4 + 0x20));
  if (*(int *)(unaff_r8 + 0x98) != 0) {
    FUN_0c71e0ac();
    FUN_0c5f9cf0(*(undefined4 *)(unaff_r8 + 0x98));
    *(undefined4 *)(unaff_r8 + 0x98) = 0;
  }
  func_0x0c4c8980();
  *unaff_r11 = 1;
  if (*(int *)(unaff_r7 + 8) != 0) {
    unaff_r11[1] = 1;
    *(undefined4 *)(unaff_r11 + 4) = *(undefined4 *)(unaff_r7 + 8);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      unaff_r11[8] = 1;
      *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
    }
    if (*(int *)(unaff_r7 + 0x10) != 0 || *(int *)(unaff_r7 + 0x14) != 0) {
      unaff_r11[0x10] = 1;
      uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x1c) = uVar1;
    }
  }
  FUN_0c710178();
  FUN_0c7109a0();
  FUN_0c70ec84(0x2cd91a78);
  return;
}


