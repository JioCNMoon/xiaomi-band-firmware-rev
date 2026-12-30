// FUN_0c6f27bc @ 0xc6f27bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6f27bc(int param_1)

{
  int iVar1;
  undefined4 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  int iStack0000002c;
  
  iStack0000002c = param_1;
  if (param_1 == 0) {
    iVar1 = func_0x0c4c85b0(&stack0x00000018);
    if (iVar1 == 0x11) {
      *in_stack_00000008 = 0x11;
      func_0x0c4c7f10(in_stack_0000000c,&stack0x00000018);
      iStack0000002c = 0;
    }
    else {
      FUN_0c6f2da4(0x2cd8b4b4,0x2cd8b440,_FUN_0c6f281c,0x2cd8b7f8);
      iStack0000002c = 99;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8b448,0x2cd8b440,_FUN_0c6f281c,0x2cd8b7f8);
  }
  return iStack0000002c;
}


