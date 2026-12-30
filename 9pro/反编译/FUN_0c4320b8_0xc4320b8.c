// FUN_0c4320b8 @ 0xc4320b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4320b8(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  
  ingore_call_or_msg();
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200ceb60,0xcc,0);
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar3 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(unaff_r7 + 8,0xf,_alarm_disable_light_sleep,uVar3);
  vibrate_custom_timer_cb(uVar2,unaff_r7 + 8);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2);
  return;
}


