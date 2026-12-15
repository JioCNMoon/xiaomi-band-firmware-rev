// FUN_0c50a904 @ 0xc50a904  (thumb)

void FUN_0c50a904(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdb9de4;
    iVar2 = *(int *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 4);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 4);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
  }
  return;
}


