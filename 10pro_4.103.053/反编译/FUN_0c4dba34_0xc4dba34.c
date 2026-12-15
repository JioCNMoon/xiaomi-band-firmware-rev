// FUN_0c4dba34 @ 0xc4dba34  (thumb)

void FUN_0c4dba34(int param_1)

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
      if (iVar4 == iVar2) goto LAB_0c4dba7a;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
LAB_0c4dba7a:
  *(int *)(param_1 + 0x54) = iVar4;
  return;
}


