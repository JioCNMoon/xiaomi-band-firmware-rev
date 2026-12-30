// FUN_0c2c6b94 @ 0xc2c6b94  (thumb)

void FUN_0c2c6b94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  watch_sport_swim_outdoor();
  get_connect_state();
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = uVar2;
  FUN_0c0712d4();
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x3fc);
  if (*unaff_r4 == '\x03') {
    uVar2 = 0x2c6da700;
    uVar1 = 0x2c6da719;
  }
  else {
    uVar2 = 0x2c6da731;
    uVar1 = 0x2c6da74a;
  }
  uVar2 = FUN_0c0645fa(uVar1,uVar2,unaff_r4[0x10]);
  FUN_0c068350(unaff_r7 + 0xe,0x400,uVar2,unaff_r7[5]);
  vibrate_custom_timer_cb();
  return;
}


