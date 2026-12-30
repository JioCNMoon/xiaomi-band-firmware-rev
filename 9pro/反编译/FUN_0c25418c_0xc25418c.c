// FUN_0c25418c @ 0xc25418c  (thumb)

int FUN_0c25418c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c41d874(param_1,2);
  uVar2 = func_0x0c434888(0x2c6a3e10);
  iVar3 = FUN_0c066608(param_1,0x2c6a3e10,uVar2);
  if (iVar3 == 0) {
    if (iVar1 == 2) {
      FUN_0c06b0e8(3,0x2c6aecc4,0x2c6a8da8,0x2c6afeb3,param_1);
      return 1;
    }
  }
  else if (iVar1 == 2) {
    FUN_0c06b0e8(3,0x2c6aecc4,0x2c6a8da8,0x2c6afeb3,param_1);
    return 0;
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


