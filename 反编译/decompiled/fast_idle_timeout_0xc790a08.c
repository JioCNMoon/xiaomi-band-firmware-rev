/* fast_idle_timeout @ 0xc790a08 */

void fast_idle_timeout(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar2;
  iVar1 = *piVar2;
  if (param_4 == iVar1) {
    *piVar2 = param_3;
  }
  if (param_4 != iVar1) {
    piVar2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(*(int *)(param_3 + 8) + 0xc);
  *(undefined1 *)(*(int *)(param_3 + 8) + 0xc) = 1;
  *(undefined1 *)(*(int *)(param_3 + 4) + 0xc) = 1;
  iVar4 = *(int *)(param_3 + 8);
  piVar2 = *(int **)(iVar4 + 4);
  iVar1 = *piVar2;
  *(int *)(iVar4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar4;
  }
  piVar3 = *(int **)(iVar4 + 8);
  piVar2[2] = (int)piVar3;
  iVar1 = *piVar3;
  if (iVar4 == iVar1) {
    *piVar3 = (int)piVar2;
  }
  if (iVar4 != iVar1) {
    piVar3[1] = (int)piVar2;
  }
  *piVar2 = iVar4;
  *(int **)(iVar4 + 8) = piVar2;
  func_0x0c6888b8();
  return;
}

