// FUN_0c738934 @ 0xc738934  (thumb)

int FUN_0c738934(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((cRam20116a9c != '\0') && (param_2 != (char *)0x0)) && (*param_2 != '\0')) &&
     (((param_3 != (char *)0x0 && (*param_3 != '\0')) && (iVar1 = FUN_0c86f768(), iVar1 != 0)))) {
    uVar2 = func_0x0c5975d8(param_2);
    uVar3 = func_0x0c5975d8(param_3);
    iVar4 = FUN_0c8fcedc(1,param_2,uVar2,param_3,uVar3);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc0de0,0x2ccc0b78,0x2cdf9d64);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccc0db8,0x2ccc0b78,0x2cdf9d64,iVar4);
  }
  return 0;
}


