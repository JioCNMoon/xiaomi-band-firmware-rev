//  @ 0xc2c5218  (thumb)

void FUN_0c2c5218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c121988(*(int *)(param_1 + 0xc),1,param_3,param_4,param_4);
    }
    func_0x0c1d8698(param_1);
    return;
  }
  if (0x12 < iRam200d0050) {
    if (iRam200d0050 == 0x13) {
      func_0x0c3cc990(0x2c6da263);
    }
    if (iRam200cffe8 != 0) {
      func_0x0c3b5ca0();
      iRam200cffe8 = 0;
    }
    iRam200d0050 = 0;
    FUN_0c2c4978();
  }
  return;
}


