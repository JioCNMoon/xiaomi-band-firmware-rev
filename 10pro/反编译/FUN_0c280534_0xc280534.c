// FUN_0c280534 @ 0xc280534  (thumb)

undefined4 FUN_0c280534(short *param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iStack_5c;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  iVar10 = param_3 / 2;
  iVar8 = param_2 / 2;
  if ((param_3 - (param_3 >> 0x1f) | param_2 - (param_2 >> 0x1f)) >> 1 != 0) {
    iVar4 = FUN_0c2803f0();
    iVar11 = (int)*param_1;
    if (iVar4 == 2) {
      if (iVar11 != 0) {
        return 6;
      }
    }
    else {
      iVar14 = *(int *)(param_1 + 2);
      if (0 < iVar11) {
        iVar18 = 0;
        iVar6 = 0;
        do {
          iVar17 = (int)*(short *)(*(int *)(param_1 + 6) + iVar6 * 2);
          if ((iVar17 != iVar18) && (iVar17 != -1)) {
            iVar15 = -1;
            iStack_3c = 0;
            iStack_38 = 0;
            iStack_48 = 0;
            iStack_44 = 0;
            iStack_4c = 0;
            iVar12 = iVar17;
            iVar13 = iVar18;
            iVar11 = 0;
            do {
              iStack_2c = iStack_48;
              iStack_30 = iStack_4c;
              iVar5 = iStack_44;
              if (iVar13 == iVar15) {
joined_r0x0c280638:
                iVar16 = iVar5;
                if (iVar11 != 0) {
                  if (iVar15 < 0) {
                    iStack_4c = iStack_38;
                    iStack_48 = iStack_3c;
                    iVar15 = iVar12;
                    iStack_44 = iVar11;
                  }
                  lVar1 = (longlong)iStack_30 * (longlong)iStack_38 +
                          (ulonglong)
                          ((int)((longlong)iStack_30 * (longlong)iStack_38 >> 0x3f) + 0x8000);
                  lVar2 = (longlong)iStack_2c * (longlong)iStack_3c +
                          (ulonglong)
                          ((int)((longlong)iStack_2c * (longlong)iStack_3c >> 0x3f) + 0x8000);
                  iVar5 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
                          ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
                  if (iVar5 < -0xefff) {
                    iVar11 = 0;
                    iVar19 = 0;
                  }
                  else {
                    iVar5 = iVar5 + 0x10000;
                    iStack_5c = iStack_38 + iStack_30;
                    iVar19 = iStack_3c + iStack_2c;
                    if (iVar4 == 0) {
                      iVar19 = -iVar19;
                    }
                    else {
                      iStack_5c = -iStack_5c;
                    }
                    lVar1 = (longlong)iStack_3c * (longlong)iStack_30 +
                            (ulonglong)
                            ((int)((longlong)iStack_3c * (longlong)iStack_30 >> 0x3f) + 0x8000);
                    uVar20 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
                    lVar1 = (longlong)iStack_38 * (longlong)iStack_2c +
                            (ulonglong)
                            ((int)((longlong)iStack_38 * (longlong)iStack_2c >> 0x3f) + 0x8000);
                    uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
                    if (iVar4 == 0) {
                      iStack_38 = uVar9 - uVar20;
                    }
                    else {
                      iStack_38 = uVar20 - uVar9;
                    }
                    if (iVar16 <= iVar11) {
                      iVar11 = iVar16;
                    }
                    lVar1 = (longlong)iStack_38 * (longlong)iVar8 +
                            (ulonglong)
                            ((int)((longlong)iStack_38 * (longlong)iVar8 >> 0x3f) + 0x8000);
                    lVar2 = (longlong)iVar5 * (longlong)iVar11 +
                            (ulonglong)((int)((longlong)iVar5 * (longlong)iVar11 >> 0x3f) + 0x8000);
                    iVar7 = iVar8;
                    iVar3 = iVar5;
                    if ((int)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) <
                        (int)((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000)) {
                      iVar7 = iVar11;
                      iVar3 = iStack_38;
                    }
                    iVar19 = pmu_rtc_calendar_data_valid_check(iVar19,iVar7,iVar3);
                    lVar1 = (longlong)iStack_38 * (longlong)iVar10 +
                            (ulonglong)
                            ((int)((longlong)iStack_38 * (longlong)iVar10 >> 0x3f) + 0x8000);
                    lVar2 = (longlong)iVar5 * (longlong)iVar11 +
                            (ulonglong)((int)((longlong)iVar5 * (longlong)iVar11 >> 0x3f) + 0x8000);
                    if ((int)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) <
                        (int)((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000)) {
                      iVar11 = pmu_rtc_calendar_data_valid_check(iStack_5c,iVar11,iStack_38);
                    }
                    else {
                      iVar11 = pmu_rtc_calendar_data_valid_check(iStack_5c,iVar10,iVar5);
                    }
                  }
                  if (iVar12 != iVar13) {
                    do {
                      while( true ) {
                        iVar5 = iVar14 + iVar12 * 8;
                        *(int *)(iVar14 + iVar12 * 8) =
                             *(int *)(iVar14 + iVar12 * 8) + iVar19 + iVar8;
                        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar11 + iVar10;
                        iVar5 = iVar12 + 1;
                        if (iVar12 < iVar17) break;
                        iVar12 = iVar18;
                        if (iVar18 == iVar13) goto LAB_0c2805e6;
                      }
                      iVar12 = iVar5;
                    } while (iVar5 != iVar13);
                  }
                }
LAB_0c2805e6:
                iStack_38 = iStack_30;
                iStack_3c = iStack_2c;
                iVar12 = iVar13;
              }
              else {
                iStack_2c = *(int *)(iVar14 + iVar13 * 8 + 4) - *(int *)(iVar14 + iVar12 * 8 + 4);
                iStack_30 = *(int *)(iVar14 + iVar13 * 8) - *(int *)(iVar14 + iVar12 * 8);
                iVar5 = FUN_0c27dab4(&iStack_30);
                iVar16 = iVar11;
                if (iVar5 != 0) goto joined_r0x0c280638;
              }
              iVar11 = iVar18;
              if (iVar13 < iVar17) {
                iVar11 = iVar13 + 1;
              }
            } while ((iVar11 != iVar12) && (iVar13 = iVar11, iVar11 = iVar16, iVar12 != iVar15));
            iVar11 = (int)*param_1;
          }
          iVar6 = iVar6 + 1;
          iVar18 = iVar17 + 1;
        } while (iVar6 < iVar11);
      }
    }
  }
  return 0;
}


