// FUN_0c3c3ea0 @ 0xc3c3ea0  (thumb)

void FUN_0c3c3ea0(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined4 uVar1;
  
  bRam2010b33b = FUN_0c686e7c(((float)(longlong)(int)((uint)*(byte *)(param_1 + 0x20f) * 5) +
                              (float)(longlong)(param_3 << 2) + (float)(longlong)param_4 + 0.0) /
                              (float)(longlong)
                                     (int)((uint)*(byte *)(param_1 + 0x20f) + param_3 + param_2));
  sRam2010b334 = sRam2010b334 + 1;
  if (bRam2010b33b < 3) {
    bRam2010b33b = 3;
  }
  *(undefined4 *)(unaff_r4 + 0x208) = 0;
  *(undefined4 *)(unaff_r4 + 0x20c) = 0;
  FUN_0c130d20(7,0x2cb7bc10,0x2cb7bbbc);
  uVar1 = *(undefined4 *)(unaff_r4 + 0xa0);
  FUN_0c67e7f8(*(undefined4 *)(unaff_r4 + 0x98),*(undefined4 *)(unaff_r4 + 0x9c),1000,0);
  FUN_0c130d20(7,0x2cb7bc2c,0x2cb7bbbc,uVar1);
  return;
}


