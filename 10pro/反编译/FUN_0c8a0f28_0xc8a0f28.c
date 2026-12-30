// FUN_0c8a0f28 @ 0xc8a0f28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffea4 : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a0f28(byte ***********param_1,byte ***********param_2,byte ***********param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 auVar5 [4];
  undefined *puVar6;
  int *piVar7;
  byte **********ppppppppppbVar8;
  int iVar9;
  byte **********ppppppppppbVar10;
  undefined *puVar11;
  int iVar12;
  byte *********pppppppppbVar13;
  char *pcVar14;
  byte **********ppppppppppbVar15;
  byte *pbVar16;
  byte bVar17;
  byte *pbVar18;
  byte ********ppppppppbVar19;
  byte ***********pppppppppppbVar20;
  byte ***********pppppppppppbVar21;
  undefined4 *puVar22;
  byte ********ppppppppbVar23;
  byte ***********pppppppppppbVar24;
  byte ***********pppppppppppbVar25;
  byte ***********pppppppppppbVar26;
  byte *********pppppppppbVar27;
  uint uVar28;
  uint uVar29;
  byte **********ppppppppppbVar30;
  uint uVar31;
  byte ***********pppppppppppbVar32;
  byte ***********pppppppppppbVar33;
  undefined1 *puVar34;
  byte **********ppppppppppbVar35;
  byte ***********pppppppppppbVar36;
  byte ***********pppppppppppbVar37;
  byte ********ppppppppbVar38;
  byte ***********pppppppppppbVar39;
  byte *********pppppppppbVar40;
  byte **********ppppppppppbVar41;
  undefined4 uVar42;
  bool bVar43;
  char cVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  byte ***********pppppppppppbVar48;
  undefined1 auStack_160 [4];
  int iStack_15c;
  uint uStack_158;
  int *piStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  byte ***********pppppppppppbStack_148;
  byte ***********pppppppppppbStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [4];
  byte ***********pppppppppppbStack_134;
  byte ***********pppppppppppbStack_130;
  byte ***********pppppppppppbStack_12c;
  byte ***********pppppppppppbStack_128;
  byte ***********pppppppppppbStack_124;
  uint uStack_11c;
  byte bStack_118;
  undefined1 uStack_117;
  undefined2 uStack_116;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  char cStack_10c;
  undefined2 uStack_10b;
  undefined1 uStack_109;
  byte **********ppppppppppbStack_108;
  byte **********ppppppppppbStack_104;
  byte **********ppppppppppbStack_100;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  byte ***********pppppppppppbStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  byte **********ppppppppppbStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  uint uStack_bc;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_94;
  byte **********ppppppppppbStack_90;
  byte ***********pppppppppppbStack_8c;
  byte ***********pppppppppppbStack_88;
  byte ***********pppppppppppbStack_84;
  undefined1 *puStack_80;
  byte ***********pppppppppppbStack_7c;
  byte ***********pppppppppppbStack_78;
  byte ***********pppppppppppbStack_74;
  byte ***********pppppppppppbStack_70;
  undefined4 uStack_6c;
  byte ***********pppppppppppbStack_68;
  byte ***********pppppppppppbStack_64;
  byte ***********pppppppppppbStack_60;
  byte ***********pppppppppppbStack_5c;
  byte ***********pppppppppppbStack_58;
  byte ***********pppppppppppbStack_54;
  byte ***********pppppppppppbStack_4c;
  byte ***********pppppppppppbStack_48;
  byte **********ppppppppppbStack_44;
  undefined1 auStack_40 [4];
  byte ***********pppppppppppbStack_3c;
  byte ***********pppppppppppbStack_38;
  byte ***********pppppppppppbStack_34;
  byte ***********pppppppppppbStack_30;
  byte **********ppppppppppbStack_2c;
  
  bVar17 = *(byte *)param_1;
  pppppppppppbVar37 = (byte ***********)(bVar17 & 1);
  if ((bVar17 & 1) == 0) {
    ppppppppppbVar35 = (byte **********)(uint)(bVar17 >> 1);
    ppppppppppbVar41 = (byte **********)((int)param_1 + 1);
  }
  else {
    ppppppppppbVar35 = param_1[1];
    ppppppppppbVar41 = param_1[2];
  }
  ppppppppppbVar15 = ppppppppppbVar35;
  ppppppppppbVar10 = ppppppppppbVar35;
  ppppppppppbVar30 = ppppppppppbVar41;
  if ((byte **********)0x3 < ppppppppppbVar35) {
    ppppppppppbVar30 =
         (byte **********)((int)ppppppppppbVar41 + ((uint)(ppppppppppbVar35 + -1) & 0xfffffffc) + 4)
    ;
    ppppppppppbVar10 = ppppppppppbVar41;
    do {
      ppppppppppbVar8 = ppppppppppbVar10 + 1;
      ppppppppppbVar15 =
           (byte **********)
           ((int)ppppppppppbVar15 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar10 * 0x5bd1e995 ^
           (uint)((int)*ppppppppppbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      ppppppppppbVar10 = ppppppppppbVar8;
    } while (ppppppppppbVar8 != ppppppppppbVar30);
    ppppppppppbVar10 = (byte **********)((uint)ppppppppppbVar35 & 3);
  }
  if (ppppppppppbVar10 == (byte **********)0x2) {
LAB_0c8a104a:
    ppppppppppbVar15 =
         (byte **********)((uint)ppppppppppbVar15 ^ (uint)*(byte *)((int)ppppppppppbVar30 + 1) << 8)
    ;
LAB_0c8a1050:
    pppppppppppbVar33 = (byte ***********)param_3[1];
    ppppppppppbVar15 =
         (byte **********)(((uint)*(byte *)ppppppppppbVar30 ^ (uint)ppppppppppbVar15) * 0x5bd1e995);
  }
  else {
    if (ppppppppppbVar10 == (byte **********)0x3) {
      ppppppppppbVar15 =
           (byte **********)
           ((uint)ppppppppppbVar15 ^ (uint)*(byte *)((int)ppppppppppbVar30 + 2) << 0x10);
      goto LAB_0c8a104a;
    }
    if (ppppppppppbVar10 == (byte **********)0x1) goto LAB_0c8a1050;
    pppppppppppbVar33 = (byte ***********)param_3[1];
  }
  pppppppppppbStack_58 = param_2;
  if (pppppppppppbVar33 != (byte ***********)0x0) {
    uVar31 = ((uint)ppppppppppbVar15 ^ (uint)ppppppppppbVar15 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)((int)pppppppppppbVar33 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar33 & (uint)pbVar18);
    pppppppppppbVar32 = (byte ***********)(uVar31 ^ uVar31 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      pppppppppppbVar21 = (byte ***********)((uint)pppppppppppbVar32 & (uint)pbVar18);
    }
    else {
      pppppppppppbVar21 = pppppppppppbVar32;
      if (pppppppppppbVar33 <= pppppppppppbVar32) {
        pppppppppppbVar21 =
             (byte ***********)
             ((int)pppppppppppbVar32 -
             (int)pppppppppppbVar33 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar33));
      }
    }
    if ((*param_3)[(int)pppppppppppbVar21] != (byte *********)0x0) {
      for (ppppppppbVar19 = *(*param_3)[(int)pppppppppppbVar21];
          ppppppppbVar19 != (byte ********)0x0; ppppppppbVar19 = (byte ********)*ppppppppbVar19) {
        pppppppppppbVar20 = (byte ***********)ppppppppbVar19[1];
        pppppppppppbStack_5c = pppppppppppbVar37;
        pppppppppppbStack_64 = param_3;
        pppppppppppbStack_60 = param_1;
        if (pppppppppppbVar32 == pppppppppppbVar20) {
LAB_0c8a100c:
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          ppppppppbVar38 = ppppppppbVar19 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c8a1018;
LAB_0c8a1370:
          if (ppppppppppbVar35 == (byte **********)(uVar31 >> 1)) {
            if (ppppppppppbVar35 != (byte **********)0x0) {
              pbVar16 = (byte *)((int)ppppppppppbVar41 + -1);
              ppppppppbVar23 = ppppppppbVar38;
              while( true ) {
                ppppppppbVar23 = (byte ********)((int)ppppppppbVar23 + 1);
                pbVar16 = pbVar16 + 1;
                if (*(byte *)ppppppppbVar23 != *pbVar16) break;
                if ((byte *)((int)ppppppppbVar38 + ((uVar31 >> 1) - (int)ppppppppbVar23)) ==
                    (byte *)0x0) goto LAB_0c8a139e;
              }
              goto LAB_0c8a1032;
            }
            goto LAB_0c8a139e;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              if (pppppppppppbVar33 <= pppppppppppbVar20) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppppppbVar33 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar33));
              }
              if ((pppppppppppbVar21 != pppppppppppbVar20) ||
                 (ppppppppbVar19 = (byte ********)*ppppppppbVar19,
                 ppppppppbVar19 == (byte ********)0x0)) goto LAB_0c8a1060;
              pppppppppppbVar20 = (byte ***********)ppppppppbVar19[1];
            } while (pppppppppppbVar32 != pppppppppppbVar20);
            goto LAB_0c8a100c;
          }
          do {
            if ((pppppppppppbVar21 != (byte ***********)((uint)pbVar18 & (uint)pppppppppppbVar20))
               || (ppppppppbVar19 = (byte ********)*ppppppppbVar19,
                  ppppppppbVar19 == (byte ********)0x0)) goto LAB_0c8a1060;
            pppppppppppbVar20 = (byte ***********)ppppppppbVar19[1];
          } while (pppppppppppbVar32 != pppppppppppbVar20);
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          ppppppppbVar38 = ppppppppbVar19 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c8a1370;
LAB_0c8a1018:
          if (((byte **********)ppppppppbVar38[1] == ppppppppppbVar35) &&
             (iVar9 = FUN_0c130b48(ppppppppbVar38[2],ppppppppppbVar41,ppppppppppbVar35), iVar9 == 0)
             ) {
LAB_0c8a139e:
            param_3 = pppppppppppbStack_64;
            param_1 = pppppppppppbStack_60;
            if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c8a13ac;
            goto LAB_0c8a1268;
          }
        }
LAB_0c8a1032:
        pppppppppppbVar37 = pppppppppppbStack_5c;
        param_1 = pppppppppppbStack_60;
        param_3 = pppppppppppbStack_64;
      }
    }
  }
LAB_0c8a1060:
  pppppppppppbVar32 = (byte ***********)&pppppppppppbStack_48;
  pppppppppppbStack_48 = (byte ***********)0x0;
  ppppppppppbStack_44 = (byte **********)0x0;
  pppppppppppbStack_4c = pppppppppppbVar32;
  if (pppppppppppbVar37 != (byte ***********)0x0) {
    pppppppppppbVar20 = (byte ***********)param_1[1];
    pppppppppppbVar21 = (byte ***********)param_1[2];
    if (pppppppppppbVar20 < (byte ***********)0xb) {
      auStack_40[0] = (char)((int)pppppppppppbVar20 << 1);
      pppppppppppbVar33 = (byte ***********)(auStack_40 + 1);
LAB_0c8a1762:
      pppppppppppbVar36 = pppppppppppbStack_4c;
      func_0x0c4c7d80(pppppppppppbVar33,pppppppppppbVar21,(byte *)((int)pppppppppppbVar20 + 1));
      goto LAB_0c8a1082;
    }
    if (pppppppppppbVar20 < (byte ***********)0xfffffff0) {
      pppppppppppbVar33 = (byte ***********)FUN_0c689664((uint)(pppppppppppbVar20 + 4) & 0xfffffff0)
      ;
      auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar20 + 4) & 0xfffffff0 | 1);
      pppppppppppbStack_3c = pppppppppppbVar20;
      pppppppppppbStack_38 = pppppppppppbVar33;
      goto LAB_0c8a1762;
    }
LAB_0c8a1c0e:
    uVar42 = 0xc8a1c13;
    heapcheck();
    pppppppppppbVar36 = pppppppbRam2013d254;
    uStack_6c = uVar42;
    pppppppppppbStack_70 = param_1;
    pppppppppppbStack_74 = pppppppppppbVar37;
    pppppppppppbStack_78 = pppppppppppbVar21;
    pppppppppppbStack_7c = pppppppppppbVar20;
    puStack_80 = (undefined1 *)&pppppppppppbStack_68;
    pppppppppppbStack_84 = pppppppppppbVar33;
    pppppppppppbStack_88 = param_3;
    pppppppppppbStack_8c = pppppppppppbVar32;
    puVar34 = auStack_138;
    pppppppppppbVar37 = (byte ***********)0x0;
    uStack_e4 = (byte **********)0x112;
    uStack_117 = 0;
    uStack_11c = CONCAT31((int3)uRam2cb2d204,8);
    bStack_118 = (byte)((uint)uRam2cb2d204 >> 0x18);
    uStack_f4 = uStack_11c;
    uStack_f0 = CONCAT22(uStack_116,(ushort)bStack_118);
    uStack_ec = uStack_114;
    pppppppppppbStack_e0 = (byte ***********)&UNK_0c95f5dd;
    puStack_dc = &UNK_0c95f0e1;
    puStack_c4 = &UNK_0c9675e9;
    uStack_d8 = uStack_11c;
    uStack_d4 = CONCAT22(uStack_116,(ushort)bStack_118);
    uStack_d0 = uStack_114;
    puStack_c0 = &UNK_0c966d65;
    uStack_bc = 0;
    uStack_a0 = 0;
    puStack_a8 = &UNK_0c967279;
    uStack_cc = 2;
    puStack_a4 = &UNK_0c965879;
    ppppppppppbStack_c8 = (byte **********)0xe6;
    uStack_b0 = 2;
    uStack_ac = 0xc3;
    uStack_94 = 2;
    if (pppppppbRam2013d254 != (byte ***********)0x0) {
      do {
        pppppppbRam2013d250[(int)pppppppppppbVar37] = (byte **********)0x0;
        pppppppppppbVar33 = pppppppbRam2013d258;
        pppppppppppbVar37 = (byte ***********)((int)pppppppppppbVar37 + 1);
      } while (pppppppppppbVar36 != pppppppppppbVar37);
      pppppppbRam2013d258 = (byte ***********)0x0;
      uRam2013d25c = 0;
      if (pppppppppppbVar33 != (byte ***********)0x0) {
        pppppppppppbVar37 = &ppppppppppbStack_c8;
        do {
          pppppppppppbVar20 = pppppppppppbVar33 + 2;
          pppppppppppbVar33[2] = pppppppppppbVar37[-7];
          pppppppppppbVar33[3] = pppppppppppbVar37[-6];
          pppppppppppbVar33[4] = pppppppppppbVar37[-5];
          pppppppppppbStack_124 = pppppppppppbVar37;
          FUN_0c15daf8(pppppppppppbVar33 + 5,pppppppppppbVar37 + -4);
          pppppppppppbVar21 = (byte ***********)*pppppppppppbVar20;
          *(undefined1 *)(pppppppppppbVar33 + 8) = *(undefined1 *)(pppppppppppbVar37 + -1);
          pppppppppppbVar32 = (byte ***********)*pppppppppppbVar33;
          pppppppppppbVar33[1] = (byte **********)pppppppppppbVar21;
          if (pppppppbRam2013d254 == (byte ***********)0x0) {
            fVar45 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
            pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (pppppppppppbVar20 < (byte ***********)0x2) {
              pppppppppppbVar21 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d250 != (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)0x2;
                pppppppppppbVar36 = pppppppbRam2013d250;
                pppppppbRam2013d250 = pppppppppppbVar21;
                goto LAB_0c8a306c;
              }
              pppppppppppbVar20 = (byte ***********)0x2;
              pppppppbRam2013d250 = pppppppppppbVar21;
              *pppppppppppbVar21 = (byte **********)0x0;
              pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a3088:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d250 + iVar9) = 0;
                pppppppppppbVar21 = pppppppbRam2013d258;
                iVar9 = iVar9 + 4;
              } while ((int)pppppppppppbVar20 * 4 - iVar9 != 0);
              if (pppppppbRam2013d258 != (byte ***********)0x0) {
                pbVar18 = (byte *)((int)pppppppppppbVar20 + -1);
                pppppppppppbVar36 = (byte ***********)pppppppbRam2013d258[1];
                if (((uint)pbVar18 & (uint)pppppppppppbVar20) != 0) {
                  if (pppppppppppbVar20 <= pppppppppppbVar36) {
                    pppppppppppbVar36 =
                         (byte ***********)
                         ((int)pppppppppppbVar36 -
                         (int)pppppppppppbVar20 *
                         ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar20));
                  }
                  pppppppbRam2013d250[(int)pppppppppppbVar36] =
                       (byte **********)&pppppppbRam2013d258;
                  pppppppppppbVar48 = (byte ***********)*pppppppppppbVar21;
joined_r0x0c8a30c6:
                  if (pppppppppppbVar48 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar24 = (byte ***********)pppppppppppbVar48[1];
                      if (pppppppppppbVar20 <= pppppppppppbVar24) {
                        pppppppppppbVar24 =
                             (byte ***********)
                             ((int)pppppppppppbVar24 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar20));
                      }
                      if (pppppppppppbVar24 != pppppppppppbVar36) {
                        if (pppppppbRam2013d250[(int)pppppppppppbVar24] != (byte **********)0x0)
                        goto code_r0x0c8a30d8;
                        pppppppbRam2013d250[(int)pppppppppppbVar24] =
                             (byte **********)pppppppppppbVar21;
                      }
                      pppppppppppbVar26 = (byte ***********)*pppppppppppbVar48;
                      pppppppppppbVar36 = pppppppppppbVar24;
                      pppppppppppbVar21 = pppppppppppbVar48;
                      pppppppppppbVar48 = pppppppppppbVar26;
                      if (pppppppppppbVar26 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a3118;
                }
                goto LAB_0c8a3414;
              }
            }
            else {
              if (pppppppppppbVar20 == (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)0x1;
              }
              if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) != 0)
              goto LAB_0c8a32f6;
LAB_0c8a3052:
              cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar20;
              pppppppppppbVar21 = pppppppbRam2013d254;
              if ((bool)cVar44) goto LAB_0c8a3830;
              pppppppppppbVar21 = (byte ***********)FUN_0c689664((int)pppppppppppbVar20 << 2);
              bVar43 = pppppppbRam2013d250 != (byte ***********)0x0;
              pppppppppppbVar36 = pppppppbRam2013d250;
              pppppppbRam2013d250 = pppppppppppbVar21;
              if (bVar43) {
LAB_0c8a306c:
                FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d254 << 2);
              }
              pppppppbRam2013d254 = pppppppppppbVar20;
              *pppppppbRam2013d250 = (byte **********)0x0;
              if (pppppppppppbVar20 != (byte ***********)0x1) goto LAB_0c8a3088;
              if (pppppppbRam2013d258 == (byte ***********)0x0) goto LAB_0c8a3118;
              pbVar18 = (byte *)0x0;
              pppppppppppbVar36 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3414:
              pppppppppppbVar21 = pppppppbRam2013d258;
              pppppppbRam2013d250[(uint)pppppppppppbVar36 & (uint)pbVar18] =
                   (byte **********)&pppppppbRam2013d258;
              uVar31 = (uint)pppppppppppbVar36 & (uint)pbVar18;
              pppppppppppbVar20 = (byte ***********)*pppppppppppbVar21;
              while (pppppppppppbVar36 = pppppppppppbVar20,
                    pppppppppppbVar36 != (byte ***********)0x0) {
                uVar29 = (uint)pppppppppppbVar36[1] & (uint)pbVar18;
                if (uVar29 != uVar31) {
                  if (pppppppbRam2013d250[uVar29] == (byte **********)0x0) {
                    pppppppbRam2013d250[uVar29] = (byte **********)pppppppppppbVar21;
                  }
                  else {
                    *pppppppppppbVar21 = *pppppppppppbVar36;
                    *pppppppppppbVar36 = (byte **********)*pppppppbRam2013d250[uVar29];
                    *pppppppbRam2013d250[uVar29] = (byte *********)pppppppppppbVar36;
                    uVar29 = uVar31;
                    pppppppppppbVar36 = pppppppppppbVar21;
                  }
                }
                uVar31 = uVar29;
                pppppppppppbVar21 = pppppppppppbVar36;
                pppppppppppbVar20 = (byte ***********)*pppppppppppbVar36;
              }
            }
