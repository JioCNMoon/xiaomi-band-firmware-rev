// FUN_0c280868 @ 0xc280868  (thumb)

void FUN_0c280868(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c1f1e9c();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90b8,0xff,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar2 = FUN_0c0645e0(0x2c6bdb66);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1b913a(uVar1,0x128);
  get_connect_state(uVar1,3);
  iVar3 = FUN_0c2e6c74();
  if (iVar3 == 0) {
    FUN_0c1bafe2();
  }
  else {
    FUN_0c1bafe2();
  }
  watch_sport_swim_outdoor(uVar1);
  return;
}


