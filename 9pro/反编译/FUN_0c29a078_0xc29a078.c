// FUN_0c29a078 @ 0xc29a078  (thumb)

void FUN_0c29a078(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c9872,0x2c77eb99);
  }
  else {
    if (param_3 != 0) {
      iRam200cea64 = param_3;
    }
    uVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar1,0x2c6c4d41);
    FUN_0c1bba44(uVar1,2);
    FUN_0c1bafe2(uVar1,1,6,0x18c);
    close_sync_timer(uVar1,&UNK_0c312175,7,0);
    uVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar1,0x2c6c4d6a);
    FUN_0c1bba44(uVar1,2);
    FUN_0c1bafe2(uVar1,1,0xaa,0x18c);
    close_sync_timer(uVar1,&UNK_0c312abd,7,0);
    uVar1 = FUN_0c3beedc(param_2);
    FUN_0c1c2f4a(uVar1,0);
    FUN_0c1c2faa(uVar1,0);
    FUN_0c1baf58(uVar1,0x150,400);
    watch_sport_swim_outdoor(uVar1,param_2,0,0,0);
    uVar1 = FUN_0c1debbc(uVar1);
    uVar2 = FUN_0c0645e0(0x2c6c907d);
    vibrate_custom_timer_cb(uVar1,uVar2);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    uVar2 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1efff6(uVar1);
    FUN_0c1b913a(uVar1,0x150);
    get_connect_state(uVar1,0);
    FUN_0c1c308a(uVar1,2,0);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
  }
  return;
}


