// FUN_0c03f938 @ 0xc03f938  (thumb)

void FUN_0c03f938(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar1 = iVar3;
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    iVar1 = iRam200afd30;
  }
  iRam200afd30 = iVar1;
  if (iVar3 == 0) {
    iVar3 = 0x200afd30;
  }
  *(int **)(iVar3 + 4) = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c03f890(param_1,*(ushort *)((int)param_1 + 0x1e) & 3);
  return;
}


