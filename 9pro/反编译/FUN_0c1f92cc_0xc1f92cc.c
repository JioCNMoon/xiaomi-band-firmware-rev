// FUN_0c1f92cc @ 0xc1f92cc  (thumb)

void FUN_0c1f92cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 0x130005) {
    if (iRam200c9d5c != 0) {
      FUN_0c1d8698();
      iRam200c9d5c = 0;
    }
    FUN_0c06b0e8(6,0x2c68e445,0x2c68e09b,0x2c69109c,param_4);
    if (iRam200c9928 == 0) {
      iRam200c9928 = FUN_0c3cce60(0x20000006,0x2c68e09b);
    }
    if (iRam200c9cd0 != 0) {
      FUN_0c1c2cf2();
      iRam200c9cd0 = 0;
    }
    func_0x0c4349c0(0x200c9cd0,0,0x54);
    iRam200c9cd0 = iRam200c9d58;
    FUN_0c1f8df0(uRam200c9980,0);
  }
  return;
}


