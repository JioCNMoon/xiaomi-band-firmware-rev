// FUN_0c130f94 @ 0xc130f94  (thumb)

/* WARNING: Instruction at (ram,0x0c1f128e) overlaps instruction at (ram,0x0c1f128c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c130f94(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 param_5,
                   undefined4 param_6,int *param_7,uint param_8,int *param_9,uint param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *extraout_r1;
  uint uVar12;
  uint uVar13;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  byte *pbVar14;
  undefined4 extraout_r1_05;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int *unaff_r4;
  undefined4 uVar20;
  byte *pbVar21;
  uint unaff_r5;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  byte *pbVar26;
  undefined4 *puVar27;
  byte *unaff_r10;
  byte *unaff_r11;
  int *piVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  byte **ppbVar32;
  byte **ppbVar33;
  byte **ppbVar34;
  byte **ppbVar35;
  byte **ppbVar36;
  byte **ppbVar37;
  byte **ppbVar38;
  byte **ppbVar39;
  byte **ppbVar40;
  byte **ppbVar41;
  byte **ppbVar42;
  int in_lr;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  ulonglong uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined1 auStack_c0 [20];
  undefined1 auStack_ac [20];
  undefined8 uStack_98;
  byte *pbStack_60;
  byte *pbStack_5c;
  undefined8 uStack_50;
  undefined8 uStack_48;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  ppbVar32 = &pbStack_60;
  ppbVar29 = &pbStack_60;
  ppbVar31 = &pbStack_60;
  ppbVar39 = &pbStack_60;
  ppbVar38 = &pbStack_60;
  ppbVar34 = &pbStack_60;
  bVar19 = *param_3;
  puVar25 = &uStack_50;
  pbVar22 = param_1;
  pbVar26 = param_2;
  if (bVar19 == 0) {
LAB_0c131140:
    if (0 < (int)pbVar26) {
      *pbVar22 = 0;
      return param_2 + -(int)pbVar26;
    }
  }
  else if (0 < (int)param_2) {
LAB_0c130fd0:
    pbVar23 = param_3 + 1;
    if (bVar19 != 0x25) {
      param_1 = pbVar22 + 1;
      *pbVar22 = bVar19;
      pbVar26 = pbVar26 + -1;
      pbVar22 = param_1;
LAB_0c130fc0:
      bVar19 = *pbVar23;
      if (bVar19 != 0) goto code_r0x0c130fc8;
      goto LAB_0c131140;
    }
    pbVar24 = param_3 + 2;
    uVar47 = CONCAT44(pbVar24,pbVar26);
    uVar2 = CONCAT44(pbVar24,pbVar26);
    uVar48 = CONCAT44(pbVar24,pbVar26);
    pbVar16 = (byte *)(*pbVar23 - 0x25);
    bVar44 = (byte *)0x54 < pbVar16;
    bVar45 = SBORROW4((int)pbVar16,0x55);
    iVar18 = *pbVar23 - 0x7a;
    bVar43 = pbVar16 == (byte *)0x55;
    pbVar15 = &UNK_0c130fe8;
    uVar11 = 0x25;
    uVar20 = 0x25;
    pbVar21 = (byte *)0x25;
    pbVar14 = param_2;
    pbVar23 = pbVar24;
    pbVar10 = param_2;
    ppbVar36 = &pbStack_60;
    ppbVar33 = &pbStack_60;
    ppbVar41 = &pbStack_60;
    ppbVar35 = &pbStack_60;
    ppbVar42 = &pbStack_60;
    ppbVar37 = &pbStack_60;
    ppbVar40 = &pbStack_60;
    ppbVar30 = &pbStack_60;
    ppbVar6 = &pbStack_60;
    ppbVar7 = &pbStack_60;
    uVar1 = CONCAT44(pbVar24,pbVar26);
    uVar3 = CONCAT44(pbVar24,pbVar26);
    uVar4 = CONCAT44(pbVar24,pbVar26);
    uVar8 = CONCAT44(pbVar24,pbVar26);
    uVar9 = CONCAT44(pbVar24,pbVar26);
    switch(pbVar16) {
    case (byte *)0x0:
      goto FUN_0c1f11ac;
    case (byte *)0x1:
    case (byte *)0x2:
    case (byte *)0x3:
    case (byte *)0x4:
    case (byte *)0x5:
    case (byte *)0x6:
    case (byte *)0x7:
    case (byte *)0x8:
    case (byte *)0x9:
    case (byte *)0xa:
    case (byte *)0xb:
    case (byte *)0xc:
    case (byte *)0xd:
    case (byte *)0xe:
    case (byte *)0xf:
    case (byte *)0x10:
    case (byte *)0x11:
    case (byte *)0x12:
    case (byte *)0x13:
    case (byte *)0x14:
    case (byte *)0x15:
    case (byte *)0x16:
    case (byte *)0x17:
    case (byte *)0x18:
    case (byte *)0x19:
    case (byte *)0x1a:
    case (byte *)0x1b:
    case (byte *)0x1f:
    case (byte *)0x25:
    case (byte *)0x26:
    case (byte *)0x27:
    case (byte *)0x29:
    case (byte *)0x2c:
    case (byte *)0x35:
    case (byte *)0x36:
    case (byte *)0x37:
    case (byte *)0x38:
    case (byte *)0x39:
    case (byte *)0x3a:
    case (byte *)0x3b:
    case (byte *)0x3e:
    case (byte *)0x41:
    case (byte *)0x44:
    case (byte *)0x4a:
    case (byte *)0x4c:
    case (byte *)0x51:
      pbVar26 = (byte *)((int)param_2 << 0xc);
      goto code_r0x0c1f0e44;
    case (byte *)0x1c:
      goto FUN_0c1f1190;
    case (byte *)0x1d:
      goto FUN_0c1f119e;
    case (byte *)0x1e:
      *(short *)(param_1 + 6) = (short)pbVar16;
      pbVar15 = param_2;
      goto code_r0x0c1f1384;
    case (byte *)0x20:
    case (byte *)0x2a:
      pbStack_40 = (byte *)(uint)param_3[0x21];
      param_2 = &stack0x000000b0;
      vrev(in_d7,2);
      param_4 = (byte *)0x25;
      goto code_r0x0c1f0fe4;
    case (byte *)0x21:
      pbVar21 = *(byte **)(param_1 + 0x30);
      pbVar15 = param_2;
      ppbVar34 = &pbStack_60;
      uVar48 = CONCAT44(pbVar24,pbVar26);
code_r0x0c1f1384:
      param_2 = (byte *)0x3;
      puVar25[2] = *(undefined8 *)pbVar22;
      *(undefined8 *)((int)ppbVar34 + 8) = 0x300000000;
      *(undefined8 **)((int)ppbVar34 + 0x14) = puVar25 + 2;
      *(undefined4 *)((int)ppbVar34 + 0x18) = 2;
      *(undefined4 *)((int)ppbVar34 + 0x10) = 3;
      puVar25[4] = uVar48;
      *(undefined4 *)(puVar25 + 3) = *(undefined4 *)(puVar25 + 10);
      *(undefined4 *)((int)puVar25 + 0x1c) = *(undefined4 *)((int)puVar25 + 0x54);
      in_d7 = *(undefined8 *)(pbVar22 + 8);
      pbVar14 = pbVar15;
      ppbVar35 = ppbVar34;
      uVar1 = uVar48;
FUN_0c1f13ba:
      *(undefined8 *)ppbVar35 = in_d7;
      uVar48 = FUN_0c1bf0a8(pbVar21,param_2,pbVar15,param_4);
      uVar11 = (undefined4)((ulonglong)uVar48 >> 0x20);
      if (((byte *)0xfffffff4 < param_4) &&
         (iVar18 = *(int *)pbVar14, *(int *)pbVar14 = iVar18 + -1, iVar18 + -1 < 1)) {
        uVar20 = *(undefined4 *)(pbVar21 + 0x10);
        *(undefined4 *)((int)puVar25 + 4) = uVar11;
        FUN_0c1b81e0(uVar20,uVar11,pbVar14,param_4);
        uVar48 = CONCAT44(*(undefined4 *)((int)puVar25 + 4),(int)uVar48);
      }
code_r0x0c1f13ce:
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
      pbVar22 = (byte *)uVar48;
      uVar2 = uVar1;
      if (0xfffffff4 < (uint)((ulonglong)uVar1 >> 0x20)) {
code_r0x0c1f13d4:
        piVar28 = (int *)uVar2;
        iVar18 = *piVar28;
        *piVar28 = iVar18 + -1;
        if (iVar18 + -1 < 1) {
          uVar11 = *(undefined4 *)(pbVar21 + 0x10);
          *(byte **)((int)puVar25 + 4) = param_2;
          FUN_0c1b81e0(uVar11,param_2,piVar28,(int)((ulonglong)uVar2 >> 0x20));
        }
      }
FUN_0c1f13e4:
      return pbVar22;
    case (byte *)0x22:
      goto FUN_0c1f13ba;
    case (byte *)0x23:
      goto code_r0x0c1f13d4;
    case (byte *)0x24:
      goto FUN_0c1f13e4;
    case (byte *)0x28:
      goto FUN_0c1f1402;
    case (byte *)0x2b:
      goto FUN_0c1f1408;
    case (byte *)0x2d:
      goto code_r0x0c1f1410;
    case (byte *)0x2e:
      uStack_50._0_6_ = CONCAT24((short)pbVar22,(int)uStack_50);
      goto code_r0x0c1f1430;
    case (byte *)0x2f:
    case (byte *)0x33:
      goto FUN_0c1f1160;
    case (byte *)0x30:
      goto FUN_0c1f1474;
    case (byte *)0x31:
      goto FUN_0c1f1490;
    case (byte *)0x32:
      goto FUN_0c1f1514;
    case (byte *)0x34:
      goto FUN_0c1f11b8;
    case (byte *)0x3c:
      goto FUN_0c1f11fa;
    case (byte *)0x3d:
    case (byte *)0x43:
      goto FUN_0c1f1182;
    case (byte *)0x3f:
      ppbVar32 = (byte **)auStack_ac;
      puVar25 = (undefined8 *)&stack0xffffff74;
    case (byte *)0x40:
      pbVar21 = param_1;
      if (-1 < *(int *)(puVar25 + 0xc) << 0x1f) {
        *ppbVar32 = (byte *)0x5c;
        uVar48 = FUN_0c1cfd74(param_1,puVar25 + 1);
        param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
        param_1 = (byte *)uVar48;
        pbVar22 = param_1;
        ppbVar33 = ppbVar32;
FUN_0c1f1356:
        if (param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pbVar14 = *(byte **)(puVar25 + 1);
        param_4 = *(byte **)((int)puVar25 + 0xc);
        if (param_1[0x10] == 0) {
          if (((byte *)0xfffffff4 < param_4) &&
             (iVar18 = *(int *)pbVar14, *(int *)pbVar14 = iVar18 + -1, iVar18 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(pbVar21 + 0x10),param_2,pbVar14,param_4);
          }
          pbVar22 = (byte *)ActResBP(pbVar21,0x2cb3a944);
          return pbVar22;
        }
        if (param_4 == (byte *)0x3) {
          param_2 = (byte *)0x2;
          pbVar15 = *(byte **)param_1;
          pbVar16 = *(byte **)(param_1 + 4);
          pbVar26 = (byte *)0x0;
          pbVar14 = (byte *)0x3;
          ppbVar41 = ppbVar33;
FUN_0c1f1544:
          param_1 = pbVar21;
          uVar11 = *(undefined4 *)(puVar25 + 10);
          pbVar22 = *(byte **)((int)puVar25 + 0x54);
          ppbVar42 = ppbVar41;
FUN_0c1f154a:
          *ppbVar42 = (byte *)uVar11;
          ppbVar42[1] = pbVar22;
          ppbVar42[5] = (byte *)*(undefined4 *)((int)puVar25 + 0x5c);
          uVar11 = *(undefined4 *)(puVar25 + 0xb);
          ppbVar42[2] = pbVar26;
          ppbVar42[3] = pbVar14;
          ppbVar42[4] = (byte *)uVar11;
          ppbVar42[6] = param_2;
          pbVar22 = (byte *)FUN_0c1bf0a8(param_1,param_2,pbVar15,pbVar16);
          return pbVar22;
        }
        uVar48 = FUN_0c1f1230(pbVar21,*(undefined4 *)(puVar25 + 0xb),
                              *(undefined4 *)((int)puVar25 + 0x5c));
        pbVar15 = pbVar14;
        ppbVar34 = ppbVar33;
        if ((int)((ulonglong)uVar48 >> 0x20) == 6) {
          if (param_4 < (byte *)0xfffffff5) {
            return (byte *)0x0;
          }
          pbVar16 = *(byte **)pbVar14;
          param_2 = (byte *)0x6;
FUN_0c1f1514:
          *(byte **)pbVar14 = pbVar16 + -1;
          if (0 < (int)(pbVar16 + -1)) {
            return (byte *)0x0;
          }
          FUN_0c1b81e0(*(undefined4 *)(pbVar21 + 0x10),param_2,pbVar14,param_4);
          return (byte *)0x0;
        }
        goto code_r0x0c1f1384;
      }
      *ppbVar32 = (byte *)0x60;
      param_1 = (byte *)FUN_0c1cfd74(param_1,puVar25 + 1);
      pbVar22 = param_1;
      ppbVar36 = ppbVar32;
      if (param_1 == (byte *)0x0) {
        return (byte *)0x0;
      }
FUN_0c1f1402:
      pbVar15 = *(byte **)param_1;
      bVar43 = *(int *)(param_1 + 4) == -1;
      ppbVar37 = ppbVar36;
FUN_0c1f1408:
      if ((!bVar43) || (ppbVar38 = ppbVar37, -1 < (int)((uint)pbVar15[5] << 0x1b))) {
        pbVar22 = (byte *)ActResBP(pbVar21,0x2cb3af58);
        return pbVar22;
      }
code_r0x0c1f1410:
      param_4 = *(byte **)(puVar25 + 1);
      param_2 = *(byte **)((int)puVar25 + 0xc);
      if (param_2 == (byte *)0x3) {
        uVar11 = *(undefined4 *)((int)puVar25 + 0x54);
        *ppbVar38 = (byte *)*(undefined4 *)(puVar25 + 10);
        ppbVar38[1] = (byte *)uVar11;
        ppbVar38[3] = (byte *)*(undefined4 *)((int)puVar25 + 0x5c);
        uVar11 = *(undefined4 *)(puVar25 + 0xb);
        ppbVar38[4] = (byte *)0x2;
        ppbVar38[2] = (byte *)uVar11;
        pbVar22 = (byte *)FUN_0c1e2318(pbVar21);
        return pbVar22;
      }
      uVar47 = FUN_0c1f1230(pbVar21,*(undefined4 *)(puVar25 + 0xb),
                            *(undefined4 *)((int)puVar25 + 0x5c));
      ppbVar39 = ppbVar38;
      if ((int)((ulonglong)uVar47 >> 0x20) == 6) {
        if (param_2 < (byte *)0xfffffff5) {
          return (byte *)0x0;
        }
        iVar18 = *(int *)param_4;
        *(int *)param_4 = iVar18 + -1;
        if (0 < iVar18 + -1) {
          return (byte *)0x0;
        }
        FUN_0c1b81e0(*(undefined4 *)(pbVar21 + 0x10),6,param_4,param_2);
        return (byte *)0x0;
      }
code_r0x0c1f1430:
      in_d6 = *(undefined8 *)pbVar22;
      pbVar14 = param_2;
      ppbVar40 = ppbVar39;
      uVar3 = uVar47;
FUN_0c1f1434:
      puVar25[2] = in_d6;
      *(undefined8 *)((int)ppbVar40 + 8) = 0x300000000;
      *(undefined8 **)((int)ppbVar40 + 0x14) = puVar25 + 2;
      *(undefined4 *)((int)ppbVar40 + 0x18) = 2;
      *(undefined4 *)((int)ppbVar40 + 0x10) = 3;
      puVar25[3] = uVar3;
      *(undefined4 *)(puVar25 + 4) = *(undefined4 *)(puVar25 + 10);
      *(undefined4 *)((int)puVar25 + 0x24) = *(undefined4 *)((int)puVar25 + 0x54);
      *(undefined8 *)ppbVar40 = *(undefined8 *)(pbVar22 + 8);
      uVar48 = FUN_0c1bf0a8(pbVar21,3,param_4,pbVar14);
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
      param_1 = (byte *)uVar48;
      bVar43 = param_2 == (byte *)0x6;
      uVar4 = uVar3;
FUN_0c1f1474:
      uVar1 = uVar4;
      uVar48 = CONCAT44(param_2,param_1);
      if ((!bVar43) && (uVar48 = CONCAT44(param_2,param_1), param_2 != (byte *)0xffffffff)) {
        bVar44 = (byte *)0xfffffff3 < param_2;
        bVar43 = param_2 == (byte *)0xfffffff4;
        uVar9 = uVar4;
FUN_0c1f1568:
        uVar1 = uVar9;
        if ((bVar44 && !bVar43) &&
           (iVar18 = *(int *)param_1, *(int *)param_1 = iVar18 + -1, iVar18 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(pbVar21 + 0x10),param_2,param_1,param_2);
        }
        uVar48 = ActResBP(pbVar21,0x2cb3bc8c);
      }
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
      pbVar22 = (byte *)uVar48;
      if (((byte *)0xfffffff4 < pbVar14) &&
         (iVar18 = *(int *)param_4, *(int *)param_4 = iVar18 + -1, uVar8 = uVar1, iVar18 + -1 < 1))
      {
FUN_0c1f1490:
        uVar1 = uVar8;
        uVar11 = *(undefined4 *)(pbVar21 + 0x10);
        *(byte **)((int)puVar25 + 4) = param_2;
        FUN_0c1b81e0(uVar11,param_2,param_4,pbVar14);
        uVar48 = CONCAT44(*(undefined4 *)((int)puVar25 + 4),pbVar22);
      }
      goto code_r0x0c1f13ce;
    case (byte *)0x42:
      goto FUN_0c1f1356;
    case (byte *)0x45:
      pbVar10 = (byte *)(uint)param_3[0x21];
      vrev(in_d7,2);
      ppbVar29 = (byte **)auStack_c0;
      pbVar14 = *(byte **)(pbVar10 + 0x24);
      puVar25 = &uStack_98;
      pbVar16 = (byte *)(*(int *)pbVar14 + 1);
      param_4 = param_2;
    case (byte *)0x50:
      *(byte **)pbVar14 = pbVar16;
      uVar48 = FUN_0c1f02fc();
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
      param_1 = (byte *)uVar48;
      if (param_2 != (byte *)0x6) {
        if ((int)param_4 < 1) {
          return param_1;
        }
        pbVar21 = (byte *)0xc130fe0;
        *(byte **)puVar25 = param_4;
        unaff_r11 = param_2;
        ppbVar30 = ppbVar29;
FUN_0c1f1262:
        pbVar26 = (byte *)0x0;
        unaff_d8 = 0x300000000;
code_r0x0c1f126a:
        *(byte **)((int)puVar25 + 4) = param_1;
        while( true ) {
          param_4 = pbVar21 + 8;
          pbVar15 = *(byte **)param_4;
          pbVar16 = *(byte **)(pbVar21 + 0xc);
          pbVar21 = (byte *)((uint)pbVar26 | 0x80000000);
          pbVar23 = pbVar16;
          pbVar22 = pbVar15;
          param_1 = pbVar10;
          ppbVar31 = ppbVar30;
          if (pbVar16 < (byte *)0xfffffff5) {
code_r0x0c1f1280:
            pbVar16 = unaff_r11;
            *ppbVar31 = pbVar21;
            ppbVar31[2] = pbVar22;
            ppbVar31[3] = pbVar23;
            ppbVar31[8] = (byte *)0x2707;
            *(undefined8 *)(ppbVar31 + 6) = unaff_d8;
            *(undefined8 *)(ppbVar31 + 4) = unaff_d8;
            pbVar15 = *(byte **)((int)puVar25 + 4);
            pbVar10 = param_1;
            unaff_r11 = pbVar16;
            ppbVar7 = ppbVar31;
FUN_0c1f129a:
            ppbVar30 = ppbVar7;
            uVar48 = FUN_0c1c86a8(param_1,param_2,pbVar15,pbVar16);
          }
          else {
            *(int *)pbVar15 = *(int *)pbVar15 + 1;
            *ppbVar30 = (byte *)((uint)pbVar26 | 0x80000000);
            ppbVar30[2] = pbVar15;
            ppbVar30[3] = pbVar16;
            ppbVar30[8] = (byte *)0x2707;
            *(undefined8 *)(ppbVar30 + 6) = unaff_d8;
            *(undefined8 *)(ppbVar30 + 4) = unaff_d8;
            uVar48 = FUN_0c1c86a8(pbVar10,param_2,*(undefined4 *)((int)puVar25 + 4),unaff_r11);
            param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
            pbVar24 = (byte *)uVar48;
            iVar18 = *(int *)pbVar15;
            *(int *)pbVar15 = iVar18 + -1;
            if (iVar18 + -1 < 1) {
              param_1 = *(byte **)(pbVar10 + 0x10);
              ppbVar6 = ppbVar30;
FUN_0c1f12fa:
              ppbVar30 = ppbVar6;
              FUN_0c1b81e0(param_1,param_2,pbVar15,pbVar16);
              uVar48 = CONCAT44(extraout_r1_05,pbVar24);
            }
          }
          param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
          pbVar26 = pbVar26 + 1;
          if ((int)uVar48 < 0) break;
          pbVar21 = param_4;
          if (*(byte **)puVar25 == pbVar26) {
            param_1 = *(byte **)((int)puVar25 + 4);
FUN_0c1f12ba:
            return param_1;
          }
        }
        piVar28 = *(int **)((int)puVar25 + 4);
        if (((byte *)0xfffffff4 < unaff_r11) &&
           (iVar18 = *piVar28, *piVar28 = iVar18 + -1, iVar18 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(pbVar10 + 0x10),param_2,piVar28,unaff_r11);
FUN_0c1f132e:
        }
      }
      return (byte *)0x0;
    case (byte *)0x46:
      goto FUN_0c1f1544;
    case (byte *)0x47:
      goto FUN_0c1f154a;
    case (byte *)0x48:
      goto FUN_0c1f1568;
    case (byte *)0x49:
      pbVar23 = (byte *)0x25;
      pbVar21 = pbVar16;
      param_1 = param_2;
      goto code_r0x0c1f1280;
    case (byte *)0x4b:
      goto FUN_0c1f129a;
    case (byte *)0x4d:
      goto FUN_0c1f12ba;
    case (byte *)0x4e:
      goto FUN_0c1f12fa;
    case (byte *)0x4f:
      goto FUN_0c1f132e;
    case (byte *)0x52:
      goto FUN_0c1f1262;
    case (byte *)0x53:
      ppbVar30 = &pbStack_60;
      goto code_r0x0c1f126a;
    case (byte *)0x54:
      goto code_r0x0c1f1070;
    case (byte *)0x55:
      goto FUN_0c1f1434;
    default:
      goto LAB_0c130fc0;
    }
  }
  return (byte *)0x0;
code_r0x0c130fc8:
  param_3 = pbVar23;
  if ((int)pbVar26 < 1) {
    return (byte *)0x0;
  }
  goto LAB_0c130fd0;
code_r0x0c1f0e44:
  uStack_50 = CONCAT44(uStack_50._4_4_,0x4007);
  pbStack_60 = param_1;
  pbStack_5c = pbVar26;
  uVar48 = FUN_0c1c9408(param_4,param_2,pbStack_28,unaff_r5);
  param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
  if ((int)uVar48 < 0) {
code_r0x0c1f0f00:
    pbVar26 = uStack_50._4_4_;
code_r0x0c1f0d4e:
    if ((0xfffffff4 < unaff_r5) &&
       (iVar18 = *(int *)pbStack_28, *(int *)pbStack_28 = iVar18 + -1, iVar18 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),param_2,pbStack_28,unaff_r5);
      param_2 = extraout_r1_01;
    }
    pbStack_28 = (byte *)0x0;
code_r0x0c1f0d6a:
    if (((byte *)0xfffffff4 < pbVar26) &&
       (iVar18 = *unaff_r4, *unaff_r4 = iVar18 + -1, iVar18 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),param_2,unaff_r4,uStack_2c);
    }
    if ((0xfffffff4 < param_8) && (iVar18 = *param_7, *param_7 = iVar18 + -1, iVar18 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10));
    }
    if ((0xfffffff4 < param_10) && (iVar18 = *param_9, *param_9 = iVar18 + -1, iVar18 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10));
    }
    return pbStack_28;
  }
  bVar43 = (byte *)0xfffffffe < pbVar22;
  pbVar22 = pbVar22 + 1;
  pbVar24 = pbVar24 + bVar43;
  if (uStack_48._4_4_ == pbVar24 && pbStack_40 == pbVar22) {
    pbVar26 = uStack_50._4_4_;
    if ((int)pbStack_40 < 0) {
code_r0x0c1f0fe4:
      uVar48 = FUN_0c67ddb8(pbStack_40,param_2);
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
    }
    uStack_50 = CONCAT44(uStack_50._4_4_,0x4000);
    pbStack_60 = (byte *)0x32;
    uVar48 = FUN_0c1df45c(param_4,param_2,pbStack_28,unaff_r5);
    param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
    if (-1 < (int)uVar48) goto code_r0x0c1f0d6a;
    goto code_r0x0c1f0d4e;
  }
  pbStack_60 = pbVar22;
  pbStack_5c = pbVar24;
  uVar46 = FUN_0c1d6dc8(param_4,param_2,unaff_r4,uStack_2c);
  pbVar26 = (byte *)(uVar46 >> 0x20);
  piVar28 = (int *)uVar46;
  param_2 = pbVar26;
  if (pbVar26 == (byte *)0x6) goto code_r0x0c1f0f00;
  uVar11 = (undefined4)uStack_48;
  pbStack_60 = pbStack_38;
  pbStack_5c = pbStack_3c;
  uStack_48 = CONCAT44(uStack_48._4_4_,2);
  uStack_50 = CONCAT44(uVar11,2);
  FUN_0c1bf0a8(param_4,pbVar26,uStack_30,uStack_34);
  param_2 = extraout_r1;
  if ((0xfffffff4ffffffff < uVar46) && (iVar18 = *piVar28, *piVar28 = iVar18 + -1, iVar18 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),extraout_r1,piVar28,pbVar26);
    param_2 = extraout_r1_00;
  }
  if (extraout_r1 == (byte *)0x6) goto code_r0x0c1f0f00;
  param_1 = pbVar22;
  pbVar26 = pbVar24;
  if (pbVar24 != (byte *)((int)pbVar22 >> 0x1f)) {
    uVar48 = FUN_0c67de50(pbVar22,pbVar24);
    uVar12 = (uint)((ulonglong)uVar48 >> 0x20);
    param_1 = (byte *)uVar48;
    uVar13 = uVar12 & 0x7fffffff;
    param_2 = (byte *)((_FUN_0c1f0fd8 - uVar13) - (uint)(param_1 != (byte *)0x0));
    if (uVar13 < _FUN_0c1f0fd8 || _FUN_0c1f0fd8 - uVar13 < (uint)(param_1 == (byte *)0x0)) {
      pbVar26 = (byte *)(uVar12 + 0x8007fff4);
    }
    else {
      param_1 = (byte *)0x0;
      pbVar26 = (byte *)0xfffffff4;
    }
  }
  goto code_r0x0c1f0e44;
FUN_0c1f11ac:
  param_1 = (byte *)(uint)*(ushort *)(param_3 + 0x40);
  pbStack_60 = &UNK_0c130fe8;
  pbStack_5c = pbVar16;
  pbStack_40 = unaff_r10;
FUN_0c1f11b8:
  uStack_50 = CONCAT44(uStack_50._4_4_,2);
  pbStack_3c = (byte *)0x0;
  uVar48 = FUN_0c1e2318(param_1);
  param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
  uStack_50 = CONCAT44((int)uVar48,(int)uStack_50);
  uStack_48 = CONCAT44(uStack_48._4_4_,param_2);
  pbVar16 = param_2;
code_r0x0c1f1070:
  if (pbVar16 == (byte *)0x6) goto code_r0x0c1f1174;
  if (0 < (int)unaff_r10) {
    pbVar26 = (byte *)0x0;
    iVar18 = 0;
    uStack_50 = CONCAT44(uStack_50._4_4_,(int)unaff_r10 >> 0x1f);
    puVar27 = (undefined4 *)(in_lr + -8);
    goto code_r0x0c1f10e2;
  }
  pbVar16 = unaff_r10;
  if (unaff_r10 == (byte *)0x0) {
    uStack_50 = ZEXT48(uStack_50._4_4_) << 0x20;
  }
  else {
FUN_0c1f11fa:
    FUN_0c67ddb8(pbVar16);
  }
  goto FUN_0c1f1182;
code_r0x0c1f10e2:
  pbVar22 = (byte *)puVar27[2];
  unaff_r11 = (byte *)puVar27[3];
  if ((byte *)0xfffffff4 < unaff_r11) {
    *(int *)pbVar22 = *(int *)pbVar22 + 1;
    uVar48 = FUN_0c1bea80(param_4,param_2,pbVar26,iVar18);
    param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
    pbVar23 = (byte *)uVar48;
    if (pbVar23 != (byte *)0x0) {
      uStack_48 = 0x300000000;
      uStack_50 = 0x300000000;
      pbStack_40 = (byte *)0x6707;
      pbStack_60 = pbVar23;
      uVar48 = FUN_0c1c86a8(param_4,param_2,3,0);
      param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
      iVar17 = *(int *)pbVar22;
      uStack_48 = CONCAT44((int)uVar48,(byte *)uStack_48);
      *(int *)pbVar22 = iVar17 + -1;
      if (iVar17 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),param_2,pbVar22,unaff_r11);
        param_2 = extraout_r1_02;
      }
      goto joined_r0x0c1f113c;
    }
    iVar18 = *(int *)pbVar22 + -1;
    bVar43 = iVar18 == 0;
    bVar45 = false;
    *(int *)pbVar22 = iVar18;
FUN_0c1f1160:
    if (!bVar43 && iVar18 < 0 == bVar45) goto code_r0x0c1f1162;
    FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),param_2,pbVar22,unaff_r11);
    param_2 = extraout_r1_04;
    lVar5 = uStack_50;
    goto joined_r0x0c1f11e4;
  }
  uVar48 = FUN_0c1bea80(param_4,param_2,pbVar26,iVar18);
  param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
  pbVar23 = (byte *)uVar48;
  if (pbVar23 != (byte *)0x0) {
    uStack_48 = 0x300000000;
    uStack_50 = 0x300000000;
    pbStack_40 = (byte *)0x6707;
    pbStack_60 = pbVar23;
    uVar48 = FUN_0c1c86a8(param_4,param_2,3,0);
    param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
    uStack_48 = CONCAT44((int)uVar48,(byte *)uStack_48);
joined_r0x0c1f113c:
    if (0xd3 < (int)pbVar23) {
      param_2 = *(byte **)(*(int *)(*(int *)(param_4 + 0x10) + 0x38) + (int)pbVar23 * 4);
      iVar17 = *(int *)param_2;
      *(int *)param_2 = iVar17 + -1;
      if (iVar17 + -1 < 1) {
        FUN_0c1b3ab0();
        param_2 = extraout_r1_03;
      }
    }
    if (-1 < uStack_48) goto code_r0x0c1f10ce;
  }
  goto code_r0x0c1f1162;
code_r0x0c1f10ce:
  bVar43 = (byte *)0xfffffffe < pbVar26;
  pbVar26 = pbVar26 + 1;
  iVar18 = iVar18 + (uint)bVar43;
  puVar27 = puVar27 + 2;
  if ((int)uStack_50 == iVar18 && unaff_r10 == pbVar26) {
FUN_0c1f1182:
    param_2 = (byte *)0x32;
    uVar20 = 0x4000;
    pbVar15 = uStack_50._4_4_;
    pbVar16 = (byte *)uStack_48;
FUN_0c1f1190:
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar20);
    pbStack_60 = param_2;
    uVar48 = FUN_0c1df45c(param_4,param_2,pbVar15,pbVar16);
    param_2 = (byte *)((ulonglong)uVar48 >> 0x20);
    if ((int)uVar48 < 0) {
code_r0x0c1f1162:
      lVar5 = uStack_50;
joined_r0x0c1f11e4:
      if (0xfffffff4 < (byte *)uStack_48) {
        uStack_50._4_4_ = (byte *)((ulonglong)lVar5 >> 0x20);
        piVar28 = (int *)uStack_50._4_4_;
        iVar18 = *(int *)uStack_50._4_4_;
        *(int *)uStack_50._4_4_ = iVar18 + -1;
        if (iVar18 + -1 < 1) {
          uStack_50 = lVar5;
          FUN_0c1b81e0(*(undefined4 *)(param_4 + 0x10),param_2,piVar28,(byte *)uStack_48);
        }
      }
code_r0x0c1f1174:
      uStack_50 = 0;
    }
FUN_0c1f119e:
    return uStack_50._4_4_;
  }
  goto code_r0x0c1f10e2;
}


