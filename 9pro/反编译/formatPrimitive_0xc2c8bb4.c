// formatPrimitive @ 0xc2c8bb4  (thumb)

int formatPrimitive(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  bRam200cffd8 = 1;
  if (*param_1 == 0) {
    iVar1 = weatherCurrentHumidity(0x2c652694,0x2c65268c,param_3,param_4,param_4);
    if (iVar1 == 0) {
      bRam200cffd8 = 2;
      return -2;
    }
    iVar2 = FUN_0c07110c(iVar1 + 1,1);
    *param_1 = iVar2;
    iVar2 = weatherCurrentChanceOfRain(0x2c652694,0x2c65268c,iVar2,iVar1);
    if (iVar1 == iVar2) {
      return 0;
    }
    uVar3 = 0x2c6dae48;
  }
  else {
    uVar3 = 0x2c6dae29;
  }
  FUN_0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcb3d);
  return -(uint)bRam200cffd8;
}


