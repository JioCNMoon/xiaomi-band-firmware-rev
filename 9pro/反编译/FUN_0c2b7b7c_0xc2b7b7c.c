// FUN_0c2b7b7c @ 0xc2b7b7c  (thumb)

void FUN_0c2b7b7c(undefined4 param_1)

{
  int *unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(*unaff_r4 + 0x34);
  FUN_0c068350(unaff_r7 + 0x48,0x100,param_1,*(undefined4 *)(*unaff_r4 + 0x38));
  vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + 0x28),unaff_r7 + 0x48);
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c06b0e8(6,0x2c6d1781,0x2c6d5ef8,0x2c6d754b);
    FUN_0c3c86a4();
  }
  return;
}


