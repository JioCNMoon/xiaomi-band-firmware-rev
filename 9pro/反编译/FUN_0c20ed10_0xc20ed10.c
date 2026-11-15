//  @ 0xc20ed10  (thumb)

void FUN_0c20ed10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c1c2cf2();
  *(undefined4 *)(iRam200caa54 + 0x3c) = 0;
  uRam200cac7c = 1;
  uVar1 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(uVar1,0x2c6976bb);
  func_0x0c1bafe2(uVar1,2,0,0x6b,param_4);
  uVar1 = FUN_0c1debbc(param_1);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar1,uVar2,0);
  uVar2 = func_0x0c0645e0(0x2c6976df);
  vibrate_custom_timer_cb(uVar1,uVar2);
  func_0x0c1b913a(uVar1,0x130);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bafe2(uVar1,2,0,0x103);
  return;
}


