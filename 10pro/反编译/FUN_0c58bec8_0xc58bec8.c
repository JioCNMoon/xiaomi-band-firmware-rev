// FUN_0c58bec8 @ 0xc58bec8  (thumb)

void FUN_0c58bec8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    FUN_0c130d20(6,0x2cbe1514,0x2cbe1664,0x2cd3bc38);
    if (iRam2011e6d0 != 0) {
      if (iRam2011e6c8 != 0) {
        func_0x0c4c8de8(iRam2011e6c8);
        iRam2011e6c8 = 0;
      }
      func_0x0c4c8a30(iRam2011e6d0);
      if (iRam2011e6d8 != 0) {
        func_0x0c4c7aa8();
        iRam2011e6d8 = 0;
      }
      if (iRam2011e6d4 != 0) {
        func_0x0c4c7aa8();
        iRam2011e6d4 = 0;
      }
      FUN_0c5fa494(uRam2011e6bc);
      uRam2011e6bc = 0;
      FUN_0c5fa494(uRam2011e6b0);
      iVar1 = iRam2011e6d0;
      uRam2011e6b0 = 0;
      uVar2 = FUN_0c125c38(0x2cbe1878);
      FUN_0c40a6c4(iVar1,uVar2,0,0,0);
      uVar2 = __result_cb_notify_cb(iRam2011e6d0);
      FUN_0c58b6fc();
      FUN_0c58b368(uVar2);
      return;
    }
    FUN_0c130d20(3,0x2cbdbfd8,0x2cbe1664,0x2cd3bc38);
  }
  else if ((param_2 == 0x15) && (cRam2011e6ad == '\0')) {
    FUN_0c7a0608(&UNK_0c64b6d5);
    return;
  }
  return;
}


