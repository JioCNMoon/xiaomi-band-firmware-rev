// FUN_0c2ff7c8 @ 0xc2ff7c8  (thumb)

undefined4 FUN_0c2ff7c8(int param_1,undefined4 param_2,short param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    iVar4 = param_4;
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        if (param_4 == 0) {
          return 7;
        }
        uVar3 = FUN_0c2fd2e0(param_2,*(short *)(param_1 + 4) + param_3,param_4,param_5,iVar4);
        return uVar3;
      }
    }
  }
  return 7;
}


