// FUN_0c5eac70 @ 0xc5eac70  (thumb)

int FUN_0c5eac70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xcc);
  if (iVar3 != 0) {
    piVar1 = *(int **)(param_1 + 200);
    piVar2 = (int *)piVar1[1];
    iVar3 = piVar1[2];
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
    FUN_0c9c1eac(piVar1,0xc);
  }
  return iVar3;
}


