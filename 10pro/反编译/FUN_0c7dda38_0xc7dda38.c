// FUN_0c7dda38 @ 0xc7dda38  (thumb)

void FUN_0c7dda38(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int aiStack_38 [4];
  int *piStack_28;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    FUN_0c85475c(3,0x2cc963a0,0x2cc96934,0x186);
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 0xc), piVar3 != (int *)0x0)) {
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    iVar5 = *param_2;
    iVar4 = *(int *)param_2[2];
    pcVar2 = *(code **)(*piVar3 + 0x50);
    piStack_28 = (int *)0x0;
    piStack_28 = (int *)FUN_0c689664(0x14);
    if (piStack_28 != (int *)0x0) {
      piStack_28[1] = (int)piVar3;
      piStack_28[2] = iVar1;
      piStack_28[3] = iVar5;
      piStack_28[4] = iVar4;
      *piStack_28 = 0x2cda6b38;
    }
    (*pcVar2)(piVar3,aiStack_38);
    if (piStack_28 != aiStack_38) {
      if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 0x14))();
      }
      return;
    }
    (**(code **)(aiStack_38[0] + 0x10))();
    return;
  }
  FUN_0c85475c(1,0x2cc96948,0x2cc96934,0x18e);
  return;
}


