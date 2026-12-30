// FUN_0c29e078 @ 0xc29e078  (thumb)

void FUN_0c29e078(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x134);
  if (iVar6 <= *(int *)(param_1 + 0x10)) {
    uVar5 = (uint)*(ushort *)(param_1 + 0x122);
    if (((*(short *)(param_1 + 0x15c) == 0) || (*(short *)(param_1 + 0x15e) == 0)) ||
       (*(short *)(param_1 + 0x160) == 0)) {
      if (uVar5 < *(ushort *)(param_1 + 0x2c)) {
        uVar9 = (uint)*(ushort *)(param_1 + 0x124);
        piVar8 = (int *)(*(int *)(param_1 + 0x30) + uVar5 * 8);
        piVar7 = (int *)(*(int *)(param_1 + 0x34) + uVar5 * 8);
        if (uVar9 < *(ushort *)(param_1 + 0x50)) {
          iStack_2c = (**(code **)(param_1 + 0x244))
                                (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar9 * 8) -
                                         *(int *)(*(int *)(param_1 + 0x30) + uVar5 * 8),
                                 *(int *)(*(int *)(param_1 + 0x54) + uVar9 * 8 + 4) - piVar8[1]);
          bVar3 = true;
          goto LAB_0c29e0de;
        }
        iVar4 = *(int *)(param_1 + 0x1c);
        if (iVar6 < 1) goto LAB_0c29e150;
        uStack_30 = 0;
        iStack_2c = 0;
LAB_0c29e110:
        do {
          iVar4 = iVar4 + -1;
          *(int *)(param_1 + 0x1c) = iVar4;
          uVar5 = *(uint *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
          if (uVar5 < *(ushort *)(param_1 + 0x74)) {
            iVar6 = (**(code **)(param_1 + 0x244))
                              (param_1,*(int *)(*(int *)(param_1 + 0x78) + uVar5 * 8) - *piVar8,
                               *(int *)(*(int *)(param_1 + 0x78) + uVar5 * 8 + 4) - piVar8[1]);
            iVar4 = (**(code **)(param_1 + 0x240))
                              (param_1,*(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 8) - *piVar7,
                               *(int *)(uVar5 * 8 + *(int *)(param_1 + 0x7c) + 4) - piVar7[1]);
            if ((iVar6 != 0) && (iStack_2c != 0)) {
              iVar6 = pmu_rtc_calendar_data_valid_check(iVar6,uStack_30,iStack_2c);
            }
            (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x6c,uVar5 & 0xffff,iVar6 - iVar4);
            iVar6 = *(int *)(param_1 + 0x134);
            iVar4 = *(int *)(param_1 + 0x1c);
          }
          else if (*(char *)(param_1 + 0x235) != '\0') goto LAB_0c29e138;
          iVar6 = iVar6 + -1;
          *(int *)(param_1 + 0x134) = iVar6;
        } while (0 < iVar6);
        goto LAB_0c29e150;
      }
    }
    else if (uVar5 < *(ushort *)(param_1 + 0x2c)) {
      uVar9 = (uint)*(ushort *)(param_1 + 0x124);
      piVar8 = (int *)(*(int *)(param_1 + 0x38) + uVar5 * 8);
      piVar7 = (int *)(*(int *)(param_1 + 0x34) + uVar5 * 8);
      if (uVar9 < *(ushort *)(param_1 + 0x50)) {
        uVar5 = *(int *)(*(int *)(param_1 + 0x5c) + uVar9 * 8) -
                *(int *)(*(int *)(param_1 + 0x38) + uVar5 * 8);
        uVar9 = *(int *)(*(int *)(param_1 + 0x5c) + uVar9 * 8 + 4) - piVar8[1];
        if (*(int *)(param_1 + 0xe0) != *(int *)(param_1 + 0xe4)) {
          lVar1 = (longlong)*(int *)(param_1 + 0xe0) * (longlong)(int)uVar5;
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          uVar5 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          lVar1 = (longlong)*(int *)(param_1 + 0xe4) * (longlong)(int)uVar9;
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        }
        iStack_2c = (**(code **)(param_1 + 0x244))(param_1,uVar5,uVar9);
        bVar3 = false;
LAB_0c29e0de:
        uStack_30 = (**(code **)(param_1 + 0x240))
                              (param_1,*(int *)(*(int *)(param_1 + 0x58) +
                                               (uint)*(ushort *)(param_1 + 0x124) * 8) - *piVar7,
                               *(int *)(*(int *)(param_1 + 0x58) +
                                        (uint)*(ushort *)(param_1 + 0x124) * 8 + 4) - piVar7[1]);
        iVar6 = *(int *)(param_1 + 0x134);
        iVar4 = *(int *)(param_1 + 0x1c);
        if (iVar6 < 1) goto LAB_0c29e150;
        if (bVar3) goto LAB_0c29e110;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x1c);
        if (iVar6 < 1) goto LAB_0c29e150;
        uStack_30 = 0;
        iStack_2c = 0;
      }
      do {
        iVar4 = iVar4 + -1;
        *(int *)(param_1 + 0x1c) = iVar4;
        uVar5 = *(uint *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
        if (uVar5 < *(ushort *)(param_1 + 0x74)) {
          if (*(int *)(param_1 + 0xe4) == *(int *)(param_1 + 0xe0)) {
            iVar6 = (**(code **)(param_1 + 0x244))(param_1);
          }
          else {
            lVar1 = (longlong)*(int *)(param_1 + 0xe0) *
                    (longlong)(*(int *)(*(int *)(param_1 + 0x80) + uVar5 * 8) - *piVar8);
            lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            lVar2 = (longlong)*(int *)(param_1 + 0xe4) *
                    (longlong)(*(int *)(*(int *)(param_1 + 0x80) + uVar5 * 8 + 4) - piVar8[1]);
            lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
            iVar6 = (**(code **)(param_1 + 0x244))
                              (param_1,(uint)lVar1 >> 0x10 |
                                       (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                               (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
          }
          iVar4 = (**(code **)(param_1 + 0x240))
                            (param_1,*(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 8) - *piVar7,
                             *(int *)(uVar5 * 8 + *(int *)(param_1 + 0x7c) + 4) - piVar7[1]);
          if ((iVar6 != 0) && (iStack_2c != 0)) {
            iVar6 = pmu_rtc_calendar_data_valid_check(iVar6,uStack_30,iStack_2c);
          }
          (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x6c,uVar5 & 0xffff,iVar6 - iVar4);
          iVar6 = *(int *)(param_1 + 0x134);
          iVar4 = *(int *)(param_1 + 0x1c);
        }
        else if (*(char *)(param_1 + 0x235) != '\0') {
LAB_0c29e138:
          *(undefined4 *)(param_1 + 0xc) = 0x86;
          return;
        }
        iVar6 = iVar6 + -1;
        *(int *)(param_1 + 0x134) = iVar6;
      } while (0 < iVar6);
      goto LAB_0c29e150;
    }
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
LAB_0c29e150:
  *(int *)(param_1 + 0x20) = iVar4;
  *(undefined4 *)(param_1 + 0x134) = 1;
  return;
}


