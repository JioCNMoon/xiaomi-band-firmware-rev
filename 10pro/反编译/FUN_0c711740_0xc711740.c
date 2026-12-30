// FUN_0c711740 @ 0xc711740  (thumb)

void FUN_0c711740(void)

{
  int iVar1;
  undefined1 in_r3;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined1 *unaff_r11;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  byte in_stack_00000044;
  uint in_stack_00000048;
  byte in_stack_0000004c;
  undefined4 in_stack_00000054;
  
  *(undefined1 *)(unaff_r4 + 0x20) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x24) = in_stack_0000003c;
  if (in_stack_00000040 != 0) {
    in_stack_00000040 = FUN_0c71491c();
  }
  *(int *)(unaff_r4 + 0x28) = in_stack_00000040;
  iVar1 = *(int *)(unaff_r8 + 0x98);
  if (iVar1 != 0) {
    iVar1 = FUN_0c71491c();
  }
  uVar2 = (uint)in_stack_0000004c;
  *(int *)(unaff_r4 + 0x2c) = iVar1;
  if (uVar2 != 0) {
    uVar2 = FUN_0c71491c(&stack0x0000004d);
  }
  *(uint *)(unaff_r4 + 0x30) = uVar2;
  uVar2 = (uint)in_stack_00000054._1_1_;
  if (uVar2 != 0) {
    uVar2 = FUN_0c71491c((int)&stack0x00000054 + 2);
  }
  *(uint *)(unaff_r4 + 0x34) = uVar2;
  uVar2 = (uint)in_stack_00000044;
  if (in_stack_00000044 != 0) {
    uVar2 = in_stack_00000048;
  }
  *(uint *)(unaff_r4 + 0x38) = uVar2;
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
      uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r11 + 0x1c) = uVar3;
    }
  }
  FUN_0c710178();
  FUN_0c7109a0();
  FUN_0c70ec84(0x2cd91a78);
  return;
}


