// FUN_0c194ff8 @ 0xc194ff8  (thumb)

void FUN_0c194ff8(int param_1)

{
  int iVar1;
  
  iVar1 = iRam2011695c;
  if ((iRam2011695c == 0) && (iVar1 = param_1, param_1 == 0)) {
    func_0x0c195f24(3,0,0x2ccc08c0,0x2cca40b8,0x2cdf9a38);
  }
  else {
    iRam2011695c = iVar1;
    if (cRam201169da == '\0') {
      iVar1 = func_0x0c195f8c(iRam2011695c,0x201169dc,0x2cd93f6c,0x1c080ed1);
      if (iVar1 < 0) {
        func_0x0c195f24(3,0,0x2ccc087c,0x2cca40b8,0x2cdf9a38);
        return;
      }
      cRam201169da = 1;
      func_0x0c195f24(6,0,0x2ccc08a0,0x2cca40b8,0x2cdf9a38);
      return;
    }
    if (cRam201169d9 == '\0') {
      func_0x0c195f24(4,0,0x2ccc0858,0x2cca40b8,0x2cdf9a38);
      return;
    }
    uRam201169d8 = 1;
  }
  return;
}


