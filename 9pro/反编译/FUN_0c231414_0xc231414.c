// FUN_0c231414 @ 0xc231414  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c231414(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200cbb00 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,___file_copy,0x2c6a426a,0x2c6a25a0);
  }
  else {
    FUN_0c22e9e4(0xc);
    iVar1 = FUN_0c3db5ce(0x230000,0x200a3028);
    if (iVar1 != 0) {
      FUN_0c3e36e8();
    }
    FUN_0c1c2cf2(iRam200cbb00);
    FUN_0c06b0e8(6,0x2c6a28b3,___file_copy,0x2c6a426a);
    if (iRam200cba70 != 0) {
      FUN_0c2313e0();
    }
    uVar2 = FUN_0c1deba0(iRam200cbb00);
    ingore_call_or_msg(uVar2,0x2c69ae4d);
    FUN_0c1bafe2(uVar2,2,0,0x59);
    uVar3 = FUN_0c1debbc(iRam200cbb00);
    FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
    FUN_0c1baf58(uVar3,0x130,0x32);
    get_connect_state(uVar3,2);
    uVar4 = FUN_0c0645e0(0x2c6a28d5);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1c308a(uVar3,2,0);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0x10);
    uVar2 = FUN_0c1debbc(iRam200cbb00);
    FUN_0c2eee14(uVar2,0x200c90b8,0x99,0);
    FUN_0c1b913a(uVar2,0x130);
    get_connect_state(uVar2,0);
    uVar4 = FUN_0c0645e0(0x2c6a28e6);
    vibrate_custom_timer_cb(uVar2,uVar4);
    FUN_0c1c308a(uVar2,2,0);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,6);
    uVar2 = lv_led(iRam200cbb00);
    FUN_0c1baf58(uVar2,0x144,0x50);
    FUN_0c1c309a(uVar2,0x28,0);
    FUN_0c3bdaba(uVar2,0xff222222);
    FUN_0c1bba44(uVar2,2);
    close_sync_timer(uVar2,&UNK_0c2b18d5,7,0);
    FUN_0c1bafe2(uVar2,2,0,0x18c);
    uVar2 = FUN_0c1debbc(uVar2);
    FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
    FUN_0c1efff6(uVar2);
    uVar3 = FUN_0c0645e0(0x2c6a28f7);
    vibrate_custom_timer_cb(uVar2,uVar3);
    get_connect_state(uVar2,2);
    FUN_0c3dca68(0x230000,5);
  }
  return;
}


