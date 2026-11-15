// pmu_rtc_calendar_data_valid_check @ 0xc27d71c  (FUN_0c3a2658)

uint pmu_rtc_calendar_data_valid_check(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if ((int)param_1 < 0) {
    iVar5 = 1;
    iVar9 = -1;
    param_1 = -param_1;
  }
  else {
    iVar5 = -1;
    iVar9 = 1;
  }
  iVar6 = iVar5;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    iVar6 = iVar9;
    iVar9 = iVar5;
  }
  if ((int)param_3 < 0) {
    param_3 = -param_3;
LAB_0c27d756:
    uVar7 = param_3 >> 1;
    if (param_1 + param_2 <= 0x1fb66 - (param_3 >> 0x11)) {
      param_3 = (param_2 * param_1 + uVar7) / param_3;
      if (iVar6 == -1) {
        param_3 = -param_3;
      }
      return param_3;
    }
    uVar8 = (param_2 >> 0x10) * (param_1 & 0xffff) + (param_2 & 0xffff) * (param_1 >> 0x10);
    uVar2 = (param_1 & 0xffff) * (param_2 & 0xffff);
    uVar4 = uVar8 * 0x10000;
    uVar3 = uVar2 + uVar4;
    uVar1 = uVar3 + uVar7;
    uVar7 = (param_2 >> 0x10) * (param_1 >> 0x10) + (uVar8 >> 0x10) + (uint)CARRY4(uVar2,uVar4) +
            (uint)CARRY4(uVar3,uVar7);
    if (uVar7 == 0) {
      uVar1 = uVar1 / param_3;
      goto LAB_0c27d746;
    }
    if (uVar7 < param_3) {
      iVar9 = LZCOUNT(uVar7);
      uVar2 = 0x20 - iVar9;
      uVar3 = uVar1 << iVar9;
      uVar7 = uVar7 << iVar9 | uVar1 >> (uVar2 & 0xff);
      uVar1 = uVar7 / param_3;
      uVar7 = uVar7 - param_3 * uVar1;
      do {
        uVar7 = uVar3 >> 0x1f | uVar7 << 1;
        uVar1 = uVar1 << 1;
        if (param_3 <= uVar7) {
          uVar7 = uVar7 - param_3;
          uVar1 = uVar1 | 1;
        }
        uVar2 = uVar2 - 1;
        uVar3 = uVar3 << 1;
      } while (uVar2 != 0);
      goto LAB_0c27d746;
    }
  }
  else {
    iVar6 = iVar9;
    if (param_3 != 0) goto LAB_0c27d756;
  }
  uVar1 = 0x7fffffff;
LAB_0c27d746:
  if (iVar6 == -1) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


