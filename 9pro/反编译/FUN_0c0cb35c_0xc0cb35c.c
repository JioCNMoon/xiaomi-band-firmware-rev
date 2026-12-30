// FUN_0c0cb35c @ 0xc0cb35c  (thumb)

void FUN_0c0cb35c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 < *(int *)(param_1 + 0x6c)) {
    param_2 = *(int *)(param_1 + 0x6c) + -1;
  }
  while ((piVar1 = (int *)*param_3, piVar1 != (int *)0x0 && (*piVar1 <= param_2))) {
    if (*piVar1 == param_2) goto LAB_0c0cb3a4;
    param_3 = piVar1 + 3;
  }
  iVar2 = *(int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x88) <= iVar2) {
    uVar4 = FUN_0c4844c6(param_1,1);
    param_2 = (int)((ulonglong)uVar4 >> 0x20);
    param_1 = (int)uVar4;
  }
  iVar3 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x8c) = iVar2 + 1;
  *(int *)(iVar3 + iVar2 * 0x10) = param_2;
  piVar1 = (int *)(iVar3 + iVar2 * 0x10);
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[3] = *param_3;
  *param_3 = (int)piVar1;
LAB_0c0cb3a4:
  *(int **)(param_1 + 0x7c) = piVar1;
  return;
}


