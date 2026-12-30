// FUN_0c2d6ad8 @ 0xc2d6ad8  (thumb)

void FUN_0c2d6ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(7,0x2c6e23d8,param_3,param_4,param_4);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(7,0x2c6e23fa);
    FUN_0c2f3a00(param_2);
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,0x2c6e2413);
    FUN_0c1efff6(uVar2);
    uVar2 = FUN_0c1debbc(param_2);
    FUN_0c1b913a(uVar2,0xfa);
    get_connect_state(uVar2,3);
    FUN_0c2eee14(uVar2,0x200ca518,0xff,0);
    FUN_0c1c308a(uVar2,1,0);
    FUN_0c1bafe2(uVar2,1,0x19,0xc);
    uVar3 = FUN_0c0645e0(0x2c6e1f2b);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = FUN_0c1debbc(param_2);
    FUN_0c1b913a(uVar2,0xfa);
    get_connect_state(uVar2,0);
    FUN_0c2eee14(uVar2,0x200cba9c,0xff,0);
    FUN_0c1c308a(uVar2,2,0);
    uVar3 = FUN_0c0645e0(0x2c6e2437);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1efff6(uVar2);
  }
  else {
    uVar2 = FUN_0c1c073c(param_2,1);
    uVar3 = FUN_0c0645e0(0x2c6e1f2b);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = FUN_0c1c073c(param_2,2);
    uVar3 = FUN_0c0645e0(0x2c6e2437);
    vibrate_custom_timer_cb(uVar2,uVar3);
  }
  return;
}


