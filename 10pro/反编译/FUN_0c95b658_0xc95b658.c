// FUN_0c95b658 @ 0xc95b658  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95b658(byte *param_1,int param_2,byte *******param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 auVar3 [4];
  int *piVar4;
  int iVar5;
  byte *******pppppppbVar6;
  byte ***pppbVar7;
  byte *******pppppppbVar8;
  byte *pbVar9;
  int *piVar10;
  byte **ppbVar11;
  byte **ppbVar12;
  byte ******ppppppbVar13;
  uint uVar14;
  byte *****pppppbVar15;
  byte ******ppppppbVar16;
  undefined1 uVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  byte *******pppppppbVar20;
  byte ****ppppbVar21;
  byte ***pppbVar22;
  byte ***pppbVar23;
  byte *****pppppbVar24;
  byte ******ppppppbVar25;
  byte ****ppppbVar26;
  byte *******pppppppbVar27;
  byte *******pppppppbVar28;
  byte *******pppppppbVar29;
  uint uVar30;
  uint uVar31;
  byte ****ppppbVar32;
  byte ***pppbVar33;
  byte ****ppppbVar34;
  byte *******pppppppbVar35;
  byte ****ppppbVar36;
  byte ****ppppbVar37;
  byte *******pppppppbVar38;
  byte *******pppppppbVar39;
  byte ***pppbVar40;
  byte *****pppppbVar41;
  byte *******unaff_r10;
  byte *******pppppppbVar42;
  byte ******ppppppbVar43;
  byte ******ppppppbVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined4 uVar47;
  bool bVar48;
  char cVar49;
  char cVar50;
  byte ******ppppppbVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  undefined1 auStack_1d8 [4];
  byte *******pppppppbStack_1d4;
  byte *******pppppppbStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  byte *******pppppppbStack_1c0;
  byte *******pppppppbStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [4];
  byte *******pppppppbStack_1ac;
  byte *******pppppppbStack_1a8;
  byte *******pppppppbStack_1a4;
  byte *******pppppppbStack_1a0;
  byte *******pppppppbStack_19c;
  uint uStack_194;
  undefined1 uStack_190;
  undefined2 uStack_18f;
  undefined1 uStack_18d;
  uint uStack_18c;
  uint uStack_188;
  undefined1 uStack_184;
  undefined2 uStack_183;
  undefined1 uStack_181;
  uint uStack_180;
  uint uStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  uint uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_14c;
  undefined *puStack_148;
  undefined *puStack_144;
  uint auStack_140 [2];
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined1 auStack_130 [4];
  byte *******pppppppbStack_12c;
  byte ******ppppppbStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined1 uStack_118;
  byte ******ppppppbStack_114;
  undefined *puStack_110;
  undefined *puStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined1 uStack_fc;
  byte ******ppppppbStack_f8;
  byte *******pppppppbStack_f4;
  byte *******pppppppbStack_f0;
  byte ******ppppppbStack_ec;
  undefined1 *puStack_e8;
  byte *******pppppppbStack_e4;
  byte *******pppppppbStack_e0;
  byte *******pppppppbStack_dc;
  byte ******ppppppbStack_d8;
  undefined4 uStack_d4;
  byte *******pppppppbStack_d0;
  byte *******pppppppbStack_cc;
  uint uStack_c8;
  int iStack_c4;
  byte *******pppppppbStack_c0;
  byte *pbStack_bc;
  byte *******pppppppbStack_b4;
  byte *******pppppppbStack_b0;
  byte *****pppppbStack_ac;
  undefined1 auStack_a8 [4];
  byte *******pppppppbStack_a4;
  byte ******ppppppbStack_a0;
  byte *******pppppppbStack_9c;
  byte *******pppppppbStack_98;
  byte *****pppppbStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  byte *******pppppppbStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  int iStack_5c;
  byte *******pppppppbStack_58;
  byte *pbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  pppppppbVar6 = (byte *******)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pppppppbVar39 = (byte *******)(uint)(bVar1 >> 1);
    pppppppbVar42 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar39 = *(byte ********)(param_1 + 4);
    pppppppbVar42 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar8 = pppppppbVar39;
  pppppppbVar38 = pppppppbVar39;
  pppppppbVar35 = pppppppbVar42;
  if ((byte *******)0x3 < pppppppbVar39) {
    pppppppbVar35 =
         (byte *******)((int)pppppppbVar42 + ((uint)(pppppppbVar39 + -1) & 0xfffffffc) + 4);
    pppppppbVar38 = pppppppbVar42;
    do {
      pppppppbVar29 = pppppppbVar38 + 1;
      pppppppbVar8 = (byte *******)
                     ((int)pppppppbVar8 * 0x5bd1e995 ^
                     ((int)*pppppppbVar38 * 0x5bd1e995 ^
                     (uint)((int)*pppppppbVar38 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar38 = pppppppbVar29;
    } while (pppppppbVar29 != pppppppbVar35);
    pppppppbVar38 = (byte *******)((uint)pppppppbVar39 & 3);
  }
  if (pppppppbVar38 == (byte *******)0x2) {
LAB_0c95b9ce:
    pppppppbVar8 = (byte *******)((uint)pppppppbVar8 ^ (uint)*(byte *)((int)pppppppbVar35 + 1) << 8)
    ;
LAB_0c95b9d4:
    pppppppbVar38 = (byte *******)param_3[1];
    pppppppbVar8 = (byte *******)(((uint)*(byte *)pppppppbVar35 ^ (uint)pppppppbVar8) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar38 == (byte *******)0x3) {
      pppppppbVar8 = (byte *******)
                     ((uint)pppppppbVar8 ^ (uint)*(byte *)((int)pppppppbVar35 + 2) << 0x10);
      goto LAB_0c95b9ce;
    }
    if (pppppppbVar38 == (byte *******)0x1) goto LAB_0c95b9d4;
    pppppppbVar38 = (byte *******)param_3[1];
  }
  pppppppbVar29 = pppppppbVar42;
  if (pppppppbVar38 != (byte *******)0x0) {
    pppppppbVar8 = (byte *******)((uint)pppppppbVar8 ^ (uint)pppppppbVar8 >> 0xd);
    pppppppbVar28 = (byte *******)((int)pppppppbVar38 + -1);
    pppppppbVar27 =
         (byte *******)
         ((int)pppppppbVar8 * 0x5bd1e995 ^ (uint)((int)pppppppbVar8 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar38 & (uint)pppppppbVar28);
    if ((byte *******)((uint)pppppppbVar38 & (uint)pppppppbVar28) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar27 & (uint)pppppppbVar28);
    }
    else {
      unaff_r10 = pppppppbVar27;
      if (pppppppbVar38 <= pppppppbVar27) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar27 -
                    (int)pppppppbVar38 * ((uint)pppppppbVar27 / (uint)pppppppbVar38));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar35 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar35 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar6;
      do {
        pppppppbVar20 = (byte *******)pppppppbVar35[1];
        pppppppbVar29 = pppppppbVar28;
        if (pppppppbVar27 == pppppppbVar20) {
LAB_0c95ba52:
          uVar31 = (uint)*(byte *)(pppppppbVar35 + 2);
          pppppppbVar6 = pppppppbVar35 + 2;
          pppppppbVar8 = (byte *******)(uVar31 << 0x1f);
          if ((int)pppppppbVar8 < 0) goto LAB_0c95ba5c;
LAB_0c95ba9c:
          if (pppppppbVar39 == (byte *******)(uVar31 >> 1)) {
            if (pppppppbVar39 != (byte *******)0x0) {
              pbVar18 = (byte *)((int)pppppppbVar42 + -1);
              pppppppbVar20 = pppppppbVar6;
              while( true ) {
                pppppppbVar20 = (byte *******)((int)pppppppbVar20 + 1);
                pbVar18 = pbVar18 + 1;
                pppppppbVar8 = (byte *******)(uint)*pbVar18;
                if ((byte *******)(uint)*(byte *)pppppppbVar20 != pppppppbVar8) break;
                if ((byte *)((int)pppppppbVar6 + ((uVar31 >> 1) - (int)pppppppbVar20)) ==
                    (byte *)0x0) goto LAB_0c95bac6;
              }
              goto LAB_0c95ba72;
            }
            goto LAB_0c95bac6;
          }
        }
        else {
          pppppppbVar8 = pppppppbStack_58;
          pppppppbVar6 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar38 <= pppppppbVar20) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar20 / (uint)pppppppbVar38);
                pppppppbVar20 =
                     (byte *******)((int)pppppppbVar20 - (int)pppppppbVar38 * (int)pppppppbVar8);
              }
              if ((unaff_r10 != pppppppbVar20) ||
                 (pppppppbVar35 = (byte *******)*pppppppbVar35, pppppppbVar35 == (byte *******)0x0))
              goto LAB_0c95b6d4;
              pppppppbVar20 = (byte *******)pppppppbVar35[1];
            } while (pppppppbVar27 != pppppppbVar20);
            goto LAB_0c95ba52;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar28 & (uint)pppppppbVar20)) ||
               (pppppppbVar35 = (byte *******)*pppppppbVar35, pppppppbVar35 == (byte *******)0x0))
            goto LAB_0c95b6d4;
            pppppppbVar20 = (byte *******)pppppppbVar35[1];
          } while (pppppppbVar27 != pppppppbVar20);
          uVar31 = (uint)*(byte *)(pppppppbVar35 + 2);
          pppppppbVar6 = pppppppbVar35 + 2;
          pppppppbVar8 = (byte *******)(uVar31 << 0x1f);
          if (-1 < (int)pppppppbVar8) goto LAB_0c95ba9c;
LAB_0c95ba5c:
          if (((byte *******)pppppppbVar6[1] == pppppppbVar39) &&
             (pppppppbVar8 = pppppppbVar39, iVar5 = FUN_0c130b48(pppppppbVar6[2],pppppppbVar42),
             iVar5 == 0)) {
LAB_0c95bac6:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 != (byte *******)0x0) goto LAB_0c95b8da;
            goto LAB_0c95bad0;
          }
        }
LAB_0c95ba72:
        pppppppbVar35 = (byte *******)*pppppppbVar35;
        pppppppbVar6 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar35 != (byte *******)0x0);
    }
  }
LAB_0c95b6d4:
  pppppppbVar39 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar39;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar6 != (byte *******)0x0) {
    pppppppbVar42 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar6 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar42 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar42 << 1);
      pppppppbVar8 = (byte *******)(auStack_40 + 1);