LAB_0c8a3118:
            uVar31 = (int)pppppppbRam2013d254 - 1;
            pppppppppppbVar21 = (byte ***********)pppppppppppbVar33[1];
            pppppppppppbVar36 = (byte ***********)((uint)pppppppbRam2013d254 & uVar31);
LAB_0c8a3128:
            pppppppppppbVar24 = pppppppbRam2013d254;
            pppppppppppbVar48 = pppppppbRam2013d250;
            if (pppppppppppbVar36 == (byte ***********)0x0) goto LAB_0c8a3232;
            if (pppppppbRam2013d254 <= pppppppppppbVar21) {
              pppppppppppbVar21 =
                   (byte ***********)
                   ((int)pppppppppppbVar21 -
                   (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar21 / (uint)pppppppbRam2013d254))
              ;
            }
            ppppppppppbVar35 = pppppppbRam2013d250[(int)pppppppppppbVar21];
            if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
            *pppppppppppbVar33 = (byte **********)pppppppbRam2013d258;
            pppppppbRam2013d258 = pppppppppppbVar33;
            pppppppbRam2013d250[(int)pppppppppppbVar21] = (byte **********)&pppppppbRam2013d258;
            if (*pppppppppppbVar33 != (byte **********)0x0) {
              pppppppppppbVar21 = (byte ***********)(*pppppppppppbVar33)[1];
              if (pppppppppppbVar36 == (byte ***********)0x0) {
                pppppppppppbVar21 = (byte ***********)((uint)pppppppppppbVar21 & uVar31);
              }
              else if (pppppppppppbVar24 <= pppppppppppbVar21) {
                pppppppppppbVar21 =
                     (byte ***********)
                     ((int)pppppppppppbVar21 -
                     (int)pppppppppppbVar24 * ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar24));
              }
              pppppppbRam2013d250[(int)pppppppppppbVar21] = (byte **********)pppppppppppbVar33;
            }
          }
          else {
            uVar31 = (int)pppppppbRam2013d254 - 1;
            pppppppppppbVar36 = (byte ***********)((uint)pppppppbRam2013d254 & uVar31);
            if (pppppppppppbVar36 == (byte ***********)0x0) {
              pppppppppppbStack_128 = (byte ***********)((uint)pppppppppppbVar21 & uVar31);
LAB_0c8a1d16:
              ppppppppppbVar35 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
              if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
              pppppppppbVar13 = *ppppppppppbVar35;
              if (pppppppppbVar13 == (byte *********)0x0) goto LAB_0c8a3294;
              if (pppppppppppbVar36 == (byte ***********)0x0) {
                do {
                  while (pppppppppppbVar48 = pppppppppppbStack_128,
                        pppppppppppbVar21 != (byte ***********)pppppppppbVar13[1]) {
                    if ((pppppppppppbStack_128 !=
                         (byte ***********)(uVar31 & (uint)pppppppppbVar13[1])) ||
                       (pppppppppbVar13 = (byte *********)*pppppppppbVar13,
                       pppppppppbVar13 == (byte *********)0x0)) goto LAB_0c8a3162;
                  }
                  if ((byte **********)pppppppppbVar13[2] == *pppppppppppbVar20) goto LAB_0c8a1d86;
                  pppppppppbVar13 = (byte *********)*pppppppppbVar13;
                } while (pppppppppbVar13 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar24 = (byte ***********)pppppppppbVar13[1];
                  pppppppppppbVar48 = pppppppppppbVar36;
                  if (pppppppppppbVar21 == pppppppppppbVar24) {
                    if (*pppppppppppbVar20 == (byte **********)pppppppppbVar13[2])
                    goto LAB_0c8a1d86;
                  }
                  else {
                    if (pppppppbRam2013d254 <= pppppppppppbVar24) {
                      pppppppppppbVar24 =
                           (byte ***********)
                           ((int)pppppppppppbVar24 -
                           (int)pppppppbRam2013d254 *
                           ((uint)pppppppppppbVar24 / (uint)pppppppbRam2013d254));
                    }
                    if (pppppppppppbStack_128 != pppppppppppbVar24) break;
                  }
                  pppppppppbVar13 = (byte *********)*pppppppppbVar13;
                } while (pppppppppbVar13 != (byte *********)0x0);
              }
LAB_0c8a3162:
              pppppppppppbStack_128 = pppppppppppbVar48;
              fVar46 = (float)(uRam2013d25c + 1);
              fVar45 = (float)pppppppbRam2013d254 * fRam2013d260;
              if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
              goto LAB_0c8a318c;
              pppppppppppbVar36 = (byte ***********)((uint)pppppppbRam2013d254 & uVar31);
              goto LAB_0c8a3128;
            }
            pppppppppppbStack_128 = pppppppppppbVar21;
            if (pppppppppppbVar21 < pppppppbRam2013d254) goto LAB_0c8a1d16;
            pppppppppppbStack_128 =
                 (byte ***********)
                 ((int)pppppppppppbVar21 -
                 (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar21 / (uint)pppppppbRam2013d254));
            ppppppppppbVar35 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
            if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
            fVar46 = (float)(uRam2013d25c + 1);
            fVar45 = (float)pppppppbRam2013d254 * fRam2013d260;
            if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
            goto LAB_0c8a3128;
LAB_0c8a318c:
            pppppppppppbVar21 = (byte ***********)((int)pppppppbRam2013d254 * 2);
            if (pppppppbRam2013d254 < (byte ***********)0x3) {
              fVar45 = (float)FPRoundInt(fVar46 / fRam2013d260,0x20,1,0);
              pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
              if (pppppppppppbVar20 < (byte ***********)((int)pppppppppppbVar21 + 1)) {
                pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar21 + 1);
              }
              if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) == 0)
              goto LAB_0c8a3052;
LAB_0c8a32f6:
              pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar20);
LAB_0c8a31c0:
              if (pppppppbRam2013d254 < pppppppppppbVar20) goto LAB_0c8a3052;
              if (pppppppppppbVar20 < pppppppbRam2013d254) goto LAB_0c8a31c8;
              goto LAB_0c8a3118;
            }
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d260,0x20,1,0);
            pppppppppppbVar48 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (pppppppppppbVar36 != (byte ***********)0x0) {
              pppppppppppbVar21 = (byte ***********)((int)pppppppppppbVar21 + 1);
            }
            pppppppppppbVar20 = pppppppppppbVar21;
            if (pppppppppppbVar21 < pppppppppppbVar48) {
              pppppppppppbVar20 = pppppppppppbVar48;
            }
            if (pppppppppppbVar20 != (byte ***********)0x1) {
              if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) != 0)
              goto LAB_0c8a32f6;
              goto LAB_0c8a31c0;
            }
            pppppppppppbVar20 = (byte ***********)0x2;
LAB_0c8a31c8:
            pppppppppppbVar21 = pppppppbRam2013d254;
            fVar45 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            pppppppppppbVar36 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (((byte ***********)0x2 < pppppppbRam2013d254) &&
               (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0)) {
              if ((byte ***********)0x1 < pppppppppppbVar36) {
                pppppppppppbVar36 =
                     (byte ***********)(1 << (0x20U - LZCOUNT((int)pppppppppppbVar36 + -1) & 0xff));
                if (pppppppppppbVar20 < pppppppppppbVar36) goto LAB_0c8a333e;
                goto LAB_0c8a3344;
              }
              if (pppppppppppbVar36 <= pppppppppppbVar20) goto LAB_0c8a31fe;
              pppppppppppbVar20 = (byte ***********)0x1;
LAB_0c8a334c:
              pppppppppppbVar36 = (byte ***********)FUN_0c689664((int)pppppppppppbVar20 * 4);
              pppppppppppbVar21 = pppppppbRam2013d250;
              bVar43 = pppppppbRam2013d250 != (byte ***********)0x0;
              pppppppbRam2013d250 = pppppppppppbVar36;
              if (bVar43) {
                FUN_0c688864(pppppppppppbVar21,(int)pppppppbRam2013d254 << 2);
              }
              uVar31 = 0;
              pppppppbRam2013d254 = pppppppppppbVar20;
              *pppppppbRam2013d250 = (byte **********)0x0;
              if (pppppppppppbVar20 == (byte ***********)0x1) {
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  pppppppppppbVar21 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3758:
                  pppppppppppbVar20 = pppppppbRam2013d258;
                  pppppppbRam2013d250[(uint)pppppppppppbVar21 & uVar31] =
                       (byte **********)&pppppppbRam2013d258;
                  uVar29 = (uint)pppppppppppbVar21 & uVar31;
                  pppppppppppbVar21 = (byte ***********)*pppppppppppbVar20;
                  while (pppppppppppbVar36 = pppppppppppbVar21,
                        pppppppppppbVar36 != (byte ***********)0x0) {
                    uVar28 = (uint)pppppppppppbVar36[1] & uVar31;
                    if (uVar28 != uVar29) {
                      if (pppppppbRam2013d250[uVar28] == (byte **********)0x0) {
                        pppppppbRam2013d250[uVar28] = (byte **********)pppppppppppbVar20;
                      }
                      else {
                        *pppppppppppbVar20 = *pppppppppppbVar36;
                        *pppppppppppbVar36 = (byte **********)*pppppppbRam2013d250[uVar28];
                        *pppppppbRam2013d250[uVar28] = (byte *********)pppppppppppbVar36;
                        uVar28 = uVar29;
                        pppppppppppbVar36 = pppppppppppbVar20;
                      }
                    }
                    uVar29 = uVar28;
                    pppppppppppbVar20 = pppppppppppbVar36;
                    pppppppppppbVar21 = (byte ***********)*pppppppppppbVar36;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d250 + iVar9) = 0;
                  pppppppppppbVar36 = pppppppbRam2013d258;
                  iVar9 = iVar9 + 4;
                } while ((int)pppppppppppbVar20 * 4 != iVar9);
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  uVar31 = (int)pppppppppppbVar20 - 1;
                  pppppppppppbVar21 = (byte ***********)pppppppbRam2013d258[1];
                  if ((uVar31 & (uint)pppppppppppbVar20) == 0) goto LAB_0c8a3758;
                  if (pppppppppppbVar20 <= pppppppppppbVar21) {
                    pppppppppppbVar21 =
                         (byte ***********)
                         ((int)pppppppppppbVar21 -
                         (int)pppppppppppbVar20 *
                         ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar20));
                  }
                  pppppppbRam2013d250[(int)pppppppppppbVar21] =
                       (byte **********)&pppppppbRam2013d258;
LAB_0c8a33ba:
                  pppppppppppbVar24 = pppppppppppbVar36;
                  pppppppppppbVar48 = pppppppppppbVar21;
                  pppppppppppbVar36 = (byte ***********)*pppppppppppbVar24;
                  if (pppppppppppbVar36 != (byte ***********)0x0) {
                    while( true ) {
                      pppppppppppbVar21 = (byte ***********)pppppppppppbVar36[1];
                      if (pppppppppppbVar20 <= pppppppppppbVar21) {
                        pppppppppppbVar21 =
                             (byte ***********)
                             ((int)pppppppppppbVar21 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar20));
                      }
                      if (pppppppppppbVar21 == pppppppppppbVar48) goto LAB_0c8a33ba;
                      if (pppppppbRam2013d250[(int)pppppppppppbVar21] == (byte **********)0x0)
                      break;
                      *pppppppppppbVar24 = *pppppppppppbVar36;
                      *pppppppppppbVar36 =
                           (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar21];
                      *pppppppbRam2013d250[(int)pppppppppppbVar21] =
                           (byte *********)pppppppppppbVar36;
                      pppppppppppbVar36 = (byte ***********)*pppppppppppbVar24;
                      if (pppppppppppbVar36 == (byte ***********)0x0) goto LAB_0c8a3118;
                    }
                    pppppppbRam2013d250[(int)pppppppppppbVar21] = (byte **********)pppppppppppbVar24
                    ;
                    goto LAB_0c8a33ba;
                  }
                }
              }
              goto LAB_0c8a3118;
            }
            pppppppppppbVar36 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar36);
            if (pppppppppppbVar20 < pppppppppppbVar36) {
LAB_0c8a333e:
              pppppppppppbVar20 = pppppppppppbVar36;
              if (pppppppppppbVar21 <= pppppppppppbVar36) goto LAB_0c8a3118;
LAB_0c8a3344:
              cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar20;
              if (!(bool)cVar44) goto LAB_0c8a334c;
              goto LAB_0c8a3830;
            }
LAB_0c8a31fe:
            pppppppppppbVar36 = pppppppbRam2013d250;
            if (pppppppppppbVar20 != (byte ***********)0x0) goto LAB_0c8a3344;
            if (pppppppbRam2013d250 == (byte ***********)0x0) {
              pppppppppppbVar48 = (byte ***********)0x0;
              pppppppbRam2013d250 = pppppppppppbVar20;
            }
            else {
              pppppppbRam2013d250 = pppppppppppbVar20;
              FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d254 << 2);
              pppppppppppbVar48 = pppppppbRam2013d250;
            }
            uVar31 = 0xffffffff;
            pppppppppppbVar21 = (byte ***********)pppppppppppbVar33[1];
            pppppppppppbVar24 = (byte ***********)0x0;
            pppppppbRam2013d254 = pppppppppppbVar20;
LAB_0c8a3232:
            pppppppppppbVar21 = (byte ***********)((uint)pppppppppppbVar21 & uVar31);
            ppppppppppbVar35 = pppppppppppbVar48[(int)pppppppppppbVar21];
            pppppppppppbVar36 = (byte ***********)0x0;
            if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
            *pppppppppppbVar33 = (byte **********)*ppppppppppbVar35;
            *ppppppppppbVar35 = (byte *********)pppppppppppbVar33;
          }
          uRam2013d25c = uRam2013d25c + 1;
          pppppppppppbVar48 = pppppppppppbStack_128;
LAB_0c8a1d86:
          pppppppppppbStack_128 = pppppppppppbVar48;
          if (pppppppppppbVar32 == (byte ***********)0x0) goto LAB_0c8a1dd2;
          pppppppppppbVar37 = pppppppppppbVar37 + 7;
          pppppppppppbVar33 = pppppppppppbVar32;
        } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar37);
        bVar17 = *(byte *)(pppppppppppbVar32 + 5);
        pppppppppppbVar37 = (byte ***********)*pppppppppppbVar32;
        while( true ) {
          if ((int)((uint)bVar17 << 0x1f) < 0) {
            FUN_0c688864(pppppppppppbVar32[7],(uint)pppppppppppbVar32[5] & 0xfffffffe);
            FUN_0c688864(pppppppppppbVar32,0x24);
          }
          else {
            FUN_0c688864(pppppppppppbVar32,0x24);
          }
          if (pppppppppppbVar37 == (byte ***********)0x0) break;
          bVar17 = *(byte *)(pppppppppppbVar37 + 5);
          pppppppppppbVar32 = pppppppppppbVar37;
          pppppppppppbVar37 = (byte ***********)*pppppppppppbVar37;
        }
LAB_0c8a1dd2:
        if (pppppppppppbStack_124 != &ppppppppppbStack_90) goto LAB_0c8a213c;
