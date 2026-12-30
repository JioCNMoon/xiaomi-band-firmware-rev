// FUN_0c2b216c @ 0xc2b216c  (thumb)

void FUN_0c2b216c(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  
  FUN_0c068350(unaff_r7 + 0x28,0x20,param_1,*(undefined4 *)(unaff_r7 + 4));
  uVar1 = FUN_0c0645fa(0x2c6d4527,0x2c6d4519);
  FUN_0c068350(unaff_r7 + 8,0x20,uVar1);
  uVar1 = FUN_0c0645e0(0x2c6d4534);
  FUN_0c068350(unaff_r7 + 0x48,0x80,uVar1,unaff_r7 + 0x28);
  vibrate_custom_timer_cb();
  return;
}


