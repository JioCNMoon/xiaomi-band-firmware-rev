// FUN_0c231eac @ 0xc231eac  (thumb)

void FUN_0c231eac(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6a2cce,0x2c6a2d1d,0x2c6a47ec);
  if (param_2 == 0) {
    uVar3 = 0x2c77eb99;
  }
  else {
    if (param_3 != 0) {
      iRam200cbaf8 = param_2;
      FUN_0c1c2cf2(param_2);
      uVar3 = FUN_0c1deba0(param_2);
      ingore_call_or_msg(uVar3,0x2c6a2cef);
      FUN_0c1bafe2(uVar3,2,0,0x62);
      iVar1 = FUN_0c1debbc(param_2);
      FUN_0c2eee14(iVar1,0x200ba28c,0xff,0);
      FUN_0c1baf58(iVar1,0x130,0x27d1);
      FUN_0c1bafe2(iVar1,2,0,0xd6);
      vibrate_custom_timer_cb(iVar1,param_3);
      FUN_0c1c308a(iVar1,2,0);
      FUN_0c1bc880(iVar1);
      if (0x2d < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
        get_connect_state(iVar1,1);
        FUN_0c1baf58(iVar1,0x130,0x5a);
      }
      uVar3 = FUN_0c1debbc(param_2);
      FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
      FUN_0c1baf58(uVar3,0x130,0x4a);
      FUN_0c1c303a(uVar3,0xffe52c20,0);
      watch_sport_swim_outdoor(uVar3,iVar1,0xe,0,4);
      uVar2 = FUN_0c0645e0(0x2c6a2d16);
      vibrate_custom_timer_cb(uVar3,uVar2);
      FUN_0c1c308a(uVar3,2,0);
      uVar3 = lv_led(param_2);
      FUN_0c1baf58(uVar3,0x144,0x50);
      FUN_0c1bafe2(uVar3,2,0,0x18c);
      FUN_0c3bdaba(uVar3,0xff222222);
      osMessageQueueNew(uVar3);
      uVar2 = FUN_0c0645e0(0x2c695c60);
      FUN_0c3bdb78(uVar3,uVar2);
      uVar2 = async_cb();
      FUN_0c3bdb30(uVar3,uVar2);
      FUN_0c1bba44(uVar3,2);
      close_sync_timer(uVar3,&UNK_0c2b1e4d,7,0);
      return;
    }
    uVar3 = 0x2c67de8d;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a47ec,uVar3);
  return;
}


