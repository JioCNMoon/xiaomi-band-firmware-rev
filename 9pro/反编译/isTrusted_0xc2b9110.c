// isTrusted @ 0xc2b9110  (thumb)

void isTrusted(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    if (iRam200cf6d4 == 0) {
      func_0x0c06b0e8(3,0x2c6d6521,0x2c6d9425,0x2c6d6fa9);
    }
    else {
      func_0x0c1c2cf2();
      if (iRam200cf748 != 0) {
        func_0x0c1d8498();
        iRam200cf748 = 0;
      }
      FUN_0c2b8ed0(iRam200cf6d4);
    }
  }
  return;
}


