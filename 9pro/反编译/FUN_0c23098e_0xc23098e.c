//  @ 0xc23098e  (thumb)

void FUN_0c23098e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = func_0x0c3c8910();
  iVar2 = func_0x0c3db60c(0x190001);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6a2036,0x2c6b6236,0x2c6a4163);
    FUN_0c22e9cc();
  }
  else {
    func_0x0c06b0e8(6,0x2c6952fc,0x2c6b6236,0x2c6a4163);
    if (((*(int *)(iVar3 + 8) == 1) && (iVar1 == 2)) && (cRam200cba76 != '\0')) {
      func_0x0c06b0e8(6,0x2c6a2177,0x2c6b6236,0x2c6a4163);
      if (iRam200cb944 != 0) {
        func_0x0c1d8698();
        iRam200cb944 = 0;
      }
      FUN_0c230310(0);
    }
  }
  return;
}


