// FUN_0c96be28 @ 0xc96be28  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96be28(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte **ppbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int extraout_r1;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int *piVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  undefined4 *puVar26;
  uint uVar27;
  byte *pbVar28;
  uint uVar29;
  byte *pbVar30;
  uint uVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  char cVar35;
  bool bVar36;
  char cVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auStack_b8 [4];
  undefined4 *puStack_b4;
  byte *pbStack_b0;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 *puStack_88;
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
  pbVar6 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pbVar28 = (byte *)(uint)(bVar1 >> 1);
    pbVar30 = (byte *)((int)param_1 + 1);
  }
  else {
    pbVar28 = (byte *)param_1[1];
    pbVar30 = (byte *)param_1[2];
  }
  pbVar8 = pbVar28;
  pbVar22 = pbVar28;
  pbVar4 = pbVar30;
  if ((byte *)0x3 < pbVar28) {
    do {
      pbVar22 = pbVar4 + 4;
      pbVar8 = (byte *)((int)pbVar8 * 0x5bd1e995 ^
                       (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar4 = pbVar22;
    } while (pbVar22 != pbVar30 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4);
    pbVar22 = (byte *)((uint)pbVar28 & 3);
    pbVar4 = pbVar30 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar22 == (byte *)0x2) {
LAB_0c96c19e:
    pbVar8 = (byte *)((uint)pbVar8 ^ (uint)pbVar4[1] << 8);
LAB_0c96c1a4:
    uVar27 = *(uint *)(param_3 + 4);
    pbVar8 = (byte *)(((uint)*pbVar4 ^ (uint)pbVar8) * 0x5bd1e995);
  }
  else {
    if (pbVar22 == (byte *)0x3) {
      pbVar8 = (byte *)((uint)pbVar8 ^ (uint)pbVar4[2] << 0x10);
      goto LAB_0c96c19e;
    }
    if (pbVar22 == (byte *)0x1) goto LAB_0c96c1a4;
    uVar27 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar27 != 0) {
    pbVar8 = (byte *)((uint)pbVar8 ^ (uint)pbVar8 >> 0xd);
    uVar31 = uVar27 - 1;
    pbStack_58 = (byte *)(uVar27 & uVar31);
    uVar29 = (int)pbVar8 * 0x5bd1e995 ^ (uint)((int)pbVar8 * 0x5bd1e995) >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar23 = uVar29 & uVar31;
    }
    else {
      uVar23 = uVar29;
      if (uVar27 <= uVar29) {
        uVar23 = uVar29 - uVar27 * (uVar29 / uVar27);
      }
    }
    puVar16 = *(undefined4 **)(*(int *)param_3 + uVar23 * 4);
    if (puVar16 != (undefined4 *)0x0) {
      for (pbVar4 = (byte *)*puVar16; pbVar4 != (byte *)0x0; pbVar4 = *(byte **)pbVar4) {
        uVar18 = *(uint *)(pbVar4 + 4);
        pbStack_64 = param_3;
        pbStack_60 = pbVar6;
        if (uVar29 == uVar18) {
LAB_0c96c222:
          uVar18 = (uint)pbVar4[8];
          pbVar6 = pbVar4 + 8;
          pbVar8 = (byte *)(uVar18 << 0x1f);
          if ((int)pbVar8 < 0) goto LAB_0c96c22c;
LAB_0c96c26c:
          if (pbVar28 == (byte *)(uVar18 >> 1)) {
            if (pbVar28 != (byte *)0x0) {
              pbVar7 = pbVar30 + -1;
              pbVar22 = pbVar6;
              while( true ) {
                pbVar22 = pbVar22 + 1;
                pbVar7 = pbVar7 + 1;
                pbVar8 = (byte *)(uint)*pbVar7;
                if ((byte *)(uint)*pbVar22 != pbVar8) break;
                if (pbVar6 + ((uVar18 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c96c296;
              }
              goto LAB_0c96c242;
            }
            goto LAB_0c96c296;
          }
        }
        else {
          pbVar8 = pbStack_58;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar27 <= uVar18) {
                pbVar8 = (byte *)(uVar18 / uVar27);
                uVar18 = uVar18 - uVar27 * (int)pbVar8;
              }
              if ((uVar23 != uVar18) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
              goto LAB_0c96bea4;
              uVar18 = *(uint *)(pbVar4 + 4);
            } while (uVar29 != uVar18);
            goto LAB_0c96c222;
          }
          do {
            if ((uVar23 != (uVar31 & uVar18)) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
            goto LAB_0c96bea4;
            uVar18 = *(uint *)(pbVar4 + 4);
          } while (uVar29 != uVar18);
          uVar18 = (uint)pbVar4[8];
          pbVar6 = pbVar4 + 8;
          pbVar8 = (byte *)(uVar18 << 0x1f);
          if (-1 < (int)pbVar8) goto LAB_0c96c26c;
LAB_0c96c22c:
          if ((*(byte **)(pbVar6 + 4) == pbVar28) &&
             (pbVar8 = pbVar28, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar30),
             iVar3 == 0)) {
LAB_0c96c296:
            param_3 = pbStack_64;
            if (pbStack_60 == (byte *)0x0) goto LAB_0c96c2a0;
            goto LAB_0c96c0aa;
          }
        }
LAB_0c96c242:
        pbVar6 = pbStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c96bea4:
  pbVar28 = (byte *)&iStack_48;
  iStack_48 = 0;
  iStack_44 = 0;
  pbStack_4c = pbVar28;
  if (pbVar6 != (byte *)0x0) {
    pbVar6 = (byte *)puStack_54[1];
    uVar27 = puStack_54[2];
    if (pbVar6 < (byte *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar6 << 1));
      pbVar30 = (byte *)((int)&uStack_40 + 1);
LAB_0c96c53e:
      pbVar8 = pbStack_4c;
      func_0x0ca00680(pbVar30,uVar27,pbVar6 + 1);
      goto LAB_0c96bec4;
    }
    if (pbVar6 < (byte *)0xfffffff0) {
      pbVar30 = (byte *)FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
      uStack_40 = (uint)(pbVar6 + 0x10) & 0xfffffff0 | 1;
      pbStack_3c = pbVar6;
      pbStack_38 = pbVar30;
      goto LAB_0c96c53e;
    }
LAB_0c96c9e8:
    uVar12 = 0xc96c9ed;
    heapcheck();
    iVar3 = iRam2013db34;
    puVar33 = auStack_90;
    puVar32 = auStack_90;
    pbStack_80 = pbVar28;
    pbStack_7c = param_3;
    pbStack_78 = pbVar4;
    puStack_74 = (undefined1 *)&pbStack_68;
    pbStack_70 = pbVar6;
    uStack_6c = uVar12;
    if (iRam2013db34 != 0) {
      iVar11 = 0;
      do {
        pbVar8 = pbRam2013db30;
        pbVar6 = pbRam2013db30 + iVar11 * 4;
        pbVar6[0] = 0;
        puVar16 = puRam2013db38;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        iVar11 = iVar11 + 1;
      } while (iVar3 != iVar11);
      puRam2013db38 = (undefined4 *)0x0;
      uRam2013db3c = 0;
      puStack_74 = (undefined1 *)&pbStack_68;
      if (puVar16 != (undefined4 *)0x0) {
        puVar26 = (undefined4 *)*puVar16;
        pbVar8 = (byte *)(uint)*(byte *)(puVar16 + 5);
        puStack_74 = (undefined1 *)&pbStack_68;
        ppbVar2 = &pbStack_68;
        if ((int)pbVar8 << 0x1f < 0) goto LAB_0c96ca36;
        while (FUN_0c688864(puVar16,0x24), puVar16 = puVar26, puVar26 != (undefined4 *)0x0) {
          while( true ) {
            puVar26 = (undefined4 *)*puVar16;
            pbVar8 = (byte *)(uint)*(byte *)(puVar16 + 5);
            ppbVar2 = (byte **)puStack_74;
            if (-1 < (int)pbVar8 << 0x1f) break;
LAB_0c96ca36:
            puStack_74 = (undefined1 *)ppbVar2;
            FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
            FUN_0c688864(puVar16,0x24);
            puVar16 = puVar26;
            if (puVar26 == (undefined4 *)0x0) goto LAB_0c96ca4e;
          }
        }
      }
    }
LAB_0c96ca4e:
    iVar3 = iRam2013db20;
    if (iRam2013db20 != 0) {
      iVar11 = 0;
      do {
        pbVar8 = pbRam2013db1c;
        pbVar6 = pbRam2013db1c + iVar11 * 4;
        pbVar6[0] = 0;
        puVar16 = puRam2013db24;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        iVar11 = iVar11 + 1;
      } while (iVar3 != iVar11);
      puRam2013db24 = (undefined4 *)0x0;
      uRam2013db28 = 0;
      if (puVar16 != (undefined4 *)0x0) {
        puVar26 = (undefined4 *)*puVar16;
        pbVar8 = (byte *)(uint)*(byte *)(puVar16 + 5);
        if ((int)pbVar8 << 0x1f < 0) goto FUN_0c96ca90;
        while (FUN_0c688864(puVar16,0x24), puVar16 = puVar26, puVar26 != (undefined4 *)0x0) {
          while( true ) {
            puVar26 = (undefined4 *)*puVar16;
            pbVar8 = (byte *)(uint)*(byte *)(puVar16 + 5);
            if (-1 < (int)pbVar8 << 0x1f) break;
FUN_0c96ca90:
            FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
            FUN_0c688864(puVar16,0x24);
            puVar16 = puVar26;
            if (puVar26 == (undefined4 *)0x0) goto LAB_0c96caa8;
          }
        }
      }
    }
LAB_0c96caa8:
    iVar3 = iRam2013db18;
    puVar16 = puRam2013db14;
    pbVar6 = (byte *)(uRam2013db10 & 0xff);
    if (-1 < (int)pbVar6 << 0x1f) {
      uStack_8c = uRam2013db10;
      puStack_88 = puRam2013db14;
      iStack_84 = iRam2013db18;
LAB_0c96caba:
      uVar12 = FUN_0c8cb898();
      FUN_0c96b264(&uStack_8c,0x2013db30,uVar12);
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      }
      iVar3 = iRam2013db18;
      puVar26 = puRam2013db14;
      pbVar6 = (byte *)(uRam2013db10 & 0xff);
      pbVar8 = (byte *)((int)pbVar6 << 0x1f);
      if (-1 < (int)pbVar8) {
        uStack_8c = uRam2013db10;
        puStack_88 = puRam2013db14;
        iStack_84 = iRam2013db18;
        goto LAB_0c96cadc;
      }
      if (puRam2013db14 < (undefined4 *)0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013db14 << 1));
        iVar11 = (int)&uStack_8c + 1;
      }
      else {
        puVar16 = &uStack_8c;
        if ((undefined4 *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
        puVar16 = puRam2013db14 + 4;
        iVar11 = FUN_0c689664((uint)puVar16 & 0xfffffff0);
        uStack_8c = (uint)puVar16 & 0xfffffff0 | 1;
        puStack_88 = puVar26;
        iStack_84 = iVar11;
      }
      func_0x0ca00680(iVar11,iVar3,(int)puVar26 + 1);
LAB_0c96cadc:
      uVar12 = FUN_0c8cb898();
      FUN_0c96be28(&uStack_8c,0x2013db1c,uVar12);
      if (-1 < (int)(uStack_8c << 0x1f)) {
        return;
      }
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      return;
    }
    if (puRam2013db14 < (undefined4 *)0xb) {
      uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013db14 << 1));
      iVar11 = (int)&uStack_8c + 1;
LAB_0c96cb1e:
      func_0x0ca00680(iVar11,iVar3,(int)puVar16 + 1);
      goto LAB_0c96caba;
    }
    if (puRam2013db14 < (undefined4 *)0xfffffff0) {
      puVar26 = puRam2013db14 + 4;
      iVar11 = FUN_0c689664((uint)puVar26 & 0xfffffff0);
      uStack_8c = (uint)puVar26 & 0xfffffff0 | 1;
      puStack_88 = puVar16;
      iStack_84 = iVar11;
      goto LAB_0c96cb1e;
    }
LAB_0c96cb8c:
    cVar37 = SCARRY4((int)puRam2013db14,0x11);
    cVar35 = (int)((int)puRam2013db14 + 0x11U) < 0;
    uVar12 = 0xc96cb91;
    heapcheck();
    iVar3 = iRam0000001f;
    piVar14 = piRam0000001b;
    pbVar28 = pbRam00000017;
    puVar26 = puRam00000013;
    if (cVar35 == cVar37) {
      if (cVar37 == '\0') {
        uStack_94 = uVar12;
        puStack_98 = auStack_90;
        puStack_9c = puVar16;
        uStack_a0 = 0x2013db10;
        puVar34 = auStack_b8;
        puVar32 = auStack_b8;
        puVar33 = auStack_b8;
        uStack_a4 = uRam00000023;
        uRam00000023 = 0x3f800000;
        puRam00000013 = (undefined4 *)0x0;
        iRam0000001f = 0;
        puStack_b4 = puVar26;
        pbStack_b0 = pbRam00000017;
        pbRam00000017 = (byte *)0x0;
        piStack_ac = piRam0000001b;
        piRam0000001b = (int *)0x0;
        iStack_a8 = iVar3;
        if (iVar3 == 0) goto LAB_0c96cc02;
        pbVar6 = (byte *)piVar14[1];
        pbVar8 = pbVar28;
        puVar16 = puVar26;
        if (((uint)pbVar28 & (uint)(pbVar28 + -1)) != 0) goto LAB_0c96cbd0;
        pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar28 + -1));
      }
      else {
LAB_0c96cbd0:
        puVar26 = puVar16;
        puVar33 = puVar32;
        if (pbVar8 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)pbVar8 * ((uint)pbVar6 / (uint)pbVar8));
        }
      }
      piVar14 = (int *)0x13;
      puVar26[(int)pbVar6] = puVar33 + 0xc;
      puVar34 = puVar33;
      if (iRam0000001f != 0) goto code_r0x0c96cbe8;
    }
    else {
      piVar14 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
      uVar27 = piVar14[1];
      uVar29 = *(uint *)(piVar14[2] + 4);
      if ((uVar27 & uVar27 - 1) == 0) {
        uVar29 = uVar29 & uVar27 - 1;
      }
      else if (uVar27 <= uVar29) {
        uVar29 = uVar29 - uVar27 * (uVar29 / uVar27);
      }
      *(int **)(*piVar14 + uVar29 * 4) = piVar14 + 2;
      puVar34 = puVar33;
    }
    piVar14 = *(int **)(puVar34 + 0xc);
