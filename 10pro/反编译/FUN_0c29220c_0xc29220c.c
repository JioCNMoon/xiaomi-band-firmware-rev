// FUN_0c29220c @ 0xc29220c  (thumb)

int FUN_0c29220c(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  
  if (*(int *)(param_1 + 0x324) == 0) {
    if (*(uint *)(param_1 + 800) <= param_2) {
      return 6;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x1c) <= param_2) {
      return 6;
    }
    param_2 = *(uint *)(*(int *)(param_1 + 0x324) + param_2 * 4);
  }
  bVar1 = *(byte *)(param_1 + 0x31c);
  if (2 < bVar1) {
    if (bVar1 != 3) {
      return 2;
    }
    uVar8 = *(uint *)(*(int *)(param_1 + 0x314) + (param_2 + 2) * 4);
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    iVar5 = 3;
    if (uVar8 + 4 <= *(uint *)(param_1 + 0x360)) {
      uVar11 = *(undefined4 *)(param_1 + 0x68);
      iVar5 = FUN_0c280844(uVar11,*(int *)(param_1 + 0x35c) + uVar8);
      if ((iVar5 == 0) && (iVar5 = FUN_0c280a1c(uVar11,4), iVar5 == 0)) {
        uVar8 = FUN_0c280b14(uVar11);
        FUN_0c280b14(uVar11);
        FUN_0c280ad4(uVar11);
        uVar4 = *(undefined2 *)(param_1 + 0xb2);
        iVar10 = uVar8 << 6;
        *param_3 = uVar8 & 0xffff | uVar8 << 0x10;
        uVar8 = pmu_rtc_calendar_data_valid_check((int)*(short *)(param_1 + 0xdc),iVar10,uVar4);
        param_3[3] = uVar8;
        uVar8 = pmu_rtc_calendar_data_valid_check((int)*(short *)(param_1 + 0xde),iVar10,uVar4);
        param_3[4] = uVar8;
        uVar8 = pmu_rtc_calendar_data_valid_check
                          ((int)*(short *)(param_1 + 0xe0) +
                           ((int)*(short *)(param_1 + 0xdc) - (int)*(short *)(param_1 + 0xde)),
                           iVar10,uVar4);
        param_3[5] = uVar8;
        uVar8 = pmu_rtc_calendar_data_valid_check(*(undefined2 *)(param_1 + 0xe2),iVar10,uVar4);
        param_3[6] = uVar8;
        uVar8 = pmu_rtc_calendar_data_valid_check
                          ((ushort)*param_3,0x400000,*(undefined2 *)(param_1 + 0xb2));
        param_3[1] = uVar8;
        uVar8 = pmu_rtc_calendar_data_valid_check
                          (*(ushort *)((int)param_3 + 2),0x400000,*(undefined2 *)(param_1 + 0xb2));
        param_3[2] = uVar8;
      }
    }
    return iVar5;
  }
  if (bVar1 == 0) {
    return 2;
  }
  iVar10 = *(int *)(param_1 + 0x314) + param_2 * 0x30 + 8;
  bVar1 = *(byte *)(iVar10 + 0x2c);
  *(ushort *)param_3 = (ushort)bVar1;
  uVar6 = (uint)*(byte *)(iVar10 + 0x2d);
  *(ushort *)((int)param_3 + 2) = (ushort)*(byte *)(iVar10 + 0x2d);
  cVar2 = *(char *)(iVar10 + 0x10);
  uVar8 = *(char *)(iVar10 + 0x10) * 0x40;
  param_3[3] = uVar8;
  iVar5 = (int)*(char *)(iVar10 + 0x11);
  cVar3 = *(char *)(iVar10 + 0x11);
  uVar7 = iVar5 * 0x40;
  param_3[4] = uVar7;
  iVar9 = (int)*(char *)(iVar10 + 0x19);
  if ((int)uVar7 < 1) {
    if (cVar2 == '\0' && cVar3 == '\0') {
      if (*(char *)(iVar10 + 0x18) == '\0' && *(char *)(iVar10 + 0x19) == '\0') {
        uVar8 = uVar6 << 6;
        param_3[4] = 0;
        param_3[3] = uVar8;
        uVar7 = uVar8;
      }
      else {
        uVar8 = *(char *)(iVar10 + 0x18) * 0x40;
        param_3[3] = uVar8;
        param_3[4] = iVar9 * 0x40;
        uVar7 = uVar8 + iVar9 * -0x40;
      }
      goto joined_r0x0c29233c;
    }
  }
  else if (iVar9 < 0) {
    param_3[4] = iVar5 * -0x40;
    uVar7 = uVar7 + uVar8;
    goto joined_r0x0c29233c;
  }
  uVar7 = uVar8 + iVar5 * -0x40;
joined_r0x0c29233c:
  if (uVar7 == 0) {
    param_3[4] = uVar8 + uVar6 * -0x40;
    param_3[5] = uVar6 * 0x40;
  }
  else {
    param_3[5] = uVar7;
  }
  param_3[6] = ((int)*(char *)(iVar10 + 0x16) + (uint)*(byte *)(iVar10 + 0x12) +
               (int)*(char *)(iVar10 + 0x17)) * 0x40;
  uVar8 = pmu_rtc_calendar_data_valid_check(bVar1,0x400000,*(undefined2 *)(param_1 + 0xb2));
  param_3[1] = uVar8;
  uVar8 = pmu_rtc_calendar_data_valid_check
                    (*(ushort *)((int)param_3 + 2),0x400000,*(undefined2 *)(param_1 + 0xb2));
  param_3[2] = uVar8;
  return 0;
}


