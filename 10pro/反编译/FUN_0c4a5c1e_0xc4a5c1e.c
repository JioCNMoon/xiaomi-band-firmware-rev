// FUN_0c4a5c1e @ 0xc4a5c1e  (thumb)

void FUN_0c4a5c1e(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bRam20112e10 = bRam20112e10 & 0xfd | (byte)((param_3 & 1) << 1);
  uRam20112e1e = (undefined1)param_3;
  if ((iRam20112dfc != 0) && (-1 < (int)((uint)bRam20112e10 << 0x1b))) {
    FUN_0c9b6f1c(1);
    if (iRam20112e18 == 0) {
      FUN_0c130d20(6,0x2cbad218,0x2cbace98,0x2cd257cc,param_4);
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


