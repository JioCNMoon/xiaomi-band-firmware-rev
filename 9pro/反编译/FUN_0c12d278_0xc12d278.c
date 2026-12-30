// FUN_0c12d278 @ 0xc12d278  (thumb)

void FUN_0c12d278(int *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    for (iVar3 = 0; iVar3 < param_1[4]; iVar3 = iVar3 + 1) {
      iVar2 = *param_1;
      piVar5 = *(int **)(iVar2 + iVar3 * 0x10);
      while (piVar4 = piVar5, piVar4 != (int *)0x0) {
        piVar5 = (int *)piVar4[2];
        if ((param_3 == (code *)0x0) ||
           (iVar1 = (*param_3)(param_2,*(undefined4 *)(*piVar4 + 0xc)), iVar1 != 0)) {
          FUN_0c12d15a(iVar2 + iVar3 * 0x10,piVar4,param_1);
          param_1[5] = param_1[5] + -1;
        }
      }
    }
  }
  return;
}


