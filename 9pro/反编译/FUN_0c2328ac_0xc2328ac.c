// FUN_0c2328ac @ 0xc2328ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2328ac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  FUN_0c1c2cf2(*unaff_r4);
  uRam200cba90 = FUN_0c1effe4(*unaff_r4);
  FUN_0c1bafe2(uRam200cba90,9,0);
  uVar1 = FUN_0c1debbc(*unaff_r4);
  FUN_0c1c303a(uVar1,_FUN_0c23293c,0);
  FUN_0c2eee14(uVar1,0x200cba9c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6a308a);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uVar1,uRam200cba90,0xe,0);
  if (iRam200cbb5c == 0) {
    iRam200cbb5c = FUN_0c1da288(&UNK_0c2b1e3d,10000);
  }
  return;
}


