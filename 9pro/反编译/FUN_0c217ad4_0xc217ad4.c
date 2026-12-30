// FUN_0c217ad4 @ 0xc217ad4  (thumb)

void FUN_0c217ad4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  FUN_0c1c2efa();
  uVar1 = FUN_0c3beedc();
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    FUN_0c1baf58(uVar1,0x148,0x2a);
    watch_sport_swim_outdoor(uVar1);
    FUN_0c1c2faa(uVar1);
    uVar1 = FUN_0c1debbc(uVar1);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c2eee14(uVar1,0x200ba28c,0xff);
  }
  uVar1 = FUN_0c1bf09c();
  uVar2 = FUN_0c217a2c();
  FUN_0c1bafe2(uVar2,0,0,0x38);
  FUN_0c1baf58(uVar1,0x148,0xae);
  FUN_0c1c2f3a(uVar1,0xff191919,0);
  FUN_0c1bafe2(uVar1,0,0,0x38);
  FUN_0c1c309a(uVar1,0x14,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1bc880();
  return;
}