LAB_0c95bd6e:
      pppppppbVar38 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar8,pppppppbVar6,(byte *)((int)pppppppbVar42 + 1));
      goto LAB_0c95b6f4;
    }
    if (pppppppbVar42 < (byte *******)0xfffffff0) {
      pppppppbVar8 = (byte *******)FUN_0c689664((uint)(pppppppbVar42 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar42 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar42;
      pppppppbStack_38 = pppppppbVar8;
      goto LAB_0c95bd6e;
    }
LAB_0c95c218:
    uVar47 = 0xc95c21d;
    uVar55 = heapcheck();
    pbStack_bc = (byte *)uVar55;
    uStack_6c = uVar47;
    pppppppbStack_70 = pppppppbVar29;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar6;
    pppppppbStack_7c = pppppppbVar42;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar35;
    pppppppbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar39;
    bVar1 = *pbStack_bc;
    iStack_c4 = (int)((ulonglong)uVar55 >> 0x20);
    uVar31 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pppppbVar41 = (byte *****)(uint)(bVar1 >> 1);
      ppppppbVar51 = (byte ******)(pbStack_bc + 1);
    }
    else {
      pppppbVar41 = *(byte ******)(pbStack_bc + 4);
      ppppppbVar51 = *(byte *******)(pbStack_bc + 8);
    }
    pppppbVar15 = pppppbVar41;
    pppppbVar24 = pppppbVar41;
    ppppppbVar13 = ppppppbVar51;
    if ((byte *****)0x3 < pppppbVar41) {
      ppppppbVar13 = (byte ******)((int)ppppppbVar51 + ((uint)(pppppbVar41 + -1) & 0xfffffffc) + 4);
      ppppppbVar16 = ppppppbVar51;
      do {
        ppppppbVar43 = ppppppbVar16 + 1;
        pppppbVar15 = (byte *****)
                      ((int)pppppbVar15 * 0x5bd1e995 ^
                      ((int)*ppppppbVar16 * 0x5bd1e995 ^
                      (uint)((int)*ppppppbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar16 = ppppppbVar43;
      } while (ppppppbVar43 != ppppppbVar13);
      pppppbVar24 = (byte *****)((uint)pppppbVar41 & 3);
    }
    if (pppppbVar24 == (byte *****)0x2) {
LAB_0c95c592:
      pppppbVar15 = (byte *****)((uint)pppppbVar15 ^ (uint)*(byte *)((int)ppppppbVar13 + 1) << 8);
LAB_0c95c598:
      pppppppbVar6 = (byte *******)pppppppbVar8[1];
      pppppbVar15 = (byte *****)(((uint)*(byte *)ppppppbVar13 ^ (uint)pppppbVar15) * 0x5bd1e995);
    }
    else {
      if (pppppbVar24 == (byte *****)0x3) {
        pppppbVar15 = (byte *****)
                      ((uint)pppppbVar15 ^ (uint)*(byte *)((int)ppppppbVar13 + 2) << 0x10);
        goto LAB_0c95c592;
      }
      if (pppppbVar24 == (byte *****)0x1) goto LAB_0c95c598;
      pppppppbVar6 = (byte *******)pppppppbVar8[1];
    }
    ppppppbVar16 = ppppppbVar51;
    if (pppppppbVar6 != (byte *******)0x0) {
      uVar14 = ((uint)pppppbVar15 ^ (uint)pppppbVar15 >> 0xd) * 0x5bd1e995;
      ppppppbVar43 = (byte ******)((int)pppppppbVar6 + -1);
      pppppppbVar39 = (byte *******)(uVar14 ^ uVar14 >> 0xf);
      pppppppbStack_c0 = (byte *******)((uint)pppppppbVar6 & (uint)ppppppbVar43);
      if ((byte *******)((uint)pppppppbVar6 & (uint)ppppppbVar43) == (byte *******)0x0) {
        unaff_r10 = (byte *******)((uint)pppppppbVar39 & (uint)ppppppbVar43);
      }
      else {
        unaff_r10 = pppppppbVar39;
        if (pppppppbVar6 <= pppppppbVar39) {
          unaff_r10 = (byte *******)
                      ((int)pppppppbVar39 -
                      (int)pppppppbVar6 * ((uint)pppppppbVar39 / (uint)pppppppbVar6));
        }
      }
      if (((*pppppppbVar8)[(int)unaff_r10] != (byte *****)0x0) &&
         (ppppppbVar13 = (byte ******)*(*pppppppbVar8)[(int)unaff_r10],
         ppppppbVar13 != (byte ******)0x0)) {
        pppppppbStack_cc = pppppppbVar8;
        uStack_c8 = uVar31;
        do {
          pppppppbVar42 = (byte *******)ppppppbVar13[1];
          ppppppbVar16 = ppppppbVar43;
          if (pppppppbVar39 == pppppppbVar42) {
LAB_0c95c616:
            uVar31 = (uint)*(byte *)(ppppppbVar13 + 2);
            ppppppbVar44 = ppppppbVar13 + 2;
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c95c620;
LAB_0c95c660:
            if (pppppbVar41 == (byte *****)(uVar31 >> 1)) {
              if (pppppbVar41 != (byte *****)0x0) {
                pbVar18 = (byte *)((int)ppppppbVar51 + -1);
                ppppppbVar25 = ppppppbVar44;
                while( true ) {
                  ppppppbVar25 = (byte ******)((int)ppppppbVar25 + 1);
                  pbVar18 = pbVar18 + 1;
                  if (*(byte *)ppppppbVar25 != *pbVar18) break;
                  if ((byte *)((int)ppppppbVar44 + ((uVar31 >> 1) - (int)ppppppbVar25)) ==
                      (byte *)0x0) goto LAB_0c95c68a;
                }
                goto LAB_0c95c636;
              }
              goto LAB_0c95c68a;
            }
          }
          else {
            uVar31 = uStack_c8;
            pppppppbVar8 = pppppppbStack_cc;
            if (pppppppbStack_c0 != (byte *******)0x0) {
              do {
                if (pppppppbVar6 <= pppppppbVar42) {
                  pppppppbVar42 =
                       (byte *******)
                       ((int)pppppppbVar42 -
                       (int)pppppppbVar6 * ((uint)pppppppbVar42 / (uint)pppppppbVar6));
                }
                if ((unaff_r10 != pppppppbVar42) ||
                   (ppppppbVar13 = (byte ******)*ppppppbVar13, ppppppbVar13 == (byte ******)0x0))
                goto LAB_0c95c298;
                pppppppbVar42 = (byte *******)ppppppbVar13[1];
              } while (pppppppbVar39 != pppppppbVar42);
              goto LAB_0c95c616;
            }
            do {
              if ((unaff_r10 != (byte *******)((uint)ppppppbVar43 & (uint)pppppppbVar42)) ||
                 (ppppppbVar13 = (byte ******)*ppppppbVar13, ppppppbVar13 == (byte ******)0x0))
              goto LAB_0c95c298;
              pppppppbVar42 = (byte *******)ppppppbVar13[1];
            } while (pppppppbVar39 != pppppppbVar42);
            uVar31 = (uint)*(byte *)(ppppppbVar13 + 2);
            ppppppbVar44 = ppppppbVar13 + 2;
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c95c660;
LAB_0c95c620:
            if ((ppppppbVar44[1] == pppppbVar41) &&
               (iVar5 = FUN_0c130b48(ppppppbVar44[2],ppppppbVar51,pppppbVar41), iVar5 == 0)) {
LAB_0c95c68a:
              pppppppbVar8 = pppppppbStack_cc;
              if (uStack_c8 != 0) goto LAB_0c95c49e;
              goto LAB_0c95c694;
            }
          }
LAB_0c95c636:
          ppppppbVar13 = (byte ******)*ppppppbVar13;
          uVar31 = uStack_c8;
          pppppppbVar8 = pppppppbStack_cc;
        } while (ppppppbVar13 != (byte ******)0x0);
      }
    }
LAB_0c95c298:
    pppppppbVar6 = (byte *******)&pppppppbStack_b0;
    pppppppbStack_b4 = pppppppbVar6;
    pppppppbStack_b0 = (byte *******)0x0;
    pppppbStack_ac = (byte *****)0x0;
    if (uVar31 != 0) {
      pppppppbVar42 = *(byte ********)(pbStack_bc + 4);
      pppppppbVar39 = *(byte ********)(pbStack_bc + 8);
      if (pppppppbVar42 < (byte *******)0xb) {
        auStack_a8[0] = (char)((int)pppppppbVar42 << 1);
        ppppppbVar51 = (byte ******)(auStack_a8 + 1);
LAB_0c95c932:
        pppppppbVar38 = pppppppbStack_b4;
        func_0x0ca00680(ppppppbVar51,pppppppbVar39,(byte *)((int)pppppppbVar42 + 1));
        goto LAB_0c95c2b8;
      }
      if (pppppppbVar42 < (byte *******)0xfffffff0) {
        ppppppbVar51 = (byte ******)FUN_0c689664((uint)(pppppppbVar42 + 4) & 0xfffffff0);
        auStack_a8 = (undefined1  [4])((uint)(pppppppbVar42 + 4) & 0xfffffff0 | 1);
        pppppppbStack_a4 = pppppppbVar42;
        ppppppbStack_a0 = ppppppbVar51;
        goto LAB_0c95c932;
      }
LAB_0c95cddc:
      uVar47 = 0xc95cde1;
      heapcheck();
      pppppppbVar38 = pppppppbRam2013da30;
      uStack_d4 = uVar47;
      ppppppbStack_d8 = ppppppbVar16;
      pppppppbStack_dc = unaff_r10;
      pppppppbStack_e0 = pppppppbVar39;
      pppppppbStack_e4 = pppppppbVar42;
      puStack_e8 = (undefined1 *)&pppppppbStack_d0;
      ppppppbStack_ec = ppppppbVar13;
      pppppppbStack_f0 = pppppppbVar8;
      pppppppbStack_f4 = pppppppbVar6;
      pppppppbVar6 = (byte *******)0x0;
      uStack_18f = uRam2cca680c;
      uStack_18d = uRam2cca680e;
      uStack_18c = uStack_18c & 0xffffff00;
      uStack_194 = CONCAT31((int3)uRam2cca6808,0xe);
      uStack_190 = (undefined1)((uint)uRam2cca6808 >> 0x18);
      uStack_170 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_190));
      uStack_174 = uStack_194;
      uStack_16c = uStack_18c;
      uStack_183 = uRam2cca7ac0;
      auStack_130 = (undefined1  [4])0xa2;
      uStack_181 = uRam2cca7ac2;
      uStack_118 = 2;
      pppppppbStack_12c = (byte *******)&UNK_0ca1b2c9;
      uStack_180 = uStack_180 & 0xffffff00;
      ppppppbStack_128 = (byte ******)&UNK_0ca1ea91;
      uStack_124 = uStack_194;
      uStack_120 = uStack_170;
      uStack_11c = uStack_18c;
      uStack_188 = CONCAT31((int3)uRam2cca7abc,0xe);
      uStack_184 = (undefined1)((uint)uRam2cca7abc >> 0x18);
      uStack_158 = CONCAT13(uRam2cca7ac2,CONCAT21(uRam2cca7ac0,uStack_184));
      uStack_15c = uStack_188;
      uStack_154 = uStack_180;
      puStack_110 = &UNK_0ca1b315;
      puStack_10c = &UNK_0ca1eb09;
      uStack_fc = 2;
      ppppppbStack_114 = (byte ******)0xa5;
      uStack_108 = uStack_188;
      uStack_104 = uStack_158;
      uStack_100 = uStack_180;
      if (pppppppbRam2013da30 != (byte *******)0x0) {
        do {
          pppppppbRam2013da2c[(int)pppppppbVar6] = (byte ******)0x0;
          pppppppbVar39 = pppppppbRam2013da34;
          pppppppbVar6 = (byte *******)((int)pppppppbVar6 + 1);
        } while (pppppppbVar38 != pppppppbVar6);
        pppppppbRam2013da34 = (byte *******)0x0;
        uRam2013da38 = 0;
        if (pppppppbVar39 != (byte *******)0x0) {
          pppppppbVar6 = &ppppppbStack_114;
          do {
            pppppppbVar38 = pppppppbVar39 + 2;
            pppppppbVar39[2] = pppppppbVar6[-7];
            pppppppbVar39[3] = pppppppbVar6[-6];
            pppppppbVar39[4] = pppppppbVar6[-5];
            pppppppbStack_19c = pppppppbVar6;
            FUN_0c15daf8(pppppppbVar39 + 5,pppppppbVar6 + -4);
            pppppppbVar8 = (byte *******)*pppppppbVar38;
            *(undefined1 *)(pppppppbVar39 + 8) = *(undefined1 *)(pppppppbVar6 + -1);
            pppppppbVar42 = (byte *******)*pppppppbVar39;
            pppppppbVar39[1] = (byte ******)pppppppbVar8;
            if (pppppppbRam2013da30 == (byte *******)0x0) {
              fVar52 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
              pppppppbVar38 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              if (pppppppbVar38 < (byte *******)0x2) {
                pppppppbVar8 = (byte *******)FUN_0c689664(8);
                if (pppppppbRam2013da2c != (byte *******)0x0) {
                  pppppppbVar38 = (byte *******)0x2;
                  pppppppbVar35 = pppppppbRam2013da2c;
                  pppppppbRam2013da2c = pppppppbVar8;
                  goto LAB_0c95e0e8;
                }
                pppppppbVar38 = (byte *******)0x2;
                pppppppbRam2013da2c = pppppppbVar8;
                *pppppppbVar8 = (byte ******)0x0;
                pppppppbRam2013da30 = (byte *******)0x2;
LAB_0c95e104:
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013da2c + iVar5) = 0;
                  pppppppbVar8 = pppppppbRam2013da34;
                  iVar5 = iVar5 + 4;
                } while ((int)pppppppbVar38 * 4 - iVar5 != 0);
                if (pppppppbRam2013da34 != (byte *******)0x0) {
                  uVar31 = (int)pppppppbVar38 - 1;
                  pppppppbVar35 = (byte *******)pppppppbRam2013da34[1];
                  if ((uVar31 & (uint)pppppppbVar38) != 0) {
                    if (pppppppbVar38 <= pppppppbVar35) {
                      pppppppbVar35 =
                           (byte *******)
                           ((int)pppppppbVar35 -
                           (int)pppppppbVar38 * ((uint)pppppppbVar35 / (uint)pppppppbVar38));
                    }
                    pppppppbRam2013da2c[(int)pppppppbVar35] = (byte ******)0x2013da34;
                    pppppppbVar29 = (byte *******)*pppppppbVar8;
joined_r0x0c95e142:
                    if (pppppppbVar29 != (byte *******)0x0) {
                      do {
                        pppppppbVar27 = (byte *******)pppppppbVar29[1];
                        if (pppppppbVar38 <= pppppppbVar27) {
                          pppppppbVar27 =
                               (byte *******)
                               ((int)pppppppbVar27 -
                               (int)pppppppbVar38 * ((uint)pppppppbVar27 / (uint)pppppppbVar38));
                        }
                        if (pppppppbVar27 != pppppppbVar35) {
                          if (pppppppbRam2013da2c[(int)pppppppbVar27] != (byte ******)0x0)
                          goto code_r0x0c95e154;
                          pppppppbRam2013da2c[(int)pppppppbVar27] = (byte ******)pppppppbVar8;
                        }
                        pppppppbVar28 = (byte *******)*pppppppbVar29;
                        pppppppbVar35 = pppppppbVar27;
                        pppppppbVar8 = pppppppbVar29;
                        pppppppbVar29 = pppppppbVar28;
                        if (pppppppbVar28 == (byte *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95e194;
                  }
                  goto LAB_0c95e48c;
                }
              }
              else {
                if (pppppppbVar38 == (byte *******)0x0) {
                  pppppppbVar38 = (byte *******)0x1;
                }
                pppppppbVar8 = (byte *******)((int)pppppppbVar38 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar38) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                cVar50 = SBORROW4((int)pppppppbVar38,0x40000000);
                cVar49 = (int)(pppppppbVar38 + -0x10000000) < 0;
                pppppppbVar35 = pppppppbRam2013da30;
                if ((byte *******)0x3fffffff < pppppppbVar38) goto LAB_0c95e8d0;
                pppppppbVar8 = (byte *******)FUN_0c689664((int)pppppppbVar38 << 2);
                bVar48 = pppppppbRam2013da2c != (byte *******)0x0;
                pppppppbVar35 = pppppppbRam2013da2c;
                pppppppbRam2013da2c = pppppppbVar8;
                if (bVar48) {
LAB_0c95e0e8:
                  FUN_0c688864(pppppppbVar35,(int)pppppppbRam2013da30 << 2);
                }
                pppppppbRam2013da30 = pppppppbVar38;
                *pppppppbRam2013da2c = (byte ******)0x0;
                if (pppppppbVar38 != (byte *******)0x1) goto LAB_0c95e104;
                if (pppppppbRam2013da34 == (byte *******)0x0) goto LAB_0c95e194;
                uVar31 = 0;
                pppppppbVar35 = (byte *******)pppppppbRam2013da34[1];
LAB_0c95e48c:
                pppppppbVar8 = pppppppbRam2013da34;
                pppppppbRam2013da2c[(uint)pppppppbVar35 & uVar31] = (byte ******)0x2013da34;
                uVar14 = (uint)pppppppbVar35 & uVar31;
                pppppppbVar38 = (byte *******)*pppppppbVar8;
                while (pppppppbVar35 = pppppppbVar38, pppppppbVar35 != (byte *******)0x0) {
                  uVar30 = (uint)pppppppbVar35[1] & uVar31;
                  if (uVar30 != uVar14) {
                    if (pppppppbRam2013da2c[uVar30] == (byte ******)0x0) {
                      pppppppbRam2013da2c[uVar30] = (byte ******)pppppppbVar8;
                    }
                    else {
                      *pppppppbVar8 = *pppppppbVar35;
                      *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[uVar30];
                      *pppppppbRam2013da2c[uVar30] = (byte *****)pppppppbVar35;
                      uVar30 = uVar14;
                      pppppppbVar35 = pppppppbVar8;
                    }
                  }
                  uVar14 = uVar30;
                  pppppppbVar8 = pppppppbVar35;
                  pppppppbVar38 = (byte *******)*pppppppbVar35;
                }
              }
LAB_0c95e194:
              uVar31 = (int)pppppppbRam2013da30 - 1;
              pppppppbVar8 = (byte *******)pppppppbVar39[1];
              pppppppbVar35 = (byte *******)((uint)pppppppbRam2013da30 & uVar31);
LAB_0c95e1a4:
              pppppppbVar27 = pppppppbRam2013da30;
              pppppppbVar29 = pppppppbRam2013da2c;
              if (pppppppbVar35 == (byte *******)0x0) goto LAB_0c95e2ae;
              if (pppppppbRam2013da30 <= pppppppbVar8) {
                pppppppbVar8 = (byte *******)
                               ((int)pppppppbVar8 -
                               (int)pppppppbRam2013da30 *
                               ((uint)pppppppbVar8 / (uint)pppppppbRam2013da30));
              }
              ppppppbVar51 = pppppppbRam2013da2c[(int)pppppppbVar8];
              if (ppppppbVar51 == (byte ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
              *pppppppbVar39 = (byte ******)*ppppppbVar51;
              *ppppppbVar51 = (byte *****)pppppppbVar39;
            }
            else {
              uVar31 = (int)pppppppbRam2013da30 - 1;
              pppppppbVar35 = (byte *******)((uint)pppppppbRam2013da30 & uVar31);
              if (pppppppbVar35 == (byte *******)0x0) {
                pppppppbStack_1a0 = (byte *******)((uint)pppppppbVar8 & uVar31);
LAB_0c95cf18:
                ppppppbVar51 = pppppppbRam2013da2c[(int)pppppppbStack_1a0];
                if (ppppppbVar51 == (byte ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                pppppbVar41 = *ppppppbVar51;
                if (pppppbVar41 == (byte *****)0x0) goto LAB_0c95e310;
                if (pppppppbVar35 == (byte *******)0x0) {
                  do {
                    while (pppppppbVar29 = pppppppbStack_1a0,
                          pppppppbVar8 != (byte *******)pppppbVar41[1]) {
                      if ((pppppppbStack_1a0 != (byte *******)(uVar31 & (uint)pppppbVar41[1])) ||
                         (pppppbVar41 = (byte *****)*pppppbVar41, pppppbVar41 == (byte *****)0x0))
                      goto LAB_0c95e1de;
                    }
                    if ((byte ******)pppppbVar41[2] == *pppppppbVar38) goto LAB_0c95cf66;
                    pppppbVar41 = (byte *****)*pppppbVar41;
                  } while (pppppbVar41 != (byte *****)0x0);
                }
                else {
                  do {
                    pppppppbVar27 = (byte *******)pppppbVar41[1];
                    pppppppbVar29 = pppppppbVar35;
                    if (pppppppbVar8 == pppppppbVar27) {
                      if (*pppppppbVar38 == (byte ******)pppppbVar41[2]) goto LAB_0c95cf66;
                    }
                    else {
                      if (pppppppbRam2013da30 <= pppppppbVar27) {
                        pppppppbVar27 =
                             (byte *******)
                             ((int)pppppppbVar27 -
                             (int)pppppppbRam2013da30 *
                             ((uint)pppppppbVar27 / (uint)pppppppbRam2013da30));
                      }
                      if (pppppppbStack_1a0 != pppppppbVar27) break;
                    }
                    pppppbVar41 = (byte *****)*pppppbVar41;
                  } while (pppppbVar41 != (byte *****)0x0);
                }
LAB_0c95e1de:
                pppppppbStack_1a0 = pppppppbVar29;
                fVar53 = (float)(uRam2013da38 + 1);
                fVar52 = (float)pppppppbRam2013da30 * fRam2013da3c;
                if (fVar53 != fVar52 && fVar53 < fVar52 == (NAN(fVar53) || NAN(fVar52)))
                goto LAB_0c95e208;
                pppppppbVar35 = (byte *******)((uint)pppppppbRam2013da30 & uVar31);
                goto LAB_0c95e1a4;
              }
              pppppppbStack_1a0 = pppppppbVar8;
              if (pppppppbVar8 < pppppppbRam2013da30) goto LAB_0c95cf18;
              pppppppbStack_1a0 =
                   (byte *******)
                   ((int)pppppppbVar8 -
                   (int)pppppppbRam2013da30 * ((uint)pppppppbVar8 / (uint)pppppppbRam2013da30));
              ppppppbVar51 = pppppppbRam2013da2c[(int)pppppppbStack_1a0];
              if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
              fVar53 = (float)(uRam2013da38 + 1);
              fVar52 = (float)pppppppbRam2013da30 * fRam2013da3c;
              if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52)))
              goto LAB_0c95e1a4;
LAB_0c95e208:
              pppppppbVar29 = (byte *******)((int)pppppppbRam2013da30 * 2);
              if (pppppppbRam2013da30 < (byte *******)0x3) {
                fVar52 = (float)FPRoundInt(fVar53 / fRam2013da3c,0x20,1,0);
                pppppppbVar38 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
                if (pppppppbVar38 < (byte *******)((int)pppppppbVar29 + 1)) {
                  pppppppbVar38 = (byte *******)((int)pppppppbVar29 + 1);
                }
                pppppppbVar8 = (byte *******)((int)pppppppbVar38 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar38) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                pppppppbVar38 = (byte *******)FUN_0c14b6ec(pppppppbVar38);
LAB_0c95e23c:
                if (pppppppbRam2013da30 < pppppppbVar38) goto LAB_0c95e0ce;
                if (pppppppbVar38 < pppppppbRam2013da30) goto LAB_0c95e244;
                goto LAB_0c95e194;
              }
              fVar52 = (float)FPRoundInt(fVar53 / fRam2013da3c,0x20,1,0);
              pppppppbVar8 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              if (pppppppbVar35 != (byte *******)0x0) {
                pppppppbVar29 = (byte *******)((int)pppppppbVar29 + 1);
              }
              pppppppbVar38 = pppppppbVar29;
              if (pppppppbVar29 < pppppppbVar8) {
                pppppppbVar38 = pppppppbVar8;
              }
              if (pppppppbVar38 != (byte *******)0x1) {
                pppppppbVar8 = (byte *******)((int)pppppppbVar38 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar38) != 0) goto LAB_0c95e372;
                goto LAB_0c95e23c;
              }
              pppppppbVar38 = (byte *******)0x2;
LAB_0c95e244:
              pppppppbVar35 = pppppppbRam2013da30;
              fVar52 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              pppppppbVar29 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              if (((byte *******)0x2 < pppppppbRam2013da30) &&
                 (pppppppbVar8 = (byte *******)((int)pppppppbRam2013da30 + -1),
                 ((uint)pppppppbVar8 & (uint)pppppppbRam2013da30) == 0)) {
                if ((byte *******)0x1 < pppppppbVar29) {
                  pppppppbVar8 = (byte *******)(0x20 - LZCOUNT((int)pppppppbVar29 + -1));
                  pppppppbVar29 = (byte *******)(1 << ((uint)pppppppbVar8 & 0xff));
                  if (pppppppbVar38 < pppppppbVar29) goto LAB_0c95e3b6;
                  goto LAB_0c95e3bc;
                }
                if (pppppppbVar29 <= pppppppbVar38) goto LAB_0c95e27a;
                pppppppbVar38 = (byte *******)0x1;
LAB_0c95e3c4:
                pppppppbVar35 = (byte *******)FUN_0c689664((int)pppppppbVar38 * 4);
                pppppppbVar8 = pppppppbRam2013da2c;
                bVar48 = pppppppbRam2013da2c != (byte *******)0x0;
                pppppppbRam2013da2c = pppppppbVar35;
                if (bVar48) {
                  FUN_0c688864(pppppppbVar8,(int)pppppppbRam2013da30 << 2);
                }
                uVar31 = 0;
                pppppppbRam2013da30 = pppppppbVar38;
                *pppppppbRam2013da2c = (byte ******)0x0;
                if (pppppppbVar38 == (byte *******)0x1) {
                  if (pppppppbRam2013da34 != (byte *******)0x0) {
                    pppppppbVar8 = (byte *******)pppppppbRam2013da34[1];
LAB_0c95e7c6:
                    pppppppbVar38 = pppppppbRam2013da34;
                    pppppppbRam2013da2c[(uint)pppppppbVar8 & uVar31] = (byte ******)0x2013da34;
                    uVar14 = (uint)pppppppbVar8 & uVar31;
                    pppppppbVar8 = (byte *******)*pppppppbVar38;
                    while (pppppppbVar35 = pppppppbVar8, pppppppbVar35 != (byte *******)0x0) {
                      uVar30 = (uint)pppppppbVar35[1] & uVar31;
                      if (uVar30 != uVar14) {
                        if (pppppppbRam2013da2c[uVar30] == (byte ******)0x0) {
                          pppppppbRam2013da2c[uVar30] = (byte ******)pppppppbVar38;
                        }
                        else {
                          *pppppppbVar38 = *pppppppbVar35;
                          *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[uVar30];
                          *pppppppbRam2013da2c[uVar30] = (byte *****)pppppppbVar35;
                          uVar30 = uVar14;
                          pppppppbVar35 = pppppppbVar38;
                        }
                      }
                      uVar14 = uVar30;
                      pppppppbVar38 = pppppppbVar35;
                      pppppppbVar8 = (byte *******)*pppppppbVar35;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013da2c + iVar5) = 0;
                    pppppppbVar35 = pppppppbRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppbVar38 * 4 != iVar5);
                  if (pppppppbRam2013da34 != (byte *******)0x0) {
                    uVar31 = (int)pppppppbVar38 - 1;
                    pppppppbVar8 = (byte *******)pppppppbRam2013da34[1];
                    if ((uVar31 & (uint)pppppppbVar38) == 0) goto LAB_0c95e7c6;
                    if (pppppppbVar38 <= pppppppbVar8) {
                      pppppppbVar8 = (byte *******)
                                     ((int)pppppppbVar8 -
                                     (int)pppppppbVar38 * ((uint)pppppppbVar8 / (uint)pppppppbVar38)
                                     );
                    }
                    pppppppbRam2013da2c[(int)pppppppbVar8] = (byte ******)0x2013da34;
LAB_0c95e432:
                    pppppppbVar27 = pppppppbVar35;
                    pppppppbVar29 = pppppppbVar8;
                    pppppppbVar35 = (byte *******)*pppppppbVar27;
                    if (pppppppbVar35 != (byte *******)0x0) {
                      while( true ) {
                        pppppppbVar8 = (byte *******)pppppppbVar35[1];
                        if (pppppppbVar38 <= pppppppbVar8) {
                          pppppppbVar8 = (byte *******)
                                         ((int)pppppppbVar8 -
                                         (int)pppppppbVar38 *
                                         ((uint)pppppppbVar8 / (uint)pppppppbVar38));
                        }
                        if (pppppppbVar8 == pppppppbVar29) goto LAB_0c95e432;
                        if (pppppppbRam2013da2c[(int)pppppppbVar8] == (byte ******)0x0) break;
                        *pppppppbVar27 = *pppppppbVar35;
                        *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[(int)pppppppbVar8];
                        *pppppppbRam2013da2c[(int)pppppppbVar8] = (byte *****)pppppppbVar35;
                        pppppppbVar35 = (byte *******)*pppppppbVar27;
                        if (pppppppbVar35 == (byte *******)0x0) goto LAB_0c95e194;
                      }
                      pppppppbRam2013da2c[(int)pppppppbVar8] = (byte ******)pppppppbVar27;
                      goto LAB_0c95e432;
                    }
                  }
                }
                goto LAB_0c95e194;
              }
              pppppppbVar29 = (byte *******)FUN_0c14b6ec();
              if (pppppppbVar38 < pppppppbVar29) {
LAB_0c95e3b6:
                pppppppbVar38 = pppppppbVar29;
                if (pppppppbVar35 <= pppppppbVar29) goto LAB_0c95e194;
LAB_0c95e3bc:
                cVar50 = SBORROW4((int)pppppppbVar38,0x40000000);
                cVar49 = (int)(pppppppbVar38 + -0x10000000) < 0;
                if (pppppppbVar38 < (byte *******)0x40000000) goto LAB_0c95e3c4;
                goto LAB_0c95e8d0;
              }
LAB_0c95e27a:
              pppppppbVar29 = pppppppbRam2013da2c;
              if (pppppppbVar38 != (byte *******)0x0) goto LAB_0c95e3bc;
              if (pppppppbRam2013da2c == (byte *******)0x0) {
                pppppppbVar29 = (byte *******)0x0;
                pppppppbRam2013da2c = pppppppbVar38;
              }
              else {
                pppppppbRam2013da2c = pppppppbVar38;
                FUN_0c688864(pppppppbVar29,(int)pppppppbRam2013da30 << 2);
                pppppppbVar29 = pppppppbRam2013da2c;
              }
              uVar31 = 0xffffffff;
              pppppppbVar8 = (byte *******)pppppppbVar39[1];
              pppppppbVar27 = (byte *******)0x0;
              pppppppbRam2013da30 = pppppppbVar38;
LAB_0c95e2ae:
              pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & uVar31);
              ppppppbVar51 = pppppppbVar29[(int)pppppppbVar8];
              pppppppbVar35 = (byte *******)0x0;
              if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
              *pppppppbVar39 = (byte ******)pppppppbRam2013da34;
              pppppppbRam2013da34 = pppppppbVar39;
              pppppppbRam2013da2c[(int)pppppppbVar8] = (byte ******)0x2013da34;
              if (*pppppppbVar39 != (byte ******)0x0) {
                pppppppbVar8 = (byte *******)(*pppppppbVar39)[1];
                if (pppppppbVar35 == (byte *******)0x0) {
                  pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & uVar31);
                }
                else if (pppppppbVar27 <= pppppppbVar8) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar8 -
                                 (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27));
                }
                pppppppbRam2013da2c[(int)pppppppbVar8] = (byte ******)pppppppbVar39;
              }
            }
            uRam2013da38 = uRam2013da38 + 1;
            pppppppbVar29 = pppppppbStack_1a0;
LAB_0c95cf66:
            pppppppbStack_1a0 = pppppppbVar29;
            if (pppppppbVar42 == (byte *******)0x0) goto LAB_0c95cfb2;
            pppppppbVar6 = pppppppbVar6 + 7;
            pppppppbVar39 = pppppppbVar42;
          } while ((byte ********)pppppppbVar6 != &pppppppbStack_dc);
          bVar1 = *(byte *)(pppppppbVar42 + 5);
          pppppppbVar6 = (byte *******)*pppppppbVar42;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(pppppppbVar42[7],(uint)pppppppbVar42[5] & 0xfffffffe);
              FUN_0c688864(pppppppbVar42,0x24);
            }
            else {
              FUN_0c688864(pppppppbVar42,0x24);
            }
            if (pppppppbVar6 == (byte *******)0x0) break;
            bVar1 = *(byte *)(pppppppbVar6 + 5);
            pppppppbVar42 = pppppppbVar6;
            pppppppbVar6 = (byte *******)*pppppppbVar6;
          }
LAB_0c95cfb2:
          if (pppppppbStack_19c != &ppppppbStack_f8) goto LAB_0c95d17e;
LAB_0c95cfbe:
          if ((int)(uStack_108 << 0x1f) < 0) {
            FUN_0c688864(uStack_100,uStack_108 & 0xfffffffe);
          }
          if ((int)(uStack_124 << 0x1f) < 0) {
            FUN_0c688864(uStack_11c,uStack_124 & 0xfffffffe);
          }
          pppppppbVar6 = pppppppbRam2013da1c;
          pppppppbVar39 = (byte *******)0x0;
          uStack_14c = 0xc0;
          puStack_148 = &UNK_0ca1b489;
          puStack_144 = &UNK_0ca1b365;
          auStack_140[0] = 0;
          uStack_134 = 2;
          if (pppppppbRam2013da1c == (byte *******)0x0) {
LAB_0c95d2bc:
            pppppppbVar6 = (byte *******)auStack_130;
            pppppppbVar42 = (byte *******)0xc0;
            pppppppbStack_19c = pppppppbVar6;
            pppppppbVar35 = pppppppbRam2013da1c;
joined_r0x0c95d2ce:
            pppppppbVar39 = pppppppbVar35;
            pppppppbRam2013da1c = pppppppbVar35;
            if (pppppppbVar35 != (byte *******)0x0) {
              uVar31 = (int)pppppppbVar35 - 1;
              if (((uint)pppppppbVar35 & uVar31) == 0) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar42 & uVar31);
              }
              else {
                pppppppbVar8 = pppppppbVar42;
                if (pppppppbVar35 <= pppppppbVar42) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar42 -
                                 (int)pppppppbVar35 * ((uint)pppppppbVar42 / (uint)pppppppbVar35));
                }
              }
              pppppppbVar39 = (byte *******)((int)pppppppbVar8 << 2);
              if ((pppppppbRam2013da18[(int)pppppppbVar8] != (byte ******)0x0) &&
                 (pppppbVar41 = *pppppppbRam2013da18[(int)pppppppbVar8],
                 pppppbVar41 != (byte *****)0x0)) {
                if (((uint)pppppppbVar35 & uVar31) == 0) {
                  do {
                    if (pppppppbVar42 == (byte *******)pppppbVar41[1]) {
                      if (pppppppbVar42 == (byte *******)pppppbVar41[2]) goto joined_r0x0c95d3fc;
                    }
                    else if (pppppppbVar8 != (byte *******)((uint)pppppbVar41[1] & uVar31)) break;
                    pppppbVar41 = (byte *****)*pppppbVar41;
                  } while (pppppbVar41 != (byte *****)0x0);
                }
                else {
                  do {
                    pppppppbVar38 = (byte *******)pppppbVar41[1];
                    if (pppppppbVar42 == pppppppbVar38) {
                      if (pppppppbVar42 == (byte *******)pppppbVar41[2]) goto joined_r0x0c95d3fc;
                    }
                    else {
                      if (pppppppbVar35 <= pppppppbVar38) {
                        pppppppbVar38 =
                             (byte *******)
                             ((int)pppppppbVar38 -
                             (int)pppppppbVar35 * ((uint)pppppppbVar38 / (uint)pppppppbVar35));
                      }
                      if (pppppppbVar8 != pppppppbVar38) break;
                    }
                    pppppbVar41 = (byte *****)*pppppbVar41;
                  } while (pppppbVar41 != (byte *****)0x0);
                }
              }
            }
            pppppppbVar38 = (byte *******)FUN_0c689664(0x24);
            pppppppbVar8 = pppppppbVar38 + 2;
            if (pppppppbVar8 != (byte *******)0x0) {
              ppppppbVar51 = pppppppbVar6[-6];
              pppppppbVar38[2] = pppppppbVar6[-7];
              ppppppbVar13 = pppppppbVar6[-5];
              pppppppbVar38[3] = ppppppbVar51;
              pppppppbVar38[4] = ppppppbVar13;
              if ((int)((uint)*(byte *)(pppppppbVar6 + -4) << 0x1f) < 0) {
                pppppppbVar29 = (byte *******)pppppppbVar6[-3];
                pppppppbStack_1a0 = (byte *******)pppppppbVar6[-2];
                if (pppppppbVar29 < (byte *******)0xb) {
                  *(char *)(pppppppbVar38 + 5) = (char)((int)pppppppbVar29 << 1);
                  ppppppbVar51 = (byte ******)((int)pppppppbVar38 + 0x15);
                  pppppppbStack_1a4 = pppppppbVar8;
                }
                else {
                  cVar50 = SCARRY4((int)pppppppbVar29,0x11);
                  cVar49 = (int)pppppppbVar29 + 0x11 < 0;
                  pppppppbStack_1ac = pppppppbVar8;
                  if ((byte *******)0xffffffef < pppppppbVar29) goto LAB_0c95e8d0;
                  pppppppbStack_1a4 = (byte *******)((uint)(pppppppbVar29 + 4) & 0xfffffff0);
                  pppppppbStack_1a8 = pppppppbVar29;
                  ppppppbVar51 = (byte ******)FUN_0c689664(pppppppbStack_1a4);
                  pppppppbStack_1ac[4] = (byte ******)pppppppbStack_1a8;
                  pppppppbStack_1ac[5] = ppppppbVar51;
                  pppppppbStack_1ac[3] = (byte ******)((uint)pppppppbStack_1a4 | 1);
                  pppppppbVar29 = pppppppbStack_1a8;
                  pppppppbStack_1a4 = pppppppbStack_1ac;
                }
                func_0x0ca00680(ppppppbVar51,pppppppbStack_1a0,(int)pppppppbVar29 + 1);
                pppppppbVar8 = pppppppbStack_1a4;
              }
              else {
                ppppppbVar51 = pppppppbVar6[-3];
                ppppppbVar13 = pppppppbVar6[-2];
                pppppppbVar38[5] = pppppppbVar6[-4];
                pppppppbVar38[6] = ppppppbVar51;
                pppppppbVar38[7] = ppppppbVar13;
              }
              *(undefined1 *)(pppppppbVar8 + 6) = *(undefined1 *)(pppppppbVar6 + -1);
            }
            fVar52 = fRam2013da28;
            fVar54 = (float)(uRam2013da24 + 1);
            fVar53 = (float)pppppppbVar35 * fRam2013da28;
            pppppppbVar38[1] = (byte ******)pppppppbVar42;
            *pppppppbVar38 = (byte ******)0x0;
            if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
              pppppppbVar29 = pppppppbRam2013da18;
              if (pppppppbVar35 == (byte *******)0x0) {
                pppppppbVar39 = (byte *******)0x1;
                goto LAB_0c95d41c;
              }
