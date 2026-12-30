// FUN_0c145250 @ 0xc145250  (thumb)

undefined4 FUN_0c145250(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x1c;
  FUN_0c126a80(iVar4);
  piVar3 = *(int **)(param_1 + 0x30);
  if (piVar3 == (int *)0x0) {
LAB_0c145290:
    FUN_0c126ba0(iVar4);
    if (param_4 == 0) {
      return 0x16;
    }
    piVar3 = (int *)screen_init(0xc);
    if (piVar3 == (int *)0x0) {
      return 0xc;
    }
    piVar3[1] = param_2;
    FUN_0c126a80(iVar4);
    iVar2 = *(int *)(param_1 + 0x30);
    *piVar3 = iVar2;
    if (iVar2 == 0) {
      *(int **)(param_1 + 0x34) = piVar3;
    }
    *(int **)(param_1 + 0x30) = piVar3;
  }
  else {
    iVar2 = piVar3[1];
    piVar1 = (int *)*piVar3;
    while (iVar2 != param_2) {
      if (piVar1 == (int *)0x0) goto LAB_0c145290;
      iVar2 = piVar1[1];
      piVar3 = piVar1;
      piVar1 = (int *)*piVar1;
    }
  }
  FUN_0c126ba0(iVar4);
  *param_3 = (int)piVar3;
  return 0;
}


