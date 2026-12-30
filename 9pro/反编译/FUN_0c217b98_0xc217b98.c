// FUN_0c217b98 @ 0xc217b98  (thumb)

void FUN_0c217b98(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c3c8734(0x3f);
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0x5c11) {
    uVar4 = 0x2c699bdf;
  }
  else {
    uVar4 = 0x2c699c08;
  }
  iVar2 = interconnect_state_clear(param_2);
  if (iVar2 == 0) {
    if (iVar5 == 0x5c11) {
      FUN_0c1c2f3a(param_2,0xff191919,0);
    }
    else {
      FUN_0c1c2f3a(param_2,0xff19ca8b,0);
      set_time_label(param_2,0xff1ac886,0);
      FUN_0c1c2f6a(param_2,1,0);
    }
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0);
    uVar3 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar3,uVar4);
    FUN_0c1bafe2(uVar3,1,0xd,10);
    uVar4 = FUN_0c1debbc(param_2);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar4,uVar3,0);
    FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
    FUN_0c1bafe2(uVar4,1,0x10,0x62);
    vibrate_custom_timer_cb(uVar4,uVar1);
    FUN_0c1b913a(uVar4,0x7a);
    get_connect_state(uVar4,3);
  }
  uVar4 = FUN_0c1c073c(param_2,1);
  vibrate_custom_timer_cb(uVar4,uVar1);
  return;
}


