// FUN_0c813674 @ 0xc813674  (thumb)

void FUN_0c813674(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar15;
  
  if (param_1 != 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 0xe);
    uVar5 = uVar9 & 0x400;
    if ((*(ushort *)(param_1 + 0xe) & 0x400) != 0) {
      if (unaff_r5 != (undefined1 *)0x0) {
        *unaff_r5 = 1;
        uVar9 = (uint)*(ushort *)(param_1 + 0xe);
        if ((*(ushort *)(param_1 + 0xe) & 0x400) == 0) {
          uVar5 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
          uVar5 = uVar5 + 0x10 & 0xfffffff0;
          uVar9 = FUN_0c689664(uVar5);
          *unaff_r6 = uVar5 | 1;
          unaff_r6[1] = param_1;
          unaff_r6[2] = uVar9;
          uVar5 = param_1;
LAB_0c813710:
          uVar9 = func_0x0c4c7d80(uVar9,unaff_r5,uVar5);
          goto LAB_0c81363e;
        }
      }
      if (-1 < (int)(uVar9 << 0x13)) {
        param_1 = *(uint *)(param_1 + 8);
      }
      uVar5 = func_0x0c4c85b0(param_1);
      if (uVar5 < 0xb) {
        uVar9 = (int)unaff_r6 + 1;
        *(char *)unaff_r6 = (char)(uVar5 << 1);
        if (uVar5 != 0) goto LAB_0c813692;
      }
      else {
        uVar15 = uVar5 + 0x10 & 0xfffffff0;
        uVar9 = FUN_0c689664(uVar15);
        *unaff_r6 = uVar15 | 1;
        unaff_r6[1] = uVar5;
        unaff_r6[2] = uVar9;
LAB_0c813692:
        uVar9 = func_0x0c4c7d80(uVar9,param_1,uVar5);
      }
      *(undefined1 *)(uVar9 + uVar5) = 0;
      goto LAB_0c8135a2;
    }
    if (uVar9 == 4) {
      *(uint *)(unaff_r7 + 0x18) = uVar5;
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      *(uint *)(unaff_r7 + 0x24) = uVar5;
      *(uint *)(unaff_r7 + 0x38) = uVar5;
      *(uint *)(unaff_r7 + 0x3c) = uVar5;
      *(uint *)(unaff_r7 + 0x40) = uVar5;
      *(uint *)(unaff_r7 + 0x44) = uVar5;
      *(uint *)(unaff_r7 + 0x28) = uVar5;
      *(int *)(unaff_r7 + 0x34) = unaff_r7 + 0x18;
      *(uint *)(unaff_r7 + 0x48) = uVar5;
      *(undefined1 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0x100;
      *(undefined4 *)(unaff_r7 + 0x50) = 0x144;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0x100;
      FUN_0c7ba20c(param_1);
      puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
      puVar8 = *(undefined1 **)(unaff_r7 + 0x28);
      puVar4 = puVar14 + 1;
      if (puVar8 < puVar4) {
        iVar7 = *(int *)(unaff_r7 + 0x20);
        if (iVar7 == 0) goto LAB_0c813778;
        puVar8 = puVar8 + (((uint)(puVar8 + (1 - iVar7)) >> 1) - iVar7);
        do {
          puVar14 = puVar14 + -iVar7;
          puVar12 = puVar14 + 1;
          if (puVar14 + 1 < puVar8) {
            puVar12 = puVar8;
          }
          if (puVar12 == (undefined1 *)0x0) {
            aod_alarm_cb();
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            *(undefined1 **)(unaff_r7 + 0x24) = puVar14;
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
          }
          else {
            iVar7 = power_event_report_callback(iVar7,puVar12);
            puVar14 = puVar14 + iVar7;
            puVar4 = puVar14 + 1;
            *(int *)(unaff_r7 + 0x20) = iVar7;
            *(undefined1 **)(unaff_r7 + 0x24) = puVar14;
            *(undefined1 **)(unaff_r7 + 0x28) = puVar12 + iVar7;
            if (puVar4 <= puVar12 + iVar7) break;
          }
          iVar7 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            uVar3 = FUN_0c689664(1);
            puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
            iVar7 = *(int *)(unaff_r7 + 0x20);
          }
          puVar8 = *(undefined1 **)(unaff_r7 + 0x2c);
        } while( true );
      }
      *(undefined1 **)(unaff_r7 + 0x24) = puVar4;
      *puVar14 = 0;
      unaff_r5 = *(undefined1 **)(unaff_r7 + 0x20);
      if (*(undefined1 **)(unaff_r7 + 0x24) != unaff_r5) {
        *(undefined1 **)(unaff_r7 + 0x24) = *(undefined1 **)(unaff_r7 + 0x24) + -1;
        uVar5 = func_0x0c4c85b0(unaff_r5);
        param_1 = uVar5;
        if (10 < uVar5) goto LAB_0c8136f6;
        uVar9 = (int)unaff_r6 + 1;
        *(char *)unaff_r6 = (char)(uVar5 << 1);
        if (uVar5 != 0) goto LAB_0c813710;
LAB_0c81363e:
        uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined1 *)(uVar9 + uVar5) = 0;
        aod_alarm_cb(uVar3);
        if (*(int *)(unaff_r7 + 0x3c) != 0) {
          FUN_0c688864(*(int *)(unaff_r7 + 0x3c),1);
        }
        aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          FUN_0c688864(*(int *)(unaff_r7 + 0x1c),1);
        }
        goto LAB_0c8135a2;
      }
      FUN_0c124180(0x2cc8eb74,0x89);
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      puVar2 = (undefined4 *)FUN_0c15cf50(unaff_r7 + 0x34,0);
      uVar3 = puVar2[1];
      uVar6 = puVar2[2];
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar2;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
      }
      FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
      }
    }
  }
  *(undefined2 *)unaff_r6 = 0;
LAB_0c8135a2:
  piVar11 = *(int **)(unaff_r7 + 8);
  if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar11 + 8))(piVar11);
    FUN_0c15ca60(piVar11);
  }
  puVar13 = *(uint **)(unaff_r7 + 0xc);
  if (puVar13 != (uint *)0x0) {
    puVar10 = *(uint **)(unaff_r7 + 0x10);
    if (puVar13 != puVar10) {
      do {
        while (puVar1 = puVar10 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar10 = puVar1;
          if (puVar13 == puVar1) goto LAB_0c813406;
        }
        FUN_0c688864(puVar10[-1],*puVar1 & 0xfffffffe);
        puVar10 = puVar1;
      } while (puVar13 != puVar1);
LAB_0c813406:
      puVar10 = *(uint **)(unaff_r7 + 0xc);
    }
    *(uint **)(unaff_r7 + 0x10) = puVar13;
    FUN_0c688864(puVar10,*(int *)(unaff_r7 + 0x14) - (int)puVar10);
  }
  return;
}


