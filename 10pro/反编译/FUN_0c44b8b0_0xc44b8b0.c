// FUN_0c44b8b0 @ 0xc44b8b0  (FUN_0c3a2658)

void FUN_0c44b8b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [5];
  
  cVar1 = cRam20110110;
  if (iRam20110124 != 0) {
    if (cRam20110110 != '\0') {
      func_0x0c130d20(6,0x2cb9852c,0x2cb9859c,0x2cd1f584,param_1);
      return;
    }
    aiStack_28[0] = func_0x0c4c9448(iRam20110124,0,0x28);
    if (aiStack_28[0] != 0) {
      func_0x0c5337c0();
      func_0x0c4c8720(iRam20110124,0,0);
      cRam20110120 = cVar1;
    }
    func_0x0c4c8960(iRam20110124,1);
    func_0x0c4c91b0(uRam20110128,1);
    iVar3 = param_1;
    func_0x0c130d20(6,0x2cb98560,0x2cb9859c,0x2cd1f584,param_1);
    iVar2 = func_0x0c44b860();
    if ((iVar2 != 0) && (param_1 == 2)) {
      func_0x0c130d20(6,0x2cb98584,0x2cb98d18,0x2cd1f584,iVar3);
      if (iRam20110154 != 0) {
        func_0x0c4c9420(iRam20110154,0);
        func_0x0c141fe0(4,aiStack_28);
        func_0x0c9e4368(0x23,aiStack_28[0] - iRam201100e8,uRam201100f8,uRam201100fc,
                        aiStack_28[0] - iRam201100e8);
      }
      if (iRam20110168 != 0) {
        func_0x0c4c9420(iRam20110168,0x1e0,0);
        func_0x0c141fe0(4,aiStack_28);
        func_0x0c9e4368(0x11,aiStack_28[0] - iRam201100e8,uRam201100f8,uRam201100fc,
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


