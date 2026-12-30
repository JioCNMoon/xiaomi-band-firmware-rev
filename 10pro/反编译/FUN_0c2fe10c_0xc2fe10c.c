// FUN_0c2fe10c @ 0xc2fe10c  (thumb)

undefined4 FUN_0c2fe10c(int param_1,undefined4 param_2,undefined4 param_3)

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
        uVar3 = FUN_0c2fcb48(param_1 + 0x2c,param_2,param_3);
        return uVar3;
      }
    }
  }
  return 7;
}