LAB_0c95d3aa:
              ppppppbVar51 = *(byte *******)((int)pppppppbVar29 + (int)pppppppbVar39);
              if (ppppppbVar51 == (byte ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
              *pppppppbVar38 = (byte ******)*ppppppbVar51;
              *ppppppbVar51 = (byte *****)pppppppbVar38;
            }
            else {
              pppppppbVar39 = (byte *******)((int)pppppppbVar35 * 2);
              if (pppppppbVar35 < (byte *******)0x3) {
                pppppppbVar39 = (byte *******)((int)pppppppbVar39 + 1);
              }
              else if (((int)pppppppbVar35 - 1U & (uint)pppppppbVar35) != 0) {
                pppppppbVar39 = (byte *******)((int)pppppppbVar39 + 1);
              }
LAB_0c95d41c:
              fVar52 = (float)FPRoundInt(fVar54 / fVar52,0x20,1,0);
              pppppppbVar29 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              if (pppppppbVar29 < pppppppbVar39) {
                pppppppbVar29 = pppppppbVar39;
              }
              if (pppppppbVar29 == (byte *******)0x1) {
                if ((byte *******)0x1 < pppppppbRam2013da1c) {
                  pppppppbVar29 = (byte *******)0x2;
                  goto LAB_0c95d832;
                }
                pppppppbVar39 = (byte *******)FUN_0c689664(8);
                if (pppppppbRam2013da18 != (byte *******)0x0) {
                  pppppppbVar29 = (byte *******)0x2;
                  pppppppbVar8 = pppppppbRam2013da18;
                  pppppppbRam2013da18 = pppppppbVar39;
                  goto LAB_0c95d46a;
                }
                pppppppbRam2013da18 = pppppppbVar39;
                *pppppppbVar39 = (byte ******)0x0;
                pppppppbVar29 = (byte *******)0x2;
                pppppppbRam2013da1c = (byte *******)0x2;
LAB_0c95d488:
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013da18 + iVar5) = 0;
                  pppppppbVar39 = pppppppbRam2013da20;
                  iVar5 = iVar5 + 4;
                } while ((int)pppppppbVar29 * 4 != iVar5);
                if (pppppppbRam2013da20 != (byte *******)0x0) {
                  uVar31 = (int)pppppppbVar29 - 1;
                  pppppppbVar8 = (byte *******)pppppppbRam2013da20[1];
                  if ((uVar31 & (uint)pppppppbVar29) != 0) {
                    if (pppppppbVar29 <= pppppppbVar8) {
                      pppppppbVar8 = (byte *******)
                                     ((int)pppppppbVar8 -
                                     (int)pppppppbVar29 * ((uint)pppppppbVar8 / (uint)pppppppbVar29)
                                     );
                    }
                    pppppppbRam2013da18[(int)pppppppbVar8] = (byte ******)0x2013da20;
                    pppppppbVar35 = (byte *******)*pppppppbVar39;
joined_r0x0c95d4c6:
                    if (pppppppbVar35 != (byte *******)0x0) {
                      do {
                        pppppppbVar27 = pppppppbVar35;
                        pppppppbVar28 = (byte *******)pppppppbVar27[1];
                        if (pppppppbVar29 <= pppppppbVar28) {
                          pppppppbVar28 =
                               (byte *******)
                               ((int)pppppppbVar28 -
                               (int)pppppppbVar29 * ((uint)pppppppbVar28 / (uint)pppppppbVar29));
                        }
                        if (pppppppbVar28 != pppppppbVar8) {
                          if (pppppppbRam2013da18[(int)pppppppbVar28] != (byte ******)0x0)
                          goto code_r0x0c95d4d8;
                          pppppppbRam2013da18[(int)pppppppbVar28] = (byte ******)pppppppbVar39;
                        }
                        pppppppbVar35 = (byte *******)*pppppppbVar27;
                        pppppppbVar39 = pppppppbVar27;
                        pppppppbVar8 = pppppppbVar28;
                        if ((byte *******)*pppppppbVar27 == (byte *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d518;
                  }
LAB_0c95dd3a:
                  pppppppbVar39 = pppppppbRam2013da20;
                  pppppppbRam2013da18[(uint)pppppppbVar8 & uVar31] = (byte ******)0x2013da20;
                  uVar14 = (uint)pppppppbVar8 & uVar31;
                  pppppppbVar8 = (byte *******)*pppppppbVar39;
                  while (pppppppbVar35 = pppppppbVar8, pppppppbVar35 != (byte *******)0x0) {
                    uVar30 = (uint)pppppppbVar35[1] & uVar31;
                    if (uVar30 != uVar14) {
                      if (pppppppbRam2013da18[uVar30] == (byte ******)0x0) {
                        pppppppbRam2013da18[uVar30] = (byte ******)pppppppbVar39;
                      }
                      else {
                        *pppppppbVar39 = *pppppppbVar35;
                        *pppppppbVar35 = (byte ******)*pppppppbRam2013da18[uVar30];
                        *pppppppbRam2013da18[uVar30] = (byte *****)pppppppbVar35;
                        pppppppbVar35 = pppppppbVar39;
                        uVar30 = uVar14;
                      }
                    }
                    uVar14 = uVar30;
                    pppppppbVar39 = pppppppbVar35;
                    pppppppbVar8 = (byte *******)*pppppppbVar35;
                  }
                }
              }
              else {
                pppppppbVar8 = (byte *******)((int)pppppppbVar29 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar29) != 0) {
                  pppppppbVar29 = (byte *******)FUN_0c14b6ec(pppppppbVar29);
                }
                if (pppppppbRam2013da1c < pppppppbVar29) {
                  cVar50 = SBORROW4((int)pppppppbVar29,0x40000000);
                  cVar49 = (int)(pppppppbVar29 + -0x10000000) < 0;
                  pppppppbVar35 = pppppppbRam2013da1c;
                  if ((byte *******)0x3fffffff < pppppppbVar29) goto LAB_0c95e8d0;
                  pppppppbVar39 = (byte *******)FUN_0c689664((int)pppppppbVar29 << 2);
                  bVar48 = pppppppbRam2013da18 != (byte *******)0x0;
                  pppppppbVar8 = pppppppbRam2013da18;
                  pppppppbRam2013da18 = pppppppbVar39;
                  if (bVar48) {
LAB_0c95d46a:
                    FUN_0c688864(pppppppbVar8,(int)pppppppbRam2013da1c << 2);
                  }
                  pppppppbRam2013da1c = pppppppbVar29;
                  *pppppppbRam2013da18 = (byte ******)0x0;
                  if (pppppppbVar29 != (byte *******)0x1) goto LAB_0c95d488;
                  if (pppppppbRam2013da20 != (byte *******)0x0) {
                    uVar31 = 0;
                    pppppppbVar8 = (byte *******)pppppppbRam2013da20[1];
                    goto LAB_0c95dd3a;
                  }
                }
                else {
LAB_0c95d832:
                  pppppppbVar8 = pppppppbVar29;
                  pppppppbVar35 = pppppppbRam2013da1c;
                  if (pppppppbVar8 < pppppppbRam2013da1c) {
                    fVar52 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                    pppppppbVar39 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
                    if ((pppppppbRam2013da1c < (byte *******)0x3) ||
                       (((int)pppppppbRam2013da1c - 1U & (uint)pppppppbRam2013da1c) != 0)) {
                      pppppppbVar39 = (byte *******)FUN_0c14b6ec();
                      if (pppppppbVar8 < pppppppbVar39) {
LAB_0c95d960:
                        pppppppbVar8 = pppppppbVar39;
                        if (pppppppbVar35 <= pppppppbVar39) goto LAB_0c95d518;
                      }
                      else {
LAB_0c95de86:
                        pppppppbVar39 = pppppppbRam2013da18;
                        if (pppppppbVar8 == (byte *******)0x0) {
                          if (pppppppbRam2013da18 == (byte *******)0x0) {
                            pppppppbVar29 = (byte *******)0x0;
                            pppppppbRam2013da18 = pppppppbVar8;
                          }
                          else {
                            pppppppbRam2013da18 = pppppppbVar8;
                            FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da1c << 2);
                            pppppppbVar29 = pppppppbRam2013da18;
                          }
                          pppppppbVar35 = (byte *******)0x0;
                          pppppppbVar39 = (byte *******)((int)pppppppbVar42 << 2);
                          pppppppbRam2013da1c = pppppppbVar8;
                          goto LAB_0c95d3aa;
                        }
                      }
LAB_0c95d878:
                      cVar50 = SBORROW4((int)pppppppbVar8,0x40000000);
                      cVar49 = (int)(pppppppbVar8 + -0x10000000) < 0;
                      if ((byte *******)0x3fffffff < pppppppbVar8) goto LAB_0c95e8d0;
                    }
                    else {
                      if ((byte *******)0x1 < pppppppbVar39) {
                        pppppppbVar39 =
                             (byte *******)(1 << (0x20U - LZCOUNT((int)pppppppbVar39 + -1) & 0xff));
                        if (pppppppbVar8 < pppppppbVar39) goto LAB_0c95d960;
                        goto LAB_0c95d878;
                      }
                      if (pppppppbVar39 <= pppppppbVar8) goto LAB_0c95de86;
                      pppppppbVar8 = (byte *******)0x1;
                    }
                    pppppppbStack_1a0 = pppppppbVar8;
                    pppppppbVar35 = (byte *******)FUN_0c689664((int)pppppppbVar8 * 4);
                    pppppppbVar39 = pppppppbRam2013da18;
                    bVar48 = pppppppbRam2013da18 != (byte *******)0x0;
                    pppppppbRam2013da18 = pppppppbVar35;
                    if (bVar48) {
                      FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da1c << 2);
                    }
                    uVar31 = 0;
                    pppppppbRam2013da1c = pppppppbStack_1a0;
                    *pppppppbRam2013da18 = (byte ******)0x0;
                    if (pppppppbStack_1a0 == (byte *******)0x1) {
                      if (pppppppbRam2013da20 != (byte *******)0x0) {
                        pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
                        goto LAB_0c95e6ce;
                      }
                    }
                    else {
                      iVar5 = 4;
                      do {
                        *(undefined4 *)((int)pppppppbRam2013da18 + iVar5) = 0;
                        pppppppbVar35 = pppppppbRam2013da20;
                        iVar5 = iVar5 + 4;
                      } while ((int)pppppppbVar8 * 4 - iVar5 != 0);
                      if (pppppppbRam2013da20 != (byte *******)0x0) {
                        uVar31 = (int)pppppppbStack_1a0 - 1;
                        pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
                        if ((uVar31 & (uint)pppppppbStack_1a0) != 0) {
                          if (pppppppbStack_1a0 <= pppppppbVar39) {
                            pppppppbVar39 =
                                 (byte *******)
                                 ((int)pppppppbVar39 -
                                 (int)pppppppbStack_1a0 *
                                 ((uint)pppppppbVar39 / (uint)pppppppbStack_1a0));
                          }
                          pppppppbRam2013da18[(int)pppppppbVar39] = (byte ******)0x2013da20;
                          pppppppbVar8 = (byte *******)*pppppppbVar35;
joined_r0x0c95d8fc:
                          if (pppppppbVar8 != (byte *******)0x0) {
                            do {
                              pppppppbVar29 = pppppppbVar8;
                              pppppppbVar27 = (byte *******)pppppppbVar29[1];
                              if (pppppppbStack_1a0 <= pppppppbVar27) {
                                pppppppbVar27 =
                                     (byte *******)
                                     ((int)pppppppbVar27 -
                                     (int)pppppppbStack_1a0 *
                                     ((uint)pppppppbVar27 / (uint)pppppppbStack_1a0));
                              }
                              if (pppppppbVar27 != pppppppbVar39) {
                                if (pppppppbRam2013da18[(int)pppppppbVar27] != (byte ******)0x0)
                                goto code_r0x0c95d914;
                                pppppppbRam2013da18[(int)pppppppbVar27] = (byte ******)pppppppbVar35
                                ;
                              }
                              pppppppbVar8 = (byte *******)*pppppppbVar29;
                              pppppppbVar35 = pppppppbVar29;
                              pppppppbVar39 = pppppppbVar27;
                              if ((byte *******)*pppppppbVar29 == (byte *******)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c95d518;
                        }
LAB_0c95e6ce:
                        pppppppbVar8 = pppppppbRam2013da20;
                        pppppppbRam2013da18[(uint)pppppppbVar39 & uVar31] = (byte ******)0x2013da20;
                        uVar14 = (uint)pppppppbVar39 & uVar31;
                        pppppppbVar39 = (byte *******)*pppppppbVar8;
                        while (pppppppbVar35 = pppppppbVar39, pppppppbVar35 != (byte *******)0x0) {
                          uVar30 = (uint)pppppppbVar35[1] & uVar31;
                          if (uVar30 != uVar14) {
                            if (pppppppbRam2013da18[uVar30] == (byte ******)0x0) {
                              pppppppbRam2013da18[uVar30] = (byte ******)pppppppbVar8;
                            }
                            else {
                              *pppppppbVar8 = *pppppppbVar35;
                              *pppppppbVar35 = (byte ******)*pppppppbRam2013da18[uVar30];
                              *pppppppbRam2013da18[uVar30] = (byte *****)pppppppbVar35;
                              pppppppbVar35 = pppppppbVar8;
                              uVar30 = uVar14;
                            }
                          }
                          uVar14 = uVar30;
                          pppppppbVar8 = pppppppbVar35;
                          pppppppbVar39 = (byte *******)*pppppppbVar35;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c95d518:
              pppppppbVar35 = pppppppbRam2013da1c;
              pppppppbVar29 = pppppppbRam2013da18;
              if (((int)pppppppbRam2013da1c - 1U & (uint)pppppppbRam2013da1c) == 0) {
                pppppppbVar42 = (byte *******)((uint)pppppppbVar42 & (int)pppppppbRam2013da1c - 1U);
LAB_0c95d6cc:
                pppppppbVar39 = (byte *******)((int)pppppppbVar42 << 2);
                goto LAB_0c95d3aa;
              }
              if (pppppppbVar42 < pppppppbRam2013da1c) goto LAB_0c95d6cc;
              iVar5 = (int)pppppppbVar42 -
                      (int)pppppppbRam2013da1c * ((uint)pppppppbVar42 / (uint)pppppppbRam2013da1c);
              pppppppbVar39 = (byte *******)(iVar5 * 4);
              ppppppbVar51 = pppppppbRam2013da18[iVar5];
              if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
              pppppppbVar42 = pppppppbVar38;
              *pppppppbVar38 = (byte ******)pppppppbRam2013da20;
              pppppppbRam2013da20 = pppppppbVar42;
              *(undefined4 *)((int)pppppppbVar29 + (int)pppppppbVar39) = 0x2013da20;
              if (*pppppppbVar38 != (byte ******)0x0) {
                pppppppbVar39 = (byte *******)(*pppppppbVar38)[1];
                if (((uint)pppppppbVar35 & (int)pppppppbVar35 - 1U) == 0) {
                  pppppppbVar39 = (byte *******)((uint)pppppppbVar39 & (int)pppppppbVar35 - 1U);
                }
                else if (pppppppbVar35 <= pppppppbVar39) {
                  pppppppbVar39 =
                       (byte *******)
                       ((int)pppppppbVar39 -
                       (int)pppppppbVar35 * ((uint)pppppppbVar39 / (uint)pppppppbVar35));
                }
                pppppppbRam2013da18[(int)pppppppbVar39] = (byte ******)pppppppbVar38;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
            if (pppppppbVar6 != pppppppbStack_19c) goto LAB_0c95d324;
            goto LAB_0c95d10c;
          }
          do {
            pppppppbRam2013da18[(int)pppppppbVar39] = (byte ******)0x0;
            pppppppbVar35 = pppppppbRam2013da20;
            pppppppbVar39 = (byte *******)((int)pppppppbVar39 + 1);
          } while (pppppppbVar6 != pppppppbVar39);
          pppppppbRam2013da20 = (byte *******)0x0;
          uRam2013da24 = 0;
          if (pppppppbVar35 == (byte *******)0x0) goto LAB_0c95d2bc;
          pppppppbVar35[2] = (byte ******)0xc0;
          pppppppbVar35[3] = (byte ******)&UNK_0ca1b489;
          pppppppbVar35[4] = (byte ******)&UNK_0ca1b365;
          FUN_0c15daf8(pppppppbVar35 + 5,auStack_140);
          *(undefined1 *)(pppppppbVar35 + 8) = uStack_134;
          pppppppbVar6 = (byte *******)pppppppbVar35[2];
          ppppppbVar51 = *pppppppbVar35;
          pppppppbVar35[1] = (byte ******)pppppppbVar6;
          if (pppppppbRam2013da1c != (byte *******)0x0) {
            uVar14 = (int)pppppppbRam2013da1c - 1;
            uVar31 = (uint)pppppppbRam2013da1c & uVar14;
            if (uVar31 == 0) {
              pppppppbVar39 = (byte *******)((uint)pppppppbVar6 & uVar14);
            }
            else {
              pppppppbVar39 = pppppppbVar6;
              if (pppppppbRam2013da1c <= pppppppbVar6) {
                pppppppbVar39 =
                     (byte *******)
                     ((int)pppppppbVar6 -
                     (int)pppppppbRam2013da1c * ((uint)pppppppbVar6 / (uint)pppppppbRam2013da1c));
              }
            }
            if ((pppppppbRam2013da18[(int)pppppppbVar39] == (byte ******)0x0) ||
               (pppppbVar41 = *pppppppbRam2013da18[(int)pppppppbVar39],
               pppppbVar41 == (byte *****)0x0)) {
              fVar53 = (float)(uRam2013da24 + 1);
              fVar52 = (float)pppppppbRam2013da1c * fRam2013da28;
              if (fVar53 != fVar52 && fVar53 < fVar52 == (NAN(fVar53) || NAN(fVar52)))
              goto LAB_0c95dae0;
LAB_0c95da8c:
              pppppppbVar8 = pppppppbRam2013da1c;
              pppppppbVar39 = pppppppbRam2013da18;
              if (uVar31 == 0) goto LAB_0c95db8a;
              if (pppppppbRam2013da1c <= pppppppbVar6) {
                pppppppbVar6 = (byte *******)
                               ((int)pppppppbVar6 -
                               (int)pppppppbRam2013da1c *
                               ((uint)pppppppbVar6 / (uint)pppppppbRam2013da1c));
              }
              ppppppbVar13 = pppppppbRam2013da18[(int)pppppppbVar6];
              if (ppppppbVar13 == (byte ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
              *pppppppbVar35 = (byte ******)*ppppppbVar13;
              *ppppppbVar13 = (byte *****)pppppppbVar35;
            }
            else {
              if (uVar31 == 0) {
                do {
                  while (pppppppbVar6 != (byte *******)pppppbVar41[1]) {
                    if ((pppppppbVar39 != (byte *******)(uVar14 & (uint)pppppbVar41[1])) ||
                       (pppppbVar41 = (byte *****)*pppppbVar41, pppppbVar41 == (byte *****)0x0))
                    goto LAB_0c95dc04;
                  }
                  if ((byte ******)pppppbVar41[2] == pppppppbVar35[2]) goto LAB_0c95d0ce;
                  pppppbVar41 = (byte *****)*pppppbVar41;
                } while (pppppbVar41 != (byte *****)0x0);
              }
              else {
                do {
                  pppppppbVar42 = (byte *******)pppppbVar41[1];
                  if (pppppppbVar6 == pppppppbVar42) {
                    if (pppppppbVar35[2] == (byte ******)pppppbVar41[2]) goto LAB_0c95d0ce;
                  }
                  else {
                    if (pppppppbRam2013da1c <= pppppppbVar42) {
                      pppppppbVar42 =
                           (byte *******)
                           ((int)pppppppbVar42 -
                           (int)pppppppbRam2013da1c *
                           ((uint)pppppppbVar42 / (uint)pppppppbRam2013da1c));
                    }
                    if (pppppppbVar39 != pppppppbVar42) break;
                  }
                  pppppbVar41 = (byte *****)*pppppbVar41;
                } while (pppppbVar41 != (byte *****)0x0);
              }
LAB_0c95dc04:
              fVar53 = (float)(uRam2013da24 + 1);
              fVar52 = (float)pppppppbRam2013da1c * fRam2013da28;
              if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52))) {
                uVar31 = (uint)pppppppbRam2013da1c & uVar14;
                goto LAB_0c95da8c;
              }
LAB_0c95dae0:
              pppppppbVar6 = (byte *******)((int)pppppppbRam2013da1c * 2);
              if (pppppppbRam2013da1c < (byte *******)0x3) {
                fVar52 = (float)FPRoundInt(fVar53 / fRam2013da28,0x20,1,0);
                pppppppbVar42 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
                if (pppppppbVar42 < (byte *******)((int)pppppppbVar6 + 1)) {
                  pppppppbVar42 = (byte *******)((int)pppppppbVar6 + 1);
                }
                pppppppbVar8 = (byte *******)((int)pppppppbVar42 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar42) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                pppppppbVar42 = (byte *******)FUN_0c14b6ec(pppppppbVar42);
LAB_0c95db20:
                if (pppppppbRam2013da1c < pppppppbVar42) goto LAB_0c95d9bc;
                if (pppppppbVar42 < pppppppbRam2013da1c) goto LAB_0c95db28;
                goto LAB_0c95da7e;
              }
              fVar52 = (float)FPRoundInt(fVar53 / fRam2013da28,0x20,1,0);
              pppppppbVar8 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              if (uVar31 != 0) {
                pppppppbVar6 = (byte *******)((int)pppppppbVar6 + 1);
              }
              pppppppbVar42 = pppppppbVar6;
              if (pppppppbVar6 < pppppppbVar8) {
                pppppppbVar42 = pppppppbVar8;
              }
              if (pppppppbVar42 != (byte *******)0x1) {
                pppppppbVar8 = (byte *******)((int)pppppppbVar42 + -1);
                if (((uint)pppppppbVar8 & (uint)pppppppbVar42) != 0) goto LAB_0c95db14;
                goto LAB_0c95db20;
              }
              pppppppbVar42 = (byte *******)0x2;
LAB_0c95db28:
              pppppppbVar39 = pppppppbRam2013da1c;
              fVar52 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              pppppppbVar38 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
              pppppppbVar6 = pppppppbVar42;
              if (((byte *******)0x2 < pppppppbRam2013da1c) &&
                 (pppppppbVar8 = (byte *******)((int)pppppppbRam2013da1c + -1),
                 ((uint)pppppppbVar8 & (uint)pppppppbRam2013da1c) == 0)) {
                if ((byte *******)0x1 < pppppppbVar38) {
                  pppppppbVar8 = (byte *******)(0x20 - LZCOUNT((int)pppppppbVar38 + -1));
                  pppppppbVar38 = (byte *******)(1 << ((uint)pppppppbVar8 & 0xff));
                  if (pppppppbVar42 < pppppppbVar38) goto LAB_0c95dfb6;
                  goto LAB_0c95dfbc;
                }
                if (pppppppbVar38 <= pppppppbVar42) goto LAB_0c95db58;
                pppppppbVar6 = (byte *******)0x1;
LAB_0c95dfc4:
                pppppppbVar42 = (byte *******)FUN_0c689664((int)pppppppbVar6 * 4);
                pppppppbVar39 = pppppppbRam2013da18;
                bVar48 = pppppppbRam2013da18 != (byte *******)0x0;
                pppppppbRam2013da18 = pppppppbVar42;
                if (bVar48) {
                  FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da1c << 2);
                }
                uVar31 = 0;
                pppppppbRam2013da1c = pppppppbVar6;
                *pppppppbRam2013da18 = (byte ******)0x0;
                if (pppppppbVar6 == (byte *******)0x1) {
                  if (pppppppbRam2013da20 != (byte *******)0x0) {
                    pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
LAB_0c95e82a:
                    pppppppbVar6 = pppppppbRam2013da20;
                    pppppppbRam2013da18[(uint)pppppppbVar39 & uVar31] = (byte ******)0x2013da20;
                    uVar14 = (uint)pppppppbVar39 & uVar31;
                    pppppppbVar39 = (byte *******)*pppppppbVar6;
                    while (pppppppbVar42 = pppppppbVar39, pppppppbVar42 != (byte *******)0x0) {
                      uVar30 = (uint)pppppppbVar42[1] & uVar31;
                      if (uVar30 != uVar14) {
                        if (pppppppbRam2013da18[uVar30] == (byte ******)0x0) {
                          pppppppbRam2013da18[uVar30] = (byte ******)pppppppbVar6;
                        }
                        else {
                          *pppppppbVar6 = *pppppppbVar42;
                          *pppppppbVar42 = (byte ******)*pppppppbRam2013da18[uVar30];
                          *pppppppbRam2013da18[uVar30] = (byte *****)pppppppbVar42;
                          pppppppbVar42 = pppppppbVar6;
                          uVar30 = uVar14;
                        }
                      }
                      uVar14 = uVar30;
                      pppppppbVar6 = pppppppbVar42;
                      pppppppbVar39 = (byte *******)*pppppppbVar42;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013da18 + iVar5) = 0;
                    pppppppbVar42 = pppppppbRam2013da20;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppbVar6 * 4 != iVar5);
                  if (pppppppbRam2013da20 != (byte *******)0x0) {
                    uVar31 = (int)pppppppbVar6 - 1;
                    pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
                    if ((uVar31 & (uint)pppppppbVar6) == 0) goto LAB_0c95e82a;
                    if (pppppppbVar6 <= pppppppbVar39) {
                      pppppppbVar39 =
                           (byte *******)
                           ((int)pppppppbVar39 -
                           (int)pppppppbVar6 * ((uint)pppppppbVar39 / (uint)pppppppbVar6));
                    }
                    pppppppbRam2013da18[(int)pppppppbVar39] = (byte ******)0x2013da20;
                    pppppppbVar8 = (byte *******)*pppppppbVar42;
                    while (pppppppbVar38 = pppppppbVar8, pppppppbVar38 != (byte *******)0x0) {
                      pppppppbVar29 = (byte *******)pppppppbVar38[1];
                      if (pppppppbVar6 <= pppppppbVar29) {
                        pppppppbVar29 =
                             (byte *******)
                             ((int)pppppppbVar29 -
                             (int)pppppppbVar6 * ((uint)pppppppbVar29 / (uint)pppppppbVar6));
                      }
                      if (pppppppbVar29 != pppppppbVar39) {
                        if (pppppppbRam2013da18[(int)pppppppbVar29] == (byte ******)0x0) {
                          pppppppbRam2013da18[(int)pppppppbVar29] = (byte ******)pppppppbVar42;
                        }
                        else {
                          *pppppppbVar42 = *pppppppbVar38;
                          *pppppppbVar38 = (byte ******)*pppppppbRam2013da18[(int)pppppppbVar29];
                          *pppppppbRam2013da18[(int)pppppppbVar29] = (byte *****)pppppppbVar38;
                          pppppppbVar38 = pppppppbVar42;
                          pppppppbVar29 = pppppppbVar39;
                        }
                      }
                      pppppppbVar39 = pppppppbVar29;
                      pppppppbVar42 = pppppppbVar38;
                      pppppppbVar8 = (byte *******)*pppppppbVar38;
                    }
                  }
                }
LAB_0c95da7e:
                uVar14 = (int)pppppppbRam2013da1c - 1;
                pppppppbVar6 = (byte *******)pppppppbVar35[1];
                uVar31 = (uint)pppppppbRam2013da1c & uVar14;
                goto LAB_0c95da8c;
              }
              pppppppbVar38 = (byte *******)FUN_0c14b6ec();
              if (pppppppbVar42 < pppppppbVar38) {
LAB_0c95dfb6:
                pppppppbVar6 = pppppppbVar38;
                if (pppppppbVar39 <= pppppppbVar38) goto LAB_0c95da7e;
LAB_0c95dfbc:
                cVar50 = SBORROW4((int)pppppppbVar6,0x40000000);
                cVar49 = (int)(pppppppbVar6 + -0x10000000) < 0;
                if ((byte *******)0x3fffffff < pppppppbVar6) goto LAB_0c95e8d0;
                goto LAB_0c95dfc4;
              }
LAB_0c95db58:
              pppppppbVar39 = pppppppbRam2013da18;
              if (pppppppbVar42 != (byte *******)0x0) goto LAB_0c95dfbc;
              bVar48 = pppppppbRam2013da18 != (byte *******)0x0;
              pppppppbRam2013da18 = pppppppbVar42;
              if (bVar48) {
                FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da1c << 2);
                pppppppbVar39 = pppppppbRam2013da18;
              }
              pppppppbVar8 = (byte *******)0x0;
              uVar14 = 0xffffffff;
              pppppppbVar6 = (byte *******)pppppppbVar35[1];
              pppppppbRam2013da1c = pppppppbVar42;
LAB_0c95db8a:
              pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & uVar14);
              ppppppbVar13 = pppppppbVar39[(int)pppppppbVar6];
              uVar31 = 0;
              if (ppppppbVar13 != (byte ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
              *pppppppbVar35 = (byte ******)pppppppbRam2013da20;
              pppppppbRam2013da20 = pppppppbVar35;
              pppppppbRam2013da18[(int)pppppppbVar6] = (byte ******)0x2013da20;
              if (*pppppppbVar35 != (byte ******)0x0) {
                pppppppbVar6 = (byte *******)(*pppppppbVar35)[1];
                if (uVar31 == 0) {
                  pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & uVar14);
                }
                else if (pppppppbVar8 <= pppppppbVar6) {
                  pppppppbVar6 = (byte *******)
                                 ((int)pppppppbVar6 -
                                 (int)pppppppbVar8 * ((uint)pppppppbVar6 / (uint)pppppppbVar8));
                }
                pppppppbRam2013da18[(int)pppppppbVar6] = (byte ******)pppppppbVar35;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
            if (ppppppbVar51 != (byte ******)0x0) {
              bVar1 = *(byte *)(ppppppbVar51 + 5);
              ppppppbVar13 = (byte ******)*ppppppbVar51;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppppppbVar51[7],(uint)ppppppbVar51[5] & 0xfffffffe);
                  FUN_0c688864(ppppppbVar51,0x24);
                }
                else {
                  FUN_0c688864(ppppppbVar51,0x24);
                }
                if (ppppppbVar13 == (byte ******)0x0) break;
                bVar1 = *(byte *)(ppppppbVar13 + 5);
                ppppppbVar51 = ppppppbVar13;
                ppppppbVar13 = (byte ******)*ppppppbVar13;
              }
            }
LAB_0c95d10c:
            if ((int)(auStack_140[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_138,auStack_140[0] & 0xfffffffe);
            }
            ppppppbVar51 = ppppppbRam2013da14;
            pppppppbVar6 = pppppppbRam2013da10;
            pppppppbVar8 = (byte *******)((uint)ppppppbRam2013da0c & 0xff);
            pppppppbVar35 = (byte *******)0x2013da0c;
            if ((int)pppppppbVar8 << 0x1f < 0) {
              if (pppppppbRam2013da10 < (byte *******)0xb) {
                auStack_130[0] = (char)((int)pppppppbRam2013da10 << 1);
                ppppppbVar13 = (byte ******)(auStack_130 + 1);
              }
              else {
                cVar50 = SCARRY4((int)pppppppbRam2013da10,0x11);
                cVar49 = (int)pppppppbRam2013da10 + 0x11 < 0;
                pppppppbVar42 = pppppppbRam2013da10;
                if ((byte *******)0xffffffef < pppppppbRam2013da10) goto LAB_0c95e8d0;
                pppppppbVar39 = pppppppbRam2013da10 + 4;
                ppppppbVar13 = (byte ******)FUN_0c689664((uint)pppppppbVar39 & 0xfffffff0);
                auStack_130 = (undefined1  [4])((uint)pppppppbVar39 & 0xfffffff0 | 1);
                pppppppbStack_12c = pppppppbVar6;
                ppppppbStack_128 = ppppppbVar13;
              }
              func_0x0ca00680(ppppppbVar13,ppppppbVar51,(int)pppppppbVar6 + 1);
            }
            else {
              auStack_130 = (undefined1  [4])ppppppbRam2013da0c;
              pppppppbStack_12c = pppppppbRam2013da10;
              ppppppbStack_128 = ppppppbRam2013da14;
            }
            pppppppbStack_19c = (byte *******)auStack_130;
            uVar47 = FUN_0c8cb898();
            FUN_0c95b658(pppppppbStack_19c,0x2013da2c,uVar47);
            if ((int)auStack_130 << 0x1f < 0) {
              FUN_0c688864(ppppppbStack_128,(uint)auStack_130 & 0xfffffffe);
            }
            ppppppbVar51 = ppppppbRam2013da14;
            pppppppbVar6 = pppppppbRam2013da10;
            pppppppbVar8 = (byte *******)((uint)ppppppbRam2013da0c & 0xff);
            if (-1 < (int)pppppppbVar8 << 0x1f) {
              *pppppppbStack_19c = ppppppbRam2013da0c;
              pppppppbStack_19c[1] = (byte ******)pppppppbRam2013da10;
              pppppppbStack_19c[2] = ppppppbRam2013da14;
              goto LAB_0c95d158;
            }
            if (pppppppbRam2013da10 < (byte *******)0xb) {
              auStack_130[0] = (char)((int)pppppppbRam2013da10 << 1);
              ppppppbVar13 = (byte ******)(auStack_130 + 1);
            }
            else {
              cVar50 = SCARRY4((int)pppppppbRam2013da10,0x11);
              cVar49 = (int)pppppppbRam2013da10 + 0x11 < 0;
              pppppppbVar42 = pppppppbRam2013da10;
              if ((byte *******)0xffffffef < pppppppbRam2013da10) goto LAB_0c95e8d0;
              pppppppbVar39 = pppppppbRam2013da10 + 4;
              ppppppbVar13 = (byte ******)FUN_0c689664((uint)pppppppbVar39 & 0xfffffff0);
              auStack_130 = (undefined1  [4])((uint)pppppppbVar39 & 0xfffffff0 | 1);
              pppppppbStack_12c = pppppppbVar6;
              ppppppbStack_128 = ppppppbVar13;
            }
            func_0x0ca00680(ppppppbVar13,ppppppbVar51,(int)pppppppbVar6 + 1);
LAB_0c95d158:
            uVar47 = FUN_0c8cb898();
            FUN_0c95c21c(pppppppbStack_19c,0x2013da18,uVar47);
            if ((int)auStack_130 << 0x1f < 0) {
              FUN_0c688864(ppppppbStack_128,(uint)auStack_130 & 0xfffffffe);
              return;
            }
            return;
          }
          fVar52 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
          pppppppbVar42 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
          if (pppppppbVar42 < (byte *******)0x2) {
            pppppppbVar6 = (byte *******)FUN_0c689664(8);
            if (pppppppbRam2013da18 != (byte *******)0x0) {
              pppppppbVar42 = (byte *******)0x2;
              pppppppbVar39 = pppppppbRam2013da18;
              pppppppbRam2013da18 = pppppppbVar6;
LAB_0c95d9d6:
              FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da1c << 2);
              goto LAB_0c95d9e4;
            }
            pppppppbVar42 = (byte *******)0x2;
            pppppppbRam2013da18 = pppppppbVar6;
            *pppppppbVar6 = (byte ******)0x0;
            pppppppbRam2013da1c = (byte *******)0x2;
LAB_0c95d9f2:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)pppppppbRam2013da18 + iVar5) = 0;
              pppppppbVar6 = pppppppbRam2013da20;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)pppppppbVar42 * 4);
            if (pppppppbRam2013da20 != (byte *******)0x0) {
              uVar31 = (int)pppppppbVar42 - 1;
              pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
              if ((uVar31 & (uint)pppppppbVar42) != 0) {
                if (pppppppbVar42 <= pppppppbVar39) {
                  pppppppbVar39 =
                       (byte *******)
                       ((int)pppppppbVar39 -
                       (int)pppppppbVar42 * ((uint)pppppppbVar39 / (uint)pppppppbVar42));
                }
                pppppppbRam2013da18[(int)pppppppbVar39] = (byte ******)0x2013da20;
                pppppppbVar8 = (byte *******)*pppppppbVar6;
joined_r0x0c95da2c:
                if (pppppppbVar8 != (byte *******)0x0) {
                  do {
                    pppppppbVar38 = pppppppbVar8;
                    pppppppbVar29 = (byte *******)pppppppbVar38[1];
                    if (pppppppbVar42 <= pppppppbVar29) {
                      pppppppbVar29 =
                           (byte *******)
                           ((int)pppppppbVar29 -
                           (int)pppppppbVar42 * ((uint)pppppppbVar29 / (uint)pppppppbVar42));
                    }
                    if (pppppppbVar29 != pppppppbVar39) {
                      if (pppppppbRam2013da18[(int)pppppppbVar29] != (byte ******)0x0)
                      goto code_r0x0c95da3e;
                      pppppppbRam2013da18[(int)pppppppbVar29] = (byte ******)pppppppbVar6;
                    }
                    pppppppbVar8 = (byte *******)*pppppppbVar38;
                    pppppppbVar6 = pppppppbVar38;
                    pppppppbVar39 = pppppppbVar29;
                    if ((byte *******)*pppppppbVar38 == (byte *******)0x0) break;
                  } while( true );
                }
                goto LAB_0c95da7e;
              }
LAB_0c95def8:
              pppppppbVar6 = pppppppbRam2013da20;
              pppppppbRam2013da18[(uint)pppppppbVar39 & uVar31] = (byte ******)0x2013da20;
              uVar14 = (uint)pppppppbVar39 & uVar31;
              pppppppbVar39 = (byte *******)*pppppppbVar6;
              while (pppppppbVar42 = pppppppbVar39, pppppppbVar42 != (byte *******)0x0) {
                uVar30 = (uint)pppppppbVar42[1] & uVar31;
                if (uVar30 != uVar14) {
                  if (pppppppbRam2013da18[uVar30] == (byte ******)0x0) {
                    pppppppbRam2013da18[uVar30] = (byte ******)pppppppbVar6;
                  }
                  else {
                    *pppppppbVar6 = *pppppppbVar42;
                    *pppppppbVar42 = (byte ******)*pppppppbRam2013da18[uVar30];
                    *pppppppbRam2013da18[uVar30] = (byte *****)pppppppbVar42;
                    pppppppbVar42 = pppppppbVar6;
                    uVar30 = uVar14;
                  }
                }
                uVar14 = uVar30;
                pppppppbVar6 = pppppppbVar42;
                pppppppbVar39 = (byte *******)*pppppppbVar42;
              }
            }
            goto LAB_0c95da7e;
          }
          if (pppppppbVar42 == (byte *******)0x0) {
            pppppppbVar42 = (byte *******)0x1;
          }
          pppppppbVar8 = (byte *******)((int)pppppppbVar42 + -1);
          if (((uint)pppppppbVar8 & (uint)pppppppbVar42) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
          cVar50 = SBORROW4((int)pppppppbVar42,0x40000000);
          cVar49 = (int)(pppppppbVar42 + -0x10000000) < 0;
          if (pppppppbVar42 < (byte *******)0x40000000) {
            pppppppbVar6 = (byte *******)FUN_0c689664((int)pppppppbVar42 << 2);
            bVar48 = pppppppbRam2013da18 != (byte *******)0x0;
            pppppppbVar39 = pppppppbRam2013da18;
            pppppppbRam2013da18 = pppppppbVar6;
            if (bVar48) goto LAB_0c95d9d6;
LAB_0c95d9e4:
            uVar31 = 0;
            pppppppbRam2013da1c = pppppppbVar42;
            *pppppppbRam2013da18 = (byte ******)0x0;
            if (pppppppbVar42 != (byte *******)0x1) goto LAB_0c95d9f2;
            if (pppppppbRam2013da20 == (byte *******)0x0) goto LAB_0c95da7e;
            pppppppbVar39 = (byte *******)pppppppbRam2013da20[1];
            goto LAB_0c95def8;
          }
LAB_0c95e8d0:
          uVar47 = 0xc95e8d5;
          heapcheck();
          iVar5 = iRam0000001f;
          piVar10 = piRam0000001b;
          pppppppbVar39 = pppppppbRam00000017;
          pppppppbVar6 = pppppppbRam00000013;
          puVar46 = auStack_1b0;
          if (cVar49 != cVar50) {
            puVar45 = auStack_1b0;
            if (cVar50 != '\0') {
              uStack_1b4 = uVar47;
              puStack_1b8 = auStack_1b0;
              pppppppbStack_1bc = pppppppbVar42;
              pppppppbStack_1c0 = pppppppbVar35;
              puVar46 = auStack_1d8;
              puVar45 = auStack_1d8;
              uStack_1c4 = uRam00000023;
              uRam00000023 = 0x3f800000;
              pppppppbRam00000013 = (byte *******)0x0;
              iRam0000001f = 0;
              pppppppbStack_1d4 = pppppppbVar6;
              pppppppbStack_1d0 = pppppppbRam00000017;
              pppppppbRam00000017 = (byte *******)0x0;
              piStack_1cc = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_1c8 = iVar5;
              if (iVar5 == 0) goto LAB_0c95e942;
              pppppppbVar8 = (byte *******)piVar10[1];
              pppppppbVar42 = pppppppbVar6;
              if (((uint)pppppppbVar39 & (int)pppppppbVar39 - 1U) == 0) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (int)pppppppbVar39 - 1U);
              }
              else {
                puVar45 = auStack_1d8;
                if (pppppppbVar39 <= pppppppbVar8) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar8 -
                                 (int)pppppppbVar39 * ((uint)pppppppbVar8 / (uint)pppppppbVar39));
                  puVar45 = auStack_1d8;
                }
              }
            }
            pppppppbVar42[(int)pppppppbVar8] = (byte ******)(puVar45 + 0xc);
            puVar46 = puVar45;
            if (iRam0000001f != 0) {
              pppppppbVar6 = (byte *******)piRam0000001b[1];
              if (((uint)pppppppbRam00000017 & (int)pppppppbRam00000017 - 1U) == 0) {
                pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (int)pppppppbRam00000017 - 1U);
              }
              else if (pppppppbRam00000017 <= pppppppbVar6) {
                pppppppbVar6 = (byte *******)
                               ((int)pppppppbVar6 -
                               (int)pppppppbRam00000017 *
                               ((uint)pppppppbVar6 / (uint)pppppppbRam00000017));
              }
              pppppppbRam00000013[(int)pppppppbVar6] = (byte ******)0x1b;
            }
          }
          piVar10 = *(int **)(puVar46 + 0xc);
