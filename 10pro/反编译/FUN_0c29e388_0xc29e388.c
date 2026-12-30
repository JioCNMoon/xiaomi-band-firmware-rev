// FUN_0c29e388 @ 0xc29e388  (thumb)

void FUN_0c29e388(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  uVar10 = *param_2;
  if (((((param_2[3] & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
       ((param_2[4] & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c))) &&
      ((param_2[1] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50))) &&
     (((param_2[2] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50) &&
      ((uVar10 & 0xffff) < (uint)*(ushort *)(param_1 + 0x74))))) {
    iVar5 = *(int *)(param_1 + 0x34);
    uVar14 = param_2[4] & 0xffff;
    iVar7 = *(int *)(param_1 + 0x58);
    uVar11 = param_2[3] & 0xffff;
    iVar18 = *(int *)(iVar5 + uVar14 * 8 + 4);
    uVar15 = param_2[1] & 0xffff;
    iVar12 = *(int *)(iVar5 + uVar11 * 8 + 4);
    iVar2 = *(int *)(iVar7 + uVar15 * 8);
    uVar16 = param_2[2] & 0xffff;
    iVar13 = *(int *)(iVar7 + uVar16 * 8) - iVar2;
    iVar8 = *(int *)(iVar7 + uVar15 * 8 + 4);
    iVar9 = *(int *)(iVar7 + uVar16 * 8 + 4) - iVar8;
    iVar7 = *(int *)(iVar5 + uVar11 * 8);
    iVar6 = *(int *)(iVar5 + uVar14 * 8) - iVar7;
    iVar5 = iVar12 - iVar18;
    iVar3 = pmu_rtc_calendar_data_valid_check(iVar13,iVar5,0x40);
    iVar4 = pmu_rtc_calendar_data_valid_check(iVar9,iVar6,0x40);
    uVar17 = iVar3 + iVar4;
    iVar3 = pmu_rtc_calendar_data_valid_check(iVar13,iVar6,0x40);
    iVar4 = pmu_rtc_calendar_data_valid_check(iVar9,iVar18 - iVar12,0x40);
    uVar1 = iVar3 + iVar4 >> 0x1f;
    uVar10 = uVar10 & 0xffff;
    if ((int)((iVar3 + iVar4 ^ uVar1) - uVar1) <
        (int)(((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f)) * 0x13)) {
      iVar2 = pmu_rtc_calendar_data_valid_check(iVar7 - iVar2,iVar5,0x40);
      iVar7 = pmu_rtc_calendar_data_valid_check(iVar12 - iVar8,iVar6,0x40);
      iVar5 = pmu_rtc_calendar_data_valid_check(iVar2 + iVar7,iVar13,uVar17);
      iVar2 = pmu_rtc_calendar_data_valid_check(iVar2 + iVar7,iVar9,uVar17);
      *(int *)(*(int *)(param_1 + 0x7c) + uVar10 * 8) =
           *(int *)(*(int *)(param_1 + 0x58) + uVar15 * 8) + iVar5;
      *(int *)(*(int *)(param_1 + 0x7c) + uVar10 * 8 + 4) =
           *(int *)(*(int *)(param_1 + 0x58) + uVar15 * 8 + 4) + iVar2;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x58) + uVar15 * 8) +
              *(int *)(*(int *)(param_1 + 0x58) + uVar16 * 8) +
              *(int *)(*(int *)(param_1 + 0x34) + uVar11 * 8) +
              *(int *)(*(int *)(param_1 + 0x34) + uVar14 * 8);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      *(int *)(*(int *)(param_1 + 0x7c) + uVar10 * 8) = iVar2 >> 2;
      iVar2 = *(int *)(uVar15 * 8 + *(int *)(param_1 + 0x58) + 4) +
              *(int *)(*(int *)(param_1 + 0x58) + uVar16 * 8 + 4) +
              *(int *)(uVar11 * 8 + *(int *)(param_1 + 0x34) + 4) +
              *(int *)(*(int *)(param_1 + 0x34) + uVar14 * 8 + 4);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      *(int *)(*(int *)(param_1 + 0x7c) + uVar10 * 8 + 4) = iVar2 >> 2;
    }
    *(byte *)(*(int *)(param_1 + 0x84) + uVar10) =
         *(byte *)(*(int *)(param_1 + 0x84) + uVar10) | 0x18;
  }
  else if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
    return;
  }
  return;
}


