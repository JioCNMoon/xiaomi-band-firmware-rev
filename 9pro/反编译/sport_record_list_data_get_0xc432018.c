// sport_record_list_data_get @ 0xc432018  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_record_list_data_get(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c2eee14(param_1,0x200ceb60,0xcc,0);
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar2 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(unaff_r7 + 8,0xf,_alarm_disable_light_sleep,uVar2);
  vibrate_custom_timer_cb(param_1,unaff_r7 + 8);
  FUN_0c1c308a(param_1,2,0);
  watch_sport_swim_outdoor(param_1);
  return;
}


