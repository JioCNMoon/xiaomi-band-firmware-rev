// FUN_0c1ad048 @ 0xc1ad048  (thumb)

int FUN_0c1ad048(byte *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  bool bVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  byte **ppbStack_f8;
  byte *apbStack_f4 [52];
  
  uVar2 = (uint)*param_1;
  bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
  pbVar12 = param_1;
  while ((int)((uint)bVar11 << 0x1c) < 0) {
    pbVar12 = pbVar12 + 1;
    uVar2 = (uint)*pbVar12;
    bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
  }
  if (uVar2 == 0x2d) {
    uVar2 = (uint)pbVar12[1];
    bVar15 = false;
    bVar8 = true;
    pbVar12 = pbVar12 + 1;
  }
  else {
    bVar15 = true;
    bVar8 = false;
    if (uVar2 == 0x2b) {
      uVar2 = (uint)pbVar12[1];
      pbVar12 = pbVar12 + 1;
    }
  }
  if ((uVar2 == 0x30) && ((pbVar12[1] & 0xdf) == 0x58)) {
    uVar2 = (uint)pbVar12[2];
    pbVar12 = pbVar12 + 2;
    bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
    if ((bVar11 & 0x10) != 0) {
      puVar7 = (undefined *)0x0;
      puVar5 = (undefined *)0x0;
      do {
        while( true ) {
          uVar13 = uVar2 - 0x30;
          uVar6 = (int)puVar5 << 4 | (uint)puVar7 >> 0x1c;
          uVar2 = (uVar2 | 0x20) - 0x57;
          uVar10 = (int)puVar7 * 0x10;
          if ((bVar11 & 2) == 0) break;
          pbVar12 = pbVar12 + 1;
          uVar2 = (uint)*pbVar12;
          puVar7 = (undefined *)(uVar13 + uVar10);
          bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
          puVar5 = (undefined *)(uVar6 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10));
          if ((bVar11 & 0x10) == 0) goto LAB_0c1ad10e;
        }
        puVar7 = (undefined *)(uVar2 + uVar10);
        puVar5 = (undefined *)(uVar6 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar10));
        pbVar12 = pbVar12 + 1;
        uVar2 = (uint)*pbVar12;
        bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
      } while ((bVar11 & 0x10) != 0);
      goto LAB_0c1ad10e;
    }
LAB_0c1ad2a2:
    if ((bVar11 & 8) != 0) {
      puVar5 = (undefined *)0x0;
      bVar15 = true;
      puVar7 = puVar5;
      goto LAB_0c1ad11a;
    }
LAB_0c1ad14c:
    pbVar12 = (byte *)FUN_0ca4ea0c(param_1,0x2cbbd4e4);
    if ((pbVar12 == (byte *)0x0) || ((*pbVar12 | 0x20) != 0x6e)) {
      uVar16 = FUN_0ca495e4(param_1,apbStack_f4);
      if (param_1 != apbStack_f4[0]) {
        while ((int)((uint)*(byte *)(*apbStack_f4[0] + 0x2cd75e31) << 0x1c) < 0) {
          apbStack_f4[0] = apbStack_f4[0] + 1;
        }
        if (*apbStack_f4[0] != 0) goto LAB_0c1ad234;
        iVar3 = (int)apbStack_f4[0] - (int)param_1;
LAB_0c1ad198:
        *param_2 = uVar16;
        uVar9 = 0x13;
        goto LAB_0c1ad13c;
      }
LAB_0c1ad234:
      iVar3 = FUN_0ca4edf8(param_1,0x2e);
      uVar2 = func_0x0c5975d8(param_1);
      if ((uVar2 < 0xc9) && (iVar3 != 0)) {
        func_0x0c596378(apbStack_f4,param_1);
        puVar4 = (undefined4 *)FUN_0ca41044();
        *(undefined1 *)((int)apbStack_f4 + (iVar3 - (int)param_1)) = *(undefined1 *)*puVar4;
        uVar16 = FUN_0ca495e4(apbStack_f4,&ppbStack_f8);
        if (ppbStack_f8 != apbStack_f4) {
          uVar2 = (uint)*(byte *)ppbStack_f8;
          if ((*(byte *)(uVar2 + 0x2cd75e31) & 8) != 0) {
            do {
              ppbStack_f8 = (byte **)((int)ppbStack_f8 + 1);
              uVar2 = (uint)*(byte *)ppbStack_f8;
            } while ((int)((uint)*(byte *)(uVar2 + 0x2cd75e31) << 0x1c) < 0);
          }
          if (uVar2 == 0) {
            iVar3 = (int)ppbStack_f8 - (int)apbStack_f4;
            goto LAB_0c1ad198;
          }
        }
      }
    }
    iVar3 = 0;
  }
  else {
    bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
    if ((bVar11 & 2) == 0) goto LAB_0c1ad2a2;
    puVar7 = (undefined *)0x0;
    puVar5 = (undefined *)0x0;
    do {
      uVar10 = uVar2 - 0x30;
      uVar6 = (uint)puVar7 >> 0x1e;
      if (&UNK_0ccccccc < puVar5 ||
          puVar5 + -0xccccccc < (undefined *)(uint)((undefined *)0xcccccccb < puVar7)) {
        if (puVar5 != &UNK_0ccccccc || puVar7 != (undefined *)0xcccccccc) goto LAB_0c1ad14c;
        if (bVar15) {
          iVar3 = 7;
        }
        else {
          iVar3 = 8;
        }
        if (iVar3 < (int)uVar10) goto LAB_0c1ad14c;
      }
      pbVar12 = pbVar12 + 1;
      uVar2 = (uint)*pbVar12;
      bVar14 = CARRY4((int)puVar7 * 4,(uint)puVar7);
      uVar1 = (int)puVar7 * 5;
      bVar11 = *(byte *)(uVar2 + 0x2cd75e31);
      uVar13 = (int)puVar7 * 10;
      puVar7 = (undefined *)(uVar10 + uVar13);
      puVar5 = (undefined *)
               ((int)(puVar5 + ((int)puVar5 << 2 | uVar6) + (uint)bVar14) * 2 +
                (uint)CARRY4(uVar1,uVar1) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar13));
    } while ((bVar11 & 2) != 0);
LAB_0c1ad10e:
    if ((bVar11 & 8) != 0) {
      bVar15 = false;
LAB_0c1ad11a:
      do {
        pbVar12 = pbVar12 + 1;
        uVar2 = (uint)*pbVar12;
      } while ((int)((uint)*(byte *)(uVar2 + 0x2cd75e31) << 0x1c) < 0);
      if (bVar15) goto LAB_0c1ad14c;
    }
    if (uVar2 != 0) goto LAB_0c1ad14c;
    if (bVar8) {
      bVar15 = puVar7 != (undefined *)0x0;
      puVar7 = (undefined *)-(int)puVar7;
      puVar5 = (undefined *)(-(int)puVar5 - (uint)bVar15);
    }
    uVar9 = 3;
    *(undefined **)param_2 = puVar7;
    *(undefined **)((int)param_2 + 4) = puVar5;
    iVar3 = (int)pbVar12 - (int)param_1;
LAB_0c1ad13c:
    *(undefined1 *)(param_2 + 1) = uVar9;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