LAB_0c8a1dde:
        if ((int)(uStack_a0 << 0x1f) < 0) {
          FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
        }
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
        }
        if ((int)(uStack_d8 << 0x1f) < 0) {
          FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
        }
        uVar4 = uRam2cb493a4;
        pppppppppppbVar37 = pppppppbRam2013d240;
        pppppppppppbVar33 = (byte ***********)0x0;
        ppppppppppbStack_100 = (byte **********)CONCAT31(ppppppppppbStack_100._1_3_,2);
        uStack_10b = uRam2cb493a4;
        uStack_109 = 0;
        auStack_110._1_3_ = (undefined3)uRam2cb493a0;
        auStack_110[0] = 0xc;
        cStack_10c = (char)((uint)uRam2cb493a0 >> 0x18);
        ppppppppppbStack_104 = (byte **********)&UNK_0c95eefd;
        if (pppppppbRam2013d240 == (byte ***********)0x0) {
LAB_0c8a227a:
          pppppppppppbVar37 = pppppppbRam2013d240;
          uVar31 = 6;
          pppppppppppbVar33 = (byte ***********)(auStack_110 + 1);
          do {
            pppppppppppbVar32 = pppppppppppbVar33 + 1;
            uVar31 = uVar31 * 0x5bd1e995 ^
                     ((int)*pppppppppppbVar33 * 0x5bd1e995 ^
                     (uint)((int)*pppppppppppbVar33 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
            pppppppppppbVar33 = pppppppppppbVar32;
          } while (pppppppppppbVar32 != (byte ***********)&uStack_10b);
          uStack_10b._1_1_ = (byte)((ushort)uVar4 >> 8);
          uStack_10b._0_1_ = (byte)uVar4;
          uVar31 = ((uint)(byte)uStack_10b ^ uVar31 ^ (uint)uStack_10b._1_1_ << 8) * 0x5bd1e995;
          uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
          pppppppppppbVar21 = (byte ***********)(uVar31 ^ uVar31 >> 0xf);
          pppppppppppbVar33 = pppppppppppbStack_12c;
          uStack_10b = uVar4;
          if (pppppppbRam2013d240 == (byte ***********)0x0) {
            pppppppppppbStack_124 = pppppppbRam2013d240;
          }
          else {
            uVar31 = (int)pppppppbRam2013d240 - 1;
            pppppppppppbStack_128 = (byte ***********)((uint)pppppppbRam2013d240 & uVar31);
            if (pppppppppppbStack_128 == (byte ***********)0x0) {
              pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar21 & uVar31);
            }
            else {
              pppppppppppbVar32 = pppppppppppbVar21;
              if (pppppppbRam2013d240 <= pppppppppppbVar21) {
                pppppppppppbVar32 =
                     (byte ***********)
                     ((int)pppppppppppbVar21 -
                     (int)pppppppbRam2013d240 *
                     ((uint)pppppppppppbVar21 / (uint)pppppppbRam2013d240));
              }
            }
            pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar32 << 2);
            if (pppppppbRam2013d23c[(int)pppppppppppbVar32] != (byte **********)0x0) {
              pppppppppppbStack_12c = (byte ***********)(auStack_110 + 1);
              for (pppppppppbVar13 = *pppppppbRam2013d23c[(int)pppppppppppbVar32];
                  pppppppppbVar13 != (byte *********)0x0;
                  pppppppppbVar13 = (byte *********)*pppppppppbVar13) {
                pppppppppppbVar20 = (byte ***********)pppppppppbVar13[1];
                if (pppppppppppbVar21 == pppppppppppbVar20) {
LAB_0c8a234c:
                  uVar29 = (uint)*(byte *)(pppppppppbVar13 + 2);
                  pppppppppbVar40 = pppppppppbVar13 + 2;
                  if ((int)(uVar29 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                  if (uVar29 >> 1 == 6) {
                    pcVar14 = (char *)((int)pppppppppppbStack_12c + -1);
                    pppppppppbVar27 = pppppppppbVar40;
                    while( true ) {
                      pppppppppbVar27 = (byte *********)((int)pppppppppbVar27 + 1);
                      pcVar14 = pcVar14 + 1;
                      if (*(char *)pppppppppbVar27 != *pcVar14) break;
                      if ((int)pppppppppbVar40 + ((uVar29 >> 1) - (int)pppppppppbVar27) == 0)
                      goto LAB_0c8a23f8;
                    }
                  }
                }
                else {
                  pppppppppppbVar33 = pppppppppppbStack_12c;
                  if (pppppppppppbStack_128 != (byte ***********)0x0) {
                    do {
                      if (pppppppppppbVar37 <= pppppppppppbVar20) {
                        pppppppppppbVar20 =
                             (byte ***********)
                             ((int)pppppppppppbVar20 -
                             (int)pppppppppppbVar37 *
                             ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar37));
                      }
                      if ((pppppppppppbVar32 != pppppppppppbVar20) ||
                         (pppppppppbVar13 = (byte *********)*pppppppppbVar13,
                         pppppppppbVar13 == (byte *********)0x0)) goto LAB_0c8a2376;
                      pppppppppppbVar20 = (byte ***********)pppppppppbVar13[1];
                    } while (pppppppppppbVar21 != pppppppppppbVar20);
                    goto LAB_0c8a234c;
                  }
                  do {
                    if ((pppppppppppbVar32 != (byte ***********)(uVar31 & (uint)pppppppppppbVar20))
                       || (pppppppppbVar13 = (byte *********)*pppppppppbVar13,
                          pppppppppbVar13 == (byte *********)0x0)) goto LAB_0c8a2376;
                    pppppppppppbVar20 = (byte ***********)pppppppppbVar13[1];
                  } while (pppppppppppbVar21 != pppppppppppbVar20);
                  uVar29 = (uint)*(byte *)(pppppppppbVar13 + 2);
                  pppppppppbVar40 = pppppppppbVar13 + 2;
                  if (-1 < (int)(uVar29 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                  if ((pppppppppbVar40[1] == (byte ********)0x6) &&
                     (iVar9 = FUN_0c130b48(pppppppppbVar40[2],pppppppppppbStack_12c), iVar9 == 0))
                  goto LAB_0c8a23f8;
                }
                pppppppppppbVar33 = pppppppppppbStack_12c;
              }
            }
          }
LAB_0c8a2376:
          pppppppppppbStack_12c = pppppppppppbVar33;
          pppppppppppbVar32 = (byte ***********)FUN_0c689664(0x1c);
          ppppppppppbVar35 = ppppppppppbStack_108;
          if (pppppppppppbVar32 + 2 != (byte ***********)0x0) {
            if ((int)auStack_110 << 0x1f < 0) {
              ppppppppppbVar41 =
                   (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
              if (ppppppppppbVar41 < (byte **********)0xb) {
                *(char *)(pppppppppppbVar32 + 2) = cStack_10c << 1;
                ppppppppppbVar15 = (byte **********)((int)pppppppppppbVar32 + 9);
              }
              else {
                cVar44 = (byte **********)0xffffffee < ppppppppppbVar41;
                if ((byte **********)0xffffffef < ppppppppppbVar41) goto LAB_0c8a3830;
                pppppppppppbStack_128 =
                     (byte ***********)((uint)(ppppppppppbVar41 + 4) & 0xfffffff0);
                ppppppppppbVar15 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
                pppppppppppbVar32[4] = ppppppppppbVar15;
                pppppppppppbVar32[2] = (byte **********)((uint)pppppppppppbStack_128 | 1);
                pppppppppppbVar32[3] = ppppppppppbVar41;
              }
              func_0x0c4c7d80(ppppppppppbVar15,ppppppppppbVar35,(int)ppppppppppbVar41 + 1);
            }
            else {
              pppppppppppbVar32[2] = (byte **********)auStack_110;
              pppppppppppbVar32[3] =
                   (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
              pppppppppppbVar32[4] = ppppppppppbStack_108;
            }
            pppppppppppbVar32[5] = ppppppppppbStack_104;
            pppppppppppbVar32[6] = ppppppppppbStack_100;
          }
          fVar45 = fRam2013d24c;
          fVar47 = (float)(uRam2013d248 + 1);
          fVar46 = (float)pppppppppppbVar37 * fRam2013d24c;
          pppppppppppbVar32[1] = (byte **********)pppppppppppbVar21;
          *pppppppppppbVar32 = (byte **********)0x0;
          if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
            pppppppppppbVar33 = pppppppbRam2013d23c;
            if (pppppppppppbVar37 == (byte ***********)0x0) {
              pppppppppppbVar33 = (byte ***********)0x1;
              goto LAB_0c8a24fc;
            }
LAB_0c8a23e4:
            ppppppppppbVar35 =
                 *(byte ***********)((int)pppppppppppbVar33 + (int)pppppppppppbStack_124);
            if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
            *pppppppppppbVar32 = (byte **********)pppppppbRam2013d244;
            pppppppbRam2013d244 = pppppppppppbVar32;
            *(byte *********)((int)pppppppppppbVar33 + (int)pppppppppppbStack_124) =
                 &pppppppbRam2013d244;
            if (*pppppppppppbVar32 != (byte **********)0x0) {
              pppppppppppbVar33 = (byte ***********)(*pppppppppppbVar32)[1];
              if (((uint)pppppppppppbVar37 & (int)pppppppppppbVar37 - 1U) == 0) {
                pppppppppppbVar33 =
                     (byte ***********)((uint)pppppppppppbVar33 & (int)pppppppppppbVar37 - 1U);
              }
              else if (pppppppppppbVar37 <= pppppppppppbVar33) {
                pppppppppppbVar33 =
                     (byte ***********)
                     ((int)pppppppppppbVar33 -
                     (int)pppppppppppbVar37 * ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar37));
              }
              pppppppbRam2013d23c[(int)pppppppppppbVar33] = (byte **********)pppppppppppbVar32;
            }
          }
          else {
            pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar37 * 2);
            if (pppppppppppbVar37 < (byte ***********)0x3) {
              pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar33 + 1);
            }
            else if (((int)pppppppppppbVar37 - 1U & (uint)pppppppppppbVar37) != 0) {
              pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar33 + 1);
            }
LAB_0c8a24fc:
            fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
            pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (pppppppppppbVar20 < pppppppppppbVar33) {
              pppppppppppbVar20 = pppppppppppbVar33;
            }
            if (pppppppppppbVar20 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d240) {
                pppppppppppbVar20 = (byte ***********)0x2;
                goto LAB_0c8a2824;
              }
              pppppppppppbVar37 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d23c != (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)0x2;
                pppppppppppbVar33 = pppppppbRam2013d23c;
                pppppppbRam2013d23c = pppppppppppbVar37;
LAB_0c8a2546:
                FUN_0c688864(pppppppppppbVar33,(int)pppppppbRam2013d240 << 2);
                goto LAB_0c8a2550;
              }
              pppppppppppbVar20 = (byte ***********)0x2;
              pppppppbRam2013d23c = pppppppppppbVar37;
              *pppppppppppbVar37 = (byte **********)0x0;
              pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2560:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d23c + iVar9) = 0;
                pppppppppppbVar37 = pppppppbRam2013d244;
                iVar9 = iVar9 + 4;
              } while ((int)pppppppppppbVar20 * 4 != iVar9);
              if (pppppppbRam2013d244 != (byte ***********)0x0) {
                uVar31 = (int)pppppppppppbVar20 - 1;
                pppppppppppbVar33 = (byte ***********)pppppppbRam2013d244[1];
                if ((uVar31 & (uint)pppppppppppbVar20) != 0) {
                  if (pppppppppppbVar20 <= pppppppppppbVar33) {
                    pppppppppppbVar33 =
                         (byte ***********)
                         ((int)pppppppppppbVar33 -
                         (int)pppppppppppbVar20 *
                         ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar20));
                  }
                  pppppppbRam2013d23c[(int)pppppppppppbVar33] =
                       (byte **********)&pppppppbRam2013d244;
                  pppppppppppbVar36 = (byte ***********)*pppppppppppbVar37;
joined_r0x0c8a25a0:
                  if (pppppppppppbVar36 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar48 = pppppppppppbVar36;
                      pppppppppppbVar24 = (byte ***********)pppppppppppbVar48[1];
                      if (pppppppppppbVar20 <= pppppppppppbVar24) {
                        pppppppppppbVar24 =
                             (byte ***********)
                             ((int)pppppppppppbVar24 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar20));
                      }
                      if (pppppppppppbVar24 != pppppppppppbVar33) {
                        if (pppppppbRam2013d23c[(int)pppppppppppbVar24] != (byte **********)0x0)
                        goto code_r0x0c8a25b0;
                        pppppppbRam2013d23c[(int)pppppppppppbVar24] =
                             (byte **********)pppppppppppbVar37;
                      }
                      pppppppppppbVar36 = (byte ***********)*pppppppppppbVar48;
                      pppppppppppbVar37 = pppppppppppbVar48;
                      pppppppppppbVar33 = pppppppppppbVar24;
                      if ((byte ***********)*pppppppppppbVar48 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a25ec;
                }
LAB_0c8a2cba:
                pppppppppppbVar37 = pppppppbRam2013d244;
                pppppppbRam2013d23c[(uint)pppppppppppbVar33 & uVar31] =
                     (byte **********)&pppppppbRam2013d244;
                uVar29 = (uint)pppppppppppbVar33 & uVar31;
                pppppppppppbVar33 = (byte ***********)*pppppppppppbVar37;
                while (pppppppppppbVar20 = pppppppppppbVar33,
                      pppppppppppbVar20 != (byte ***********)0x0) {
                  while (uVar28 = (uint)pppppppppppbVar20[1] & uVar31, uVar28 != uVar29) {
                    if (pppppppbRam2013d23c[uVar28] == (byte **********)0x0) {
                      pppppppbRam2013d23c[uVar28] = (byte **********)pppppppppppbVar37;
                      break;
                    }
                    *pppppppppppbVar37 = *pppppppppppbVar20;
                    *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d23c[uVar28];
                    *pppppppbRam2013d23c[uVar28] = (byte *********)pppppppppppbVar20;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar37;
                    if (pppppppppppbVar20 == (byte ***********)0x0) goto LAB_0c8a25ec;
                  }
                  uVar29 = uVar28;
                  pppppppppppbVar37 = pppppppppppbVar20;
                  pppppppppppbVar33 = (byte ***********)*pppppppppppbVar20;
                }
              }
            }
            else {
              if (((int)pppppppppppbVar20 - 1U & (uint)pppppppppppbVar20) != 0) {
                pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar20);
              }
              if (pppppppbRam2013d240 < pppppppppppbVar20) {
                cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar20;
                if ((bool)cVar44) goto LAB_0c8a3830;
                pppppppppppbVar37 = (byte ***********)FUN_0c689664((int)pppppppppppbVar20 << 2);
                bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
                pppppppppppbVar33 = pppppppbRam2013d23c;
                pppppppbRam2013d23c = pppppppppppbVar37;
                if (bVar43) goto LAB_0c8a2546;
LAB_0c8a2550:
                uVar31 = 0;
                pppppppbRam2013d240 = pppppppppppbVar20;
                *pppppppbRam2013d23c = (byte **********)0x0;
                if (pppppppppppbVar20 != (byte ***********)0x1) goto LAB_0c8a2560;
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  pppppppppppbVar33 = (byte ***********)pppppppbRam2013d244[1];
                  goto LAB_0c8a2cba;
                }
              }
              else {
LAB_0c8a2824:
                pppppppppppbVar37 = pppppppbRam2013d240;
                if (pppppppppppbVar20 < pppppppbRam2013d240) {
                  fVar45 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                  pppppppppppbVar33 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
                  if ((pppppppbRam2013d240 < (byte ***********)0x3) ||
                     (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) != 0)) {
                    pppppppppppbVar33 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar20 < pppppppppppbVar33) {
LAB_0c8a2936:
                      pppppppppppbVar20 = pppppppppppbVar33;
                      if (pppppppppppbVar37 <= pppppppppppbVar33) goto LAB_0c8a25ec;
                    }
                    else {
LAB_0c8a2e58:
                      pppppppppppbVar37 = pppppppbRam2013d23c;
                      if (pppppppppppbVar20 == (byte ***********)0x0) {
                        bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
                        pppppppppppbVar33 = pppppppbRam2013d23c;
                        pppppppbRam2013d23c = pppppppppppbVar20;
                        if (bVar43) {
                          FUN_0c688864(pppppppppppbVar37,(int)pppppppbRam2013d240 << 2);
                          pppppppppppbVar33 = pppppppbRam2013d23c;
                        }
                        pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar21 << 2);
                        pppppppppppbVar37 = (byte ***********)0x0;
                        pppppppbRam2013d240 = pppppppppppbVar20;
                        goto LAB_0c8a23e4;
                      }
                    }
