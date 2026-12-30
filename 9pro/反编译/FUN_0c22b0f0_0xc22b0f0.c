// FUN_0c22b0f0 @ 0xc22b0f0  (thumb)

void FUN_0c22b0f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c06b0e8(6,0x2c69ae2f,0x2c6b1b91,0x2c6a0d56);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c6b1b91,0x2c6a0d56);
  }
  else {
    FUN_0c1c2cf2(param_1);
    FUN_0c1f0074(param_1,0);
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1baf58(uVar1,0x150,0x174);
    FUN_0c1bafe2(uVar1,2,0,8);
    uVar1 = FUN_0c1bf09c(uVar1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar1,0x27d1);
    FUN_0c1bbaba(uVar1,0x10);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c69ae4d);
    FUN_0c1bafe2(uVar2,2,0);
    uVar3 = FUN_0c1debbc(uVar1);
    FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
    get_connect_state(uVar3,0);
    FUN_0c1b913a(uVar3,0x130);
    uVar4 = FUN_0c0645e0(0x2c69feba);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1c308a(uVar3,2,0);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0x10);
    uVar2 = FUN_0c1debbc(uVar1);
    FUN_0c2eee14(uVar2,0x200c90b8,0x99,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    uVar4 = FUN_0c0645e0(0x2c69fed0);
    vibrate_custom_timer_cb(uVar2,uVar4);
    FUN_0c1c308a(uVar2,2,0);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,4);
    FUN_0c1efff6(uVar1);
    uVar1 = FUN_0c0645e0(0x2c69fee6);
    uVar1 = FUN_0c22735c(param_1,uVar1);
    close_sync_timer(uVar1,&UNK_0c2a6f3d,7,0);
    FUN_0c1bafe2(uVar1,5,0,0xfffffff8);
  }
  return;
}