LAB_0c95e942:
          if (piVar10 != (int *)0x0) {
            bVar1 = *(byte *)(piVar10 + 5);
            piVar4 = (int *)*piVar10;
            while( true ) {
              piVar2 = piVar4;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
                FUN_0c688864(piVar10,0x24);
              }
              else {
                FUN_0c688864(piVar10,0x24);
              }
              if (piVar2 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar2 + 5);
              piVar4 = (int *)*piVar2;
              piVar10 = piVar2;
            }
          }
          iVar5 = *(int *)(puVar46 + 4);
          *(undefined4 *)(puVar46 + 4) = 0;
          if (iVar5 != 0) {
            FUN_0c688864(iVar5,*(int *)(puVar46 + 8) << 2);
          }
          return;
        }
      }
      pppppppbStack_19c = (byte *******)auStack_130;
LAB_0c95d17e:
      pppppppbVar6 = pppppppbStack_19c + 7;
      pppppppbVar42 = (byte *******)*pppppppbStack_19c;
      pppppppbVar35 = pppppppbRam2013da30;
      do {
        pppppppbVar39 = pppppppbVar35;
        pppppppbRam2013da30 = pppppppbVar35;
        if (pppppppbVar35 != (byte *******)0x0) {
          uVar31 = (int)pppppppbVar35 - 1;
          if (((uint)pppppppbVar35 & uVar31) == 0) {
            pppppppbVar8 = (byte *******)((uint)pppppppbVar42 & uVar31);
          }
          else {
            pppppppbVar8 = pppppppbVar42;
            if (pppppppbVar35 <= pppppppbVar42) {
              pppppppbVar8 = (byte *******)
                             ((int)pppppppbVar42 -
                             (int)pppppppbVar35 * ((uint)pppppppbVar42 / (uint)pppppppbVar35));
            }
          }
          pppppppbVar39 = (byte *******)((int)pppppppbVar8 << 2);
          if ((pppppppbRam2013da2c[(int)pppppppbVar8] != (byte ******)0x0) &&
             (pppppbVar41 = *pppppppbRam2013da2c[(int)pppppppbVar8], pppppbVar41 != (byte *****)0x0)
             ) {
            if (((uint)pppppppbVar35 & uVar31) == 0) {
              do {
                if (pppppppbVar42 == (byte *******)pppppbVar41[1]) {
                  if (pppppppbVar42 == (byte *******)pppppbVar41[2]) goto joined_r0x0c95d2b8;
                }
                else if (pppppppbVar8 != (byte *******)((uint)pppppbVar41[1] & uVar31)) break;
                pppppbVar41 = (byte *****)*pppppbVar41;
              } while (pppppbVar41 != (byte *****)0x0);
            }
            else {
              do {
                pppppppbVar38 = (byte *******)pppppbVar41[1];
                if (pppppppbVar42 == pppppppbVar38) {
                  if (pppppppbVar42 == (byte *******)pppppbVar41[2]) goto joined_r0x0c95d2b8;
                }
                else {
                  if (pppppppbVar35 <= pppppppbVar38) {
                    pppppppbVar38 =
                         (byte *******)
                         ((int)pppppppbVar38 -
                         (int)pppppppbVar35 * ((uint)pppppppbVar38 / (uint)pppppppbVar35));
                  }
                  if (pppppppbVar8 != pppppppbVar38) break;
                }
                pppppbVar41 = (byte *****)*pppppbVar41;
              } while (pppppbVar41 != (byte *****)0x0);
            }
          }
        }
        pppppppbVar38 = (byte *******)FUN_0c689664(0x24);
        pppppppbVar8 = pppppppbVar38 + 2;
        if (pppppppbVar8 != (byte *******)0x0) {
          ppppppbVar51 = pppppppbVar6[-5];
          pppppppbVar38[2] = pppppppbVar6[-7];
          pppppppbVar38[4] = ppppppbVar51;
          bVar1 = *(byte *)(pppppppbVar6 + -4);
          pppppppbVar38[3] = pppppppbVar6[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            pppppppbVar29 = (byte *******)pppppppbVar6[-3];
            pppppppbStack_19c = (byte *******)pppppppbVar6[-2];
            if (pppppppbVar29 < (byte *******)0xb) {
              *(char *)(pppppppbVar38 + 5) = (char)((int)pppppppbVar29 << 1);
              ppppppbVar51 = (byte ******)((int)pppppppbVar38 + 0x15);
              pppppppbStack_1a0 = pppppppbVar8;
            }
            else {
              cVar50 = SCARRY4((int)pppppppbVar29,0x11);
              cVar49 = (int)pppppppbVar29 + 0x11 < 0;
              pppppppbStack_1a8 = pppppppbVar8;
              if ((byte *******)0xffffffef < pppppppbVar29) goto LAB_0c95e8d0;
              pppppppbStack_1a0 = (byte *******)((uint)(pppppppbVar29 + 4) & 0xfffffff0);
              pppppppbStack_1a4 = pppppppbVar29;
              ppppppbVar51 = (byte ******)FUN_0c689664(pppppppbStack_1a0);
              pppppppbStack_1a8[4] = (byte ******)pppppppbStack_1a4;
              pppppppbStack_1a8[5] = ppppppbVar51;
              pppppppbStack_1a8[3] = (byte ******)((uint)pppppppbStack_1a0 | 1);
              pppppppbVar29 = pppppppbStack_1a4;
              pppppppbStack_1a0 = pppppppbStack_1a8;
            }
            func_0x0ca00680(ppppppbVar51,pppppppbStack_19c,(int)pppppppbVar29 + 1);
            pppppppbVar8 = pppppppbStack_1a0;
          }
          else {
            ppppppbVar51 = pppppppbVar6[-3];
            ppppppbVar13 = pppppppbVar6[-2];
            pppppppbVar38[5] = pppppppbVar6[-4];
            pppppppbVar38[6] = ppppppbVar51;
            pppppppbVar38[7] = ppppppbVar13;
          }
          *(undefined1 *)(pppppppbVar8 + 6) = *(undefined1 *)(pppppppbVar6 + -1);
        }
        fVar52 = fRam2013da3c;
        fVar54 = (float)(uRam2013da38 + 1);
        fVar53 = (float)pppppppbVar35 * fRam2013da3c;
        pppppppbVar38[1] = (byte ******)pppppppbVar42;
        *pppppppbVar38 = (byte ******)0x0;
        if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
          pppppppbVar29 = pppppppbRam2013da2c;
          if (pppppppbVar35 == (byte *******)0x0) {
            pppppppbVar39 = (byte *******)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          ppppppbVar51 = *(byte *******)((int)pppppppbVar29 + (int)pppppppbVar39);
          if (ppppppbVar51 == (byte ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *pppppppbVar38 = (byte ******)*ppppppbVar51;
          *ppppppbVar51 = (byte *****)pppppppbVar38;
        }
        else {
          pppppppbVar39 = (byte *******)((int)pppppppbVar35 * 2);
          if (pppppppbVar35 < (byte *******)0x3) {
            pppppppbVar39 = (byte *******)((int)pppppppbVar39 + 1);
          }
          else if (((int)pppppppbVar35 - 1U & (uint)pppppppbVar35) != 0) {
            pppppppbVar39 = (byte *******)((int)pppppppbVar39 + 1);
          }
LAB_0c95d57c:
          fVar52 = (float)FPRoundInt(fVar54 / fVar52,0x20,1,0);
          pppppppbVar29 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
          if (pppppppbVar29 < pppppppbVar39) {
            pppppppbVar29 = pppppppbVar39;
          }
          if (pppppppbVar29 == (byte *******)0x1) {
            if ((byte *******)0x1 < pppppppbRam2013da30) {
              pppppppbVar29 = (byte *******)0x2;
              goto LAB_0c95d6e8;
            }
            pppppppbVar39 = (byte *******)FUN_0c689664(8);
            if (pppppppbRam2013da2c != (byte *******)0x0) {
              pppppppbVar29 = (byte *******)0x2;
              pppppppbVar8 = pppppppbRam2013da2c;
              pppppppbRam2013da2c = pppppppbVar39;
              goto LAB_0c95d5ca;
            }
            pppppppbRam2013da2c = pppppppbVar39;
            *pppppppbVar39 = (byte ******)0x0;
            pppppppbVar29 = (byte *******)0x2;
            pppppppbRam2013da30 = (byte *******)0x2;
LAB_0c95d5e8:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)pppppppbRam2013da2c + iVar5) = 0;
              pppppppbVar39 = pppppppbRam2013da34;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)pppppppbVar29 * 4);
            if (pppppppbRam2013da34 != (byte *******)0x0) {
              uVar31 = (int)pppppppbVar29 - 1;
              pppppppbVar8 = (byte *******)pppppppbRam2013da34[1];
              if ((uVar31 & (uint)pppppppbVar29) != 0) {
                if (pppppppbVar29 <= pppppppbVar8) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar8 -
                                 (int)pppppppbVar29 * ((uint)pppppppbVar8 / (uint)pppppppbVar29));
                }
                pppppppbRam2013da2c[(int)pppppppbVar8] = (byte ******)0x2013da34;
                pppppppbVar35 = (byte *******)*pppppppbVar39;
joined_r0x0c95d626:
                if (pppppppbVar35 != (byte *******)0x0) {
                  do {
                    pppppppbVar27 = (byte *******)pppppppbVar35[1];
                    if (pppppppbVar29 <= pppppppbVar27) {
                      pppppppbVar27 =
                           (byte *******)
                           ((int)pppppppbVar27 -
                           (int)pppppppbVar29 * ((uint)pppppppbVar27 / (uint)pppppppbVar29));
                    }
                    if (pppppppbVar27 != pppppppbVar8) {
                      if (pppppppbRam2013da2c[(int)pppppppbVar27] != (byte ******)0x0)
                      goto code_r0x0c95d638;
                      pppppppbRam2013da2c[(int)pppppppbVar27] = (byte ******)pppppppbVar39;
                    }
                    pppppppbVar28 = (byte *******)*pppppppbVar35;
                    pppppppbVar8 = pppppppbVar27;
                    pppppppbVar39 = pppppppbVar35;
                    pppppppbVar35 = pppppppbVar28;
                    if (pppppppbVar28 == (byte *******)0x0) break;
                  } while( true );
                }
                goto LAB_0c95d678;
              }
