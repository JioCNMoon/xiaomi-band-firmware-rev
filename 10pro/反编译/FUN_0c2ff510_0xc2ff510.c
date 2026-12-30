// FUN_0c2ff510 @ 0xc2ff510  (thumb)

undefined4 FUN_0c2ff510(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sStack_1a;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        sStack_1a = param_2 + *(short *)(param_1 + 4);
        iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x30),&UNK_0c3bf2c9,&sStack_1a);
        if (iVar1 == 0) {
          return 7;
        }
        uVar3 = FUN_0c2fd098(iVar1 + 8,*(undefined2 *)(iVar1 + 4));
        return uVar3;
      }
    }
  }
  return 7;
}