LAB_0c96cc02:
    if (piVar14 != (int *)0x0) {
      bVar1 = *(byte *)(piVar14 + 5);
      piVar9 = (int *)*piVar14;
      while( true ) {
        piVar25 = piVar9;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
          FUN_0c688864(piVar14,0x24);
        }
        else {
          FUN_0c688864(piVar14,0x24);
        }
        if (piVar25 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar25 + 5);
        piVar9 = (int *)*piVar25;
        piVar14 = piVar25;
      }
    }
    iVar3 = *(int *)(puVar34 + 4);
    *(undefined4 *)(puVar34 + 4) = 0;
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,*(int *)(puVar34 + 8) << 2);
    }
    return;
  }
  uStack_40 = *puStack_54;
  pbStack_3c = (byte *)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pbVar8 = pbVar28;
LAB_0c96bec4:
  pbStack_34 = pbVar8;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pbStack_34 = (byte *)&iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    iStack_48 = 0;
    iStack_44 = 0;
    pbStack_4c = pbVar28;
  }
  pbStack_68 = (byte *)&iStack_30;
  bVar36 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar36) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pbVar30 = pbStack_3c;
  pbVar4 = pbStack_38;
  if (bVar36) {
    pbVar30 = (byte *)(uint)bVar1;
    pbVar4 = (byte *)((int)&uStack_40 + 1);
  }
  pbVar8 = pbVar30;
  pbVar28 = pbVar30;
  pbVar6 = pbVar4;
  if ((byte *)0x3 < pbVar30) {
    do {
      pbVar8 = pbVar6 + 4;
      pbVar28 = (byte *)((*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995 ^ (int)pbVar28 * 0x5bd1e995);
      pbVar6 = pbVar8;
    } while (pbVar8 != pbVar4 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4);
    pbVar8 = (byte *)((uint)pbVar30 & 3);
    pbVar6 = pbVar4 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar8 == (byte *)0x2) {
LAB_0c96c550:
    pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar6[1] << 8);
LAB_0c96bf44:
    pbVar8 = (byte *)((uint)*pbVar6 ^ (uint)pbVar28);
    pbVar28 = (byte *)((int)pbVar8 * 0x5bd1e995);
  }
  else {
    if (pbVar8 == (byte *)0x3) {
      pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c96c550;
    }
    if (pbVar8 == (byte *)0x1) goto LAB_0c96bf44;
  }
  pbVar6 = *(byte **)(param_3 + 4);
  uVar27 = ((uint)pbVar28 ^ (uint)pbVar28 >> 0xd) * 0x5bd1e995;
  pbVar28 = (byte *)(uVar27 ^ uVar27 >> 0xf);
  if (pbVar6 == (byte *)0x0) {
    pbStack_60 = (byte *)0x0;
  }
  else {
    pbVar22 = pbVar6 + -1;
    pbStack_64 = (byte *)((uint)pbVar6 & (uint)pbVar22);
    if (pbStack_64 == (byte *)0x0) {
      pbVar7 = (byte *)((uint)pbVar28 & (uint)pbVar22);
    }
    else {
      pbVar7 = pbVar28;
      if (pbVar6 <= pbVar28) {
        pbVar7 = pbVar28 + -((int)pbVar6 * ((uint)pbVar28 / (uint)pbVar6));
      }
    }
    pbStack_60 = (byte *)((int)pbVar7 << 2);
    piVar14 = *(int **)(*(int *)param_3 + (int)pbVar7 * 4);
    pbVar8 = pbStack_60;
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        pbVar15 = (byte *)piVar14[1];
        pbStack_58 = param_3;
        if (pbVar28 == pbVar15) {
LAB_0c96bfba:
          uVar27 = (uint)*(byte *)(piVar14 + 2);
          pbVar15 = (byte *)(piVar14 + 2);
          if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c96bfc6;
LAB_0c96c4d0:
          if (pbVar30 == (byte *)(uVar27 >> 1)) {
            if (pbVar30 == (byte *)0x0) goto LAB_0c96c07e;
            pbVar5 = pbVar4 + -1;
            pbVar21 = pbVar15;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar5 = pbVar5 + 1;
              pbVar8 = (byte *)(uint)*pbVar5;
              if ((byte *)(uint)*pbVar21 != pbVar8) break;
              if (pbVar15 + ((uVar27 >> 1) - (int)pbVar21) == (byte *)0x0) goto LAB_0c96c07e;
            }
          }
        }
        else {
          pbVar8 = pbStack_64;
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pbVar6 <= pbVar15) {
                pbVar8 = (byte *)((uint)pbVar15 / (uint)pbVar6);
                pbVar15 = pbVar15 + -((int)pbVar6 * (int)pbVar8);
              }
              if ((pbVar7 != pbVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c96bfe8;
              pbVar15 = (byte *)piVar14[1];
            } while (pbVar28 != pbVar15);
            goto LAB_0c96bfba;
          }
          do {
            if ((pbVar7 != (byte *)((uint)pbVar15 & (uint)pbVar22)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c96bfe8;
            pbVar15 = (byte *)piVar14[1];
          } while (pbVar28 != pbVar15);
          uVar27 = (uint)*(byte *)(piVar14 + 2);
          pbVar15 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c96c4d0;
LAB_0c96bfc6:
          if ((*(byte **)(pbVar15 + 4) == pbVar30) &&
             (pbVar8 = pbVar30, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar15 + 8),pbVar4),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c96c07e;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c96bfe8:
  pbVar4 = (byte *)FUN_0c689664(0x20);
  pbVar30 = pbStack_38;
  uVar27 = uStack_40;
  if ((uint *)(pbVar4 + 8) != (uint *)0x0) {
    *(byte **)(pbVar4 + 0x14) = pbStack_34;
    *(int *)(pbVar4 + 0x18) = iStack_30;
    *(int *)(pbVar4 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar4 + 8) = uVar27;
    *(byte **)(pbVar4 + 0xc) = pbStack_3c;
    *(byte **)(pbVar4 + 0x10) = pbStack_38;
    pbStack_3c = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar4 + 0x14) = pbVar4 + 0x18;
      pbVar8 = pbVar4 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar4 + 0x18;
      pbStack_34 = pbStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
      pbVar8 = pbVar30;
    }
  }
  fVar38 = *(float *)(param_3 + 0x10);
  fVar40 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar39 = (float)pbVar6 * fVar38;
  *(byte **)(pbVar4 + 4) = pbVar28;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
    if (pbVar6 == (byte *)0x0) {
      pbVar30 = (byte *)0x1;
      goto LAB_0c96c568;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    pbVar30 = (byte *)((int)pbVar6 * 2);
    if (pbVar6 < (byte *)0x3) {
      pbVar30 = pbVar30 + 1;
    }
    else if (((uint)(pbVar6 + -1) & (uint)pbVar6) != 0) {
      pbVar30 = pbVar30 + 1;
    }
LAB_0c96c568:
    fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
    if (pbVar22 < pbVar30) {
      pbVar22 = pbVar30;
    }
    if (pbVar22 == (byte *)0x1) {
      pbVar6 = *(byte **)(param_3 + 4);
      if ((byte *)0x1 < pbVar6) {
        pbVar22 = (byte *)0x2;
        goto LAB_0c96c698;
      }
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar16;
      if (iVar3 != 0) {
        pbVar22 = (byte *)0x2;
LAB_0c96c5b0:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar16 = *(undefined4 **)param_3;
        goto LAB_0c96c5ba;
      }
      pbVar22 = (byte *)0x2;
      *puVar16 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c96c5cc:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar16 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pbVar22 * 4 == iVar3) break;
        puVar16 = *(undefined4 **)param_3;
      }
      piVar14 = *(int **)(param_3 + 8);
      if (piVar14 != (int *)0x0) {
        pbVar6 = pbVar22 + -1;
        pbVar30 = (byte *)piVar14[1];
        if (((uint)pbVar6 & (uint)pbVar22) == 0) {
LAB_0c96c8ac:
          *(byte **)(*(int *)param_3 + ((uint)pbVar30 & (uint)pbVar6) * 4) = param_3 + 8;
          uVar27 = (uint)pbVar30 & (uint)pbVar6;
          piVar9 = (int *)*piVar14;
          while (piVar25 = piVar9, piVar25 != (int *)0x0) {
            uVar29 = piVar25[1] & (uint)pbVar6;
            if (uVar29 != uVar27) {
              if (*(int *)(*(int *)param_3 + uVar29 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar29 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar25;
                *piVar25 = **(undefined4 **)(*(int *)param_3 + uVar29 * 4);
                **(int **)(*(int *)param_3 + uVar29 * 4) = (int)piVar25;
                uVar29 = uVar27;
                piVar25 = piVar14;
              }
            }
            uVar27 = uVar29;
            piVar14 = piVar25;
            piVar9 = (int *)*piVar25;
          }
        }
        else {
          if (pbVar22 <= pbVar30) {
            pbVar30 = pbVar30 + -((int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22));
          }
          *(byte **)(*(int *)param_3 + (int)pbVar30 * 4) = param_3 + 8;
          for (piVar9 = (int *)*piVar14; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            pbVar6 = (byte *)piVar9[1];
            if (pbVar22 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)pbVar22 * ((uint)pbVar6 / (uint)pbVar22));
            }
            if (pbVar6 != pbVar30) {
              if (*(int *)(*(int *)param_3 + (int)pbVar6 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pbVar6 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar9;
                *piVar9 = **(int **)(*(int *)param_3 + (int)pbVar6 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pbVar6 * 4) = piVar9;
                pbVar6 = pbVar30;
                piVar9 = piVar14;
              }
            }
            piVar14 = piVar9;
            pbVar30 = pbVar6;
          }
        }
      }
