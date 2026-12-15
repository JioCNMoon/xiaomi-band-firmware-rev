// FUN_0c2dbb54 @ 0xc2dbb54  (thumb)

undefined4 FUN_0c2dbb54(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(int *)(*(int *)(param_1 + 0x80) + 0x40) = *(int *)(*(int *)(param_1 + 0x80) + 0x40) + -1;
    if (0 < *(int *)(*(int *)(param_1 + 0x80) + 0x40)) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x60);
    iVar4 = *(int *)(iVar3 + 8);
    for (piVar1 = *(int **)(iVar3 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      if (param_1 == piVar1[2]) {
        iVar2 = *piVar1;
        piVar1 = (int *)piVar1[1];
        if (iVar2 == 0) {
          *(int **)(iVar3 + 0x10) = piVar1;
        }
        else {
          *(int **)(iVar2 + 4) = piVar1;
        }
        if (piVar1 == (int *)0x0) {
          *(int *)(iVar3 + 0x14) = iVar2;
        }
        else {
          *piVar1 = iVar2;
        }
        (**(code **)(iVar4 + 8))(iVar4);
        FUN_0c2db13c(iVar4,param_1,iVar3);
        return 0;
      }
    }
  }
  return 0x23;
}


