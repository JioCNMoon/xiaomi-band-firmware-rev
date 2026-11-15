/* sport_screen_index_get @ 0xc83c654 */

void sport_screen_index_get(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_3 == param_4) {
    return;
  }
  iVar2 = *(int *)(param_4 + -8);
  piVar4 = *(int **)(param_4 + -4);
  if (piVar4 == (int *)0x0) {
    if (iVar2 != 0) {
      func_0x0c835798();
      return;
    }
  }
  else {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar2 != 0) {
      func_0x0c835798();
    }
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c15cab4(piVar4);
      return;
    }
  }
  return;
}

