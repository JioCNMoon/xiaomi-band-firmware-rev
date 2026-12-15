// tIME @ 0xc8e9064  (thumb)

undefined4 tIME(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_0ca4ef40(6,0,0x2ccd09a4,0x2cbbcc08,0x2ce01eb4,param_1);
  FUN_0c19e704(param_1,0);
  if (((param_1 == iRam201181e4) || (param_1 == iRam201181e8)) || (param_1 == iRam201181ec)) {
    FUN_0ca4ef40(4,0,0x2ccd09b8,0x2cbbcc08,0x2ce01eb4,iVar1);
    return 1;
  }
  iVar1 = iRam201181e4;
  if (iRam201181e4 != 0) {
    if (iRam201181e8 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
      if (iRam201181ec != 0) goto LAB_0c8e90a4;
    }
  }
  *(int *)(iVar1 * 4 + 0x201181e4) = param_1;
LAB_0c8e90a4:
  if (cRam201181e0 != '\0') {
    return 1;
  }
  cRam201181e0 = 1;
  FUN_0c8d9fe4(0xc8e8fb5);
  return 1;
}


