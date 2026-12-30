// FUN_0c24b328 @ 0xc24b328  (thumb)

void FUN_0c24b328(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  
  FUN_0c1baf58();
  FUN_0c0645e0(0x2c6ac920);
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  FUN_0c4350d0();
  FUN_0c247fc8(*unaff_r5);
  FUN_0c247f48(*unaff_r5);
  uVar1 = FUN_0c1deba0(*unaff_r5);
  ingore_call_or_msg(uVar1,0x2c6ac941);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2c6bb1,7,0);
  watch_sport_swim_outdoor(uVar1,uRam200cc6b0,0xe,0);
  uVar2 = FUN_0c268ed0(*unaff_r5);
  FUN_0c1baf58(uVar2,0x144,0x58);
  FUN_0c1c2f3a(uVar2,0xff4788ff,0);
  FUN_0c1c2f4a(uVar2,0xff,0);
  FUN_0c1c303a(uVar2,0xffffffff,0);
  uVar3 = FUN_0c0645e0(0x2c6ac975);
  FUN_0c3bdb78(uVar2,0x2c64bb12,uVar3);
  close_sync_timer(uVar2,&UNK_0c2c6bd9,4,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  return;
}