LAB_0c95dcc8:
              pppppppbVar39 = pppppppbRam2013da34;
              pppppppbRam2013da2c[(uint)pppppppbVar8 & uVar31] = (byte ******)0x2013da34;
              uVar14 = (uint)pppppppbVar8 & uVar31;
              pppppppbVar8 = (byte *******)*pppppppbVar39;
              while (pppppppbVar35 = pppppppbVar8, pppppppbVar35 != (byte *******)0x0) {
                uVar30 = (uint)pppppppbVar35[1] & uVar31;
                if (uVar30 != uVar14) {
                  if (pppppppbRam2013da2c[uVar30] == (byte ******)0x0) {
                    pppppppbRam2013da2c[uVar30] = (byte ******)pppppppbVar39;
                  }
                  else {
                    *pppppppbVar39 = *pppppppbVar35;
                    *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[uVar30];
                    *pppppppbRam2013da2c[uVar30] = (byte *****)pppppppbVar35;
                    uVar30 = uVar14;
                    pppppppbVar35 = pppppppbVar39;
                  }
                }
                uVar14 = uVar30;
                pppppppbVar39 = pppppppbVar35;
                pppppppbVar8 = (byte *******)*pppppppbVar35;
              }
            }
          }
          else {
            pppppppbVar8 = (byte *******)((int)pppppppbVar29 + -1);
            if (((uint)pppppppbVar8 & (uint)pppppppbVar29) != 0) {
              pppppppbVar29 = (byte *******)FUN_0c14b6ec(pppppppbVar29);
            }
            if (pppppppbRam2013da30 < pppppppbVar29) {
              cVar50 = SBORROW4((int)pppppppbVar29,0x40000000);
              cVar49 = (int)(pppppppbVar29 + -0x10000000) < 0;
              pppppppbVar35 = pppppppbRam2013da30;
              if ((byte *******)0x3fffffff < pppppppbVar29) goto LAB_0c95e8d0;
              pppppppbVar39 = (byte *******)FUN_0c689664((int)pppppppbVar29 << 2);
              bVar48 = pppppppbRam2013da2c != (byte *******)0x0;
              pppppppbVar8 = pppppppbRam2013da2c;
              pppppppbRam2013da2c = pppppppbVar39;
              if (bVar48) {
LAB_0c95d5ca:
                FUN_0c688864(pppppppbVar8,(int)pppppppbRam2013da30 << 2);
              }
              pppppppbRam2013da30 = pppppppbVar29;
              *pppppppbRam2013da2c = (byte ******)0x0;
              if (pppppppbVar29 != (byte *******)0x1) goto LAB_0c95d5e8;
              if (pppppppbRam2013da34 != (byte *******)0x0) {
                uVar31 = 0;
                pppppppbVar8 = (byte *******)pppppppbRam2013da34[1];
                goto LAB_0c95dcc8;
              }
            }
            else {
LAB_0c95d6e8:
              pppppppbVar8 = pppppppbVar29;
              pppppppbVar35 = pppppppbRam2013da30;
              if (pppppppbVar8 < pppppppbRam2013da30) {
                fVar52 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                pppppppbVar39 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
                if ((pppppppbRam2013da30 < (byte *******)0x3) ||
                   (((int)pppppppbRam2013da30 - 1U & (uint)pppppppbRam2013da30) != 0)) {
                  pppppppbVar39 = (byte *******)FUN_0c14b6ec();
                  if (pppppppbVar8 < pppppppbVar39) {
LAB_0c95d81e:
                    pppppppbVar8 = pppppppbVar39;
                    if (pppppppbVar35 <= pppppppbVar39) goto LAB_0c95d678;
                  }
                  else {
LAB_0c95deb8:
                    pppppppbVar39 = pppppppbRam2013da2c;
                    if (pppppppbVar8 == (byte *******)0x0) {
                      if (pppppppbRam2013da2c == (byte *******)0x0) {
                        pppppppbVar29 = (byte *******)0x0;
                        pppppppbRam2013da2c = pppppppbVar8;
                      }
                      else {
                        pppppppbRam2013da2c = pppppppbVar8;
                        FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da30 << 2);
                        pppppppbVar29 = pppppppbRam2013da2c;
                      }
                      pppppppbVar35 = (byte *******)0x0;
                      pppppppbVar39 = (byte *******)((int)pppppppbVar42 << 2);
                      pppppppbRam2013da30 = pppppppbVar8;
                      goto LAB_0c95d26e;
                    }
                  }
LAB_0c95d72e:
                  cVar50 = SBORROW4((int)pppppppbVar8,0x40000000);
                  cVar49 = (int)(pppppppbVar8 + -0x10000000) < 0;
                  if ((byte *******)0x3fffffff < pppppppbVar8) goto LAB_0c95e8d0;
                }
                else {
                  if ((byte *******)0x1 < pppppppbVar39) {
                    pppppppbVar39 =
                         (byte *******)(1 << (0x20U - LZCOUNT((int)pppppppbVar39 + -1) & 0xff));
                    if (pppppppbVar8 < pppppppbVar39) goto LAB_0c95d81e;
                    goto LAB_0c95d72e;
                  }
                  if (pppppppbVar39 <= pppppppbVar8) goto LAB_0c95deb8;
                  pppppppbVar8 = (byte *******)0x1;
                }
                pppppppbStack_19c = pppppppbVar8;
                pppppppbVar35 = (byte *******)FUN_0c689664((int)pppppppbVar8 * 4);
                pppppppbVar39 = pppppppbRam2013da2c;
                bVar48 = pppppppbRam2013da2c != (byte *******)0x0;
                pppppppbRam2013da2c = pppppppbVar35;
                if (bVar48) {
                  FUN_0c688864(pppppppbVar39,(int)pppppppbRam2013da30 << 2);
                }
                uVar31 = 0;
                pppppppbRam2013da30 = pppppppbStack_19c;
                *pppppppbRam2013da2c = (byte ******)0x0;
                if (pppppppbStack_19c == (byte *******)0x1) {
                  if (pppppppbRam2013da34 != (byte *******)0x0) {
                    pppppppbVar39 = (byte *******)pppppppbRam2013da34[1];
                    goto LAB_0c95e73e;
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013da2c + iVar5) = 0;
                    pppppppbVar35 = pppppppbRam2013da34;
                    iVar5 = iVar5 + 4;
                  } while ((int)pppppppbVar8 * 4 - iVar5 != 0);
                  if (pppppppbRam2013da34 != (byte *******)0x0) {
                    uVar31 = (int)pppppppbStack_19c - 1;
                    pppppppbVar39 = (byte *******)pppppppbRam2013da34[1];
                    if ((uVar31 & (uint)pppppppbStack_19c) != 0) {
                      if (pppppppbStack_19c <= pppppppbVar39) {
                        pppppppbVar39 =
                             (byte *******)
                             ((int)pppppppbVar39 -
                             (int)pppppppbStack_19c *
                             ((uint)pppppppbVar39 / (uint)pppppppbStack_19c));
                      }
                      pppppppbRam2013da2c[(int)pppppppbVar39] = (byte ******)0x2013da34;
                      pppppppbVar8 = (byte *******)*pppppppbVar35;
joined_r0x0c95d7b2:
                      if (pppppppbVar8 != (byte *******)0x0) {
                        do {
                          pppppppbVar29 = (byte *******)pppppppbVar8[1];
                          if (pppppppbStack_19c <= pppppppbVar29) {
                            pppppppbVar29 =
                                 (byte *******)
                                 ((int)pppppppbVar29 -
                                 (int)pppppppbStack_19c *
                                 ((uint)pppppppbVar29 / (uint)pppppppbStack_19c));
                          }
                          if (pppppppbVar29 != pppppppbVar39) {
                            if (pppppppbRam2013da2c[(int)pppppppbVar29] != (byte ******)0x0)
                            goto code_r0x0c95d7d2;
                            pppppppbRam2013da2c[(int)pppppppbVar29] = (byte ******)pppppppbVar35;
                          }
                          pppppppbVar27 = (byte *******)*pppppppbVar8;
                          pppppppbVar35 = pppppppbVar8;
                          pppppppbVar8 = pppppppbVar27;
                          pppppppbVar39 = pppppppbVar29;
                          if (pppppppbVar27 == (byte *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d678;
                    }
LAB_0c95e73e:
                    pppppppbVar8 = pppppppbRam2013da34;
                    pppppppbRam2013da2c[(uint)pppppppbVar39 & uVar31] = (byte ******)0x2013da34;
                    uVar14 = (uint)pppppppbVar39 & uVar31;
                    pppppppbVar39 = (byte *******)*pppppppbVar8;
                    while (pppppppbVar35 = pppppppbVar39, pppppppbVar35 != (byte *******)0x0) {
                      uVar30 = (uint)pppppppbVar35[1] & uVar31;
                      if (uVar30 != uVar14) {
                        if (pppppppbRam2013da2c[uVar30] == (byte ******)0x0) {
                          pppppppbRam2013da2c[uVar30] = (byte ******)pppppppbVar8;
                        }
                        else {
                          *pppppppbVar8 = *pppppppbVar35;
                          *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[uVar30];
                          *pppppppbRam2013da2c[uVar30] = (byte *****)pppppppbVar35;
                          pppppppbVar35 = pppppppbVar8;
                          uVar30 = uVar14;
                        }
                      }
                      uVar14 = uVar30;
                      pppppppbVar8 = pppppppbVar35;
                      pppppppbVar39 = (byte *******)*pppppppbVar35;
                    }
                  }
                }
              }
            }
          }
LAB_0c95d678:
          pppppppbVar35 = pppppppbRam2013da30;
          pppppppbVar29 = pppppppbRam2013da2c;
          if (((int)pppppppbRam2013da30 - 1U & (uint)pppppppbRam2013da30) == 0) {
            pppppppbVar42 = (byte *******)((uint)pppppppbVar42 & (int)pppppppbRam2013da30 - 1U);
LAB_0c95d6d4:
            pppppppbVar39 = (byte *******)((int)pppppppbVar42 << 2);
            goto LAB_0c95d26e;
          }
          if (pppppppbVar42 < pppppppbRam2013da30) goto LAB_0c95d6d4;
          iVar5 = (int)pppppppbVar42 -
                  (int)pppppppbRam2013da30 * ((uint)pppppppbVar42 / (uint)pppppppbRam2013da30);
          pppppppbVar39 = (byte *******)(iVar5 * 4);
          ppppppbVar51 = pppppppbRam2013da2c[iVar5];
          if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          pppppppbVar42 = pppppppbVar38;
          *pppppppbVar38 = (byte ******)pppppppbRam2013da34;
          pppppppbRam2013da34 = pppppppbVar42;
          *(undefined4 *)((int)pppppppbVar29 + (int)pppppppbVar39) = 0x2013da34;
          if (*pppppppbVar38 != (byte ******)0x0) {
            pppppppbVar39 = (byte *******)(*pppppppbVar38)[1];
            if (((uint)pppppppbVar35 & (int)pppppppbVar35 - 1U) == 0) {
              pppppppbVar39 = (byte *******)((uint)pppppppbVar39 & (int)pppppppbVar35 - 1U);
            }
            else if (pppppppbVar35 <= pppppppbVar39) {
              pppppppbVar39 =
                   (byte *******)
                   ((int)pppppppbVar39 -
                   (int)pppppppbVar35 * ((uint)pppppppbVar39 / (uint)pppppppbVar35));
            }
            pppppppbRam2013da2c[(int)pppppppbVar39] = (byte ******)pppppppbVar38;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
        if (pppppppbVar6 == &ppppppbStack_f8) goto LAB_0c95cfbe;
        pppppppbVar6 = pppppppbVar6 + 7;
        pppppppbVar42 = (byte *******)pppppppbVar6[-7];
        pppppppbVar35 = pppppppbRam2013da30;
      } while( true );
    }
    auStack_a8 = (undefined1  [4])*(byte ******)pbStack_bc;
    pppppppbStack_a4 = *(byte ********)(pbStack_bc + 4);
    ppppppbStack_a0 = *(byte *******)(pbStack_bc + 8);
    pppppppbVar38 = pppppppbVar6;
LAB_0c95c2b8:
    pppppppbStack_9c = pppppppbVar38;
    pppppppbStack_98 = pppppppbStack_b0;
    pppppbStack_94 = pppppbStack_ac;
    if (pppppbStack_ac == (byte *****)0x0) {
      pppppppbStack_d0 = (byte *******)&pppppppbStack_98;
      pppppppbStack_9c = (byte *******)&pppppppbStack_98;
    }
    else {
      pppppppbStack_b0[2] = (byte ******)&pppppppbStack_98;
      pppppppbStack_d0 = (byte *******)&pppppppbStack_98;
      pppppppbStack_b4 = pppppppbVar6;
      pppppppbStack_b0 = (byte *******)0x0;
      pppppbStack_ac = (byte *****)0x0;
    }
    bVar48 = ((uint)auStack_a8 & 1) == 0;
    bVar1 = auStack_a8[0];
    if (bVar48) {
      bVar1 = auStack_a8[0] >> 1;
    }
    pppppppbVar39 = pppppppbStack_a4;
    ppppppbVar16 = ppppppbStack_a0;
    if (bVar48) {
      pppppppbVar39 = (byte *******)(uint)bVar1;
      ppppppbVar16 = (byte ******)(auStack_a8 + 1);
    }
    pppppppbVar6 = pppppppbVar39;
    pppppppbVar38 = pppppppbVar39;
    ppppppbVar51 = ppppppbVar16;
    if ((byte *******)0x3 < pppppppbVar39) {
      ppppppbVar51 = (byte ******)
                     ((int)ppppppbVar16 + ((uint)(pppppppbVar39 + -1) & 0xfffffffc) + 4);
      ppppppbVar13 = ppppppbVar16;
      do {
        ppppppbVar43 = ppppppbVar13 + 1;
        pppppppbVar38 =
             (byte *******)
             (((int)*ppppppbVar13 * 0x5bd1e995 ^ (uint)((int)*ppppppbVar13 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ (int)pppppppbVar38 * 0x5bd1e995);
        ppppppbVar13 = ppppppbVar43;
      } while (ppppppbVar43 != ppppppbVar51);
      pppppppbVar6 = (byte *******)((uint)pppppppbVar39 & 3);
    }
    if (pppppppbVar6 == (byte *******)0x2) {
LAB_0c95c944:
      pppppppbVar38 =
           (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)ppppppbVar51 + 1) << 8);
LAB_0c95c338:
      pppppppbVar38 =
           (byte *******)(((uint)*(byte *)ppppppbVar51 ^ (uint)pppppppbVar38) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar6 == (byte *******)0x3) {
        pppppppbVar38 =
             (byte *******)((uint)pppppppbVar38 ^ (uint)*(byte *)((int)ppppppbVar51 + 2) << 0x10);
        goto LAB_0c95c944;
      }
      if (pppppppbVar6 == (byte *******)0x1) goto LAB_0c95c338;
    }
    pppppppbVar42 = (byte *******)pppppppbVar8[1];
    uVar31 = ((uint)pppppppbVar38 ^ (uint)pppppppbVar38 >> 0xd) * 0x5bd1e995;
    pppppppbVar6 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
    if (pppppppbVar42 == (byte *******)0x0) {
      uStack_c8 = 0;
    }
    else {
      pbVar18 = (byte *)((int)pppppppbVar42 + -1);
      pppppppbStack_cc = (byte *******)((uint)pppppppbVar42 & (uint)pbVar18);
      if ((byte *******)((uint)pppppppbVar42 & (uint)pbVar18) == (byte *******)0x0) {
        unaff_r10 = (byte *******)((uint)pppppppbVar6 & (uint)pbVar18);
      }
      else {
        unaff_r10 = pppppppbVar6;
        if (pppppppbVar42 <= pppppppbVar6) {
          unaff_r10 = (byte *******)
                      ((int)pppppppbVar6 -
                      (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42));
        }
      }
      uStack_c8 = (int)unaff_r10 << 2;
      if (((*pppppppbVar8)[(int)unaff_r10] != (byte *****)0x0) &&
         (ppppbVar36 = *(*pppppppbVar8)[(int)unaff_r10], ppppbVar36 != (byte ****)0x0)) {
        pppppppbStack_c0 = pppppppbVar8;
        do {
          pppppppbVar38 = (byte *******)ppppbVar36[1];
          pppppppbVar8 = pppppppbStack_c0;
          if (pppppppbVar6 == pppppppbVar38) {
LAB_0c95c3ae:
            uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
            ppppbVar37 = ppppbVar36 + 2;
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c95c3ba;
LAB_0c95c8c4:
            if (pppppppbVar39 == (byte *******)(uVar31 >> 1)) {
              if (pppppppbVar39 == (byte *******)0x0) goto LAB_0c95c472;
              pbVar9 = (byte *)((int)ppppppbVar16 + -1);
              ppppbVar26 = ppppbVar37;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar9 = pbVar9 + 1;
                if (*(byte *)ppppbVar26 != *pbVar9) break;
                if ((byte *)((int)ppppbVar37 + ((uVar31 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c95c472;
              }
            }
          }
          else {
            if (pppppppbStack_cc != (byte *******)0x0) {
              do {
                if (pppppppbVar42 <= pppppppbVar38) {
                  pppppppbVar38 =
                       (byte *******)
                       ((int)pppppppbVar38 -
                       (int)pppppppbVar42 * ((uint)pppppppbVar38 / (uint)pppppppbVar42));
                }
                if ((unaff_r10 != pppppppbVar38) ||
                   (ppppbVar36 = (byte ****)*ppppbVar36, ppppbVar36 == (byte ****)0x0))
                goto LAB_0c95c3dc;
                pppppppbVar38 = (byte *******)ppppbVar36[1];
              } while (pppppppbVar6 != pppppppbVar38);
              goto LAB_0c95c3ae;
            }
            do {
              if ((unaff_r10 != (byte *******)((uint)pppppppbVar38 & (uint)pbVar18)) ||
                 (ppppbVar36 = (byte ****)*ppppbVar36, ppppbVar36 == (byte ****)0x0))
              goto LAB_0c95c3dc;
              pppppppbVar38 = (byte *******)ppppbVar36[1];
            } while (pppppppbVar6 != pppppppbVar38);
            uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
            ppppbVar37 = ppppbVar36 + 2;
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c95c8c4;
LAB_0c95c3ba:
            if (((byte *******)ppppbVar37[1] == pppppppbVar39) &&
               (iVar5 = FUN_0c130b48(ppppbVar37[2],ppppppbVar16,pppppppbVar39),
               pppppppbVar8 = pppppppbStack_c0, iVar5 == 0)) goto LAB_0c95c472;
          }
          ppppbVar36 = (byte ****)*ppppbVar36;
          pppppppbVar8 = pppppppbStack_c0;
        } while (ppppbVar36 != (byte ****)0x0);
      }
    }
LAB_0c95c3dc:
    ppppppbVar13 = (byte ******)FUN_0c689664(0x20);
    auVar3 = auStack_a8;
    if (ppppppbVar13 + 2 != (byte ******)0x0) {
      ppppppbVar13[5] = (byte *****)pppppppbStack_9c;
      ppppppbVar13[6] = (byte *****)pppppppbStack_98;
      ppppppbVar13[7] = pppppbStack_94;
      auStack_a8 = (undefined1  [4])0x0;
      ppppppbVar13[2] = (byte *****)auVar3;
      ppppppbVar13[3] = (byte *****)pppppppbStack_a4;
      ppppppbVar13[4] = (byte *****)ppppppbStack_a0;
      pppppppbStack_a4 = (byte *******)0x0;
      ppppppbStack_a0 = (byte ******)0x0;
      unaff_r10 = pppppppbStack_98;
      if (pppppbStack_94 == (byte *****)0x0) {
        ppppppbVar13[5] = (byte *****)(ppppppbVar13 + 6);
      }
      else {
        pppppppbStack_98[2] = ppppppbVar13 + 6;
        pppppppbStack_9c = pppppppbStack_d0;
        pppppbStack_94 = (byte *****)0x0;
        pppppppbStack_98 = (byte *******)0x0;
      }
    }
    ppppppbVar51 = pppppppbVar8[4];
    fVar53 = (float)((int)pppppppbVar8[3] + 1);
    fVar52 = (float)pppppppbVar42 * (float)ppppppbVar51;
    ppppppbVar13[1] = (byte *****)pppppppbVar6;
    *ppppppbVar13 = (byte *****)0x0;
    if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52))) {
      if (pppppppbVar42 == (byte *******)0x0) {
        pppppppbVar38 = (byte *******)0x1;
        goto LAB_0c95c95c;
      }
      ppppppbVar51 = *pppppppbVar8;
    }
    else {
      pppppppbVar38 = (byte *******)((int)pppppppbVar42 * 2);
      if (pppppppbVar42 < (byte *******)0x3) {
        pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
      }
      else if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) != 0) {
        pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
      }
