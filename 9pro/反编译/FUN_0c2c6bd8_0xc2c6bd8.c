// FUN_0c2c6bd8 @ 0xc2c6bd8  (thumb)

void FUN_0c2c6bd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x10);
  uStack00000004 = param_4;
  FUN_0c068350(unaff_r7 + 0x38,0x400,param_1,*(undefined4 *)(unaff_r7 + 0x14));
  vibrate_custom_timer_cb();
  return;
}


