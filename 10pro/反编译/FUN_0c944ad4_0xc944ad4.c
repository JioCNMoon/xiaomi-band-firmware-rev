// FUN_0c944ad4 @ 0xc944ad4  (thumb)

void FUN_0c944ad4(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte **ppbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  byte *pbVar31;
  uint uVar32;
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  byte *pbVar38;
  undefined1 auStack_b8 [4];
  byte *pbStack_b4;
  uint uStack_b0;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  int *piStack_88;
  int iStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  byte *pbStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  byte *pbStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  pbVar5 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pbVar29 = (byte *)(uint)(bVar1 >> 1);
    pbVar31 = (byte *)((int)param_1 + 1);
  }
  else {
    pbVar29 = (byte *)param_1[1];
    pbVar31 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  pbVar7 = pbVar29;
  pbVar38 = pbVar29;
  pbVar21 = pbVar31;
  if ((byte *)0x3 < pbVar29) {
    pbVar38 = pbVar31;
    do {
      pbVar21 = pbVar38 + 4;
      pbVar7 = (byte *)((int)pbVar7 * 0x5bd1e995 ^
                       (*(int *)pbVar38 * 0x5bd1e995 ^ (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar38 = pbVar21;
    } while (pbVar21 != pbVar31 + ((uint)(pbVar29 + -4) & 0xfffffffc) + 4);
    pbVar38 = (byte *)((uint)pbVar29 & 3);
    pbVar21 = pbVar31 + ((uint)(pbVar29 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar38 == (byte *)0x2) {
LAB_0c944e4a:
    pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar21[1] << 8);
LAB_0c944e50:
    uVar28 = *(uint *)(param_3 + 4);
    pbVar7 = (byte *)(((uint)*pbVar21 ^ (uint)pbVar7) * 0x5bd1e995);
  }
  else {
    if (pbVar38 == (byte *)0x3) {
      pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar21[2] << 0x10);
      goto LAB_0c944e4a;
    }
    if (pbVar38 == (byte *)0x1) goto LAB_0c944e50;
    uVar28 = *(uint *)(param_3 + 4);
  }
  if (uVar28 != 0) {
    pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar7 >> 0xd);
    uVar32 = uVar28 - 1;
    uVar30 = (int)pbVar7 * 0x5bd1e995 ^ (uint)((int)pbVar7 * 0x5bd1e995) >> 0xf;
    pbStack_58 = (byte *)(uVar28 & uVar32);
    if ((byte *)(uVar28 & uVar32) == (byte *)0x0) {
      uVar22 = uVar30 & uVar32;
    }
    else {
      uVar22 = uVar30;
      if (uVar28 <= uVar30) {
        uVar22 = uVar30 - uVar28 * (uVar30 / uVar28);
      }
    }
    puVar15 = *(undefined4 **)(*(int *)param_3 + uVar22 * 4);
    if ((puVar15 != (undefined4 *)0x0) && (pbVar21 = (byte *)*puVar15, pbVar21 != (byte *)0x0)) {
      pbStack_64 = param_3;
      pbStack_60 = pbVar5;
      do {
        uVar17 = *(uint *)(pbVar21 + 4);
        if (uVar30 == uVar17) {
LAB_0c944ece:
          uVar17 = (uint)pbVar21[8];
          pbVar5 = pbVar21 + 8;
          pbVar7 = (byte *)(uVar17 << 0x1f);
          if ((int)pbVar7 < 0) goto LAB_0c944ed8;
LAB_0c944f18:
          if (pbVar29 == (byte *)(uVar17 >> 1)) {
            if (pbVar29 != (byte *)0x0) {
              pbVar6 = pbVar31 + -1;
              pbVar38 = pbVar5;
              while( true ) {
                pbVar38 = pbVar38 + 1;
                pbVar6 = pbVar6 + 1;
                pbVar7 = (byte *)(uint)*pbVar6;
                if ((byte *)(uint)*pbVar38 != pbVar7) break;
                if (pbVar5 + ((uVar17 >> 1) - (int)pbVar38) == (byte *)0x0) goto LAB_0c944f42;
              }
              goto LAB_0c944eee;
            }
            goto LAB_0c944f42;
          }
        }
        else {
          pbVar7 = pbStack_58;
          pbVar5 = pbStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar28 <= uVar17) {
                pbVar7 = (byte *)(uVar17 / uVar28);
                uVar17 = uVar17 - uVar28 * (int)pbVar7;
              }
              if ((uVar22 != uVar17) || (pbVar21 = *(byte **)pbVar21, pbVar21 == (byte *)0x0))
              goto LAB_0c944b50;
              uVar17 = *(uint *)(pbVar21 + 4);
            } while (uVar30 != uVar17);
            goto LAB_0c944ece;
          }
          do {
            if ((uVar22 != (uVar32 & uVar17)) ||
               (pbVar21 = *(byte **)pbVar21, pbVar21 == (byte *)0x0)) goto LAB_0c944b50;
            uVar17 = *(uint *)(pbVar21 + 4);
          } while (uVar30 != uVar17);
          uVar17 = (uint)pbVar21[8];
          pbVar5 = pbVar21 + 8;
          pbVar7 = (byte *)(uVar17 << 0x1f);
          if (-1 < (int)pbVar7) goto LAB_0c944f18;
LAB_0c944ed8:
          if ((*(byte **)(pbVar5 + 4) == pbVar29) &&
             (pbVar7 = pbVar29, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar31),
             iVar3 == 0)) {
LAB_0c944f42:
            param_3 = pbStack_64;
            if (pbStack_60 == (byte *)0x0) goto LAB_0c944f4c;
            goto LAB_0c944d56;
          }
        }
LAB_0c944eee:
        pbVar21 = *(byte **)pbVar21;
        pbVar5 = pbStack_60;
        param_3 = pbStack_64;
      } while (pbVar21 != (byte *)0x0);
    }
  }
