// FUN_0c2f81d8 @ 0xc2f81d8  (thumb)

void FUN_0c2f81d8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_128;
  int iStack_124;
  int aiStack_120 [64];
  
  piVar5 = &iStack_128;
  iVar12 = *(int *)(param_1 + 0x78);
  param_5 = param_5 * 4;
  param_4 = param_4 * 4;
  aiStack_120[3] = *(int *)(param_1 + 0x94);
  aiStack_120[0] = param_2 << 2;
  iStack_124 = param_5;
  iStack_128 = param_4;
  aiStack_120[2] = *(int *)(param_1 + 0x90);
  aiStack_120[1] = param_3 << 2;
  iVar3 = (param_3 << 2) >> 8;
  if ((((param_5 >> 8 < iVar12) || (iVar3 < iVar12)) || (aiStack_120[3] >> 8 < iVar12)) &&
     (((iVar12 = *(int *)(param_1 + 0x74), iVar12 <= param_5 >> 8 || (iVar12 <= iVar3)) ||
      (iVar12 <= aiStack_120[3] >> 8)))) {
    iVar3 = *(int *)(param_1 + 0x90) + param_4 + param_2 * -8;
    iVar12 = aiStack_120[3] + param_5 + param_3 * -8;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar3 < iVar12) {
      iVar3 = iVar12;
    }
    uVar8 = 1;
    for (; 0x40 < iVar3; iVar3 = iVar3 >> 2) {
      uVar8 = uVar8 << 1;
    }
    iVar3 = (int)(-uVar8 & uVar8) >> 1;
    piVar6 = &iStack_128;
    if (iVar3 == 0) goto LAB_0c2f82ee;
    do {
      iVar2 = piVar5[1];
      iVar4 = piVar5[2];
      iVar12 = piVar5[3];
      iVar10 = piVar5[5];
      iVar7 = piVar5[4];
      iVar1 = *piVar5;
      piVar6 = piVar5;
      do {
        piVar5 = piVar6;
        iVar9 = iVar1 + iVar4;
        iVar11 = iVar12 + iVar2;
        iVar1 = iVar4 + iVar7;
        iVar2 = iVar12 + iVar10;
        iVar4 = iVar1 >> 1;
        iVar1 = iVar9 + iVar1 >> 2;
        iVar12 = iVar2 >> 1;
        iVar2 = iVar11 + iVar2 >> 2;
        iVar3 = iVar3 >> 1;
        piVar5[2] = iVar9 >> 1;
        piVar5[8] = iVar7;
        piVar5[6] = iVar4;
        piVar5[4] = iVar1;
        piVar5[9] = iVar10;
        piVar5[7] = iVar12;
        piVar5[5] = iVar2;
        piVar5[3] = iVar11 >> 1;
        piVar6 = piVar5 + 4;
      } while (iVar3 != 0);
      FUN_0c2f7d6c(param_1);
      while( true ) {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          return;
        }
        param_4 = piVar6[-4];
        param_5 = piVar6[-3];
        iVar3 = (int)(-uVar8 & uVar8) >> 1;
        piVar6 = piVar5;
        if (iVar3 != 0) break;
LAB_0c2f82ee:
        FUN_0c2f7d6c(param_1,param_4,param_5);
        piVar5 = piVar6 + -4;
      }
    } while( true );
  }
  *(int *)(param_1 + 0x90) = param_4;
  *(int *)(param_1 + 0x94) = param_5;
  return;
}


