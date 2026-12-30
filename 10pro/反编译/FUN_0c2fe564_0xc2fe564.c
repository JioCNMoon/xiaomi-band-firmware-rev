// FUN_0c2fe564 @ 0xc2fe564  (thumb)

undefined4 FUN_0c2fe564(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
          uVar3 = ivLen(param_1 + 0x2c,param_2);
          return uVar3;
        }
        uVar3 = FUN_0c2fc898(param_1 + 0x2c);
        return uVar3;
      }
    }
  }
  return 7;
}