LAB_0c95c95c:
      fVar52 = (float)FPRoundInt(fVar53 / (float)ppppppbVar51,0x20,1,0);
      pppppppbVar39 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
      if (pppppppbVar39 < pppppppbVar38) {
        pppppppbVar39 = pppppppbVar38;
      }
      if (pppppppbVar39 == (byte *******)0x1) {
        pppppppbVar42 = (byte *******)pppppppbVar8[1];
        if ((byte *******)0x1 < pppppppbVar42) {
          pppppppbVar39 = (byte *******)0x2;
          goto LAB_0c95ca8c;
        }
        ppppppbVar16 = (byte ******)FUN_0c689664(8);
        ppppppbVar51 = *pppppppbVar8;
        *pppppppbVar8 = ppppppbVar16;
        if (ppppppbVar51 != (byte ******)0x0) {
          pppppppbVar39 = (byte *******)0x2;
LAB_0c95c9a4:
          FUN_0c688864(ppppppbVar51,(int)pppppppbVar8[1] << 2);
          ppppppbVar16 = *pppppppbVar8;
          goto LAB_0c95c9ae;
        }
        pppppppbVar39 = (byte *******)0x2;
        *ppppppbVar16 = (byte *****)0x0;
        pppppppbVar8[1] = (byte ******)0x2;
LAB_0c95c9c0:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar16 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)pppppppbVar39 * 4 == iVar5) break;
          ppppppbVar16 = *pppppppbVar8;
        }
        ppppppbVar51 = pppppppbVar8[2];
        if (ppppppbVar51 != (byte ******)0x0) {
          pbVar18 = (byte *)((int)pppppppbVar39 + -1);
          pppppppbVar42 = (byte *******)ppppppbVar51[1];
          if (((uint)pbVar18 & (uint)pppppppbVar39) == 0) {
LAB_0c95cca0:
            (*pppppppbVar8)[(uint)pppppppbVar42 & (uint)pbVar18] = (byte *****)(pppppppbVar8 + 2);
            uVar31 = (uint)pppppppbVar42 & (uint)pbVar18;
            ppppppbVar16 = (byte ******)*ppppppbVar51;
            while (ppppppbVar43 = ppppppbVar16, ppppppbVar43 != (byte ******)0x0) {
              uVar14 = (uint)ppppppbVar43[1] & (uint)pbVar18;
              if (uVar14 != uVar31) {
                if ((*pppppppbVar8)[uVar14] == (byte *****)0x0) {
                  (*pppppppbVar8)[uVar14] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar43;
                  *ppppppbVar43 = (byte *****)*(*pppppppbVar8)[uVar14];
                  *(*pppppppbVar8)[uVar14] = (byte ****)ppppppbVar43;
                  uVar14 = uVar31;
                  ppppppbVar43 = ppppppbVar51;
                }
              }
              uVar31 = uVar14;
              ppppppbVar51 = ppppppbVar43;
              ppppppbVar16 = (byte ******)*ppppppbVar43;
            }
          }
          else {
            if (pppppppbVar39 <= pppppppbVar42) {
              pppppppbVar42 =
                   (byte *******)
                   ((int)pppppppbVar42 -
                   (int)pppppppbVar39 * ((uint)pppppppbVar42 / (uint)pppppppbVar39));
            }
            (*pppppppbVar8)[(int)pppppppbVar42] = (byte *****)(pppppppbVar8 + 2);
            for (ppppppbVar16 = (byte ******)*ppppppbVar51; ppppppbVar16 != (byte ******)0x0;
                ppppppbVar16 = (byte ******)*ppppppbVar16) {
              pppppppbVar38 = (byte *******)ppppppbVar16[1];
              if (pppppppbVar39 <= pppppppbVar38) {
                pppppppbVar38 =
                     (byte *******)
                     ((int)pppppppbVar38 -
                     (int)pppppppbVar39 * ((uint)pppppppbVar38 / (uint)pppppppbVar39));
              }
              if (pppppppbVar38 != pppppppbVar42) {
                if ((*pppppppbVar8)[(int)pppppppbVar38] == (byte *****)0x0) {
                  (*pppppppbVar8)[(int)pppppppbVar38] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar16;
                  *ppppppbVar16 = (byte *****)*(*pppppppbVar8)[(int)pppppppbVar38];
                  *(*pppppppbVar8)[(int)pppppppbVar38] = (byte ****)ppppppbVar16;
                  pppppppbVar38 = pppppppbVar42;
                  ppppppbVar16 = ppppppbVar51;
                }
              }
              ppppppbVar51 = ppppppbVar16;
              pppppppbVar42 = pppppppbVar38;
            }
          }
        }
LAB_0c95ca52:
        pppppppbVar42 = (byte *******)pppppppbVar8[1];
LAB_0c95ca56:
        ppppppbVar51 = *pppppppbVar8;
        if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0) {
          pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar42 + -1));
        }
        else if (pppppppbVar42 <= pppppppbVar6) {
          uStack_c8 = ((int)pppppppbVar6 -
                      (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42)) * 4;
          goto LAB_0c95c45e;
        }
      }
      else {
        if (((uint)((int)pppppppbVar39 + -1) & (uint)pppppppbVar39) != 0) {
          pppppppbVar39 = (byte *******)FUN_0c14b6ec(pppppppbVar39);
        }
        pppppppbVar42 = (byte *******)pppppppbVar8[1];
        if (pppppppbVar42 < pppppppbVar39) {
          if ((byte *******)0x3fffffff < pppppppbVar39) goto LAB_0c95cddc;
          ppppppbVar16 = (byte ******)FUN_0c689664((int)pppppppbVar39 << 2);
          ppppppbVar51 = *pppppppbVar8;
          *pppppppbVar8 = ppppppbVar16;
          if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
          pbVar18 = (byte *)0x0;
          pppppppbVar8[1] = (byte ******)pppppppbVar39;
          *ppppppbVar16 = (byte *****)0x0;
          if (pppppppbVar39 != (byte *******)0x1) {
            ppppppbVar16 = *pppppppbVar8;
            goto LAB_0c95c9c0;
          }
          ppppppbVar51 = pppppppbVar8[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pppppppbVar42 = (byte *******)ppppppbVar51[1];
            goto LAB_0c95cca0;
          }
          goto LAB_0c95ca52;
        }
LAB_0c95ca8c:
        if (pppppppbVar42 <= pppppppbVar39) goto LAB_0c95ca56;
        fVar52 = (float)FPRoundInt((float)pppppppbVar8[3] / (float)pppppppbVar8[4],0x20,1,0);
        pppppppbVar38 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
        unaff_r10 = pppppppbVar39;
        if (((byte *******)0x2 < pppppppbVar42) &&
           (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0)) {
          if ((byte *******)0x1 < pppppppbVar38) {
            pppppppbVar38 =
                 (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar38 + -1)) & 0xff));
            if (pppppppbVar39 < pppppppbVar38) goto LAB_0c95cac0;
            goto LAB_0c95cac4;
          }
          if (pppppppbVar38 <= pppppppbVar39) goto LAB_0c95cd1e;
          unaff_r10 = (byte *******)0x1;
LAB_0c95cacc:
          ppppppbVar51 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
          ppppppbVar16 = *pppppppbVar8;
          *pppppppbVar8 = ppppppbVar51;
          if (ppppppbVar16 == (byte ******)0x0) {
            pppppppbVar8[1] = (byte ******)unaff_r10;
          }
          else {
            FUN_0c688864(ppppppbVar16,(int)pppppppbVar8[1] << 2);
            ppppppbVar51 = *pppppppbVar8;
            pppppppbVar8[1] = (byte ******)unaff_r10;
          }
          *ppppppbVar51 = (byte *****)0x0;
          if (unaff_r10 == (byte *******)0x1) {
            ppppppbVar51 = pppppppbVar8[2];
            if (ppppppbVar51 != (byte ******)0x0) {
              pbVar18 = (byte *)0x0;
              pppppppbVar39 = (byte *******)ppppppbVar51[1];
LAB_0c95cd6c:
              (*pppppppbVar8)[(uint)pppppppbVar39 & (uint)pbVar18] = (byte *****)(pppppppbVar8 + 2);
              uVar31 = (uint)pppppppbVar39 & (uint)pbVar18;
              ppppppbVar16 = (byte ******)*ppppppbVar51;
              while (ppppppbVar43 = ppppppbVar16, ppppppbVar43 != (byte ******)0x0) {
                uVar14 = (uint)ppppppbVar43[1] & (uint)pbVar18;
                if (uVar14 != uVar31) {
                  if ((*pppppppbVar8)[uVar14] == (byte *****)0x0) {
                    (*pppppppbVar8)[uVar14] = (byte *****)ppppppbVar51;
                  }
                  else {
                    *ppppppbVar51 = *ppppppbVar43;
                    *ppppppbVar43 = (byte *****)*(*pppppppbVar8)[uVar14];
                    *(*pppppppbVar8)[uVar14] = (byte ****)ppppppbVar43;
                    uVar14 = uVar31;
                    ppppppbVar43 = ppppppbVar51;
                  }
                }
                uVar31 = uVar14;
                ppppppbVar51 = ppppppbVar43;
                ppppppbVar16 = (byte ******)*ppppppbVar43;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar8 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r10 * 4 != iVar5);
            ppppppbVar51 = pppppppbVar8[2];
            if (ppppppbVar51 != (byte ******)0x0) {
              pbVar18 = (byte *)((int)unaff_r10 + -1);
              pppppppbVar39 = (byte *******)ppppppbVar51[1];
              if (((uint)pbVar18 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
              if (unaff_r10 <= pppppppbVar39) {
                pppppppbVar39 =
                     (byte *******)
                     ((int)pppppppbVar39 - (int)unaff_r10 * ((uint)pppppppbVar39 / (uint)unaff_r10))
                ;
              }
              (*pppppppbVar8)[(int)pppppppbVar39] = (byte *****)(pppppppbVar8 + 2);
              for (ppppppbVar16 = (byte ******)*ppppppbVar51; ppppppbVar16 != (byte ******)0x0;
                  ppppppbVar16 = (byte ******)*ppppppbVar16) {
                pppppppbVar42 = (byte *******)ppppppbVar16[1];
                if (unaff_r10 <= pppppppbVar42) {
                  pppppppbVar42 =
                       (byte *******)
                       ((int)pppppppbVar42 -
                       (int)unaff_r10 * ((uint)pppppppbVar42 / (uint)unaff_r10));
                }
                if (pppppppbVar42 != pppppppbVar39) {
                  if ((*pppppppbVar8)[(int)pppppppbVar42] == (byte *****)0x0) {
                    (*pppppppbVar8)[(int)pppppppbVar42] = (byte *****)ppppppbVar51;
                  }
                  else {
                    *ppppppbVar51 = *ppppppbVar16;
                    *ppppppbVar16 = (byte *****)*(*pppppppbVar8)[(int)pppppppbVar42];
                    *(*pppppppbVar8)[(int)pppppppbVar42] = (byte ****)ppppppbVar16;
                    pppppppbVar42 = pppppppbVar39;
                    ppppppbVar16 = ppppppbVar51;
                  }
                }
                ppppppbVar51 = ppppppbVar16;
                pppppppbVar39 = pppppppbVar42;
              }
            }
          }
          goto LAB_0c95ca52;
        }
        pppppppbVar38 = (byte *******)FUN_0c14b6ec();
        if (pppppppbVar39 < pppppppbVar38) {
LAB_0c95cac0:
          unaff_r10 = pppppppbVar38;
          if (pppppppbVar42 <= pppppppbVar38) goto LAB_0c95ca52;
LAB_0c95cac4:
          if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
          goto LAB_0c95cacc;
        }
LAB_0c95cd1e:
        if (pppppppbVar39 != (byte *******)0x0) goto LAB_0c95cac4;
        ppppppbVar51 = *pppppppbVar8;
        *pppppppbVar8 = (byte ******)0x0;
        if (ppppppbVar51 == (byte ******)0x0) {
          pppppppbVar8[1] = (byte ******)0x0;
          ppppppbVar51 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar51,(int)pppppppbVar8[1] << 2);
          ppppppbVar51 = *pppppppbVar8;
          pppppppbVar8[1] = (byte ******)0x0;
        }
        pppppppbVar42 = (byte *******)0x0;
      }
      uStack_c8 = (int)pppppppbVar6 << 2;
    }
LAB_0c95c45e:
    puVar19 = *(undefined4 **)((int)ppppppbVar51 + uStack_c8);
    if (puVar19 == (undefined4 *)0x0) {
      ppppppbVar16 = pppppppbVar8[2];
      pppppppbVar8[2] = ppppppbVar13;
      *ppppppbVar13 = (byte *****)ppppppbVar16;
      *(byte ********)((int)ppppppbVar51 + uStack_c8) = pppppppbVar8 + 2;
      if (*ppppppbVar13 != (byte *****)0x0) {
        pppppppbVar6 = (byte *******)(*ppppppbVar13)[1];
        if (((uint)pppppppbVar42 & (uint)((int)pppppppbVar42 + -1)) == 0) {
          pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar42 + -1));
        }
        else if (pppppppbVar42 <= pppppppbVar6) {
          pppppppbVar6 = (byte *******)
                         ((int)pppppppbVar6 -
                         (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42));
        }
        (*pppppppbVar8)[(int)pppppppbVar6] = (byte *****)ppppppbVar13;
      }
    }
    else {
      *ppppppbVar13 = (byte *****)*puVar19;
      *puVar19 = ppppppbVar13;
    }
    pppppppbVar8[3] = (byte ******)((int)pppppppbVar8[3] + 1);
