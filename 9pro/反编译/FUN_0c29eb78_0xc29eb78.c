// FUN_0c29eb78 @ 0xc29eb78  (thumb)

void FUN_0c29eb78(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200ceeec == 0) {
    iRam200ceeec = FUN_0c1f0028(0x21,0x2c6cba1f,param_3,0,param_4);
  }
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c6cd1f5,0x2c6cd16f,0x2c6cf5d0);
  }
  else if (bRam200ceeda != param_1) {
    if (bRam200ceeda != 0) {
      FUN_0c29eaa0();
    }
    bRam200ceeda = (byte)param_1;
    FUN_0c1f1558(iRam200ceeec);
  }
  return;
}


