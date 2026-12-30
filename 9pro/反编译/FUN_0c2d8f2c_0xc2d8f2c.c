// FUN_0c2d8f2c @ 0xc2d8f2c  (thumb)

void FUN_0c2d8f2c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1c2cf2(uRam200d06ac);
  uVar1 = FUN_0c1debbc(uRam200d06ac);
  close_audio_opus();
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1c304a(uVar1,0x99,0);
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1bafe2(uVar1,2,0,0xc);
  FUN_0c1c308a(uVar1,1,0);
  vibrate_custom_timer_cb(uVar1,0x200d0364);
  uVar2 = FUN_0c1debbc(uRam200d06ac);
  close_audio_opus();
  uVar3 = async_cb();
  FUN_0c1c303a(uVar2,uVar3,0);
  FUN_0c1c304a(uVar2,0xff,0);
  get_connect_state(uVar2,0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,1,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0xc);
  FUN_0c06b0e8(7,0x2c6e3032,param_1);
  if (param_1 == 0) {
    uVar1 = 0x2c6e3055;
  }
  else {
    uVar1 = 0x2c6e304e;
  }
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c2d85e8(uRam200d06ac);
  return;
}


