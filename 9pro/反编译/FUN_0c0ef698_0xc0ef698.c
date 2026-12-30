// FUN_0c0ef698 @ 0xc0ef698  (thumb)

void FUN_0c0ef698(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  piVar3 = (int *)((int *)param_1[1])[1];
  while (piVar1 != param_1) {
    iVar2 = *piVar1;
    *(int *)piVar1[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c070790();
    piVar1 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  return;
}


