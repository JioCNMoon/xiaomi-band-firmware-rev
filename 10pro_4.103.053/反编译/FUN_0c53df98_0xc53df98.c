// FUN_0c53df98 @ 0xc53df98  (thumb)

uint * FUN_0c53df98(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  uint **ppuVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint *puVar23;
  byte *pbVar24;
  int *piVar25;
  byte *pbVar26;
  byte *pbVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined4 uStack_39c;
  byte *pbStack_398;
  byte *pbStack_394;
  undefined4 uStack_390;
  byte *pbStack_38c;
  byte *pbStack_388;
  int *piStack_384;
  int *piStack_380;
  undefined1 uStack_37c;
  undefined4 uStack_378;
  byte *pbStack_374;
  byte *pbStack_370;
  uint *puStack_368;
  uint *puStack_35c;
  uint *puStack_358;
  int iStack_354;
  undefined1 *puStack_350;
  uint uStack_34c;
  uint uStack_348;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint auStack_40 [4];
  uint *puStack_30;
  
  puVar3 = (uint *)FUN_0c9c1e5c(0x14);
  if (puVar3 == (uint *)0x0) {
    pbVar9 = (byte *)0xc;
    puStack_58 = (uint *)0xc;
    puStack_54 = (uint *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0x2cdbb0c0;
    puVar3[4] = *param_3;
    puStack_58 = puVar3 + 3;
    puVar23 = puVar3 + 1;
    *param_3 = 0;
    puVar3[3] = 0;
    do {
      ExclusiveAccess(puVar23);
      bVar28 = (bool)hasExclusiveAccess(puVar23);
      if (bVar28) {
        *puVar23 = *puVar23 + 1;
      }
      pbVar9 = (byte *)(uint)!bVar28;
      puStack_54 = puVar3;
    } while (pbVar9 != (byte *)0x0);
  }
  param_1 = param_1 + 0xc;
  puVar14 = (undefined4 *)((uint)(byte)*param_2 << 0x1f);
  if (-1 < (int)puVar14) {
    uStack_50 = *param_2;
    uStack_4c = param_2[1];
    uStack_48 = param_2[2];
LAB_0c53dff6:
    puStack_30 = (uint *)0x0;
    param_2 = (uint *)FUN_0c9c1e5c(0x18);
    uVar19 = uStack_48;
    uVar10 = uStack_4c;
    uVar5 = uStack_50;
    uVar21 = uStack_50 & 1;
    puVar23 = puStack_54;
    if (param_2 == (uint *)0x0) goto LAB_0c53e03c;
    pbVar9 = (byte *)0x0;
    *param_2 = 0x2cdbb0f8;
    param_2[2] = (uint)puStack_54;
    param_2[1] = (uint)puStack_58;
    puVar14 = (undefined4 *)0x0;
    puStack_58 = (uint *)0x0;
    puStack_54 = (uint *)0x0;
    if ((uStack_50 & 1) == 0) {
      param_2[3] = uStack_50;
      param_2[4] = uStack_4c;
      param_2[5] = uStack_48;
    }
    else {
      if (uStack_4c < 0xb) {
        *(byte *)(param_2 + 3) = (byte)(uStack_4c << 1);
        pbVar9 = (byte *)((int)param_2 + 0xd);
      }
      else {
        if (0xffffffef < uStack_4c) goto LAB_0c53e166;
        uVar21 = uStack_4c + 0x10 & 0xfffffff0;
        pbVar9 = (byte *)FUN_0c9c1e5c(uVar21);
        param_2[3] = uVar21 | 1;
        param_2[4] = uVar10;
        param_2[5] = (uint)pbVar9;
      }
      func_0x0c595c58(pbVar9,uVar19,uVar10 + 1);
    }
    puVar23 = (uint *)0x0;
LAB_0c53e03c:
    puStack_30 = param_2;
    FUN_0c540aa4(param_1,auStack_40);
    if (puStack_30 == auStack_40) {
      puVar4 = (uint *)(**(code **)(auStack_40[0] + 0x10))();
    }
    else {
      puVar4 = puStack_30;
      if (puStack_30 != (uint *)0x0) {
        puVar4 = (uint *)(**(code **)(*puStack_30 + 0x14))();
      }
    }
    if ((uVar5 & 1) != 0) {
      puVar4 = (uint *)FUN_0c9c1eac(uStack_48,uStack_50 & 0xfffffffe);
    }
    if (puVar23 != (uint *)0x0) {
      uVar10 = puVar23[1];
      puVar23[1] = uVar10 - 1;
      puVar4 = (uint *)0x0;
      if (uVar10 == 0) {
        (**(code **)(*puVar23 + 8))(puVar23);
        puVar4 = (uint *)FUN_0c9c1c5c(puVar23);
      }
    }
    if (puVar3 != (uint *)0x0) {
      uVar10 = puVar3[1];
      puVar3[1] = uVar10 - 1;
      puVar4 = (uint *)0x0;
      if (uVar10 == 0) {
        (**(code **)(*puVar3 + 8))(puVar3);
        puVar23 = puVar3 + 2;
        if (*puVar23 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (uint *)(**(code **)(*puVar3 + 0x10))();
          return puVar3;
        }
        uVar10 = *puVar23;
        *puVar23 = uVar10 - 1;
        if (uVar10 != 0) {
          return puVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (uint *)(**(code **)(*puVar3 + 0x10))();
        return puVar3;
      }
    }
    return puVar4;
  }
  uVar21 = param_2[1];
  uVar10 = param_2[2];
  if (uVar21 < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar21 << 1));
    uVar5 = (int)&uStack_50 + 1;
LAB_0c53e0ce:
    func_0x0c595c58(uVar5,uVar10,uVar21 + 1);
    goto LAB_0c53dff6;
  }
  if (uVar21 < 0xfffffff0) {
    uVar19 = uVar21 + 0x10 & 0xfffffff0;
    uVar5 = FUN_0c9c1e5c(uVar19);
    uStack_50 = uVar19 | 1;
    uStack_4c = uVar21;
    uStack_48 = uVar5;
    goto LAB_0c53e0ce;
  }
LAB_0c53e166:
  uVar29 = FUN_0ca47fd4();
  pbVar20 = (byte *)((ulonglong)uVar29 >> 0x20);
  puVar23 = (uint *)uVar29;
  bVar1 = *pbVar20;
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    bVar1 = bVar1 >> 1;
  }
  pbVar22 = (byte *)(uint)bVar1;
  uStack_390 = 0;
  pbStack_38c = (byte *)0x0;
  pbStack_388 = (byte *)0x0;
  if (bVar28) {
    pbVar20 = pbVar20 + 1;
  }
  else {
    pbVar22 = *(byte **)(pbVar20 + 4);
    pbVar20 = *(byte **)(pbVar20 + 8);
  }
  pbVar11 = pbVar9;
  pbVar24 = pbStack_38c;
  puStack_35c = puVar3;
  puStack_358 = param_2;
  iStack_354 = param_1;
  puStack_350 = (undefined1 *)&puStack_58;
  uStack_34c = uVar21;
  uStack_348 = uVar10;
  if (pbVar22 == (byte *)0x0) {
LAB_0c53e1fe:
    pbStack_38c = pbVar24;
    if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
      pbVar20 = (byte *)puVar23[1];
      uVar10 = puVar23[2];
      if (pbVar20 < (byte *)0xb) {
        uStack_39c = CONCAT31(uStack_39c._1_3_,(char)((int)pbVar20 << 1));
        pbVar22 = (byte *)((int)&uStack_39c + 1);
      }
      else {
        if ((byte *)0xffffffef < pbVar20) goto LAB_0c53e5d6;
        pbVar22 = (byte *)FUN_0c9c1e5c((uint)(pbVar20 + 0x10) & 0xfffffff0);
        uStack_39c = (uint)(pbVar20 + 0x10) & 0xfffffff0 | 1;
        pbStack_398 = pbVar20;
        pbStack_394 = pbVar22;
      }
      pbVar11 = pbVar20 + 1;
      func_0x0c595c58(pbVar22,uVar10);
    }
    else {
      uStack_39c = *puVar23;
      pbStack_398 = (byte *)puVar23[1];
      pbVar11 = (byte *)puVar23[2];
      pbStack_394 = pbVar11;
    }
    FUN_0c9c7e38(&uStack_378,&uStack_390);
    if (pbStack_374 == (byte *)0x0) {
      FUN_0c9c803c(&uStack_378,&uStack_39c);
      if (pbStack_374 != (byte *)0x0) {
        FUN_0c9c2adc(&uStack_39c,0x2f);
      }
      pbVar20 = pbStack_388;
      pbVar11 = pbStack_38c;
      if (-1 < (int)(uStack_390 << 0x1f)) {
        pbVar20 = (byte *)((int)&uStack_390 + 1);
        pbVar11 = (byte *)(uStack_390 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_39c,pbVar20);
    }
    else {
      FUN_0c9c2ef4(&uStack_39c,&uStack_390);
    }
    if ((int)(uStack_390 << 0x1f) < 0) {
      FUN_0c9c1eac(pbStack_388,uStack_390 & 0xfffffffe);
    }
    piVar6 = (int *)FUN_0c9c1e5c(0x14);
    pbVar22 = pbStack_394;
    pbVar20 = pbStack_398;
    if (piVar6 != (int *)0x0) {
      pbVar11 = (byte *)*puVar14;
      piVar6[1] = 0;
      piVar6[2] = 0;
      *puVar14 = 0;
      piVar6[3] = 0;
      piVar6[4] = (int)pbVar11;
      *piVar6 = 0x2cdbb0dc;
    }
    if (-1 < (int)(uStack_39c << 0x1f)) {
      uStack_390 = uStack_39c;
      pbStack_38c = pbStack_398;
      pbStack_388 = pbStack_394;
      goto LAB_0c53e28a;
    }
    if (pbStack_398 < (byte *)0xb) {
      uStack_390 = CONCAT31(uStack_390._1_3_,(char)((int)pbStack_398 << 1));
      pbVar11 = (byte *)((int)&uStack_390 + 1);
    }
    else {
      if ((byte *)0xffffffef < pbStack_398) goto LAB_0c53e5d6;
      pbVar24 = pbStack_398 + 0x10;
      pbVar11 = (byte *)FUN_0c9c1e5c((uint)pbVar24 & 0xfffffff0);
      uStack_390 = (uint)pbVar24 & 0xfffffff0 | 1;
      pbStack_38c = pbVar20;
      pbStack_388 = pbVar11;
    }
    func_0x0c595c58(pbVar11,pbVar22,pbVar20 + 1);
LAB_0c53e28a:
    if (piVar6 != (int *)0x0) {
      piVar16 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar16);
        bVar28 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar28);
      *piVar16 = *piVar16 + 1;
    }
    puStack_368 = (uint *)0x0;
    piStack_384 = piVar6 + 3;
    piStack_380 = piVar6;
    uStack_37c = (char)pbVar9;
    puStack_368 = (uint *)FUN_0c9c1e5c(0x1c);
    piVar16 = piStack_384;
    piVar25 = piVar6;
    if (puStack_368 != (uint *)0x0) {
      *puStack_368 = 0x2cdbb11c;
      piStack_380 = (int *)0x0;
      piStack_384 = (int *)0x0;
      puStack_368[1] = uStack_390;
      puStack_368[2] = (uint)pbStack_38c;
      puStack_368[3] = (uint)pbStack_388;
      puStack_368[4] = (uint)piVar16;
      puStack_368[5] = (uint)piVar6;
      piVar25 = (int *)0x0;
      uStack_390 = 0;
      pbStack_38c = (byte *)0x0;
      pbStack_388 = (byte *)0x0;
      *(char *)(puStack_368 + 6) = (char)pbVar9;
    }
    FUN_0c540aa4(puVar23 + 3,&uStack_378);
    if (puStack_368 == &uStack_378) {
      puVar3 = (uint *)(**(code **)(uStack_378 + 0x10))(&uStack_378);
    }
    else {
      puVar3 = puStack_368;
      if (puStack_368 != (uint *)0x0) {
        puVar3 = (uint *)(**(code **)(*puStack_368 + 0x14))();
      }
    }
    if (piVar25 != (int *)0x0) {
      iVar12 = piVar25[1];
      piVar25[1] = iVar12 + -1;
      puVar3 = (uint *)0x0;
      if (iVar12 == 0) {
        (**(code **)(*piVar25 + 8))(piVar25);
        puVar3 = (uint *)FUN_0c9c1c5c(piVar25);
      }
    }
    if ((int)(uStack_390 << 0x1f) < 0) {
      puVar3 = (uint *)FUN_0c9c1eac(pbStack_388,uStack_390 & 0xfffffffe);
    }
    if (piVar6 != (int *)0x0) {
      iVar12 = piVar6[1];
      piVar6[1] = iVar12 + -1;
      puVar3 = (uint *)0x0;
      if (iVar12 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        puVar3 = (uint *)FUN_0c9c1c5c(piVar6);
      }
    }
    if (-1 < (int)(uStack_39c << 0x1f)) {
      return puVar3;
    }
    puVar3 = (uint *)FUN_0c9c1eac(pbStack_394,uStack_39c & 0xfffffffe);
    return puVar3;
  }
  pbVar24 = (byte *)((int)&uStack_390 + 1);
  pbVar15 = pbVar20 + (int)pbVar22;
  if ((pbVar20 < pbVar24) || ((byte *)((int)&uStack_390 + 2) <= pbVar20)) {
    if (pbVar22 < (byte *)0xb) {
      puStack_350 = (undefined1 *)&puStack_58;
      if (pbVar20 != pbVar15) {
        pbVar18 = pbVar24;
        puStack_350 = (undefined1 *)&puStack_58;
        ppuVar2 = &puStack_58;
        if ((byte *)0x5 < pbVar22 + -1) goto LAB_0c53e412;
LAB_0c53e1d4:
        puStack_350 = (undefined1 *)ppuVar2;
        pbStack_38c = (byte *)0x0;
        pbVar20 = pbVar20 + -1;
        pbVar24 = pbVar18 + (int)pbVar22;
        do {
          pbVar20 = pbVar20 + 1;
          pbVar11 = (byte *)(uint)*pbVar20;
          pbVar15 = pbVar18 + 1;
          *pbVar18 = *pbVar20;
          pbVar18 = pbVar15;
        } while (pbVar15 != pbVar24);
      }
    }
    else {
      pbVar11 = pbVar22 + -10;
      puStack_350 = (undefined1 *)&puStack_58;
      FUN_0c9c2924(&uStack_390,10,pbVar11,0,0,0,0);
      pbStack_38c = (byte *)0x0;
      if ((int)(uStack_390 << 0x1f) < 0) {
        pbVar24 = pbStack_388;
      }
      if (pbVar20 != pbVar15) {
LAB_0c53e412:
        pbStack_38c = (byte *)0x0;
        pbVar18 = pbVar24;
        ppuVar2 = (uint **)puStack_350;
        if ((uint)((int)pbVar24 - (int)(pbVar20 + 1)) < 3) goto LAB_0c53e1d4;
        pbVar26 = (byte *)((uint)pbVar22 & 0xfffffffc);
        pbVar7 = pbVar26 + (int)pbVar24;
        pbVar18 = pbVar20;
        pbVar27 = pbVar24;
        do {
          pbVar11 = pbVar18 + 4;
          pbVar17 = pbVar27 + 4;
          *(undefined4 *)pbVar27 = *(undefined4 *)pbVar18;
          pbVar18 = pbVar11;
          pbVar27 = pbVar17;
        } while (pbVar7 != pbVar17);
        pbVar18 = pbVar20 + (int)pbVar26;
        if (pbVar22 != pbVar26) {
          pbVar24[((uint)pbVar22 >> 2) * 4] = pbVar20[((uint)pbVar22 >> 2) * 4];
          pbVar11 = pbVar18 + 1;
          if (pbVar15 != pbVar11) {
            pbVar7[1] = pbVar18[1];
            pbVar11 = pbVar18 + 2;
            if (pbVar15 != pbVar11) {
              pbVar18 = (byte *)(uint)pbVar18[2];
            }
            if (pbVar15 != pbVar11) {
              pbVar7[2] = (byte)pbVar18;
            }
          }
        }
        pbVar24 = pbVar24 + (int)pbVar22;
      }
    }
    *pbVar24 = 0;
    pbVar24 = pbVar22;
    if (-1 < (int)(uStack_390 << 0x1f)) {
      uStack_390 = CONCAT31(uStack_390._1_3_,(char)((int)pbVar22 << 1));
      pbVar24 = pbStack_38c;
    }
    goto LAB_0c53e1fe;
  }
  puStack_350 = (undefined1 *)&puStack_58;
  if (pbVar22 < (byte *)0xfffffff0) {
    if (pbVar22 < (byte *)0xb) {
      uStack_378 = CONCAT31(uStack_378._1_3_,(char)((int)pbVar22 << 1));
      if (pbVar20 == pbVar15) {
        pbVar24 = (byte *)((int)&uStack_378 + 1);
        puStack_350 = (undefined1 *)&puStack_58;
      }
      else {
        pbVar11 = (byte *)((int)&uStack_378 + 1);
        puStack_350 = (undefined1 *)&puStack_58;
        ppuVar2 = &puStack_58;
        if ((byte *)0x5 < pbVar22 + -1) goto LAB_0c53e554;
LAB_0c53e39c:
        puStack_350 = (undefined1 *)ppuVar2;
        pbVar20 = pbVar20 + -1;
        pbVar24 = pbVar22 + (int)pbVar11;
        do {
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar11 + 1;
          *pbVar11 = *pbVar20;
          pbVar11 = pbVar22;
        } while (pbVar22 != pbVar24);
      }
    }
    else {
      puStack_350 = (undefined1 *)&puStack_58;
      pbVar11 = (byte *)FUN_0c9c1e5c((uint)(pbVar22 + 0x10) & 0xfffffff0);
      uStack_378 = (uint)(pbVar22 + 0x10) & 0xfffffff0 | 1;
      pbVar24 = pbVar11;
      pbStack_374 = pbVar22;
      pbStack_370 = pbVar11;
      if (pbVar20 != pbVar15) {
LAB_0c53e554:
        ppuVar2 = (uint **)puStack_350;
        if ((uint)((int)pbVar11 - (int)(pbVar20 + 1)) < 3) goto LAB_0c53e39c;
        pbVar7 = (byte *)((uint)pbVar22 & 0xfffffffc);
        pbVar27 = pbVar7 + (int)pbVar11;
        pbVar24 = pbVar20;
        pbVar18 = pbVar11;
        do {
          pbVar26 = pbVar18 + 4;
          *(undefined4 *)pbVar18 = *(undefined4 *)pbVar24;
          pbVar24 = pbVar24 + 4;
          pbVar18 = pbVar26;
        } while (pbVar27 != pbVar26);
        pbVar18 = pbVar20 + (int)pbVar7;
        if (((pbVar22 == pbVar7) ||
            (pbVar11[((uint)pbVar22 >> 2) * 4] = pbVar20[((uint)pbVar22 >> 2) * 4],
            pbVar15 == pbVar18 + 1)) || (pbVar27[1] = pbVar18[1], pbVar15 == pbVar18 + 2)) {
          pbVar24 = pbVar22 + (int)pbVar11;
        }
        else {
          pbVar24 = pbVar22 + (int)pbVar11;
          pbVar27[2] = pbVar18[2];
        }
      }
    }
    *pbVar24 = 0;
    pbVar20 = pbStack_370;
    pbVar22 = pbStack_374;
    if (-1 < (int)(uStack_378 << 0x1f)) {
      pbVar20 = (byte *)((int)&uStack_378 + 1);
      pbVar22 = (byte *)(uStack_378 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_390,pbVar20,pbVar22);
    pbVar11 = (byte *)(uStack_378 << 0x1f);
    pbVar24 = pbStack_38c;
    if ((int)pbVar11 < 0) {
      FUN_0c9c1eac(pbStack_370,uStack_378 & 0xfffffffe);
      pbVar24 = pbStack_38c;
    }
    goto LAB_0c53e1fe;
  }
LAB_0c53e5d6:
  uVar29 = FUN_0ca47fd4();
  puVar8 = (undefined4 *)((ulonglong)uVar29 >> 0x20);
  puVar3 = (uint *)uVar29;
  puVar14 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar14 == (undefined4 *)0x0) {
LAB_0c53e680:
    *puVar3 = (uint)puVar14;
    return puVar3;
  }
  uVar13 = *puVar8;
  piVar6 = (int *)puVar8[1];
  if (piVar6 == (int *)0x0) {
    iVar12 = *(int *)pbVar11;
    puVar14[2] = 0;
    puVar14[3] = iVar12;
    puVar14[1] = uVar13;
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    *puVar14 = 0x2cdbb088;
    if (iVar12 == 0) {
      puVar14[4] = 0;
      goto LAB_0c53e680;
    }
  }
  else {
    piVar16 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar16);
      bVar28 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar28);
    *piVar16 = *piVar16 + 1;
    puVar14[1] = uVar13;
    puVar14[2] = piVar6;
    iVar12 = *(int *)pbVar11;
    *puVar14 = 0x2cdbb088;
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    do {
      ExclusiveAccess(piVar16);
      bVar28 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar28);
    *piVar16 = *piVar16 + 1;
    puVar14[3] = iVar12;
    if (iVar12 == 0) {
      puVar14[4] = 0;
      *puVar3 = (uint)puVar14;
      goto LAB_0c53e654;
    }
  }
  puVar8 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[3] = iVar12;
    *puVar8 = 0x2cdbb0a4;
    puVar8[1] = 0;
    puVar8[2] = 0;
  }
  puVar14[4] = puVar8;
  *puVar3 = (uint)puVar14;
  if (piVar6 == (int *)0x0) {
    return puVar3;
  }
LAB_0c53e654:
  iVar12 = piVar6[1];
  piVar6[1] = iVar12 + -1;
  if (iVar12 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  return puVar3;
}


