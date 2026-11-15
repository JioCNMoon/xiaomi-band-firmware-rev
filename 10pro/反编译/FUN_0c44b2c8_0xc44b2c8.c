// FUN_0c44b2c8 @ 0xc44b2c8  (FUN_0c3a2658)

void FUN_0c44b2c8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  int aiStack_20 [4];
  
  if ((iRam20110174 != 0) && (iRam20110168 != 0)) {
    func_0x0c4c8768(iRam20110174,auStack_30);
    func_0x0c4c8768(iRam20110168,aiStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,aiStack_20,0);
    if ((iVar1 != 0) && (iRam20110168 != 0)) {
      func_0x0c4c9420(iRam20110168,0x1e0,param_1);
      func_0x0c141fe0(4,aiStack_20);
      func_0x0c9e4368(0x11,aiStack_20[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                      aiStack_20[0] - iRam201100e8);
    }
  }
  if ((iRam20110160 != 0) && (iRam20110154 != 0)) {
    func_0x0c4c8768(iRam20110160,auStack_30);
    func_0x0c4c8768(iRam20110154,aiStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,aiStack_20,0);
    if (iVar1 != 0) {
      func_0x0c458340();
      if (iRam20110154 != 0) {
        func_0x0c4c9420(iRam20110154,0,param_1);
        func_0x0c141fe0(4,aiStack_20);
        func_0x0c9e4368(0x23,aiStack_20[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                        aiStack_20[0] - iRam201100e8);
      }
    }
  }
  if ((iRam2011014c != 0) && (iRam20110140 != 0)) {
    func_0x0c4c8768(iRam2011014c,auStack_30);
    func_0x0c4c8768(iRam20110140,aiStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,aiStack_20,0);
    if (iVar1 != 0) {
      func_0x0c444be8();
      if (iRam20110140 != 0) {
        func_0x0c4c9508(iRam20110140,0x150,param_1);
      }
    }
  }
  if ((iRam20110138 != 0) && (iRam2011012c != 0)) {
    func_0x0c4c8768(iRam20110138,auStack_30);
    func_0x0c4c8768(iRam2011012c,aiStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,aiStack_20,0);
    if ((iVar1 != 0) && (iRam2011012c != 0)) {
      func_0x0c4c9508(iRam2011012c,0,param_1);
      return;
    }
  }
  return;
}


