// FUN_0c494dac @ 0xc494dac  (thumb)

void FUN_0c494dac(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar1 = FUN_0c4abc94(param_2);
  *(undefined1 *)((int)param_1 + 0x11b) = uVar1;
  if (param_1[0x34] != 0) {
    piVar5 = (int *)param_1[0x33];
    piVar3 = *(int **)(param_1[0x32] + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    param_1[0x34] = 0;
    while (piVar5 != param_1 + 0x32) {
      piVar3 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar3;
    }
  }
  iVar2 = param_1[0x30] - param_1[0x2f] >> 2;
  if (param_1[0x30] - param_1[0x2f] < 1) {
    iVar2 = (**(code **)(*param_1 + 0xe8))(param_1);
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c494c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xe4))(param_1,2);
      return;
    }
  }
  else {
    iVar6 = 0;
    do {
      piVar5 = (int *)FUN_0c9c1e5c(0xc);
      iVar4 = param_1[0x32];
      piVar5[1] = (int)(param_1 + 0x32);
      piVar5[2] = iVar6;
      *piVar5 = iVar4;
      *(int **)(iVar4 + 4) = piVar5;
      iVar6 = iVar6 + 1;
      param_1[0x32] = (int)piVar5;
      param_1[0x34] = param_1[0x34] + 1;
    } while (iVar6 < iVar2);
    iVar6 = (**(code **)(*param_1 + 0xe8))(param_1);
    if (iVar6 != 0) {
      (**(code **)(*param_1 + 0xe4))(param_1,2);
      iVar6 = 0;
      do {
        iVar4 = *(int *)(param_1[0x2f] + iVar6 * 4);
        iVar6 = iVar6 + 1;
        *(int *)(iVar4 + 0x60) = param_1[0x54];
        *(int *)(iVar4 + 100) = param_1[0x55];
      } while (iVar6 < iVar2);
    }
  }
  return;
}


