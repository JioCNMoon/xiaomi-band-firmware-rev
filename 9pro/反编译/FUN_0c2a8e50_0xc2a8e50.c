// FUN_0c2a8e50 @ 0xc2a8e50  (thumb)

void FUN_0c2a8e50(void)

{
  int iVar1;
  char *unaff_r4;
  char *unaff_r5;
  undefined4 in_stack_00000008;
  undefined1 in_stack_00000014;
  undefined1 uStack00000015;
  undefined4 in_stack_00000024;
  undefined1 uStack0000002c;
  byte bStack0000002d;
  undefined *in_stack_00000030;
  undefined *in_stack_00000034;
  
  FUN_0c06b0e8();
  if ((*unaff_r5 != '\0') && (*unaff_r4 == '\0')) {
    FUN_0c06b0e8(6,0x2c6d1047,0x2c6d2a03,0x2c6d2019);
    func_0x0c4349c0(&stack0x0000000c,0,0x9c);
    in_stack_00000008 = 0x510000;
    uStack0000002c = 8;
    uStack00000015 = 7;
    in_stack_00000024 = 10;
    bStack0000002d = bStack0000002d | 0x82;
    in_stack_00000014 = 4;
    in_stack_00000030 = &UNK_0c3272b9;
    in_stack_00000034 = &UNK_0c327439;
    iVar1 = FUN_0c3e39b4(&stack0x00000008);
    if (iVar1 == 0) {
      FUN_0c06b0e8(4,0x2c6d105f,0x2c6d2a03,0x2c6d2019);
    }
    else {
      FUN_0c2a8df4(1);
    }
  }
  return;
}


