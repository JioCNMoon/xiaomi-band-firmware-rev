// FUN_0c3445d8 @ 0xc3445d8  (thumb)

int FUN_0c3445d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (iRam200d55cc == 0) {
      return -5;
    }
    FUN_0c3440e8();
    iVar1 = FUN_0c34115c(param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(iRam200d55cc + 0x2c))
                        (param_1 + 0xc,param_2,param_3,param_4,param_5,param_6,param_7);
      FUN_0c3440f8();
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return iVar1;
      }
      FUN_0c06b0e8(3,0x2c6fffb2,iVar1);
      return iVar1;
    }
    FUN_0c3440f8();
  }
  return -1;
}


