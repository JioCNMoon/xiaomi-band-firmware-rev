// brainpoolP384r1 @ 0xc02c674  (thumb)

void brainpoolP384r1(int *param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iStack_38;
  
  piVar11 = (int *)(param_5 + (-param_5 & 3U));
  iVar9 = param_1[3];
  iVar5 = param_1[1];
  iVar7 = param_1[2];
  *(int *)(param_5 + (-param_5 & 3U)) = *param_1;
  piVar11[3] = iVar9;
  piVar11[1] = iVar5;
  piVar11[2] = iVar7;
  iStack_38 = param_3;
  while( true ) {
    iVar5 = param_4;
    if (0x1df < param_4) {
      iVar5 = 0x1e0;
    }
    func_0x0c02c7d4(param_1 + 4,piVar11 + 4,iStack_38,0x3c02b5a4,iVar5);
    sVar4 = sRam3c02b5ae;
    sVar3 = sRam3c02b5ac;
    sVar2 = sRam3c02b5aa;
    sVar1 = sRam3c02b5a8;
    piVar10 = piVar11;
    iVar7 = iVar5;
    iVar9 = param_4;
    while (2 < iVar9) {
      iVar8 = (int)((int6)piVar10[3] * (int6)sVar3 +
                    (int6)(int)((uint6)((int6)piVar10[2] * (int6)sVar4 +
                                       (int6)(int)((uint6)((int6)piVar10[1] * (int6)sVar2 +
                                                          (int6)(int)((ulonglong)
                                                                      ((longlong)*piVar10 *
                                                                      (longlong)sVar1) >> 0x10) *
                                                          0x10000) >> 0x10) * 0x10000) >> 0x10) *
                    0x10000 >> 0x15) + 1;
      iVar9 = iVar8 >> 1;
      if (iVar8 < 0x10000) {
        if (iVar9 + 0x8000 < 0 == SCARRY4(iVar9,0x8000)) {
          uVar6 = (undefined2)iVar9;
        }
        else {
          uVar6 = 0x8000;
        }
      }
      else {
        uVar6 = 0x7fff;
      }
      *param_2 = uVar6;
      iVar8 = (int)((int6)piVar10[4] * (int6)sVar1 +
                    (int6)(int)((uint6)((int6)piVar10[3] * (int6)sVar2 +
                                       (int6)(int)((uint6)((int6)piVar10[2] * (int6)sVar4 +
                                                          (int6)(int)((ulonglong)
                                                                      ((longlong)piVar10[1] *
                                                                      (longlong)sVar3) >> 0x10) *
                                                          0x10000) >> 0x10) * 0x10000) >> 0x10) *
                    0x10000 >> 0x15) + 1;
      iVar9 = iVar8 >> 1;
      if (iVar8 < 0x10000) {
        if (iVar9 + 0x8000 < 0 == SCARRY4(iVar9,0x8000)) {
          uVar6 = (undefined2)iVar9;
        }
        else {
          uVar6 = 0x8000;
        }
      }
      else {
        uVar6 = 0x7fff;
      }
      param_2[1] = uVar6;
      piVar10 = piVar10 + 3;
      iVar7 = iVar7 + -3;
      param_2 = param_2 + 2;
      iVar9 = iVar7;
    }
    param_4 = param_4 - iVar5;
    iStack_38 = iStack_38 + iVar5 * 2;
    iVar7 = piVar11[iVar5 + 1];
    iVar9 = piVar11[iVar5 + 2];
    iVar8 = piVar11[iVar5 + 3];
    if (param_4 < 1) break;
    *piVar11 = piVar11[iVar5];
    piVar11[1] = iVar7;
    piVar11[2] = iVar9;
    piVar11[3] = iVar8;
  }
  *param_1 = piVar11[iVar5];
  param_1[1] = iVar7;
  param_1[2] = iVar9;
  param_1[3] = iVar8;
  return;
}


