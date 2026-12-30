// FUN_0c2be86c @ 0xc2be86c  (thumb)

void FUN_0c2be86c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (param_3 == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x1c),uVar1);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,*(undefined1 *)(unaff_r4 + 7));
  FUN_0c068350(0x200cf90a,0x80,uVar1,*(undefined1 *)(unaff_r4 + 7));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r5 + 0x28),0x200cf90a);
  if (*(char *)(unaff_r4 + 6) == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(*(undefined4 *)(unaff_r5 + 0x2c),uVar1);
  return;
}


