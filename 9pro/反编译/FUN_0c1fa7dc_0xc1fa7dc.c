// FUN_0c1fa7dc @ 0xc1fa7dc  (thumb)

void FUN_0c1fa7dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  close_sync_timer();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0x144,0x58);
  watch_sport_swim_outdoor(uVar1);
  FUN_0c1c309a(uVar1,100,0);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c304a(uVar1,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c68ee17);
  FUN_0c3bdb78(uVar1,uVar2);
  close_sync_timer(uVar1,&UNK_0c277845,7,0);
  FUN_0c1c2efa();
  uRam200c9b80 = 1;
  return;
}


