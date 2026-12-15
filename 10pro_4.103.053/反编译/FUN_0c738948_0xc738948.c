// FUN_0c738948 @ 0xc738948  (thumb)

undefined4 FUN_0c738948(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 != '\0') {
    uVar1 = func_0x0c5975d8();
    iVar2 = FUN_0c8fcd70(1,param_2,uVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc0cf0,0x2ccc0b78,0x2cdf9dc8);
      cRam20116a9c = '\x01';
      iVar2 = FUN_0c8fa030();
      if ((iVar2 != 2) && (cRam20116a9c != '\0')) {
        FUN_0c86f44c(0x2ccc0d14);
      }
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccc0cc8,0x2ccc0b78,0x2cdf9dc8,iVar2);
  }
  return 0;
}


