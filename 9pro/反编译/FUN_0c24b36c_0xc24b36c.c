// FUN_0c24b36c @ 0xc24b36c  (thumb)

void FUN_0c24b36c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  FUN_0c1bba44();
  close_sync_timer();
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c268ed0(*unaff_r5);
  FUN_0c1baf58(uVar1,0x144,0x58);
  FUN_0c1c2f3a(uVar1,0xff4788ff,0);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar2 = FUN_0c0645e0(0x2c6ac975);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  close_sync_timer(uVar1,&UNK_0c2c6bd9);
  watch_sport_swim_outdoor(uVar1);
  return;
}


