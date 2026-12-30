// FUN_0c7fe878 @ 0xc7fe878  (thumb)

void FUN_0c7fe878(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x50);
  iVar2 = *(int *)(param_1 + 0x54);
  while (iVar2 != iVar4) {
    while( true ) {
      piVar3 = *(int **)(iVar2 + -8);
      iVar2 = iVar2 + -0xc;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) break;
      if (iVar4 == iVar2) goto LAB_0c7fe8be;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
LAB_0c7fe8be:
  *(int *)(param_1 + 0x54) = iVar4;
  return;
}


