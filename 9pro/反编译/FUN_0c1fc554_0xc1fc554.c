// FUN_0c1fc554 @ 0xc1fc554  (thumb)

void FUN_0c1fc554(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  FUN_0c06b0e8(4,0x2c647eda,0x2c68a8b2,0x2c691433);
  iVar3 = iRam200c9e74;
  if (iRam200c9e74 == 0) {
    uVar1 = 3;
    uVar4 = 0x2c68fa65;
  }
  else {
    FUN_0c1c2cf2(iRam200c9e74);
    if (iRam200c9e78 != 0) {
      FUN_0c06b0e8(4,0x2c68f5b0,0x2c68a8b2,0x2c691433);
      FUN_0c3cbcc4(iRam200c9e78,2);
      FUN_0c3cbd10(iRam200c9e78,2);
      FUN_0c3cc9fc(iRam200c9e78,0);
    }
    FUN_0c1fbc68(3);
    uRam200c9edc = 1;
    uRam200c9ee4 = 0;
    uRam200c9ee0 = 0;
    FUN_0c200324();
    uVar1 = FUN_0c1bf09c(iVar3);
    FUN_0c2f3ac0();
    FUN_0c1f0074(uVar1,0,0);
    FUN_0c1baf58(uVar1,(int)(short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)),
                 0x27d1);
    uVar4 = FUN_0c1debbc(uVar1);
    FUN_0c1baf58(uVar4,0x144,0x27d1);
    FUN_0c1c2f4a(uVar4,0,0);
    FUN_0c1c303a(uVar4,0xffffffff,0);
    uVar2 = FUN_0c2f3b20(0x200c9c94);
    FUN_0c1c305a(uVar4,uVar2,0);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c1c304a(uVar4,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c68fa7b);
    check_support_language(uVar4,0x2c64bb12,uVar2);
    get_connect_state(uVar4,3);
    FUN_0c1bafe2(uVar4,2,0,0x24);
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfb);
    FUN_0c471dd4(&uStack_118);
    iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa91);
    if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa97), iVar3 == 0)) {
      FUN_0c1bafe2(uVar4,2,0,0x24);
    }
    uVar2 = FUN_0c1debbc(uVar1);
    FUN_0c1baf58(uVar2,0x144,0x27d1);
    watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,8);
    uVar4 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(uVar2,uVar4,0);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1c304a(uVar2,0xff,0);
    uVar4 = FUN_0c0645e0(0x2c68fa9d);
    vibrate_custom_timer_cb(uVar2,uVar4);
    uVar4 = lv_led(uVar1);
    FUN_0c1baf58(uVar4,0x144,0x58);
    watch_sport_swim_outdoor(uVar4,uVar2,0xe,0,0x18);
    FUN_0c1c309a(uVar4,100,0);
    FUN_0c1c2f3a(uVar4,0xff4788ff,0);
    FUN_0c1c303a(uVar4,0xffffffff,0);
    uVar2 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar4,uVar2,0);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c1c304a(uVar4,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c693468);
    FUN_0c3bdb78(uVar4,uVar2);
    close_sync_timer(uVar4,&UNK_0c2770d9,0);
    FUN_0c1c2efa(uVar1,0x24,0);
    FUN_0c4e1d9c();
    FUN_0c06b0e8(4,0x2c68faab,0x2c68a8b2,0x2c691433);
    FUN_0c200ac0(0);
    FUN_0c06b0e8(4,0x2c68ef78,0x2c68a8b2,0x2c691433,uRam200c9978);
    uRam200c9978 = 1;
    FUN_0c06b0e8(4,0x2c68fac7,0x2c68a8b2,0x2c691433,1);
    uRam200c9a80 = 0;
    bg_img_opa(0x1e0001,0,1);
    uVar1 = 4;
    uVar4 = 0x2c648f93;
  }
  FUN_0c06b0e8(uVar1,uVar4,0x2c68a8b2,0x2c691433);
  return;
}


