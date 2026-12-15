// FUN_0c2e3adc @ 0xc2e3adc  (thumb)

int FUN_0c2e3adc(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int aiStack_2c [2];
  
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    return 6;
  }
  uVar7 = param_1[2];
  iVar8 = *param_1;
  iVar3 = iVar8;
  if (uVar7 < (uint)(param_1[1] + param_4)) {
    uVar9 = param_3 - iVar8;
    if ((int)uVar9 < 0) {
      uVar9 = 0xffffffff;
    }
    else if (uVar7 <= uVar9) {
      uVar9 = 0xffffffff;
    }
    do {
      uVar7 = uVar7 + 0x400 + (uVar7 >> 2) & 0xfffffc00;
    } while (uVar7 < (uint)(param_1[1] + param_4));
    iVar6 = param_1[8];
    iVar3 = FUN_0c2de024(iVar6,uVar7,aiStack_2c);
    *param_1 = iVar3;
    if (aiStack_2c[0] != 0) {
      *param_1 = iVar8;
      return aiStack_2c[0];
    }
    if (iVar8 != 0) {
      func_0x0c595e30(iVar3,iVar8,param_1[2]);
      piVar5 = (int *)param_1[6];
      iVar3 = param_1[4];
      iVar4 = *param_1;
      piVar2 = piVar5;
      while (piVar1 = piVar2, piVar1 < piVar5 + iVar3) {
        piVar2 = piVar1 + 1;
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + (iVar4 - iVar8);
        }
      }
      FUN_0c2de558(iVar6,iVar8);
      iVar3 = *param_1;
    }
    param_1[2] = uVar7;
    if (uVar9 != 0xffffffff) {
      param_3 = iVar3 + uVar9;
    }
  }
  if (iVar3 != 0) {
    iVar3 = iVar3 + param_1[1];
  }
  *(int *)(param_1[6] + param_2 * 4) = iVar3;
  *(int *)(param_1[7] + param_2 * 4) = param_4;
  func_0x0c595e30(*param_1 + param_1[1],param_3,param_4);
  param_1[1] = param_1[1] + param_4;
  return 0;
}


