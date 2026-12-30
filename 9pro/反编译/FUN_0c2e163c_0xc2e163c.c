// FUN_0c2e163c @ 0xc2e163c  (thumb)

void FUN_0c2e163c(undefined4 param_1)

{
  int *unaff_r4;
  
  vibrate_custom_timer_cb(param_1,0x200ca6d0);
  if (*unaff_r4 != 0) {
    check_support_language(*unaff_r4,0x2c64bb12);
  }
  FUN_0c06b0e8(6,0x2c6e63ac,0x2c6e6851,0x2c6e8637);
  if (iRam200d0e40 != 0) {
    FUN_0c1d8698();
    iRam200d0e40 = 0;
  }
  iRam200d0e40 = FUN_0c1da288(&UNK_0c36266d,1000,0);
  (*(code *)*puRam200a1d40)();
  return;
}


