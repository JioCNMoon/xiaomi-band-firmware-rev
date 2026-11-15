//  @ 0xc3cd23c  (thumb)

void FUN_0c3cd23c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((bRam200ca379 == param_1) && (param_1 != 1)) {
    return;
  }
  bRam200ca379 = (byte)param_1;
  if (param_1 == 2) {
    if (cRam200ca378 == '\0') {
      uVar1 = uRam200ca36c;
      if (cRam200ca364 != '\0') {
        FUN_0c3cc398(uRam200ca404,param_2);
        FUN_0c3cc240();
        return;
      }
    }
    else {
      uVar1 = 600;
    }
  }
  else if (param_1 == 1) {
    FUN_0c3cc3e4();
    if (cRam200b5e40 == '\0') {
      uVar1 = 0x2c74fd19;
    }
    else {
      uVar1 = FUN_0c3c8a2c();
      func_0x0c06b0e8(6,0x2c74fcae,0x2c6be365,0x2c7508b1,uVar1);
      uVar2 = FUN_0c3c8a2c();
      func_0x0c2e79b0();
      if (0x4b < uVar2) {
        func_0x0c06b0e8(6,0x2c74fccb,0x2c6be365,0x2c7508b1,uVar1);
        func_0x0c2e79b0();
        uVar1 = 0x3c;
        goto LAB_0c3cd262;
      }
      uVar1 = 0x2c74fcf2;
    }
    func_0x0c06b0e8(6,uVar1,0x2c6be365,0x2c7508b1);
    func_0x0c2e79b0();
    uVar1 = 5;
  }
  else {
    if (param_1 != 0) {
      return;
    }
    FUN_0c3cc3e4();
    uVar1 = 0;
  }
LAB_0c3cd262:
  FUN_0c3cc398(uVar1,param_2);
  return;
}


