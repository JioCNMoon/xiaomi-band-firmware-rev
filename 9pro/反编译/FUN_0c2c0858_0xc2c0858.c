// FUN_0c2c0858 @ 0xc2c0858  (thumb)

void FUN_0c2c0858(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200cf818 == 0) {
    iRam200cf818 = FUN_0c1f0028(0x1e,0x2c6d85b1,param_3,0,param_4);
  }
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c6cd1f5,0x2c6cd16f,0x2c6d9bf8);
  }
  else if (bRam200cf7f8 != param_1) {
    if (bRam200cf7f8 != 0) {
      FUN_0c2c080c();
    }
    bRam200cf7f8 = (byte)param_1;
    FUN_0c1f1558(iRam200cf818);
  }
  return;
}