LAB_0c96c65e:
      pbVar6 = *(byte **)(param_3 + 4);
LAB_0c96c662:
      iVar3 = *(int *)param_3;
      if (((uint)(pbVar6 + -1) & (uint)pbVar6) == 0) {
        pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar6 + -1));
      }
      else if (pbVar6 <= pbVar28) {
        pbStack_60 = (byte *)(((int)pbVar28 - (int)pbVar6 * ((uint)pbVar28 / (uint)pbVar6)) * 4);
        goto LAB_0c96c06a;
      }
    }
    else {
      if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
        pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
      }
      pbVar6 = *(byte **)(param_3 + 4);
      if (pbVar6 < pbVar22) {
        if ((byte *)0x3fffffff < pbVar22) goto LAB_0c96c9e8;
        puVar16 = (undefined4 *)FUN_0c689664((int)pbVar22 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar3 != 0) goto LAB_0c96c5b0;
LAB_0c96c5ba:
        pbVar6 = (byte *)0x0;
        *(byte **)(param_3 + 4) = pbVar22;
        *puVar16 = 0;
        if (pbVar22 != (byte *)0x1) {
          puVar16 = *(undefined4 **)param_3;
          goto LAB_0c96c5cc;
        }
        piVar14 = *(int **)(param_3 + 8);
        if (piVar14 != (int *)0x0) {
          pbVar30 = (byte *)piVar14[1];
          goto LAB_0c96c8ac;
        }
        goto LAB_0c96c65e;
      }
