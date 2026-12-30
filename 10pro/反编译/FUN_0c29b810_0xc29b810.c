// FUN_0c29b810 @ 0xc29b810  (thumb)

undefined4 FUN_0c29b810(uint *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar5 = *param_1;
  if (uVar5 == 0) {
    uVar1 = 0x10000;
  }
  else {
    param_2 = param_2 & 0x4000;
    puVar6 = (uint *)(param_3 + -4);
    uVar1 = 0x10000;
    if (param_2 == 0) {
      do {
        puVar6 = puVar6 + 1;
        uVar9 = *puVar6;
        if (uVar9 != 0) {
          uVar7 = *(uint *)(param_1[2] + param_2 * 4);
          if (uVar7 == 0) {
            return 0;
          }
          if (uVar9 != uVar7) {
            if ((int)uVar7 < (int)(uVar9 & (int)uVar9 >> 0x1f)) {
              return 0;
            }
            if ((int)(uVar9 & ~((int)uVar9 >> 0x1f)) < (int)uVar7) {
              return 0;
            }
            uVar1 = pmu_rtc_calendar_data_valid_check(uVar1);
            uVar5 = *param_1;
          }
        }
        param_2 = param_2 + 1;
        if (uVar5 <= param_2) {
          return uVar1;
        }
      } while( true );
    }
    uVar9 = 0;
    iVar10 = param_4;
    do {
      puVar6 = puVar6 + 1;
      uVar7 = *puVar6;
      if (uVar7 != 0) {
        uVar8 = *(uint *)(param_1[2] + uVar9 * 4);
        if (uVar8 == 0) {
          return 0;
        }
        if (uVar7 != uVar8) {
          iVar2 = *(int *)(param_4 + uVar9 * 4);
          iVar4 = uVar7 - iVar2;
          iVar3 = uVar8 - iVar2;
          if (((int)uVar8 <= iVar2) || (iVar2 = *(int *)(param_5 + uVar9 * 4), iVar2 <= (int)uVar8))
          {
            return 0;
          }
          if ((int)uVar7 <= (int)uVar8) {
            iVar4 = iVar2 - uVar7;
            iVar3 = iVar2 - uVar8;
          }
          uVar1 = pmu_rtc_calendar_data_valid_check(uVar1,iVar3,iVar4,iVar2,iVar10);
          uVar5 = *param_1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  return uVar1;
}


