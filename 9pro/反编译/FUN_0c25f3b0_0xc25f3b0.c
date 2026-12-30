// FUN_0c25f3b0 @ 0xc25f3b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25f3b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  FUN_0c2eee14();
  FUN_0c1c308a();
  get_connect_state();
  FUN_0c0645e0(0x2c6b3043);
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  FUN_0c1bc880();
  if (0xb4 < (short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16))) {
    FUN_0c2eee14();
  }
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6b3059);
  FUN_0c1bafe2(uVar1,2,0,0x1d6);
  uVar2 = FUN_0c1debbc();
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c434f78(uVar2,0x4a);
  FUN_0c2eee14(uVar2,0x200ca520,0x99,0);
  uVar3 = FUN_0c0645e0(0x2c6b307c);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xb,0);
  if (cRam200bd27b == '\0') {
    uVar1 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar1,0xb4,0x46);
    FUN_0c1c2f4a(uVar1,0,0);
    FUN_0c1f0074(uVar1,0,0);
    FUN_0c1c2faa(uVar1,0,0);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2dc359,4,0);
    FUN_0c1bafe2(uVar1,2,0,0);
  }
  else {
    FUN_0c06b0e8(4,0x2c6b3090,0x2c6655dc,0x2c6b42d7);
  }
  FUN_0c25f104(*unaff_r6);
  uVar3 = *unaff_r6;
  uVar1 = FUN_0c0645e0(_FUN_0c25f598);
  uVar1 = FUN_0c2580d0(uVar3,uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x2d6);
  close_sync_timer(uVar1,&UNK_0c2d9201,7,0);
  uVar2 = FUN_0c0645e0(0x2c6ae0de);
  uVar2 = FUN_0c2580d0(uVar3,uVar2);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  close_sync_timer(uVar2,&UNK_0c2d9201,7,1);
  FUN_0c1c2efa(uVar3,0x20,0);
  FUN_0c25813c(*unaff_r6);
  return;
}


