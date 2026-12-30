// healthMiscRecoveryTime @ 0xc3b71d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthMiscRecoveryTime(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  
  pbVar5 = (byte *)*param_1;
  uVar1 = min_label(*(undefined4 *)(pbVar5 + (uint)pbVar5[0x94] * 8 + 8));
  if (uVar1 < 300) {
    return;
  }
  healthBloodDiastolicPressureKpa(*pbVar5,6,uVar1);
  if (uVar1 < 0x1771) {
LAB_0c3b7226:
    if (uVar1 < 0xbb9) {
      if (uVar1 < 0x7d1) {
        if (uVar1 < 0x3e9) {
          pbVar5[0x90] = 6;
          pbVar5[0x91] = 0;
          pbVar5[0x92] = 0;
          pbVar5[0x93] = 0;
          return;
        }
        if (*(int *)(pbVar5 + 0x90) == 7) {
          return;
        }
        pbVar5[0x90] = 7;
        pbVar5[0x91] = 0;
        pbVar5[0x92] = 0;
        pbVar5[0x93] = 0;
        healthBloodDiastolicPressureKpa(*pbVar5,7,1000);
        bVar6 = *pbVar5;
        uVar2 = _healthBloodSugarUpdateTsString;
      }
      else {
        if (*(int *)(pbVar5 + 0x90) == 8) {
          return;
        }
        pbVar5[0x90] = 8;
        pbVar5[0x91] = 0;
        pbVar5[0x92] = 0;
        pbVar5[0x93] = 0;
        healthBloodDiastolicPressureKpa(*pbVar5,8,2000);
        bVar6 = *pbVar5;
        uVar2 = _healthBloodSugarValue;
      }
      goto LAB_0c3b72d2;
    }
  }
  else {
    uVar4 = 1 << (uint)*pbVar5 & 0xff;
    uVar3 = bRam200d67f8 | uVar4;
    bRam200d67f8 = (byte)uVar3;
    if (uVar3 != uVar4) {
      FUN_0c064b8a(0x2c74b4d8,0x8d,0);
      goto LAB_0c3b7226;
    }
    if (10000 < uVar1) {
      if (*(int *)(pbVar5 + 0x90) == 10) {
        return;
      }
      pbVar5[0x90] = 10;
      pbVar5[0x91] = 0;
      pbVar5[0x92] = 0;
      pbVar5[0x93] = 0;
      healthBloodDiastolicPressureKpa();
      bVar6 = *pbVar5;
      uVar2 = 0x2c74b4f8;
      goto LAB_0c3b72d2;
    }
  }
  if (*(int *)(pbVar5 + 0x90) == 9) {
    return;
  }
  pbVar5[0x90] = 9;
  pbVar5[0x91] = 0;
  pbVar5[0x92] = 0;
  pbVar5[0x93] = 0;
  healthBloodDiastolicPressureKpa(*pbVar5,9,3000);
  bVar6 = *pbVar5;
  uVar2 = _healthMiscTodayVitalityValue;
LAB_0c3b72d2:
  FUN_0c06b0e8(6,uVar2,0x2c77c20c,0x2c74c83c,bVar6);
  return;
}