LAB_0c8a2874:
                    cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar20;
                    if ((bool)cVar44) goto LAB_0c8a3830;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar33) {
                      pppppppppppbVar33 =
                           (byte ***********)
                           (1 << (0x20U - LZCOUNT((int)pppppppppppbVar33 + -1) & 0xff));
                      if (pppppppppppbVar20 < pppppppppppbVar33) goto LAB_0c8a2936;
                      goto LAB_0c8a2874;
                    }
                    if (pppppppppppbVar33 <= pppppppppppbVar20) goto LAB_0c8a2e58;
                    pppppppppppbVar20 = (byte ***********)0x1;
                  }
                  pppppppppppbVar33 = (byte ***********)FUN_0c689664((int)pppppppppppbVar20 * 4);
                  pppppppppppbVar37 = pppppppbRam2013d23c;
                  bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
                  pppppppbRam2013d23c = pppppppppppbVar33;
                  if (bVar43) {
                    FUN_0c688864(pppppppppppbVar37,(int)pppppppbRam2013d240 << 2);
                  }
                  uVar31 = 0;
                  pppppppbRam2013d240 = pppppppppppbVar20;
                  *pppppppbRam2013d23c = (byte **********)0x0;
                  if (pppppppppppbVar20 == (byte ***********)0x1) {
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      pppppppppppbVar37 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a362a:
                      pppppppppppbVar33 = pppppppbRam2013d244;
                      pppppppbRam2013d23c[(uint)pppppppppppbVar37 & uVar31] =
                           (byte **********)&pppppppbRam2013d244;
                      uVar29 = (uint)pppppppppppbVar37 & uVar31;
                      pppppppppppbVar37 = (byte ***********)*pppppppppppbVar33;
                      while (pppppppppppbVar20 = pppppppppppbVar37,
                            pppppppppppbVar20 != (byte ***********)0x0) {
                        uVar28 = (uint)pppppppppppbVar20[1] & uVar31;
                        if (uVar28 != uVar29) {
                          if (pppppppbRam2013d23c[uVar28] == (byte **********)0x0) {
                            pppppppbRam2013d23c[uVar28] = (byte **********)pppppppppppbVar33;
                          }
                          else {
                            *pppppppppppbVar33 = *pppppppppppbVar20;
                            *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d23c[uVar28];
                            *pppppppbRam2013d23c[uVar28] = (byte *********)pppppppppppbVar20;
                            pppppppppppbVar20 = pppppppppppbVar33;
                            uVar28 = uVar29;
                          }
                        }
                        uVar29 = uVar28;
                        pppppppppppbVar33 = pppppppppppbVar20;
                        pppppppppppbVar37 = (byte ***********)*pppppppppppbVar20;
                      }
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d23c + iVar9) = 0;
                      pppppppppppbVar33 = pppppppbRam2013d244;
                      iVar9 = iVar9 + 4;
                    } while ((int)pppppppppppbVar20 * 4 != iVar9);
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      uVar31 = (int)pppppppppppbVar20 - 1;
                      pppppppppppbVar37 = (byte ***********)pppppppbRam2013d244[1];
                      if ((uVar31 & (uint)pppppppppppbVar20) == 0) goto LAB_0c8a362a;
                      if (pppppppppppbVar20 <= pppppppppppbVar37) {
                        pppppppppppbVar37 =
                             (byte ***********)
                             ((int)pppppppppppbVar37 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar20));
                      }
                      pppppppbRam2013d23c[(int)pppppppppppbVar37] =
                           (byte **********)&pppppppbRam2013d244;
                      pppppppppppbVar36 = (byte ***********)*pppppppppppbVar33;
                      while (pppppppppppbVar48 = pppppppppppbVar36,
                            pppppppppppbVar48 != (byte ***********)0x0) {
                        pppppppppppbVar24 = (byte ***********)pppppppppppbVar48[1];
                        if (pppppppppppbVar20 <= pppppppppppbVar24) {
                          pppppppppppbVar24 =
                               (byte ***********)
                               ((int)pppppppppppbVar24 -
                               (int)pppppppppppbVar20 *
                               ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar20));
                        }
                        if (pppppppppppbVar24 != pppppppppppbVar37) {
                          if (pppppppbRam2013d23c[(int)pppppppppppbVar24] == (byte **********)0x0) {
                            pppppppbRam2013d23c[(int)pppppppppppbVar24] =
                                 (byte **********)pppppppppppbVar33;
                          }
                          else {
                            *pppppppppppbVar33 = *pppppppppppbVar48;
                            *pppppppppppbVar48 =
                                 (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar24];
                            *pppppppbRam2013d23c[(int)pppppppppppbVar24] =
                                 (byte *********)pppppppppppbVar48;
                            pppppppppppbVar48 = pppppppppppbVar33;
                            pppppppppppbVar24 = pppppppppppbVar37;
                          }
                        }
                        pppppppppppbVar37 = pppppppppppbVar24;
                        pppppppppppbVar33 = pppppppppppbVar48;
                        pppppppppppbVar36 = (byte ***********)*pppppppppppbVar48;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8a25ec:
            pppppppppppbVar37 = pppppppbRam2013d240;
            pppppppppppbVar33 = pppppppbRam2013d23c;
            if (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) == 0) {
              pppppppppppbVar21 =
                   (byte ***********)((uint)pppppppppppbVar21 & (int)pppppppbRam2013d240 - 1U);
LAB_0c8a27fc:
              pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar21 << 2);
              goto LAB_0c8a23e4;
            }
            if (pppppppppppbVar21 < pppppppbRam2013d240) goto LAB_0c8a27fc;
            iVar9 = (int)pppppppppppbVar21 -
                    (int)pppppppbRam2013d240 * ((uint)pppppppppppbVar21 / (uint)pppppppbRam2013d240)
            ;
            pppppppppppbStack_124 = (byte ***********)(iVar9 * 4);
            ppppppppppbVar35 = pppppppbRam2013d23c[iVar9];
            if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
            *pppppppppppbVar32 = (byte **********)*ppppppppppbVar35;
            *ppppppppppbVar35 = (byte *********)pppppppppppbVar32;
          }
          uRam2013d248 = uRam2013d248 + 1;
        }
        else {
          do {
            pppppppbRam2013d23c[(int)pppppppppppbVar33] = (byte **********)0x0;
            pppppppppppbVar20 = pppppppbRam2013d244;
            pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar33 + 1);
          } while (pppppppppppbVar37 != pppppppppppbVar33);
          pppppppbRam2013d244 = (byte ***********)0x0;
          uRam2013d248 = 0;
          if (pppppppppppbVar20 == (byte ***********)0x0) goto LAB_0c8a227a;
          pppppppppppbVar37 = pppppppppppbVar20 + 2;
          FUN_0c15daf8(pppppppppppbVar37,auStack_110);
          pppppppppppbVar20[5] = ppppppppppbStack_104;
          *(undefined1 *)(pppppppppppbVar20 + 6) = ppppppppppbStack_100._0_1_;
          if ((int)((uint)*(byte *)(pppppppppppbVar20 + 2) << 0x1f) < 0) {
            pppppppppppbVar33 = (byte ***********)pppppppppppbVar20[3];
            ppppppppppbVar35 = pppppppppppbVar20[4];
          }
          else {
            pppppppppppbVar33 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar20 + 2) >> 1);
            ppppppppppbVar35 = (byte **********)((int)pppppppppppbVar20 + 9);
          }
          pppppppppppbVar36 = (byte ***********)*pppppppppppbVar20;
          pppppppppppbVar32 = pppppppppppbVar33;
          if ((byte ***********)0x3 < pppppppppppbVar33) {
            ppppppppppbVar41 =
                 (byte **********)
                 ((int)ppppppppppbVar35 + ((uint)(pppppppppppbVar33 + -1) & 0xfffffffc) + 4);
            pppppppppppbVar21 = pppppppppppbVar33;
            do {
              ppppppppppbVar15 = ppppppppppbVar35 + 1;
              pppppppppppbVar21 =
                   (byte ***********)
                   ((int)pppppppppppbVar21 * 0x5bd1e995 ^
                   ((int)*ppppppppppbVar35 * 0x5bd1e995 ^
                   (uint)((int)*ppppppppppbVar35 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppppppppppbVar35 = ppppppppppbVar15;
            } while (ppppppppppbVar15 != ppppppppppbVar41);
            pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar33 & 3);
            ppppppppppbVar35 = ppppppppppbVar41;
            pppppppppppbVar33 = pppppppppppbVar21;
          }
          if (pppppppppppbVar32 == (byte ***********)0x2) {
LAB_0c8a2aac:
            pppppppppppbVar33 =
                 (byte ***********)
                 ((uint)pppppppppppbVar33 ^ (uint)*(byte *)((int)ppppppppppbVar35 + 1) << 8);
LAB_0c8a1ebc:
            pppppppppppbVar33 =
                 (byte ***********)
                 (((uint)*(byte *)ppppppppppbVar35 ^ (uint)pppppppppppbVar33) * 0x5bd1e995);
          }
          else {
            if (pppppppppppbVar32 == (byte ***********)0x3) {
              pppppppppppbVar33 =
                   (byte ***********)
                   ((uint)pppppppppppbVar33 ^ (uint)*(byte *)((int)ppppppppppbVar35 + 2) << 0x10);
              goto LAB_0c8a2aac;
            }
            if (pppppppppppbVar32 == (byte ***********)0x1) goto LAB_0c8a1ebc;
          }
          uVar31 = ((uint)pppppppppppbVar33 ^ (uint)pppppppppppbVar33 >> 0xd) * 0x5bd1e995;
          pppppppppppbVar24 = (byte ***********)(uVar31 ^ uVar31 >> 0xf);
          pppppppppppbVar20[1] = (byte **********)pppppppppppbVar24;
          pppppppppppbVar33 = pppppppbRam2013d240;
          pppppppppppbVar48 = pppppppppppbVar20;
          if (pppppppbRam2013d240 == (byte ***********)0x0) {
            fVar45 = fRam2013d24c * 0.0;
            fVar46 = (float)(uRam2013d248 + 1);
            if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
              pppppppppppbVar37 = (byte ***********)0x1;
            }
            else {
              pppppppppppbVar21 = (byte ***********)0x0;
LAB_0c8a2caa:
              pppppppppppbVar37 = (byte ***********)((int)pppppppppppbVar21 + 1);
              pppppppppppbVar48 = pppppppppppbVar20;
            }
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d24c,0x20,1,0);
            pppppppppppbVar21 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (pppppppppppbVar21 < pppppppppppbVar37) {
              pppppppppppbVar21 = pppppppppppbVar37;
            }
            if (pppppppppppbVar21 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppppppbVar33) {
                pppppppppppbVar21 = (byte ***********)0x2;
                goto LAB_0c8a2b1a;
              }
              pppppppppppbVar37 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d23c != (byte ***********)0x0) {
                pppppppppppbVar21 = (byte ***********)0x2;
                pppppppppppbVar33 = pppppppbRam2013d23c;
                pppppppbRam2013d23c = pppppppppppbVar37;
LAB_0c8a2000:
                FUN_0c688864(pppppppppppbVar33,(int)pppppppbRam2013d240 << 2);
                goto LAB_0c8a200a;
              }
              pppppppppppbVar21 = (byte ***********)0x2;
              pppppppbRam2013d23c = pppppppppppbVar37;
              *pppppppppppbVar37 = (byte **********)0x0;
              pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2016:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d23c + iVar9) = 0;
                pppppppppppbVar37 = pppppppbRam2013d244;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)pppppppppppbVar21 * 4);
              pppppppppppbVar33 = pppppppbRam2013d240;
              if (pppppppbRam2013d244 != (byte ***********)0x0) {
                uVar31 = (int)pppppppppppbVar21 - 1;
                pppppppppppbVar32 = (byte ***********)pppppppbRam2013d244[1];
                if ((uVar31 & (uint)pppppppppppbVar21) != 0) {
                  if (pppppppppppbVar21 <= pppppppppppbVar32) {
                    pppppppppppbVar32 =
                         (byte ***********)
                         ((int)pppppppppppbVar32 -
                         (int)pppppppppppbVar21 *
                         ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar21));
                  }
                  pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                       (byte **********)&pppppppbRam2013d244;
                  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar37;
joined_r0x0c8a2048:
                  pppppppppppbVar33 = pppppppbRam2013d240;
                  if (pppppppppppbVar20 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar24 = pppppppppppbVar20;
                      pppppppppppbVar26 = (byte ***********)pppppppppppbVar24[1];
                      if (pppppppppppbVar21 <= pppppppppppbVar26) {
                        pppppppppppbVar26 =
                             (byte ***********)
                             ((int)pppppppppppbVar26 -
                             (int)pppppppppppbVar21 *
                             ((uint)pppppppppppbVar26 / (uint)pppppppppppbVar21));
                      }
                      if (pppppppppppbVar26 != pppppppppppbVar32) {
                        if (pppppppbRam2013d23c[(int)pppppppppppbVar26] != (byte **********)0x0)
                        goto code_r0x0c8a206c;
                        pppppppbRam2013d23c[(int)pppppppppppbVar26] =
                             (byte **********)pppppppppppbVar37;
                      }
                      pppppppppppbVar20 = (byte ***********)*pppppppppppbVar24;
                      pppppppppppbVar37 = pppppppppppbVar24;
                      pppppppppppbVar33 = pppppppbRam2013d240;
                      pppppppppppbVar32 = pppppppppppbVar26;
                      if ((byte ***********)*pppppppppppbVar24 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a20a6;
                }
LAB_0c8a2e8c:
                pppppppppppbVar37 = pppppppbRam2013d244;
                pppppppbRam2013d23c[(uint)pppppppppppbVar32 & uVar31] =
                     (byte **********)&pppppppbRam2013d244;
                uVar29 = (uint)pppppppppppbVar32 & uVar31;
                pppppppppppbVar33 = (byte ***********)*pppppppppppbVar37;
                while (pppppppppppbVar32 = pppppppppppbVar33,
                      pppppppppppbVar33 = pppppppbRam2013d240,
                      pppppppppppbVar32 != (byte ***********)0x0) {
                  uVar28 = (uint)pppppppppppbVar32[1] & uVar31;
                  if (uVar28 != uVar29) {
                    if (pppppppbRam2013d23c[uVar28] == (byte **********)0x0) {
                      pppppppbRam2013d23c[uVar28] = (byte **********)pppppppppppbVar37;
                    }
                    else {
                      *pppppppppppbVar37 = *pppppppppppbVar32;
                      *pppppppppppbVar32 = (byte **********)*pppppppbRam2013d23c[uVar28];
                      *pppppppbRam2013d23c[uVar28] = (byte *********)pppppppppppbVar32;
                      pppppppppppbVar32 = pppppppppppbVar37;
                      uVar28 = uVar29;
                    }
                  }
                  uVar29 = uVar28;
                  pppppppppppbVar37 = pppppppppppbVar32;
                  pppppppppppbVar33 = (byte ***********)*pppppppppppbVar32;
                }
              }
            }
            else {
LAB_0c8a1fdc:
              if (((int)pppppppppppbVar21 - 1U & (uint)pppppppppppbVar21) != 0) {
                pppppppppppbVar21 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar21);
                pppppppppppbVar33 = pppppppbRam2013d240;
              }
              if (pppppppppppbVar33 < pppppppppppbVar21) {
                cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar21;
                if ((bool)cVar44) goto LAB_0c8a3830;
                pppppppppppbVar37 = (byte ***********)FUN_0c689664((int)pppppppppppbVar21 << 2);
                bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
                pppppppppppbVar33 = pppppppbRam2013d23c;
                pppppppbRam2013d23c = pppppppppppbVar37;
                if (bVar43) goto LAB_0c8a2000;
LAB_0c8a200a:
                uVar31 = 0;
                pppppppbRam2013d240 = pppppppppppbVar21;
                *pppppppbRam2013d23c = (byte **********)0x0;
                if (pppppppppppbVar21 != (byte ***********)0x1) goto LAB_0c8a2016;
                pppppppppppbVar33 = pppppppbRam2013d240;
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  pppppppppppbVar32 = (byte ***********)pppppppbRam2013d244[1];
                  goto LAB_0c8a2e8c;
                }
              }
              else {
LAB_0c8a2b1a:
                if (pppppppppppbVar21 < pppppppppppbVar33) goto LAB_0c8a2b20;
              }
            }
            goto LAB_0c8a20a6;
          }
          pppppppppppbStack_124 = (byte ***********)((int)pppppppbRam2013d240 + -1);
          uVar31 = (uint)pppppppbRam2013d240 & (uint)pppppppppppbStack_124;
          if (uVar31 == 0) {
            pppppppppppbVar21 =
                 (byte ***********)((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar24);
          }
          else {
            pppppppppppbVar21 = pppppppppppbVar24;
            if (pppppppbRam2013d240 <= pppppppppppbVar24) {
              pppppppppppbVar21 =
                   (byte ***********)
                   ((int)pppppppppppbVar24 -
                   (int)pppppppbRam2013d240 * ((uint)pppppppppppbVar24 / (uint)pppppppbRam2013d240))
              ;
            }
          }
          pppppppppppbVar26 = pppppppbRam2013d23c;
          pppppppppppbVar39 = pppppppppppbStack_124;
          if ((pppppppbRam2013d23c[(int)pppppppppppbVar21] != (byte **********)0x0) &&
             (pppppppppppbVar32 = (byte ***********)*pppppppbRam2013d23c[(int)pppppppppppbVar21],
             pppppppppppbVar32 != (byte ***********)0x0)) {
            pppppppppppbStack_12c = pppppppppppbVar20;
            pppppppppppbStack_134 = pppppppbRam2013d23c;
            pppppppppppbStack_130 = pppppppppppbStack_124;
            pppppppppppbStack_128 = pppppppppppbVar36;
            do {
              pppppppppppbVar25 = (byte ***********)pppppppppppbVar32[1];
              pppppppppppbVar36 = pppppppppppbStack_128;
              if (pppppppppppbVar24 != pppppppppppbVar25) {
                pppppppppppbVar26 = pppppppppppbStack_134;
                pppppppppppbVar48 = pppppppppppbStack_12c;
                pppppppppppbVar39 = pppppppppppbStack_130;
                if (uVar31 == 0) {
                  do {
                    if ((pppppppppppbVar21 !=
                         (byte ***********)((uint)pppppppppppbVar25 & (uint)pppppppppppbStack_124))
                       || (pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32,
                          pppppppppppbVar32 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                    pppppppppppbVar25 = (byte ***********)pppppppppppbVar32[1];
                  } while (pppppppppppbVar24 != pppppppppppbVar25);
                }
                else {
                  do {
                    if (pppppppppppbVar33 <= pppppppppppbVar25) {
                      pppppppppppbVar25 =
                           (byte ***********)
                           ((int)pppppppppppbVar25 -
                           (int)pppppppppppbVar33 *
                           ((uint)pppppppppppbVar25 / (uint)pppppppppppbVar33));
                    }
                    if ((pppppppppppbVar21 != pppppppppppbVar25) ||
                       (pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32,
                       pppppppppppbVar32 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                    pppppppppppbVar25 = (byte ***********)pppppppppppbVar32[1];
                  } while (pppppppppppbVar24 != pppppppppppbVar25);
                }
              }
              bVar17 = *(byte *)(pppppppppppbVar32 + 2);
              if ((bVar17 & 1) == 0) {
                ppppppppppbVar35 = (byte **********)(uint)(bVar17 >> 1);
                if ((int)((uint)*(byte *)pppppppppppbVar37 << 0x1f) < 0) goto LAB_0c8a27de;
                if (ppppppppppbVar35 != (byte **********)(uint)(*(byte *)pppppppppppbVar37 >> 1))
                goto LAB_0c8a1f6e;
                ppppppppppbVar41 = (byte **********)((int)pppppppppppbVar20 + 9);
LAB_0c8a27b6:
                if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a20e2;
                pcVar14 = (char *)((int)ppppppppppbVar41 + -1);
                pppppppppppbVar48 = pppppppppppbVar32 + 2;
                while( true ) {
                  pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
                  pcVar14 = pcVar14 + 1;
                  if (*(char *)pppppppppppbVar48 != *pcVar14) break;
                  if ((int)pppppppppppbVar32 + (int)ppppppppppbVar35 + (8 - (int)pppppppppppbVar48)
                      == 0) goto LAB_0c8a20e2;
                }
              }
              else {
                ppppppppppbVar35 = pppppppppppbVar32[3];
                if ((int)((uint)*(byte *)pppppppppppbVar37 << 0x1f) < 0) {
LAB_0c8a27de:
                  if (pppppppppppbVar20[3] == ppppppppppbVar35) {
                    ppppppppppbVar41 = pppppppppppbVar20[4];
                    if ((bVar17 & 1) == 0) goto LAB_0c8a27b6;
                    ppppppppppbVar35 = pppppppppppbVar32[4];
                    goto LAB_0c8a1f64;
                  }
                }
                else if (ppppppppppbVar35 ==
                         (byte **********)(uint)(*(byte *)pppppppppppbVar37 >> 1)) {
                  ppppppppppbVar35 = pppppppppppbVar32[4];
                  ppppppppppbVar41 = (byte **********)((int)pppppppppppbVar20 + 9);
LAB_0c8a1f64:
                  iVar9 = FUN_0c130b48(ppppppppppbVar35,ppppppppppbVar41);
                  pppppppppppbVar36 = pppppppppppbStack_128;
                  if (iVar9 == 0) goto LAB_0c8a20e2;
                }
              }
LAB_0c8a1f6e:
              pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32;
              pppppppppppbVar26 = pppppppppppbStack_134;
              pppppppppppbVar48 = pppppppppppbStack_12c;
              pppppppppppbVar36 = pppppppppppbStack_128;
              pppppppppppbVar39 = pppppppppppbStack_130;
            } while (pppppppppppbVar32 != (byte ***********)0x0);
          }
LAB_0c8a1f80:
          fVar46 = (float)(uRam2013d248 + 1);
          fVar45 = (float)pppppppppppbVar33 * fRam2013d24c;
          if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
LAB_0c8a20b4:
            if (uVar31 == 0) goto LAB_0c8a2b74;
            if (pppppppppppbVar33 <= pppppppppppbVar24) {
              pppppppppppbVar24 =
                   (byte ***********)
                   ((int)pppppppppppbVar24 -
                   (int)pppppppppppbVar33 * ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar33));
            }
            ppppppppppbVar35 = pppppppppppbVar26[(int)pppppppppppbVar24];
            if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
            *pppppppppppbVar48 = (byte **********)*ppppppppppbVar35;
            *ppppppppppbVar35 = (byte *********)pppppppppppbVar48;
          }
          else {
            pppppppppppbVar21 = (byte ***********)((int)pppppppppppbVar33 * 2);
            pppppppppppbVar20 = pppppppppppbVar48;
            if (pppppppppppbVar33 < (byte ***********)0x3) goto LAB_0c8a2caa;
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d24c,0x20,1,0);
            pppppppppppbVar37 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            if (((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar33) != 0) {
              pppppppppppbVar21 = (byte ***********)((int)pppppppppppbVar21 + 1);
            }
            if (pppppppppppbVar21 < pppppppppppbVar37) {
              pppppppppppbVar21 = pppppppppppbVar37;
            }
            if (pppppppppppbVar21 != (byte ***********)0x1) goto LAB_0c8a1fdc;
            pppppppppppbVar21 = (byte ***********)0x2;
LAB_0c8a2b20:
            fVar45 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            pppppppppppbVar37 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
            pppppppppppbVar32 = pppppppppppbVar21;
            if (((byte ***********)0x2 < pppppppppppbVar33) &&
               (((int)pppppppppppbVar33 - 1U & (uint)pppppppppppbVar33) == 0)) {
              if ((byte ***********)0x1 < pppppppppppbVar37) {
                pppppppppppbVar37 =
                     (byte ***********)(1 << (0x20U - LZCOUNT((int)pppppppppppbVar37 + -1) & 0xff));
                if (pppppppppppbVar21 < pppppppppppbVar37) goto LAB_0c8a2f52;
                goto LAB_0c8a2f58;
              }
              if (pppppppppppbVar37 <= pppppppppppbVar21) goto LAB_0c8a2b50;
              pppppppppppbVar32 = (byte ***********)0x1;
LAB_0c8a2f60:
              pppppppppppbVar33 = (byte ***********)FUN_0c689664((int)pppppppppppbVar32 * 4);
              pppppppppppbVar37 = pppppppbRam2013d23c;
              bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
              pppppppbRam2013d23c = pppppppppppbVar33;
              if (bVar43) {
                FUN_0c688864(pppppppppppbVar37,(int)pppppppbRam2013d240 << 2);
              }
              uVar31 = 0;
              pppppppbRam2013d240 = pppppppppppbVar32;
              *pppppppbRam2013d23c = (byte **********)0x0;
              if (pppppppppppbVar32 == (byte ***********)0x1) {
                pppppppppppbVar33 = pppppppbRam2013d240;
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  pppppppppppbVar37 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a37ba:
                  pppppppppppbVar32 = pppppppbRam2013d244;
                  pppppppbRam2013d23c[(uint)pppppppppppbVar37 & uVar31] =
                       (byte **********)&pppppppbRam2013d244;
                  uVar29 = (uint)pppppppppppbVar37 & uVar31;
                  pppppppppppbVar37 = (byte ***********)*pppppppppppbVar32;
                  while (pppppppppppbVar21 = pppppppppppbVar37,
                        pppppppppppbVar33 = pppppppbRam2013d240,
                        pppppppppppbVar21 != (byte ***********)0x0) {
                    uVar28 = (uint)pppppppppppbVar21[1] & uVar31;
                    if (uVar28 != uVar29) {
                      if (pppppppbRam2013d23c[uVar28] == (byte **********)0x0) {
                        pppppppbRam2013d23c[uVar28] = (byte **********)pppppppppppbVar32;
                      }
                      else {
                        *pppppppppppbVar32 = *pppppppppppbVar21;
                        *pppppppppppbVar21 = (byte **********)*pppppppbRam2013d23c[uVar28];
                        *pppppppbRam2013d23c[uVar28] = (byte *********)pppppppppppbVar21;
                        uVar28 = uVar29;
                        pppppppppppbVar21 = pppppppppppbVar32;
                      }
                    }
                    uVar29 = uVar28;
                    pppppppppppbVar32 = pppppppppppbVar21;
                    pppppppppppbVar37 = (byte ***********)*pppppppppppbVar21;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d23c + iVar9) = 0;
                  pppppppppppbVar21 = pppppppbRam2013d244;
                  iVar9 = iVar9 + 4;
                } while ((int)pppppppppppbVar32 * 4 - iVar9 != 0);
                pppppppppppbVar33 = pppppppbRam2013d240;
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  uVar31 = (int)pppppppppppbVar32 - 1;
                  pppppppppppbVar37 = (byte ***********)pppppppbRam2013d244[1];
                  if ((uVar31 & (uint)pppppppppppbVar32) == 0) goto LAB_0c8a37ba;
                  if (pppppppppppbVar32 <= pppppppppppbVar37) {
                    pppppppppppbVar37 =
                         (byte ***********)
                         ((int)pppppppppppbVar37 -
                         (int)pppppppppppbVar32 *
                         ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar32));
                  }
                  pppppppbRam2013d23c[(int)pppppppppppbVar37] =
                       (byte **********)&pppppppbRam2013d244;
                  pppppppppppbVar33 = (byte ***********)*pppppppppppbVar21;
                  while (pppppppppppbVar20 = pppppppppppbVar33,
                        pppppppppppbVar33 = pppppppbRam2013d240,
                        pppppppppppbVar20 != (byte ***********)0x0) {
                    pppppppppppbVar24 = (byte ***********)pppppppppppbVar20[1];
                    if (pppppppppppbVar32 <= pppppppppppbVar24) {
                      pppppppppppbVar24 =
                           (byte ***********)
                           ((int)pppppppppppbVar24 -
                           (int)pppppppppppbVar32 *
                           ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar32));
                    }
                    if (pppppppppppbVar24 != pppppppppppbVar37) {
                      if (pppppppbRam2013d23c[(int)pppppppppppbVar24] == (byte **********)0x0) {
                        pppppppbRam2013d23c[(int)pppppppppppbVar24] =
                             (byte **********)pppppppppppbVar21;
                      }
                      else {
                        *pppppppppppbVar21 = *pppppppppppbVar20;
                        *pppppppppppbVar20 =
                             (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar24];
                        *pppppppbRam2013d23c[(int)pppppppppppbVar24] =
                             (byte *********)pppppppppppbVar20;
                        pppppppppppbVar20 = pppppppppppbVar21;
                        pppppppppppbVar24 = pppppppppppbVar37;
                      }
                    }
                    pppppppppppbVar37 = pppppppppppbVar24;
                    pppppppppppbVar21 = pppppppppppbVar20;
                    pppppppppppbVar33 = (byte ***********)*pppppppppppbVar20;
                  }
                }
              }
LAB_0c8a20a6:
              pppppppppppbVar39 = (byte ***********)((int)pppppppppppbVar33 + -1);
              pppppppppppbVar24 = (byte ***********)pppppppppppbVar48[1];
              uVar31 = (uint)pppppppppppbVar33 & (uint)pppppppppppbVar39;
              pppppppppppbVar26 = pppppppbRam2013d23c;
              goto LAB_0c8a20b4;
            }
            pppppppppppbVar37 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar37);
            if (pppppppppppbVar21 < pppppppppppbVar37) {
LAB_0c8a2f52:
              bVar43 = pppppppppppbVar33 <= pppppppppppbVar37;
              pppppppppppbVar32 = pppppppppppbVar37;
              pppppppppppbVar33 = pppppppbRam2013d240;
              if (bVar43) goto LAB_0c8a20a6;
LAB_0c8a2f58:
              cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar32;
              if ((bool)cVar44) goto LAB_0c8a3830;
              goto LAB_0c8a2f60;
            }
