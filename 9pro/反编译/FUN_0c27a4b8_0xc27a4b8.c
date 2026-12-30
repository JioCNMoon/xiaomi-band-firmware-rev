// FUN_0c27a4b8 @ 0xc27a4b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c27a4b8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1c305a();
  FUN_0c1c308a();
  get_connect_state();
  watch_sport_swim_outdoor();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0xf0,0x60);
  uVar2 = FUN_0c0645e0(0x2c6bd2b7);
  FUN_0c3bdb78(uVar1,_FUN_0c27a570,uVar2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1c2f3a(uVar1,0xff277af7,0);
  FUN_0c1c309a(uVar1,0x7fff,0);
  watch_sport_swim_outdoor(uVar1);
  close_sync_timer(uVar1,&UNK_0c2fe9d9,7);
  return;
}


