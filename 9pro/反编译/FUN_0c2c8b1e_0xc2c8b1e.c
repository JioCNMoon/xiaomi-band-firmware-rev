// FUN_0c2c8b1e @ 0xc2c8b1e  (thumb)

int FUN_0c2c8b1e(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  
  bRam200cffd8 = param_4;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb76,0x2c77c20c);
  }
  else {
    *(undefined4 *)(param_2 + 0x34) = 0xffffffff;
    iVar1 = weatherCurrentHumidity(0x2c6dadad,param_1);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c6dadef,0x2c6526b4,0x2c6dcb76);
      bRam200cffd8 = 2;
      return -2;
    }
    iVar2 = weatherCurrentChanceOfRain(0x2c6dadad,param_1,param_2,iVar1);
    if (iVar2 == iVar1) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6dae08,0x2c6526b4,0x2c6dcb76);
  }
  return -(uint)bRam200cffd8;
}


