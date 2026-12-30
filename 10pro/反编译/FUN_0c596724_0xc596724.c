// FUN_0c596724 @ 0xc596724  (thumb)

void FUN_0c596724(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char in_stack_00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined *in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined *in_stack_00000044;
  
  readjust_scroll(&stack0x00000010,7);
  if (iRam2011eb58 != 0) {
    func_0x0c4c8de8();
    iRam2011eb58 = 0;
  }
  if (in_stack_00000010 == '\x01') {
    func_0x0c4c8980(&stack0x00000024,0,0x2c);
    in_stack_00000028 = 0x510007;
    in_stack_00000038 = &UNK_0ca461f1;
    in_stack_00000044 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(&stack0x00000024);
  }
  else {
    FUN_0c130d20(3,0x2cbe368c,0x2cbe3a14,0x2cd3c6ec);
    if (iRam2011eb58 != 0) {
      func_0x0c4c8de8();
      iRam2011eb58 = 0;
    }
    if ((iRam2011eb64 != 0) && (iRam2011eb60 != 0)) {
      iRam2011eb58 = defineProperties();
      func_0x0c4c8980(&stack0x00000028,0,0x24);
      in_stack_00000024 = &UNK_0c656721;
      in_stack_00000028 = FUN_0c125c38(0x2cbe36b0);
      in_stack_00000038 = &UNK_0c656709;
      in_stack_0000003c = FUN_0c125c38(uRam2cd1a6fc);
      uVar1 = iRam2011eb58;
      uVar2 = FUN_0c125c38(0x2cbe36c0);
      FUN_0c40a130(uVar1,4,0x2cbe36d8,uVar2);
      in_stack_0000001c = 0;
      in_stack_00000020 = 0;
      in_stack_00000018 = 4;
      FUN_0c9e0aac(&stack0x00000018);
      return;
    }
  }
  return;
}