LAB_0c944b50:
  pbVar29 = (byte *)&iStack_48;
  pbStack_4c = pbVar29;
  iStack_48 = 0;
  iStack_44 = 0;
  if (pbVar5 != (byte *)0x0) {
    pbVar5 = (byte *)puStack_54[1];
    uVar28 = puStack_54[2];
    if (pbVar5 < (byte *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar5 << 1));
      pbVar31 = (byte *)((int)&uStack_40 + 1);
LAB_0c9451ea:
      pbVar7 = pbStack_4c;
      func_0x0ca00680(pbVar31,uVar28,pbVar5 + 1);
      goto LAB_0c944b70;
    }
    if (pbVar5 < (byte *)0xfffffff0) {
      pbVar31 = (byte *)FUN_0c689664((uint)(pbVar5 + 0x10) & 0xfffffff0);
      uStack_40 = (uint)(pbVar5 + 0x10) & 0xfffffff0 | 1;
      pbStack_3c = pbVar5;
      pbStack_38 = pbVar31;
      goto LAB_0c9451ea;
    }
LAB_0c945694:
    uVar11 = 0xc945699;
    heapcheck();
    iVar3 = iRam2013d954;
    puVar27 = auStack_90;
    pbStack_80 = pbVar29;
    pbStack_7c = param_3;
    pbStack_78 = pbVar21;
    puStack_74 = (undefined1 *)&pbStack_68;
    pbStack_70 = pbVar5;
    uStack_6c = uVar11;
    if (iRam2013d954 != 0) {
      iVar10 = 0;
      do {
        pbVar7 = pbRam2013d950;
        pbVar5 = pbRam2013d950 + iVar10 * 4;
        pbVar5[0] = 0;
        puVar15 = puRam2013d958;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        iVar10 = iVar10 + 1;
      } while (iVar3 != iVar10);
      puRam2013d958 = (undefined4 *)0x0;
      uRam2013d95c = 0;
      puStack_74 = (undefined1 *)&pbStack_68;
      if (puVar15 != (undefined4 *)0x0) {
        puVar25 = (undefined4 *)*puVar15;
        pbVar7 = (byte *)(uint)*(byte *)(puVar15 + 5);
        puStack_74 = (undefined1 *)&pbStack_68;
        ppbVar2 = &pbStack_68;
        if ((int)pbVar7 << 0x1f < 0) goto LAB_0c9456e2;
        while (FUN_0c688864(puVar15,0x24), puVar15 = puVar25, puVar25 != (undefined4 *)0x0) {
          while( true ) {
            puVar25 = (undefined4 *)*puVar15;
            pbVar7 = (byte *)(uint)*(byte *)(puVar15 + 5);
            ppbVar2 = (byte **)puStack_74;
            if (-1 < (int)pbVar7 << 0x1f) break;
LAB_0c9456e2:
            puStack_74 = (undefined1 *)ppbVar2;
            FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
            FUN_0c688864(puVar15,0x24);
            puVar15 = puVar25;
            if (puVar25 == (undefined4 *)0x0) goto LAB_0c9456fa;
          }
        }
      }
    }
LAB_0c9456fa:
    iVar3 = iRam2013d940;
    if (iRam2013d940 != 0) {
      iVar10 = 0;
      do {
        pbVar7 = pbRam2013d93c;
        pbVar5 = pbRam2013d93c + iVar10 * 4;
        pbVar5[0] = 0;
        puVar15 = puRam2013d944;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        iVar10 = iVar10 + 1;
      } while (iVar3 != iVar10);
      puRam2013d944 = (undefined4 *)0x0;
      uRam2013d948 = 0;
      if (puVar15 != (undefined4 *)0x0) {
        puVar25 = (undefined4 *)*puVar15;
        pbVar7 = (byte *)(uint)*(byte *)(puVar15 + 5);
        if ((int)pbVar7 << 0x1f < 0) goto LAB_0c94573c;
        while (FUN_0c688864(puVar15,0x24), puVar15 = puVar25, puVar25 != (undefined4 *)0x0) {
          while( true ) {
            puVar25 = (undefined4 *)*puVar15;
            pbVar7 = (byte *)(uint)*(byte *)(puVar15 + 5);
            if (-1 < (int)pbVar7 << 0x1f) break;
LAB_0c94573c:
            FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
            FUN_0c688864(puVar15,0x24);
            puVar15 = puVar25;
            if (puVar25 == (undefined4 *)0x0) goto LAB_0c945754;
          }
        }
      }
    }