LAB_0c8a2b50:
            pppppppppppbVar37 = pppppppbRam2013d23c;
            if (pppppppppppbVar21 != (byte ***********)0x0) goto LAB_0c8a2f58;
            bVar43 = pppppppbRam2013d23c != (byte ***********)0x0;
            pppppppppppbVar26 = pppppppbRam2013d23c;
            pppppppbRam2013d23c = pppppppppppbVar21;
            if (bVar43) {
              FUN_0c688864(pppppppppppbVar37,(int)pppppppbRam2013d240 << 2);
              pppppppppppbVar26 = pppppppbRam2013d23c;
            }
            pppppppppppbVar33 = (byte ***********)0x0;
            pppppppppppbVar39 = (byte ***********)0xffffffff;
            pppppppppppbVar24 = (byte ***********)pppppppppppbVar48[1];
            pppppppbRam2013d240 = pppppppppppbVar21;
LAB_0c8a2b74:
            pppppppppppbVar24 =
                 (byte ***********)((uint)pppppppppppbVar24 & (uint)pppppppppppbVar39);
            ppppppppppbVar35 = pppppppppppbVar26[(int)pppppppppppbVar24];
            uVar31 = 0;
            if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
            *pppppppppppbVar48 = (byte **********)pppppppbRam2013d244;
            pppppppbRam2013d244 = pppppppppppbVar48;
            pppppppbRam2013d23c[(int)pppppppppppbVar24] = (byte **********)&pppppppbRam2013d244;
            if (*pppppppppppbVar48 != (byte **********)0x0) {
              pppppppppppbVar37 = (byte ***********)(*pppppppppppbVar48)[1];
              if (uVar31 == 0) {
                pppppppppppbVar37 =
                     (byte ***********)((uint)pppppppppppbVar37 & (uint)pppppppppppbVar39);
              }
              else if (pppppppppppbVar33 <= pppppppppppbVar37) {
                pppppppppppbVar37 =
                     (byte ***********)
                     ((int)pppppppppppbVar37 -
                     (int)pppppppppppbVar33 * ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar33));
              }
              pppppppbRam2013d23c[(int)pppppppppppbVar37] = (byte **********)pppppppppppbVar48;
            }
          }
          uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
          if (pppppppppppbVar36 != (byte ***********)0x0) {
            bVar17 = *(byte *)(pppppppppppbVar36 + 2);
            pppppppppppbVar37 = (byte ***********)*pppppppppppbVar36;
            while( true ) {
              pppppppppppbVar33 = pppppppppppbVar37;
              if ((int)((uint)bVar17 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar36[4],(uint)pppppppppppbVar36[2] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar36,0x1c);
              }
              else {
                FUN_0c688864(pppppppppppbVar36,0x1c);
              }
              if (pppppppppppbVar33 == (byte ***********)0x0) break;
              bVar17 = *(byte *)(pppppppppppbVar33 + 2);
              pppppppppppbVar37 = (byte ***********)*pppppppppppbVar33;
              pppppppppppbVar36 = pppppppppppbVar33;
            }
          }
        }
LAB_0c8a23f8:
        if ((int)auStack_110 << 0x1f < 0) {
          FUN_0c688864(ppppppppppbStack_108,(uint)auStack_110 & 0xfffffffe);
          if ((int)ppppppbRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
          uStack_e4 = ppppppbRam2013d230;
          pppppppppppbStack_e0 = pppppppbRam2013d234;
          puStack_dc = puRam2013d238;
        }
        else {
          if (-1 < (int)ppppppbRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
          puVar6 = puRam2013d238;
          pppppppppppbVar37 = pppppppbRam2013d234;
          if (pppppppbRam2013d234 < (byte ***********)0xb) {
            uStack_e4 = (byte **********)
                        CONCAT31(uStack_e4._1_3_,(char)((int)pppppppbRam2013d234 << 1));
            puVar11 = (undefined *)((int)&uStack_e4 + 1);
          }
          else {
            cVar44 = (byte ***********)0xffffffee < pppppppbRam2013d234;
            pppppppppppbVar21 = (byte ***********)&ppppppbRam2013d230;
            pppppppppppbVar32 = pppppppbRam2013d234;
            if ((byte ***********)0xffffffef < pppppppbRam2013d234) goto LAB_0c8a3830;
            pppppppppppbVar33 = pppppppbRam2013d234 + 4;
            puVar11 = (undefined *)FUN_0c689664((uint)pppppppppppbVar33 & 0xfffffff0);
            uStack_e4 = (byte **********)((uint)pppppppppppbVar33 & 0xfffffff0 | 1);
            pppppppppppbStack_e0 = pppppppppppbVar37;
            puStack_dc = puVar11;
          }
          func_0x0c4c7d80(puVar11,puVar6,(int)pppppppppppbVar37 + 1);
        }
        uVar42 = FUN_0c8cb898();
        FUN_0c8a0364(&uStack_e4,&pppppppbRam2013d250,uVar42);
        pppppppppppbVar37 = pppppppbRam2013d234;
        puVar6 = puRam2013d238;
        if ((int)uStack_e4 << 0x1f < 0) {
          FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
          pppppppppppbVar37 = pppppppbRam2013d234;
          puVar6 = puRam2013d238;
        }
        pppppppbRam2013d234 = pppppppppppbVar37;
        puRam2013d238 = puVar6;
        ppppppppppbVar35 = ppppppbRam2013d230;
        if ((int)ppppppbRam2013d230 << 0x1f < 0) {
          if (pppppppppppbVar37 < (byte ***********)0xb) {
            uStack_e4._1_3_ = (undefined3)((uint)uStack_e4 >> 8);
            uStack_e4 = (byte **********)
                        CONCAT31(uStack_e4._1_3_,(char)((int)pppppppppppbVar37 << 1));
            puVar11 = (undefined *)((int)&uStack_e4 + 1);
          }
          else {
            cVar44 = (byte ***********)0xffffffee < pppppppppppbVar37;
            pppppppppppbVar21 = (byte ***********)&ppppppbRam2013d230;
            pppppppppppbVar32 = (byte ***********)&uStack_e4;
            if ((byte ***********)0xffffffef < pppppppppppbVar37) {
LAB_0c8a3830:
              uVar42 = 0xc8a3835;
              iVar12 = heapcheck();
              iVar3 = iRam0000001f;
              piVar2 = piRam0000001b;
              uVar31 = uRam00000017;
              iVar9 = iRam00000013;
              if (cVar44 == '\0') {
                uStack_13c = uVar42;
                puStack_140 = auStack_138;
                pppppppppppbStack_144 = pppppppppppbVar32;
                pppppppppppbStack_148 = pppppppppppbVar21;
                uStack_14c = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                iStack_15c = iVar9;
                uStack_158 = uRam00000017;
                uRam00000017 = 0;
                piStack_154 = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_150 = iVar3;
                if (iVar3 != 0) {
                  uVar29 = piVar2[1];
                  if ((uVar31 & uVar31 - 1) == 0) {
                    uVar29 = uVar29 & uVar31 - 1;
                  }
                  else if (uVar31 <= uVar29) {
                    uVar29 = uVar29 - uVar31 * (uVar29 / uVar31);
                  }
                  *(int ***)(iVar9 + uVar29 * 4) = &piStack_154;
                  if (iRam0000001f != 0) {
                    uVar31 = piRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar31 = uVar31 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar31) {
                      uVar31 = uVar31 - uRam00000017 * (uVar31 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar31 * 4) = 0x1b;
                  }
                }
                if (piVar2 != (int *)0x0) {
                  bVar17 = *(byte *)(piVar2 + 5);
                  piVar7 = (int *)*piVar2;
                  while( true ) {
                    piVar1 = piVar7;
                    if ((int)((uint)bVar17 << 0x1f) < 0) {
                      FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
                      FUN_0c688864(piVar2,0x24);
                    }
                    else {
                      FUN_0c688864(piVar2,0x24);
                    }
                    if (piVar1 == (int *)0x0) break;
                    bVar17 = *(byte *)(piVar1 + 5);
                    piVar7 = (int *)*piVar1;
                    piVar2 = piVar1;
                  }
                }
                iVar12 = iStack_15c;
                puVar34 = auStack_160;
                iStack_15c = 0;
                if (iVar12 == 0) {
                  return;
                }
              }
              FUN_0c688864(iVar12,*(int *)(puVar34 + 8) << 2);
              return;
            }
            puVar11 = (undefined *)FUN_0c689664((uint)(pppppppppppbVar37 + 4) & 0xfffffff0);
            uStack_e4 = (byte **********)((uint)(pppppppppppbVar37 + 4) & 0xfffffff0 | 1);
            pppppppppppbStack_e0 = pppppppppppbVar37;
            puStack_dc = puVar11;
          }
          func_0x0c4c7d80(puVar11,puVar6,(int)pppppppppppbVar37 + 1);
          ppppppppppbVar35 = uStack_e4;
          pppppppppppbVar37 = pppppppppppbStack_e0;
          puVar6 = puStack_dc;
        }
        puStack_dc = puVar6;
        pppppppppppbStack_e0 = pppppppppppbVar37;
        uStack_e4 = ppppppppppbVar35;
        uVar42 = FUN_0c8cb8ac();
        FUN_0c8a0f28(&uStack_e4,&pppppppbRam2013d23c,uVar42);
        if (-1 < (int)uStack_e4 << 0x1f) {
          return;
        }
        FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
        return;
      }
    }
    pppppppppppbStack_124 = (byte ***********)&uStack_e4;
LAB_0c8a213c:
    pppppppppppbVar37 = pppppppppppbStack_124 + 7;
    pppppppppppbVar32 = (byte ***********)*pppppppppppbStack_124;
    pppppppppppbVar21 = pppppppbRam2013d254;
    do {
      pppppppppppbVar33 = pppppppppppbVar21;
      pppppppbRam2013d254 = pppppppppppbVar21;
      if (pppppppppppbVar21 != (byte ***********)0x0) {
        uVar31 = (int)pppppppppppbVar21 - 1;
        if (((uint)pppppppppppbVar21 & uVar31) == 0) {
          pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar32 & uVar31);
        }
        else {
          pppppppppppbVar20 = pppppppppppbVar32;
          if (pppppppppppbVar21 <= pppppppppppbVar32) {
            pppppppppppbVar20 =
                 (byte ***********)
                 ((int)pppppppppppbVar32 -
                 (int)pppppppppppbVar21 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar21));
          }
        }
        pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar20 << 2);
        if ((pppppppbRam2013d250[(int)pppppppppppbVar20] != (byte **********)0x0) &&
           (pppppppppbVar13 = *pppppppbRam2013d250[(int)pppppppppppbVar20],
           pppppppppbVar13 != (byte *********)0x0)) {
          if (((uint)pppppppppppbVar21 & uVar31) == 0) {
            do {
              if (pppppppppppbVar32 == (byte ***********)pppppppppbVar13[1]) {
                if (pppppppppppbVar32 == (byte ***********)pppppppppbVar13[2])
                goto joined_r0x0c8a2276;
              }
              else if (pppppppppppbVar20 != (byte ***********)((uint)pppppppppbVar13[1] & uVar31))
              break;
              pppppppppbVar13 = (byte *********)*pppppppppbVar13;
            } while (pppppppppbVar13 != (byte *********)0x0);
          }
          else {
            do {
              pppppppppppbVar36 = (byte ***********)pppppppppbVar13[1];
              if (pppppppppppbVar32 == pppppppppppbVar36) {
                if (pppppppppppbVar32 == (byte ***********)pppppppppbVar13[2])
                goto joined_r0x0c8a2276;
              }
              else {
                if (pppppppppppbVar21 <= pppppppppppbVar36) {
                  pppppppppppbVar36 =
                       (byte ***********)
                       ((int)pppppppppppbVar36 -
                       (int)pppppppppppbVar21 * ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar21))
                  ;
                }
                if (pppppppppppbVar20 != pppppppppppbVar36) break;
              }
              pppppppppbVar13 = (byte *********)*pppppppppbVar13;
            } while (pppppppppbVar13 != (byte *********)0x0);
          }
        }
      }
      pppppppppppbVar36 = (byte ***********)FUN_0c689664(0x24);
      pppppppppppbVar20 = pppppppppppbVar36 + 2;
      if (pppppppppppbVar20 != (byte ***********)0x0) {
        ppppppppppbVar35 = pppppppppppbVar37[-5];
        pppppppppppbVar36[2] = pppppppppppbVar37[-7];
        pppppppppppbVar36[4] = ppppppppppbVar35;
        bVar17 = *(byte *)(pppppppppppbVar37 + -4);
        pppppppppppbVar36[3] = pppppppppppbVar37[-6];
        if ((int)((uint)bVar17 << 0x1f) < 0) {
          pppppppppppbVar48 = (byte ***********)pppppppppppbVar37[-3];
          pppppppppppbStack_124 = (byte ***********)pppppppppppbVar37[-2];
          if (pppppppppppbVar48 < (byte ***********)0xb) {
            *(char *)(pppppppppppbVar36 + 5) = (char)((int)pppppppppppbVar48 << 1);
            ppppppppppbVar35 = (byte **********)((int)pppppppppppbVar36 + 0x15);
            pppppppppppbStack_128 = pppppppppppbVar20;
          }
          else {
            cVar44 = (byte ***********)0xffffffee < pppppppppppbVar48;
            pppppppppppbStack_130 = pppppppppppbVar20;
            if ((byte ***********)0xffffffef < pppppppppppbVar48) goto LAB_0c8a3830;
            pppppppppppbStack_128 = (byte ***********)((uint)(pppppppppppbVar48 + 4) & 0xfffffff0);
            pppppppppppbStack_12c = pppppppppppbVar48;
            ppppppppppbVar35 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
            pppppppppppbStack_130[4] = (byte **********)pppppppppppbStack_12c;
            pppppppppppbStack_130[5] = ppppppppppbVar35;
            pppppppppppbStack_130[3] = (byte **********)((uint)pppppppppppbStack_128 | 1);
            pppppppppppbVar48 = pppppppppppbStack_12c;
            pppppppppppbStack_128 = pppppppppppbStack_130;
          }
          func_0x0c4c7d80(ppppppppppbVar35,pppppppppppbStack_124,(int)pppppppppppbVar48 + 1);
          pppppppppppbVar20 = pppppppppppbStack_128;
        }
        else {
          ppppppppppbVar35 = pppppppppppbVar37[-3];
          ppppppppppbVar41 = pppppppppppbVar37[-2];
          pppppppppppbVar36[5] = pppppppppppbVar37[-4];
          pppppppppppbVar36[6] = ppppppppppbVar35;
          pppppppppppbVar36[7] = ppppppppppbVar41;
        }
        *(undefined1 *)(pppppppppppbVar20 + 6) = *(undefined1 *)(pppppppppppbVar37 + -1);
      }
      fVar45 = fRam2013d260;
      fVar47 = (float)(uRam2013d25c + 1);
      fVar46 = (float)pppppppppppbVar21 * fRam2013d260;
      pppppppppppbVar36[1] = (byte **********)pppppppppppbVar32;
      *pppppppppppbVar36 = (byte **********)0x0;
      if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
        pppppppppppbVar20 = pppppppbRam2013d250;
        if (pppppppppppbVar21 == (byte ***********)0x0) {
          pppppppppppbVar33 = (byte ***********)0x1;
          goto LAB_0c8a264e;
        }
LAB_0c8a222c:
        ppppppppppbVar35 = *(byte ***********)((int)pppppppppppbVar20 + (int)pppppppppppbVar33);
        if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
        pppppppppppbVar32 = pppppppppppbVar36;
        *pppppppppppbVar36 = (byte **********)pppppppbRam2013d258;
        pppppppbRam2013d258 = pppppppppppbVar32;
        *(byte *********)((int)pppppppppppbVar20 + (int)pppppppppppbVar33) = &pppppppbRam2013d258;
        if (*pppppppppppbVar36 != (byte **********)0x0) {
          pppppppppppbVar33 = (byte ***********)(*pppppppppppbVar36)[1];
          if (((uint)pppppppppppbVar21 & (uint)((int)pppppppppppbVar21 + -1)) == 0) {
            pppppppppppbVar33 =
                 (byte ***********)((uint)pppppppppppbVar33 & (uint)((int)pppppppppppbVar21 + -1));
          }
          else if (pppppppppppbVar21 <= pppppppppppbVar33) {
            pppppppppppbVar33 =
                 (byte ***********)
                 ((int)pppppppppppbVar33 -
                 (int)pppppppppppbVar21 * ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar21));
          }
          pppppppbRam2013d250[(int)pppppppppppbVar33] = (byte **********)pppppppppppbVar36;
        }
      }
      else {
        pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar21 * 2);
        if (pppppppppppbVar21 < (byte ***********)0x3) {
          pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar33 + 1);
        }
        else if (((int)pppppppppppbVar21 - 1U & (uint)pppppppppppbVar21) != 0) {
          pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar33 + 1);
        }
