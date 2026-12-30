// FUN_0c2be8ec @ 0xc2be8ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2be8ec(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  if (0x25 < param_4) {
    param_3 = param_3 + 1;
  }
  if ((short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)) < 0x26) {
    if (param_3 == 0) goto LAB_0c2be7c2;
  }
  else {
    param_3 = param_3 + 1;
  }
  FUN_0c1baf58(*unaff_r6,0x148,(int)(short)((short)param_3 * 0x25 + 0x2b2));
LAB_0c2be7c2:
  FUN_0c2bc238();
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r6,0xe,0);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  puVar1 = _FUN_0c2be95c;
  FUN_0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  check_support_language(*puVar1,0x2c7af0ac,*unaff_r4);
  check_support_language(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  FUN_0c1bafe2(*puVar1,2,0,0xe0);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  FUN_0c068350(0x200cfca2,0x80,uVar2,unaff_r4[3]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 8),0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0xc),uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  FUN_0c068350(_FUN_0c2be974,0x80,uVar2,unaff_r4[5]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x18),_FUN_0c2be974);
  if (unaff_r4[4] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x1c),uVar2);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  FUN_0c068350(0x200cf90a,0x80,uVar2,unaff_r4[7]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x28),0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x2c),uVar2);
  return;
}