LAB_0c96c698:
      if (pbVar6 <= pbVar22) goto LAB_0c96c662;
      fVar38 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pbVar30 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (((byte *)0x2 < pbVar6) && (((uint)(pbVar6 + -1) & (uint)pbVar6) == 0)) {
        if ((byte *)0x1 < pbVar30) {
          pbVar30 = (byte *)(1 << (0x20U - LZCOUNT(pbVar30 + -1) & 0xff));
          if (pbVar22 < pbVar30) goto LAB_0c96c6cc;
          goto LAB_0c96c6d0;
        }
        if (pbVar30 <= pbVar22) goto LAB_0c96c92a;
        pbVar22 = (byte *)0x1;
LAB_0c96c6d8:
        puVar16 = (undefined4 *)FUN_0c689664((int)pbVar22 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar3 == 0) {
          *(byte **)(param_3 + 4) = pbVar22;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar16 = *(undefined4 **)param_3;
          *(byte **)(param_3 + 4) = pbVar22;
        }
        *puVar16 = 0;
        if (pbVar22 == (byte *)0x1) {
          piVar14 = *(int **)(param_3 + 8);
          if (piVar14 != (int *)0x0) {
            pbVar30 = (byte *)0x0;
            pbVar6 = (byte *)piVar14[1];
LAB_0c96c978:
            *(byte **)(*(int *)param_3 + ((uint)pbVar6 & (uint)pbVar30) * 4) = param_3 + 8;
            uVar27 = (uint)pbVar6 & (uint)pbVar30;
            piVar9 = (int *)*piVar14;
            while (piVar25 = piVar9, piVar25 != (int *)0x0) {
              uVar29 = piVar25[1] & (uint)pbVar30;
              if (uVar29 != uVar27) {
                if (*(int *)(*(int *)param_3 + uVar29 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar29 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar25;
                  *piVar25 = **(undefined4 **)(*(int *)param_3 + uVar29 * 4);
                  **(int **)(*(int *)param_3 + uVar29 * 4) = (int)piVar25;
                  uVar29 = uVar27;
                  piVar25 = piVar14;
                }
              }
              uVar27 = uVar29;
              piVar14 = piVar25;
              piVar9 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar22 * 4 != iVar3);
          piVar14 = *(int **)(param_3 + 8);
          if (piVar14 != (int *)0x0) {
            pbVar30 = pbVar22 + -1;
            pbVar6 = (byte *)piVar14[1];
            if (((uint)pbVar30 & (uint)pbVar22) == 0) goto LAB_0c96c978;
            if (pbVar22 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)pbVar22 * ((uint)pbVar6 / (uint)pbVar22));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar6 * 4) = param_3 + 8;
            for (piVar9 = (int *)*piVar14; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              pbVar30 = (byte *)piVar9[1];
              if (pbVar22 <= pbVar30) {
                pbVar30 = pbVar30 + -((int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22));
              }
              if (pbVar30 != pbVar6) {
                if (*(int *)(*(int *)param_3 + (int)pbVar30 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar30 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar9;
                  *piVar9 = **(int **)(*(int *)param_3 + (int)pbVar30 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar30 * 4) = piVar9;
                  pbVar30 = pbVar6;
                  piVar9 = piVar14;
                }
              }
              piVar14 = piVar9;
              pbVar6 = pbVar30;
            }
          }
        }
        goto LAB_0c96c65e;
      }
      pbVar30 = (byte *)FUN_0c14b6ec();
      if (pbVar22 < pbVar30) {
LAB_0c96c6cc:
        pbVar22 = pbVar30;
        if (pbVar6 <= pbVar30) goto LAB_0c96c65e;
LAB_0c96c6d0:
        if ((byte *)0x3fffffff < pbVar22) goto LAB_0c96c9e8;
        goto LAB_0c96c6d8;
      }
LAB_0c96c92a:
      if (pbVar22 != (byte *)0x0) goto LAB_0c96c6d0;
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
      pbVar6 = (byte *)0x0;
    }
    pbStack_60 = (byte *)((int)pbVar28 << 2);
  }
