// FUN_0c29f16c @ 0xc29f16c  (thumb)

void FUN_0c29f16c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c068350(unaff_r7 + 0x24,0x10,param_1,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb();
  iVar1 = watch_stress();
  if (iVar1 == 1) {
    FUN_0c1bafe2();
  }
  else {
    FUN_0c1bafe2();
  }
  FUN_0c1bafe2();
  return;
}


