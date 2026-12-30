// FUN_0c838dd0 @ 0xc838dd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c839354) */

undefined4 * FUN_0c838dd0(uint *param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 *puVar10;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  undefined4 *extraout_r1_12;
  undefined4 *extraout_r1_13;
  undefined4 *extraout_r1_14;
  uint uVar11;
  uint *puVar12;
  code *pcVar13;
  int *piVar14;
  undefined1 *unaff_r6;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  int *piVar18;
  uint *unaff_r10;
  int *piVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint *puStack_a4;
  undefined1 auStack_a0 [4];
  uint *puStack_9c;
  uint *puStack_98;
  undefined1 auStack_94 [4];
  uint *puStack_90;
  uint *puStack_8c;
  undefined4 uStack_88;
  uint *puStack_84;
  uint uStack_80;
  byte bStack_7c;
  undefined1 auStack_78 [4];
  uint uStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  byte bStack_54;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  uint *puStack_48;
  undefined1 auStack_44 [4];
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  uint uStack_30;
  byte bStack_2c;
  
  uVar21 = CONCAT44(uStack_d4,uStack_d0);
  uVar22 = CONCAT44(uStack_dc,uStack_d8);
  uVar23 = CONCAT44(uStack_cc,uStack_c8);
  FUN_0c85a8b4();
  bVar1 = (byte)*param_2;
  if ((bVar1 & 1) == 0) {
    puVar15 = (undefined4 *)(uint)(bVar1 >> 1);
    puVar17 = (uint *)((int)puVar15 + 1);
    if (puVar17 < (uint *)0xb) goto LAB_0c838e02;
LAB_0c839322:
    uVar11 = (int)puVar15 + 0x11U & 0xfffffff0;
    puVar12 = (uint *)FUN_0c689664(uVar11);
    auStack_50 = (undefined1  [4])(uVar11 | 1);
    puStack_4c = puVar17;
    puStack_48 = puVar12;
    if ((*param_2 & 1) != 0) goto LAB_0c838e2e;
LAB_0c83935e:
    pbVar7 = (byte *)((int)param_2 + 1);
joined_r0x0c839364:
    if (puVar15 != (undefined4 *)0x0) {
      puVar12 = (uint *)func_0x0c4c7d80(puVar12,pbVar7,puVar15);
    }
    unaff_r6 = auStack_50;
    *(byte *)((int)puVar12 + (int)puVar15) = 0x2f;
    *(byte *)((int)puVar12 + (int)puVar17) = 0;
    if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) {
      uVar11 = param_2[4];
      pbVar7 = (byte *)param_2[5];
    }
    else {
      pbVar7 = (byte *)((int)param_2 + 0xd);
      uVar11 = (uint)(byte)((byte)param_2[3] >> 1);
    }
    puVar17 = (uint *)FUN_0c15d1c0(unaff_r6,pbVar7,uVar11);
    uStack_b8 = *puVar17;
    uStack_b4 = puVar17[1];
    uStack_b0 = puVar17[2];
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
    if ((int)auStack_50 << 0x1f < 0) {
      FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
    }
    pcVar13 = *(code **)(*(int *)param_1[3] + 0x28);
    uVar11 = uStack_b0;
    if (-1 < (int)(uStack_b8 << 0x1f)) {
      uVar11 = (int)&uStack_b8 + 1;
    }
    if (pcVar13 == (code *)&UNK_0c898879) {
      iVar4 = ((int *)param_1[3])[0x19];
    }
    else {
      iVar4 = (*pcVar13)();
    }
    uStack_c4 = *(undefined4 *)(iVar4 + 0x14);
    puVar17 = (uint *)func_0x0c4c85b0(uVar11);
    if (puVar17 < (uint *)0xb) {
      auStack_50[0] = (char)((int)puVar17 << 1);
      puVar12 = (uint *)(auStack_50 + 1);
      if (puVar17 != (uint *)0x0) goto LAB_0c839390;
    }
    else {
      puVar12 = (uint *)FUN_0c689664((uint)(puVar17 + 4) & 0xfffffff0);
      auStack_50 = (undefined1  [4])((uint)(puVar17 + 4) & 0xfffffff0 | 1);
      puStack_4c = puVar17;
      puStack_48 = puVar12;
LAB_0c839390:
      puVar12 = (uint *)func_0x0c4c7d80(puVar12,uVar11,puVar17);
    }
    *(byte *)((int)puVar12 + (int)puVar17) = 0;
    uVar21 = FUN_0c837c8c(param_1,unaff_r6);
    if ((int)auStack_50 << 0x1f < 0) {
      FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
    }
    uVar22 = FUN_0c7d62a8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 != 0) {
      uVar21 = FUN_0c8378a8(param_1,uVar11);
      puVar17 = (uint *)func_0x0c4c85b0(uVar11);
      if (puVar17 < (uint *)0xb) {
        auStack_50[0] = (char)((int)puVar17 << 1);
        puVar12 = (uint *)(auStack_50 + 1);
        if (puVar17 != (uint *)0x0) goto LAB_0c839548;
      }
      else {
        puVar12 = (uint *)FUN_0c689664((uint)(puVar17 + 4) & 0xfffffff0);
        auStack_50 = (undefined1  [4])((uint)(puVar17 + 4) & 0xfffffff0 | 1);
        puStack_4c = puVar17;
        puStack_48 = puVar12;
LAB_0c839548:
        puVar12 = (uint *)func_0x0c4c7d80(puVar12,uVar11);
      }
      *(byte *)((int)puVar12 + (int)puVar17) = 0;
      FUN_0c837d70(param_1,unaff_r6,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
      uVar8 = extraout_r1_04;
      if ((int)auStack_50 << 0x1f < 0) {
        FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
        uVar8 = extraout_r1_05;
      }
    }
    uVar16 = (undefined4)((ulonglong)uVar21 >> 0x20);
    piStack_bc = (int *)0x0;
    uVar22 = FUN_0c837ba0(param_1,uVar8,(int)uVar21,uVar16,&piStack_bc);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c7d63f8(uStack_c4,uVar9,(int)uVar21,uVar16);
    uVar21 = FUN_0c8380d8(param_1,uStack_c4,(int)uVar22,uVar9);
    uVar23 = FUN_0c7d62a8((int)uVar22,uVar9);
    uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 != 0) {
      FUN_0c85475c(3,0x2cca2904,0x2cca28f8,199);
      uVar8 = extraout_r1_03;
    }
    uVar23 = FUN_0c7d6a38(uStack_c4,uVar8,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x2cb4bfa4);
    puVar12 = (uint *)uVar23;
    iVar4 = FUN_0c7d62a8();
    if (iVar4 != 0) {
      FUN_0c85475c(3,0x2cca2930,0x2cca28f8,0xcc);
    }
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      pbVar7 = (byte *)param_2[2];
    }
    else {
      pbVar7 = (byte *)((int)param_2 + 1);
    }
    heartrate_measure_cb(uStack_c4,pbVar7);
    uVar8 = extraout_r1;
    adjust_temp_by_spec(uStack_c4,extraout_r1,puVar12,(int)((ulonglong)uVar23 >> 0x20),0x2cca295c);
    iVar4 = FUN_0c81a740(param_1[3]);
    if (iVar4 == 0) {
      puVar15 = (undefined4 *)FUN_0c689664(0xa0);
      if (puVar15 == (undefined4 *)0x0) {
        FUN_0c8381c8(param_1,uStack_c4,0,uVar9,uVar22,0,uVar8);
        puVar10 = extraout_r1_13;
        goto LAB_0c839940;
      }
      unaff_r10 = (uint *)param_1[3];
      if (*(code **)(*unaff_r10 + 0x28) == (code *)&UNK_0c898879) {
        uVar11 = unaff_r10[0x19];
      }
      else {
        uVar11 = (**(code **)(*unaff_r10 + 0x28))(unaff_r10);
        unaff_r10 = (uint *)param_1[3];
      }
      uStack_e0 = *(undefined4 *)(uVar11 + 0x14);
      if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
        uVar11 = param_2[1];
        piStack_e4 = (int *)param_2[2];
        if (uVar11 < 0xb) {
          auStack_78[0] = (char)(uVar11 << 1);
          puVar17 = (uint *)(auStack_78 + 1);
        }
        else {
          if (0xffffffef < uVar11) goto LAB_0c839506;
          uVar6 = uVar11 + 0x10 & 0xfffffff0;
          puVar17 = (uint *)FUN_0c689664(uVar6);
          auStack_78 = (undefined1  [4])(uVar6 | 1);
          uStack_74 = uVar11;
          puStack_70 = puVar17;
        }
        puVar12 = (uint *)(uVar11 + 1);
        func_0x0c4c7d80(puVar17,piStack_e4);
        if (-1 < (int)((uint)(byte)param_2[3] << 0x1f)) goto LAB_0c8391a6;
LAB_0c839596:
        uVar11 = param_2[4];
        piStack_e4 = (int *)param_2[5];
        if (uVar11 < 0xb) {
          uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar11 << 1));
          uVar6 = (int)&uStack_6c + 1;
        }
        else {
          if (0xffffffef < uVar11) goto LAB_0c839506;
          uVar20 = uVar11 + 0x10 & 0xfffffff0;
          uVar6 = FUN_0c689664(uVar20);
          uStack_6c = uVar20 | 1;
          uStack_68 = uVar11;
          uStack_64 = uVar6;
        }
        func_0x0c4c7d80(uVar6,piStack_e4,uVar11 + 1);
        puVar12 = (uint *)((uint)(byte)param_2[6] << 0x1f);
        if (-1 < (int)puVar12) goto LAB_0c8391bc;
