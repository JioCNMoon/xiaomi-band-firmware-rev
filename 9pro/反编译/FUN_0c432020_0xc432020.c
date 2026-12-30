// FUN_0c432020 @ 0xc432020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c432020(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c2eee14();
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  uVar2 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(unaff_r7 + 8,0xf,_alarm_disable_light_sleep,uVar2);
  vibrate_custom_timer_cb(param_1,unaff_r7 + 8);
  FUN_0c1c308a(param_1,2);
  watch_sport_swim_outdoor(param_1);
  return;
}