LAB_0c96c06a:
  puVar16 = *(undefined4 **)(pbStack_60 + iVar3);
  if (puVar16 == (undefined4 *)0x0) {
    uVar12 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar4;
    *(undefined4 *)pbVar4 = uVar12;
    *(byte **)(pbStack_60 + iVar3) = param_3 + 8;
    if (*(int *)pbVar4 != 0) {
      pbVar28 = *(byte **)(*(int *)pbVar4 + 4);
      if (((uint)pbVar6 & (uint)(pbVar6 + -1)) == 0) {
        pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar6 + -1));
      }
      else if (pbVar6 <= pbVar28) {
        pbVar28 = pbVar28 + -((int)pbVar6 * ((uint)pbVar28 / (uint)pbVar6));
      }
      *(byte **)(*(int *)param_3 + (int)pbVar28 * 4) = pbVar4;
    }
  }
  else {
    *(undefined4 *)pbVar4 = *puVar16;
    *puVar16 = pbVar4;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c96c07e:
  if (iStack_30 != 0) {
    FUN_0c96b0bc();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c96b0bc();
  }
  uVar27 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c96c2a0:
    pbVar28 = (byte *)((int)puStack_54 + 1);
    uVar29 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar31 = uVar29;
    pbVar6 = pbVar28;
    if (uVar29 < 4) goto LAB_0c96c2b4;
LAB_0c96c0b8:
    pbVar28 = pbVar6 + (uVar31 - 4 & 0xfffffffc) + 4;
    pbVar30 = pbVar6;
    uVar29 = uVar31;
    do {
      pbVar8 = pbVar30 + 4;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar30 = pbVar8;
    } while (pbVar8 != pbVar28);
    uVar23 = uVar31 & 3;
    if ((uVar31 & 3) != 2) goto LAB_0c96c0f0;
LAB_0c96c2c0:
    uVar29 = uVar29 ^ (uint)pbVar28[1] << 8;
  }
  else {
LAB_0c96c0aa:
    uVar29 = puStack_54[1];
    pbVar28 = (byte *)puStack_54[2];
    uVar31 = uVar29;
    pbVar6 = pbVar28;
    if (3 < uVar29) goto LAB_0c96c0b8;
LAB_0c96c2b4:
    uVar23 = uVar29;
    uVar31 = uVar29;
    pbVar6 = pbVar28;
    if (uVar29 == 2) goto LAB_0c96c2c0;
LAB_0c96c0f0:
    if (uVar23 == 3) {
      uVar29 = uVar29 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
    }
    else if (uVar23 != 1) goto LAB_0c96c104;
  }
  uVar29 = (*pbVar28 ^ uVar29) * 0x5bd1e995;
