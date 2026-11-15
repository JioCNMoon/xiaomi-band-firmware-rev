// bes_partition_init @ 0xc01aad0  (thumb)

void bes_partition_init(int param_1,int param_2,int param_3,int param_4,int param_5,short param_6,
                       short param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar8;
  int iVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int *piVar19;
  int *piStack_70;
  int *piStack_6c;
  int iStack_48;
  short sVar6;
  short sVar7;
  
  iStack_48 = param_11;
  if (param_6 == 0 && param_7 == 0) {
    if (param_2 != param_1) {
      param_5 = param_5 << 2;
LAB_0c01ae46:
      (*(code *)0x2767f9)(param_1,param_2,param_5);
      return;
    }
  }
  else {
    if (param_4 < 0xf) {
      param_4 = 0xf;
    }
    sVar3 = *(short *)(param_8 * 6 + 0x3c029f44);
    sVar1 = *(short *)(param_8 * 6 + 0x3c029f46);
    sVar2 = *(short *)(param_8 * 6 + 0x3c029f48);
    iVar9 = param_4 * -4;
    if (param_3 < 0xf) {
      param_3 = 0xf;
    }
    sVar5 = (short)((uint)(((int)param_7 * (int)*(short *)(param_9 * 6 + 0x3c029f46) + 0x4000) * 2)
                   >> 0x10);
    sVar6 = (short)((uint)(((int)param_7 * (int)*(short *)(param_9 * 6 + 0x3c029f48) + 0x4000) * 2)
                   >> 0x10);
    sVar7 = (short)((uint)(((int)param_7 * (int)*(short *)(param_9 * 6 + 0x3c029f44) + 0x4000) * 2)
                   >> 0x10);
    if (((param_6 == param_7) && (param_3 == param_4)) && (param_8 == param_9)) {
      param_11 = 0;
      iStack_48 = 0;
    }
    else if (param_11 < 1) {
      param_11 = 0;
    }
    else {
      piStack_6c = (int *)(param_2 + (0x40000001 - param_4) * 4);
      piStack_70 = (int *)(param_2 + -4);
      psVar18 = (short *)(param_10 + -2);
      piVar19 = (int *)(param_1 + -4);
      psVar11 = psVar18 + param_11;
      piVar10 = (int *)(~(param_3 << 2 ^ 3U) + param_2);
      iVar12 = *(int *)(param_2 + iVar9 + -4);
      iVar17 = *(int *)(param_2 + iVar9 + 4);
      iVar13 = *(int *)(param_2 + iVar9);
      iVar9 = *(int *)(param_2 + iVar9 + -8);
      do {
        iVar16 = iVar17;
        iVar15 = iVar12;
        piStack_70 = piStack_70 + 1;
        psVar18 = psVar18 + 1;
        iVar12 = (int)*psVar18 * (int)*psVar18;
        sVar8 = 0x7fff - (short)(iVar12 >> 0xf);
        piStack_6c = piStack_6c + 1;
        iVar17 = *piStack_6c;
        sVar4 = (short)((uint)(iVar12 * 2) >> 0x10);
        iVar9 = *piStack_70 +
                (int)((ulonglong)
                      ((longlong)piVar10[1] *
                      (longlong)
                      (short)((int)sVar8 *
                              (int)(short)((uint)(((int)param_6 * (int)sVar3 + 0x4000) * 2) >> 0x10)
                             >> 0xf)) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)(piVar10[2] + *piVar10) *
                      (longlong)
                      (short)((int)sVar8 *
                              (int)(short)((uint)(((int)param_6 * (int)sVar1 + 0x4000) * 2) >> 0x10)
                             >> 0xf)) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)(piVar10[3] + piVar10[-1]) *
                      (longlong)
                      (short)((int)sVar8 *
                              (int)(short)((uint)(((int)param_6 * (int)sVar2 + 0x4000) * 2) >> 0x10)
                             >> 0xf)) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)iVar13 * (longlong)(short)((int)sVar4 * (int)sVar7 >> 0xf)) >> 0x10
                     ) * 2 +
                (int)((ulonglong)
                      ((longlong)(iVar16 + iVar15) *
                      (longlong)(short)((int)sVar4 * (int)sVar5 >> 0xf)) >> 0x10) * 2 +
                (int)((ulonglong)
                      ((longlong)(iVar9 + iVar17) *
                      (longlong)(short)((int)sVar4 * (int)sVar6 >> 0xf)) >> 0x10) * 2;
        if (iVar9 < -300000000) {
          iVar9 = -300000000;
        }
        if (299999999 < iVar9) {
          iVar9 = 300000000;
        }
        piVar19 = piVar19 + 1;
        *piVar19 = iVar9;
        piVar10 = piVar10 + 1;
        iVar12 = iVar13;
        iVar13 = iVar16;
        iVar9 = iVar15;
      } while (psVar11 != psVar18);
    }
    if (param_7 == 0) {
      if (param_2 != param_1) {
        param_2 = param_2 + iStack_48 * 4;
        param_5 = (param_5 - iStack_48) * 4;
        param_1 = param_1 + iStack_48 * 4;
        goto LAB_0c01ae46;
      }
    }
    else {
      piVar19 = (int *)(param_2 + param_11 * 4);
      iVar9 = piVar19[1 - param_4];
      iVar15 = (param_5 - param_11) + -4;
      iVar12 = piVar19[-param_4];
      iVar13 = piVar19[-2 - param_4] << 1;
      iVar17 = piVar19[-1 - param_4] << 1;
      if (0 < iVar15) {
        piStack_70 = (int *)0x0;
        piVar10 = piVar19 + -param_4;
        piVar14 = (int *)(param_1 + param_11 * 4);
        do {
          iVar9 = iVar9 * 2;
          iVar12 = iVar12 * 2;
          iVar16 = piVar10[2];
          piStack_70 = (int *)((int)piStack_70 + 5);
          iVar13 = (int)((uint6)((int6)(iVar13 + iVar16 * 2) * (int6)sVar6 +
                                (int6)(int)((uint6)((int6)(iVar9 + iVar17) * (int6)sVar5 +
                                                   (int6)(int)((uint6)((int6)iVar12 * (int6)sVar7 +
                                                                      (int6)*piVar19 * 0x10000) >>
                                                              0x10) * 0x10000) >> 0x10) * 0x10000)
                        >> 0x10);
          if (iVar13 < -300000000) {
            iVar13 = -300000000;
          }
          if (299999999 < iVar13) {
            iVar13 = 300000000;
          }
          *piVar14 = iVar13;
          iVar13 = piVar10[3];
          iVar17 = (int)((uint6)((int6)(iVar17 + iVar13 * 2) * (int6)sVar6 +
                                (int6)(int)((uint6)((int6)(iVar12 + iVar16 * 2) * (int6)sVar5 +
                                                   (int6)(int)((uint6)((int6)iVar9 * (int6)sVar7 +
                                                                      (int6)piVar19[1] * 0x10000) >>
                                                              0x10) * 0x10000) >> 0x10) * 0x10000)
                        >> 0x10);
          if (iVar17 < -300000000) {
            iVar17 = -300000000;
          }
          iVar16 = iVar16 * 2;
          if (299999999 < iVar17) {
            iVar17 = 300000000;
          }
          piVar14[1] = iVar17;
          iVar17 = piVar10[4];
          iVar12 = (int)((uint6)((int6)(iVar12 + iVar17 * 2) * (int6)sVar6 +
                                (int6)(int)((uint6)((int6)(iVar9 + iVar13 * 2) * (int6)sVar5 +
                                                   (int6)(int)((uint6)((int6)iVar16 * (int6)sVar7 +
                                                                      (int6)piVar19[2] * 0x10000) >>
                                                              0x10) * 0x10000) >> 0x10) * 0x10000)
                        >> 0x10);
          if (iVar12 < -300000000) {
            iVar12 = -300000000;
          }
          if (299999999 < iVar12) {
            iVar12 = 300000000;
          }
          piVar14[2] = iVar12;
          iVar12 = piVar10[5];
          iVar13 = iVar13 * 2;
          iVar9 = (int)((uint6)((int6)(iVar9 + iVar12 * 2) * (int6)sVar6 +
                               (int6)(int)((uint6)((int6)(iVar16 + iVar17 * 2) * (int6)sVar5 +
                                                  (int6)(int)((uint6)((int6)iVar13 * (int6)sVar7 +
                                                                     (int6)piVar19[3] * 0x10000) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                       0x10);
          if (iVar9 < -300000000) {
            iVar9 = -300000000;
          }
          if (299999999 < iVar9) {
            iVar9 = 300000000;
          }
          piVar14[3] = iVar9;
          iVar9 = piVar10[6];
          iVar17 = iVar17 << 1;
          iVar16 = (int)((uint6)((int6)(iVar16 + iVar9 * 2) * (int6)sVar6 +
                                (int6)(int)((uint6)((int6)(iVar13 + iVar12 * 2) * (int6)sVar5 +
                                                   (int6)(int)((uint6)((int6)iVar17 * (int6)sVar7 +
                                                                      (int6)piVar19[4] * 0x10000) >>
                                                              0x10) * 0x10000) >> 0x10) * 0x10000)
                        >> 0x10);
          if (iVar16 < -300000000) {
            iVar16 = -300000000;
          }
          piVar19 = piVar19 + 5;
          if (299999999 < iVar16) {
            iVar16 = 300000000;
          }
          piVar14[4] = iVar16;
          piVar10 = piVar10 + 5;
          piVar14 = piVar14 + 5;
        } while ((int)piStack_70 < iVar15);
      }
    }
  }
  return;
}


