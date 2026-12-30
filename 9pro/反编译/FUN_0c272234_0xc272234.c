// FUN_0c272234 @ 0xc272234  (thumb)

void FUN_0c272234(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    uVar3 = FUN_0c3c83e0();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar3;
    FUN_0c3c83fc();
  }
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x28) = uVar3;
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x28),0xffffffff,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x28),0xe4);
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x28),3);
  }
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
    uVar4 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x2c),0xffaaaaaa,*(undefined4 *)(unaff_r7 + 4));
  }
  if (*(int *)(unaff_r4 + 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r4 + 0x30) = uVar3;
    uVar4 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar3,uVar4,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x30),0xffaaaaaa,*(undefined4 *)(unaff_r7 + 4));
    if ((unaff_r11 != 0) || (cRam200c9008 == '\x11')) {
      FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x30),0);
    }
  }
  FUN_0c3c83fc(*(undefined4 *)(unaff_r4 + 0x24));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x2c));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x30));
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x2c),0x27d1);
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x30),0x27d1);
  sVar1 = FUN_0c272180();
  sVar2 = FUN_0c272180();
  FUN_0c43401c();
  if ((short)(sVar1 + sVar2 + 8) < 0xe5) {
    FUN_0c1b916c();
    FUN_0c434002();
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),4,0x4c,0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x2c),0x15,8);
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),1,0);
  }
  else {
    FUN_0c1b916c();
    FUN_0c434002();
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x2c),0xe4);
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x2c),3);
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x30),0xe4);
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x30),3);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),4,0x4c,0);
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),1,0);
    watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x30),10,0)
    ;
  }
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),1,0x4c,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x24),7,0);
  FUN_0c1bbaba();
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  FUN_0c1c309a();
  return;
}


