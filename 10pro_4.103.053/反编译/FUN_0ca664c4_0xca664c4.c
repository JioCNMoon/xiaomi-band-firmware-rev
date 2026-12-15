// FUN_0ca664c4 @ 0xca664c4  (thumb)

undefined4 FUN_0ca664c4(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xac;
  FUN_0ca42594(iVar4);
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 == (int *)0x0) {
LAB_0ca66504:
    FUN_0ca42720(iVar4);
    if (param_4 == 0) {
      return 0x16;
    }
    piVar3 = (int *)FUN_0ca58054(0xc);
    if (piVar3 == (int *)0x0) {
      return 0xc;
    }
    piVar3[1] = param_2;
    FUN_0ca42594(iVar4);
    iVar2 = *(int *)(param_1 + 0x1c);
    *piVar3 = iVar2;
    if (iVar2 == 0) {
      *(int **)(param_1 + 0x20) = piVar3;
    }
    *(int **)(param_1 + 0x1c) = piVar3;
  }
  else {
    iVar2 = piVar3[1];
    piVar1 = (int *)*piVar3;
    while (iVar2 != param_2) {
      if (piVar1 == (int *)0x0) goto LAB_0ca66504;
      iVar2 = piVar1[1];
      piVar3 = piVar1;
      piVar1 = (int *)*piVar1;
    }
  }
  FUN_0ca42720(iVar4);
  *param_3 = (int)piVar3;
  return 0;
}


