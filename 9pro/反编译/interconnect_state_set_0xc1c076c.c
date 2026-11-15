// interconnect_state_set @ 0xc1c076c  (thumb)

int interconnect_state_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  
  iVar6 = watch_stress(param_1,0,param_3,param_4,param_4);
  if (iVar6 == 1) {
    sVar2 = func_0x0c4597e2(param_1);
    sVar3 = func_0x0c4597b6(param_1);
    iVar6 = interconnect_state_clear(param_1);
    sVar9 = 0x1fff;
    for (iVar7 = 0; iVar6 != iVar7; iVar7 = iVar7 + 1) {
      iVar8 = *(int *)(**(int **)(param_1 + 8) + iVar7 * 4);
      if ((*(uint *)(iVar8 + 0x1c) & 0x40001) == 0) {
        sVar1 = *(short *)(iVar8 + 0x14);
        sVar4 = updateSubListStatus();
        sVar1 = sVar1 - sVar4;
        if (sVar1 <= sVar9) {
          sVar9 = sVar1;
        }
      }
    }
    if (sVar9 == 0x1fff) {
      iVar6 = -0x1fff;
    }
    else {
      iVar6 = (int)(short)((*(short *)(param_1 + 0x14) + sVar3) - sVar9);
    }
    sVar4 = FUN_0c1bb09c(param_1);
    sVar9 = *(short *)(param_1 + 0x14);
    sVar1 = *(short *)(param_1 + 0x18);
    sVar5 = FUN_0c1bbcc8(param_1);
    iVar7 = (int)(short)(sVar5 + sVar3 + ((sVar9 + -1) - sVar1) + sVar2 + sVar4);
    if (iVar7 < iVar6) {
      iVar7 = iVar6;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 != 0) {
      iVar7 = (int)-*(short *)(iVar7 + 0x10);
    }
  }
  return iVar7;
}


