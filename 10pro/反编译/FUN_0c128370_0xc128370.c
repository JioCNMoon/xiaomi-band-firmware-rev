// FUN_0c128370 @ 0xc128370  (thumb)

int FUN_0c128370(int param_1,int param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar7 = *(int *)(param_2 + 100);
  iVar11 = *(int *)(param_3 + 0x18);
  if (iVar8 != 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar9 = 0;
      do {
        aod_alarm_cb(*(undefined4 *)(iVar8 + uVar9 * 8));
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0x70));
    }
    aod_alarm_cb(iVar8);
  }
  uVar9 = *(uint *)(param_3 + 0x14) >> 4;
  if (uVar9 != 0) {
    iVar8 = 0;
    piVar6 = param_4;
    do {
      while (((*piVar6 == 0 || (*(byte *)(piVar6 + 3) >> 4 != 1)) ||
             ((*(byte *)(piVar6 + 3) & 0xf) == 0))) {
        piVar6 = piVar6 + 4;
        if (param_4 + uVar9 * 4 == piVar6) goto LAB_0c1283e6;
      }
      pbVar1 = (byte *)((int)piVar6 + 0xd);
      piVar6 = piVar6 + 4;
      if ((*pbVar1 & 3) == 0) {
        iVar8 = iVar8 + 1;
      }
    } while (param_4 + uVar9 * 4 != piVar6);
LAB_0c1283e6:
    if (0 < iVar8) {
      iVar3 = report_screen_on_count_power_event(iVar8 << 3);
      *(int *)(param_2 + 0x68) = iVar3;
      *(int *)(param_1 + 0x6c) = iVar3;
      if (iVar3 == 0) {
        return -0xc;
      }
      iVar12 = 0;
      *(int *)(param_1 + 0x70) = iVar8;
      uVar10 = 0;
      iVar8 = 0;
      do {
        while (((*param_4 == 0 || (*(byte *)(param_4 + 3) >> 4 != 1)) ||
               (((*(byte *)(param_4 + 3) & 0xf) == 0 ||
                (bVar2 = *(byte *)((int)param_4 + 0xd), (bVar2 & 3) != 0))))) {
          uVar10 = uVar10 + 1;
          param_4 = param_4 + 4;
          if (uVar9 == uVar10) {
            return iVar8;
          }
        }
        iVar8 = FUN_0c128178(param_2,param_4,*(undefined4 *)(iVar7 + iVar11 * 0x28 + 0x10));
        if (iVar8 < 0) {
          aod_alarm_cb(*(undefined4 *)(param_1 + 0x6c));
          *(uint *)(param_1 + 0x6c) = bVar2 & 3;
          return iVar8;
        }
        uVar4 = FUN_0c1306b4(*(undefined4 *)(param_2 + 0x6c));
        uVar10 = uVar10 + 1;
        iVar5 = param_4[1];
        *(undefined4 *)(iVar3 + iVar12 * 8) = uVar4;
        *(int *)(iVar3 + iVar12 * 8 + 4) = iVar5;
        iVar12 = iVar12 + 1;
        param_4 = param_4 + 4;
      } while (uVar9 != uVar10);
      return iVar8;
    }
  }
  return 0;
}


