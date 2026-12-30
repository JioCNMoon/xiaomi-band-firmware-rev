// FUN_0c2fb994 @ 0xc2fb994  (thumb)

undefined4 FUN_0c2fb994(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r10;
  
  *(undefined4 *)(unaff_r10 + 0xc) = param_1;
  FUN_0c2f7c38();
  uVar1 = FUN_0c1e828c(unaff_r8 + 8);
  *(undefined4 *)(unaff_r4 + 0xb0) = uVar1;
  _timeoutHandlers(unaff_r4 + 0x2c,uVar1);
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  *(undefined4 *)(unaff_r4 + 0xb4) = 0;
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  FUN_0c2f92dc();
  FUN_0c2f9314();
  *(undefined2 *)(unaff_r5 + 0x3e) = 0;
  FUN_0c2f7c38();
  FUN_0c2f93a0();
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}