LAB_0c8a264e:
        fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
        pppppppppppbVar48 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
        if (pppppppppppbVar48 < pppppppppppbVar33) {
          pppppppppppbVar48 = pppppppppppbVar33;
        }
        if (pppppppppppbVar48 == (byte ***********)0x1) {
          if ((byte ***********)0x1 < pppppppbRam2013d254) {
            pppppppppppbVar48 = (byte ***********)0x2;
            goto LAB_0c8a294a;
          }
          pppppppppppbVar33 = (byte ***********)FUN_0c689664(8);
          if (pppppppbRam2013d250 != (byte ***********)0x0) {
            pppppppppppbVar48 = (byte ***********)0x2;
            pppppppppppbVar21 = pppppppbRam2013d250;
            pppppppbRam2013d250 = pppppppppppbVar33;
            goto LAB_0c8a269c;
          }
          pppppppbRam2013d250 = pppppppppppbVar33;
          *pppppppppppbVar33 = (byte **********)0x0;
          pppppppppppbVar48 = (byte ***********)0x2;
          pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a26ba:
          iVar9 = 4;
          do {
            *(undefined4 *)((int)pppppppbRam2013d250 + iVar9) = 0;
            pppppppppppbVar33 = pppppppbRam2013d258;
            iVar9 = iVar9 + 4;
          } while (iVar9 != (int)pppppppppppbVar48 * 4);
          if (pppppppbRam2013d258 != (byte ***********)0x0) {
            pbVar18 = (byte *)((int)pppppppppppbVar48 + -1);
            pppppppppppbVar21 = (byte ***********)pppppppbRam2013d258[1];
            if (((uint)pbVar18 & (uint)pppppppppppbVar48) != 0) {
              if (pppppppppppbVar48 <= pppppppppppbVar21) {
                pppppppppppbVar21 =
                     (byte ***********)
                     ((int)pppppppppppbVar21 -
                     (int)pppppppppppbVar48 * ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar48));
              }
              pppppppbRam2013d250[(int)pppppppppppbVar21] = (byte **********)&pppppppbRam2013d258;
              pppppppppppbVar20 = (byte ***********)*pppppppppppbVar33;
joined_r0x0c8a26f8:
              if (pppppppppppbVar20 != (byte ***********)0x0) {
                do {
                  pppppppppppbVar24 = (byte ***********)pppppppppppbVar20[1];
                  if (pppppppppppbVar48 <= pppppppppppbVar24) {
                    pppppppppppbVar24 =
                         (byte ***********)
                         ((int)pppppppppppbVar24 -
                         (int)pppppppppppbVar48 *
                         ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar48));
                  }
                  if (pppppppppppbVar24 != pppppppppppbVar21) {
                    if (pppppppbRam2013d250[(int)pppppppppppbVar24] != (byte **********)0x0)
                    goto code_r0x0c8a270a;
                    pppppppbRam2013d250[(int)pppppppppppbVar24] = (byte **********)pppppppppppbVar33
                    ;
                  }
                  pppppppppppbVar26 = (byte ***********)*pppppppppppbVar20;
                  pppppppppppbVar21 = pppppppppppbVar24;
                  pppppppppppbVar33 = pppppppppppbVar20;
                  pppppppppppbVar20 = pppppppppppbVar26;
                  if (pppppppppppbVar26 == (byte ***********)0x0) break;
                } while( true );
              }
              goto LAB_0c8a274a;
            }
LAB_0c8a2d44:
            pppppppppppbVar33 = pppppppbRam2013d258;
            pppppppbRam2013d250[(uint)pppppppppppbVar21 & (uint)pbVar18] =
                 (byte **********)&pppppppbRam2013d258;
            uVar31 = (uint)pppppppppppbVar21 & (uint)pbVar18;
            pppppppppppbVar21 = (byte ***********)*pppppppppppbVar33;
            while (pppppppppppbVar20 = pppppppppppbVar21, pppppppppppbVar20 != (byte ***********)0x0
                  ) {
              uVar29 = (uint)pppppppppppbVar20[1] & (uint)pbVar18;
              if (uVar29 != uVar31) {
                if (pppppppbRam2013d250[uVar29] == (byte **********)0x0) {
                  pppppppbRam2013d250[uVar29] = (byte **********)pppppppppppbVar33;
                }
                else {
                  *pppppppppppbVar33 = *pppppppppppbVar20;
                  *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d250[uVar29];
                  *pppppppbRam2013d250[uVar29] = (byte *********)pppppppppppbVar20;
                  uVar29 = uVar31;
                  pppppppppppbVar20 = pppppppppppbVar33;
                }
              }
              uVar31 = uVar29;
              pppppppppppbVar33 = pppppppppppbVar20;
              pppppppppppbVar21 = (byte ***********)*pppppppppppbVar20;
            }
          }
        }
        else {
          if (((int)pppppppppppbVar48 - 1U & (uint)pppppppppppbVar48) != 0) {
            pppppppppppbVar48 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar48);
          }
          if (pppppppbRam2013d254 < pppppppppppbVar48) {
            cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar48;
            pppppppppppbVar21 = pppppppbRam2013d254;
            if ((bool)cVar44) goto LAB_0c8a3830;
            pppppppppppbVar33 = (byte ***********)FUN_0c689664((int)pppppppppppbVar48 << 2);
            bVar43 = pppppppbRam2013d250 != (byte ***********)0x0;
            pppppppppppbVar21 = pppppppbRam2013d250;
            pppppppbRam2013d250 = pppppppppppbVar33;
            if (bVar43) {
LAB_0c8a269c:
              FUN_0c688864(pppppppppppbVar21,(int)pppppppbRam2013d254 << 2);
            }
            pppppppbRam2013d254 = pppppppppppbVar48;
            *pppppppbRam2013d250 = (byte **********)0x0;
            if (pppppppppppbVar48 != (byte ***********)0x1) goto LAB_0c8a26ba;
            if (pppppppbRam2013d258 != (byte ***********)0x0) {
              pbVar18 = (byte *)0x0;
              pppppppppppbVar21 = (byte ***********)pppppppbRam2013d258[1];
              goto LAB_0c8a2d44;
            }
          }
          else {
LAB_0c8a294a:
            pppppppppppbVar21 = pppppppbRam2013d254;
            if (pppppppppppbVar48 < pppppppbRam2013d254) {
              fVar45 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              pppppppppppbVar33 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
              if ((pppppppbRam2013d254 < (byte ***********)0x3) ||
                 (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) != 0)) {
                pppppppppppbVar33 = (byte ***********)FUN_0c14b6ec();
                if (pppppppppppbVar48 < pppppppppppbVar33) {
LAB_0c8a2a78:
                  pppppppppppbVar48 = pppppppppppbVar33;
                  if (pppppppppppbVar21 <= pppppppppppbVar33) goto LAB_0c8a274a;
                }
                else {
LAB_0c8a2ee0:
                  pppppppppppbVar33 = pppppppbRam2013d250;
                  if (pppppppppppbVar48 == (byte ***********)0x0) {
                    if (pppppppbRam2013d250 == (byte ***********)0x0) {
                      pppppppppppbVar20 = (byte ***********)0x0;
                      pppppppbRam2013d250 = pppppppppppbVar48;
                    }
                    else {
                      pppppppbRam2013d250 = pppppppppppbVar48;
                      FUN_0c688864(pppppppppppbVar33,(int)pppppppbRam2013d254 << 2);
                      pppppppppppbVar20 = pppppppbRam2013d250;
                    }
                    pppppppppppbVar21 = (byte ***********)0x0;
                    pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar32 << 2);
                    pppppppbRam2013d254 = pppppppppppbVar48;
                    goto LAB_0c8a222c;
                  }
                }
LAB_0c8a2990:
                cVar44 = (byte ***********)0x3fffffff < pppppppppppbVar48;
                if ((bool)cVar44) goto LAB_0c8a3830;
              }
              else {
                if ((byte ***********)0x1 < pppppppppppbVar33) {
                  pppppppppppbVar33 =
                       (byte ***********)
                       (1 << (0x20U - LZCOUNT((int)pppppppppppbVar33 + -1) & 0xff));
                  if (pppppppppppbVar48 < pppppppppppbVar33) goto LAB_0c8a2a78;
                  goto LAB_0c8a2990;
                }
                if (pppppppppppbVar33 <= pppppppppppbVar48) goto LAB_0c8a2ee0;
                pppppppppppbVar48 = (byte ***********)0x1;
              }
              pppppppppppbStack_124 = pppppppppppbVar48;
              pppppppppppbVar21 = (byte ***********)FUN_0c689664((int)pppppppppppbVar48 * 4);
              pppppppppppbVar33 = pppppppbRam2013d250;
              bVar43 = pppppppbRam2013d250 != (byte ***********)0x0;
              pppppppbRam2013d250 = pppppppppppbVar21;
              if (bVar43) {
                FUN_0c688864(pppppppppppbVar33,(int)pppppppbRam2013d254 << 2);
              }
              uVar31 = 0;
              pppppppbRam2013d254 = pppppppppppbStack_124;
              *pppppppbRam2013d250 = (byte **********)0x0;
              if (pppppppppppbStack_124 == (byte ***********)0x1) {
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  pppppppppppbVar33 = (byte ***********)pppppppbRam2013d258[1];
                  goto LAB_0c8a36d8;
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d250 + iVar9) = 0;
                  pppppppppppbVar21 = pppppppbRam2013d258;
                  iVar9 = iVar9 + 4;
                } while ((int)pppppppppppbVar48 * 4 - iVar9 != 0);
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  uVar31 = (int)pppppppppppbStack_124 - 1;
                  pppppppppppbVar33 = (byte ***********)pppppppbRam2013d258[1];
                  if ((uVar31 & (uint)pppppppppppbStack_124) != 0) {
                    if (pppppppppppbStack_124 <= pppppppppppbVar33) {
                      pppppppppppbVar33 =
                           (byte ***********)
                           ((int)pppppppppppbVar33 -
                           (int)pppppppppppbStack_124 *
                           ((uint)pppppppppppbVar33 / (uint)pppppppppppbStack_124));
                    }
                    pppppppbRam2013d250[(int)pppppppppppbVar33] =
                         (byte **********)&pppppppbRam2013d258;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar21;
joined_r0x0c8a2a14:
                    if (pppppppppppbVar20 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar48 = (byte ***********)pppppppppppbVar20[1];
                        if (pppppppppppbStack_124 <= pppppppppppbVar48) {
                          pppppppppppbVar48 =
                               (byte ***********)
                               ((int)pppppppppppbVar48 -
                               (int)pppppppppppbStack_124 *
                               ((uint)pppppppppppbVar48 / (uint)pppppppppppbStack_124));
                        }
                        if (pppppppppppbVar48 != pppppppppppbVar33) {
                          if (pppppppbRam2013d250[(int)pppppppppppbVar48] != (byte **********)0x0)
                          goto code_r0x0c8a2a2c;
                          pppppppbRam2013d250[(int)pppppppppppbVar48] =
                               (byte **********)pppppppppppbVar21;
                        }
                        pppppppppppbVar24 = (byte ***********)*pppppppppppbVar20;
                        pppppppppppbVar21 = pppppppppppbVar20;
                        pppppppppppbVar20 = pppppppppppbVar24;
                        pppppppppppbVar33 = pppppppppppbVar48;
                        if (pppppppppppbVar24 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a274a;
                  }
LAB_0c8a36d8:
                  pppppppppppbVar21 = pppppppbRam2013d258;
                  pppppppbRam2013d250[(uint)pppppppppppbVar33 & uVar31] =
                       (byte **********)&pppppppbRam2013d258;
                  uVar29 = (uint)pppppppppppbVar33 & uVar31;
                  pppppppppppbVar33 = (byte ***********)*pppppppppppbVar21;
                  while (pppppppppppbVar20 = pppppppppppbVar33,
                        pppppppppppbVar20 != (byte ***********)0x0) {
                    uVar28 = (uint)pppppppppppbVar20[1] & uVar31;
                    if (uVar28 != uVar29) {
                      if (pppppppbRam2013d250[uVar28] == (byte **********)0x0) {
                        pppppppbRam2013d250[uVar28] = (byte **********)pppppppppppbVar21;
                      }
                      else {
                        *pppppppppppbVar21 = *pppppppppppbVar20;
                        *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d250[uVar28];
                        *pppppppbRam2013d250[uVar28] = (byte *********)pppppppppppbVar20;
                        pppppppppppbVar20 = pppppppppppbVar21;
                        uVar28 = uVar29;
                      }
                    }
                    uVar29 = uVar28;
                    pppppppppppbVar21 = pppppppppppbVar20;
                    pppppppppppbVar33 = (byte ***********)*pppppppppppbVar20;
                  }
                }
              }
            }
          }
        }
LAB_0c8a274a:
        pppppppppppbVar21 = pppppppbRam2013d254;
        pppppppppppbVar20 = pppppppbRam2013d250;
        if (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0) {
          pppppppppppbVar32 =
               (byte ***********)((uint)pppppppppppbVar32 & (int)pppppppbRam2013d254 - 1U);
LAB_0c8a2804:
          pppppppppppbVar33 = (byte ***********)((int)pppppppppppbVar32 << 2);
          goto LAB_0c8a222c;
        }
        if (pppppppppppbVar32 < pppppppbRam2013d254) goto LAB_0c8a2804;
        iVar9 = (int)pppppppppppbVar32 -
                (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar32 / (uint)pppppppbRam2013d254);
        pppppppppppbVar33 = (byte ***********)(iVar9 * 4);
        ppppppppppbVar35 = pppppppbRam2013d250[iVar9];
        if (ppppppppppbVar35 == (byte **********)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
        *pppppppppppbVar36 = (byte **********)*ppppppppppbVar35;
        *ppppppppppbVar35 = (byte *********)pppppppppppbVar36;
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if (pppppppppppbVar37 == &ppppppppppbStack_90) goto LAB_0c8a1dde;
      pppppppppppbVar37 = pppppppppppbVar37 + 7;
      pppppppppppbVar32 = (byte ***********)pppppppppppbVar37[-7];
      pppppppppppbVar21 = pppppppbRam2013d254;
    } while( true );
  }
  auStack_40 = (undefined1  [4])*param_1;
  pppppppppppbStack_3c = (byte ***********)param_1[1];
  pppppppppppbStack_38 = (byte ***********)param_1[2];
  pppppppppppbVar36 = pppppppppppbVar32;
LAB_0c8a1082:
  ppppppppppbStack_2c = ppppppppppbStack_44;
  pppppppppppbStack_30 = pppppppppppbStack_48;
  if (ppppppppppbStack_44 == (byte **********)0x0) {
    pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
    if (((uint)auStack_40 & 1) == 0) goto LAB_0c8a1728;
LAB_0c8a10ae:
    pppppppppppbStack_54 = pppppppppppbStack_38;
    pppppppppppbVar33 = pppppppppppbStack_3c;
  }
  else {
    pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
    pppppppppppbStack_48 = (byte ***********)0x0;
    ppppppppppbStack_44 = (byte **********)0x0;
    pppppppppppbStack_4c = pppppppppppbVar32;
    pppppppppppbStack_34 = pppppppppppbVar36;
    if (((uint)auStack_40 & 1) != 0) goto LAB_0c8a10ae;
LAB_0c8a1728:
    pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
    pppppppppppbVar33 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
  }
  pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
  pppppppppppbVar32 = pppppppppppbVar33;
  pppppppppppbVar21 = pppppppppppbVar33;
  pppppppppppbVar20 = pppppppppppbStack_54;
  if ((byte ***********)0x3 < pppppppppppbVar33) {
    pppppppppppbVar20 =
         (byte ***********)
         ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar33 + -1) & 0xfffffffc) + 4);
    pppppppppppbVar32 = pppppppppppbStack_54;
    do {
      pppppppppppbVar36 = pppppppppppbVar32 + 1;
      pppppppppppbVar21 =
           (byte ***********)
           (((int)*pppppppppppbVar32 * 0x5bd1e995 ^
            (uint)((int)*pppppppppppbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (int)pppppppppppbVar21 * 0x5bd1e995);
      pppppppppppbVar32 = pppppppppppbVar36;
    } while (pppppppppppbVar36 != pppppppppppbVar20);
    pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar33 & 3);
  }
  if (pppppppppppbVar32 == (byte ***********)0x2) {
LAB_0c8a1774:
    pppppppppppbVar21 =
         (byte ***********)
         ((uint)pppppppppppbVar21 ^ (uint)*(byte *)((int)pppppppppppbVar20 + 1) << 8);
LAB_0c8a1102:
    pppppppppppbVar21 =
         (byte ***********)
         (((uint)*(byte *)pppppppppppbVar20 ^ (uint)pppppppppppbVar21) * 0x5bd1e995);
  }
  else {
    if (pppppppppppbVar32 == (byte ***********)0x3) {
      pppppppppppbVar21 =
           (byte ***********)
           ((uint)pppppppppppbVar21 ^ (uint)*(byte *)((int)pppppppppppbVar20 + 2) << 0x10);
      goto LAB_0c8a1774;
    }
    if (pppppppppppbVar32 == (byte ***********)0x1) goto LAB_0c8a1102;
  }
  pppppppppppbVar20 = (byte ***********)param_3[1];
  uVar31 = ((uint)pppppppppppbVar21 ^ (uint)pppppppppppbVar21 >> 0xd) * 0x5bd1e995;
  pppppppppppbVar32 = (byte ***********)(uVar31 ^ uVar31 >> 0xf);
  if (pppppppppppbVar20 == (byte ***********)0x0) {
    pppppppppppbStack_60 = (byte ***********)0x0;
  }
  else {
    pbVar18 = (byte *)((int)pppppppppppbVar20 + -1);
    pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar20 & (uint)pbVar18);
    if (pppppppppppbStack_64 == (byte ***********)0x0) {
      pppppppppppbVar37 = (byte ***********)((uint)pppppppppppbVar32 & (uint)pbVar18);
    }
    else {
      pppppppppppbVar37 = pppppppppppbVar32;
      if (pppppppppppbVar20 <= pppppppppppbVar32) {
        pppppppppppbVar37 =
             (byte ***********)
             ((int)pppppppppppbVar32 -
             (int)pppppppppppbVar20 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar20));
      }
    }
    pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar37 << 2);
    if ((*param_3)[(int)pppppppppppbVar37] != (byte *********)0x0) {
      for (ppppppppbVar19 = *(*param_3)[(int)pppppppppppbVar37];
          ppppppppbVar19 != (byte ********)0x0; ppppppppbVar19 = (byte ********)*ppppppppbVar19) {
        pppppppppppbVar21 = (byte ***********)ppppppppbVar19[1];
        pppppppppppbStack_5c = param_3;
        if (pppppppppppbVar32 == pppppppppppbVar21) {
LAB_0c8a1178:
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          ppppppppbVar38 = ppppppppbVar19 + 2;
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c8a1184;
LAB_0c8a16e0:
          if (pppppppppppbVar33 == (byte ***********)(uVar31 >> 1)) {
            if (pppppppppppbVar33 == (byte ***********)0x0) goto LAB_0c8a123c;
            pbVar16 = (byte *)((int)pppppppppppbStack_54 + -1);
            ppppppppbVar23 = ppppppppbVar38;
            while( true ) {
              ppppppppbVar23 = (byte ********)((int)ppppppppbVar23 + 1);
              pbVar16 = pbVar16 + 1;
              if (*(byte *)ppppppppbVar23 != *pbVar16) break;
              if ((byte *)((int)ppppppppbVar38 + ((uVar31 >> 1) - (int)ppppppppbVar23)) ==
                  (byte *)0x0) goto LAB_0c8a123c;
            }
          }
        }
        else {
          if (pppppppppppbStack_64 != (byte ***********)0x0) {
            do {
              if (pppppppppppbVar20 <= pppppppppppbVar21) {
                pppppppppppbVar21 =
                     (byte ***********)
                     ((int)pppppppppppbVar21 -
                     (int)pppppppppppbVar20 * ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar20));
              }
              if ((pppppppppppbVar37 != pppppppppppbVar21) ||
                 (ppppppppbVar19 = (byte ********)*ppppppppbVar19,
                 ppppppppbVar19 == (byte ********)0x0)) goto LAB_0c8a11a6;
              pppppppppppbVar21 = (byte ***********)ppppppppbVar19[1];
            } while (pppppppppppbVar32 != pppppppppppbVar21);
            goto LAB_0c8a1178;
          }
          do {
            if ((pppppppppppbVar37 != (byte ***********)((uint)pppppppppppbVar21 & (uint)pbVar18))
               || (ppppppppbVar19 = (byte ********)*ppppppppbVar19,
                  ppppppppbVar19 == (byte ********)0x0)) goto LAB_0c8a11a6;
            pppppppppppbVar21 = (byte ***********)ppppppppbVar19[1];
          } while (pppppppppppbVar32 != pppppppppppbVar21);
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          ppppppppbVar38 = ppppppppbVar19 + 2;
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c8a16e0;
LAB_0c8a1184:
          if (((byte ***********)ppppppppbVar38[1] == pppppppppppbVar33) &&
             (iVar9 = FUN_0c130b48(ppppppppbVar38[2],pppppppppppbStack_54,pppppppppppbVar33),
             param_3 = pppppppppppbStack_5c, iVar9 == 0)) goto LAB_0c8a123c;
        }
        param_3 = pppppppppppbStack_5c;
      }
    }
  }
