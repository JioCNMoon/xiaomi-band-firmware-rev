// FUN_0c1bc454 @ 0xc1bc454  (thumb)

undefined4 FUN_0c1bc454(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c1a10e4(param_1,param_3,0x2cc774f8,0x2cc36524,param_4);
  iVar2 = FUN_0ca4edf8(iVar1,0x2d);
  if (iVar2 != 0) {
    uVar3 = FUN_0c19e110(param_1,iVar1,iVar2 - iVar1);
    pcVar4 = (char *)FUN_0c19e1b0(param_1,0x2cbbe340,uVar3);
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe2ac);
    FUN_0c19e420(param_1,0xffffffff,param_2);
    iVar1 = FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffd);
    if (iVar1 == 0) goto LAB_0c1bc528;
    if (*pcVar4 == '*') goto LAB_0c1bc51a;
    FUN_0c19e154(param_1,0x2cbbe2b4);
    iVar1 = iVar2 + 1;
  }
  pcVar4 = (char *)FUN_0c19e1b0(param_1,0x2cbbe340,iVar1);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe2ac);
  FUN_0c19e420(param_1,0xffffffff,param_2);
  iVar1 = FUN_0c19df0c(param_1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffd);
  if (iVar1 != 0) {
    if (*pcVar4 != '*') {
      FUN_0c19e154(param_1,0x2cbbe2b4);
      return 2;
    }
LAB_0c1bc51a:
    FUN_0c19e274(param_1,1);
    return 0;
  }
LAB_0c1bc528:
  FUN_0c19e154(param_1,0x2cbbe2b4);
  return 1;
}


