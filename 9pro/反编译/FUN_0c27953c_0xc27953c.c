// FUN_0c27953c @ 0xc27953c  (thumb)

void FUN_0c27953c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  if (cRam200cde10 == '\x04') {
    ingore_call_or_msg(param_2,0x2c6bcfee);
    FUN_0c1bafe2(param_2,2,0,0x1e);
    ingore_call_or_msg(param_1,0x2c6bd017);
    FUN_0c1bafe2(param_1,2,0,0x133);
    ingore_call_or_msg(uVar1,0x2c6bd044);
    cRam200cde10 = 3;
  }
  else {
    ingore_call_or_msg(param_2,0x2c6bd075);
    FUN_0c1bafe2(param_2,2,0,0x133);
    ingore_call_or_msg(param_1,0x2c6bd09c);
    FUN_0c1bafe2(param_1,2,0,0x1e);
    ingore_call_or_msg(uVar1,0x2c6bd0c7);
    cRam200cde10 = 0;
  }
  FUN_0c1bafe2(uVar1,2,0,0xaf);
  return;
}


