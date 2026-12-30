// FUN_0c4a5d02 @ 0xc4a5d02  (thumb)

void FUN_0c4a5d02(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uRam20112e1d = param_3;
  FUN_0c9b6f1c(1);
  if (iRam20112e18 == 0) {
    FUN_0c130d20(6,0x2cbad228,0x2cbace98,0x2cd2570c);
  }
  else {
    *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 2;
  }
  bRam20112e10 = bRam20112e10 & 0xfd;
  uRam20112e1e = 0;
  if ((iRam20112dfc != 0) && (-1 < (int)((uint)bRam20112e10 << 0x1b))) {
    FUN_0c9b6f1c(1);
    if (iRam20112e18 == 0) {
      FUN_0c130d20(6,0x2cbad218,0x2cbace98,0x2cd257cc);
    }
    else {
      *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 2;
    }
    bRam20112e10 = bRam20112e10 | 0x10;
    func_0x0c4c8a30(iRam20112dfc);
    FUN_0c4a555c(iRam20112dfc);
    bRam20112e10 = bRam20112e10 & 0xef;
    return;
  }
  return;
}


