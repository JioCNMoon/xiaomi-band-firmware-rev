// deviceunreg @ 0xc44b8b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deviceunreg(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_28 [5];
  
  if (iRam20110124 != 0) {
    if (cRam20110110 != '\0') {
      FUN_0c130d20(6,0x2cb9852c,0x2cb9859c,0x2cd1f584,param_1);
      return;
    }
    aiStack_28[0] = func_0x0c4c9448(iRam20110124,0,0x28);
    if (aiStack_28[0] != 0) {
      FUN_0c5337c0();
      func_0x0c4c8720(iRam20110124,0,0);
      *_FUN_0c44b9b8 = 0;
    }
    func_0x0c4c8960(iRam20110124,1);
    func_0x0c4c91b0(uRam20110128,1);
    iVar2 = param_1;
    FUN_0c130d20(6,0x2cb98560,0x2cb9859c,0x2cd1f584,param_1);
    iVar1 = FUN_0c44b860();
    if ((iVar1 != 0) && (param_1 == 2)) {
      FUN_0c130d20(6,_FUN_0c44b9d4,0x2cb98d18,0x2cd1f584,iVar2);
      if (iRam20110154 != 0) {
        func_0x0c4c9420(iRam20110154,0);
        FUN_0c141fe0(4,aiStack_28);
        FUN_0c9e4368(0x23,aiStack_28[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                     aiStack_28[0] - iRam201100e8);
      }
      if (iRam20110168 != 0) {
        func_0x0c4c9420(iRam20110168,0x1e0,0);
        FUN_0c141fe0(4,aiStack_28);
        FUN_0c9e4368(0x11,aiStack_28[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                     aiStack_28[0] - iRam201100e8);
      }
      if (iRam20110140 != 0) {
        func_0x0c4c9508(iRam20110140,0x150,0);
      }
      if (iRam2011012c != 0) {
        func_0x0c4c9508(iRam2011012c,0);
      }
    }
  }
  return;
}


