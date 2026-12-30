// FUN_0c42c472 @ 0xc42c472  (thumb)

int FUN_0c42c472(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  
  bRam200cffd8 = param_4;
  iVar1 = weatherCurrentHumidity(0x2c76bf0e,0x2c76bf04);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6dadef,0x2c6526b4,0x2c76d895);
    iVar1 = -2;
    bRam200cffd8 = 2;
  }
  else {
    iVar2 = weatherCurrentChanceOfRain(0x2c76bf0e,0x2c76bf04,param_1,iVar1);
    if (iVar1 == iVar2) {
      iVar1 = 0;
    }
    else {
      FUN_0c06b0e8(3,0x2c76bfdd,0x2c6526b4,0x2c76d895);
      iVar1 = -(uint)bRam200cffd8;
    }
  }
  return iVar1;
}


