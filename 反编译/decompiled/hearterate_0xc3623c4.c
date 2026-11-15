/* hearterate @ 0xc3623c4 */

undefined4 hearterate(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 8) = param_4;
  }
  piVar1 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar1;
  iVar4 = *piVar1;
  if (param_4 == iVar4) {
    *piVar1 = (int)param_3;
  }
  if (param_4 != iVar4) {
    piVar1[1] = (int)param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_3[2] + 0xc);
  *(undefined1 *)(param_3[2] + 0xc) = 1;
  *(undefined1 *)(*param_3 + 0xc) = 1;
  piVar1 = (int *)param_3[2];
  iVar3 = *piVar1;
  iVar4 = *(int *)(iVar3 + 4);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar1;
  }
  piVar2 = (int *)piVar1[2];
  *(int **)(iVar3 + 8) = piVar2;
  piVar5 = (int *)*piVar2;
  if (piVar1 == piVar5) {
    *piVar2 = iVar3;
  }
  if (piVar1 != piVar5) {
    piVar2[1] = iVar3;
  }
  *(int **)(iVar3 + 4) = piVar1;
  piVar1[2] = iVar3;
  func_0x0c6888b8(param_1,0x18);
  return 1;
}

