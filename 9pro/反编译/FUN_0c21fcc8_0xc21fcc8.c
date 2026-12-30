// FUN_0c21fcc8 @ 0xc21fcc8  (thumb)

void FUN_0c21fcc8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200a3ca6 = 0;
  uRam200a3944 = 0;
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c69c46b);
  FUN_0c1bafe2(uVar1,2,0,0);
  uVar2 = FUN_0c1bf09c(param_1);
  FUN_0c1c2f3a(uVar2,0xff000000,0);
  FUN_0c1bbaba(uVar2,0x10);
  FUN_0c1baf58(uVar2,0x150,0x5e);
  FUN_0c1c2faa(uVar2,0,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0);
  uVar1 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar1,0x120);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uVar2 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c69c493);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1efff6(uVar1);
  return;
}


