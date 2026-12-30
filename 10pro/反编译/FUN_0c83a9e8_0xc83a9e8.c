// FUN_0c83a9e8 @ 0xc83a9e8  (thumb)

void FUN_0c83a9e8(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))();
  }
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
    return;
  }
  return;
}


