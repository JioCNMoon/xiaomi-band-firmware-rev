// FUN_0c5279a4 @ 0xc5279a4  (thumb)

void FUN_0c5279a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  uVar3 = func_0x0c4c8310(param_1);
  iVar4 = func_0x0c4c8da8(param_1);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c7a90();
    if (iVar1 == 7) {
      FUN_0c130d20(6,0x2cbb9d48,0x2cbc855c,0x2cd2e26c);
    }
    else if (iVar1 == 8) {
      if (iRam20118fb0 != 0) {
        func_0x0c4c8960(iRam20118fb0,0x10);
      }
      uVar5 = *(undefined4 *)(iVar2 + 0x18);
      func_0x0c4c7fa0(iVar2,0x2cbc85a8);
      func_0x0c4c9188(iVar2,2,0,0x133);
      func_0x0c4c7fa0(uVar3,0x2cbc85c8);
      func_0x0c4c9188(uVar3,2,0,0x1e);
      func_0x0c4c7fa0(uVar5,0x2cbc85f0);
      func_0x0c4c9188(uVar5,2,0,0xaf);
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      if (iRam20118fb0 != 0) {
        func_0x0c4c91b0(iRam20118fb0,0x10);
      }
      iRam20118fa0 = *(int *)(iVar4 + 0x3c);
      iVar1 = 0x133;
      if (iRam20118fa0 < 0x134) {
        iVar1 = iRam20118fa0;
      }
      if (iVar1 < 0x1e) {
        iVar1 = 0x1e;
      }
      func_0x0c4c7c48(iVar2,iVar1);
      if (iRam20118fa0 < 0x1f) {
        if (cRam20118fa6 == '\0') {
          FUN_0c9d6ddc(0x2cba9980);
        }
        else {
          if (iRam20118fb0 != 0) {
            func_0x0c4c8de8();
            iRam20118fb0 = 0;
          }
          uRam20118fa8 = 0;
          FUN_0c130d20(6,0x2cbc8574,0x2cbc8568,0x2cd2e2dc);
          uRam20118fb8 = 0;
          if (iRam20118fbc != 0) {
            func_0x0c4c7ba8();
          }
          FUN_0c130d20(6,0x2cbc8590,0x2cbc855c,0x2cd2e2dc);
          uRam20118fa4 = 1;
        }
      }
    }
    if (iRam20118fbc != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118fbc);
    }
  }
  return;
}