LAB_0c8395be:
        uVar11 = param_2[7];
        piStack_e4 = (int *)param_2[8];
        if (uVar11 < 0xb) {
          uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar11 << 1));
          uVar6 = (int)&uStack_60 + 1;
        }
        else {
          if (0xffffffef < uVar11) goto LAB_0c839506;
          uVar20 = uVar11 + 0x10 & 0xfffffff0;
          uVar6 = FUN_0c689664(uVar20);
          uStack_60 = uVar20 | 1;
          uStack_5c = uVar11;
          uStack_58 = uVar6;
        }
        func_0x0c4c7d80(uVar6,piStack_e4,uVar11 + 1);
      }
      else {
        auStack_78 = (undefined1  [4])*param_2;
        uStack_74 = param_2[1];
        puVar12 = (uint *)param_2[2];
        puStack_70 = puVar12;
        if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) goto LAB_0c839596;
LAB_0c8391a6:
        uStack_6c = param_2[3];
        uStack_68 = param_2[4];
        uStack_64 = param_2[5];
        puVar12 = (uint *)((uint)(byte)param_2[6] << 0x1f);
        if ((int)puVar12 < 0) goto LAB_0c8395be;
LAB_0c8391bc:
        uStack_60 = param_2[6];
        uStack_5c = param_2[7];
        uStack_58 = param_2[8];
      }
      bStack_54 = (byte)param_2[9];
      piStack_e4 = *(int **)(param_1[3] + 0x84);
      param_2 = *(uint **)(param_1[3] + 0x80);
      if (piStack_e4 != (int *)0x0) {
        piVar18 = piStack_e4 + 1;
        do {
          ExclusiveAccess(piVar18);
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = *piVar18 + 1;
      }
      if (-1 < (int)((uint)(byte)param_2[0xf] << 0x1f)) {
        puVar12 = (uint *)(uint)(byte)((byte)param_2[0xf] >> 1);
        if (puVar12 == (uint *)0x0) goto LAB_0c839202;
        puVar17 = (uint *)((int)puVar12 + 1);
        goto LAB_0c83943e;
      }
      puVar12 = (uint *)param_2[0x10];
      if (puVar12 != (uint *)0x0) goto LAB_0c83950a;
LAB_0c839202:
      auStack_50 = (undefined1  [4])0x0;
      puStack_4c = (uint *)0x0;
      puStack_48 = (uint *)0x0;
      goto LAB_0c83920c;
    }
    uVar24 = FUN_0c689664(0xa0);
    puVar10 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
    puVar15 = (undefined4 *)uVar24;
    if (puVar15 == (undefined4 *)0x0) {
LAB_0c839940:
      puVar15 = (undefined4 *)0x0;
      goto LAB_0c8392e2;
    }
    piVar18 = (int *)param_1[3];
    if (*(code **)(*piVar18 + 0x28) == (code *)&UNK_0c898879) {
      iVar4 = piVar18[0x19];
    }
    else {
      iVar4 = (**(code **)(*piVar18 + 0x28))(piVar18);
      piVar18 = (int *)param_1[3];
    }
    uStack_e0 = *(undefined4 *)(iVar4 + 0x14);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      unaff_r10 = (uint *)param_2[1];
      uVar11 = param_2[2];
      if (unaff_r10 < (uint *)0xb) {
        auStack_a0[0] = (char)((int)unaff_r10 << 1);
        puVar17 = (uint *)(auStack_a0 + 1);
      }
      else {
        if ((uint *)0xffffffef < unaff_r10) goto LAB_0c839506;
        piStack_e4 = (int *)((uint)(unaff_r10 + 4) & 0xfffffff0);
        puVar17 = (uint *)FUN_0c689664(piStack_e4);
        auStack_a0 = (undefined1  [4])((uint)piStack_e4 | 1);
        puStack_9c = unaff_r10;
        puStack_98 = puVar17;
      }
      func_0x0c4c7d80(puVar17,uVar11,(byte *)((int)unaff_r10 + 1));
    }
    else {
      auStack_a0 = (undefined1  [4])*param_2;
      puStack_9c = (uint *)param_2[1];
      puStack_98 = (uint *)param_2[2];
    }
    puVar12 = (uint *)((uint)(byte)param_2[3] << 0x1f);
    if ((int)puVar12 < 0) {
      unaff_r10 = (uint *)param_2[4];
      uVar11 = param_2[5];
      if (unaff_r10 < (uint *)0xb) {
        auStack_94[0] = (char)((int)unaff_r10 << 1);
        puVar17 = (uint *)(auStack_94 + 1);
      }
      else {
        if ((uint *)0xffffffef < unaff_r10) goto LAB_0c839506;
        piStack_e4 = (int *)((uint)(unaff_r10 + 4) & 0xfffffff0);
        puVar17 = (uint *)FUN_0c689664(piStack_e4);
        auStack_94 = (undefined1  [4])((uint)piStack_e4 | 1);
        puStack_90 = unaff_r10;
        puStack_8c = puVar17;
      }
      puVar12 = (uint *)((int)unaff_r10 + 1);
      func_0x0c4c7d80(puVar17,uVar11);
      if (-1 < (int)((uint)(byte)param_2[6] << 0x1f)) goto LAB_0c838fd8;
LAB_0c8396ca:
      unaff_r10 = (uint *)param_2[7];
      uVar11 = param_2[8];
      if (unaff_r10 < (uint *)0xb) {
        uStack_88 = CONCAT31(uStack_88._1_3_,(char)((int)unaff_r10 << 1));
        uVar6 = (int)&uStack_88 + 1;
      }
      else {
        if ((uint *)0xffffffef < unaff_r10) goto LAB_0c839506;
        piStack_e4 = (int *)((uint)(unaff_r10 + 4) & 0xfffffff0);
        uVar6 = FUN_0c689664(piStack_e4);
        uStack_88 = (uint)piStack_e4 | 1;
        puStack_84 = unaff_r10;
        uStack_80 = uVar6;
      }
      func_0x0c4c7d80(uVar6,uVar11,(byte *)((int)unaff_r10 + 1));
    }
    else {
      auStack_94 = (undefined1  [4])param_2[3];
      puStack_90 = (uint *)param_2[4];
      puVar12 = (uint *)param_2[5];
      puStack_8c = puVar12;
      if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) goto LAB_0c8396ca;