LAB_0c945754:
    iVar3 = iRam2013d938;
    piVar8 = piRam2013d934;
    piVar13 = (int *)0x2013d930;
    uVar28 = uRam2013d930 & 0xff;
    if (-1 < (int)(uVar28 << 0x1f)) {
      uStack_8c = uRam2013d930;
      piStack_88 = piRam2013d934;
      iStack_84 = iRam2013d938;
LAB_0c945766:
      uVar11 = FUN_0c8cb898();
      FUN_0c943f10(&uStack_8c,0x2013d950,uVar11);
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      }
      iVar3 = iRam2013d938;
      piVar24 = piRam2013d934;
      uVar28 = uRam2013d930 & 0xff;
      pbVar7 = (byte *)(uVar28 << 0x1f);
      if (-1 < (int)pbVar7) {
        uStack_8c = uRam2013d930;
        piStack_88 = piRam2013d934;
        iStack_84 = iRam2013d938;
        goto LAB_0c945788;
      }
      if (piRam2013d934 < (int *)0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)piRam2013d934 << 1));
        iVar10 = (int)&uStack_8c + 1;
      }
      else {
        piVar8 = &uStack_8c;
        if ((int *)0xffffffef < piRam2013d934) goto LAB_0c945838;
        piVar13 = piRam2013d934 + 4;
        iVar10 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
        uStack_8c = (uint)piVar13 & 0xfffffff0 | 1;
        piStack_88 = piVar24;
        iStack_84 = iVar10;
      }
      func_0x0ca00680(iVar10,iVar3,(int)piVar24 + 1);
LAB_0c945788:
      uVar11 = FUN_0c8cb898();
      FUN_0c944ad4(&uStack_8c,0x2013d93c,uVar11);
      if (-1 < (int)(uStack_8c << 0x1f)) {
        return;
      }
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      return;
    }
    if (piRam2013d934 < (int *)0xb) {
      uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)piRam2013d934 << 1));
      iVar10 = (int)&uStack_8c + 1;
LAB_0c9457ca:
      func_0x0ca00680(iVar10,iVar3,(int)piVar8 + 1);
      goto LAB_0c945766;
    }
    if (piRam2013d934 < (int *)0xfffffff0) {
      piVar24 = piRam2013d934 + 4;
      iVar10 = FUN_0c689664((uint)piVar24 & 0xfffffff0);
      uStack_8c = (uint)piVar24 & 0xfffffff0 | 1;
      piStack_88 = piVar8;
      iStack_84 = iVar10;
      goto LAB_0c9457ca;
    }
LAB_0c945838:
    bVar34 = (int *)0xffffffee < piRam2013d934;
    bVar33 = piRam2013d934 == (int *)0xffffffef;
    uVar11 = 0xc94583d;
    heapcheck();
    iVar3 = iRam0000001f;
    piVar24 = piRam0000001b;
    uVar30 = uRam00000017;
    pbVar5 = pbRam00000013;
    puVar26 = auStack_90;
    if (!bVar34 || bVar33) goto LAB_0c9458e0;
    if (!bVar34) goto LAB_0c9458bc;
    puVar27 = auStack_90;
    if (bVar34) {
      uStack_94 = uVar11;
      puStack_98 = auStack_90;
      piStack_9c = piVar8;
      uStack_a0 = 0x2013d930;
      puVar27 = auStack_b8;
      uStack_a4 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_b4 = pbVar5;
      uStack_b0 = uRam00000017;
      uRam00000017 = 0;
      piStack_ac = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_a8 = iVar3;
      if (iVar3 == 0) goto LAB_0c9458ae;
      uVar28 = piVar24[1];
      if ((uVar30 & uVar30 - 1) == 0) {
        uVar28 = uVar28 & uVar30 - 1;
      }
      else if (uVar30 <= uVar28) {
        uVar28 = uVar28 - uVar30 * (uVar28 / uVar30);
      }
      *(int ***)(pbVar5 + uVar28 * 4) = &piStack_ac;
      puVar27 = auStack_b8;
      if (iRam0000001f != 0) {
        uVar28 = piRam0000001b[1];
        piVar13 = (int *)0x1b;
        pbVar7 = pbRam00000013;
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar28 = uVar28 & uRam00000017 - 1;
          puVar27 = auStack_b8;
        }
        else {
          puVar27 = auStack_b8;
          if (uRam00000017 <= uVar28) {
            uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
            puVar27 = auStack_b8;
          }
        }
        goto LAB_0c9458a8;
      }
    }
    else {
LAB_0c9458a8:
      *(int **)(pbVar7 + uVar28 * 4) = piVar13;
    }
    piVar24 = *(int **)(puVar27 + 0xc);
