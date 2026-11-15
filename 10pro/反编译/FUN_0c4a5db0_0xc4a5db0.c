// FUN_0c4a5db0 @ 0xc4a5db0  (FUN_0c3a2658)

byte FUN_0c4a5db0(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 8) != 'J') {
    return 0;
  }
  if ((bRam20112e10 & 2) == 0) {
    if ((bRam20112e10 & 1) == 0) {
      return bRam20112e10 & 1;
    }
    func_0x0c4a52fc(bRam20112e10 & 2);
  }
  else {
    bRam20112e10 = bRam20112e10 & 0xfd;
    uRam20112e1e = 0;
    if ((iRam20112dfc != 0) && (-1 < (int)((uint)bRam20112e10 << 0x1b))) {
      func_0x0c9b6f1c(1);
      if (iRam20112e18 == 0) {
        func_0x0c130d20(6,0x2cbad218,0x2cbace98,0x2cd257cc);
      }
      else {
        *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 2;
      }
      bRam20112e10 = bRam20112e10 | 0x10;
      func_0x0c4c8a30(iRam20112dfc);
      func_0x0c4a555c(iRam20112dfc);
      bRam20112e10 = bRam20112e10 & 0xef;
    }
  }
  return 1;
}


