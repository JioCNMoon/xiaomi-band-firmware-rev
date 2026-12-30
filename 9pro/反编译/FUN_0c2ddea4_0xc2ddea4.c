// FUN_0c2ddea4 @ 0xc2ddea4  (thumb)

void FUN_0c2ddea4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0b48 = FUN_0c1effe4(uRam200d0b4c);
  FUN_0c1eff94();
  FUN_0c1bafe2(uRam200d0b48,2,0,0xbe);
  uVar1 = FUN_0c1debbc(uRam200d0b4c);
  if (cRam200d0af8 == '\0') {
    uVar2 = 0x2c6e5656;
  }
  else {
    uVar2 = 0x2c6e5647;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1b913a(uVar1,0x130);
  get_connect_state(uVar1,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  watch_sport_swim_outdoor(uVar1,uRam200d0b48,0xe,0,0x10);
  FUN_0c1c303a(uVar1,0xffaaaaaa,0);
  FUN_0c1c308a(uVar1,2,0);
  return;
}