LAB_0c8a11a6:
  pppppppppppbVar33 = (byte ***********)FUN_0c689664(0x20);
  auVar5 = auStack_40;
  if (pppppppppppbVar33 + 2 != (byte ***********)0x0) {
    pppppppppppbVar33[5] = (byte **********)pppppppppppbStack_34;
    pppppppppppbVar33[6] = (byte **********)pppppppppppbStack_30;
    pppppppppppbVar33[7] = ppppppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppppppbVar33[2] = (byte **********)auVar5;
    pppppppppppbVar33[3] = (byte **********)pppppppppppbStack_3c;
    pppppppppppbVar33[4] = (byte **********)pppppppppppbStack_38;
    pppppppppppbStack_3c = (byte ***********)0x0;
    pppppppppppbStack_38 = (byte ***********)0x0;
    pppppppppppbVar37 = pppppppppppbStack_30;
    if (ppppppppppbStack_2c == (byte **********)0x0) {
      pppppppppppbVar33[5] = (byte **********)(pppppppppppbVar33 + 6);
    }
    else {
      pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar33 + 6);
      pppppppppppbStack_34 = pppppppppppbStack_68;
      ppppppppppbStack_2c = (byte **********)0x0;
      pppppppppppbStack_30 = (byte ***********)0x0;
    }
  }
  ppppppppppbVar35 = param_3[4];
  fVar46 = (float)((int)param_3[3] + 1);
  fVar45 = (float)pppppppppppbVar20 * (float)ppppppppppbVar35;
  pppppppppppbVar33[1] = (byte **********)pppppppppppbVar32;
  *pppppppppppbVar33 = (byte **********)0x0;
  if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
    if (pppppppppppbVar20 == (byte ***********)0x0) {
      pppppppppppbVar36 = (byte ***********)0x1;
      goto LAB_0c8a178c;
    }
    ppppppppppbVar35 = *param_3;
  }
  else {
    pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar20 * 2);
    if (pppppppppppbVar20 < (byte ***********)0x3) {
      pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar36 + 1);
    }
    else if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) != 0) {
      pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar36 + 1);
    }
LAB_0c8a178c:
    fVar45 = (float)FPRoundInt(fVar46 / (float)ppppppppppbVar35,0x20,1,0);
    pppppppppppbVar21 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
    if (pppppppppppbVar21 < pppppppppppbVar36) {
      pppppppppppbVar21 = pppppppppppbVar36;
    }
    if (pppppppppppbVar21 == (byte ***********)0x1) {
      pppppppppppbVar20 = (byte ***********)param_3[1];
      if ((byte ***********)0x1 < pppppppppppbVar20) {
        pppppppppppbVar21 = (byte ***********)0x2;
        goto LAB_0c8a18bc;
      }
      ppppppppppbVar41 = (byte **********)FUN_0c689664(8);
      ppppppppppbVar35 = *param_3;
      *param_3 = ppppppppppbVar41;
      if (ppppppppppbVar35 != (byte **********)0x0) {
        pppppppppppbVar21 = (byte ***********)0x2;
LAB_0c8a17d4:
        FUN_0c688864(ppppppppppbVar35,(int)param_3[1] << 2);
        ppppppppppbVar41 = *param_3;
        goto LAB_0c8a17de;
      }
      pppppppppppbVar21 = (byte ***********)0x2;
      *ppppppppppbVar41 = (byte *********)0x0;
      param_3[1] = (byte **********)0x2;
LAB_0c8a17f0:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppppppbVar41 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if ((int)pppppppppppbVar21 * 4 == iVar9) break;
        ppppppppppbVar41 = *param_3;
      }
      ppppppppppbVar35 = param_3[2];
      if (ppppppppppbVar35 != (byte **********)0x0) {
        pbVar18 = (byte *)((int)pppppppppppbVar21 + -1);
        pppppppppppbVar37 = (byte ***********)ppppppppppbVar35[1];
        if (((uint)pbVar18 & (uint)pppppppppppbVar21) == 0) {
LAB_0c8a1ad4:
          (*param_3)[(uint)pppppppppppbVar37 & (uint)pbVar18] = (byte *********)(param_3 + 2);
          uVar31 = (uint)pppppppppppbVar37 & (uint)pbVar18;
          ppppppppppbVar41 = (byte **********)*ppppppppppbVar35;
          while (ppppppppppbVar15 = ppppppppppbVar41, ppppppppppbVar15 != (byte **********)0x0) {
            uVar29 = (uint)ppppppppppbVar15[1] & (uint)pbVar18;
            if (uVar29 != uVar31) {
              if ((*param_3)[uVar29] == (byte *********)0x0) {
                (*param_3)[uVar29] = (byte *********)ppppppppppbVar35;
              }
              else {
                *ppppppppppbVar35 = *ppppppppppbVar15;
                *ppppppppppbVar15 = (byte *********)*(*param_3)[uVar29];
                *(*param_3)[uVar29] = (byte ********)ppppppppppbVar15;
                uVar29 = uVar31;
                ppppppppppbVar15 = ppppppppppbVar35;
              }
            }
            uVar31 = uVar29;
            ppppppppppbVar35 = ppppppppppbVar15;
            ppppppppppbVar41 = (byte **********)*ppppppppppbVar15;
          }
        }
        else {
          if (pppppppppppbVar21 <= pppppppppppbVar37) {
            pppppppppppbVar37 =
                 (byte ***********)
                 ((int)pppppppppppbVar37 -
                 (int)pppppppppppbVar21 * ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar21));
          }
          (*param_3)[(int)pppppppppppbVar37] = (byte *********)(param_3 + 2);
          for (ppppppppppbVar41 = (byte **********)*ppppppppppbVar35;
              ppppppppppbVar41 != (byte **********)0x0;
              ppppppppppbVar41 = (byte **********)*ppppppppppbVar41) {
            pppppppppppbVar20 = (byte ***********)ppppppppppbVar41[1];
            if (pppppppppppbVar21 <= pppppppppppbVar20) {
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar20 -
                   (int)pppppppppppbVar21 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar21));
            }
            if (pppppppppppbVar20 != pppppppppppbVar37) {
              if ((*param_3)[(int)pppppppppppbVar20] == (byte *********)0x0) {
                (*param_3)[(int)pppppppppppbVar20] = (byte *********)ppppppppppbVar35;
              }
              else {
                *ppppppppppbVar35 = *ppppppppppbVar41;
                *ppppppppppbVar41 = (byte *********)*(*param_3)[(int)pppppppppppbVar20];
                *(*param_3)[(int)pppppppppppbVar20] = (byte ********)ppppppppppbVar41;
                pppppppppppbVar20 = pppppppppppbVar37;
                ppppppppppbVar41 = ppppppppppbVar35;
              }
            }
            ppppppppppbVar35 = ppppppppppbVar41;
            pppppppppppbVar37 = pppppppppppbVar20;
          }
        }
      }
LAB_0c8a1882:
      pppppppppppbVar20 = (byte ***********)param_3[1];
LAB_0c8a1886:
      ppppppppppbVar35 = *param_3;
      if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) == 0) {
        pppppppppppbVar32 =
             (byte ***********)((uint)pppppppppppbVar32 & (uint)((int)pppppppppppbVar20 + -1));
      }
      else if (pppppppppppbVar20 <= pppppppppppbVar32) {
        pppppppppppbStack_60 =
             (byte ***********)
             (((int)pppppppppppbVar32 -
              (int)pppppppppppbVar20 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar20)) * 4);
        goto LAB_0c8a1228;
      }
    }
    else {
      if (((uint)((int)pppppppppppbVar21 + -1) & (uint)pppppppppppbVar21) != 0) {
        pppppppppppbVar21 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar21);
      }
      pppppppppppbVar20 = (byte ***********)param_3[1];
      if (pppppppppppbVar20 < pppppppppppbVar21) {
        if ((byte ***********)0x3fffffff < pppppppppppbVar21) goto LAB_0c8a1c0e;
        ppppppppppbVar41 = (byte **********)FUN_0c689664((int)pppppppppppbVar21 << 2);
        ppppppppppbVar35 = *param_3;
        *param_3 = ppppppppppbVar41;
        if (ppppppppppbVar35 != (byte **********)0x0) goto LAB_0c8a17d4;
LAB_0c8a17de:
        pbVar18 = (byte *)0x0;
        param_3[1] = (byte **********)pppppppppppbVar21;
        *ppppppppppbVar41 = (byte *********)0x0;
        if (pppppppppppbVar21 != (byte ***********)0x1) {
          ppppppppppbVar41 = *param_3;
          goto LAB_0c8a17f0;
        }
        ppppppppppbVar35 = param_3[2];
        if (ppppppppppbVar35 != (byte **********)0x0) {
          pppppppppppbVar37 = (byte ***********)ppppppppppbVar35[1];
          goto LAB_0c8a1ad4;
        }
        goto LAB_0c8a1882;
      }
LAB_0c8a18bc:
      if (pppppppppppbVar20 <= pppppppppppbVar21) goto LAB_0c8a1886;
      fVar45 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppppppbVar36 = (byte ***********)((uint)(0.0 < fVar45) * (int)fVar45);
      pppppppppppbVar37 = pppppppppppbVar21;
      if (((byte ***********)0x2 < pppppppppppbVar20) &&
         (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) == 0)) {
        if ((byte ***********)0x1 < pppppppppppbVar36) {
          pppppppppppbVar36 =
               (byte ***********)
               (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar36 + -1)) & 0xff));
          if (pppppppppppbVar21 < pppppppppppbVar36) goto LAB_0c8a18f0;
          goto LAB_0c8a18f4;
        }
        if (pppppppppppbVar36 <= pppppppppppbVar21) goto LAB_0c8a1b52;
        pppppppppppbVar37 = (byte ***********)0x1;
LAB_0c8a18fc:
        ppppppppppbVar35 = (byte **********)FUN_0c689664((int)pppppppppppbVar37 * 4);
        ppppppppppbVar41 = *param_3;
        *param_3 = ppppppppppbVar35;
        if (ppppppppppbVar41 == (byte **********)0x0) {
          param_3[1] = (byte **********)pppppppppppbVar37;
        }
        else {
          FUN_0c688864(ppppppppppbVar41,(int)param_3[1] << 2);
          ppppppppppbVar35 = *param_3;
          param_3[1] = (byte **********)pppppppppppbVar37;
        }
        *ppppppppppbVar35 = (byte *********)0x0;
        if (pppppppppppbVar37 == (byte ***********)0x1) {
          ppppppppppbVar35 = param_3[2];
          if (ppppppppppbVar35 != (byte **********)0x0) {
            pbVar18 = (byte *)0x0;
            pppppppppppbVar21 = (byte ***********)ppppppppppbVar35[1];
LAB_0c8a1baa:
            (*param_3)[(uint)pppppppppppbVar21 & (uint)pbVar18] = (byte *********)(param_3 + 2);
            uVar31 = (uint)pppppppppppbVar21 & (uint)pbVar18;
            ppppppppppbVar41 = (byte **********)*ppppppppppbVar35;
            while (ppppppppppbVar15 = ppppppppppbVar41, ppppppppppbVar15 != (byte **********)0x0) {
              uVar29 = (uint)ppppppppppbVar15[1] & (uint)pbVar18;
              if (uVar29 != uVar31) {
                if ((*param_3)[uVar29] == (byte *********)0x0) {
                  (*param_3)[uVar29] = (byte *********)ppppppppppbVar35;
                }
                else {
                  *ppppppppppbVar35 = *ppppppppppbVar15;
                  *ppppppppppbVar15 = (byte *********)*(*param_3)[uVar29];
                  *(*param_3)[uVar29] = (byte ********)ppppppppppbVar15;
                  uVar29 = uVar31;
                  ppppppppppbVar15 = ppppppppppbVar35;
                }
              }
              uVar31 = uVar29;
              ppppppppppbVar35 = ppppppppppbVar15;
              ppppppppppbVar41 = (byte **********)*ppppppppppbVar15;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)pppppppppppbVar37 * 4 != iVar9);
          ppppppppppbVar35 = param_3[2];
          if (ppppppppppbVar35 != (byte **********)0x0) {
            pbVar18 = (byte *)((int)pppppppppppbVar37 + -1);
            pppppppppppbVar21 = (byte ***********)ppppppppppbVar35[1];
            if (((uint)pppppppppppbVar37 & (uint)pbVar18) == 0) goto LAB_0c8a1baa;
            if (pppppppppppbVar37 <= pppppppppppbVar21) {
              pppppppppppbVar21 =
                   (byte ***********)
                   ((int)pppppppppppbVar21 -
                   (int)pppppppppppbVar37 * ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar37));
            }
            (*param_3)[(int)pppppppppppbVar21] = (byte *********)(param_3 + 2);
            for (ppppppppppbVar41 = (byte **********)*ppppppppppbVar35;
                ppppppppppbVar41 != (byte **********)0x0;
                ppppppppppbVar41 = (byte **********)*ppppppppppbVar41) {
              pppppppppppbVar20 = (byte ***********)ppppppppppbVar41[1];
              if (pppppppppppbVar37 <= pppppppppppbVar20) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppppppbVar37 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar37));
              }
              if (pppppppppppbVar20 != pppppppppppbVar21) {
                if ((*param_3)[(int)pppppppppppbVar20] == (byte *********)0x0) {
                  (*param_3)[(int)pppppppppppbVar20] = (byte *********)ppppppppppbVar35;
                }
                else {
                  *ppppppppppbVar35 = *ppppppppppbVar41;
                  *ppppppppppbVar41 = (byte *********)*(*param_3)[(int)pppppppppppbVar20];
                  *(*param_3)[(int)pppppppppppbVar20] = (byte ********)ppppppppppbVar41;
                  pppppppppppbVar20 = pppppppppppbVar21;
                  ppppppppppbVar41 = ppppppppppbVar35;
                }
              }
              ppppppppppbVar35 = ppppppppppbVar41;
              pppppppppppbVar21 = pppppppppppbVar20;
            }
          }
        }
        goto LAB_0c8a1882;
      }
      pppppppppppbVar36 = (byte ***********)FUN_0c14b6ec();
      if (pppppppppppbVar21 < pppppppppppbVar36) {
LAB_0c8a18f0:
        pppppppppppbVar37 = pppppppppppbVar36;
        if (pppppppppppbVar20 <= pppppppppppbVar36) goto LAB_0c8a1882;
LAB_0c8a18f4:
        if ((byte ***********)0x3fffffff < pppppppppppbVar37) goto LAB_0c8a1c0e;
        goto LAB_0c8a18fc;
      }
LAB_0c8a1b52:
      if (pppppppppppbVar21 != (byte ***********)0x0) goto LAB_0c8a18f4;
      ppppppppppbVar35 = *param_3;
      *param_3 = (byte **********)0x0;
      if (ppppppppppbVar35 == (byte **********)0x0) {
        param_3[1] = (byte **********)0x0;
        ppppppppppbVar35 = (byte **********)0x0;
      }
      else {
        FUN_0c688864(ppppppppppbVar35,(int)param_3[1] << 2);
        ppppppppppbVar35 = *param_3;
        param_3[1] = (byte **********)0x0;
      }
      pppppppppppbVar20 = (byte ***********)0x0;
    }
    pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar32 << 2);
  }
LAB_0c8a1228:
  puVar22 = *(undefined4 **)((int)ppppppppppbVar35 + (int)pppppppppppbStack_60);
  if (puVar22 == (undefined4 *)0x0) {
    ppppppppppbVar41 = param_3[2];
    param_3[2] = (byte **********)pppppppppppbVar33;
    *pppppppppppbVar33 = ppppppppppbVar41;
    *(byte ************)((int)ppppppppppbVar35 + (int)pppppppppppbStack_60) = param_3 + 2;
    if (*pppppppppppbVar33 != (byte **********)0x0) {
      pppppppppppbVar37 = (byte ***********)(*pppppppppppbVar33)[1];
      if (((uint)pppppppppppbVar20 & (uint)((int)pppppppppppbVar20 + -1)) == 0) {
        pppppppppppbVar37 =
             (byte ***********)((uint)pppppppppppbVar37 & (uint)((int)pppppppppppbVar20 + -1));
      }
      else if (pppppppppppbVar20 <= pppppppppppbVar37) {
        pppppppppppbVar37 =
             (byte ***********)
             ((int)pppppppppppbVar37 -
             (int)pppppppppppbVar20 * ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar20));
      }
      (*param_3)[(int)pppppppppppbVar37] = (byte *********)pppppppppppbVar33;
    }
  }
  else {
    *pppppppppppbVar33 = (byte **********)*puVar22;
    *puVar22 = pppppppppppbVar33;
  }
  param_3[3] = (byte **********)((int)param_3[3] + 1);
