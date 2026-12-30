// FUN_0c2fba2c @ 0xc2fba2c  (thumb)

undefined4 FUN_0c2fba2c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  FUN_0c2f9314();
  FUN_0c2f638c();
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  uVar1 = FUN_0c1e828c(unaff_r8 + 8);
  *(undefined4 *)(unaff_r4 + 0xb0) = uVar1;
  _timeoutHandlers(unaff_r4 + 0x2c,uVar1);
  *(undefined4 *)(unaff_r5 + 0x3c) = 0;
  FUN_0c2f7c38();
  FUN_0c2f93a0();
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}


