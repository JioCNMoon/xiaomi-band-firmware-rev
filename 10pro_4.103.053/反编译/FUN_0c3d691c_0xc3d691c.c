// FUN_0c3d691c @ 0xc3d691c  (thumb)

undefined4 FUN_0c3d691c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 1) {
    piVar5 = (int *)(param_1 + 0xc);
  }
  else {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar1 != 2) {
      return 0;
    }
    piVar5 = (int *)(param_1 + 0x18);
  }
  piVar2 = (int *)FUN_0c9c1e5c(0xc);
  iVar1 = *piVar5;
  piVar2[1] = (int)piVar5;
  piVar2[2] = (int)param_2;
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  iVar1 = piVar5[2];
  *piVar5 = (int)piVar2;
  piVar5[2] = iVar1 + 1U;
  if (9 < iVar1 + 1U) {
    piVar2 = (int *)piVar5[1];
    piVar3 = (int *)piVar2[1];
    piVar4 = (int *)piVar2[2];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    piVar5[2] = piVar5[2] + -1;
    FUN_0c9c1eac(piVar2,0xc);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  return 1;
}


