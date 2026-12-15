// FUN_0c85fcf0 @ 0xc85fcf0  (thumb)

void FUN_0c85fcf0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*(int *)*param_1;
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar3, param_1 != piVar2) {
    piVar3 = (int *)piVar2[1];
    piVar1[1] = (int)piVar3;
    *piVar3 = *piVar2;
    FUN_0ca57f88();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}


