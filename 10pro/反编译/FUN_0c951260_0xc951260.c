// FUN_0c951260 @ 0xc951260  (thumb)

void FUN_0c951260(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1[0x9f] != 0) {
    piVar4 = (int *)param_1[0x9e];
    piVar2 = *(int **)(param_1[0x9d] + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    param_1[0x9f] = 0;
    while (piVar4 != param_1 + 0x9d) {
      piVar2 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  iVar1 = param_1[0x9b] - param_1[0x9a] >> 2;
  if (param_1[0x9b] - param_1[0x9a] < 1) {
    iVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0xdc))(param_1,2);
    }
  }
  else {
    iVar5 = 0;
    do {
      piVar4 = (int *)FUN_0c689664(0xc);
      iVar3 = param_1[0x9d];
      piVar4[1] = (int)(param_1 + 0x9d);
      piVar4[2] = iVar5;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      iVar5 = iVar5 + 1;
      param_1[0x9d] = (int)piVar4;
      param_1[0x9f] = param_1[0x9f] + 1;
    } while (iVar5 < iVar1);
    iVar5 = (**(code **)(*param_1 + 0xe0))(param_1);
    if (iVar5 != 0) {
      (**(code **)(*param_1 + 0xdc))(param_1,2);
      iVar5 = 0;
      do {
        iVar3 = *(int *)(param_1[0x9a] + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(int *)(iVar3 + 0xbc) = param_1[0xbf];
        *(int *)(iVar3 + 0xc0) = param_1[0xc0];
      } while (iVar5 < iVar1);
    }
  }
  return;
}


