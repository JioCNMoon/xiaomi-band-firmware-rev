// FUN_0c2e3190 @ 0xc2e3190  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e3190(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam200d0880 = 0;
  uRam200d0af5 = 0;
  uRam200d0b6e = uRam200d0af8;
  uRam200d0bac = param_2;
  FUN_0c2e3078();
  uRam200d07ac = FUN_0c3be6a0(param_2);
  uRam200d0b60 = FUN_0c3be6a0(param_2);
  uVar1 = FUN_0c3be6a0(param_2);
  *_FUN_0c2e3538 = uVar1;
  uRam200d0b5c = FUN_0c3be6a0(param_2);
  uRam200d08e8 = FUN_0c3be6a0(param_2);
  uRam200d0738 = FUN_0c3be6a0(param_2);
  if (iRam200d0ddc == 0) {
    iRam200d0ddc = bg_grad_stop(0x220002,&UNK_0c362e09,0);
  }
  FUN_0c1c2cf2(uRam200d07ac);
  FUN_0c3be6bc(uRam200d07ac,1);
  iVar2 = FUN_0c1bf09c(uRam200d07ac);
  FUN_0c1ba638();
  FUN_0c1baf58(iVar2,0x27d1);
  FUN_0c1bbaba(iVar2,0x10);
  uVar1 = FUN_0c1deba0(iVar2);
  ingore_call_or_msg(uVar1,0x2c69ae4d);
  FUN_0c1bafe2(uVar1,2,0);
  uVar3 = FUN_0c1debbc(iVar2);
  FUN_0c1b913a(uVar3,0x130);
  FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6e6c02);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1c308a(uVar3,2,0);
  get_connect_state(uVar3,0);
  watch_sport_swim_outdoor(uVar3,uVar1,0xe,0,0x10);
  uVar1 = FUN_0c1debbc(iVar2);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c2eee14(uVar1,0x200ba28c,0x99,0);
  uVar4 = FUN_0c0645e0(0x2c6e6c12);
  vibrate_custom_timer_cb(uVar1,uVar4);
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,0);
  watch_sport_swim_outdoor(uVar1,uVar3,0xe,0,4);
  FUN_0c1bc880(iVar2);
  uVar1 = lv_led(uRam200d07ac);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c35de99,7,0);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar3,0x114);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6e6c22);
  vibrate_custom_timer_cb(uVar3,uVar4);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  FUN_0c1bafe2(uVar3,9,0);
  iVar5 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
  if (iVar5 < 0x174) {
    FUN_0c1bafe2(iVar2,2,0,(int)(short)((short)(0x174 - iVar5 >> 1) + 8));
    FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  }
  else {
    FUN_0c1bafe2(iVar2,2,0,8);
    watch_sport_swim_outdoor(uVar1,iVar2,0xe,0,0x10);
  }
  FUN_0c2dd810();
  FUN_0c2ddea4();
  FUN_0c2dd96c();
  uVar1 = FUN_0c1debbc(uRam200d08e8);
  uVar3 = FUN_0c0645e0(0x2c6e6c31);
  vibrate_custom_timer_cb(uVar1,uVar3);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  FUN_0c1bafe2(uVar1,2,0,0x96);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  uVar1 = lv_led(uRam200d08e8);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar3 = FUN_0c0645e0(0x2c6e6c22);
  FUN_0c3bdb78(uVar1,uVar3);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1c309a(uVar1,0x28,0);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar3,0);
  close_sync_timer(uVar1,&UNK_0c35de85,7,0);
  FUN_0c1c2cf2(uRam200d0738);
  FUN_0c3be6bc(uRam200d0738,1);
  iVar2 = FUN_0c1bf09c(uRam200d0738);
  FUN_0c1ba638();
  FUN_0c1baf58(iVar2,0x27d1);
  FUN_0c1bbaba(iVar2,0x10);
  uVar1 = FUN_0c1deba0(iVar2);
  ingore_call_or_msg(uVar1,0x2c69ae4d);
  FUN_0c1bafe2(uVar1,2,0);
  uVar3 = FUN_0c1debbc(iVar2);
  FUN_0c1b913a(uVar3,0x130);
  FUN_0c2eee14(uVar3,0x200c90c0,0x99,0);
  uVar4 = FUN_0c0645e0(0x2c6e6c45);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1c308a(uVar3,2,0);
  get_connect_state(uVar3,0);
  watch_sport_swim_outdoor(uVar3,uVar1,0xe,0,0x10);
  FUN_0c1bc880(iVar2);
  uVar1 = lv_led(uRam200d0738);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c35de99,7,0);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar3,0x114);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6e6c22);
  vibrate_custom_timer_cb(uVar3,uVar4);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  FUN_0c1bafe2(uVar3,9,0);
  iVar5 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
  if (iVar5 < 0x174) {
    FUN_0c1bafe2(iVar2,2,0,(int)(short)((short)(0x174 - iVar5 >> 1) + 8));
    FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  }
  else {
    FUN_0c1bafe2(iVar2,2,0,8);
    watch_sport_swim_outdoor(uVar1,iVar2,0xe,0,0x10);
  }
  FUN_0c2e2cd8();
  return;
}


