// FUN_0c2611cc @ 0xc2611cc  (thumb)

void FUN_0c2611cc(undefined4 param_1)

{
  int unaff_r4;
  short sVar1;
  
  FUN_0c06b0e8(param_1,0x2c6b4e60,0x2c6bf31a,0x2c6b6dbf);
  sVar1 = *(short *)(unaff_r4 + 0x24) + -1;
  *(short *)(unaff_r4 + 0x24) = sVar1;
  if (sVar1 == 0) {
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      FUN_0c26081c();
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    }
    if (*(int *)(unaff_r4 + 0x20) != 0) {
      FUN_0c07bbb2();
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
    }
    FUN_0c070790();
  }
  return;
}