LAB_0c9458ae:
    if (piVar24 != (int *)0x0) {
      piVar8 = (int *)*piVar24;
      bVar1 = *(byte *)(piVar24 + 5);
      piVar13 = piVar24;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
          puVar26 = puVar27;
LAB_0c9458e0:
          FUN_0c688864(piVar13,0x24);
          piVar13 = piVar8;
          puVar27 = puVar26;
        }
        else {
LAB_0c9458bc:
          FUN_0c688864(piVar13,0x24);
          piVar13 = piVar8;
        }
        if (piVar13 == (int *)0x0) break;
        piVar8 = (int *)*piVar13;
        bVar1 = *(byte *)(piVar13 + 5);
      }
    }
    iVar3 = *(int *)(puVar27 + 4);
    *(undefined4 *)(puVar27 + 4) = 0;
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,*(int *)(puVar27 + 8) << 2);
    }
    return;
  }
  uStack_40 = *puStack_54;
  pbStack_3c = (byte *)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pbVar7 = pbVar29;
LAB_0c944b70:
  pbStack_34 = pbVar7;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pbStack_68 = (byte *)&iStack_30;
    pbStack_34 = (byte *)&iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    pbStack_68 = (byte *)&iStack_30;
    pbStack_4c = pbVar29;
    iStack_48 = 0;
    iStack_44 = 0;
  }
  bVar33 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar33) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pbVar31 = pbStack_3c;
  pbVar38 = pbStack_38;
  if (bVar33) {
    pbVar31 = (byte *)(uint)bVar1;
    pbVar38 = (byte *)((int)&uStack_40 + 1);
  }
  pbVar7 = pbVar31;
  pbVar29 = pbVar31;
  pbVar5 = pbVar38;
  if ((byte *)0x3 < pbVar31) {
    do {
      pbVar7 = pbVar5 + 4;
      pbVar29 = (byte *)((*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995 ^ (int)pbVar29 * 0x5bd1e995);
      pbVar5 = pbVar7;
    } while (pbVar7 != pbVar38 + ((uint)(pbVar31 + -4) & 0xfffffffc) + 4);
    pbVar7 = (byte *)((uint)pbVar31 & 3);
    pbVar5 = pbVar38 + ((uint)(pbVar31 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar7 == (byte *)0x2) {
LAB_0c9451fc:
    pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar5[1] << 8);
LAB_0c944bf0:
    pbVar7 = (byte *)((uint)*pbVar5 ^ (uint)pbVar29);
    pbVar29 = (byte *)((int)pbVar7 * 0x5bd1e995);
  }
  else {
    if (pbVar7 == (byte *)0x3) {
      pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c9451fc;
    }
    if (pbVar7 == (byte *)0x1) goto LAB_0c944bf0;
  }
  pbVar5 = *(byte **)(param_3 + 4);
  uVar28 = ((uint)pbVar29 ^ (uint)pbVar29 >> 0xd) * 0x5bd1e995;
  pbVar29 = (byte *)(uVar28 ^ uVar28 >> 0xf);
  if (pbVar5 == (byte *)0x0) {
    pbStack_60 = (byte *)0x0;
  }
  else {
    pbVar21 = pbVar5 + -1;
    pbStack_64 = (byte *)((uint)pbVar5 & (uint)pbVar21);
    if ((byte *)((uint)pbVar5 & (uint)pbVar21) == (byte *)0x0) {
      pbVar6 = (byte *)((uint)pbVar29 & (uint)pbVar21);
    }
    else {
      pbVar6 = pbVar29;
      if (pbVar5 <= pbVar29) {
        pbVar6 = pbVar29 + -((int)pbVar5 * ((uint)pbVar29 / (uint)pbVar5));
      }
    }
    pbVar7 = (byte *)((int)pbVar6 << 2);
    piVar13 = *(int **)(*(int *)param_3 + (int)pbVar6 * 4);
    pbStack_60 = pbVar7;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pbVar14 = (byte *)piVar13[1];
        param_3 = pbStack_58;
        if (pbVar29 == pbVar14) {
LAB_0c944c66:
          uVar28 = (uint)*(byte *)(piVar13 + 2);
          pbVar14 = (byte *)(piVar13 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c944c72;
LAB_0c94517c:
          if (pbVar31 == (byte *)(uVar28 >> 1)) {
            if (pbVar31 == (byte *)0x0) goto LAB_0c944d2a;
            pbVar4 = pbVar38 + -1;
            pbVar20 = pbVar14;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar4 = pbVar4 + 1;
              pbVar7 = (byte *)(uint)*pbVar4;
              if ((byte *)(uint)*pbVar20 != pbVar7) break;
              if (pbVar14 + ((uVar28 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c944d2a;
            }
          }
        }
        else {
          pbVar7 = pbStack_64;
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pbVar5 <= pbVar14) {
                pbVar7 = (byte *)((uint)pbVar14 / (uint)pbVar5);
                pbVar14 = pbVar14 + -((int)pbVar5 * (int)pbVar7);
              }
              if ((pbVar6 != pbVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c944c94;
              pbVar14 = (byte *)piVar13[1];
            } while (pbVar29 != pbVar14);
            goto LAB_0c944c66;
          }
          do {
            if ((pbVar6 != (byte *)((uint)pbVar14 & (uint)pbVar21)) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c944c94;
            pbVar14 = (byte *)piVar13[1];
          } while (pbVar29 != pbVar14);
          uVar28 = (uint)*(byte *)(piVar13 + 2);
          pbVar14 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c94517c;
LAB_0c944c72:
          if ((*(byte **)(pbVar14 + 4) == pbVar31) &&
             (pbVar7 = pbVar31, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),pbVar38),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c944d2a;
        }
        piVar13 = (int *)*piVar13;
        param_3 = pbStack_58;
      } while (piVar13 != (int *)0x0);
    }
  }
LAB_0c944c94:
  pbVar21 = (byte *)FUN_0c689664(0x20);
  pbVar31 = pbStack_38;
  uVar28 = uStack_40;
  if ((uint *)(pbVar21 + 8) != (uint *)0x0) {
    *(byte **)(pbVar21 + 0x14) = pbStack_34;
    *(int *)(pbVar21 + 0x18) = iStack_30;
    *(int *)(pbVar21 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar21 + 8) = uVar28;
    *(byte **)(pbVar21 + 0xc) = pbStack_3c;
    *(byte **)(pbVar21 + 0x10) = pbStack_38;
    pbStack_3c = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar21 + 0x14) = pbVar21 + 0x18;
      pbVar7 = pbVar21 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar21 + 0x18;
      pbStack_34 = pbStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
      pbVar7 = pbVar31;
    }
  }
  fVar35 = *(float *)(param_3 + 0x10);
  fVar37 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar36 = (float)pbVar5 * fVar35;
  *(byte **)(pbVar21 + 4) = pbVar29;
  pbVar21[0] = 0;
  pbVar21[1] = 0;
  pbVar21[2] = 0;
  pbVar21[3] = 0;
  if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
    if (pbVar5 == (byte *)0x0) {
      pbVar31 = (byte *)0x1;
      goto LAB_0c945214;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    pbVar31 = (byte *)((int)pbVar5 * 2);
    if (pbVar5 < (byte *)0x3) {
      pbVar31 = pbVar31 + 1;
    }
    else if (((uint)(pbVar5 + -1) & (uint)pbVar5) != 0) {
      pbVar31 = pbVar31 + 1;
    }
LAB_0c945214:
    fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
    pbVar38 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (pbVar38 < pbVar31) {
      pbVar38 = pbVar31;
    }
    if (pbVar38 == (byte *)0x1) {
      pbVar5 = *(byte **)(param_3 + 4);
      if ((byte *)0x1 < pbVar5) {
        pbVar38 = (byte *)0x2;
        goto LAB_0c945344;
      }
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar15;
      if (iVar3 != 0) {
        pbVar38 = (byte *)0x2;
LAB_0c94525c:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar15 = *(undefined4 **)param_3;
        goto LAB_0c945266;
      }
      pbVar38 = (byte *)0x2;
      *puVar15 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c945278:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar15 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pbVar38 * 4 == iVar3) break;
        puVar15 = *(undefined4 **)param_3;
      }
      piVar13 = *(int **)(param_3 + 8);
      if (piVar13 != (int *)0x0) {
        pbVar5 = pbVar38 + -1;
        pbVar31 = (byte *)piVar13[1];
        if (((uint)pbVar5 & (uint)pbVar38) == 0) {
LAB_0c945558:
          *(byte **)(*(int *)param_3 + ((uint)pbVar31 & (uint)pbVar5) * 4) = param_3 + 8;
          uVar28 = (uint)pbVar31 & (uint)pbVar5;
          piVar8 = (int *)*piVar13;
          while (piVar24 = piVar8, piVar24 != (int *)0x0) {
            uVar30 = piVar24[1] & (uint)pbVar5;
            if (uVar30 != uVar28) {
              if (*(int *)(*(int *)param_3 + uVar30 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar30 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar24;
                *piVar24 = **(undefined4 **)(*(int *)param_3 + uVar30 * 4);
                **(int **)(*(int *)param_3 + uVar30 * 4) = (int)piVar24;
                uVar30 = uVar28;
                piVar24 = piVar13;
              }
            }
            uVar28 = uVar30;
            piVar13 = piVar24;
            piVar8 = (int *)*piVar24;
          }
        }
        else {
          if (pbVar38 <= pbVar31) {
            pbVar31 = pbVar31 + -((int)pbVar38 * ((uint)pbVar31 / (uint)pbVar38));
          }
          *(byte **)(*(int *)param_3 + (int)pbVar31 * 4) = param_3 + 8;
          for (piVar8 = (int *)*piVar13; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            pbVar5 = (byte *)piVar8[1];
            if (pbVar38 <= pbVar5) {
              pbVar5 = pbVar5 + -((int)pbVar38 * ((uint)pbVar5 / (uint)pbVar38));
            }
            if (pbVar5 != pbVar31) {
              if (*(int *)(*(int *)param_3 + (int)pbVar5 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pbVar5 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar8;
                *piVar8 = **(int **)(*(int *)param_3 + (int)pbVar5 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pbVar5 * 4) = piVar8;
                pbVar5 = pbVar31;
                piVar8 = piVar13;
              }
            }
            piVar13 = piVar8;
            pbVar31 = pbVar5;
          }
        }
      }
LAB_0c94530a:
      pbVar5 = *(byte **)(param_3 + 4);
LAB_0c94530e:
      iVar3 = *(int *)param_3;
      if (((uint)(pbVar5 + -1) & (uint)pbVar5) == 0) {
        pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar5 + -1));
      }
      else if (pbVar5 <= pbVar29) {
        pbStack_60 = (byte *)(((int)pbVar29 - (int)pbVar5 * ((uint)pbVar29 / (uint)pbVar5)) * 4);
        goto LAB_0c944d16;
      }
    }
    else {
      if (((uint)(pbVar38 + -1) & (uint)pbVar38) != 0) {
        pbVar38 = (byte *)FUN_0c14b6ec(pbVar38);
      }
      pbVar5 = *(byte **)(param_3 + 4);
      if (pbVar5 < pbVar38) {
        if ((byte *)0x3fffffff < pbVar38) goto LAB_0c945694;
        puVar15 = (undefined4 *)FUN_0c689664((int)pbVar38 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar15;
        if (iVar3 != 0) goto LAB_0c94525c;
LAB_0c945266:
        pbVar5 = (byte *)0x0;
        *(byte **)(param_3 + 4) = pbVar38;
        *puVar15 = 0;
        if (pbVar38 != (byte *)0x1) {
          puVar15 = *(undefined4 **)param_3;
          goto LAB_0c945278;
        }
        piVar13 = *(int **)(param_3 + 8);
        if (piVar13 != (int *)0x0) {
          pbVar31 = (byte *)piVar13[1];
          goto LAB_0c945558;
        }
        goto LAB_0c94530a;
      }
LAB_0c945344:
      if (pbVar5 <= pbVar38) goto LAB_0c94530e;
      fVar35 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (((byte *)0x2 < pbVar5) && (((uint)(pbVar5 + -1) & (uint)pbVar5) == 0)) {
        if ((byte *)0x1 < pbVar31) {
          pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
          if (pbVar38 < pbVar31) goto LAB_0c945378;
          goto LAB_0c94537c;
        }
        if (pbVar31 <= pbVar38) goto LAB_0c9455d6;
        pbVar38 = (byte *)0x1;
LAB_0c945384:
        puVar15 = (undefined4 *)FUN_0c689664((int)pbVar38 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar15;
        if (iVar3 == 0) {
          *(byte **)(param_3 + 4) = pbVar38;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar15 = *(undefined4 **)param_3;
          *(byte **)(param_3 + 4) = pbVar38;
        }
        *puVar15 = 0;
        if (pbVar38 == (byte *)0x1) {
          piVar13 = *(int **)(param_3 + 8);
          if (piVar13 != (int *)0x0) {
            pbVar31 = (byte *)0x0;
            pbVar5 = (byte *)piVar13[1];
LAB_0c945624:
            *(byte **)(*(int *)param_3 + ((uint)pbVar5 & (uint)pbVar31) * 4) = param_3 + 8;
            uVar28 = (uint)pbVar5 & (uint)pbVar31;
            piVar8 = (int *)*piVar13;
            while (piVar24 = piVar8, piVar24 != (int *)0x0) {
              uVar30 = piVar24[1] & (uint)pbVar31;
              if (uVar30 != uVar28) {
                if (*(int *)(*(int *)param_3 + uVar30 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar30 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar24;
                  *piVar24 = **(undefined4 **)(*(int *)param_3 + uVar30 * 4);
                  **(int **)(*(int *)param_3 + uVar30 * 4) = (int)piVar24;
                  uVar30 = uVar28;
                  piVar24 = piVar13;
                }
              }
              uVar28 = uVar30;
              piVar13 = piVar24;
              piVar8 = (int *)*piVar24;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar38 * 4 != iVar3);
          piVar13 = *(int **)(param_3 + 8);
          if (piVar13 != (int *)0x0) {
            pbVar31 = pbVar38 + -1;
            pbVar5 = (byte *)piVar13[1];
            if (((uint)pbVar31 & (uint)pbVar38) == 0) goto LAB_0c945624;
            if (pbVar38 <= pbVar5) {
              pbVar5 = pbVar5 + -((int)pbVar38 * ((uint)pbVar5 / (uint)pbVar38));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar5 * 4) = param_3 + 8;
            for (piVar8 = (int *)*piVar13; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              pbVar31 = (byte *)piVar8[1];
              if (pbVar38 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar38 * ((uint)pbVar31 / (uint)pbVar38));
              }
              if (pbVar31 != pbVar5) {
                if (*(int *)(*(int *)param_3 + (int)pbVar31 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar31 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar8;
                  *piVar8 = **(int **)(*(int *)param_3 + (int)pbVar31 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar31 * 4) = piVar8;
                  pbVar31 = pbVar5;
                  piVar8 = piVar13;
                }
              }
              piVar13 = piVar8;
              pbVar5 = pbVar31;
            }
          }
        }
        goto LAB_0c94530a;
      }
      pbVar31 = (byte *)FUN_0c14b6ec();
      if (pbVar38 < pbVar31) {
LAB_0c945378:
        pbVar38 = pbVar31;
        if (pbVar5 <= pbVar31) goto LAB_0c94530a;
LAB_0c94537c:
        if ((byte *)0x3fffffff < pbVar38) goto LAB_0c945694;
        goto LAB_0c945384;
      }
LAB_0c9455d6:
      if (pbVar38 != (byte *)0x0) goto LAB_0c94537c;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pbVar5 = (byte *)0x0;
    }
    pbStack_60 = (byte *)((int)pbVar29 << 2);
  }
LAB_0c944d16:
  puVar15 = *(undefined4 **)(pbStack_60 + iVar3);
  if (puVar15 == (undefined4 *)0x0) {
    uVar11 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar21;
    *(undefined4 *)pbVar21 = uVar11;
    *(byte **)(pbStack_60 + iVar3) = param_3 + 8;
    if (*(int *)pbVar21 != 0) {
      pbVar29 = *(byte **)(*(int *)pbVar21 + 4);
      if (((uint)pbVar5 & (uint)(pbVar5 + -1)) == 0) {
        pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar5 + -1));
      }
      else if (pbVar5 <= pbVar29) {
        pbVar29 = pbVar29 + -((int)pbVar5 * ((uint)pbVar29 / (uint)pbVar5));
      }
      *(byte **)(*(int *)param_3 + (int)pbVar29 * 4) = pbVar21;
    }
  }
  else {
    *(undefined4 *)pbVar21 = *puVar15;
    *puVar15 = pbVar21;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c944d2a:
  if (iStack_30 != 0) {
    FUN_0c943d68();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c943d68();
  }
  uVar28 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c944f4c:
    pbVar29 = (byte *)((int)puStack_54 + 1);
    uVar30 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar32 = uVar30;
    pbVar5 = pbVar29;
    if (uVar30 < 4) goto LAB_0c944f60;
LAB_0c944d64:
    pbVar29 = pbVar5 + (uVar32 - 4 & 0xfffffffc) + 4;
    pbVar31 = pbVar5;
    uVar30 = uVar32;
    do {
      pbVar7 = pbVar31 + 4;
      uVar30 = uVar30 * 0x5bd1e995 ^
               (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar31 = pbVar7;
    } while (pbVar7 != pbVar29);
    uVar22 = uVar32 & 3;
    if ((uVar32 & 3) != 2) goto LAB_0c944d9c;
LAB_0c944f6c:
    uVar30 = uVar30 ^ (uint)pbVar29[1] << 8;
  }
  else {
LAB_0c944d56:
    uVar30 = puStack_54[1];
    pbVar29 = (byte *)puStack_54[2];
    uVar32 = uVar30;
    pbVar5 = pbVar29;
    if (3 < uVar30) goto LAB_0c944d64;
LAB_0c944f60:
    uVar22 = uVar30;
    uVar32 = uVar30;
    pbVar5 = pbVar29;
    if (uVar30 == 2) goto LAB_0c944f6c;
LAB_0c944d9c:
    if (uVar22 == 3) {
      uVar30 = uVar30 ^ (uint)pbVar29[2] << 0x10 ^ (uint)pbVar29[1] << 8;
    }
    else if (uVar22 != 1) goto LAB_0c944db0;
  }
  uVar30 = (*pbVar29 ^ uVar30) * 0x5bd1e995;
LAB_0c944db0:
  if (uVar28 != 0) {
    uVar22 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar28 - 1;
    puStack_54 = (uint *)(uVar30 & uVar28);
    uVar22 = uVar22 ^ uVar22 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar17 = uVar22 & uVar30;
    }
    else {
      uVar17 = uVar22;
      if (uVar28 <= uVar22) {
        uVar17 = uVar22 - uVar28 * (uVar22 / uVar28);
      }
    }
    piVar13 = *(int **)(*(int *)param_3 + uVar17 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar16 = piVar13[1];
        if (uVar22 == uVar16) {
LAB_0c944e12:
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          pbVar29 = (byte *)(piVar13 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c944e1e;
LAB_0c944f9e:
          if (uVar32 == uVar16 >> 1) {
            if (uVar32 == 0) goto LAB_0c944fca;
            pbVar7 = pbVar5 + -1;
            pbVar31 = pbVar29;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar31 != *pbVar7) break;
              if (pbVar29 + ((uVar16 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c944fca;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar28 <= uVar16) {
                uVar16 = uVar16 - uVar28 * (uVar16 / uVar28);
              }
              if (uVar17 != uVar16) {
                return;
              }
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) {
                return;
              }
              uVar16 = piVar13[1];
            } while (uVar22 != uVar16);
            goto LAB_0c944e12;
          }
          do {
            if (uVar17 != (uVar16 & uVar30)) {
              return;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) {
              return;
            }
            uVar16 = piVar13[1];
          } while (uVar16 != uVar22);
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          pbVar29 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c944f9e;
LAB_0c944e1e:
          if ((*(uint *)(pbVar29 + 4) == uVar32) &&
             (pbStack_58 = pbVar5, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar29 + 8),pbVar5,uVar32),
             pbVar5 = pbStack_58, iVar3 == 0)) {
LAB_0c944fca:
            piVar8 = *(int **)(iStack_5c + 8);
            if (piVar8 == (int *)0x0) {
              return;
            }
            piVar13 = piVar13 + 6;
            do {
              piVar23 = *(int **)(pbVar29 + 0x10);
              piVar9 = piVar13;
              piVar24 = piVar13;
              if (piVar23 != (int *)0x0) {
                iVar3 = piVar23[4];
                do {
                  piVar9 = piVar23;
                  if (piVar8[2] < iVar3) {
                    piVar18 = (int *)*piVar23;
                    piVar24 = piVar23;
                  }
                  else {
                    if (piVar8[2] <= iVar3) {
                      if (*piVar24 != 0) goto LAB_0c9450e8;
                      break;
                    }
                    piVar18 = (int *)piVar23[1];
                    piVar24 = piVar23 + 1;
                  }
                  if (piVar18 == (int *)0x0) break;
                  iVar3 = piVar18[4];
                  piVar23 = piVar18;
                } while( true );
              }
              piVar23 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar8[2];
              *piVar23 = 0;
              piVar23[1] = 0;
              piVar23[4] = iVar3;
              piVar23[2] = (int)piVar9;
              *piVar24 = (int)piVar23;
              iVar3 = **(int **)(pbVar29 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar29 + 0xc) = iVar3;
                piVar23 = (int *)*piVar24;
              }
              piVar24 = *(int **)(pbVar29 + 0x10);
              bVar33 = piVar24 == piVar23;
              if (bVar33) {
                iVar3 = 1;
              }
              uVar12 = (undefined1)iVar3;
              if (!bVar33) {
                uVar12 = 0;
              }
              *(undefined1 *)(piVar23 + 3) = uVar12;
              if (!bVar33) {
                do {
                  piVar9 = (int *)piVar23[2];
                  if ((char)piVar9[3] != '\0') break;
                  piVar19 = (int *)piVar9[2];
                  piVar18 = (int *)*piVar19;
                  if (piVar9 == piVar18) {
                    piVar18 = (int *)piVar19[1];
                    if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                      if ((int *)*piVar9 != piVar23) {
                        piVar24 = (int *)piVar9[1];
                        iVar3 = *piVar24;
                        piVar9[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar9;
                          piVar19 = (int *)piVar9[2];
                        }
                        piVar24[2] = (int)piVar19;
                        piVar23 = (int *)*piVar19;
                        if (piVar9 == piVar23) {
                          *piVar19 = (int)piVar24;
                        }
                        if (piVar9 != piVar23) {
                          piVar19[1] = (int)piVar24;
                        }
                        *piVar24 = (int)piVar9;
                        piVar9[2] = (int)piVar24;
                        piVar19 = (int *)piVar24[2];
                        piVar9 = piVar24;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      iVar10 = *piVar19;
                      *(undefined1 *)(piVar19 + 3) = 0;
                      iVar3 = *(int *)(iVar10 + 4);
                      *piVar19 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar19;
                      }
                      piVar23 = (int *)piVar19[2];
                      *(int **)(iVar10 + 8) = piVar23;
                      piVar24 = (int *)*piVar23;
                      if (piVar24 == piVar19) {
                        *piVar23 = iVar10;
                      }
                      if (piVar24 != piVar19) {
                        piVar23[1] = iVar10;
                      }
                      *(int **)(iVar10 + 4) = piVar19;
                      piVar19[2] = iVar10;
                      break;
                    }
                  }
                  else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                    if ((int *)*piVar9 == piVar23) {
                      iVar3 = piVar23[1];
                      *piVar9 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar9;
                        piVar19 = (int *)piVar9[2];
                      }
                      piVar23[2] = (int)piVar19;
                      piVar24 = (int *)*piVar19;
                      if (piVar9 == piVar24) {
                        *piVar19 = (int)piVar23;
                      }
                      if (piVar9 != piVar24) {
                        piVar19[1] = (int)piVar23;
                      }
                      piVar23[1] = (int)piVar9;
                      piVar9[2] = (int)piVar23;
                      piVar19 = (int *)piVar23[2];
                      piVar9 = piVar23;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    piVar24 = (int *)piVar19[1];
                    *(undefined1 *)(piVar19 + 3) = 0;
                    iVar3 = *piVar24;
                    piVar19[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar19;
                    }
                    puVar15 = (undefined4 *)piVar19[2];
                    piVar24[2] = (int)puVar15;
                    piVar23 = (int *)*puVar15;
                    if (piVar23 == piVar19) {
                      *puVar15 = piVar24;
                    }
                    if (piVar23 != piVar19) {
                      puVar15[1] = piVar24;
                    }
                    *piVar24 = (int)piVar19;
                    piVar19[2] = (int)piVar24;
                    *(int *)(pbVar29 + 0x14) = *(int *)(pbVar29 + 0x14) + 1;
                    goto LAB_0c9450e8;
                  }
                  *(undefined1 *)(piVar9 + 3) = 1;
                  *(bool *)(piVar19 + 3) = piVar24 == piVar19;
                  *(undefined1 *)(piVar18 + 3) = 1;
                  piVar23 = piVar19;
                } while (piVar24 != piVar19);
              }
              *(int *)(pbVar29 + 0x14) = *(int *)(pbVar29 + 0x14) + 1;
LAB_0c9450e8:
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}


