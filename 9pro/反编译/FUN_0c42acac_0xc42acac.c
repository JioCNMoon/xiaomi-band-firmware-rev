// FUN_0c42acac @ 0xc42acac  (thumb)

void FUN_0c42acac(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1effe4();
  FUN_0c1bafe2(uVar1,9,0,0xffffffe6);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c6bb1e9);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
  return;
}


