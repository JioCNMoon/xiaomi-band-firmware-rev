// FUN_0c241acc @ 0xc241acc  (thumb)

void FUN_0c241acc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam200cc47c = 4;
  FUN_0c1c2cf2();
  FUN_0c3be6bc(param_1,1);
  optsId();
  iVar1 = FUN_0c1bf09c(param_1);
  FUN_0c1ba638();
  FUN_0c1baf58(iVar1,0x27d1);
  FUN_0c1bbaba(iVar1,0x10);
  uVar2 = FUN_0c1deba0(iVar1);
  ingore_call_or_msg(uVar2,0x2c6a97f8);
  FUN_0c1bafe2(uVar2,2,0);
  uVar3 = FUN_0c1debbc(iVar1);
  FUN_0c1b913a(uVar3,0x130);
  FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6a9825);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1c308a(uVar3,2,0);
  get_connect_state(uVar3,0);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0x10);
  uVar2 = FUN_0c1debbc(iVar1);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c2eee14(uVar2,0x200ba28c,0x99,0);
  uVar4 = FUN_0c0645e0(0x2c6a983e);
  vibrate_custom_timer_cb(uVar2,uVar4);
  FUN_0c1c308a(uVar2,2,0);
  get_connect_state(uVar2,0);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,4);
  FUN_0c1bc880(iVar1);
  uVar2 = lv_led(param_1);
  FUN_0c1baf58(uVar2,0x144,0x50);
  FUN_0c3bdaba(uVar2,0xff222222);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c2be663,7,0);
  uVar3 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar3,0x114);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6a9857);
  vibrate_custom_timer_cb(uVar3,uVar4);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  FUN_0c1bafe2(uVar3,9,0);
  iVar5 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  if (iVar5 < 0x174) {
    FUN_0c1bafe2(iVar1,2,0,(int)(short)((short)(0x174 - iVar5 >> 1) + 8));
    FUN_0c1bafe2(uVar2,5,0,0xfffffffc);
  }
  else {
    FUN_0c1bafe2(iVar1,2,0,8);
    watch_sport_swim_outdoor(uVar2,iVar1,0xe,0,0x10);
  }
  return;
}


