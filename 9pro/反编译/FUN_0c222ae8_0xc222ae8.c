// FUN_0c222ae8 @ 0xc222ae8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c222ae8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c06b0e8(6,0x2c69cb08,0x2c69c996,0x2c69e3ee);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69cb29,0x2c69c996,0x2c69e3ee);
  }
  else {
    (*(code *)*puRam200a1d40)(param_1,1);
    (*(code *)puRam200a1d40[1])(param_1,0);
    if (iRam200cb680 == 0) {
      iRam200cb680 = FUN_0c3cbc10(0x2c69cb4e);
    }
    if (iRam200cb680 != 0) {
      FUN_0c3cbc80(iRam200cb680,60000);
      FUN_0c3ccd04(iRam200cb680,2);
      FUN_0c3cbcc4(iRam200cb680,2);
      FUN_0c3cbd10(iRam200cb680,2);
      FUN_0c3ccd94(iRam200cb680,0xcc);
      FUN_0c3cc9fc(iRam200cb680,1);
    }
    uVar2 = FUN_0c1bf09c(param_2);
    puVar1 = _FUN_0c222d60;
    *_FUN_0c222d60 = uVar2;
    FUN_0c2f3a00();
    FUN_0c1c2f4a(*puVar1,0);
    FUN_0c1bbaba(*puVar1,0x10);
    FUN_0c1baf58(*puVar1,0x150,0x1e0);
    uVar2 = FUN_0c1bf09c(*puVar1);
    FUN_0c1c2f4a(uVar2,0);
    FUN_0c1bbaba(uVar2,0x10);
    FUN_0c1baf58(uVar2,0x150,0x114);
    FUN_0c1c2faa(uVar2,0);
    FUN_0c1bafe2(uVar2,2,0,0x1c);
    uVar3 = FUN_0c1debbc(uVar2);
    FUN_0c1b913a(uVar3,0x120);
    uVar4 = async_cb();
    FUN_0c1c303a(uVar3,uVar4,0);
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar3,uVar4,0);
    FUN_0c1c308a(uVar3,2,0);
    uVar4 = FUN_0c0645e0(0x2c69cb5d);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1bc880(uVar3);
    FUN_0c1efff6(uVar3);
    uVar3 = lv_led(*puVar1);
    uVar4 = FUN_0c0645e0(0x2c69cb70);
    FUN_0c3bdb78(uVar3,0x2c64bb12,uVar4);
    FUN_0c1baf58(uVar3,0x144,0x50);
    uVar4 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar3,uVar4);
    FUN_0c3bdaba(uVar3,0xff277af7);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0);
    close_sync_timer(uVar3,&UNK_0c29f6c9,7,0);
    uVar2 = lv_led(*puVar1);
    uVar4 = FUN_0c0645e0(0x2c69cb7f);
    FUN_0c3bdb78(uVar2,0x2c64bb12,uVar4);
    FUN_0c1baf58(uVar2,0x144,0x50);
    uVar4 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar2,uVar4);
    FUN_0c3bdaba(uVar2,0xff222222);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,8);
    close_sync_timer(uVar2,&UNK_0c2a2aa1,7,0);
    uVar3 = FUN_0c1bf09c(*puVar1);
    FUN_0c1b916c(uVar3,4);
    FUN_0c1c2f3a(uVar3,0xff000000,0);
    FUN_0c1c2faa(uVar3,0,0);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0);
  }
  return;
}


