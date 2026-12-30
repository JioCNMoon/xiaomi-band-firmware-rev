// FUN_0c839e9e @ 0xc839e9e  (thumb)

void FUN_0c839e9e(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *param_2 = 0x2cda913c;
  iVar3 = *(int *)(param_1 + 0xc);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[3] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x20);
  if (piVar4 == (int *)0x0) {
    param_2[8] = 0;
    return;
  }
  if (piVar4 != (int *)(param_1 + 0x10)) {
    if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c8fa1ad) {
      puVar2 = (undefined4 *)FUN_0c689664(8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0x2cda9118;
      }
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4);
    }
    param_2[8] = puVar2;
    return;
  }
  param_2[8] = param_2 + 4;
  if (*(code **)(*piVar4 + 0xc) != (code *)&UNK_0c8fa1c5) {
    (**(code **)(*piVar4 + 0xc))(piVar4);
    return;
  }
  param_2[4] = 0x2cda9118;
  return;
}


