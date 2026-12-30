// FUN_0c5f5cac @ 0xc5f5cac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f5cac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  uint uStack_30;
  
  uRam20124ee8 = param_4;
  puVar9 = (undefined4 *)report_screen_on_count_power_event(0x100);
  iVar10 = report_screen_on_count_power_event(0x100);
  if ((puVar9 == (undefined4 *)0x0) || (iVar10 == 0)) {
    FUN_0c130d20(3,0x2cbff6a4);
    uRam20124ee8 = 0;
    return 0;
  }
  iRam201252e4 = async_complete_screen_state_change(0x968,1);
  if (iRam201252e4 == 0) {
    aod_alarm_cb(puVar9);
    aod_alarm_cb(iVar10);
    FUN_0c130d20(3,0x2cc9393c);
    uRam20124ee8 = 0;
    return 0;
  }
  if (iRam201252e0 == 0) {
    iRam201252e0 = report_screen_on_count_power_event(0x270);
    if (iRam201252e0 == 0) {
      uVar11 = 0x2cbff6bc;
      goto LAB_0c5f6ab8;
    }
    FUN_0c21c9a0();
  }
  if (iRam201252dc == 0) {
    iRam201252dc = report_screen_on_count_power_event(0x88);
    if (iRam201252dc == 0) {
      uVar11 = 0x2cbff6d8;
      iRam201252dc = 0;
LAB_0c5f6ab8:
      FUN_0c130d20(3,uVar11);
      aod_alarm_cb(puVar9);
      aod_alarm_cb(iVar10);
      aod_alarm_cb(iRam201252e4);
      uRam20124ee8 = 0;
      iRam201252e4 = 0;
      return 0;
    }
    FUN_0c223994(iRam201252e0,iRam201252dc);
  }
  FUN_0c223b84(iRam201252dc,&UNK_0c6b6c59,1000,0,500,0);
  uStack_34 = 4;
  uStack_30 = *(uint *)(param_1 * 4 + 0x2cd45140);
  uStack_38 = (undefined1)param_2;
  uStack_37 = *(undefined1 *)(param_1 + 0x2cd4513c);
  uVar11 = FUN_0c2297ac(0x2ccf2fc4,param_2);
  FUN_0c135d0c(100000);
  FUN_0c130d20(0,0x2cbff6f4,uStack_37);
  iVar12 = FUN_0c22982c(uVar11,0xae0,&uStack_38);
  if (iVar12 != 0) {
    FUN_0c130d20(3,_FUN_0c5f6024,iVar12);
  }
  FUN_0c135d0c(10000);
  FUN_0c130d20(0,0x2cbff724,uStack_30 & 0xff);
  iVar12 = FUN_0c22982c(uVar11,0xa6f,&uStack_34);
  if (iVar12 != 0) {
    FUN_0c130d20(3,0x2cbff750,iVar12);
  }
  FUN_0c229650(uVar11);
  FUN_0c135d0c(100000);
  iVar14 = param_2 * 0xa8 + 0x20124eec;
  iVar12 = FUN_0c2264f4(iRam201252e0,iVar14,0x2ccf2fc4,param_2,
                        *(undefined4 *)(param_2 * 4 + 0x200de758));
  if (iVar12 < 0) {
    if (param_1 == 0) {
      FUN_0c5ed29c(0x2cbff768);
      FUN_0c135d0c(1000);
    }
    else {
      if (param_1 == 1) {
        uVar11 = 0x2cbff7a4;
      }
      else {
        uVar11 = 0x2cbff7e0;
      }
      FUN_0c5ed29c(uVar11);
      FUN_0c135d0c(1000);
    }
    goto LAB_0c5f5e48;
  }
  FUN_0c21b9a4(iRam201252e0,0);
  uVar8 = uRam2cbff9c0;
  uVar7 = uRam2cbff9bc;
  uVar6 = uRam2cbff9b8;
  uVar5 = uRam2cbff944;
  uVar4 = uRam2cbff940;
  uVar3 = uRam2cbff93c;
  uVar2 = uRam2cbff8a4;
  uVar1 = uRam2cbff8a0;
  uVar11 = uRam2cbff89c;
  if (*(char *)(iRam201252e4 + 0x960) == '\x0f') {
    if (param_1 != 0) {
      if (param_1 == 1) {
        iVar12 = 0;
        uVar15 = 0x19;
        switch(param_2) {
        case 1:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff920,
                        *(undefined4 *)(iVar13 + 0x198),*(undefined4 *)(iVar13 + 0x19c),
                        *(undefined4 *)(iVar13 + 0x1a0),*(undefined4 *)(iVar13 + 0x1a4));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6a40;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6a40:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff920,*(undefined4 *)(iVar13 + 0x198),
                        *(undefined4 *)(iVar13 + 0x19c),*(undefined4 *)(iVar13 + 0x1a0),
                        *(undefined4 *)(iVar13 + 0x1a4));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 2:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff954,
                        *(undefined4 *)(iVar13 + 0x328),*(undefined4 *)(iVar13 + 0x32c),
                        *(undefined4 *)(iVar13 + 0x330),*(undefined4 *)(iVar13 + 0x334));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6990;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6990:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff954,*(undefined4 *)(iVar13 + 0x328),
                        *(undefined4 *)(iVar13 + 0x32c),*(undefined4 *)(iVar13 + 0x330),
                        *(undefined4 *)(iVar13 + 0x334));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 3:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff96c,
                        *(undefined4 *)(iVar13 + 0x4b8),*(undefined4 *)(iVar13 + 0x4bc),
                        *(undefined4 *)(iVar13 + 0x4c0),*(undefined4 *)(iVar13 + 0x4c4));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f68e0;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f68e0:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff96c,*(undefined4 *)(iVar13 + 0x4b8),
                        *(undefined4 *)(iVar13 + 0x4bc),*(undefined4 *)(iVar13 + 0x4c0),
                        *(undefined4 *)(iVar13 + 0x4c4));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 4:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff984,
                        *(undefined4 *)(iVar13 + 0x648),*(undefined4 *)(iVar13 + 0x64c),
                        *(undefined4 *)(iVar13 + 0x650),*(undefined4 *)(iVar13 + 0x654));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6830;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6830:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff984,*(undefined4 *)(iVar13 + 0x648),
                        *(undefined4 *)(iVar13 + 0x64c),*(undefined4 *)(iVar13 + 0x650),
                        *(undefined4 *)(iVar13 + 0x654));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 5:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff99c,
                        *(undefined4 *)(iVar13 + 0x7d8),*(undefined4 *)(iVar13 + 0x7dc),
                        *(undefined4 *)(iVar13 + 0x7e0),*(undefined4 *)(iVar13 + 0x7e4));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6780;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6780:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff99c,*(undefined4 *)(iVar13 + 0x7d8),
                        *(undefined4 *)(iVar13 + 0x7dc),*(undefined4 *)(iVar13 + 0x7e0),
                        *(undefined4 *)(iVar13 + 0x7e4));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        default:
          *puVar9 = uRam2cbff938;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          uVar1 = uRam2cbff950;
          uVar11 = uRam2cbff94c;
          puVar9[4] = uRam2cbff948;
          puVar9[5] = uVar11;
          *(short *)(puVar9 + 6) = (short)uVar1;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                        *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                        *(undefined4 *)(iVar13 + 0x14));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f6b60;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f6b60:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                        *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                        *(undefined4 *)(iVar13 + 0x14));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
        }
      }
      else {
        switch(param_2) {
        case 0:
          iVar12 = 0;
          uVar15 = 0x14;
          *puVar9 = uRam2cbff9b4;
          puVar9[1] = uVar6;
          puVar9[2] = uVar7;
          puVar9[3] = uVar8;
          uVar11 = uRam2cbff9c8;
          puVar9[4] = uRam2cbff9c4;
          *(char *)(puVar9 + 5) = (char)uVar11;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                        *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                        *(undefined4 *)(iVar13 + 0x14));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6698;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6698:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                        *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                        *(undefined4 *)(iVar13 + 0x14));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 1:
          iVar12 = 0;
          uVar15 = 0x14;
          *puVar9 = uRam2cbff9b4;
          puVar9[1] = uVar6;
          puVar9[2] = uVar7;
          puVar9[3] = uVar8;
          uVar11 = uRam2cbff9c8;
          puVar9[4] = uRam2cbff9c4;
          *(char *)(puVar9 + 5) = (char)uVar11;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8dc,
                        *(undefined4 *)(iVar13 + 0x198),*(undefined4 *)(iVar13 + 0x19c),
                        *(undefined4 *)(iVar13 + 0x1a0),*(undefined4 *)(iVar13 + 0x1a4));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f6472;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6472:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8dc,*(undefined4 *)(iVar13 + 0x198),
                        *(undefined4 *)(iVar13 + 0x19c),*(undefined4 *)(iVar13 + 0x1a0),
                        *(undefined4 *)(iVar13 + 0x1a4));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 2:
          iVar12 = 0;
          uVar15 = 0x14;
          *puVar9 = uRam2cbff9b4;
          puVar9[1] = uVar6;
          puVar9[2] = uVar7;
          puVar9[3] = uVar8;
          uVar11 = uRam2cbff9c8;
          puVar9[4] = uRam2cbff9c4;
          *(char *)(puVar9 + 5) = (char)uVar11;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8f4,
                        *(undefined4 *)(iVar13 + 0x328),*(undefined4 *)(iVar13 + 0x32c),
                        *(undefined4 *)(iVar13 + 0x330),*(undefined4 *)(iVar13 + 0x334));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f63b8;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f63b8:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8f4,*(undefined4 *)(iVar13 + 0x328),
                        *(undefined4 *)(iVar13 + 0x32c),*(undefined4 *)(iVar13 + 0x330),
                        *(undefined4 *)(iVar13 + 0x334));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 3:
          iVar12 = 0;
          uVar15 = 0x14;
          *puVar9 = uRam2cbff9b4;
          puVar9[1] = uVar6;
          puVar9[2] = uVar7;
          puVar9[3] = uVar8;
          uVar11 = uRam2cbff9c8;
          puVar9[4] = uRam2cbff9c4;
          *(char *)(puVar9 + 5) = (char)uVar11;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff908,
                        *(undefined4 *)(iVar13 + 0x4b8),*(undefined4 *)(iVar13 + 0x4bc),
                        *(undefined4 *)(iVar13 + 0x4c0),*(undefined4 *)(iVar13 + 0x4c4));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f65e6;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f65e6:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff908,*(undefined4 *)(iVar13 + 0x4b8),
                        *(undefined4 *)(iVar13 + 0x4bc),*(undefined4 *)(iVar13 + 0x4c0),
                        *(undefined4 *)(iVar13 + 0x4c4));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        case 4:
          iVar12 = 0;
          uVar15 = 0x14;
          *puVar9 = uRam2cbff9b4;
          puVar9[1] = uVar6;
          puVar9[2] = uVar7;
          puVar9[3] = uVar8;
          uVar11 = uRam2cbff9c8;
          puVar9[4] = uRam2cbff9c4;
          *(char *)(puVar9 + 5) = (char)uVar11;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff920,
                        *(undefined4 *)(iVar13 + 0x648),*(undefined4 *)(iVar13 + 0x64c),
                        *(undefined4 *)(iVar13 + 0x650),*(undefined4 *)(iVar13 + 0x654));
            bVar16 = iVar12 == 4;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto code_r0x0c5f652c;
          } while (uVar15 < 0x101);
          FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f652c:
          iVar12 = 5;
          uVar15 = 0;
          do {
            iVar13 = iRam201252e4 + iVar12 * 0x28;
            iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff920,*(undefined4 *)(iVar13 + 0x648),
                        *(undefined4 *)(iVar13 + 0x64c),*(undefined4 *)(iVar13 + 0x650),
                        *(undefined4 *)(iVar13 + 0x654));
            bVar16 = iVar12 == 9;
            uVar15 = uVar15 + iVar13;
            iVar12 = iVar12 + 1;
            if (bVar16) goto LAB_0c5f5f98;
          } while (uVar15 < 0x101);
          break;
        default:
          goto LAB_0c5f5f98;
        }
      }
      goto LAB_0c5f5f90;
    }
    switch(param_2) {
    case 0:
      iVar12 = 0;
      uVar15 = 0x19;
      *puVar9 = uRam2cbff898;
      puVar9[1] = uVar11;
      puVar9[2] = uVar1;
      puVar9[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar11 = uRam2cbff8ac;
      puVar9[4] = uRam2cbff8a8;
      puVar9[5] = uVar11;
      *(short *)(puVar9 + 6) = (short)uVar1;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                    *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                    *(undefined4 *)(iVar13 + 0x14));
        bVar16 = iVar12 == 4;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto code_r0x0c5f62ea;
      } while (uVar15 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f62ea:
      iVar12 = 5;
      uVar15 = 0;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8b4,*(undefined4 *)(iVar13 + 8),
                    *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(iVar13 + 0x10),
                    *(undefined4 *)(iVar13 + 0x14));
        bVar16 = iVar12 == 9;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto LAB_0c5f5f98;
      } while (uVar15 < 0x101);
      break;
    case 1:
      iVar12 = 0;
      uVar15 = 0x19;
      *puVar9 = uRam2cbff898;
      puVar9[1] = uVar11;
      puVar9[2] = uVar1;
      puVar9[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar11 = uRam2cbff8ac;
      puVar9[4] = uRam2cbff8a8;
      puVar9[5] = uVar11;
      *(short *)(puVar9 + 6) = (short)uVar1;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8dc,*(undefined4 *)(iVar13 + 0x198),
                    *(undefined4 *)(iVar13 + 0x19c),*(undefined4 *)(iVar13 + 0x1a0),
                    *(undefined4 *)(iVar13 + 0x1a4));
        bVar16 = iVar12 == 4;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto code_r0x0c5f5f46;
      } while (uVar15 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f5f46:
      iVar12 = 5;
      uVar15 = 0;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8dc,*(undefined4 *)(iVar13 + 0x198),
                    *(undefined4 *)(iVar13 + 0x19c),*(undefined4 *)(iVar13 + 0x1a0),
                    *(undefined4 *)(iVar13 + 0x1a4));
        bVar16 = iVar12 == 9;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto LAB_0c5f5f98;
      } while (uVar15 < 0x101);
      break;
    case 2:
      iVar12 = 0;
      uVar15 = 0x19;
      *puVar9 = uRam2cbff898;
      puVar9[1] = uVar11;
      puVar9[2] = uVar1;
      puVar9[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar11 = uRam2cbff8ac;
      puVar9[4] = uRam2cbff8a8;
      puVar9[5] = uVar11;
      *(short *)(puVar9 + 6) = (short)uVar1;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff8f4,*(undefined4 *)(iVar13 + 0x328),
                    *(undefined4 *)(iVar13 + 0x32c),*(undefined4 *)(iVar13 + 0x330),
                    *(undefined4 *)(iVar13 + 0x334));
        bVar16 = iVar12 == 4;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto code_r0x0c5f6238;
      } while (uVar15 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f6238:
      iVar12 = 5;
      uVar15 = 0;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff8f4,*(undefined4 *)(iVar13 + 0x328),
                    *(undefined4 *)(iVar13 + 0x32c),*(undefined4 *)(iVar13 + 0x330),
                    *(undefined4 *)(iVar13 + 0x334));
        bVar16 = iVar12 == 9;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto LAB_0c5f5f98;
      } while (uVar15 < 0x101);
      break;
    case 3:
      iVar12 = 0;
      uVar15 = 0x19;
      *puVar9 = uRam2cbff898;
      puVar9[1] = uVar11;
      puVar9[2] = uVar1;
      puVar9[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar11 = uRam2cbff8ac;
      puVar9[4] = uRam2cbff8a8;
      puVar9[5] = uVar11;
      *(short *)(puVar9 + 6) = (short)uVar1;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff908,*(undefined4 *)(iVar13 + 0x4b8),
                    *(undefined4 *)(iVar13 + 0x4bc),*(undefined4 *)(iVar13 + 0x4c0),
                    *(undefined4 *)(iVar13 + 0x4c4));
        bVar16 = iVar12 == 4;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto code_r0x0c5f617e;
      } while (uVar15 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f617e:
      iVar12 = 5;
      uVar15 = 0;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff908,*(undefined4 *)(iVar13 + 0x4b8),
                    *(undefined4 *)(iVar13 + 0x4bc),*(undefined4 *)(iVar13 + 0x4c0),
                    *(undefined4 *)(iVar13 + 0x4c4));
        bVar16 = iVar12 == 9;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto LAB_0c5f5f98;
      } while (uVar15 < 0x101);
      break;
    case 4:
      iVar12 = 0;
      uVar15 = 0x19;
      *puVar9 = uRam2cbff898;
      puVar9[1] = uVar11;
      puVar9[2] = uVar1;
      puVar9[3] = uVar2;
      uVar1 = uRam2cbff8b0;
      uVar11 = uRam2cbff8ac;
      puVar9[4] = uRam2cbff8a8;
      puVar9[5] = uVar11;
      *(short *)(puVar9 + 6) = (short)uVar1;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc((int)puVar9 + uVar15,0x100 - uVar15,0x2cbff920,*(undefined4 *)(iVar13 + 0x648),
                    *(undefined4 *)(iVar13 + 0x64c),*(undefined4 *)(iVar13 + 0x650),
                    *(undefined4 *)(iVar13 + 0x654));
        bVar16 = iVar12 == 4;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto code_r0x0c5f60c4;
      } while (uVar15 < 0x101);
      FUN_0c130d20(3,0x2cbff8cc);
