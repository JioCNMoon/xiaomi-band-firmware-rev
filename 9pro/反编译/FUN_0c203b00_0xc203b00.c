// FUN_0c203b00 @ 0xc203b00  (thumb)

void FUN_0c203b00(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  char *unaff_r8;
  
  if (in_r3 != 0) {
    uVar1 = func_0x0c434888();
    if (uVar1 == unaff_r4) {
      unaff_r4 = (uint)(*unaff_r8 == '0');
    }
    else {
      unaff_r4 = 0;
    }
  }
  FUN_0c06b0e8(4,0x2c69356e,0x2c68a8b2,0x2c6948f5);
  if (unaff_r4 == 1) {
    uVar3 = FUN_0c1debbc(*unaff_r5);
    FUN_0c1baf58(uVar3,0x144,0x27d1);
    FUN_0c1bafe2(uVar3,2,0,0x80);
    FUN_0c1c2f4a(uVar3,0,0);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    uVar2 = FUN_0c2f3b20(0x200c9c94);
    FUN_0c1c305a(uVar3,uVar2,0);
    FUN_0c1c308a(uVar3,2,0);
    uVar2 = FUN_0c0645e0(0x2c6935d4);
    vibrate_custom_timer_cb(uVar3,uVar2);
    uVar2 = lv_led(*unaff_r5);
    FUN_0c1baf58(uVar2,0x144,0x58);
    FUN_0c1c309a(uVar2,100,0);
    FUN_0c1c2f3a(uVar2,0xff4788ff,0);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
    FUN_0c1c303a(uVar2,0xffffffff,0);
    uVar3 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar2,uVar3,0);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1c304a(uVar2,0xff,0);
    uVar3 = FUN_0c0645e0(0x2c6935c1);
    FUN_0c3bdb78(uVar2,uVar3);
  }
  else {
    uVar2 = FUN_0c1debbc(*unaff_r5);
    FUN_0c1baf58(uVar2,0x144,0x27d1);
    FUN_0c1bafe2(uVar2,2,0,0x5f);
    FUN_0c1c2f4a(uVar2,0);
    FUN_0c1c303a(uVar2,0xffffffff,0);
    uVar3 = FUN_0c2f3b20(0x200c9c94);
    FUN_0c1c305a(uVar2,uVar3,0);
    FUN_0c1c308a(uVar2,2,0);
    uVar3 = FUN_0c0645e0(0x2c691f06);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c06b0e8(4,0x2c69358c,0x2c68a8b2,0x2c6948f5);
    uVar1 = func_0x0c434888(0x200ca311);
    if (uVar1 < 9) {
      FUN_0c06b0e8(4,0x2c6935a4,0x2c68a8b2,0x2c6948f5);
      uVar3 = FUN_0c3beedc(*unaff_r5);
      uVar4 = FUN_0c2f3b20(0x200ca508);
      FUN_0c3c8384(uVar3,uVar4,0x2c64bb12,0x2c6935b7);
      uVar4 = FUN_0c2f3b20(0x200ca508);
      FUN_0c3c8384(uVar3,uVar4,0x2c64bb12,0x200ca311);
    }
    else {
      uVar3 = FUN_0c1debbc(*unaff_r5);
      FUN_0c1baf58(uVar3,0x140,0x27d1);
      check_support_language(uVar3,0x2c6935bb,0x200ca311);
      uVar4 = FUN_0c2f3b20(0x200c9088);
      FUN_0c1c305a(uVar3,uVar4,0);
      get_connect_state(uVar3,1);
    }
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    uVar2 = lv_led(*unaff_r5);
    FUN_0c1baf58(uVar2,0x144,0x58);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
    FUN_0c1c309a(uVar2,100,0);
    FUN_0c1c2f3a(uVar2,0xff4788ff,0);
    FUN_0c1c303a(uVar2,0xffffffff,0);
    uVar3 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar2,uVar3,0);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1c304a(uVar2,0xff,0);
    uVar3 = FUN_0c0645e0(0x2c6935c1);
    FUN_0c3bdb78(uVar2,uVar3);
  }
  close_sync_timer(uVar2,&UNK_0c284d61,7,0);
  return;
}


