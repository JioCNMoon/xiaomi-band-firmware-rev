// removeElement @ 0xc344370  (thumb)

int removeElement(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    if (iRam200d55cc == 0) {
      return -5;
    }
    iVar2 = param_4;
    FUN_0c3440e8();
    iVar1 = FUN_0c34115c(param_1);
    if (iVar1 != 0) {
      iVar2 = (**(code **)(iRam200d55cc + 0x14))(param_1 + 0xc,param_2,param_3,param_4,iVar2);
      FUN_0c3440f8();
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return iVar2;
      }
      func_0x0c06b0e8(3,0x2c6ffea9,iVar2);
      return iVar2;
    }
    FUN_0c3440f8();
  }
  return -1;
}


