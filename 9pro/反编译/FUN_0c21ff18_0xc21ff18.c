// FUN_0c21ff18 @ 0xc21ff18  (thumb)

void FUN_0c21ff18(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1c2f3a(uVar1,0xff000000,0);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1baf58(uVar1,0x150,0x112);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1bafe2(uVar1,2,0,10);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar1,0x120);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c69c534);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1efff6(uVar1);
  uVar1 = lv_led(param_1);
  FUN_0c3bda96(uVar1,0x2c689de2);
  FUN_0c1baf58(uVar1,0xa0,0x50);
  FUN_0c3bdaba(uVar1,0xff277af7);
  FUN_0c1bafe2(uVar1,5,0,0xfffffff8);
  close_sync_timer(uVar1,&UNK_0c2a2a59,7,0);
  return;
}


