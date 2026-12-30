// FUN_0c24f82c @ 0xc24f82c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24f82c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200cd16c;
  *_FUN_0c24f908 = 0;
  if (iVar1 != 0) {
    FUN_0c1c2784();
    iRam200cd16c = FUN_0c3be6a0(uRam200cd108);
  }
  FUN_0c1bba44(uRam200cd160,1);
  FUN_0c1bba44(uRam200cd164,1);
  FUN_0c1bba44(uRam200cd168,1);
  FUN_0c1bbaba(iRam200cd16c,1);
  uVar2 = FUN_0c1deba0(iRam200cd16c);
  ingore_call_or_msg(uVar2,0x2c6adfc6);
  watch_sport_swim_outdoor(uVar2,iRam200cd16c,2,0,0x9e);
  uVar2 = FUN_0c1debbc(iRam200cd16c);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1baf58(uVar2,0x130,0x27d1);
  uVar3 = FUN_0c0645e0(0x2c6adfee);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c308a(uVar2,2,0);
  get_connect_state(uVar2,0);
  watch_sport_swim_outdoor(uVar2,iRam200cd16c,2,0,0x112);
  if (iRam200cd31c != 0) {
    FUN_0c1d8698();
    iRam200cd31c = 0;
  }
  iRam200cd31c = FUN_0c1da288(&UNK_0c2d60dd,3000,0);
  return;
}


