// FUN_0c3ddc68 @ 0xc3ddc68  (thumb)

int FUN_0c3ddc68(byte *param_1)

{
  int iVar1;
  
  if (cRam200cbb6d == '\0') {
    if (param_1 == (byte *)0x0) {
      FUN_0c06b0e8(3,0x2c755bae,0x2c64c87b,0x2c758e98);
      iVar1 = -4;
    }
    else if (*param_1 - 1 < 0x17) {
      if (((cRam200d6de4 == '\0') || (cRam200d6dec == '\0')) || (param_1[8] != 0)) {
        iRam200d6de0 = iRam200d6de0 + 1;
        if (iRam200d6de0 == 0x7fffffff) {
          iRam200d6de0 = 0;
        }
        iVar1 = FUN_0c2e8f48(param_1);
        if (iVar1 == 0) {
          func_0x0c4349f0(0x200d6de4,param_1,0xc);
          iVar1 = iRam200d6de0;
        }
      }
      else {
        iVar1 = -3;
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c755bc5,0x2c64c87b,0x2c758e98,(uint)*param_1);
      iVar1 = -2;
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c755b8d,0x2c64c87b,0x2c758e98);
    iVar1 = -5;
  }
  return iVar1;
}


