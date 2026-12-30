// FUN_0c2bead4 @ 0xc2bead4  (thumb)

void FUN_0c2bead4(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  
  watch_sport_swim_outdoor(*unaff_r8);
  watch_sport_swim_outdoor(uRam200cf828,*unaff_r8,0xe,0);
  FUN_0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  check_support_language(uRam200cf8cc,0x2c7af0ac,*unaff_r4);
  check_support_language(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  FUN_0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  FUN_0c068350(0x200cfca2,0x80,uVar1,unaff_r4[3]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 8),0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0xc),uVar1);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  FUN_0c068350(0x200cfd38,0x80,uVar1,unaff_r4[5]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x18),0x200cfd38);
  if (unaff_r4[4] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x1c),uVar1);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  FUN_0c068350(0x200cf90a,0x80,uVar1,unaff_r4[7]);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x28),0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x2c),uVar1);
  return;
}


