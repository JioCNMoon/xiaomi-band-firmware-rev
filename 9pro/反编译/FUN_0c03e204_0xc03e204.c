// FUN_0c03e204 @ 0xc03e204  (thumb)

undefined4 FUN_0c03e204(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int unaff_r4;
  
  if ((param_1 == 0) || (unaff_r4 = *(int *)(param_1 + 0x1c), unaff_r4 == 0)) {
    FUN_0c064b8a(0x2c5d91ba,0xd0,0,param_4,param_4);
  }
  sVar1 = *(short *)(unaff_r4 + 0x76) + -1;
  *(short *)(unaff_r4 + 0x76) = sVar1;
  if ((sVar1 == 0) && (*(char *)(unaff_r4 + 0x78) != '\0')) {
    if (*(int *)(unaff_r4 + 0x7c) != 0) {
      FUN_0c0707a4();
    }
    FUN_0c0707a4(unaff_r4);
  }
  return 0;
}


