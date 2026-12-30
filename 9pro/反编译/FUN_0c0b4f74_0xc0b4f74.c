// FUN_0c0b4f74 @ 0xc0b4f74  (thumb)

void FUN_0c0b4f74(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  byte abStack_1b4 [132];
  byte abStack_130 [132];
  byte abStack_ac [136];
  
  pbVar2 = (byte *)lc_at_alarm_test(0x2c6361ac);
  if (pbVar2 != (byte *)0x0) {
    for (; bVar1 = *pbVar2, bVar1 != 0; pbVar2 = pbVar2 + 1) {
      if ((bVar1 != 0x20) && (bVar1 != 9)) {
        iVar7 = 0;
        pbVar3 = pbVar2;
        pbVar5 = abStack_ac;
        do {
          pbVar4 = pbVar3 + 1;
          bVar1 = *pbVar3;
          if ((bVar1 == 0) || (bVar1 == 0x3a)) break;
          iVar7 = iVar7 + 1;
          *pbVar5 = bVar1;
          pbVar3 = pbVar4;
          pbVar5 = pbVar5 + 1;
        } while (iVar7 != 0x80);
        abStack_ac[iVar7] = 0;
        if (*pbVar3 != 0x3a) {
          return;
        }
        if (pbVar2 == pbVar3) {
          return;
        }
        iVar7 = 0;
        pbVar2 = pbVar3 + 1;
        pbVar5 = abStack_130;
        do {
          bVar1 = *pbVar2;
          pbVar4 = pbVar2;
          if ((bVar1 == 0) || (bVar1 == 0x3d)) break;
          iVar7 = iVar7 + 1;
          *pbVar5 = bVar1;
          pbVar4 = pbVar2 + 1;
          pbVar2 = pbVar2 + 1;
          pbVar5 = pbVar5 + 1;
        } while (iVar7 != 0x80);
        abStack_130[iVar7] = 0;
        if (*pbVar4 != 0x3d) {
          return;
        }
        if (pbVar3 + 1 == pbVar4) {
          return;
        }
        iVar7 = 0;
        pbVar2 = pbVar4 + 1;
        pbVar3 = abStack_1b4;
        do {
          pbVar5 = pbVar2 + 1;
          bVar1 = *pbVar2;
          if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
          iVar7 = iVar7 + 1;
          *pbVar3 = bVar1;
          pbVar2 = pbVar5;
          pbVar3 = pbVar3 + 1;
        } while (iVar7 != 0x80);
        abStack_1b4[iVar7] = 0;
        if (((*pbVar2 & 0xdf) != 0) && (*pbVar2 != 9)) {
          return;
        }
        if (pbVar4 + 1 == pbVar2) {
          return;
        }
        if (param_1 != 0) {
          puVar8 = (undefined4 *)(param_1 + 0x14) + *(int *)(param_1 + 0x10);
          puVar6 = (undefined4 *)(param_1 + 0x14);
          do {
            puVar10 = puVar6;
            if (puVar8 <= puVar10) {
              if (puVar8 == puVar10) goto LAB_0c0b5096;
              break;
            }
            iVar7 = func_0x0c434c78(*(undefined4 *)(*(int *)*puVar10 + 8),abStack_ac);
            puVar6 = puVar10 + 1;
          } while (iVar7 != 0);
          pcVar9 = *(code **)(*(int *)*puVar10 + 0x20);
          if (((pcVar9 != (code *)0x0) &&
              (puVar6 = (undefined4 *)(*pcVar9)((int *)*puVar10,0x2c713818),
              puVar6 != (undefined4 *)0x0)) && ((code *)*puVar6 != (code *)0x0)) {
            (*(code *)*puVar6)(*puVar10,abStack_130,abStack_1b4,1);
          }
        }
LAB_0c0b5096:
        if (*pbVar2 == 0) {
          return;
        }
      }
    }
  }
  return;
}


