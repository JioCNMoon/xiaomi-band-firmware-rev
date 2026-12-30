// FUN_0c2e160c @ 0xc2e160c  (thumb)

void FUN_0c2e160c(void)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r8;
  
  uRam200d0e44 = 0;
  func_0x0c4349c0();
  FUN_0c0bc7c4();
  iVar1 = func_0x0c434888();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6e6382,0x2c6e6851,0x2c6e8637);
  }
  else {
    FUN_0c06b0e8(6,0x2c6e639b,0x2c6e6851,0x2c6e8637);
  }
  if (*unaff_r8 != 0) {
    vibrate_custom_timer_cb(*unaff_r8,0x200ca6d0);
  }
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


