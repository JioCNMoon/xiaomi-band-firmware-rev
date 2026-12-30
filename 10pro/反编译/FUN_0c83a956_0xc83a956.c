// FUN_0c83a956 @ 0xc83a956  (thumb)

void FUN_0c83a956(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  *param_2 = param_3;
  param_2[1] = param_3;
  if (piVar2 != *(int **)(param_1 + 8)) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
    return;
  }
  return;
}