LAB_0c96c104:
  if (uVar27 != 0) {
    uVar23 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    uVar29 = uVar27 - 1;
    puStack_54 = (uint *)(uVar29 & uVar27);
    uVar23 = uVar23 ^ uVar23 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar18 = uVar23 & uVar29;
    }
    else {
      uVar18 = uVar23;
      if (uVar27 <= uVar23) {
        uVar18 = uVar23 - uVar27 * (uVar23 / uVar27);
      }
    }
    piVar14 = *(int **)(*(int *)param_3 + uVar18 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar17 = piVar14[1];
        if (uVar23 == uVar17) {
LAB_0c96c166:
          uVar17 = (uint)*(byte *)(piVar14 + 2);
          pbVar28 = (byte *)(piVar14 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c96c172;
LAB_0c96c2f2:
          if (uVar31 == uVar17 >> 1) {
            if (uVar31 == 0) goto LAB_0c96c31e;
            pbVar8 = pbVar6 + -1;
            pbVar30 = pbVar28;
            while( true ) {
              pbVar30 = pbVar30 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar30 != *pbVar8) break;
              if (pbVar28 + ((uVar17 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c96c31e;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar27 <= uVar17) {
                uVar17 = uVar17 - uVar27 * (uVar17 / uVar27);
              }
              if (uVar18 != uVar17) {
                return;
              }
              piVar14 = (int *)*piVar14;
              if (piVar14 == (int *)0x0) {
                return;
              }
              uVar17 = piVar14[1];
            } while (uVar23 != uVar17);
            goto LAB_0c96c166;
          }
          do {
            if (uVar18 != (uVar17 & uVar29)) {
              return;
            }
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) {
              return;
            }
            uVar17 = piVar14[1];
          } while (uVar17 != uVar23);
          uVar17 = (uint)*(byte *)(piVar14 + 2);
          pbVar28 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c96c2f2;
LAB_0c96c172:
          if ((*(uint *)(pbVar28 + 4) == uVar31) &&
             (pbStack_58 = pbVar6, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbVar6,uVar31),
             pbVar6 = pbStack_58, iVar3 == 0)) {
LAB_0c96c31e:
            piVar9 = *(int **)(iStack_5c + 8);
            if (piVar9 == (int *)0x0) {
              return;
            }
            piVar14 = piVar14 + 6;
            do {
              piVar24 = *(int **)(pbVar28 + 0x10);
              piVar10 = piVar14;
              piVar25 = piVar14;
              if (piVar24 != (int *)0x0) {
                iVar3 = piVar24[4];
                do {
                  piVar10 = piVar24;
                  if (piVar9[2] < iVar3) {
                    piVar19 = (int *)*piVar24;
                    piVar25 = piVar24;
                  }
                  else {
                    if (piVar9[2] <= iVar3) {
                      if (*piVar25 != 0) goto LAB_0c96c43c;
                      break;
                    }
                    piVar19 = (int *)piVar24[1];
                    piVar25 = piVar24 + 1;
                  }
                  if (piVar19 == (int *)0x0) break;
                  iVar3 = piVar19[4];
                  piVar24 = piVar19;
                } while( true );
              }
              piVar24 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar9[2];
              *piVar24 = 0;
              piVar24[1] = 0;
              piVar24[4] = iVar3;
              piVar24[2] = (int)piVar10;
              *piVar25 = (int)piVar24;
              iVar3 = **(int **)(pbVar28 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar28 + 0xc) = iVar3;
                piVar24 = (int *)*piVar25;
              }
              piVar25 = *(int **)(pbVar28 + 0x10);
              bVar36 = piVar25 == piVar24;
              if (bVar36) {
                iVar3 = 1;
              }
              uVar13 = (undefined1)iVar3;
              if (!bVar36) {
                uVar13 = 0;
              }
              *(undefined1 *)(piVar24 + 3) = uVar13;
              if (!bVar36) {
                do {
                  piVar10 = (int *)piVar24[2];
                  if ((char)piVar10[3] != '\0') break;
                  piVar20 = (int *)piVar10[2];
                  piVar19 = (int *)*piVar20;
                  if (piVar10 == piVar19) {
                    piVar19 = (int *)piVar20[1];
                    if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar10 != piVar24) {
                        piVar25 = (int *)piVar10[1];
                        iVar3 = *piVar25;
                        piVar10[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar10;
                          piVar20 = (int *)piVar10[2];
                        }
                        piVar25[2] = (int)piVar20;
                        piVar24 = (int *)*piVar20;
                        if (piVar10 == piVar24) {
                          *piVar20 = (int)piVar25;
                        }
                        if (piVar10 != piVar24) {
                          piVar20[1] = (int)piVar25;
                        }
                        *piVar25 = (int)piVar10;
                        piVar10[2] = (int)piVar25;
                        piVar20 = (int *)piVar25[2];
                        piVar10 = piVar25;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      iVar11 = *piVar20;
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar3 = *(int *)(iVar11 + 4);
                      *piVar20 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar20;
                      }
                      piVar24 = (int *)piVar20[2];
                      *(int **)(iVar11 + 8) = piVar24;
                      piVar25 = (int *)*piVar24;
                      if (piVar25 == piVar20) {
                        *piVar24 = iVar11;
                      }
                      if (piVar25 != piVar20) {
                        piVar24[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar20;
                      piVar20[2] = iVar11;
                      break;
                    }
                  }
                  else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                    if ((int *)*piVar10 == piVar24) {
                      iVar3 = piVar24[1];
                      *piVar10 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar10;
                        piVar20 = (int *)piVar10[2];
                      }
                      piVar24[2] = (int)piVar20;
                      piVar25 = (int *)*piVar20;
                      if (piVar10 == piVar25) {
                        *piVar20 = (int)piVar24;
                      }
                      if (piVar10 != piVar25) {
                        piVar20[1] = (int)piVar24;
                      }
                      piVar24[1] = (int)piVar10;
                      piVar10[2] = (int)piVar24;
                      piVar20 = (int *)piVar24[2];
                      piVar10 = piVar24;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    piVar25 = (int *)piVar20[1];
                    *(undefined1 *)(piVar20 + 3) = 0;
                    iVar3 = *piVar25;
                    piVar20[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar20;
                    }
                    puVar16 = (undefined4 *)piVar20[2];
                    piVar25[2] = (int)puVar16;
                    piVar24 = (int *)*puVar16;
                    if (piVar24 == piVar20) {
                      *puVar16 = piVar25;
                    }
                    if (piVar24 != piVar20) {
                      puVar16[1] = piVar25;
                    }
                    *piVar25 = (int)piVar20;
                    piVar20[2] = (int)piVar25;
                    *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
                    goto LAB_0c96c43c;
                  }
                  *(undefined1 *)(piVar10 + 3) = 1;
                  *(bool *)(piVar20 + 3) = piVar25 == piVar20;
                  *(undefined1 *)(piVar19 + 3) = 1;
                  piVar24 = piVar20;
                } while (piVar25 != piVar20);
              }
              *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
LAB_0c96c43c:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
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


