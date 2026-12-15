// FUN_0c494bb0 @ 0xc494bb0  (thumb)

void FUN_0c494bb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1[0x34] != 0) {
    piVar4 = (int *)param_1[0x33];
    piVar2 = *(int **)(param_1[0x32] + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    param_1[0x34] = 0;
    while (piVar4 != param_1 + 0x32) {
      piVar2 = (int *)piVar4[1];
      FUN_0c9c1eac(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  iVar1 = param_1[0x30] - param_1[0x2f] >> 2;
  if (param_1[0x30] - param_1[0x2f] < 1) {
    iVar1 = (**(code **)(*param_1 + 0xe8))(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c494c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xe4))(param_1,2);
      return;
    }
  }
  else {
    iVar5 = 0;
    do {
      piVar4 = (int *)FUN_0c9c1e5c(0xc);
      iVar3 = param_1[0x32];
      piVar4[1] = (int)(param_1 + 0x32);
      piVar4[2] = iVar5;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      iVar5 = iVar5 + 1;
      param_1[0x32] = (int)piVar4;
      param_1[0x34] = param_1[0x34] + 1;
    } while (iVar5 < iVar1);
    iVar5 = (**(code **)(*param_1 + 0xe8))(param_1);
    if (iVar5 != 0) {
      (**(code **)(*param_1 + 0xe4))(param_1,2);
      iVar5 = 0;
      do {
        iVar3 = *(int *)(param_1[0x2f] + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(int *)(iVar3 + 0x60) = param_1[0x54];
        *(int *)(iVar3 + 100) = param_1[0x55];
      } while (iVar5 < iVar1);
    }
  }
  return;
}