LAB_0c8a123c:
  if (pppppppppppbStack_30 != (byte ***********)0x0) {
    FUN_0c89f818();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppppppbStack_48 != (byte ***********)0x0) {
    FUN_0c89f818();
  }
  pppppppppppbVar33 = (byte ***********)param_3[1];
  if (((uint)*param_1 & 1) == 0) {
LAB_0c8a13ac:
    ppppppppppbVar15 = (byte **********)((int)param_1 + 1);
    ppppppppppbVar35 = (byte **********)(uint)(*(byte *)param_1 >> 1);
    ppppppppppbVar41 = ppppppppppbVar35;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar15;
    if (ppppppppppbVar35 < (byte **********)0x4) goto LAB_0c8a13be;
LAB_0c8a1274:
    ppppppppppbVar15 =
         (byte **********)
         ((int)pppppppppppbStack_5c + ((uint)(ppppppppppbVar41 + -1) & 0xfffffffc) + 4);
    ppppppppppbVar10 = (byte **********)pppppppppppbStack_5c;
    ppppppppppbVar35 = ppppppppppbVar41;
    do {
      ppppppppppbVar30 = ppppppppppbVar10 + 1;
      ppppppppppbVar35 =
           (byte **********)
           ((int)ppppppppppbVar35 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar10 * 0x5bd1e995 ^
           (uint)((int)*ppppppppppbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      ppppppppppbVar10 = ppppppppppbVar30;
    } while (ppppppppppbVar30 != ppppppppppbVar15);
    ppppppppppbVar10 = (byte **********)((uint)ppppppppppbVar41 & 3);
    if ((byte **********)((uint)ppppppppppbVar41 & 3) != (byte **********)0x2) goto LAB_0c8a12ac;
LAB_0c8a13ca:
    ppppppppppbVar35 =
         (byte **********)((uint)ppppppppppbVar35 ^ (uint)*(byte *)((int)ppppppppppbVar15 + 1) << 8)
    ;
  }
  else {
LAB_0c8a1268:
    ppppppppppbVar35 = param_1[1];
    ppppppppppbVar15 = param_1[2];
    ppppppppppbVar41 = ppppppppppbVar35;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar15;
    if ((byte **********)0x3 < ppppppppppbVar35) goto LAB_0c8a1274;
LAB_0c8a13be:
    ppppppppppbVar10 = ppppppppppbVar35;
    ppppppppppbVar41 = ppppppppppbVar35;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar15;
    if (ppppppppppbVar35 == (byte **********)0x2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
    if (ppppppppppbVar10 == (byte **********)0x3) {
      ppppppppppbVar35 =
           (byte **********)
           ((uint)ppppppppppbVar35 ^ (uint)*(byte *)((int)ppppppppppbVar15 + 2) << 0x10 ^
           (uint)*(byte *)((int)ppppppppppbVar15 + 1) << 8);
    }
    else if (ppppppppppbVar10 != (byte **********)0x1) goto LAB_0c8a12c0;
  }
  ppppppppppbVar35 =
       (byte **********)(((uint)*(byte *)ppppppppppbVar15 ^ (uint)ppppppppppbVar35) * 0x5bd1e995);
LAB_0c8a12c0:
  if (pppppppppppbVar33 != (byte ***********)0x0) {
    uVar31 = ((uint)ppppppppppbVar35 ^ (uint)ppppppppppbVar35 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)((int)pppppppppppbVar33 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)pbVar18 & (uint)pppppppppppbVar33);
    pppppppppppbVar32 = (byte ***********)(uVar31 ^ uVar31 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      pppppppppppbVar21 = (byte ***********)((uint)pppppppppppbVar32 & (uint)pbVar18);
    }
    else {
      pppppppppppbVar21 = pppppppppppbVar32;
      if (pppppppppppbVar33 <= pppppppppppbVar32) {
        pppppppppppbVar21 =
             (byte ***********)
             ((int)pppppppppppbVar32 -
             (int)pppppppppppbVar33 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar33));
      }
    }
    if ((*param_3)[(int)pppppppppppbVar21] != (byte *********)0x0) {
      for (ppppppppbVar19 = *(*param_3)[(int)pppppppppppbVar21];
          ppppppppbVar19 != (byte ********)0x0; ppppppppbVar19 = (byte ********)*ppppppppbVar19) {
        pppppppppppbVar37 = (byte ***********)ppppppppbVar19[1];
        if (pppppppppppbVar32 == pppppppppppbVar37) {
LAB_0c8a1312:
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          pppppppppppbVar37 = (byte ***********)(ppppppppbVar19 + 2);
          if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
          if (ppppppppppbVar41 == (byte **********)(uVar31 >> 1)) {
            if (ppppppppppbVar41 != (byte **********)0x0) {
              pbVar16 = (byte *)((int)pppppppppppbStack_5c + -1);
              pppppppppppbVar20 = pppppppppppbVar37;
              while( true ) {
                pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
                pbVar16 = pbVar16 + 1;
                if (*(byte *)pppppppppppbVar20 != *pbVar16) break;
                if ((byte *)((int)pppppppppppbVar37 + ((uVar31 >> 1) - (int)pppppppppppbVar20)) ==
                    (byte *)0x0) goto LAB_0c8a1420;
              }
              goto LAB_0c8a133e;
            }
            goto LAB_0c8a1420;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              while (pppppppppppbVar37 < pppppppppppbVar33) {
                if (pppppppppppbVar37 != pppppppppppbVar21) {
                  return;
                }
                ppppppppbVar19 = (byte ********)*ppppppppbVar19;
                if (ppppppppbVar19 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar37 = (byte ***********)ppppppppbVar19[1];
                if (pppppppppppbVar32 == pppppppppppbVar37) goto LAB_0c8a1312;
              }
              if (pppppppppppbVar21 !=
                  (byte ***********)
                  ((int)pppppppppppbVar37 -
                  (int)pppppppppppbVar33 * ((uint)pppppppppppbVar37 / (uint)pppppppppppbVar33))) {
                return;
              }
              ppppppppbVar19 = (byte ********)*ppppppppbVar19;
              if (ppppppppbVar19 == (byte ********)0x0) {
                return;
              }
              pppppppppppbVar37 = (byte ***********)ppppppppbVar19[1];
            } while (pppppppppppbVar37 != pppppppppppbVar32);
            goto LAB_0c8a1312;
          }
          do {
            if (pppppppppppbVar21 != (byte ***********)((uint)pppppppppppbVar37 & (uint)pbVar18)) {
              return;
            }
            ppppppppbVar19 = (byte ********)*ppppppppbVar19;
            if (ppppppppbVar19 == (byte ********)0x0) {
              return;
            }
            pppppppppppbVar37 = (byte ***********)ppppppppbVar19[1];
          } while (pppppppppppbVar32 != pppppppppppbVar37);
          uVar31 = (uint)*(byte *)(ppppppppbVar19 + 2);
          pppppppppppbVar37 = (byte ***********)(ppppppppbVar19 + 2);
          if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
          if ((pppppppppppbVar37[1] == ppppppppppbVar41) &&
             (iVar9 = FUN_0c130b48(pppppppppppbVar37[2],pppppppppppbStack_5c,ppppppppppbVar41),
             iVar9 == 0)) {
LAB_0c8a1420:
            pppppppppppbVar21 = (byte ***********)pppppppppppbStack_58[2];
            if (pppppppppppbVar21 == (byte ***********)0x0) {
              return;
            }
            pppppppppppbStack_5c = (byte ***********)(ppppppppbVar19 + 6);
            pppppppppppbStack_58 = pppppppppppbVar37;
            pppppppppppbStack_54 = pppppppppppbVar21;
            goto LAB_0c8a1460;
          }
        }
LAB_0c8a133e:
      }
    }
  }
  return;
LAB_0c8a1460:
  pppppppppppbVar20 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  pppppppppppbVar32 = pppppppppppbStack_5c;
  pppppppppppbVar33 = pppppppppppbStack_5c;
  if (pppppppppppbVar20 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar36 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar18 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar32 = pppppppppppbVar20;
          if ((int)((uint)*(byte *)(pppppppppppbVar32 + 4) << 0x1f) < 0) {
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[5];
            pppppppppppbVar37 = (byte ***********)pppppppppppbVar32[6];
          }
          else {
            pppppppppppbVar20 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar32 + 4) >> 1);
            pppppppppppbVar37 = (byte ***********)((int)pppppppppppbVar32 + 0x11);
          }
          pppppppppppbVar21 = pppppppppppbVar36;
          if (pppppppppppbVar20 <= pppppppppppbVar36) {
            pppppppppppbVar21 = pppppppppppbVar20;
          }
          iVar9 = FUN_0c130b48(pbVar18,pppppppppppbVar37,pppppppppppbVar21);
          if (iVar9 == 0) break;
          if (iVar9 < 0) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar9 = FUN_0c130b48(pppppppppppbVar37,pbVar18,pppppppppppbVar21);
          if (iVar9 == 0) {
            if (pppppppppppbVar36 <= pppppppppppbVar20) goto LAB_0c8a144e;
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
          }
          else {
            if (-1 < iVar9) goto LAB_0c8a144e;
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
          }
          if (pppppppppppbVar20 == (byte ***********)0x0) goto LAB_0c8a1528;
          pppppppppppbVar33 = pppppppppppbVar32 + 1;
        }
        if (pppppppppppbVar20 <= pppppppppppbVar36) goto LAB_0c8a14f6;
LAB_0c8a1514:
        pppppppppppbVar20 = (byte ***********)*pppppppppppbVar32;
        pppppppppppbVar33 = pppppppppppbVar32;
      } while ((byte ***********)*pppppppppppbVar32 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar36 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar35 = pppppppppppbStack_54[4];
LAB_0c8a1480:
      do {
        pppppppppppbVar32 = pppppppppppbVar20;
        if ((int)((uint)*(byte *)(pppppppppppbVar32 + 4) << 0x1f) < 0) {
          pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[5];
          pppppppppppbVar21 = (byte ***********)pppppppppppbVar32[6];
        }
        else {
          pppppppppppbVar20 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar32 + 4) >> 1);
          pppppppppppbVar21 = (byte ***********)((int)pppppppppppbVar32 + 0x11);
        }
        pppppppppppbVar37 = pppppppppppbVar20;
        if (pppppppppppbVar36 <= pppppppppppbVar20) {
          pppppppppppbVar37 = pppppppppppbVar36;
        }
        iVar9 = FUN_0c130b48(ppppppppppbVar35,pppppppppppbVar21,pppppppppppbVar37);
        if (iVar9 == 0) {
          if (pppppppppppbVar20 <= pppppppppppbVar36) {
LAB_0c8a143c:
            iVar9 = FUN_0c130b48(pppppppppppbVar21,ppppppppppbVar35,pppppppppppbVar37);
            if (iVar9 == 0) {
              if (pppppppppppbVar36 <= pppppppppppbVar20) goto LAB_0c8a144e;
            }
            else if (-1 < iVar9) goto LAB_0c8a144e;
            if ((byte ***********)pppppppppppbVar32[1] == (byte ***********)0x0) goto LAB_0c8a1528;
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
            pppppppppppbVar33 = pppppppppppbVar32 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar9) goto LAB_0c8a143c;
        pppppppppppbVar20 = (byte ***********)*pppppppppppbVar32;
        pppppppppppbVar33 = pppppppppppbVar32;
      } while ((byte ***********)*pppppppppppbVar32 != (byte ***********)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*pppppppppppbVar33 != (byte **********)0x0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  pppppppppppbVar33 = pppppppppppbVar32 + 1;
LAB_0c8a152e:
  param_3 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar20 = (byte ***********)pppppppppppbStack_60[1];
    param_1 = (byte ***********)pppppppppppbStack_60[2];
    if (pppppppppppbVar20 < (byte ***********)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppppppbVar20 << 1);
      ppppppppppbVar35 = (byte **********)((int)param_3 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar20) goto LAB_0c8a1c0e;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar20 + 4) & 0xfffffff0);
      ppppppppppbVar35 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      param_3[6] = ppppppppppbVar35;
      param_3[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      param_3[5] = (byte **********)pppppppppppbVar20;
    }
    func_0x0c4c7d80(ppppppppppbVar35,param_1,(byte *)((int)pppppppppppbVar20 + 1));
  }
  else {
    ppppppppppbVar35 = pppppppppppbStack_60[1];
    ppppppppppbVar41 = pppppppppppbStack_60[2];
    param_3[4] = *pppppppppppbStack_60;
    param_3[5] = ppppppppppbVar35;
    param_3[6] = ppppppppppbVar41;
  }
  *param_3 = (byte **********)0x0;
  param_3[1] = (byte **********)0x0;
  param_3[2] = (byte **********)pppppppppppbVar32;
  *pppppppppppbVar33 = (byte **********)param_3;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    param_3 = (byte ***********)*pppppppppppbVar33;
  }
  pppppppppppbVar32 = (byte ***********)pppppppppppbStack_58[4];
  bVar43 = pppppppppppbVar32 == param_3;
  pppppppppppbVar33 = pppppppppppbStack_58;
  if (bVar43) {
    pppppppppppbVar33 = (byte ***********)0x1;
  }
  bVar17 = (byte)pppppppppppbVar33;
  if (!bVar43) {
    bVar17 = 0;
  }
  *(byte *)(param_3 + 3) = bVar17;
  if (!bVar43) {
    do {
      pppppppppppbVar33 = (byte ***********)param_3[2];
      if (*(byte *)(pppppppppppbVar33 + 3) != 0) break;
      pppppppppppbVar36 = (byte ***********)pppppppppppbVar33[2];
      pppppppppppbVar20 = (byte ***********)*pppppppppppbVar36;
      if (pppppppppppbVar33 == pppppppppppbVar20) {
        pppppppppppbVar20 = (byte ***********)pppppppppppbVar36[1];
        if ((pppppppppppbVar20 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar20 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar33 != param_3) {
            pppppppppppbVar32 = (byte ***********)pppppppppppbVar33[1];
            ppppppppppbVar35 = *pppppppppppbVar32;
            pppppppppppbVar33[1] = ppppppppppbVar35;
            if (ppppppppppbVar35 != (byte **********)0x0) {
              ppppppppppbVar35[2] = (byte *********)pppppppppppbVar33;
              pppppppppppbVar36 = (byte ***********)pppppppppppbVar33[2];
            }
            pppppppppppbVar32[2] = (byte **********)pppppppppppbVar36;
            pppppppppppbVar20 = (byte ***********)*pppppppppppbVar36;
            if (pppppppppppbVar33 == pppppppppppbVar20) {
              *pppppppppppbVar36 = (byte **********)pppppppppppbVar32;
            }
            if (pppppppppppbVar33 != pppppppppppbVar20) {
              pppppppppppbVar36[1] = (byte **********)pppppppppppbVar32;
            }
            *pppppppppppbVar32 = (byte **********)pppppppppppbVar33;
            pppppppppppbVar33[2] = (byte **********)pppppppppppbVar32;
            pppppppppppbVar36 = (byte ***********)pppppppppppbVar32[2];
            pppppppppppbVar33 = pppppppppppbVar32;
          }
          *(byte *)(pppppppppppbVar33 + 3) = 1;
          ppppppppppbVar41 = *pppppppppppbVar36;
          *(byte *)(pppppppppppbVar36 + 3) = 0;
          ppppppppppbVar35 = (byte **********)ppppppppppbVar41[1];
          *pppppppppppbVar36 = ppppppppppbVar35;
          if (ppppppppppbVar35 != (byte **********)0x0) {
            ppppppppppbVar35[2] = (byte *********)pppppppppppbVar36;
          }
          ppppppppppbVar35 = pppppppppppbVar36[2];
          ppppppppppbVar41[2] = (byte *********)ppppppppppbVar35;
          pppppppppppbVar33 = (byte ***********)*ppppppppppbVar35;
          if (pppppppppppbVar33 == pppppppppppbVar36) {
            *ppppppppppbVar35 = (byte *********)ppppppppppbVar41;
          }
          if (pppppppppppbVar33 != pppppppppppbVar36) {
            ppppppppppbVar35[1] = (byte *********)ppppppppppbVar41;
          }
          ppppppppppbVar41[1] = (byte *********)pppppppppppbVar36;
          pppppppppppbVar36[2] = ppppppppppbVar41;
          break;
        }
      }
      else if ((pppppppppppbVar20 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar20 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar33 == param_3) {
          ppppppppppbVar35 = param_3[1];
          *pppppppppppbVar33 = ppppppppppbVar35;
          if (ppppppppppbVar35 != (byte **********)0x0) {
            ppppppppppbVar35[2] = (byte *********)pppppppppppbVar33;
            pppppppppppbVar36 = (byte ***********)pppppppppppbVar33[2];
          }
          param_3[2] = (byte **********)pppppppppppbVar36;
          pppppppppppbVar32 = (byte ***********)*pppppppppppbVar36;
          if (pppppppppppbVar33 == pppppppppppbVar32) {
            *pppppppppppbVar36 = (byte **********)param_3;
          }
          if (pppppppppppbVar33 != pppppppppppbVar32) {
            pppppppppppbVar36[1] = (byte **********)param_3;
          }
          param_3[1] = (byte **********)pppppppppppbVar33;
          pppppppppppbVar33[2] = (byte **********)param_3;
          pppppppppppbVar36 = (byte ***********)param_3[2];
          pppppppppppbVar33 = param_3;
        }
        *(byte *)(pppppppppppbVar33 + 3) = 1;
        ppppppppppbVar41 = pppppppppppbVar36[1];
        *(byte *)(pppppppppppbVar36 + 3) = 0;
        ppppppppppbVar35 = (byte **********)*ppppppppppbVar41;
        pppppppppppbVar36[1] = ppppppppppbVar35;
        if (ppppppppppbVar35 != (byte **********)0x0) {
          ppppppppppbVar35[2] = (byte *********)pppppppppppbVar36;
        }
        ppppppppppbVar35 = pppppppppppbVar36[2];
        ppppppppppbVar41[2] = (byte *********)ppppppppppbVar35;
        pppppppppppbVar33 = (byte ***********)*ppppppppppbVar35;
        if (pppppppppppbVar33 == pppppppppppbVar36) {
          *ppppppppppbVar35 = (byte *********)ppppppppppbVar41;
        }
        if (pppppppppppbVar33 != pppppppppppbVar36) {
          ppppppppppbVar35[1] = (byte *********)ppppppppppbVar41;
        }
        *ppppppppppbVar41 = (byte *********)pppppppppppbVar36;
        pppppppppppbVar36[2] = ppppppppppbVar41;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c8a1454;
      }
      *(byte *)(pppppppppppbVar33 + 3) = 1;
      *(bool *)(pppppppppppbVar36 + 3) = pppppppppppbVar32 == pppppppppppbVar36;
      *(byte *)(pppppppppppbVar20 + 3) = 1;
      param_3 = pppppppppppbVar36;
    } while (pppppppppppbVar32 != pppppppppppbVar36);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c8a1454:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *pppppppppppbVar21 = *pppppppppppbVar48;
  *pppppppppppbVar48 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar24];
  *pppppppbRam2013d250[(int)pppppppppppbVar24] = (byte *********)pppppppppppbVar48;
  pppppppppppbVar48 = (byte ***********)*pppppppppppbVar21;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *pppppppppppbVar21 = *pppppppppppbVar20;
  *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar48];
  *pppppppbRam2013d250[(int)pppppppppppbVar48] = (byte *********)pppppppppppbVar20;
  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar21;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *pppppppppppbVar33 = *pppppppppppbVar20;
  *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar24];
  *pppppppbRam2013d250[(int)pppppppppppbVar24] = (byte *********)pppppppppppbVar20;
  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar33;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *pppppppppppbVar37 = *pppppppppppbVar48;
  *pppppppppppbVar48 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar24];
  *pppppppbRam2013d23c[(int)pppppppppppbVar24] = (byte *********)pppppppppppbVar48;
  pppppppppppbVar36 = (byte ***********)*pppppppppppbVar37;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *pppppppppppbVar37 = *pppppppppppbVar24;
  *pppppppppppbVar24 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar26];
  *pppppppbRam2013d23c[(int)pppppppppppbVar26] = (byte *********)pppppppppppbVar24;
  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar37;
  goto joined_r0x0c8a2048;
}


