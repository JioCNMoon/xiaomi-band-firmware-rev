// FUN_0c225a54 @ 0xc225a54  (thumb)

void FUN_0c225a54(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  
  iVar7 = *param_1;
  switch(*(undefined1 *)(iVar7 + 0x40)) {
  case 0:
    uVar3 = *(undefined4 *)(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x60) = 0;
    uVar13 = *(undefined4 *)(iVar7 + 0x4c);
    iVar4 = FUN_0c194c1c(*(undefined4 *)(iVar7 + 0x44));
    if (iVar4 != 0) {
      iVar8 = FUN_0c194bfc();
      *(int *)(iVar7 + 0x60) = iVar8;
      iVar8 = report_screen_on_count_power_event(iVar8 + 1);
      *(int *)(iVar7 + 0x5c) = iVar8;
      if (iVar8 == 0) {
LAB_0c225c56:
        iVar4 = -0xc;
        goto LAB_0c225b12;
      }
      iVar4 = FUN_0c194b38(iVar4,uVar3,uVar13,iVar8);
      if (iVar4 == 0) goto LAB_0c225b12;
      aod_alarm_cb(*(undefined4 *)(iVar7 + 0x5c));
      *(undefined4 *)(iVar7 + 0x5c) = 0;
    }
    break;
  case 1:
    uVar13 = *(undefined4 *)(iVar7 + 0x48);
    *(undefined4 *)(iVar7 + 0x60) = 0;
    uVar3 = *(undefined4 *)(iVar7 + 0x4c);
    iVar4 = FUN_0c194c1c(*(undefined4 *)(iVar7 + 0x44));
    if (iVar4 != 0) {
      iVar8 = FUN_0c194bfc();
      *(int *)(iVar7 + 0x60) = iVar8;
      iVar8 = report_screen_on_count_power_event(iVar8 + 1);
      *(int *)(iVar7 + 0x5c) = iVar8;
      if (iVar8 == 0) goto LAB_0c225c56;
      iVar4 = FUN_0c1950b0(iVar4,*(undefined4 *)(iVar7 + 0x50),*(undefined4 *)(iVar7 + 0x54),uVar13,
                           uVar3,iVar8);
      if (iVar4 == 0) goto LAB_0c225b12;
      aod_alarm_cb(*(undefined4 *)(iVar7 + 0x5c));
      *(undefined4 *)(iVar7 + 0x5c) = 0;
    }
    break;
  case 2:
    uVar3 = FUN_0c225478(*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                         *(undefined4 *)(iVar7 + 0x4c),iVar7 + 0x5c);
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 3:
    uVar11 = *(uint *)(iVar7 + 0x48);
    uVar13 = *(undefined4 *)(iVar7 + 0x44);
    iVar4 = (uVar11 / 3) * 4 + 5;
    uVar3 = report_screen_on_count_power_event(iVar4,param_2,param_3,uVar11 * -0x55555555);
    *(undefined4 *)(iVar7 + 0x5c) = uVar3;
    uVar3 = FUN_0c1842f8(uVar3,iVar4,iVar7 + 0x60,uVar13,uVar11);
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 4:
    uVar13 = *(undefined4 *)(iVar7 + 0x44);
    uVar11 = *(uint *)(iVar7 + 0x48);
    iVar4 = (uVar11 >> 2) * 3;
    uVar3 = report_screen_on_count_power_event(iVar4);
    *(undefined4 *)(iVar7 + 0x5c) = uVar3;
    uVar3 = FUN_0c18444c(uVar3,iVar4,iVar7 + 0x60,uVar13,uVar11);
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 5:
    uVar3 = FUN_0c225268(*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar7 + 0x50),iVar7 + 0x5c,
                         *(undefined4 *)(iVar7 + 0x54));
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 6:
    uVar3 = FUN_0c2255e8(*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar7 + 0x50),
                         *(undefined4 *)(iVar7 + 0x54),iVar7 + 0x5c,*(undefined4 *)(iVar7 + 0x58));
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 7:
    uVar3 = FUN_0c225898(*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar7 + 0x50),
                         *(undefined4 *)(iVar7 + 0x54),*(undefined4 *)(iVar7 + 0x5c),
                         *(undefined4 *)(iVar7 + 0x60),*(undefined4 *)(iVar7 + 0x58));
    *(undefined4 *)(iVar7 + 100) = uVar3;
    return;
  case 8:
    iVar8 = *(int *)(iVar7 + 0x44);
    iVar12 = *(int *)(iVar7 + 0x48);
    iVar10 = iVar12 * 2;
    iVar4 = report_screen_on_count_power_event(iVar10 + 1);
    *(int *)(iVar7 + 0x5c) = iVar4;
    *(int *)(iVar7 + 0x60) = iVar10;
    *(undefined1 *)(iVar4 + iVar12 * 2) = 0;
    if (iVar12 != 0) {
      pbVar9 = (byte *)(iVar8 + -1);
      iVar8 = iVar4 + 2;
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        iVar12 = iVar8 + 2;
        bVar5 = bVar1 & 0xf;
        cVar2 = '0';
        if (0x9f < bVar1) {
          cVar2 = 'W';
        }
        if (bVar5 < 10) {
          cVar6 = bVar5 + 0x30;
        }
        else {
          cVar6 = bVar5 + 0x57;
        }
        *(byte *)(iVar8 + -2) = (bVar1 >> 4) + cVar2;
        *(char *)(iVar8 + -1) = cVar6;
        iVar8 = iVar12;
      } while (iVar4 + iVar10 + 2 != iVar12);
    }
    *(undefined4 *)(iVar7 + 100) = 0;
    return;
  default:
    iVar4 = -2;
    goto LAB_0c225b12;
  }
  iVar4 = -0x16;
LAB_0c225b12:
  *(int *)(iVar7 + 100) = iVar4;
  return;
}


