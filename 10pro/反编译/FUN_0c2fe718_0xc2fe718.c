// FUN_0c2fe718 @ 0xc2fe718  (thumb)

undefined4 FUN_0c2fe718(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        puVar3 = *(undefined4 **)(param_1 + 0x28);
        FUN_0c2fc860(param_1 + 0x2c);
        FUN_0c2e9120(*(undefined4 *)(param_1 + 0x3c));
        *(undefined4 *)(param_1 + 0x3c) = 0;
        FUN_0c129b1c(0x201046e8);
        getnameinfo(uRam201046e4,param_1);
        FUN_0c144f08(0x201046e8);
        *puVar3 = 0;
        return 0;
      }
    }
  }
  return 7;
}


