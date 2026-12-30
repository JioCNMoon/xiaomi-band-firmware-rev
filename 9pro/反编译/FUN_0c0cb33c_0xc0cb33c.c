// FUN_0c0cb33c @ 0xc0cb33c  (thumb)

void FUN_0c0cb33c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((param_3 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= param_3)) &&
     (param_2 < *(int *)(param_1 + 0x70))) {
    piVar1 = (int *)(*(int *)(param_1 + 0x80) + (param_3 - *(int *)(param_1 + 0x74)) * 4);
    if (param_2 < *(int *)(param_1 + 0x6c)) {
      param_2 = *(int *)(param_1 + 0x6c) + -1;
    }
    while ((piVar2 = (int *)*piVar1, piVar2 != (int *)0x0 && (*piVar2 <= param_2))) {
      if (*piVar2 == param_2) goto LAB_0c0cb3a4;
      piVar1 = piVar2 + 3;
    }
    iVar3 = *(int *)(param_1 + 0x8c);
    if (*(int *)(param_1 + 0x88) <= iVar3) {
      uVar5 = FUN_0c4844c6(param_1,1);
      param_2 = (int)((ulonglong)uVar5 >> 0x20);
      param_1 = (int)uVar5;
    }
    iVar4 = *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0x8c) = iVar3 + 1;
    *(int *)(iVar4 + iVar3 * 0x10) = param_2;
    piVar2 = (int *)(iVar4 + iVar3 * 0x10);
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = *piVar1;
    *piVar1 = (int)piVar2;
  }
  else {
    piVar2 = (int *)0x0;
  }
LAB_0c0cb3a4:
  *(int **)(param_1 + 0x7c) = piVar2;
  return;
}


