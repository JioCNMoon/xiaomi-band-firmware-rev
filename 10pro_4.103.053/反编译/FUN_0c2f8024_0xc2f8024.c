// FUN_0c2f8024 @ 0xc2f8024  (thumb)

void FUN_0c2f8024(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  
  iStack_1b0 = param_6 << 2;
  param_3 = param_3 << 2;
  iVar3 = *(int *)(param_1 + 0x78);
  iStack_1ac = param_7 << 2;
  iStack_198 = *(int *)(param_1 + 0x90);
  iStack_194 = *(int *)(param_1 + 0x94);
  param_5 = param_5 << 2;
  param_2 = param_2 << 2;
  param_4 = param_4 << 2;
  if (((((iVar3 <= iStack_1ac >> 8) && (iVar3 <= param_5 >> 8)) && (iVar3 <= param_3 >> 8)) &&
      (iVar3 <= iStack_194 >> 8)) ||
     (((iVar3 = *(int *)(param_1 + 0x74), iStack_1ac >> 8 < iVar3 && (param_5 >> 8 < iVar3)) &&
      ((param_3 >> 8 < iVar3 && (iStack_194 >> 8 < iVar3)))))) {
    *(int *)(param_1 + 0x90) = iStack_1b0;
    *(int *)(param_1 + 0x94) = iStack_1ac;
    return;
  }
  iStack_1bc = iStack_198 << 1;
  iStack_1c0 = iStack_194 << 1;
  piVar6 = &iStack_1b0;
  iVar4 = iStack_1ac;
  iVar3 = iStack_1b0;
  iVar9 = iStack_198;
  iVar10 = iStack_194;
  iStack_1a8 = param_4;
  iStack_1a4 = param_5;
  iStack_1a0 = param_2;
  iStack_19c = param_3;
  do {
    while( true ) {
      iVar8 = iVar3;
      iVar7 = iVar4;
      iVar3 = param_4 * -3 + iVar8 * 2 + iVar9;
      iVar4 = param_5 * -3 + iVar7 * 2 + iVar10;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar5 = iStack_1bc + param_2 * -3 + iVar8;
      if (iVar3 < 0x81) break;
LAB_0c2f8138:
      iVar3 = param_4 + param_2 + param_2 + iVar9;
      iVar4 = param_5 + param_3 + param_3 + iVar10;
      iVar11 = param_4 + param_2 + iVar8 + param_4;
      iVar5 = param_5 + param_3 + iVar7 + param_5;
      piVar6[3] = iVar7 + param_5 >> 1;
      piVar6[2] = iVar8 + param_4 >> 1;
      param_2 = param_2 + iVar9 >> 1;
      param_3 = param_3 + iVar10 >> 1;
      param_4 = iVar3 >> 2;
      iVar3 = iVar3 + iVar11 >> 3;
      param_5 = iVar4 >> 2;
      iVar4 = iVar4 + iVar5 >> 3;
      piVar6[0xc] = iVar9;
      piVar6[0xd] = iVar10;
      piVar6[10] = param_2;
      piVar6[0xb] = param_3;
      piVar6[4] = iVar11 >> 2;
      piVar6[8] = param_4;
      piVar6[6] = iVar3;
      piVar6[5] = iVar5 >> 2;
      piVar6[9] = param_5;
      piVar6[7] = iVar4;
      piVar6 = piVar6 + 6;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar3 = param_3 * -3 + iVar7 + iStack_1c0;
    if (0x80 < iVar4) goto LAB_0c2f8138;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (0x80 < iVar5) goto LAB_0c2f8138;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x80 < iVar3) goto LAB_0c2f8138;
    FUN_0c2f7d6c(param_1,iVar8,iVar7);
    if (piVar6 == &iStack_1b0) {
      return;
    }
    param_4 = piVar6[-4];
    param_5 = piVar6[-3];
    param_2 = piVar6[-2];
    param_3 = piVar6[-1];
    piVar1 = piVar6 + -6;
    piVar2 = piVar6 + -5;
    iStack_1c0 = iVar7 << 1;
    iStack_1bc = iVar8 << 1;
    piVar6 = piVar6 + -6;
    iVar4 = *piVar2;
    iVar3 = *piVar1;
    iVar9 = iVar8;
    iVar10 = iVar7;
  } while( true );
}


