// FUN_0c82c3b8 @ 0xc82c3b8  (thumb)

void FUN_0c82c3b8(undefined4 param_1,int param_2)

{
  FUN_0ca4ef40(6,0,0x2ccb221c,0x2ccb1358,0x2cded174);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb223c,0x2ccb1358,0x2cded174);
  }
  else {
    if (iRam201157a0 != 0) {
      uRam20115790 = 1;
      (**(code **)(iRam201157a0 + 0x18))();
    }
    if (iRam20115838 == 0) {
      iRam20115838 = func_0x0c595bb0(param_2);
      FUN_0c909258();
      func_0x0c5964b8(iRam20115838,0x10);
      func_0x0c596248(iRam20115838,0x150,0x1e0);
    }
    else {
      func_0x0c5963f0(iRam20115838,param_2);
      func_0x0c5964b8(iRam20115838,1);
      FUN_0ca4ef40(6,0,0x2ccb2258,0x2ccb1358,0x2cded174);
    }
    if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82c41c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam201157a0 + 0x118))(iRam201157a0,iRam20115838);
      return;
    }
  }
  return;
}


