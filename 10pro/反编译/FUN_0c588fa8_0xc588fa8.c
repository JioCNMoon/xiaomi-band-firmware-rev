// FUN_0c588fa8 @ 0xc588fa8  (thumb)

void FUN_0c588fa8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbdc4fc,0x2cbe0d38,0x2cd3bb08,param_4);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      FUN_0c130d20(3,0x2cbe0e70,0x2cbe0d38,0x2cd3bae8,param_4);
    }
    else {
      uRam2011e668 = 0;
      if (iRam2011e684 == 0) {
        iRam2011e684 = func_0x0c4c81e0(param_2,0);
        FUN_0c567cc0();
        func_0x0c4c83f0(iRam2011e684,&UNK_0c648851,0x24,0);
      }
      FUN_0c588a64(iRam2011e684);
    }
  }
  else {
    iVar1 = func_0x0c4c81d8(param_2);
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cbdc53c,0x2cbe0d38,0x2cd3bb08,param_4);
      uRam2011e668 = 0;
      FUN_0c588a64(iRam2011e684);
    }
  }
  func_0x0c4c8960(param_2,2);
  if (iRam2011e674 != 0) {
    func_0x0c4c8960(iRam2011e674,0x4000);
  }
  func_0x0c4c9570(param_2,&UNK_0c648975);
  func_0x0c4c83f0(param_2,&UNK_0c648975,4,0);
  return;
}


