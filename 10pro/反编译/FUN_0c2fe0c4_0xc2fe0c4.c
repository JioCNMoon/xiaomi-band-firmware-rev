// FUN_0c2fe0c4 @ 0xc2fe0c4  (FUN_0c3a2658)

undefined4 FUN_0c2fe0c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = func_0x0c2e920c(uRam201046e4); iVar1 != 0;
        iVar1 = func_0x0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = func_0x0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uVar3 = func_0x0c2fcad8(param_1 + 0x2c);
        return uVar3;
      }
    }
  }
  return 7;
}


