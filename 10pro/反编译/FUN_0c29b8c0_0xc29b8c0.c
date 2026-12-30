// FUN_0c29b8c0 @ 0xc29b8c0  (thumb)

int FUN_0c29b8c0(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  bool bVar16;
  
  iVar12 = *(int *)(param_2 + 4) + param_3 * 0x10;
  uVar9 = *(uint *)(iVar12 + 4);
  iVar5 = *(int *)(iVar12 + 0xc);
  param_4 = param_4 * uVar9;
  if (uVar9 == 0) {
    return 0;
  }
  iVar3 = 0;
  uVar10 = 0;
  psVar14 = (short *)(iVar5 + (param_4 + 0x7fffffff) * 2);
  uVar11 = (uint)*(ushort *)(param_2 + 8);
  do {
    iVar2 = 0x10000;
    uVar13 = uVar11;
    if (uVar11 != 0) {
      uVar9 = 0;
      piVar8 = *(int **)(*(int *)(param_2 + 0x10) + *(int *)(*(int *)(iVar12 + 8) + uVar10 * 4) * 4)
      ;
      do {
        iVar7 = *piVar8;
        iVar6 = piVar8[1];
        if ((((iVar7 <= iVar6) && (iVar4 = piVar8[2], iVar6 <= iVar4)) &&
            ((-1 < iVar7 || (iVar4 < 1)))) &&
           ((iVar6 != 0 &&
            (iVar15 = *(int *)(*(int *)(*(int *)(param_1 + 0x2e0) + 8) + uVar9 * 4), iVar6 != iVar15
            )))) {
          if ((iVar15 <= iVar7) || (iVar4 <= iVar15)) {
            iVar2 = 0;
            uVar9 = *(uint *)(iVar12 + 4);
            goto LAB_0c29b982;
          }
          if (iVar15 < iVar6) {
            iVar6 = iVar6 - iVar7;
            iVar15 = iVar15 - iVar7;
          }
          else {
            iVar6 = iVar4 - iVar6;
            iVar15 = iVar4 - iVar15;
          }
          iVar2 = pmu_rtc_calendar_data_valid_check(iVar2,iVar15,iVar6);
          uVar13 = (uint)*(ushort *)(param_2 + 8);
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 3;
      } while (uVar9 < uVar13);
      uVar9 = *(uint *)(iVar12 + 4);
    }
LAB_0c29b982:
    psVar14 = psVar14 + 1;
    lVar1 = (longlong)((int)*psVar14 << 0x10) * (longlong)iVar2;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar10 = uVar10 + 1;
    iVar3 = iVar3 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
    if (uVar9 <= uVar10) goto LAB_0c29ba02;
    bVar16 = uVar11 != 0;
    uVar11 = uVar13;
  } while (bVar16);
  psVar14 = (short *)(iVar5 + (param_4 + uVar10) * 2);
  do {
    lVar1 = (longlong)((int)*psVar14 << 0x10) * 0x10000 +
            (ulonglong)((((int)*psVar14 << 0x10) >> 0x1f) + 0x8000);
    uVar10 = uVar10 + 1;
    iVar3 = iVar3 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
    psVar14 = psVar14 + 1;
  } while (uVar10 < uVar9);
LAB_0c29ba02:
  return iVar3 + 0x8000 >> 0x10;
}


