// FUN_0c2e3504 @ 0xc2e3504  (thumb)

void FUN_0c2e3504(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  FUN_0c3bdaba();
  FUN_0c1bba44();
  close_sync_timer();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6e6c22);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,9,0);
  if ((short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16)) < 0x174) {
    FUN_0c1bafe2();
    FUN_0c1bafe2();
  }
  else {
    FUN_0c1bafe2();
    watch_sport_swim_outdoor();
  }
  FUN_0c2e2cd8();
  return;
}