LAB_0c95c472:
    if (pppppppbStack_98 != (byte *******)0x0) {
      FUN_0c95b4ac();
    }
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c688864(ppppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    if (pppppppbStack_b0 != (byte *******)0x0) {
      FUN_0c95b4ac();
    }
    pppppppbVar6 = (byte *******)pppppppbVar8[1];
    if ((*pbStack_bc & 1) == 0) {
LAB_0c95c694:
      pppppppbVar42 = (byte *******)(pbStack_bc + 1);
      pppbVar40 = (byte ***)(uint)(*pbStack_bc >> 1);
      pppbVar22 = pppbVar40;
      pppppppbVar39 = pppppppbVar42;
      if ((byte ***)0x3 < pppbVar40) goto LAB_0c95c4ac;
LAB_0c95c6a8:
      pppbVar33 = pppbVar40;
      pppbVar22 = pppbVar40;
      pppppppbVar39 = pppppppbVar42;
      if (pppbVar40 != (byte ***)0x2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
      pppbVar40 = (byte ***)((uint)pppbVar40 ^ (uint)*(byte *)((int)pppppppbVar42 + 1) << 8);
    }
    else {
LAB_0c95c49e:
      pppbVar40 = *(byte ****)(pbStack_bc + 4);
      pppppppbVar42 = *(byte ********)(pbStack_bc + 8);
      pppbVar22 = pppbVar40;
      pppppppbVar39 = pppppppbVar42;
      if (pppbVar40 < (byte ***)0x4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
      pppppppbVar42 = (byte *******)((int)pppppppbVar39 + ((uint)(pppbVar22 + -1) & 0xfffffffc) + 4)
      ;
      pppppppbVar38 = pppppppbVar39;
      pppbVar40 = pppbVar22;
      do {
        pppppppbVar35 = pppppppbVar38 + 1;
        pppbVar40 = (byte ***)
                    ((int)pppbVar40 * 0x5bd1e995 ^
                    ((int)*pppppppbVar38 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar38 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pppppppbVar38 = pppppppbVar35;
      } while (pppppppbVar35 != pppppppbVar42);
      pppbVar33 = (byte ***)((uint)pppbVar22 & 3);
      if ((byte ***)((uint)pppbVar22 & 3) == (byte ***)0x2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
      if (pppbVar33 == (byte ***)0x3) {
        pppbVar40 = (byte ***)
                    ((uint)pppbVar40 ^ (uint)*(byte *)((int)pppppppbVar42 + 2) << 0x10 ^
                    (uint)*(byte *)((int)pppppppbVar42 + 1) << 8);
      }
      else if (pppbVar33 != (byte ***)0x1) goto LAB_0c95c4f8;
    }
    pppbVar40 = (byte ***)(((uint)*(byte *)pppppppbVar42 ^ (uint)pppbVar40) * 0x5bd1e995);
LAB_0c95c4f8:
    if (pppppppbVar6 != (byte *******)0x0) {
      uVar31 = ((uint)pppbVar40 ^ (uint)pppbVar40 >> 0xd) * 0x5bd1e995;
      pbVar18 = (byte *)((int)pppppppbVar6 + -1);
      pbStack_bc = (byte *)((uint)pbVar18 & (uint)pppppppbVar6);
      pppppppbVar42 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
      if (pbStack_bc == (byte *)0x0) {
        pppppppbVar38 = (byte *******)((uint)pppppppbVar42 & (uint)pbVar18);
      }
      else {
        pppppppbVar38 = pppppppbVar42;
        if (pppppppbVar6 <= pppppppbVar42) {
          pppppppbVar38 =
               (byte *******)
               ((int)pppppppbVar42 - (int)pppppppbVar6 * ((uint)pppppppbVar42 / (uint)pppppppbVar6))
          ;
        }
      }
      if ((*pppppppbVar8)[(int)pppppppbVar38] != (byte *****)0x0) {
        for (ppppbVar36 = *(*pppppppbVar8)[(int)pppppppbVar38]; ppppbVar36 != (byte ****)0x0;
            ppppbVar36 = (byte ****)*ppppbVar36) {
          pppppppbVar8 = (byte *******)ppppbVar36[1];
          if (pppppppbVar42 == pppppppbVar8) {
LAB_0c95c55a:
            uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
            ppppbVar37 = ppppbVar36 + 2;
            if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
            if (pppbVar22 == (byte ***)(uVar31 >> 1)) {
              if (pppbVar22 == (byte ***)0x0) goto LAB_0c95c712;
              pbVar9 = (byte *)((int)pppppppbVar39 + -1);
              ppppbVar26 = ppppbVar37;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar9 = pbVar9 + 1;
                if (*(byte *)ppppbVar26 != *pbVar9) break;
                if ((byte *)((int)ppppbVar37 + ((uVar31 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c95c712;
              }
            }
          }
          else {
            if (pbStack_bc != (byte *)0x0) {
              do {
                if (pppppppbVar6 <= pppppppbVar8) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar8 -
                                 (int)pppppppbVar6 * ((uint)pppppppbVar8 / (uint)pppppppbVar6));
                }
                if (pppppppbVar38 != pppppppbVar8) {
                  return;
                }
                ppppbVar36 = (byte ****)*ppppbVar36;
                if (ppppbVar36 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar8 = (byte *******)ppppbVar36[1];
              } while (pppppppbVar42 != pppppppbVar8);
              goto LAB_0c95c55a;
            }
            do {
              if (pppppppbVar38 != (byte *******)((uint)pppppppbVar8 & (uint)pbVar18)) {
                return;
              }
              ppppbVar36 = (byte ****)*ppppbVar36;
              if (ppppbVar36 == (byte ****)0x0) {
                return;
              }
              pppppppbVar8 = (byte *******)ppppbVar36[1];
            } while (pppppppbVar8 != pppppppbVar42);
            uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
            ppppbVar37 = ppppbVar36 + 2;
            if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
            if ((ppppbVar37[1] == pppbVar22) &&
               (pppppppbStack_c0 = pppppppbVar39,
               iVar5 = FUN_0c130b48(ppppbVar37[2],pppppppbVar39,pppbVar22),
               pppppppbVar39 = pppppppbStack_c0, iVar5 == 0)) {
LAB_0c95c712:
              piVar10 = *(int **)(iStack_c4 + 8);
              if (piVar10 == (int *)0x0) {
                return;
              }
              ppppbVar36 = ppppbVar36 + 6;
              do {
                ppppbVar32 = (byte ****)ppppbVar37[4];
                ppppbVar34 = ppppbVar36;
                ppppbVar26 = ppppbVar36;
                if (ppppbVar32 != (byte ****)0x0) {
                  pppbVar40 = ppppbVar32[4];
                  do {
                    ppppbVar34 = ppppbVar32;
                    if (piVar10[2] < (int)pppbVar40) {
                      ppppbVar21 = (byte ****)*ppppbVar32;
                      ppppbVar26 = ppppbVar32;
                    }
                    else {
                      if (piVar10[2] <= (int)pppbVar40) {
                        if (*ppppbVar26 != (byte ***)0x0) goto LAB_0c95c830;
                        break;
                      }
                      ppppbVar21 = (byte ****)ppppbVar32[1];
                      ppppbVar26 = ppppbVar32 + 1;
                    }
                    if (ppppbVar21 == (byte ****)0x0) break;
                    pppbVar40 = ppppbVar21[4];
                    ppppbVar32 = ppppbVar21;
                  } while( true );
                }
                pppbVar40 = (byte ***)FUN_0c689664(0x14);
                ppbVar11 = (byte **)piVar10[2];
                *pppbVar40 = (byte **)0x0;
                pppbVar40[1] = (byte **)0x0;
                pppbVar40[4] = ppbVar11;
                pppbVar40[2] = (byte **)ppppbVar34;
                *ppppbVar26 = pppbVar40;
                pppbVar22 = (byte ***)*ppppbVar37[3];
                if (pppbVar22 != (byte ***)0x0) {
                  ppppbVar37[3] = pppbVar22;
                  pppbVar40 = *ppppbVar26;
                }
                pppbVar33 = ppppbVar37[4];
                bVar48 = pppbVar33 == pppbVar40;
                if (bVar48) {
                  pppbVar22 = (byte ***)0x1;
                }
                uVar17 = SUB41(pppbVar22,0);
                if (!bVar48) {
                  uVar17 = 0;
                }
                *(undefined1 *)(pppbVar40 + 3) = uVar17;
                if (!bVar48) {
                  do {
                    pppbVar22 = (byte ***)pppbVar40[2];
                    if (*(char *)(pppbVar22 + 3) != '\0') break;
                    pppbVar23 = (byte ***)pppbVar22[2];
                    pppbVar7 = (byte ***)*pppbVar23;
                    if (pppbVar22 == pppbVar7) {
                      pppbVar7 = (byte ***)pppbVar23[1];
                      if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                        if ((byte ***)*pppbVar22 != pppbVar40) {
                          pppbVar40 = (byte ***)pppbVar22[1];
                          ppbVar11 = *pppbVar40;
                          pppbVar22[1] = ppbVar11;
                          if (ppbVar11 != (byte **)0x0) {
                            ppbVar11[2] = (byte *)pppbVar22;
                            pppbVar23 = (byte ***)pppbVar22[2];
                          }
                          pppbVar40[2] = (byte **)pppbVar23;
                          pppbVar33 = (byte ***)*pppbVar23;
                          if (pppbVar22 == pppbVar33) {
                            *pppbVar23 = (byte **)pppbVar40;
                          }
                          if (pppbVar22 != pppbVar33) {
                            pppbVar23[1] = (byte **)pppbVar40;
                          }
                          *pppbVar40 = (byte **)pppbVar22;
                          pppbVar22[2] = (byte **)pppbVar40;
                          pppbVar23 = (byte ***)pppbVar40[2];
                          pppbVar22 = pppbVar40;
                        }
                        *(undefined1 *)(pppbVar22 + 3) = 1;
                        ppbVar12 = *pppbVar23;
                        *(byte *)(pppbVar23 + 3) = 0;
                        ppbVar11 = (byte **)ppbVar12[1];
                        *pppbVar23 = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar23;
                        }
                        ppbVar11 = pppbVar23[2];
                        ppbVar12[2] = (byte *)ppbVar11;
                        pppbVar40 = (byte ***)*ppbVar11;
                        if (pppbVar40 == pppbVar23) {
                          *ppbVar11 = (byte *)ppbVar12;
                        }
                        if (pppbVar40 != pppbVar23) {
                          ppbVar11[1] = (byte *)ppbVar12;
                        }
                        ppbVar12[1] = (byte *)pppbVar23;
                        pppbVar23[2] = ppbVar12;
                        break;
                      }
                    }
                    else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar22 == pppbVar40) {
                        ppbVar11 = pppbVar40[1];
                        *pppbVar22 = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar22;
                          pppbVar23 = (byte ***)pppbVar22[2];
                        }
                        pppbVar40[2] = (byte **)pppbVar23;
                        pppbVar33 = (byte ***)*pppbVar23;
                        if (pppbVar22 == pppbVar33) {
                          *pppbVar23 = (byte **)pppbVar40;
                        }
                        if (pppbVar22 != pppbVar33) {
                          pppbVar23[1] = (byte **)pppbVar40;
                        }
                        pppbVar40[1] = (byte **)pppbVar22;
                        pppbVar22[2] = (byte **)pppbVar40;
                        pppbVar23 = (byte ***)pppbVar40[2];
                        pppbVar22 = pppbVar40;
                      }
                      *(undefined1 *)(pppbVar22 + 3) = 1;
                      ppbVar12 = pppbVar23[1];
                      *(byte *)(pppbVar23 + 3) = 0;
                      ppbVar11 = (byte **)*ppbVar12;
                      pppbVar23[1] = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar23;
                      }
                      ppbVar11 = pppbVar23[2];
                      ppbVar12[2] = (byte *)ppbVar11;
                      pppbVar40 = (byte ***)*ppbVar11;
                      if (pppbVar40 == pppbVar23) {
                        *ppbVar11 = (byte *)ppbVar12;
                      }
                      if (pppbVar40 != pppbVar23) {
                        ppbVar11[1] = (byte *)ppbVar12;
                      }
                      *ppbVar12 = (byte *)pppbVar23;
                      pppbVar23[2] = ppbVar12;
                      ppppbVar37[5] = (byte ***)((int)ppppbVar37[5] + 1);
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(pppbVar22 + 3) = 1;
                    *(bool *)(pppbVar23 + 3) = pppbVar33 == pppbVar23;
                    *(undefined1 *)(pppbVar7 + 3) = 1;
                    pppbVar40 = pppbVar23;
                  } while (pppbVar33 != pppbVar23);
                }
                ppppbVar37[5] = (byte ***)((int)ppppbVar37[5] + 1);
LAB_0c95c830:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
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
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar38 = pppppppbVar39;
LAB_0c95b6f4:
  pppppppbStack_34 = pppppppbVar38;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar39;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar48 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar48) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar6 = pppppppbStack_3c;
  pppppppbVar29 = pppppppbStack_38;
  if (bVar48) {
    pppppppbVar6 = (byte *******)(uint)bVar1;
    pppppppbVar29 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar8 = pppppppbVar6;
  pppppppbVar39 = pppppppbVar6;
  pppppppbVar42 = pppppppbVar29;
  if ((byte *******)0x3 < pppppppbVar6) {
    pppppppbVar42 =
         (byte *******)((int)pppppppbVar29 + ((uint)(pppppppbVar6 + -1) & 0xfffffffc) + 4);
    pppppppbVar8 = pppppppbVar29;
    do {
      pppppppbVar38 = pppppppbVar8 + 1;
      pppppppbVar39 =
           (byte *******)
           (((int)*pppppppbVar8 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar8 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar39 * 0x5bd1e995);
      pppppppbVar8 = pppppppbVar38;
    } while (pppppppbVar38 != pppppppbVar42);
    pppppppbVar8 = (byte *******)((uint)pppppppbVar6 & 3);
  }
  if (pppppppbVar8 == (byte *******)0x2) {
LAB_0c95bd80:
    pppppppbVar39 =
         (byte *******)((uint)pppppppbVar39 ^ (uint)*(byte *)((int)pppppppbVar42 + 1) << 8);
LAB_0c95b774:
    pppppppbVar8 = (byte *******)((uint)*(byte *)pppppppbVar42 ^ (uint)pppppppbVar39);
    pppppppbVar39 = (byte *******)((int)pppppppbVar8 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar8 == (byte *******)0x3) {
      pppppppbVar39 =
           (byte *******)((uint)pppppppbVar39 ^ (uint)*(byte *)((int)pppppppbVar42 + 2) << 0x10);
      goto LAB_0c95bd80;
    }
    if (pppppppbVar8 == (byte *******)0x1) goto LAB_0c95b774;
  }
  pppppppbVar42 = (byte *******)param_3[1];
  uVar31 = ((uint)pppppppbVar39 ^ (uint)pppppppbVar39 >> 0xd) * 0x5bd1e995;
  pppppppbVar39 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
  if (pppppppbVar42 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar18 = (byte *)((int)pppppppbVar42 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar42 & (uint)pbVar18);
    if ((byte *******)((uint)pppppppbVar42 & (uint)pbVar18) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar39 & (uint)pbVar18);
    }
    else {
      unaff_r10 = pppppppbVar39;
      if (pppppppbVar42 <= pppppppbVar39) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar39 -
                    (int)pppppppbVar42 * ((uint)pppppppbVar39 / (uint)pppppppbVar42));
      }
    }
    pppppppbVar8 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar8;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar36 = *(*param_3)[(int)unaff_r10], ppppbVar36 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar38 = (byte *******)ppppbVar36[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar39 == pppppppbVar38) {
LAB_0c95b7ea:
          uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
          ppppbVar37 = ppppbVar36 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c95b7f6;
LAB_0c95bd00:
          if (pppppppbVar6 == (byte *******)(uVar31 >> 1)) {
            if (pppppppbVar6 == (byte *******)0x0) goto LAB_0c95b8ae;
            pbVar9 = (byte *)((int)pppppppbVar29 + -1);
            ppppbVar26 = ppppbVar37;
            while( true ) {
              ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
              pbVar9 = pbVar9 + 1;
              pppppppbVar8 = (byte *******)(uint)*pbVar9;
              if ((byte *******)(uint)*(byte *)ppppbVar26 != pppppppbVar8) break;
              if ((byte *)((int)ppppbVar37 + ((uVar31 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
              goto LAB_0c95b8ae;
            }
          }
        }
        else {
          pppppppbVar8 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar42 <= pppppppbVar38) {
                pppppppbVar8 = (byte *******)((uint)pppppppbVar38 / (uint)pppppppbVar42);
                pppppppbVar38 =
                     (byte *******)((int)pppppppbVar38 - (int)pppppppbVar42 * (int)pppppppbVar8);
              }
              if ((unaff_r10 != pppppppbVar38) ||
                 (ppppbVar36 = (byte ****)*ppppbVar36, ppppbVar36 == (byte ****)0x0))
              goto LAB_0c95b818;
              pppppppbVar38 = (byte *******)ppppbVar36[1];
            } while (pppppppbVar39 != pppppppbVar38);
            goto LAB_0c95b7ea;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar38 & (uint)pbVar18)) ||
               (ppppbVar36 = (byte ****)*ppppbVar36, ppppbVar36 == (byte ****)0x0))
            goto LAB_0c95b818;
            pppppppbVar38 = (byte *******)ppppbVar36[1];
          } while (pppppppbVar39 != pppppppbVar38);
          uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
          ppppbVar37 = ppppbVar36 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c95bd00;
LAB_0c95b7f6:
          if (((byte *******)ppppbVar37[1] == pppppppbVar6) &&
             (pppppppbVar8 = pppppppbVar6, iVar5 = FUN_0c130b48(ppppbVar37[2],pppppppbVar29),
             param_3 = pppppppbStack_58, iVar5 == 0)) goto LAB_0c95b8ae;
        }
        ppppbVar36 = (byte ****)*ppppbVar36;
        param_3 = pppppppbStack_58;
      } while (ppppbVar36 != (byte ****)0x0);
    }
  }
LAB_0c95b818:
  pppppppbVar35 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar6 = pppppppbStack_38;
  auVar3 = auStack_40;
  if (pppppppbVar35 + 2 != (byte *******)0x0) {
    pppppppbVar35[5] = (byte ******)pppppppbStack_34;
    pppppppbVar35[6] = (byte ******)pppppppbStack_30;
    pppppppbVar35[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar35[2] = (byte ******)auVar3;
    pppppppbVar35[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar35[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar35[5] = (byte ******)(pppppppbVar35 + 6);
      pppppppbVar8 = pppppppbVar35 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar35 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar8 = pppppppbVar6;
    }
  }
  ppppppbVar51 = param_3[4];
  fVar53 = (float)((int)param_3[3] + 1);
  fVar52 = (float)pppppppbVar42 * (float)ppppppbVar51;
  pppppppbVar35[1] = (byte ******)pppppppbVar39;
  *pppppppbVar35 = (byte ******)0x0;
  if (fVar53 == fVar52 || fVar53 < fVar52 != (NAN(fVar53) || NAN(fVar52))) {
    if (pppppppbVar42 == (byte *******)0x0) {
      pppppppbVar38 = (byte *******)0x1;
      goto LAB_0c95bd98;
    }
    ppppppbVar51 = *param_3;
  }
  else {
    pppppppbVar38 = (byte *******)((int)pppppppbVar42 * 2);
    if (pppppppbVar42 < (byte *******)0x3) {
      pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
    }
    else if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) != 0) {
      pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
    }
LAB_0c95bd98:
    fVar52 = (float)FPRoundInt(fVar53 / (float)ppppppbVar51,0x20,1,0);
    pppppppbVar6 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
    if (pppppppbVar6 < pppppppbVar38) {
      pppppppbVar6 = pppppppbVar38;
    }
    if (pppppppbVar6 == (byte *******)0x1) {
      pppppppbVar42 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar42) {
        pppppppbVar6 = (byte *******)0x2;
        goto LAB_0c95bec8;
      }
      ppppppbVar13 = (byte ******)FUN_0c689664(8);
      ppppppbVar51 = *param_3;
      *param_3 = ppppppbVar13;
      if (ppppppbVar51 != (byte ******)0x0) {
        pppppppbVar6 = (byte *******)0x2;
LAB_0c95bde0:
        FUN_0c688864(ppppppbVar51,(int)param_3[1] << 2);
        ppppppbVar13 = *param_3;
        goto LAB_0c95bdea;
      }
      pppppppbVar6 = (byte *******)0x2;
      *ppppppbVar13 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c95bdfc:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar13 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)pppppppbVar6 * 4 == iVar5) break;
        ppppppbVar13 = *param_3;
      }
      ppppppbVar51 = param_3[2];
      if (ppppppbVar51 != (byte ******)0x0) {
        pbVar18 = (byte *)((int)pppppppbVar6 + -1);
        pppppppbVar42 = (byte *******)ppppppbVar51[1];
        if (((uint)pbVar18 & (uint)pppppppbVar6) == 0) {
LAB_0c95c0dc:
          (*param_3)[(uint)pppppppbVar42 & (uint)pbVar18] = (byte *****)(param_3 + 2);
          uVar31 = (uint)pppppppbVar42 & (uint)pbVar18;
          ppppppbVar13 = (byte ******)*ppppppbVar51;
          while (ppppppbVar16 = ppppppbVar13, ppppppbVar16 != (byte ******)0x0) {
            uVar14 = (uint)ppppppbVar16[1] & (uint)pbVar18;
            if (uVar14 != uVar31) {
              if ((*param_3)[uVar14] == (byte *****)0x0) {
                (*param_3)[uVar14] = (byte *****)ppppppbVar51;
              }
              else {
                *ppppppbVar51 = *ppppppbVar16;
                *ppppppbVar16 = (byte *****)*(*param_3)[uVar14];
                *(*param_3)[uVar14] = (byte ****)ppppppbVar16;
                uVar14 = uVar31;
                ppppppbVar16 = ppppppbVar51;
              }
            }
            uVar31 = uVar14;
            ppppppbVar51 = ppppppbVar16;
            ppppppbVar13 = (byte ******)*ppppppbVar16;
          }
        }
        else {
          if (pppppppbVar6 <= pppppppbVar42) {
            pppppppbVar42 =
                 (byte *******)
                 ((int)pppppppbVar42 -
                 (int)pppppppbVar6 * ((uint)pppppppbVar42 / (uint)pppppppbVar6));
          }
          (*param_3)[(int)pppppppbVar42] = (byte *****)(param_3 + 2);
          for (ppppppbVar13 = (byte ******)*ppppppbVar51; ppppppbVar13 != (byte ******)0x0;
              ppppppbVar13 = (byte ******)*ppppppbVar13) {
            pppppppbVar8 = (byte *******)ppppppbVar13[1];
            if (pppppppbVar6 <= pppppppbVar8) {
              pppppppbVar8 = (byte *******)
                             ((int)pppppppbVar8 -
                             (int)pppppppbVar6 * ((uint)pppppppbVar8 / (uint)pppppppbVar6));
            }
            if (pppppppbVar8 != pppppppbVar42) {
              if ((*param_3)[(int)pppppppbVar8] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar8] = (byte *****)ppppppbVar51;
              }
              else {
                *ppppppbVar51 = *ppppppbVar13;
                *ppppppbVar13 = (byte *****)*(*param_3)[(int)pppppppbVar8];
                *(*param_3)[(int)pppppppbVar8] = (byte ****)ppppppbVar13;
                pppppppbVar8 = pppppppbVar42;
                ppppppbVar13 = ppppppbVar51;
              }
            }
            ppppppbVar51 = ppppppbVar13;
            pppppppbVar42 = pppppppbVar8;
          }
        }
      }
