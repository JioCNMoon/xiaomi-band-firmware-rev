// FUN_0c2a8eec @ 0xc2a8eec  (thumb)

void FUN_0c2a8eec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam200cf1a4 == 0) {
    uVar2 = 0x2c6d2b51;
    uVar1 = 0x2c6d107e;
  }
  else {
    uVar1 = FUN_0c1debbc();
    FUN_0c1baf58(uVar1,0x130,0x27d1);
    FUN_0c1c308a(uVar1,2,0);
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c303a(uVar1,0xff999999,0);
    uVar2 = FUN_0c0645e0(0x2c6d0091);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c2efa(uVar1,0x20,0);
    uRam200cf144 = 1;
    if ((iRam200cf19c == 0) || (*(int *)(iRam200cf19c + 0x50) != 0)) {
      watch_sport_swim_outdoor(uVar1,*(undefined4 *)(iRam200cf19c + 0x50),0xd,0xc,0x10);
      FUN_0c2a8e38();
      return;
    }
    uVar2 = 0x2c6d0b82;
    uVar1 = 0x2c6d109a;
  }
  FUN_0c06b0e8(3,uVar1,uVar2,0x2c6d1dfa);
  return;
}


