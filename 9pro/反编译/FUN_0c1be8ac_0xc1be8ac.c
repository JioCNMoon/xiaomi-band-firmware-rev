// FUN_0c1be8ac @ 0xc1be8ac  (thumb)

void FUN_0c1be8ac(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    for (piVar2 = (int *)param_1[1]; piVar2 != (int *)0x0;
        piVar2 = *(int **)((int)piVar2 + *param_1 + 4)) {
      if (param_2 == *piVar2) {
        return;
      }
    }
    iVar3 = *(int *)(param_2 + 8);
    iVar1 = FUN_0c47485a(iVar3);
    if (((iVar1 != 0) && (iVar1 = *(int *)(iVar3 + 8), iVar1 != 0)) &&
       (param_2 == **(int **)(iVar1 + 0xc))) {
      FUN_0c1bb938();
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_0c1be870(param_2);
    }
    *(int **)(*(int *)(param_2 + 8) + 8) = param_1;
    piVar2 = (int *)FUN_0c1d7e94(param_1);
    if ((piVar2 != (int *)0x0) && (*piVar2 = param_2, piVar2 == (int *)param_1[1])) {
      FUN_0c1bb938(param_1);
    }
  }
  return;
}


