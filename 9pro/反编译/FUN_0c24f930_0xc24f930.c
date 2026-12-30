// FUN_0c24f930 @ 0xc24f930  (thumb)

void FUN_0c24f930(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200cd15f = 0;
  if (iRam200cd168 != 0) {
    FUN_0c1c2784();
    iRam200cd168 = FUN_0c3be6a0(uRam200cd108);
  }
  FUN_0c1bba44(uRam200cd160,1);
  FUN_0c1bba44(uRam200cd164,1);
  FUN_0c1bba44(uRam200cd16c,1);
  FUN_0c1bbaba(iRam200cd168,1);
  uVar1 = FUN_0c1deba0(iRam200cd168);
  ingore_call_or_msg(uVar1,0x2c6adfc6);
  watch_sport_swim_outdoor(uVar1,iRam200cd168,2,0,0x9e);
  uVar1 = FUN_0c1debbc(iRam200cd168);
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = FUN_0c0645e0(0x2c6ae002);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,0);
  watch_sport_swim_outdoor(uVar1,iRam200cd168,2,0,0x112);
  if (iRam200cd31c != 0) {
    FUN_0c1d8698();
    iRam200cd31c = 0;
  }
  iRam200cd31c = FUN_0c1da288(&UNK_0c2d60dd,3000,0);
  return;
}


