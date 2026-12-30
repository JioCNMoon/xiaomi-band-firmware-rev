// brainpoolP384r1 @ 0xc02c674  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void brainpoolP384r1(int *param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iStack_38;
  
  piVar13 = (int *)(param_5 + (-param_5 & 3U));
  iVar11 = param_1[3];
  iVar6 = param_1[1];
  iVar8 = param_1[2];
  *(int *)(param_5 + (-param_5 & 3U)) = *param_1;
  piVar13[3] = iVar11;
  iVar11 = _FUN_0c02c7d0;
  piVar13[1] = iVar6;
  piVar13[2] = iVar8;
  iStack_38 = param_3;
  while( true ) {
    iVar6 = param_4;
    if (0x1df < param_4) {
      iVar6 = 0x1e0;
    }
    FUN_0c02c7d4(param_1 + 4,piVar13 + 4,iStack_38,iVar11,iVar6);
    if (2 < param_4) {
      sVar1 = *(short *)(iVar11 + 4);
      sVar2 = *(short *)(iVar11 + 6);
      sVar3 = *(short *)(iVar11 + 10);
      sVar4 = *(short *)(iVar11 + 8);
      iVar8 = iVar6;
      piVar12 = piVar13;
      puVar5 = param_2;
      do {
        param_2 = puVar5 + 2;
        iVar9 = (int)((int6)piVar12[3] * (int6)sVar4 +
                      (int6)(int)((uint6)((int6)piVar12[2] * (int6)sVar3 +
                                         (int6)(int)((uint6)((int6)piVar12[1] * (int6)sVar2 +
                                                            (int6)(int)((ulonglong)
                                                                        ((longlong)*piVar12 *
                                                                        (longlong)sVar1) >> 0x10) *
                                                            0x10000) >> 0x10) * 0x10000) >> 0x10) *
                      0x10000 >> 0x15) + 1;
        iVar10 = iVar9 >> 1;
        if (iVar9 < 0x10000) {
          if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
            uVar7 = (undefined2)iVar10;
          }
          else {
            uVar7 = 0x8000;
          }
        }
        else {
          uVar7 = 0x7fff;
        }
        *puVar5 = uVar7;
        iVar9 = (int)((int6)piVar12[4] * (int6)sVar1 +
                      (int6)(int)((uint6)((int6)piVar12[3] * (int6)sVar2 +
                                         (int6)(int)((uint6)((int6)piVar12[2] * (int6)sVar3 +
                                                            (int6)(int)((ulonglong)
                                                                        ((longlong)piVar12[1] *
                                                                        (longlong)sVar4) >> 0x10) *
                                                            0x10000) >> 0x10) * 0x10000) >> 0x10) *
                      0x10000 >> 0x15) + 1;
        iVar10 = iVar9 >> 1;
        if (iVar9 < 0x10000) {
          if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
            uVar7 = (undefined2)iVar10;
          }
          else {
            uVar7 = 0x8000;
          }
        }
        else {
          uVar7 = 0x7fff;
        }
        iVar8 = iVar8 + -3;
        puVar5[1] = uVar7;
        piVar12 = piVar12 + 3;
        puVar5 = param_2;
      } while (2 < iVar8);
    }
    param_4 = param_4 - iVar6;
    iStack_38 = iStack_38 + iVar6 * 2;
    iVar8 = piVar13[iVar6 + 1];
    iVar10 = piVar13[iVar6 + 2];
    iVar9 = piVar13[iVar6 + 3];
    if (param_4 < 1) break;
    *piVar13 = piVar13[iVar6];
    piVar13[1] = iVar8;
    piVar13[2] = iVar10;
    piVar13[3] = iVar9;
  }
  *param_1 = piVar13[iVar6];
  param_1[1] = iVar8;
  param_1[2] = iVar10;
  param_1[3] = iVar9;
  return;
}


