// FUN_0ca5ee58 @ 0xca5ee58  (thumb)

void FUN_0ca5ee58(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar1 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    iVar1 = iRam20134174;
  }
  iRam20134174 = iVar1;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar2;
    piVar2 = piRam20134178;
  }
  piRam20134178 = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


