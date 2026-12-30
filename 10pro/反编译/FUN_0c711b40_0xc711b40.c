// FUN_0c711b40 @ 0xc711b40  (thumb)

void FUN_0c711b40(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r11;
  byte in_stack_00000044;
  uint in_stack_00000048;
  
  *(undefined4 *)(unaff_r4 + 0x34) = param_1;
  uVar1 = (uint)in_stack_00000044;
  if (in_stack_00000044 != 0) {
    uVar1 = in_stack_00000048;
  }
  *(uint *)(unaff_r4 + 0x38) = uVar1;
  FUN_0c710f24();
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
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x1c) = uVar2;
    }
  }
  FUN_0c710178();
  FUN_0c7109a0();
  FUN_0c70ec84(0x2cd91a78);
  return;
}


