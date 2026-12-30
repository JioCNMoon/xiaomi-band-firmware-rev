// FUN_0c2de7b8 @ 0xc2de7b8  (thumb)

void FUN_0c2de7b8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  FUN_0c1def2c(param_1,0x100);
  FUN_0c44f140(*(undefined4 *)(unaff_r7 + 4),0xff999999);
  FUN_0c44f130(*(undefined4 *)(unaff_r7 + 4),0xff);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  uVar2 = FUN_0c0645e0(0x2c6e568f);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c073c();
  watch_sport_swim_outdoor();
  FUN_0c47c41c();
  return;
}


