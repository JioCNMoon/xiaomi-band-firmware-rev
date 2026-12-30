// FUN_0c267eb4 @ 0xc267eb4  (thumb)

void FUN_0c267eb4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  if (cRam200cd8f8 == '\x04') {
    ingore_call_or_msg(param_2,0x2c6b7160);
    FUN_0c1bafe2(param_2,2,0,0x2b);
    ingore_call_or_msg(param_1,0x2c6b7184);
    FUN_0c1bafe2(param_1,2,0,0x143);
    ingore_call_or_msg(uVar1,0x2c6b71ac);
    cRam200cd8f8 = 3;
  }
  else {
    ingore_call_or_msg(param_2,0x2c6b71d8);
    FUN_0c1bafe2(param_2,2,0,0x143);
    ingore_call_or_msg(param_1,0x2c6b71fa);
    FUN_0c1bafe2(param_1,2,0,0x2b);
    ingore_call_or_msg(uVar1,0x2c6b7220);
    cRam200cd8f8 = 0;
  }
  FUN_0c1bafe2(uVar1,2,0,0xc4);
  return;
}


