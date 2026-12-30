// FUN_0c230720 @ 0xc230720  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230720(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  
  push_cqueue();
  unaff_r4[4] = unaff_r6;
  FUN_0c1bafe2();
  FUN_0c1bba44(unaff_r4[4]);
  uVar1 = FUN_0c3beedc();
  *unaff_r4 = uVar1;
  uVar2 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c3c8384(uVar1,uVar2,0x2c7af0ac);
  FUN_0c3c82c8(*unaff_r4);
  uVar2 = *unaff_r4;
  uVar1 = FUN_0c2f3b20(0x200ca500);
  FUN_0c3c8384(uVar2,uVar1,0x2c64bb12,0x2c63643d);
  FUN_0c3c82c8(*unaff_r4);
  FUN_0c1bafe2(*unaff_r4,2);
  FUN_0c1bba44(*unaff_r4);
  uVar1 = FUN_0c1debbc();
  unaff_r4[1] = uVar1;
  get_connect_state();
  close_audio_opus(unaff_r4[1]);
  FUN_0c1c308a(unaff_r4[1],2);
  FUN_0c1c303a(unaff_r4[1],0xff999999);
  uVar2 = unaff_r4[1];
  uVar1 = FUN_0c0645e0(_FUN_0c23083c);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1baf58(unaff_r4[1],0x12a,0x27d1);
  get_connect_state(unaff_r4[1]);
  watch_sport_swim_outdoor(unaff_r4[1],unaff_r4[3],0xe);
  uVar1 = FUN_0c1da288(&UNK_0c2b2ef5,*(undefined2 *)((int)unaff_r4 + 0x32),0);
  unaff_r4[5] = uVar1;
  return;
}


