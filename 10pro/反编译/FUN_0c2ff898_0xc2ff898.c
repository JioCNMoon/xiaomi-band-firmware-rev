// FUN_0c2ff898 @ 0xc2ff898  (thumb)

undefined4 FUN_0c2ff898(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        for (iVar1 = FUN_0c2e920c(uVar4); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar4,iVar1)) {
          iVar2 = FUN_0c2e9250(iVar1);
          FUN_0c2fd098(iVar2 + 8,*(undefined2 *)(iVar2 + 4));
        }
        puVar3 = *(undefined4 **)(param_1 + 0x24);
        FUN_0c129b1c(0x20104708);
        getnameinfo(uRam20104724,param_1);
        FUN_0c144f08(0x20104708);
        *puVar3 = 0;
        return 0;
      }
    }
  }
  return 7;
}


