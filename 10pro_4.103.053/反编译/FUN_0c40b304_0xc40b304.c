// FUN_0c40b304 @ 0xc40b304  (thumb)

void FUN_0c40b304(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdabbc4;
  param_2[2] = *(undefined4 *)(param_1 + 8);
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
  iVar2 = *(int *)(param_1 + 0x18);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  param_2[6] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = *(int **)(param_1 + 0x30);
  if (piVar3 != (int *)0x0) {
    if (piVar3 == (int *)(param_1 + 0x20)) {
      param_2[0xc] = param_2 + 8;
                    /* WARNING: Could not recover jumptable at 0x0c40b370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0xc))();
      return;
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 8))();
  }
  param_2[0xc] = piVar3;
  return;
}


