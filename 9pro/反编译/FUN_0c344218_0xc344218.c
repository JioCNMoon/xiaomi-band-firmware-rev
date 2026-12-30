// FUN_0c344218 @ 0xc344218  (thumb)

int FUN_0c344218(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c6ffdd7);
  }
  if (param_1 != (int *)0x0) {
    if (iRam200d55cc == 0) {
      return -5;
    }
    FUN_0c3440e8();
    iVar1 = FUN_0c34115c(param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(iRam200d55cc + 8))(param_1 + 3);
      if (iVar1 == 0) {
        FUN_0c3440f8();
        return 0;
      }
      puVar3 = (undefined4 *)param_1[2];
      iVar2 = *param_1;
      *(int *)param_1[1] = iVar2;
      *(int *)(iVar2 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0c3440f8();
      FUN_0c070790(param_1);
      *puVar3 = 0;
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return iVar1;
      }
      FUN_0c06b0e8(3,0x2c6ffe1f,iVar1);
      return iVar1;
    }
    FUN_0c3440f8();
  }
  return -1;
}


