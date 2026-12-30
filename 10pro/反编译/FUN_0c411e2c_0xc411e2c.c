// FUN_0c411e2c @ 0xc411e2c  (thumb)

void FUN_0c411e2c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uStack_20;
  
  FUN_0c130d20(6,0x2cb8d778,0x2cb8d6ac,0x2cd1b824);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb8d6ac,0x2cd1b824);
    return;
  }
  uRam2010dce0 = FUN_0c131664(0);
  uRam2010dcd8 = 0;
  uRam2010db10 = 0;
  FUN_0c41021c();
  iRam2010dcd4 = param_2;
  uRam2010dcd0 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uRam2010dcd0,0x14f,0x1df);
  func_0x0c4c9188(uRam2010dcd0,1,0,0);
  func_0x0c4c91b0(uRam2010dcd0,0x10);
  func_0x0c4c83f8(uRam2010dcd0,0,0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c8cb8(uRam2010dcd0,uStack_20,0);
  func_0x0c4c8770(uRam2010dcd0,0,0);
  func_0x0c4c7b10(uRam2010dcd0,0xf9ac1b,0);
  func_0x0c4c93c0(iRam2010dcd4,0x20,0);
  if (param_3 != 0) {
    if (iRam2010dcb8 != 0) {
      FUN_0c44a770();
    }
    iRam2010dcb8 = param_3;
    if (0 < iRam2010dcbc) {
      if (iRam2010dcb4 != 0) {
        func_0x0c4c8de8();
        iRam2010dcb4 = 0;
      }
      iRam2010dcb4 = func_0x0c4c8d58(iRam2010dcd4,0);
      if (iRam2010dcb4 != 0) {
        func_0x0c4c9188(iRam2010dcb4,1,0);
        func_0x0c4c7fa0(iRam2010dcb4,iRam2010dcb8);
      }
    }
  }
  iVar1 = FUN_0c411c20();
  if (iVar1 != 0) {
    if (iRam2010dcc4 == 0) {
      FUN_0c130d20(6,0x2cb8d7ac,0x2cb8d6ac,0x2cd1b7f8);
      iRam2010dcc4 = func_0x0c4c7a40(0x10);
      if (iRam2010dcc4 == 0) {
        FUN_0c130d20(3,0x2cb8d7d8,0x2cb8d6ac,0x2cd1b7f8);
        goto LAB_0c411f74;
      }
    }
    func_0x0c4c9520(iRam2010dcc4,0,0x10);
    uRam2010db18 = 1;
    uRam2010db80 = 1;
    uRam2010dbe8 = 1;
    uRam2010dc50 = 1;
    FUN_0c411738(uRam2010dcd0);
    return;
  }
LAB_0c411f74:
  exchange_impl();
  return;
}


