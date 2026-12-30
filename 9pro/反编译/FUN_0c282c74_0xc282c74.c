// FUN_0c282c74 @ 0xc282c74  (thumb)

void FUN_0c282c74(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  
  vibrate_custom_timer_cb();
  sVar1 = *(short *)(unaff_r5 + 0x1a);
  sVar2 = *(short *)(unaff_r5 + 0x16);
  uVar3 = lv_led();
  if ((short)((sVar1 + 1) - sVar2) < 0xdd) {
    FUN_0c1baf58(uVar3,0x144,0x50);
    FUN_0c3bdaba(uVar3,0xff222222);
    FUN_0c1c309a(uVar3,100,0);
    FUN_0c1f0074(uVar3,0x16);
    uVar4 = FUN_0c0645e0(0x2c6c0dc8);
    FUN_0c3bdb78(uVar3,uVar4);
    uVar4 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar3,uVar4);
    FUN_0c3bdb30(uVar3,0xffffffff);
  }
  else {
    FUN_0c1baf58(uVar3,0x144,0x50);
    FUN_0c3bdaba(uVar3,0xff222222);
    FUN_0c1c309a(uVar3,100,0);
    FUN_0c1f0074(uVar3,0x16);
    uVar4 = FUN_0c0645e0(0x2c6c0dc8);
    FUN_0c3bdb78(uVar3,uVar4);
    uVar4 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar3,uVar4);
    FUN_0c3bdb30(uVar3,0xffffffff);
  }
  watch_sport_swim_outdoor(uVar3);
  close_sync_timer(uVar3,&UNK_0c301ed5,7,0);
  return;
}