LAB_0c838fd8:
      uStack_88 = param_2[6];
      puStack_84 = (uint *)param_2[7];
      uStack_80 = param_2[8];
    }
    bStack_7c = (byte)param_2[9];
    param_2 = *(uint **)(param_1[3] + 0x80);
    piVar19 = *(int **)(param_1[3] + 0x84);
    if (piVar19 != (int *)0x0) {
      piVar14 = piVar19 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar2 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar2);
      *piVar14 = *piVar14 + 1;
    }
    if ((int)((uint)(byte)param_2[0xf] << 0x1f) < 0) {
      puVar12 = (uint *)param_2[0x10];
      if (puVar12 != (uint *)0x0) {
        unaff_r10 = (uint *)((int)puVar12 + 1);
        if ((uint *)0xffffffef < unaff_r10) goto LAB_0c839506;
        goto LAB_0c839496;
      }
LAB_0c83901e:
      auStack_50 = (undefined1  [4])0x0;
      puStack_4c = (uint *)0x0;
      puStack_48 = (uint *)0x0;
    }
    else {
      puVar12 = (uint *)(uint)(byte)((byte)param_2[0xf] >> 1);
      if (puVar12 == (uint *)0x0) goto LAB_0c83901e;
      unaff_r10 = (uint *)((int)puVar12 + 1);
LAB_0c839496:
      if (unaff_r10 < (uint *)0xb) {
        puStack_4c = (uint *)0x0;
        puStack_48 = (uint *)0x0;
        auStack_50 = (undefined1  [4])(((uint)unaff_r10 & 0x7f) << 1);
      }
      else {
        uVar11 = (uint)((int)puVar12 + 0x11) & 0xfffffff0;
        puStack_48 = (uint *)FUN_0c689664(uVar11);
        auStack_50 = (undefined1  [4])(uVar11 | 1);
        puStack_4c = unaff_r10;
      }
      puVar17 = puStack_48;
      if (-1 < (int)auStack_50 << 0x1f) {
        puVar17 = (uint *)(auStack_50 + 1);
      }
      *(byte *)puVar17 = 0x5f;
      if ((int)((uint)(byte)param_2[0xf] << 0x1f) < 0) {
        pbVar7 = (byte *)param_2[0x11];
      }
      else {
        pbVar7 = (byte *)((int)param_2 + 0x3d);
      }
      func_0x0c4c7d80((byte *)((int)puVar17 + 1),pbVar7,puVar12);
      *(byte *)((int)puVar17 + (int)unaff_r10) = 0;
    }
    puVar17 = (uint *)FUN_0c15cf50(unaff_r6,0);
    uStack_ac = *puVar17;
    uStack_a8 = puVar17[1];
    puVar12 = (uint *)puVar17[2];
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
    unaff_r10 = &uStack_ac;
    puStack_a4 = puVar12;
    if ((int)auStack_50 << 0x1f < 0) {
      FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
    }
    puVar3 = puStack_98;
    puVar17 = puStack_9c;
    piStack_e4 = (int *)((uint)auStack_a0 & 1);
    if (((uint)auStack_a0 & 1) == 0) {
      auStack_50 = auStack_a0;
      puStack_4c = puStack_9c;
      puStack_48 = puStack_98;
      puVar12 = puStack_98;
    }
    else {
      if (puStack_9c < (uint *)0xb) {
        auStack_50[0] = (char)((int)puStack_9c << 1);
        puVar5 = (uint *)(auStack_50 + 1);
      }
      else {
        param_2 = puStack_9c;
        param_1 = puStack_98;
        if ((uint *)0xffffffef < puStack_9c) goto LAB_0c839506;
        puVar12 = puStack_9c + 4;
        puVar5 = (uint *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
        auStack_50 = (undefined1  [4])((uint)puVar12 & 0xfffffff0 | 1);
        puStack_4c = puVar17;
        puStack_48 = puVar5;
      }
      puVar12 = (uint *)((int)puVar17 + 1);
      func_0x0c4c7d80(puVar5,puVar3);
    }
    puVar3 = puStack_8c;
    puVar17 = puStack_90;
    param_2 = (uint *)((uint)auStack_94 & 1);
    if (((uint)auStack_94 & 1) == 0) {
      auStack_44 = auStack_94;
      puStack_40 = puStack_90;
      puStack_3c = puStack_8c;
    }
    else {
      if (puStack_90 < (uint *)0xb) {
        auStack_44[0] = (char)((int)puStack_90 << 1);
        puVar12 = (uint *)(auStack_44 + 1);
      }
      else {
        param_1 = puStack_90;
        if ((uint *)0xffffffef < puStack_90) goto LAB_0c839506;
        puVar5 = puStack_90 + 4;
        puVar12 = (uint *)FUN_0c689664((uint)puVar5 & 0xfffffff0);
        auStack_44 = (undefined1  [4])((uint)puVar5 & 0xfffffff0 | 1);
        puStack_40 = puVar17;
        puStack_3c = puVar12;
      }
      func_0x0c4c7d80(puVar12,puVar3,(byte *)((int)puVar17 + 1));
    }
    uVar11 = uStack_80;
    puVar17 = puStack_84;
    param_1 = (uint *)(uStack_88 & 1);
    if ((uStack_88 & 1) == 0) {
      uStack_38 = uStack_88;
      puStack_34 = puStack_84;
      uStack_30 = uStack_80;
    }
    else {
      if (puStack_84 < (uint *)0xb) {
        uStack_38 = CONCAT31(uStack_38._1_3_,(char)((int)puStack_84 << 1));
        uVar6 = (int)&uStack_38 + 1;
      }
      else {
        puVar12 = puStack_84;
        if ((uint *)0xffffffef < puStack_84) goto LAB_0c839506;
        puVar12 = puStack_84 + 4;
        uVar6 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
        puStack_34 = puVar17;
        uStack_38 = (uint)puVar12 & 0xfffffff0 | 1;
        uStack_30 = uVar6;
      }
      func_0x0c4c7d80(uVar6,uVar11,(byte *)((int)puVar17 + 1));
    }
    bStack_2c = bStack_7c;
    FUN_0c835274(puVar15,uStack_e0,piVar18,bStack_7c,uVar23,unaff_r6,unaff_r10);
    puVar10 = (undefined4 *)(uStack_38 << 0x1f);
    if ((int)puVar10 < 0) {
      FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      puVar10 = extraout_r1_10;
    }
    if ((int)auStack_44 << 0x1f < 0) {
      FUN_0c688864(puStack_3c,(uint)auStack_44 & 0xfffffffe);
      puVar10 = extraout_r1_09;
    }
    if ((int)auStack_50 << 0x1f < 0) {
      FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
      puVar10 = extraout_r1_08;
    }
    *puVar15 = 0x2cda8e78;
    if ((int)(uStack_ac << 0x1f) < 0) {
      FUN_0c688864(puStack_a4,uStack_ac & 0xfffffffe);
      puVar10 = extraout_r1_06;
    }
    if (piVar19 != (int *)0x0) {
      iVar4 = piVar19[1];
      puVar10 = (undefined4 *)(iVar4 + -1);
      piVar19[1] = (int)puVar10;
      if (iVar4 == 0) {
        (**(code **)(*piVar19 + 8))(piVar19);
        FUN_0c15ca60(piVar19);
        puVar10 = extraout_r1_14;
      }
      piStack_e4 = (int *)((uint)auStack_a0 & 1);
      param_1 = (uint *)(uStack_88 & 1);
      param_2 = (uint *)((uint)auStack_94 & 1);
    }
    if (param_1 != (uint *)0x0) {
      FUN_0c688864(uStack_80,uStack_88 & 0xfffffffe);
      puVar10 = extraout_r1_07;
    }
    if (param_2 != (uint *)0x0) {
      FUN_0c688864(puStack_8c,(uint)auStack_94 & 0xfffffffe);
      puVar10 = extraout_r1_12;
    }
    if (piStack_e4 != (int *)0x0) {
      FUN_0c688864(puStack_98,(uint)auStack_a0 & 0xfffffffe);
      puVar10 = extraout_r1_00;
    }
  }
  else {
    puVar15 = (undefined4 *)param_2[1];
    puVar17 = (uint *)((int)puVar15 + 1);
    puVar12 = (uint *)(uint)bVar1;
    if (puVar17 < (uint *)0xfffffff0) {
      if ((uint *)0xa < puVar17) goto LAB_0c839322;
LAB_0c838e02:
      puStack_4c = (uint *)0x0;
      puStack_48 = (uint *)0x0;
      auStack_50 = (undefined1  [4])(((uint)puVar17 & 0x7f) << 1);
      puVar12 = (uint *)(auStack_50 + 1);
      if ((bVar1 & 1) == 0) goto LAB_0c83935e;
LAB_0c838e2e:
      pbVar7 = (byte *)param_2[2];
      goto joined_r0x0c839364;
    }
LAB_0c839506:
    do {
      heapcheck();
LAB_0c83950a:
      puVar17 = (uint *)((int)puVar12 + 1);
    } while ((uint *)0xffffffef < puVar17);
LAB_0c83943e:
    if (puVar17 < (uint *)0xb) {
      *(undefined4 *)(unaff_r6 + 4) = 0;
      *(undefined4 *)(unaff_r6 + 8) = 0;
      puVar12 = (uint *)0x0;
      auStack_50 = (undefined1  [4])(((uint)puVar17 & 0x7f) << 1);
    }
    else {
      uVar11 = (uint)((int)puVar12 + 0x11) & 0xfffffff0;
      puVar12 = (uint *)FUN_0c689664(uVar11);
      auStack_50 = (undefined1  [4])(uVar11 | 1);
      puStack_4c = puVar17;
      puStack_48 = puVar12;
    }
    if (-1 < (int)auStack_50 << 0x1f) {
      puVar12 = (uint *)(auStack_50 + 1);
    }
    *(byte *)puVar12 = 0x5f;
    if ((int)((uint)(byte)param_2[0xf] << 0x1f) < 0) {
      pbVar7 = (byte *)param_2[0x11];
    }
    else {
      pbVar7 = (byte *)((int)param_2 + 0x3d);
    }
    func_0x0c4c7d80((byte *)((int)puVar12 + 1),pbVar7);
    *(byte *)((int)puVar12 + (int)puVar17) = 0;
LAB_0c83920c:
    if ((int)((uint)(byte)param_2[0xc] << 0x1f) < 0) {
      uVar11 = param_2[0xd];
      pbVar7 = (byte *)param_2[0xe];
    }
    else {
      pbVar7 = (byte *)((int)param_2 + 0x31);
      uVar11 = (uint)(byte)((byte)param_2[0xc] >> 1);
    }
    puVar17 = (uint *)FUN_0c15cf50(unaff_r6,0,pbVar7,uVar11);
    auStack_a0 = (undefined1  [4])*puVar17;
    puStack_9c = (uint *)puVar17[1];
    puStack_98 = (uint *)puVar17[2];
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
    if ((int)auStack_50 << 0x1f < 0) {
      FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
    }
    FUN_0c835274(puVar15,uStack_e0,unaff_r10,auStack_78,uVar23,auStack_78,auStack_a0);
    if ((int)auStack_a0 << 0x1f < 0) {
      FUN_0c688864(puStack_98,(uint)auStack_a0 & 0xfffffffe);
    }
    if ((piStack_e4 != (int *)0x0) &&
       (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piStack_e4 + 8))(piStack_e4);
      FUN_0c15ca60(piStack_e4);
    }
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
    }
    if ((int)(uStack_6c << 0x1f) < 0) {
      FUN_0c688864(uStack_64,uStack_6c & 0xfffffffe);
    }
    if ((int)auStack_78 << 0x1f < 0) {
      FUN_0c688864(puStack_70,(uint)auStack_78 & 0xfffffffe);
    }
    FUN_0c8381c8(param_1,uStack_c4,puVar15,0,uVar22,0);
    puVar10 = extraout_r1_01;
  }
  if (piStack_bc != (int *)0x0) {
    puVar10 = puVar15 + 1;
    piStack_bc[2] = puVar15[3];
    piStack_bc[1] = (int)(puVar15 + 2);
    *(int **)puVar15[3] = piStack_bc + 1;
    puVar15[3] = piStack_bc + 1;
    if (*(code **)(*piStack_bc + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piStack_bc + 0x10))(piStack_bc,puVar10);
      puVar10 = extraout_r1_11;
    }
  }
LAB_0c8392e2:
  uStack_d4 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_d0 = (undefined4)uVar21;
  uStack_dc = (undefined4)((ulonglong)uVar22 >> 0x20);
  uStack_d8 = (undefined4)uVar22;
  FUN_0c7d63f8(uStack_c4,puVar10,uStack_d8,uStack_dc);
  FUN_0c7d63f8(uStack_c4,extraout_r1_02,uStack_d0,uStack_d4);
  FUN_0c85a8c0(0x2cca2968);
  if ((int)(uStack_b8 << 0x1f) < 0) {
    FUN_0c688864(uStack_b0,uStack_b8 & 0xfffffffe);
    return puVar15;
  }
  return puVar15;
}