code_r0x0c5f60c4:
      iVar12 = 5;
      uVar15 = 0;
      do {
        iVar13 = iRam201252e4 + iVar12 * 0x28;
        iVar13 = FUN_0c12a8bc(iVar10 + uVar15,0x100 - uVar15,0x2cbff920,*(undefined4 *)(iVar13 + 0x648),
                    *(undefined4 *)(iVar13 + 0x64c),*(undefined4 *)(iVar13 + 0x650),
                    *(undefined4 *)(iVar13 + 0x654));
        bVar16 = iVar12 == 9;
        uVar15 = uVar15 + iVar13;
        iVar12 = iVar12 + 1;
        if (bVar16) goto LAB_0c5f5f98;
      } while (uVar15 < 0x101);
      break;
    default:
      goto LAB_0c5f5f98;
    }
LAB_0c5f5f90:
    FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f5f98:
    FUN_0c5ed29c(0x2cb417c4,puVar9);
    FUN_0c5ed29c(0x2cb417c4,iVar10);
    FUN_0c135d0c(1000);
  }
  else {
    if (param_1 == 0) {
      FUN_0c5ed29c(0x2cbff818);
    }
    else {
      if (param_1 == 1) {
        uVar11 = 0x2cbff844;
      }
      else {
        uVar11 = 0x2cbff870;
      }
      FUN_0c5ed29c(uVar11);
    }
    FUN_0c130d20(3,0x2cbff880);
    FUN_0c135d0c(1000);
  }
  uVar11 = FUN_0c2266f8(iVar14);
  FUN_0c130d20(1,0x2cbff9cc,*(undefined4 *)(param_2 * 0xa8 + 0x20124f74),uVar11);
LAB_0c5f5e48:
  *_FUN_0c5f600c = 0;
  uRam20124ee3 = 0;
  uRam20124ee4 = 0;
  uRam20124ee2 = 0;
  uRam20124ee1 = 0;
  aod_alarm_cb(puVar9);
  aod_alarm_cb(iVar10);
  if (iRam201252e4 != 0) {
    aod_alarm_cb();
    iRam201252e4 = 0;
  }
  uRam20124ee8 = 0;
  return 1;
}


