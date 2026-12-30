// FUN_0c42b778 @ 0xc42b778  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c42b778(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = weatherCurrentHumidity(_FUN_0c42b7e0,param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0c071170();
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c76bd38,0x2c6eea2e,0x2c76d8ba,param_1);
    }
    else {
      iVar3 = weatherCurrentChanceOfRain(_FUN_0c42b7e0,param_1,iVar2,iVar1);
      if (iVar1 == iVar3) {
        *param_2 = iVar2;
        return iVar1;
      }
      FUN_0c06b0e8(3,0x2c76bd60,0x2c6eea2e,0x2c76d8ba,param_1,iVar3);
      FUN_0c070790(iVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