LAB_0c95be8e:
      pppppppbVar42 = (byte *******)param_3[1];
LAB_0c95be92:
      ppppppbVar51 = *param_3;
      if (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0) {
        pppppppbVar39 = (byte *******)((uint)pppppppbVar39 & (uint)((int)pppppppbVar42 + -1));
      }
      else if (pppppppbVar42 <= pppppppbVar39) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar39 - (int)pppppppbVar42 * ((uint)pppppppbVar39 / (uint)pppppppbVar42)
              ) * 4);
        goto LAB_0c95b89a;
      }
    }
    else {
      if (((uint)((int)pppppppbVar6 + -1) & (uint)pppppppbVar6) != 0) {
        pppppppbVar6 = (byte *******)FUN_0c14b6ec(pppppppbVar6);
      }
      pppppppbVar42 = (byte *******)param_3[1];
      if (pppppppbVar42 < pppppppbVar6) {
        if ((byte *******)0x3fffffff < pppppppbVar6) goto LAB_0c95c218;
        ppppppbVar13 = (byte ******)FUN_0c689664((int)pppppppbVar6 << 2);
        ppppppbVar51 = *param_3;
        *param_3 = ppppppbVar13;
        if (ppppppbVar51 != (byte ******)0x0) goto LAB_0c95bde0;
LAB_0c95bdea:
        pbVar18 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar6;
        *ppppppbVar13 = (byte *****)0x0;
        if (pppppppbVar6 != (byte *******)0x1) {
          ppppppbVar13 = *param_3;
          goto LAB_0c95bdfc;
        }
        ppppppbVar51 = param_3[2];
        if (ppppppbVar51 != (byte ******)0x0) {
          pppppppbVar42 = (byte *******)ppppppbVar51[1];
          goto LAB_0c95c0dc;
        }
        goto LAB_0c95be8e;
      }
LAB_0c95bec8:
      if (pppppppbVar42 <= pppppppbVar6) goto LAB_0c95be92;
      fVar52 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar38 = (byte *******)((uint)(0.0 < fVar52) * (int)fVar52);
      unaff_r10 = pppppppbVar6;
      if (((byte *******)0x2 < pppppppbVar42) &&
         (((uint)((int)pppppppbVar42 + -1) & (uint)pppppppbVar42) == 0)) {
        if ((byte *******)0x1 < pppppppbVar38) {
          pppppppbVar38 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar38 + -1)) & 0xff));
          if (pppppppbVar6 < pppppppbVar38) goto LAB_0c95befc;
          goto LAB_0c95bf00;
        }
        if (pppppppbVar38 <= pppppppbVar6) goto LAB_0c95c15a;
        unaff_r10 = (byte *******)0x1;
LAB_0c95bf08:
        ppppppbVar51 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar13 = *param_3;
        *param_3 = ppppppbVar51;
        if (ppppppbVar13 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar13,(int)param_3[1] << 2);
          ppppppbVar51 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar51 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar51 = param_3[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pbVar18 = (byte *)0x0;
            pppppppbVar6 = (byte *******)ppppppbVar51[1];
LAB_0c95c1a8:
            (*param_3)[(uint)pppppppbVar6 & (uint)pbVar18] = (byte *****)(param_3 + 2);
            uVar31 = (uint)pppppppbVar6 & (uint)pbVar18;
            ppppppbVar13 = (byte ******)*ppppppbVar51;
            while (ppppppbVar16 = ppppppbVar13, ppppppbVar16 != (byte ******)0x0) {
              uVar14 = (uint)ppppppbVar16[1] & (uint)pbVar18;
              if (uVar14 != uVar31) {
                if ((*param_3)[uVar14] == (byte *****)0x0) {
                  (*param_3)[uVar14] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar16;
                  *ppppppbVar16 = (byte *****)*(*param_3)[uVar14];
                  *(*param_3)[uVar14] = (byte ****)ppppppbVar16;
                  uVar14 = uVar31;
                  ppppppbVar16 = ppppppbVar51;
                }
              }
              uVar31 = uVar14;
              ppppppbVar51 = ppppppbVar16;
              ppppppbVar13 = (byte ******)*ppppppbVar16;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r10 * 4 != iVar5);
          ppppppbVar51 = param_3[2];
          if (ppppppbVar51 != (byte ******)0x0) {
            pbVar18 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar6 = (byte *******)ppppppbVar51[1];
            if (((uint)pbVar18 & (uint)unaff_r10) == 0) goto LAB_0c95c1a8;
            if (unaff_r10 <= pppppppbVar6) {
              pppppppbVar6 = (byte *******)
                             ((int)pppppppbVar6 -
                             (int)unaff_r10 * ((uint)pppppppbVar6 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar6] = (byte *****)(param_3 + 2);
            for (ppppppbVar13 = (byte ******)*ppppppbVar51; ppppppbVar13 != (byte ******)0x0;
                ppppppbVar13 = (byte ******)*ppppppbVar13) {
              pppppppbVar42 = (byte *******)ppppppbVar13[1];
              if (unaff_r10 <= pppppppbVar42) {
                pppppppbVar42 =
                     (byte *******)
                     ((int)pppppppbVar42 - (int)unaff_r10 * ((uint)pppppppbVar42 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar42 != pppppppbVar6) {
                if ((*param_3)[(int)pppppppbVar42] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar42] = (byte *****)ppppppbVar51;
                }
                else {
                  *ppppppbVar51 = *ppppppbVar13;
                  *ppppppbVar13 = (byte *****)*(*param_3)[(int)pppppppbVar42];
                  *(*param_3)[(int)pppppppbVar42] = (byte ****)ppppppbVar13;
                  pppppppbVar42 = pppppppbVar6;
                  ppppppbVar13 = ppppppbVar51;
                }
              }
              ppppppbVar51 = ppppppbVar13;
              pppppppbVar6 = pppppppbVar42;
            }
          }
        }
        goto LAB_0c95be8e;
      }
      pppppppbVar38 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar6 < pppppppbVar38) {
LAB_0c95befc:
        unaff_r10 = pppppppbVar38;
        if (pppppppbVar42 <= pppppppbVar38) goto LAB_0c95be8e;
LAB_0c95bf00:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c95c218;
        goto LAB_0c95bf08;
      }
LAB_0c95c15a:
      if (pppppppbVar6 != (byte *******)0x0) goto LAB_0c95bf00;
      ppppppbVar51 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar51 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar51 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar51,(int)param_3[1] << 2);
        ppppppbVar51 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar42 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar39 << 2);
  }
LAB_0c95b89a:
  puVar19 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar51);
  if (puVar19 == (undefined4 *)0x0) {
    ppppppbVar13 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar35;
    *pppppppbVar35 = ppppppbVar13;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar51) = param_3 + 2;
    if (*pppppppbVar35 != (byte ******)0x0) {
      pppppppbVar6 = (byte *******)(*pppppppbVar35)[1];
      if (((uint)pppppppbVar42 & (uint)((int)pppppppbVar42 + -1)) == 0) {
        pppppppbVar6 = (byte *******)((uint)pppppppbVar6 & (uint)((int)pppppppbVar42 + -1));
      }
      else if (pppppppbVar42 <= pppppppbVar6) {
        pppppppbVar6 = (byte *******)
                       ((int)pppppppbVar6 -
                       (int)pppppppbVar42 * ((uint)pppppppbVar6 / (uint)pppppppbVar42));
      }
      (*param_3)[(int)pppppppbVar6] = (byte *****)pppppppbVar35;
    }
  }
  else {
    *pppppppbVar35 = (byte ******)*puVar19;
    *puVar19 = pppppppbVar35;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c95b8ae:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c95b4ac();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c95b4ac();
  }
  pppppppbVar38 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c95bad0:
    pppppppbVar39 = (byte *******)(pbStack_54 + 1);
    pppbVar40 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar22 = pppbVar40;
    pppppppbVar6 = pppppppbVar39;
    if ((byte ***)0x3 < pppbVar40) goto LAB_0c95b8e8;
LAB_0c95bae4:
    pppbVar33 = pppbVar40;
    pppbVar22 = pppbVar40;
    pppppppbVar6 = pppppppbVar39;
    if (pppbVar40 != (byte ***)0x2) goto LAB_0c95b920;
LAB_0c95baf0:
    pppbVar40 = (byte ***)((uint)pppbVar40 ^ (uint)*(byte *)((int)pppppppbVar39 + 1) << 8);
  }
  else {
LAB_0c95b8da:
    pppbVar40 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar39 = *(byte ********)(pbStack_54 + 8);
    pppbVar22 = pppbVar40;
    pppppppbVar6 = pppppppbVar39;
    if (pppbVar40 < (byte ***)0x4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pppppppbVar39 = (byte *******)((int)pppppppbVar6 + ((uint)(pppbVar22 + -1) & 0xfffffffc) + 4);
    pppppppbVar42 = pppppppbVar6;
    pppbVar40 = pppbVar22;
    do {
      pppppppbVar8 = pppppppbVar42 + 1;
      pppbVar40 = (byte ***)
                  ((int)pppbVar40 * 0x5bd1e995 ^
                  ((int)*pppppppbVar42 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar42 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar42 = pppppppbVar8;
    } while (pppppppbVar8 != pppppppbVar39);
    pppbVar33 = (byte ***)((uint)pppbVar22 & 3);
    if ((byte ***)((uint)pppbVar22 & 3) == (byte ***)0x2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (pppbVar33 == (byte ***)0x3) {
      pppbVar40 = (byte ***)
                  ((uint)pppbVar40 ^ (uint)*(byte *)((int)pppppppbVar39 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar39 + 1) << 8);
    }
    else if (pppbVar33 != (byte ***)0x1) goto LAB_0c95b934;
  }
  pppbVar40 = (byte ***)(((uint)*(byte *)pppppppbVar39 ^ (uint)pppbVar40) * 0x5bd1e995);
LAB_0c95b934:
  if (pppppppbVar38 != (byte *******)0x0) {
    uVar31 = ((uint)pppbVar40 ^ (uint)pppbVar40 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)((int)pppppppbVar38 + -1);
    pbStack_54 = (byte *)((uint)pbVar18 & (uint)pppppppbVar38);
    pppppppbVar39 = (byte *******)(uVar31 ^ uVar31 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar42 = (byte *******)((uint)pppppppbVar39 & (uint)pbVar18);
    }
    else {
      pppppppbVar42 = pppppppbVar39;
      if (pppppppbVar38 <= pppppppbVar39) {
        pppppppbVar42 =
             (byte *******)
             ((int)pppppppbVar39 - (int)pppppppbVar38 * ((uint)pppppppbVar39 / (uint)pppppppbVar38))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar42] != (byte *****)0x0) {
      for (ppppbVar36 = *(*param_3)[(int)pppppppbVar42]; ppppbVar36 != (byte ****)0x0;
          ppppbVar36 = (byte ****)*ppppbVar36) {
        pppppppbVar8 = (byte *******)ppppbVar36[1];
        if (pppppppbVar39 == pppppppbVar8) {
LAB_0c95b996:
          uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
          ppppbVar37 = ppppbVar36 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (pppbVar22 == (byte ***)(uVar31 >> 1)) {
            if (pppbVar22 == (byte ***)0x0) goto LAB_0c95bb4e;
            pbVar9 = (byte *)((int)pppppppbVar6 + -1);
            ppppbVar26 = ppppbVar37;
            while( true ) {
              ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
              pbVar9 = pbVar9 + 1;
              if (*(byte *)ppppbVar26 != *pbVar9) break;
              if ((byte *)((int)ppppbVar37 + ((uVar31 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
              goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar38 <= pppppppbVar8) {
                pppppppbVar8 = (byte *******)
                               ((int)pppppppbVar8 -
                               (int)pppppppbVar38 * ((uint)pppppppbVar8 / (uint)pppppppbVar38));
              }
              if (pppppppbVar42 != pppppppbVar8) {
                return;
              }
              ppppbVar36 = (byte ****)*ppppbVar36;
              if (ppppbVar36 == (byte ****)0x0) {
                return;
              }
              pppppppbVar8 = (byte *******)ppppbVar36[1];
            } while (pppppppbVar39 != pppppppbVar8);
            goto LAB_0c95b996;
          }
          do {
            if (pppppppbVar42 != (byte *******)((uint)pppppppbVar8 & (uint)pbVar18)) {
              return;
            }
            ppppbVar36 = (byte ****)*ppppbVar36;
            if (ppppbVar36 == (byte ****)0x0) {
              return;
            }
            pppppppbVar8 = (byte *******)ppppbVar36[1];
          } while (pppppppbVar8 != pppppppbVar39);
          uVar31 = (uint)*(byte *)(ppppbVar36 + 2);
          ppppbVar37 = ppppbVar36 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if ((ppppbVar37[1] == pppbVar22) &&
             (pppppppbStack_58 = pppppppbVar6,
             iVar5 = FUN_0c130b48(ppppbVar37[2],pppppppbVar6,pppbVar22),
             pppppppbVar6 = pppppppbStack_58, iVar5 == 0)) {
LAB_0c95bb4e:
            piVar10 = *(int **)(iStack_5c + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            ppppbVar36 = ppppbVar36 + 6;
            do {
              ppppbVar32 = (byte ****)ppppbVar37[4];
              ppppbVar34 = ppppbVar36;
              ppppbVar26 = ppppbVar36;
              if (ppppbVar32 != (byte ****)0x0) {
                pppbVar40 = ppppbVar32[4];
                do {
                  ppppbVar34 = ppppbVar32;
                  if (piVar10[2] < (int)pppbVar40) {
                    ppppbVar21 = (byte ****)*ppppbVar32;
                    ppppbVar26 = ppppbVar32;
                  }
                  else {
                    if (piVar10[2] <= (int)pppbVar40) {
                      if (*ppppbVar26 != (byte ***)0x0) goto LAB_0c95bc6c;
                      break;
                    }
                    ppppbVar21 = (byte ****)ppppbVar32[1];
                    ppppbVar26 = ppppbVar32 + 1;
                  }
                  if (ppppbVar21 == (byte ****)0x0) break;
                  pppbVar40 = ppppbVar21[4];
                  ppppbVar32 = ppppbVar21;
                } while( true );
              }
              pppbVar40 = (byte ***)FUN_0c689664(0x14);
              ppbVar11 = (byte **)piVar10[2];
              *pppbVar40 = (byte **)0x0;
              pppbVar40[1] = (byte **)0x0;
              pppbVar40[4] = ppbVar11;
              pppbVar40[2] = (byte **)ppppbVar34;
              *ppppbVar26 = pppbVar40;
              pppbVar22 = (byte ***)*ppppbVar37[3];
              if (pppbVar22 != (byte ***)0x0) {
                ppppbVar37[3] = pppbVar22;
                pppbVar40 = *ppppbVar26;
              }
              pppbVar33 = ppppbVar37[4];
              bVar48 = pppbVar33 == pppbVar40;
              if (bVar48) {
                pppbVar22 = (byte ***)0x1;
              }
              uVar17 = SUB41(pppbVar22,0);
              if (!bVar48) {
                uVar17 = 0;
              }
              *(undefined1 *)(pppbVar40 + 3) = uVar17;
              if (!bVar48) {
                do {
                  pppbVar22 = (byte ***)pppbVar40[2];
                  if (*(char *)(pppbVar22 + 3) != '\0') break;
                  pppbVar23 = (byte ***)pppbVar22[2];
                  pppbVar7 = (byte ***)*pppbVar23;
                  if (pppbVar22 == pppbVar7) {
                    pppbVar7 = (byte ***)pppbVar23[1];
                    if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                      if ((byte ***)*pppbVar22 != pppbVar40) {
                        pppbVar40 = (byte ***)pppbVar22[1];
                        ppbVar11 = *pppbVar40;
                        pppbVar22[1] = ppbVar11;
                        if (ppbVar11 != (byte **)0x0) {
                          ppbVar11[2] = (byte *)pppbVar22;
                          pppbVar23 = (byte ***)pppbVar22[2];
                        }
                        pppbVar40[2] = (byte **)pppbVar23;
                        pppbVar33 = (byte ***)*pppbVar23;
                        if (pppbVar22 == pppbVar33) {
                          *pppbVar23 = (byte **)pppbVar40;
                        }
                        if (pppbVar22 != pppbVar33) {
                          pppbVar23[1] = (byte **)pppbVar40;
                        }
                        *pppbVar40 = (byte **)pppbVar22;
                        pppbVar22[2] = (byte **)pppbVar40;
                        pppbVar23 = (byte ***)pppbVar40[2];
                        pppbVar22 = pppbVar40;
                      }
                      *(undefined1 *)(pppbVar22 + 3) = 1;
                      ppbVar12 = *pppbVar23;
                      *(byte *)(pppbVar23 + 3) = 0;
                      ppbVar11 = (byte **)ppbVar12[1];
                      *pppbVar23 = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar23;
                      }
                      ppbVar11 = pppbVar23[2];
                      ppbVar12[2] = (byte *)ppbVar11;
                      pppbVar40 = (byte ***)*ppbVar11;
                      if (pppbVar40 == pppbVar23) {
                        *ppbVar11 = (byte *)ppbVar12;
                      }
                      if (pppbVar40 != pppbVar23) {
                        ppbVar11[1] = (byte *)ppbVar12;
                      }
                      ppbVar12[1] = (byte *)pppbVar23;
                      pppbVar23[2] = ppbVar12;
                      break;
                    }
                  }
                  else if ((pppbVar7 == (byte ***)0x0) || (*(char *)(pppbVar7 + 3) != '\0')) {
                    if ((byte ***)*pppbVar22 == pppbVar40) {
                      ppbVar11 = pppbVar40[1];
                      *pppbVar22 = ppbVar11;
                      if (ppbVar11 != (byte **)0x0) {
                        ppbVar11[2] = (byte *)pppbVar22;
                        pppbVar23 = (byte ***)pppbVar22[2];
                      }
                      pppbVar40[2] = (byte **)pppbVar23;
                      pppbVar33 = (byte ***)*pppbVar23;
                      if (pppbVar22 == pppbVar33) {
                        *pppbVar23 = (byte **)pppbVar40;
                      }
                      if (pppbVar22 != pppbVar33) {
                        pppbVar23[1] = (byte **)pppbVar40;
                      }
                      pppbVar40[1] = (byte **)pppbVar22;
                      pppbVar22[2] = (byte **)pppbVar40;
                      pppbVar23 = (byte ***)pppbVar40[2];
                      pppbVar22 = pppbVar40;
                    }
                    *(undefined1 *)(pppbVar22 + 3) = 1;
                    ppbVar12 = pppbVar23[1];
                    *(byte *)(pppbVar23 + 3) = 0;
                    ppbVar11 = (byte **)*ppbVar12;
                    pppbVar23[1] = ppbVar11;
                    if (ppbVar11 != (byte **)0x0) {
                      ppbVar11[2] = (byte *)pppbVar23;
                    }
                    ppbVar11 = pppbVar23[2];
                    ppbVar12[2] = (byte *)ppbVar11;
                    pppbVar40 = (byte ***)*ppbVar11;
                    if (pppbVar40 == pppbVar23) {
                      *ppbVar11 = (byte *)ppbVar12;
                    }
                    if (pppbVar40 != pppbVar23) {
                      ppbVar11[1] = (byte *)ppbVar12;
                    }
                    *ppbVar12 = (byte *)pppbVar23;
                    pppbVar23[2] = ppbVar12;
                    ppppbVar37[5] = (byte ***)((int)ppppbVar37[5] + 1);
                    goto LAB_0c95bc6c;
                  }
                  *(undefined1 *)(pppbVar22 + 3) = 1;
                  *(bool *)(pppbVar23 + 3) = pppbVar33 == pppbVar23;
                  *(undefined1 *)(pppbVar7 + 3) = 1;
                  pppbVar40 = pppbVar23;
                } while (pppbVar33 != pppbVar23);
              }
              ppppbVar37[5] = (byte ***)((int)ppppbVar37[5] + 1);
LAB_0c95bc6c:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c95e154:
  *pppppppbVar8 = *pppppppbVar29;
  *pppppppbVar29 = (byte ******)*pppppppbRam2013da2c[(int)pppppppbVar27];
  *pppppppbRam2013da2c[(int)pppppppbVar27] = (byte *****)pppppppbVar29;
  pppppppbVar29 = (byte *******)*pppppppbVar8;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *pppppppbVar35 = *pppppppbVar8;
  *pppppppbVar8 = (byte ******)*pppppppbRam2013da2c[(int)pppppppbVar29];
  *pppppppbRam2013da2c[(int)pppppppbVar29] = (byte *****)pppppppbVar8;
  pppppppbVar8 = (byte *******)*pppppppbVar35;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppbVar39 = *pppppppbVar35;
  *pppppppbVar35 = (byte ******)*pppppppbRam2013da2c[(int)pppppppbVar27];
  *pppppppbRam2013da2c[(int)pppppppbVar27] = (byte *****)pppppppbVar35;
  pppppppbVar35 = (byte *******)*pppppppbVar39;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (pppppppbVar6 == pppppppbStack_19c) goto LAB_0c95d10c;
LAB_0c95d324:
  pppppppbVar6 = pppppppbVar6 + 7;
  pppppppbVar42 = (byte *******)pppppppbVar6[-7];
  pppppppbVar35 = pppppppbRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *pppppppbVar35 = *pppppppbVar29;
  *pppppppbVar29 = (byte ******)*pppppppbRam2013da18[(int)pppppppbVar27];
  *pppppppbRam2013da18[(int)pppppppbVar27] = (byte *****)pppppppbVar29;
  pppppppbVar8 = (byte *******)*pppppppbVar35;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppbVar39 = *pppppppbVar27;
  *pppppppbVar27 = (byte ******)*pppppppbRam2013da18[(int)pppppppbVar28];
  *pppppppbRam2013da18[(int)pppppppbVar28] = (byte *****)pppppppbVar27;
  pppppppbVar35 = (byte *******)*pppppppbVar39;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *pppppppbVar6 = *pppppppbVar38;
  *pppppppbVar38 = (byte ******)*pppppppbRam2013da18[(int)pppppppbVar29];
  *pppppppbRam2013da18[(int)pppppppbVar29] = (byte *****)pppppppbVar38;
  pppppppbVar8 = (byte *******)*pppppppbVar6;
  goto joined_r0x0c95da2c;
}


