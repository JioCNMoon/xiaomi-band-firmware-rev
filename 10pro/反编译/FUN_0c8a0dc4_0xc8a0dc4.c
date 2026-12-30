// FUN_0c8a0dc4 @ 0xc8a0dc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffea4 : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a0dc4(undefined4 param_1,undefined4 param_2,byte ***********param_3,int param_4)

{
  undefined2 uVar1;
  undefined1 auVar2 [4];
  undefined *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte **********ppppppppppbVar10;
  undefined *puVar11;
  int iVar12;
  byte *pbVar13;
  byte *********pppppppppbVar14;
  char *pcVar15;
  int *piVar16;
  int *piVar17;
  byte *******pppppppbVar18;
  byte **********ppppppppppbVar19;
  undefined1 uVar20;
  byte bVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  byte *******pppppppbVar27;
  byte ********ppppppppbVar28;
  byte ***********pppppppppppbVar29;
  byte ***********pppppppppppbVar30;
  byte ********ppppppppbVar31;
  byte ***********pppppppppppbVar32;
  byte ***********pppppppppppbVar33;
  byte ***********pppppppppppbVar34;
  byte *********pppppppppbVar35;
  uint uVar36;
  int *piVar37;
  int *piVar38;
  uint unaff_r4;
  byte ***********pppppppppppbVar39;
  int *unaff_r5;
  int *unaff_r6;
  byte ***********pppppppppppbVar40;
  int unaff_r7;
  undefined1 *puVar41;
  uint unaff_r8;
  byte *******pppppppbVar42;
  byte ***********pppppppppppbVar43;
  uint unaff_r9;
  uint uVar44;
  uint uVar45;
  byte ***********pppppppppppbVar46;
  byte *pbVar47;
  byte ********ppppppppbVar48;
  byte ***********pppppppppppbVar49;
  byte *********pppppppppbVar50;
  uint uVar51;
  bool bVar52;
  char cVar53;
  byte **********ppppppppppbVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  byte ***********pppppppppppbVar58;
  undefined8 uVar59;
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
  undefined4 uStack_70;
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
  
  uVar45 = 1 << (0x20U - param_4 & 0xff);
  if ((uVar45 <= unaff_r9) || (unaff_r9 = uVar45, uVar45 < unaff_r8)) {
    if (0x3fffffff < unaff_r9) {
      uVar59 = heapcheck();
      pbVar13 = (byte *)uVar59;
      bVar21 = *pbVar13;
      pppppppppppbVar46 = (byte ***********)(bVar21 & 1);
      if ((bVar21 & 1) == 0) {
        pppppppbVar42 = (byte *******)(uint)(bVar21 >> 1);
        pbVar13 = pbVar13 + 1;
      }
      else {
        pppppppbVar42 = *(byte ********)(pbVar13 + 4);
        pbVar13 = *(byte **)(pbVar13 + 8);
      }
      pppppppbVar18 = pppppppbVar42;
      pppppppbVar27 = pppppppbVar42;
      pbVar47 = pbVar13;
      if ((byte *******)0x3 < pppppppbVar42) {
        do {
          pbVar9 = pbVar47 + 4;
          pppppppbVar18 =
               (byte *******)
               ((int)pppppppbVar18 * 0x5bd1e995 ^
               (*(int *)pbVar47 * 0x5bd1e995 ^ (uint)(*(int *)pbVar47 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar47 = pbVar9;
        } while (pbVar9 != pbVar13 + ((uint)(pppppppbVar42 + -1) & 0xfffffffc) + 4);
        pppppppbVar27 = (byte *******)((uint)pppppppbVar42 & 3);
        pbVar47 = pbVar13 + ((uint)(pppppppbVar42 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppbVar27 == (byte *******)0x2) {
LAB_0c8a104a:
        pppppppbVar18 = (byte *******)((uint)pppppppbVar18 ^ (uint)pbVar47[1] << 8);
LAB_0c8a1050:
        pppppppppppbVar40 = (byte ***********)param_3[1];
        pppppppbVar18 = (byte *******)(((uint)*pbVar47 ^ (uint)pppppppbVar18) * 0x5bd1e995);
      }
      else {
        if (pppppppbVar27 == (byte *******)0x3) {
          pppppppbVar18 = (byte *******)((uint)pppppppbVar18 ^ (uint)pbVar47[2] << 0x10);
          goto LAB_0c8a104a;
        }
        if (pppppppbVar27 == (byte *******)0x1) goto LAB_0c8a1050;
        pppppppppppbVar40 = (byte ***********)param_3[1];
      }
      if (pppppppppppbVar40 != (byte ***********)0x0) {
        uVar45 = ((uint)pppppppbVar18 ^ (uint)pppppppbVar18 >> 0xd) * 0x5bd1e995;
        pbVar47 = (byte *)((int)pppppppppppbVar40 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar40 & (uint)pbVar47);
        pppppppppppbVar39 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar39 & (uint)pbVar47);
        }
        else {
          pppppppppppbVar30 = pppppppppppbVar39;
          if (pppppppppppbVar40 <= pppppppppppbVar39) {
            pppppppppppbVar30 =
                 (byte ***********)
                 ((int)pppppppppppbVar39 -
                 (int)pppppppppppbVar40 * ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar40));
          }
        }
        if ((*param_3)[(int)pppppppppppbVar30] != (byte *********)0x0) {
          for (ppppppppbVar28 = *(*param_3)[(int)pppppppppppbVar30];
              ppppppppbVar28 != (byte ********)0x0; ppppppppbVar28 = (byte ********)*ppppppppbVar28)
          {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
            pppppppppppbStack_5c = pppppppppppbVar46;
            pppppppppppbStack_64 = param_3;
            if (pppppppppppbVar39 == pppppppppppbVar29) {
LAB_0c8a100c:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar48 = ppppppppbVar28 + 2;
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c8a1018;
LAB_0c8a1370:
              if (pppppppbVar42 == (byte *******)(uVar45 >> 1)) {
                if (pppppppbVar42 != (byte *******)0x0) {
                  pbVar9 = pbVar13 + -1;
                  ppppppppbVar31 = ppppppppbVar48;
                  while( true ) {
                    ppppppppbVar31 = (byte ********)((int)ppppppppbVar31 + 1);
                    pbVar9 = pbVar9 + 1;
                    if (*(byte *)ppppppppbVar31 != *pbVar9) break;
                    if ((byte *)((int)ppppppppbVar48 + ((uVar45 >> 1) - (int)ppppppppbVar31)) ==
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
                  if (pppppppppppbVar40 <= pppppppppppbVar29) {
                    pppppppppppbVar29 =
                         (byte ***********)
                         ((int)pppppppppppbVar29 -
                         (int)pppppppppppbVar40 *
                         ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar40));
                  }
                  if ((pppppppppppbVar30 != pppppppppppbVar29) ||
                     (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                     ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c8a1060;
                  pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar39 != pppppppppppbVar29);
                goto LAB_0c8a100c;
              }
              do {
                if ((pppppppppppbVar30 !=
                     (byte ***********)((uint)pbVar47 & (uint)pppppppppppbVar29)) ||
                   (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                   ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c8a1060;
                pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar39 != pppppppppppbVar29);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar48 = ppppppppbVar28 + 2;
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c8a1370;
LAB_0c8a1018:
              if (ppppppppbVar48[1] == pppppppbVar42) {
                iVar7 = FUN_0c130b48(ppppppppbVar48[2],pbVar13,pppppppbVar42);
                uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
                if (iVar7 == 0) {
LAB_0c8a139e:
                  pppppppppppbStack_60 = (byte ***********)uVar59;
                  param_3 = pppppppppppbStack_64;
                  if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c8a13ac;
                  goto LAB_0c8a1268;
                }
              }
            }
LAB_0c8a1032:
            pppppppppppbStack_60 = (byte ***********)uVar59;
            pppppppppppbVar46 = pppppppppppbStack_5c;
            param_3 = pppppppppppbStack_64;
          }
        }
      }
LAB_0c8a1060:
      pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
      pbVar13 = (byte *)uVar59;
      pppppppppppbVar39 = (byte ***********)&pppppppppppbStack_48;
      pppppppppppbStack_48 = (byte ***********)0x0;
      ppppppppppbStack_44 = (byte **********)0x0;
      pppppppppppbStack_4c = pppppppppppbVar39;
      if (pppppppppppbVar46 != (byte ***********)0x0) {
        pppppppppppbVar29 = *(byte ************)(pbVar13 + 4);
        pppppppppppbVar30 = *(byte ************)(pbVar13 + 8);
        if (pppppppppppbVar29 < (byte ***********)0xb) {
          auStack_40[0] = (char)((int)pppppppppppbVar29 << 1);
          pppppppppppbVar40 = (byte ***********)(auStack_40 + 1);
LAB_0c8a1762:
          pppppppppppbVar43 = pppppppppppbStack_4c;
          func_0x0c4c7d80(pppppppppppbVar40,pppppppppppbVar30,(byte *)((int)pppppppppppbVar29 + 1));
          goto LAB_0c8a1082;
        }
        if (pppppppppppbVar29 < (byte ***********)0xfffffff0) {
          pppppppppppbVar40 =
               (byte ***********)FUN_0c689664((uint)(pppppppppppbVar29 + 4) & 0xfffffff0);
          auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar29 + 4) & 0xfffffff0 | 1);
          pppppppppppbStack_3c = pppppppppppbVar29;
          pppppppppppbStack_38 = pppppppppppbVar40;
          goto LAB_0c8a1762;
        }
LAB_0c8a1c0e:
        pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
        uVar5 = 0xc8a1c13;
        heapcheck();
        pppppppppppbVar43 = pppppppbRam2013d254;
        uStack_6c = uVar5;
        uStack_70 = (int)uVar59;
        pppppppppppbStack_74 = pppppppppppbVar46;
        pppppppppppbStack_78 = pppppppppppbVar30;
        pppppppppppbStack_7c = pppppppppppbVar29;
        puStack_80 = (undefined1 *)&pppppppppppbStack_68;
        pppppppppppbStack_84 = pppppppppppbVar40;
        pppppppppppbStack_88 = param_3;
        pppppppppppbStack_8c = pppppppppppbVar39;
        puVar41 = auStack_138;
        pppppppppppbVar46 = (byte ***********)0x0;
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
            pppppppbRam2013d250[(int)pppppppppppbVar46] = (byte **********)0x0;
            pppppppppppbVar40 = pppppppbRam2013d258;
            pppppppppppbVar46 = (byte ***********)((int)pppppppppppbVar46 + 1);
          } while (pppppppppppbVar43 != pppppppppppbVar46);
          pppppppbRam2013d258 = (byte ***********)0x0;
          uRam2013d25c = 0;
          if (pppppppppppbVar40 != (byte ***********)0x0) {
            pppppppppppbVar46 = &ppppppppppbStack_c8;
            do {
              pppppppppppbVar29 = pppppppppppbVar40 + 2;
              pppppppppppbVar40[2] = pppppppppppbVar46[-7];
              pppppppppppbVar40[3] = pppppppppppbVar46[-6];
              pppppppppppbVar40[4] = pppppppppppbVar46[-5];
              pppppppppppbStack_124 = pppppppppppbVar46;
              FUN_0c15daf8(pppppppppppbVar40 + 5,pppppppppppbVar46 + -4);
              pppppppppppbVar30 = (byte ***********)*pppppppppppbVar29;
              *(undefined1 *)(pppppppppppbVar40 + 8) = *(undefined1 *)(pppppppppppbVar46 + -1);
              pppppppppppbVar39 = (byte ***********)*pppppppppppbVar40;
              pppppppppppbVar40[1] = (byte **********)pppppppppppbVar30;
              if (pppppppbRam2013d254 == (byte ***********)0x0) {
                fVar55 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
                pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar29 < (byte ***********)0x2) {
                  pppppppppppbVar30 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d250 != (byte ***********)0x0) {
                    pppppppppppbVar29 = (byte ***********)0x2;
                    pppppppppppbVar43 = pppppppbRam2013d250;
                    pppppppbRam2013d250 = pppppppppppbVar30;
                    goto LAB_0c8a306c;
                  }
                  pppppppppppbVar29 = (byte ***********)0x2;
                  pppppppbRam2013d250 = pppppppppppbVar30;
                  *pppppppppppbVar30 = (byte **********)0x0;
                  pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a3088:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d250 + iVar7) = 0;
                    pppppppppppbVar30 = pppppppbRam2013d258;
                    iVar7 = iVar7 + 4;
                  } while ((int)pppppppppppbVar29 * 4 - iVar7 != 0);
                  if (pppppppbRam2013d258 != (byte ***********)0x0) {
                    pbVar13 = (byte *)((int)pppppppppppbVar29 + -1);
                    pppppppppppbVar43 = (byte ***********)pppppppbRam2013d258[1];
                    if (((uint)pbVar13 & (uint)pppppppppppbVar29) != 0) {
                      if (pppppppppppbVar29 <= pppppppppppbVar43) {
                        pppppppppppbVar43 =
                             (byte ***********)
                             ((int)pppppppppppbVar43 -
                             (int)pppppppppppbVar29 *
                             ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar29));
                      }
                      pppppppbRam2013d250[(int)pppppppppppbVar43] =
                           (byte **********)&pppppppbRam2013d258;
                      pppppppppppbVar58 = (byte ***********)*pppppppppppbVar30;
joined_r0x0c8a30c6:
                      if (pppppppppppbVar58 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar32 = (byte ***********)pppppppppppbVar58[1];
                          if (pppppppppppbVar29 <= pppppppppppbVar32) {
                            pppppppppppbVar32 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar32 -
                                 (int)pppppppppppbVar29 *
                                 ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar29));
                          }
                          if (pppppppppppbVar32 != pppppppppppbVar43) {
                            if (pppppppbRam2013d250[(int)pppppppppppbVar32] != (byte **********)0x0)
                            goto code_r0x0c8a30d8;
                            pppppppbRam2013d250[(int)pppppppppppbVar32] =
                                 (byte **********)pppppppppppbVar30;
                          }
                          pppppppppppbVar34 = (byte ***********)*pppppppppppbVar58;
                          pppppppppppbVar43 = pppppppppppbVar32;
                          pppppppppppbVar30 = pppppppppppbVar58;
                          pppppppppppbVar58 = pppppppppppbVar34;
                          if (pppppppppppbVar34 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8a3118;
                    }
                    goto LAB_0c8a3414;
                  }
                }
                else {
                  if (pppppppppppbVar29 == (byte ***********)0x0) {
                    pppppppppppbVar29 = (byte ***********)0x1;
                  }
                  if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) != 0)
                  goto LAB_0c8a32f6;
LAB_0c8a3052:
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar29;
                  pppppppppppbVar30 = pppppppbRam2013d254;
                  if ((bool)cVar53) goto LAB_0c8a3830;
                  pppppppppppbVar30 = (byte ***********)FUN_0c689664((int)pppppppppppbVar29 << 2);
                  bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                  pppppppppppbVar43 = pppppppbRam2013d250;
                  pppppppbRam2013d250 = pppppppppppbVar30;
                  if (bVar52) {
LAB_0c8a306c:
                    FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d254 << 2);
                  }
                  pppppppbRam2013d254 = pppppppppppbVar29;
                  *pppppppbRam2013d250 = (byte **********)0x0;
                  if (pppppppppppbVar29 != (byte ***********)0x1) goto LAB_0c8a3088;
                  if (pppppppbRam2013d258 == (byte ***********)0x0) goto LAB_0c8a3118;
                  pbVar13 = (byte *)0x0;
                  pppppppppppbVar43 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3414:
                  pppppppppppbVar30 = pppppppbRam2013d258;
                  pppppppbRam2013d250[(uint)pppppppppppbVar43 & (uint)pbVar13] =
                       (byte **********)&pppppppbRam2013d258;
                  uVar45 = (uint)pppppppppppbVar43 & (uint)pbVar13;
                  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar30;
                  while (pppppppppppbVar43 = pppppppppppbVar29,
                        pppppppppppbVar43 != (byte ***********)0x0) {
                    uVar51 = (uint)pppppppppppbVar43[1] & (uint)pbVar13;
                    if (uVar51 != uVar45) {
                      if (pppppppbRam2013d250[uVar51] == (byte **********)0x0) {
                        pppppppbRam2013d250[uVar51] = (byte **********)pppppppppppbVar30;
                      }
                      else {
                        *pppppppppppbVar30 = *pppppppppppbVar43;
                        *pppppppppppbVar43 = (byte **********)*pppppppbRam2013d250[uVar51];
                        *pppppppbRam2013d250[uVar51] = (byte *********)pppppppppppbVar43;
                        uVar51 = uVar45;
                        pppppppppppbVar43 = pppppppppppbVar30;
                      }
                    }
                    uVar45 = uVar51;
                    pppppppppppbVar30 = pppppppppppbVar43;
                    pppppppppppbVar29 = (byte ***********)*pppppppppppbVar43;
                  }
                }
LAB_0c8a3118:
                uVar45 = (int)pppppppbRam2013d254 - 1;
                pppppppppppbVar30 = (byte ***********)pppppppppppbVar40[1];
                pppppppppppbVar43 = (byte ***********)((uint)pppppppbRam2013d254 & uVar45);
LAB_0c8a3128:
                pppppppppppbVar32 = pppppppbRam2013d254;
                pppppppppppbVar58 = pppppppbRam2013d250;
                if (pppppppppppbVar43 == (byte ***********)0x0) goto LAB_0c8a3232;
                if (pppppppbRam2013d254 <= pppppppppppbVar30) {
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar30 -
                       (int)pppppppbRam2013d254 *
                       ((uint)pppppppppppbVar30 / (uint)pppppppbRam2013d254));
                }
                ppppppppppbVar54 = pppppppbRam2013d250[(int)pppppppppppbVar30];
                if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
                *pppppppppppbVar40 = (byte **********)pppppppbRam2013d258;
                pppppppbRam2013d258 = pppppppppppbVar40;
                pppppppbRam2013d250[(int)pppppppppppbVar30] = (byte **********)&pppppppbRam2013d258;
                if (*pppppppppppbVar40 != (byte **********)0x0) {
                  pppppppppppbVar30 = (byte ***********)(*pppppppppppbVar40)[1];
                  if (pppppppppppbVar43 == (byte ***********)0x0) {
                    pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar30 & uVar45);
                  }
                  else if (pppppppppppbVar32 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar32 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar32));
                  }
                  pppppppbRam2013d250[(int)pppppppppppbVar30] = (byte **********)pppppppppppbVar40;
                }
              }
              else {
                uVar45 = (int)pppppppbRam2013d254 - 1;
                pppppppppppbVar43 = (byte ***********)((uint)pppppppbRam2013d254 & uVar45);
                if (pppppppppppbVar43 == (byte ***********)0x0) {
                  pppppppppppbStack_128 = (byte ***********)((uint)pppppppppppbVar30 & uVar45);
LAB_0c8a1d16:
                  ppppppppppbVar54 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
                  if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
                  pppppppppbVar14 = *ppppppppppbVar54;
                  if (pppppppppbVar14 == (byte *********)0x0) goto LAB_0c8a3294;
                  if (pppppppppppbVar43 == (byte ***********)0x0) {
                    do {
                      while (pppppppppppbVar58 = pppppppppppbStack_128,
                            pppppppppppbVar30 != (byte ***********)pppppppppbVar14[1]) {
                        if ((pppppppppppbStack_128 !=
                             (byte ***********)(uVar45 & (uint)pppppppppbVar14[1])) ||
                           (pppppppppbVar14 = (byte *********)*pppppppppbVar14,
                           pppppppppbVar14 == (byte *********)0x0)) goto LAB_0c8a3162;
                      }
                      if ((byte **********)pppppppppbVar14[2] == *pppppppppppbVar29)
                      goto LAB_0c8a1d86;
                      pppppppppbVar14 = (byte *********)*pppppppppbVar14;
                    } while (pppppppppbVar14 != (byte *********)0x0);
                  }
                  else {
                    do {
                      pppppppppppbVar32 = (byte ***********)pppppppppbVar14[1];
                      pppppppppppbVar58 = pppppppppppbVar43;
                      if (pppppppppppbVar30 == pppppppppppbVar32) {
                        if (*pppppppppppbVar29 == (byte **********)pppppppppbVar14[2])
                        goto LAB_0c8a1d86;
                      }
                      else {
                        if (pppppppbRam2013d254 <= pppppppppppbVar32) {
                          pppppppppppbVar32 =
                               (byte ***********)
                               ((int)pppppppppppbVar32 -
                               (int)pppppppbRam2013d254 *
                               ((uint)pppppppppppbVar32 / (uint)pppppppbRam2013d254));
                        }
                        if (pppppppppppbStack_128 != pppppppppppbVar32) break;
                      }
                      pppppppppbVar14 = (byte *********)*pppppppppbVar14;
                    } while (pppppppppbVar14 != (byte *********)0x0);
                  }
LAB_0c8a3162:
                  pppppppppppbStack_128 = pppppppppppbVar58;
                  fVar56 = (float)(uRam2013d25c + 1);
                  fVar55 = (float)pppppppbRam2013d254 * fRam2013d260;
                  if (fVar56 != fVar55 && fVar56 < fVar55 == (NAN(fVar56) || NAN(fVar55)))
                  goto LAB_0c8a318c;
                  pppppppppppbVar43 = (byte ***********)((uint)pppppppbRam2013d254 & uVar45);
                  goto LAB_0c8a3128;
                }
                pppppppppppbStack_128 = pppppppppppbVar30;
                if (pppppppppppbVar30 < pppppppbRam2013d254) goto LAB_0c8a1d16;
                pppppppppppbStack_128 =
                     (byte ***********)
                     ((int)pppppppppppbVar30 -
                     (int)pppppppbRam2013d254 *
                     ((uint)pppppppppppbVar30 / (uint)pppppppbRam2013d254));
                ppppppppppbVar54 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
                if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
                fVar56 = (float)(uRam2013d25c + 1);
                fVar55 = (float)pppppppbRam2013d254 * fRam2013d260;
                if (fVar56 == fVar55 || fVar56 < fVar55 != (NAN(fVar56) || NAN(fVar55)))
                goto LAB_0c8a3128;
LAB_0c8a318c:
                pppppppppppbVar30 = (byte ***********)((int)pppppppbRam2013d254 * 2);
                if (pppppppbRam2013d254 < (byte ***********)0x3) {
                  fVar55 = (float)FPRoundInt(fVar56 / fRam2013d260,0x20,1,0);
                  pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if (pppppppppppbVar29 < (byte ***********)((int)pppppppppppbVar30 + 1)) {
                    pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar30 + 1);
                  }
                  if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) == 0)
                  goto LAB_0c8a3052;
LAB_0c8a32f6:
                  pppppppppppbVar29 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar29);
LAB_0c8a31c0:
                  if (pppppppbRam2013d254 < pppppppppppbVar29) goto LAB_0c8a3052;
                  if (pppppppppppbVar29 < pppppppbRam2013d254) goto LAB_0c8a31c8;
                  goto LAB_0c8a3118;
                }
                fVar55 = (float)FPRoundInt(fVar56 / fRam2013d260,0x20,1,0);
                pppppppppppbVar58 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar43 != (byte ***********)0x0) {
                  pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar30 + 1);
                }
                pppppppppppbVar29 = pppppppppppbVar30;
                if (pppppppppppbVar30 < pppppppppppbVar58) {
                  pppppppppppbVar29 = pppppppppppbVar58;
                }
                if (pppppppppppbVar29 != (byte ***********)0x1) {
                  if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) != 0)
                  goto LAB_0c8a32f6;
                  goto LAB_0c8a31c0;
                }
                pppppppppppbVar29 = (byte ***********)0x2;
LAB_0c8a31c8:
                pppppppppppbVar30 = pppppppbRam2013d254;
                fVar55 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
                pppppppppppbVar43 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((byte ***********)0x2 < pppppppbRam2013d254) &&
                   (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar43) {
                    pppppppppppbVar43 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar43 + -1) & 0xff));
                    if (pppppppppppbVar29 < pppppppppppbVar43) goto LAB_0c8a333e;
                    goto LAB_0c8a3344;
                  }
                  if (pppppppppppbVar43 <= pppppppppppbVar29) goto LAB_0c8a31fe;
                  pppppppppppbVar29 = (byte ***********)0x1;
LAB_0c8a334c:
                  pppppppppppbVar43 = (byte ***********)FUN_0c689664((int)pppppppppppbVar29 * 4);
                  pppppppppppbVar30 = pppppppbRam2013d250;
                  bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                  pppppppbRam2013d250 = pppppppppppbVar43;
                  if (bVar52) {
                    FUN_0c688864(pppppppppppbVar30,(int)pppppppbRam2013d254 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d254 = pppppppppppbVar29;
                  *pppppppbRam2013d250 = (byte **********)0x0;
                  if (pppppppppppbVar29 == (byte ***********)0x1) {
                    if (pppppppbRam2013d258 != (byte ***********)0x0) {
                      pppppppppppbVar30 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3758:
                      pppppppppppbVar29 = pppppppbRam2013d258;
                      pppppppbRam2013d250[(uint)pppppppppppbVar30 & uVar45] =
                           (byte **********)&pppppppbRam2013d258;
                      uVar51 = (uint)pppppppppppbVar30 & uVar45;
                      pppppppppppbVar30 = (byte ***********)*pppppppppppbVar29;
                      while (pppppppppppbVar43 = pppppppppppbVar30,
                            pppppppppppbVar43 != (byte ***********)0x0) {
                        uVar8 = (uint)pppppppppppbVar43[1] & uVar45;
                        if (uVar8 != uVar51) {
                          if (pppppppbRam2013d250[uVar8] == (byte **********)0x0) {
                            pppppppbRam2013d250[uVar8] = (byte **********)pppppppppppbVar29;
                          }
                          else {
                            *pppppppppppbVar29 = *pppppppppppbVar43;
                            *pppppppppppbVar43 = (byte **********)*pppppppbRam2013d250[uVar8];
                            *pppppppbRam2013d250[uVar8] = (byte *********)pppppppppppbVar43;
                            uVar8 = uVar51;
                            pppppppppppbVar43 = pppppppppppbVar29;
                          }
                        }
                        uVar51 = uVar8;
                        pppppppppppbVar29 = pppppppppppbVar43;
                        pppppppppppbVar30 = (byte ***********)*pppppppppppbVar43;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d250 + iVar7) = 0;
                      pppppppppppbVar43 = pppppppbRam2013d258;
                      iVar7 = iVar7 + 4;
                    } while ((int)pppppppppppbVar29 * 4 != iVar7);
                    if (pppppppbRam2013d258 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbVar29 - 1;
                      pppppppppppbVar30 = (byte ***********)pppppppbRam2013d258[1];
                      if ((uVar45 & (uint)pppppppppppbVar29) == 0) goto LAB_0c8a3758;
                      if (pppppppppppbVar29 <= pppppppppppbVar30) {
                        pppppppppppbVar30 =
                             (byte ***********)
                             ((int)pppppppppppbVar30 -
                             (int)pppppppppppbVar29 *
                             ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar29));
                      }
                      pppppppbRam2013d250[(int)pppppppppppbVar30] =
                           (byte **********)&pppppppbRam2013d258;
LAB_0c8a33ba:
                      pppppppppppbVar32 = pppppppppppbVar43;
                      pppppppppppbVar58 = pppppppppppbVar30;
                      pppppppppppbVar43 = (byte ***********)*pppppppppppbVar32;
                      if (pppppppppppbVar43 != (byte ***********)0x0) {
                        while( true ) {
                          pppppppppppbVar30 = (byte ***********)pppppppppppbVar43[1];
                          if (pppppppppppbVar29 <= pppppppppppbVar30) {
                            pppppppppppbVar30 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar30 -
                                 (int)pppppppppppbVar29 *
                                 ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar29));
                          }
                          if (pppppppppppbVar30 == pppppppppppbVar58) goto LAB_0c8a33ba;
                          if (pppppppbRam2013d250[(int)pppppppppppbVar30] == (byte **********)0x0)
                          break;
                          *pppppppppppbVar32 = *pppppppppppbVar43;
                          *pppppppppppbVar43 =
                               (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar30];
                          *pppppppbRam2013d250[(int)pppppppppppbVar30] =
                               (byte *********)pppppppppppbVar43;
                          pppppppppppbVar43 = (byte ***********)*pppppppppppbVar32;
                          if (pppppppppppbVar43 == (byte ***********)0x0) goto LAB_0c8a3118;
                        }
                        pppppppbRam2013d250[(int)pppppppppppbVar30] =
                             (byte **********)pppppppppppbVar32;
                        goto LAB_0c8a33ba;
                      }
                    }
                  }
                  goto LAB_0c8a3118;
                }
                pppppppppppbVar43 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar43);
                if (pppppppppppbVar29 < pppppppppppbVar43) {
LAB_0c8a333e:
                  pppppppppppbVar29 = pppppppppppbVar43;
                  if (pppppppppppbVar30 <= pppppppppppbVar43) goto LAB_0c8a3118;
LAB_0c8a3344:
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar29;
                  if (!(bool)cVar53) goto LAB_0c8a334c;
                  goto LAB_0c8a3830;
                }
LAB_0c8a31fe:
                pppppppppppbVar43 = pppppppbRam2013d250;
                if (pppppppppppbVar29 != (byte ***********)0x0) goto LAB_0c8a3344;
                if (pppppppbRam2013d250 == (byte ***********)0x0) {
                  pppppppppppbVar58 = (byte ***********)0x0;
                  pppppppbRam2013d250 = pppppppppppbVar29;
                }
                else {
                  pppppppbRam2013d250 = pppppppppppbVar29;
                  FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d254 << 2);
                  pppppppppppbVar58 = pppppppbRam2013d250;
                }
                uVar45 = 0xffffffff;
                pppppppppppbVar30 = (byte ***********)pppppppppppbVar40[1];
                pppppppppppbVar32 = (byte ***********)0x0;
                pppppppbRam2013d254 = pppppppppppbVar29;
LAB_0c8a3232:
                pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar30 & uVar45);
                ppppppppppbVar54 = pppppppppppbVar58[(int)pppppppppppbVar30];
                pppppppppppbVar43 = (byte ***********)0x0;
                if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
                *pppppppppppbVar40 = (byte **********)*ppppppppppbVar54;
                *ppppppppppbVar54 = (byte *********)pppppppppppbVar40;
              }
              uRam2013d25c = uRam2013d25c + 1;
              pppppppppppbVar58 = pppppppppppbStack_128;
LAB_0c8a1d86:
              pppppppppppbStack_128 = pppppppppppbVar58;
              if (pppppppppppbVar39 == (byte ***********)0x0) goto LAB_0c8a1dd2;
              pppppppppppbVar46 = pppppppppppbVar46 + 7;
              pppppppppppbVar40 = pppppppppppbVar39;
            } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar46);
            bVar21 = *(byte *)(pppppppppppbVar39 + 5);
            pppppppppppbVar46 = (byte ***********)*pppppppppppbVar39;
            while( true ) {
              if ((int)((uint)bVar21 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar39[7],(uint)pppppppppppbVar39[5] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar39,0x24);
              }
              else {
                FUN_0c688864(pppppppppppbVar39,0x24);
              }
              if (pppppppppppbVar46 == (byte ***********)0x0) break;
              bVar21 = *(byte *)(pppppppppppbVar46 + 5);
              pppppppppppbVar39 = pppppppppppbVar46;
              pppppppppppbVar46 = (byte ***********)*pppppppppppbVar46;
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
            uVar1 = uRam2cb493a4;
            pppppppppppbVar46 = pppppppbRam2013d240;
            pppppppppppbVar40 = (byte ***********)0x0;
            ppppppppppbStack_100 = (byte **********)CONCAT31(ppppppppppbStack_100._1_3_,2);
            uStack_10b = uRam2cb493a4;
            uStack_109 = 0;
            auStack_110._1_3_ = (undefined3)uRam2cb493a0;
            auStack_110[0] = 0xc;
            cStack_10c = (char)((uint)uRam2cb493a0 >> 0x18);
            ppppppppppbStack_104 = (byte **********)&UNK_0c95eefd;
            if (pppppppbRam2013d240 == (byte ***********)0x0) {
LAB_0c8a227a:
              pppppppppppbVar46 = pppppppbRam2013d240;
              uVar45 = 6;
              pppppppppppbVar40 = (byte ***********)(auStack_110 + 1);
              do {
                pppppppppppbVar39 = pppppppppppbVar40 + 1;
                uVar45 = uVar45 * 0x5bd1e995 ^
                         ((int)*pppppppppppbVar40 * 0x5bd1e995 ^
                         (uint)((int)*pppppppppppbVar40 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                pppppppppppbVar40 = pppppppppppbVar39;
              } while (pppppppppppbVar39 != (byte ***********)&uStack_10b);
              uStack_10b._1_1_ = (byte)((ushort)uVar1 >> 8);
              uStack_10b._0_1_ = (byte)uVar1;
              uVar45 = ((uint)(byte)uStack_10b ^ uVar45 ^ (uint)uStack_10b._1_1_ << 8) * 0x5bd1e995;
              uVar45 = (uVar45 ^ uVar45 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar30 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
              pppppppppppbVar40 = pppppppppppbStack_12c;
              uStack_10b = uVar1;
              if (pppppppbRam2013d240 == (byte ***********)0x0) {
                pppppppppppbStack_124 = pppppppbRam2013d240;
              }
              else {
                uVar45 = (int)pppppppbRam2013d240 - 1;
                pppppppppppbStack_128 = (byte ***********)((uint)pppppppbRam2013d240 & uVar45);
                if (pppppppppppbStack_128 == (byte ***********)0x0) {
                  pppppppppppbVar39 = (byte ***********)((uint)pppppppppppbVar30 & uVar45);
                }
                else {
                  pppppppppppbVar39 = pppppppppppbVar30;
                  if (pppppppbRam2013d240 <= pppppppppppbVar30) {
                    pppppppppppbVar39 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppbRam2013d240 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppbRam2013d240));
                  }
                }
                pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar39 << 2);
                if (pppppppbRam2013d23c[(int)pppppppppppbVar39] != (byte **********)0x0) {
                  pppppppppppbStack_12c = (byte ***********)(auStack_110 + 1);
                  for (pppppppppbVar14 = *pppppppbRam2013d23c[(int)pppppppppppbVar39];
                      pppppppppbVar14 != (byte *********)0x0;
                      pppppppppbVar14 = (byte *********)*pppppppppbVar14) {
                    pppppppppppbVar29 = (byte ***********)pppppppppbVar14[1];
                    if (pppppppppppbVar30 == pppppppppppbVar29) {
LAB_0c8a234c:
                      uVar51 = (uint)*(byte *)(pppppppppbVar14 + 2);
                      pppppppppbVar50 = pppppppppbVar14 + 2;
                      if ((int)(uVar51 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                      if (uVar51 >> 1 == 6) {
                        pcVar15 = (char *)((int)pppppppppppbStack_12c + -1);
                        pppppppppbVar35 = pppppppppbVar50;
                        while( true ) {
                          pppppppppbVar35 = (byte *********)((int)pppppppppbVar35 + 1);
                          pcVar15 = pcVar15 + 1;
                          if (*(char *)pppppppppbVar35 != *pcVar15) break;
                          if ((int)pppppppppbVar50 + ((uVar51 >> 1) - (int)pppppppppbVar35) == 0)
                          goto LAB_0c8a23f8;
                        }
                      }
                    }
                    else {
                      pppppppppppbVar40 = pppppppppppbStack_12c;
                      if (pppppppppppbStack_128 != (byte ***********)0x0) {
                        do {
                          if (pppppppppppbVar46 <= pppppppppppbVar29) {
                            pppppppppppbVar29 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar29 -
                                 (int)pppppppppppbVar46 *
                                 ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar46));
                          }
                          if ((pppppppppppbVar39 != pppppppppppbVar29) ||
                             (pppppppppbVar14 = (byte *********)*pppppppppbVar14,
                             pppppppppbVar14 == (byte *********)0x0)) goto LAB_0c8a2376;
                          pppppppppppbVar29 = (byte ***********)pppppppppbVar14[1];
                        } while (pppppppppppbVar30 != pppppppppppbVar29);
                        goto LAB_0c8a234c;
                      }
                      do {
                        if ((pppppppppppbVar39 !=
                             (byte ***********)(uVar45 & (uint)pppppppppppbVar29)) ||
                           (pppppppppbVar14 = (byte *********)*pppppppppbVar14,
                           pppppppppbVar14 == (byte *********)0x0)) goto LAB_0c8a2376;
                        pppppppppppbVar29 = (byte ***********)pppppppppbVar14[1];
                      } while (pppppppppppbVar30 != pppppppppppbVar29);
                      uVar51 = (uint)*(byte *)(pppppppppbVar14 + 2);
                      pppppppppbVar50 = pppppppppbVar14 + 2;
                      if (-1 < (int)(uVar51 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                      if ((pppppppppbVar50[1] == (byte ********)0x6) &&
                         (iVar7 = FUN_0c130b48(pppppppppbVar50[2],pppppppppppbStack_12c), iVar7 == 0
                         )) goto LAB_0c8a23f8;
                    }
                    pppppppppppbVar40 = pppppppppppbStack_12c;
                  }
                }
              }
LAB_0c8a2376:
              pppppppppppbStack_12c = pppppppppppbVar40;
              pppppppppppbVar39 = (byte ***********)FUN_0c689664(0x1c);
              ppppppppppbVar54 = ppppppppppbStack_108;
              if (pppppppppppbVar39 + 2 != (byte ***********)0x0) {
                if ((int)auStack_110 << 0x1f < 0) {
                  ppppppppppbVar19 =
                       (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
                  if (ppppppppppbVar19 < (byte **********)0xb) {
                    *(char *)(pppppppppppbVar39 + 2) = cStack_10c << 1;
                    ppppppppppbVar10 = (byte **********)((int)pppppppppppbVar39 + 9);
                  }
                  else {
                    cVar53 = (byte **********)0xffffffee < ppppppppppbVar19;
                    if ((byte **********)0xffffffef < ppppppppppbVar19) goto LAB_0c8a3830;
                    pppppppppppbStack_128 =
                         (byte ***********)((uint)(ppppppppppbVar19 + 4) & 0xfffffff0);
                    ppppppppppbVar10 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
                    pppppppppppbVar39[4] = ppppppppppbVar10;
                    pppppppppppbVar39[2] = (byte **********)((uint)pppppppppppbStack_128 | 1);
                    pppppppppppbVar39[3] = ppppppppppbVar19;
                  }
                  func_0x0c4c7d80(ppppppppppbVar10,ppppppppppbVar54,(int)ppppppppppbVar19 + 1);
                }
                else {
                  pppppppppppbVar39[2] = (byte **********)auStack_110;
                  pppppppppppbVar39[3] =
                       (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
                  pppppppppppbVar39[4] = ppppppppppbStack_108;
                }
                pppppppppppbVar39[5] = ppppppppppbStack_104;
                pppppppppppbVar39[6] = ppppppppppbStack_100;
              }
              fVar55 = fRam2013d24c;
              fVar57 = (float)(uRam2013d248 + 1);
              fVar56 = (float)pppppppppppbVar46 * fRam2013d24c;
              pppppppppppbVar39[1] = (byte **********)pppppppppppbVar30;
              *pppppppppppbVar39 = (byte **********)0x0;
              if (fVar57 == fVar56 || fVar57 < fVar56 != (NAN(fVar57) || NAN(fVar56))) {
                pppppppppppbVar40 = pppppppbRam2013d23c;
                if (pppppppppppbVar46 == (byte ***********)0x0) {
                  pppppppppppbVar40 = (byte ***********)0x1;
                  goto LAB_0c8a24fc;
                }
LAB_0c8a23e4:
                ppppppppppbVar54 =
                     *(byte ***********)((int)pppppppppppbVar40 + (int)pppppppppppbStack_124);
                if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
                *pppppppppppbVar39 = (byte **********)pppppppbRam2013d244;
                pppppppbRam2013d244 = pppppppppppbVar39;
                *(byte *********)((int)pppppppppppbVar40 + (int)pppppppppppbStack_124) =
                     &pppppppbRam2013d244;
                if (*pppppppppppbVar39 != (byte **********)0x0) {
                  pppppppppppbVar40 = (byte ***********)(*pppppppppppbVar39)[1];
                  if (((uint)pppppppppppbVar46 & (int)pppppppppppbVar46 - 1U) == 0) {
                    pppppppppppbVar40 =
                         (byte ***********)((uint)pppppppppppbVar40 & (int)pppppppppppbVar46 - 1U);
                  }
                  else if (pppppppppppbVar46 <= pppppppppppbVar40) {
                    pppppppppppbVar40 =
                         (byte ***********)
                         ((int)pppppppppppbVar40 -
                         (int)pppppppppppbVar46 *
                         ((uint)pppppppppppbVar40 / (uint)pppppppppppbVar46));
                  }
                  pppppppbRam2013d23c[(int)pppppppppppbVar40] = (byte **********)pppppppppppbVar39;
                }
              }
              else {
                pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar46 * 2);
                if (pppppppppppbVar46 < (byte ***********)0x3) {
                  pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar40 + 1);
                }
                else if (((int)pppppppppppbVar46 - 1U & (uint)pppppppppppbVar46) != 0) {
                  pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar40 + 1);
                }
LAB_0c8a24fc:
                fVar55 = (float)FPRoundInt(fVar57 / fVar55,0x20,1,0);
                pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar29 < pppppppppppbVar40) {
                  pppppppppppbVar29 = pppppppppppbVar40;
                }
                if (pppppppppppbVar29 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppbRam2013d240) {
                    pppppppppppbVar29 = (byte ***********)0x2;
                    goto LAB_0c8a2824;
                  }
                  pppppppppppbVar46 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d23c != (byte ***********)0x0) {
                    pppppppppppbVar29 = (byte ***********)0x2;
                    pppppppppppbVar40 = pppppppbRam2013d23c;
                    pppppppbRam2013d23c = pppppppppppbVar46;
LAB_0c8a2546:
                    FUN_0c688864(pppppppppppbVar40,(int)pppppppbRam2013d240 << 2);
                    goto LAB_0c8a2550;
                  }
                  pppppppppppbVar29 = (byte ***********)0x2;
                  pppppppbRam2013d23c = pppppppppppbVar46;
                  *pppppppppppbVar46 = (byte **********)0x0;
                  pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2560:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d23c + iVar7) = 0;
                    pppppppppppbVar46 = pppppppbRam2013d244;
                    iVar7 = iVar7 + 4;
                  } while ((int)pppppppppppbVar29 * 4 != iVar7);
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    uVar45 = (int)pppppppppppbVar29 - 1;
                    pppppppppppbVar40 = (byte ***********)pppppppbRam2013d244[1];
                    if ((uVar45 & (uint)pppppppppppbVar29) != 0) {
                      if (pppppppppppbVar29 <= pppppppppppbVar40) {
                        pppppppppppbVar40 =
                             (byte ***********)
                             ((int)pppppppppppbVar40 -
                             (int)pppppppppppbVar29 *
                             ((uint)pppppppppppbVar40 / (uint)pppppppppppbVar29));
                      }
                      pppppppbRam2013d23c[(int)pppppppppppbVar40] =
                           (byte **********)&pppppppbRam2013d244;
                      pppppppppppbVar43 = (byte ***********)*pppppppppppbVar46;
joined_r0x0c8a25a0:
                      if (pppppppppppbVar43 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar58 = pppppppppppbVar43;
                          pppppppppppbVar32 = (byte ***********)pppppppppppbVar58[1];
                          if (pppppppppppbVar29 <= pppppppppppbVar32) {
                            pppppppppppbVar32 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar32 -
                                 (int)pppppppppppbVar29 *
                                 ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar29));
                          }
                          if (pppppppppppbVar32 != pppppppppppbVar40) {
                            if (pppppppbRam2013d23c[(int)pppppppppppbVar32] != (byte **********)0x0)
                            goto code_r0x0c8a25b0;
                            pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                                 (byte **********)pppppppppppbVar46;
                          }
                          pppppppppppbVar43 = (byte ***********)*pppppppppppbVar58;
                          pppppppppppbVar46 = pppppppppppbVar58;
                          pppppppppppbVar40 = pppppppppppbVar32;
                          if ((byte ***********)*pppppppppppbVar58 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8a25ec;
                    }
LAB_0c8a2cba:
                    pppppppppppbVar46 = pppppppbRam2013d244;
                    pppppppbRam2013d23c[(uint)pppppppppppbVar40 & uVar45] =
                         (byte **********)&pppppppbRam2013d244;
                    uVar51 = (uint)pppppppppppbVar40 & uVar45;
                    pppppppppppbVar40 = (byte ***********)*pppppppppppbVar46;
                    while (pppppppppppbVar29 = pppppppppppbVar40,
                          pppppppppppbVar29 != (byte ***********)0x0) {
                      while (uVar8 = (uint)pppppppppppbVar29[1] & uVar45, uVar8 != uVar51) {
                        if (pppppppbRam2013d23c[uVar8] == (byte **********)0x0) {
                          pppppppbRam2013d23c[uVar8] = (byte **********)pppppppppppbVar46;
                          break;
                        }
                        *pppppppppppbVar46 = *pppppppppppbVar29;
                        *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d23c[uVar8];
                        *pppppppbRam2013d23c[uVar8] = (byte *********)pppppppppppbVar29;
                        pppppppppppbVar29 = (byte ***********)*pppppppppppbVar46;
                        if (pppppppppppbVar29 == (byte ***********)0x0) goto LAB_0c8a25ec;
                      }
                      uVar51 = uVar8;
                      pppppppppppbVar46 = pppppppppppbVar29;
                      pppppppppppbVar40 = (byte ***********)*pppppppppppbVar29;
                    }
                  }
                }
                else {
                  if (((int)pppppppppppbVar29 - 1U & (uint)pppppppppppbVar29) != 0) {
                    pppppppppppbVar29 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar29);
                  }
                  if (pppppppbRam2013d240 < pppppppppppbVar29) {
                    cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar29;
                    if ((bool)cVar53) goto LAB_0c8a3830;
                    pppppppppppbVar46 = (byte ***********)FUN_0c689664((int)pppppppppppbVar29 << 2);
                    bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                    pppppppppppbVar40 = pppppppbRam2013d23c;
                    pppppppbRam2013d23c = pppppppppppbVar46;
                    if (bVar52) goto LAB_0c8a2546;
LAB_0c8a2550:
                    uVar45 = 0;
                    pppppppbRam2013d240 = pppppppppppbVar29;
                    *pppppppbRam2013d23c = (byte **********)0x0;
                    if (pppppppppppbVar29 != (byte ***********)0x1) goto LAB_0c8a2560;
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      pppppppppppbVar40 = (byte ***********)pppppppbRam2013d244[1];
                      goto LAB_0c8a2cba;
                    }
                  }
                  else {
LAB_0c8a2824:
                    pppppppppppbVar46 = pppppppbRam2013d240;
                    if (pppppppppppbVar29 < pppppppbRam2013d240) {
                      fVar55 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                      pppppppppppbVar40 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                      if ((pppppppbRam2013d240 < (byte ***********)0x3) ||
                         (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) != 0)) {
                        pppppppppppbVar40 = (byte ***********)FUN_0c14b6ec();
                        if (pppppppppppbVar29 < pppppppppppbVar40) {
LAB_0c8a2936:
                          pppppppppppbVar29 = pppppppppppbVar40;
                          if (pppppppppppbVar46 <= pppppppppppbVar40) goto LAB_0c8a25ec;
                        }
                        else {
LAB_0c8a2e58:
                          pppppppppppbVar46 = pppppppbRam2013d23c;
                          if (pppppppppppbVar29 == (byte ***********)0x0) {
                            bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                            pppppppppppbVar40 = pppppppbRam2013d23c;
                            pppppppbRam2013d23c = pppppppppppbVar29;
                            if (bVar52) {
                              FUN_0c688864(pppppppppppbVar46,(int)pppppppbRam2013d240 << 2);
                              pppppppppppbVar40 = pppppppbRam2013d23c;
                            }
                            pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar30 << 2);
                            pppppppppppbVar46 = (byte ***********)0x0;
                            pppppppbRam2013d240 = pppppppppppbVar29;
                            goto LAB_0c8a23e4;
                          }
                        }
LAB_0c8a2874:
                        cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar29;
                        if ((bool)cVar53) goto LAB_0c8a3830;
                      }
                      else {
                        if ((byte ***********)0x1 < pppppppppppbVar40) {
                          pppppppppppbVar40 =
                               (byte ***********)
                               (1 << (0x20U - LZCOUNT((int)pppppppppppbVar40 + -1) & 0xff));
                          if (pppppppppppbVar29 < pppppppppppbVar40) goto LAB_0c8a2936;
                          goto LAB_0c8a2874;
                        }
                        if (pppppppppppbVar40 <= pppppppppppbVar29) goto LAB_0c8a2e58;
                        pppppppppppbVar29 = (byte ***********)0x1;
                      }
                      pppppppppppbVar40 = (byte ***********)FUN_0c689664((int)pppppppppppbVar29 * 4)
                      ;
                      pppppppppppbVar46 = pppppppbRam2013d23c;
                      bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                      pppppppbRam2013d23c = pppppppppppbVar40;
                      if (bVar52) {
                        FUN_0c688864(pppppppppppbVar46,(int)pppppppbRam2013d240 << 2);
                      }
                      uVar45 = 0;
                      pppppppbRam2013d240 = pppppppppppbVar29;
                      *pppppppbRam2013d23c = (byte **********)0x0;
                      if (pppppppppppbVar29 == (byte ***********)0x1) {
                        if (pppppppbRam2013d244 != (byte ***********)0x0) {
                          pppppppppppbVar46 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a362a:
                          pppppppppppbVar40 = pppppppbRam2013d244;
                          pppppppbRam2013d23c[(uint)pppppppppppbVar46 & uVar45] =
                               (byte **********)&pppppppbRam2013d244;
                          uVar51 = (uint)pppppppppppbVar46 & uVar45;
                          pppppppppppbVar46 = (byte ***********)*pppppppppppbVar40;
                          while (pppppppppppbVar29 = pppppppppppbVar46,
                                pppppppppppbVar29 != (byte ***********)0x0) {
                            uVar8 = (uint)pppppppppppbVar29[1] & uVar45;
                            if (uVar8 != uVar51) {
                              if (pppppppbRam2013d23c[uVar8] == (byte **********)0x0) {
                                pppppppbRam2013d23c[uVar8] = (byte **********)pppppppppppbVar40;
                              }
                              else {
                                *pppppppppppbVar40 = *pppppppppppbVar29;
                                *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d23c[uVar8];
                                *pppppppbRam2013d23c[uVar8] = (byte *********)pppppppppppbVar29;
                                pppppppppppbVar29 = pppppppppppbVar40;
                                uVar8 = uVar51;
                              }
                            }
                            uVar51 = uVar8;
                            pppppppppppbVar40 = pppppppppppbVar29;
                            pppppppppppbVar46 = (byte ***********)*pppppppppppbVar29;
                          }
                        }
                      }
                      else {
                        iVar7 = 4;
                        do {
                          *(undefined4 *)((int)pppppppbRam2013d23c + iVar7) = 0;
                          pppppppppppbVar40 = pppppppbRam2013d244;
                          iVar7 = iVar7 + 4;
                        } while ((int)pppppppppppbVar29 * 4 != iVar7);
                        if (pppppppbRam2013d244 != (byte ***********)0x0) {
                          uVar45 = (int)pppppppppppbVar29 - 1;
                          pppppppppppbVar46 = (byte ***********)pppppppbRam2013d244[1];
                          if ((uVar45 & (uint)pppppppppppbVar29) == 0) goto LAB_0c8a362a;
                          if (pppppppppppbVar29 <= pppppppppppbVar46) {
                            pppppppppppbVar46 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar46 -
                                 (int)pppppppppppbVar29 *
                                 ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar29));
                          }
                          pppppppbRam2013d23c[(int)pppppppppppbVar46] =
                               (byte **********)&pppppppbRam2013d244;
                          pppppppppppbVar43 = (byte ***********)*pppppppppppbVar40;
                          while (pppppppppppbVar58 = pppppppppppbVar43,
                                pppppppppppbVar58 != (byte ***********)0x0) {
                            pppppppppppbVar32 = (byte ***********)pppppppppppbVar58[1];
                            if (pppppppppppbVar29 <= pppppppppppbVar32) {
                              pppppppppppbVar32 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar32 -
                                   (int)pppppppppppbVar29 *
                                   ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar29));
                            }
                            if (pppppppppppbVar32 != pppppppppppbVar46) {
                              if (pppppppbRam2013d23c[(int)pppppppppppbVar32] ==
                                  (byte **********)0x0) {
                                pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                                     (byte **********)pppppppppppbVar40;
                              }
                              else {
                                *pppppppppppbVar40 = *pppppppppppbVar58;
                                *pppppppppppbVar58 =
                                     (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar32];
                                *pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                                     (byte *********)pppppppppppbVar58;
                                pppppppppppbVar58 = pppppppppppbVar40;
                                pppppppppppbVar32 = pppppppppppbVar46;
                              }
                            }
                            pppppppppppbVar46 = pppppppppppbVar32;
                            pppppppppppbVar40 = pppppppppppbVar58;
                            pppppppppppbVar43 = (byte ***********)*pppppppppppbVar58;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8a25ec:
                pppppppppppbVar46 = pppppppbRam2013d240;
                pppppppppppbVar40 = pppppppbRam2013d23c;
                if (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) == 0) {
                  pppppppppppbVar30 =
                       (byte ***********)((uint)pppppppppppbVar30 & (int)pppppppbRam2013d240 - 1U);
LAB_0c8a27fc:
                  pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar30 << 2);
                  goto LAB_0c8a23e4;
                }
                if (pppppppppppbVar30 < pppppppbRam2013d240) goto LAB_0c8a27fc;
                iVar7 = (int)pppppppppppbVar30 -
                        (int)pppppppbRam2013d240 *
                        ((uint)pppppppppppbVar30 / (uint)pppppppbRam2013d240);
                pppppppppppbStack_124 = (byte ***********)(iVar7 * 4);
                ppppppppppbVar54 = pppppppbRam2013d23c[iVar7];
                if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
                *pppppppppppbVar39 = (byte **********)*ppppppppppbVar54;
                *ppppppppppbVar54 = (byte *********)pppppppppppbVar39;
              }
              uRam2013d248 = uRam2013d248 + 1;
            }
            else {
              do {
                pppppppbRam2013d23c[(int)pppppppppppbVar40] = (byte **********)0x0;
                pppppppppppbVar29 = pppppppbRam2013d244;
                pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar40 + 1);
              } while (pppppppppppbVar46 != pppppppppppbVar40);
              pppppppbRam2013d244 = (byte ***********)0x0;
              uRam2013d248 = 0;
              if (pppppppppppbVar29 == (byte ***********)0x0) goto LAB_0c8a227a;
              pppppppppppbVar46 = pppppppppppbVar29 + 2;
              FUN_0c15daf8(pppppppppppbVar46,auStack_110);
              pppppppppppbVar29[5] = ppppppppppbStack_104;
              *(undefined1 *)(pppppppppppbVar29 + 6) = ppppppppppbStack_100._0_1_;
              if ((int)((uint)*(byte *)(pppppppppppbVar29 + 2) << 0x1f) < 0) {
                pppppppppppbVar40 = (byte ***********)pppppppppppbVar29[3];
                ppppppppppbVar54 = pppppppppppbVar29[4];
              }
              else {
                pppppppppppbVar40 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar29 + 2) >> 1);
                ppppppppppbVar54 = (byte **********)((int)pppppppppppbVar29 + 9);
              }
              pppppppppppbVar43 = (byte ***********)*pppppppppppbVar29;
              pppppppppppbVar39 = pppppppppppbVar40;
              if ((byte ***********)0x3 < pppppppppppbVar40) {
                ppppppppppbVar19 =
                     (byte **********)
                     ((int)ppppppppppbVar54 + ((uint)(pppppppppppbVar40 + -1) & 0xfffffffc) + 4);
                pppppppppppbVar30 = pppppppppppbVar40;
                do {
                  ppppppppppbVar10 = ppppppppppbVar54 + 1;
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar30 * 0x5bd1e995 ^
                       ((int)*ppppppppppbVar54 * 0x5bd1e995 ^
                       (uint)((int)*ppppppppppbVar54 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppppppppppbVar54 = ppppppppppbVar10;
                } while (ppppppppppbVar10 != ppppppppppbVar19);
                pppppppppppbVar39 = (byte ***********)((uint)pppppppppppbVar40 & 3);
                ppppppppppbVar54 = ppppppppppbVar19;
                pppppppppppbVar40 = pppppppppppbVar30;
              }
              if (pppppppppppbVar39 == (byte ***********)0x2) {
LAB_0c8a2aac:
                pppppppppppbVar40 =
                     (byte ***********)
                     ((uint)pppppppppppbVar40 ^ (uint)*(byte *)((int)ppppppppppbVar54 + 1) << 8);
LAB_0c8a1ebc:
                pppppppppppbVar40 =
                     (byte ***********)
                     (((uint)*(byte *)ppppppppppbVar54 ^ (uint)pppppppppppbVar40) * 0x5bd1e995);
              }
              else {
                if (pppppppppppbVar39 == (byte ***********)0x3) {
                  pppppppppppbVar40 =
                       (byte ***********)
                       ((uint)pppppppppppbVar40 ^ (uint)*(byte *)((int)ppppppppppbVar54 + 2) << 0x10
                       );
                  goto LAB_0c8a2aac;
                }
                if (pppppppppppbVar39 == (byte ***********)0x1) goto LAB_0c8a1ebc;
              }
              uVar45 = ((uint)pppppppppppbVar40 ^ (uint)pppppppppppbVar40 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar32 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
              pppppppppppbVar29[1] = (byte **********)pppppppppppbVar32;
              pppppppppppbVar40 = pppppppbRam2013d240;
              pppppppppppbVar58 = pppppppppppbVar29;
              if (pppppppbRam2013d240 == (byte ***********)0x0) {
                fVar55 = fRam2013d24c * 0.0;
                fVar56 = (float)(uRam2013d248 + 1);
                if (fVar56 == fVar55 || fVar56 < fVar55 != (NAN(fVar56) || NAN(fVar55))) {
                  pppppppppppbVar46 = (byte ***********)0x1;
                }
                else {
                  pppppppppppbVar30 = (byte ***********)0x0;
LAB_0c8a2caa:
                  pppppppppppbVar46 = (byte ***********)((int)pppppppppppbVar30 + 1);
                  pppppppppppbVar58 = pppppppppppbVar29;
                }
                fVar55 = (float)FPRoundInt(fVar56 / fRam2013d24c,0x20,1,0);
                pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar30 < pppppppppppbVar46) {
                  pppppppppppbVar30 = pppppppppppbVar46;
                }
                if (pppppppppppbVar30 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppppppbVar40) {
                    pppppppppppbVar30 = (byte ***********)0x2;
                    goto LAB_0c8a2b1a;
                  }
                  pppppppppppbVar46 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d23c != (byte ***********)0x0) {
                    pppppppppppbVar30 = (byte ***********)0x2;
                    pppppppppppbVar40 = pppppppbRam2013d23c;
                    pppppppbRam2013d23c = pppppppppppbVar46;
LAB_0c8a2000:
                    FUN_0c688864(pppppppppppbVar40,(int)pppppppbRam2013d240 << 2);
                    goto LAB_0c8a200a;
                  }
                  pppppppppppbVar30 = (byte ***********)0x2;
                  pppppppbRam2013d23c = pppppppppppbVar46;
                  *pppppppppppbVar46 = (byte **********)0x0;
                  pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2016:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d23c + iVar7) = 0;
                    pppppppppppbVar46 = pppppppbRam2013d244;
                    iVar7 = iVar7 + 4;
                  } while (iVar7 != (int)pppppppppppbVar30 * 4);
                  pppppppppppbVar40 = pppppppbRam2013d240;
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    uVar45 = (int)pppppppppppbVar30 - 1;
                    pppppppppppbVar39 = (byte ***********)pppppppbRam2013d244[1];
                    if ((uVar45 & (uint)pppppppppppbVar30) != 0) {
                      if (pppppppppppbVar30 <= pppppppppppbVar39) {
                        pppppppppppbVar39 =
                             (byte ***********)
                             ((int)pppppppppppbVar39 -
                             (int)pppppppppppbVar30 *
                             ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar30));
                      }
                      pppppppbRam2013d23c[(int)pppppppppppbVar39] =
                           (byte **********)&pppppppbRam2013d244;
                      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar46;
joined_r0x0c8a2048:
                      pppppppppppbVar40 = pppppppbRam2013d240;
                      if (pppppppppppbVar29 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar32 = pppppppppppbVar29;
                          pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                          if (pppppppppppbVar30 <= pppppppppppbVar34) {
                            pppppppppppbVar34 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar34 -
                                 (int)pppppppppppbVar30 *
                                 ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar30));
                          }
                          if (pppppppppppbVar34 != pppppppppppbVar39) {
                            if (pppppppbRam2013d23c[(int)pppppppppppbVar34] != (byte **********)0x0)
                            goto code_r0x0c8a206c;
                            pppppppbRam2013d23c[(int)pppppppppppbVar34] =
                                 (byte **********)pppppppppppbVar46;
                          }
                          pppppppppppbVar29 = (byte ***********)*pppppppppppbVar32;
                          pppppppppppbVar46 = pppppppppppbVar32;
                          pppppppppppbVar40 = pppppppbRam2013d240;
                          pppppppppppbVar39 = pppppppppppbVar34;
                          if ((byte ***********)*pppppppppppbVar32 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8a20a6;
                    }
LAB_0c8a2e8c:
                    pppppppppppbVar46 = pppppppbRam2013d244;
                    pppppppbRam2013d23c[(uint)pppppppppppbVar39 & uVar45] =
                         (byte **********)&pppppppbRam2013d244;
                    uVar51 = (uint)pppppppppppbVar39 & uVar45;
                    pppppppppppbVar40 = (byte ***********)*pppppppppppbVar46;
                    while (pppppppppppbVar39 = pppppppppppbVar40,
                          pppppppppppbVar40 = pppppppbRam2013d240,
                          pppppppppppbVar39 != (byte ***********)0x0) {
                      uVar8 = (uint)pppppppppppbVar39[1] & uVar45;
                      if (uVar8 != uVar51) {
                        if (pppppppbRam2013d23c[uVar8] == (byte **********)0x0) {
                          pppppppbRam2013d23c[uVar8] = (byte **********)pppppppppppbVar46;
                        }
                        else {
                          *pppppppppppbVar46 = *pppppppppppbVar39;
                          *pppppppppppbVar39 = (byte **********)*pppppppbRam2013d23c[uVar8];
                          *pppppppbRam2013d23c[uVar8] = (byte *********)pppppppppppbVar39;
                          pppppppppppbVar39 = pppppppppppbVar46;
                          uVar8 = uVar51;
                        }
                      }
                      uVar51 = uVar8;
                      pppppppppppbVar46 = pppppppppppbVar39;
                      pppppppppppbVar40 = (byte ***********)*pppppppppppbVar39;
                    }
                  }
                }
                else {
LAB_0c8a1fdc:
                  if (((int)pppppppppppbVar30 - 1U & (uint)pppppppppppbVar30) != 0) {
                    pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
                    pppppppppppbVar40 = pppppppbRam2013d240;
                  }
                  if (pppppppppppbVar40 < pppppppppppbVar30) {
                    cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar30;
                    if ((bool)cVar53) goto LAB_0c8a3830;
                    pppppppppppbVar46 = (byte ***********)FUN_0c689664((int)pppppppppppbVar30 << 2);
                    bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                    pppppppppppbVar40 = pppppppbRam2013d23c;
                    pppppppbRam2013d23c = pppppppppppbVar46;
                    if (bVar52) goto LAB_0c8a2000;
LAB_0c8a200a:
                    uVar45 = 0;
                    pppppppbRam2013d240 = pppppppppppbVar30;
                    *pppppppbRam2013d23c = (byte **********)0x0;
                    if (pppppppppppbVar30 != (byte ***********)0x1) goto LAB_0c8a2016;
                    pppppppppppbVar40 = pppppppbRam2013d240;
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      pppppppppppbVar39 = (byte ***********)pppppppbRam2013d244[1];
                      goto LAB_0c8a2e8c;
                    }
                  }
                  else {
LAB_0c8a2b1a:
                    if (pppppppppppbVar30 < pppppppppppbVar40) goto LAB_0c8a2b20;
                  }
                }
                goto LAB_0c8a20a6;
              }
              pppppppppppbStack_124 = (byte ***********)((int)pppppppbRam2013d240 + -1);
              uVar45 = (uint)pppppppbRam2013d240 & (uint)pppppppppppbStack_124;
              if (uVar45 == 0) {
                pppppppppppbVar30 =
                     (byte ***********)((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar32);
              }
              else {
                pppppppppppbVar30 = pppppppppppbVar32;
                if (pppppppbRam2013d240 <= pppppppppppbVar32) {
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar32 -
                       (int)pppppppbRam2013d240 *
                       ((uint)pppppppppppbVar32 / (uint)pppppppbRam2013d240));
                }
              }
              pppppppppppbVar34 = pppppppbRam2013d23c;
              pppppppppppbVar49 = pppppppppppbStack_124;
              if ((pppppppbRam2013d23c[(int)pppppppppppbVar30] != (byte **********)0x0) &&
                 (pppppppppppbVar39 = (byte ***********)*pppppppbRam2013d23c[(int)pppppppppppbVar30]
                 , pppppppppppbVar39 != (byte ***********)0x0)) {
                pppppppppppbStack_12c = pppppppppppbVar29;
                pppppppppppbStack_134 = pppppppbRam2013d23c;
                pppppppppppbStack_130 = pppppppppppbStack_124;
                pppppppppppbStack_128 = pppppppppppbVar43;
                do {
                  pppppppppppbVar33 = (byte ***********)pppppppppppbVar39[1];
                  pppppppppppbVar43 = pppppppppppbStack_128;
                  if (pppppppppppbVar32 != pppppppppppbVar33) {
                    pppppppppppbVar34 = pppppppppppbStack_134;
                    pppppppppppbVar58 = pppppppppppbStack_12c;
                    pppppppppppbVar49 = pppppppppppbStack_130;
                    if (uVar45 == 0) {
                      do {
                        if ((pppppppppppbVar30 !=
                             (byte ***********)
                             ((uint)pppppppppppbVar33 & (uint)pppppppppppbStack_124)) ||
                           (pppppppppppbVar39 = (byte ***********)*pppppppppppbVar39,
                           pppppppppppbVar39 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                        pppppppppppbVar33 = (byte ***********)pppppppppppbVar39[1];
                      } while (pppppppppppbVar32 != pppppppppppbVar33);
                    }
                    else {
                      do {
                        if (pppppppppppbVar40 <= pppppppppppbVar33) {
                          pppppppppppbVar33 =
                               (byte ***********)
                               ((int)pppppppppppbVar33 -
                               (int)pppppppppppbVar40 *
                               ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar40));
                        }
                        if ((pppppppppppbVar30 != pppppppppppbVar33) ||
                           (pppppppppppbVar39 = (byte ***********)*pppppppppppbVar39,
                           pppppppppppbVar39 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                        pppppppppppbVar33 = (byte ***********)pppppppppppbVar39[1];
                      } while (pppppppppppbVar32 != pppppppppppbVar33);
                    }
                  }
                  bVar21 = *(byte *)(pppppppppppbVar39 + 2);
                  if ((bVar21 & 1) == 0) {
                    ppppppppppbVar54 = (byte **********)(uint)(bVar21 >> 1);
                    if ((int)((uint)*(byte *)pppppppppppbVar46 << 0x1f) < 0) goto LAB_0c8a27de;
                    if (ppppppppppbVar54 != (byte **********)(uint)(*(byte *)pppppppppppbVar46 >> 1)
                       ) goto LAB_0c8a1f6e;
                    ppppppppppbVar19 = (byte **********)((int)pppppppppppbVar29 + 9);
LAB_0c8a27b6:
                    if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a20e2;
                    pcVar15 = (char *)((int)ppppppppppbVar19 + -1);
                    pppppppppppbVar58 = pppppppppppbVar39 + 2;
                    while( true ) {
                      pppppppppppbVar58 = (byte ***********)((int)pppppppppppbVar58 + 1);
                      pcVar15 = pcVar15 + 1;
                      if (*(char *)pppppppppppbVar58 != *pcVar15) break;
                      if ((int)pppppppppppbVar39 +
                          (int)ppppppppppbVar54 + (8 - (int)pppppppppppbVar58) == 0)
                      goto LAB_0c8a20e2;
                    }
                  }
                  else {
                    ppppppppppbVar54 = pppppppppppbVar39[3];
                    if ((int)((uint)*(byte *)pppppppppppbVar46 << 0x1f) < 0) {
LAB_0c8a27de:
                      if (pppppppppppbVar29[3] == ppppppppppbVar54) {
                        ppppppppppbVar19 = pppppppppppbVar29[4];
                        if ((bVar21 & 1) == 0) goto LAB_0c8a27b6;
                        ppppppppppbVar54 = pppppppppppbVar39[4];
                        goto LAB_0c8a1f64;
                      }
                    }
                    else if (ppppppppppbVar54 ==
                             (byte **********)(uint)(*(byte *)pppppppppppbVar46 >> 1)) {
                      ppppppppppbVar54 = pppppppppppbVar39[4];
                      ppppppppppbVar19 = (byte **********)((int)pppppppppppbVar29 + 9);
LAB_0c8a1f64:
                      iVar7 = FUN_0c130b48(ppppppppppbVar54,ppppppppppbVar19);
                      pppppppppppbVar43 = pppppppppppbStack_128;
                      if (iVar7 == 0) goto LAB_0c8a20e2;
                    }
                  }
LAB_0c8a1f6e:
                  pppppppppppbVar39 = (byte ***********)*pppppppppppbVar39;
                  pppppppppppbVar34 = pppppppppppbStack_134;
                  pppppppppppbVar58 = pppppppppppbStack_12c;
                  pppppppppppbVar43 = pppppppppppbStack_128;
                  pppppppppppbVar49 = pppppppppppbStack_130;
                } while (pppppppppppbVar39 != (byte ***********)0x0);
              }
LAB_0c8a1f80:
              fVar56 = (float)(uRam2013d248 + 1);
              fVar55 = (float)pppppppppppbVar40 * fRam2013d24c;
              if (fVar56 == fVar55 || fVar56 < fVar55 != (NAN(fVar56) || NAN(fVar55))) {
LAB_0c8a20b4:
                if (uVar45 == 0) goto LAB_0c8a2b74;
                if (pppppppppppbVar40 <= pppppppppppbVar32) {
                  pppppppppppbVar32 =
                       (byte ***********)
                       ((int)pppppppppppbVar32 -
                       (int)pppppppppppbVar40 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar40))
                  ;
                }
                ppppppppppbVar54 = pppppppppppbVar34[(int)pppppppppppbVar32];
                if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
                *pppppppppppbVar58 = (byte **********)*ppppppppppbVar54;
                *ppppppppppbVar54 = (byte *********)pppppppppppbVar58;
              }
              else {
                pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar40 * 2);
                pppppppppppbVar29 = pppppppppppbVar58;
                if (pppppppppppbVar40 < (byte ***********)0x3) goto LAB_0c8a2caa;
                fVar55 = (float)FPRoundInt(fVar56 / fRam2013d24c,0x20,1,0);
                pppppppppppbVar46 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar40) != 0) {
                  pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar30 + 1);
                }
                if (pppppppppppbVar30 < pppppppppppbVar46) {
                  pppppppppppbVar30 = pppppppppppbVar46;
                }
                if (pppppppppppbVar30 != (byte ***********)0x1) goto LAB_0c8a1fdc;
                pppppppppppbVar30 = (byte ***********)0x2;
LAB_0c8a2b20:
                fVar55 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                pppppppppppbVar46 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                pppppppppppbVar39 = pppppppppppbVar30;
                if (((byte ***********)0x2 < pppppppppppbVar40) &&
                   (((int)pppppppppppbVar40 - 1U & (uint)pppppppppppbVar40) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar46) {
                    pppppppppppbVar46 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar46 + -1) & 0xff));
                    if (pppppppppppbVar30 < pppppppppppbVar46) goto LAB_0c8a2f52;
                    goto LAB_0c8a2f58;
                  }
                  if (pppppppppppbVar46 <= pppppppppppbVar30) goto LAB_0c8a2b50;
                  pppppppppppbVar39 = (byte ***********)0x1;
LAB_0c8a2f60:
                  pppppppppppbVar40 = (byte ***********)FUN_0c689664((int)pppppppppppbVar39 * 4);
                  pppppppppppbVar46 = pppppppbRam2013d23c;
                  bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                  pppppppbRam2013d23c = pppppppppppbVar40;
                  if (bVar52) {
                    FUN_0c688864(pppppppppppbVar46,(int)pppppppbRam2013d240 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d240 = pppppppppppbVar39;
                  *pppppppbRam2013d23c = (byte **********)0x0;
                  if (pppppppppppbVar39 == (byte ***********)0x1) {
                    pppppppppppbVar40 = pppppppbRam2013d240;
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      pppppppppppbVar46 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a37ba:
                      pppppppppppbVar39 = pppppppbRam2013d244;
                      pppppppbRam2013d23c[(uint)pppppppppppbVar46 & uVar45] =
                           (byte **********)&pppppppbRam2013d244;
                      uVar51 = (uint)pppppppppppbVar46 & uVar45;
                      pppppppppppbVar46 = (byte ***********)*pppppppppppbVar39;
                      while (pppppppppppbVar30 = pppppppppppbVar46,
                            pppppppppppbVar40 = pppppppbRam2013d240,
                            pppppppppppbVar30 != (byte ***********)0x0) {
                        uVar8 = (uint)pppppppppppbVar30[1] & uVar45;
                        if (uVar8 != uVar51) {
                          if (pppppppbRam2013d23c[uVar8] == (byte **********)0x0) {
                            pppppppbRam2013d23c[uVar8] = (byte **********)pppppppppppbVar39;
                          }
                          else {
                            *pppppppppppbVar39 = *pppppppppppbVar30;
                            *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d23c[uVar8];
                            *pppppppbRam2013d23c[uVar8] = (byte *********)pppppppppppbVar30;
                            uVar8 = uVar51;
                            pppppppppppbVar30 = pppppppppppbVar39;
                          }
                        }
                        uVar51 = uVar8;
                        pppppppppppbVar39 = pppppppppppbVar30;
                        pppppppppppbVar46 = (byte ***********)*pppppppppppbVar30;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d23c + iVar7) = 0;
                      pppppppppppbVar30 = pppppppbRam2013d244;
                      iVar7 = iVar7 + 4;
                    } while ((int)pppppppppppbVar39 * 4 - iVar7 != 0);
                    pppppppppppbVar40 = pppppppbRam2013d240;
                    if (pppppppbRam2013d244 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbVar39 - 1;
                      pppppppppppbVar46 = (byte ***********)pppppppbRam2013d244[1];
                      if ((uVar45 & (uint)pppppppppppbVar39) == 0) goto LAB_0c8a37ba;
                      if (pppppppppppbVar39 <= pppppppppppbVar46) {
                        pppppppppppbVar46 =
                             (byte ***********)
                             ((int)pppppppppppbVar46 -
                             (int)pppppppppppbVar39 *
                             ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar39));
                      }
                      pppppppbRam2013d23c[(int)pppppppppppbVar46] =
                           (byte **********)&pppppppbRam2013d244;
                      pppppppppppbVar40 = (byte ***********)*pppppppppppbVar30;
                      while (pppppppppppbVar29 = pppppppppppbVar40,
                            pppppppppppbVar40 = pppppppbRam2013d240,
                            pppppppppppbVar29 != (byte ***********)0x0) {
                        pppppppppppbVar32 = (byte ***********)pppppppppppbVar29[1];
                        if (pppppppppppbVar39 <= pppppppppppbVar32) {
                          pppppppppppbVar32 =
                               (byte ***********)
                               ((int)pppppppppppbVar32 -
                               (int)pppppppppppbVar39 *
                               ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar39));
                        }
                        if (pppppppppppbVar32 != pppppppppppbVar46) {
                          if (pppppppbRam2013d23c[(int)pppppppppppbVar32] == (byte **********)0x0) {
                            pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                                 (byte **********)pppppppppppbVar30;
                          }
                          else {
                            *pppppppppppbVar30 = *pppppppppppbVar29;
                            *pppppppppppbVar29 =
                                 (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar32];
                            *pppppppbRam2013d23c[(int)pppppppppppbVar32] =
                                 (byte *********)pppppppppppbVar29;
                            pppppppppppbVar29 = pppppppppppbVar30;
                            pppppppppppbVar32 = pppppppppppbVar46;
                          }
                        }
                        pppppppppppbVar46 = pppppppppppbVar32;
                        pppppppppppbVar30 = pppppppppppbVar29;
                        pppppppppppbVar40 = (byte ***********)*pppppppppppbVar29;
                      }
                    }
                  }
LAB_0c8a20a6:
                  pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar40 + -1);
                  pppppppppppbVar32 = (byte ***********)pppppppppppbVar58[1];
                  uVar45 = (uint)pppppppppppbVar40 & (uint)pppppppppppbVar49;
                  pppppppppppbVar34 = pppppppbRam2013d23c;
                  goto LAB_0c8a20b4;
                }
                pppppppppppbVar46 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar46);
                if (pppppppppppbVar30 < pppppppppppbVar46) {
LAB_0c8a2f52:
                  bVar52 = pppppppppppbVar40 <= pppppppppppbVar46;
                  pppppppppppbVar39 = pppppppppppbVar46;
                  pppppppppppbVar40 = pppppppbRam2013d240;
                  if (bVar52) goto LAB_0c8a20a6;
LAB_0c8a2f58:
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar39;
                  if ((bool)cVar53) goto LAB_0c8a3830;
                  goto LAB_0c8a2f60;
                }
LAB_0c8a2b50:
                pppppppppppbVar46 = pppppppbRam2013d23c;
                if (pppppppppppbVar30 != (byte ***********)0x0) goto LAB_0c8a2f58;
                bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                pppppppppppbVar34 = pppppppbRam2013d23c;
                pppppppbRam2013d23c = pppppppppppbVar30;
                if (bVar52) {
                  FUN_0c688864(pppppppppppbVar46,(int)pppppppbRam2013d240 << 2);
                  pppppppppppbVar34 = pppppppbRam2013d23c;
                }
                pppppppppppbVar40 = (byte ***********)0x0;
                pppppppppppbVar49 = (byte ***********)0xffffffff;
                pppppppppppbVar32 = (byte ***********)pppppppppppbVar58[1];
                pppppppbRam2013d240 = pppppppppppbVar30;
LAB_0c8a2b74:
                pppppppppppbVar32 =
                     (byte ***********)((uint)pppppppppppbVar32 & (uint)pppppppppppbVar49);
                ppppppppppbVar54 = pppppppppppbVar34[(int)pppppppppppbVar32];
                uVar45 = 0;
                if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
                *pppppppppppbVar58 = (byte **********)pppppppbRam2013d244;
                pppppppbRam2013d244 = pppppppppppbVar58;
                pppppppbRam2013d23c[(int)pppppppppppbVar32] = (byte **********)&pppppppbRam2013d244;
                if (*pppppppppppbVar58 != (byte **********)0x0) {
                  pppppppppppbVar46 = (byte ***********)(*pppppppppppbVar58)[1];
                  if (uVar45 == 0) {
                    pppppppppppbVar46 =
                         (byte ***********)((uint)pppppppppppbVar46 & (uint)pppppppppppbVar49);
                  }
                  else if (pppppppppppbVar40 <= pppppppppppbVar46) {
                    pppppppppppbVar46 =
                         (byte ***********)
                         ((int)pppppppppppbVar46 -
                         (int)pppppppppppbVar40 *
                         ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar40));
                  }
                  pppppppbRam2013d23c[(int)pppppppppppbVar46] = (byte **********)pppppppppppbVar58;
                }
              }
              uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
              if (pppppppppppbVar43 != (byte ***********)0x0) {
                bVar21 = *(byte *)(pppppppppppbVar43 + 2);
                pppppppppppbVar46 = (byte ***********)*pppppppppppbVar43;
                while( true ) {
                  pppppppppppbVar40 = pppppppppppbVar46;
                  if ((int)((uint)bVar21 << 0x1f) < 0) {
                    FUN_0c688864(pppppppppppbVar43[4],(uint)pppppppppppbVar43[2] & 0xfffffffe);
                    FUN_0c688864(pppppppppppbVar43,0x1c);
                  }
                  else {
                    FUN_0c688864(pppppppppppbVar43,0x1c);
                  }
                  if (pppppppppppbVar40 == (byte ***********)0x0) break;
                  bVar21 = *(byte *)(pppppppppppbVar40 + 2);
                  pppppppppppbVar46 = (byte ***********)*pppppppppppbVar40;
                  pppppppppppbVar43 = pppppppppppbVar40;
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
              puVar3 = puRam2013d238;
              pppppppppppbVar46 = pppppppbRam2013d234;
              if (pppppppbRam2013d234 < (byte ***********)0xb) {
                uStack_e4 = (byte **********)
                            CONCAT31(uStack_e4._1_3_,(char)((int)pppppppbRam2013d234 << 1));
                puVar11 = (undefined *)((int)&uStack_e4 + 1);
              }
              else {
                cVar53 = (byte ***********)0xffffffee < pppppppbRam2013d234;
                pppppppppppbVar30 = (byte ***********)&ppppppbRam2013d230;
                pppppppppppbVar39 = pppppppbRam2013d234;
                if ((byte ***********)0xffffffef < pppppppbRam2013d234) goto LAB_0c8a3830;
                pppppppppppbVar40 = pppppppbRam2013d234 + 4;
                puVar11 = (undefined *)FUN_0c689664((uint)pppppppppppbVar40 & 0xfffffff0);
                uStack_e4 = (byte **********)((uint)pppppppppppbVar40 & 0xfffffff0 | 1);
                pppppppppppbStack_e0 = pppppppppppbVar46;
                puStack_dc = puVar11;
              }
              func_0x0c4c7d80(puVar11,puVar3,(int)pppppppppppbVar46 + 1);
            }
            uVar5 = FUN_0c8cb898();
            FUN_0c8a0364(&uStack_e4,&pppppppbRam2013d250,uVar5);
            pppppppppppbVar46 = pppppppbRam2013d234;
            puVar3 = puRam2013d238;
            if ((int)uStack_e4 << 0x1f < 0) {
              FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
              pppppppppppbVar46 = pppppppbRam2013d234;
              puVar3 = puRam2013d238;
            }
            pppppppbRam2013d234 = pppppppppppbVar46;
            puRam2013d238 = puVar3;
            ppppppppppbVar54 = ppppppbRam2013d230;
            if ((int)ppppppbRam2013d230 << 0x1f < 0) {
              if (pppppppppppbVar46 < (byte ***********)0xb) {
                uStack_e4._1_3_ = (undefined3)((uint)uStack_e4 >> 8);
                uStack_e4 = (byte **********)
                            CONCAT31(uStack_e4._1_3_,(char)((int)pppppppppppbVar46 << 1));
                puVar11 = (undefined *)((int)&uStack_e4 + 1);
              }
              else {
                cVar53 = (byte ***********)0xffffffee < pppppppppppbVar46;
                pppppppppppbVar30 = (byte ***********)&ppppppbRam2013d230;
                pppppppppppbVar39 = (byte ***********)&uStack_e4;
                if ((byte ***********)0xffffffef < pppppppppppbVar46) {
LAB_0c8a3830:
                  uVar5 = 0xc8a3835;
                  iVar12 = heapcheck();
                  iVar25 = iRam0000001f;
                  piVar26 = piRam0000001b;
                  uVar45 = uRam00000017;
                  iVar7 = iRam00000013;
                  if (cVar53 == '\0') {
                    uStack_13c = uVar5;
                    puStack_140 = auStack_138;
                    pppppppppppbStack_144 = pppppppppppbVar39;
                    pppppppppppbStack_148 = pppppppppppbVar30;
                    uStack_14c = uRam00000023;
                    uRam00000023 = 0x3f800000;
                    iRam00000013 = 0;
                    iRam0000001f = 0;
                    iStack_15c = iVar7;
                    uStack_158 = uRam00000017;
                    uRam00000017 = 0;
                    piStack_154 = piRam0000001b;
                    piRam0000001b = (int *)0x0;
                    iStack_150 = iVar25;
                    if (iVar25 != 0) {
                      uVar51 = piVar26[1];
                      if ((uVar45 & uVar45 - 1) == 0) {
                        uVar51 = uVar51 & uVar45 - 1;
                      }
                      else if (uVar45 <= uVar51) {
                        uVar51 = uVar51 - uVar45 * (uVar51 / uVar45);
                      }
                      *(int ***)(iVar7 + uVar51 * 4) = &piStack_154;
                      if (iRam0000001f != 0) {
                        uVar45 = piRam0000001b[1];
                        if ((uRam00000017 & uRam00000017 - 1) == 0) {
                          uVar45 = uVar45 & uRam00000017 - 1;
                        }
                        else if (uRam00000017 <= uVar45) {
                          uVar45 = uVar45 - uRam00000017 * (uVar45 / uRam00000017);
                        }
                        *(undefined4 *)(iRam00000013 + uVar45 * 4) = 0x1b;
                      }
                    }
                    if (piVar26 != (int *)0x0) {
                      bVar21 = *(byte *)(piVar26 + 5);
                      piVar16 = (int *)*piVar26;
                      while( true ) {
                        piVar38 = piVar16;
                        if ((int)((uint)bVar21 << 0x1f) < 0) {
                          FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
                          FUN_0c688864(piVar26,0x24);
                        }
                        else {
                          FUN_0c688864(piVar26,0x24);
                        }
                        if (piVar38 == (int *)0x0) break;
                        bVar21 = *(byte *)(piVar38 + 5);
                        piVar16 = (int *)*piVar38;
                        piVar26 = piVar38;
                      }
                    }
                    iVar12 = iStack_15c;
                    puVar41 = auStack_160;
                    iStack_15c = 0;
                    if (iVar12 == 0) {
                      return;
                    }
                  }
                  FUN_0c688864(iVar12,*(int *)(puVar41 + 8) << 2);
                  return;
                }
                puVar11 = (undefined *)FUN_0c689664((uint)(pppppppppppbVar46 + 4) & 0xfffffff0);
                uStack_e4 = (byte **********)((uint)(pppppppppppbVar46 + 4) & 0xfffffff0 | 1);
                pppppppppppbStack_e0 = pppppppppppbVar46;
                puStack_dc = puVar11;
              }
              func_0x0c4c7d80(puVar11,puVar3,(int)pppppppppppbVar46 + 1);
              ppppppppppbVar54 = uStack_e4;
              pppppppppppbVar46 = pppppppppppbStack_e0;
              puVar3 = puStack_dc;
            }
            puStack_dc = puVar3;
            pppppppppppbStack_e0 = pppppppppppbVar46;
            uStack_e4 = ppppppppppbVar54;
            uVar5 = FUN_0c8cb8ac();
            FUN_0c8a0f28(&uStack_e4,&pppppppbRam2013d23c,uVar5);
            if (-1 < (int)uStack_e4 << 0x1f) {
              return;
            }
            FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
            return;
          }
        }
        pppppppppppbStack_124 = (byte ***********)&uStack_e4;
LAB_0c8a213c:
        pppppppppppbVar46 = pppppppppppbStack_124 + 7;
        pppppppppppbVar39 = (byte ***********)*pppppppppppbStack_124;
        pppppppppppbVar30 = pppppppbRam2013d254;
        do {
          pppppppppppbVar40 = pppppppppppbVar30;
          pppppppbRam2013d254 = pppppppppppbVar30;
          if (pppppppppppbVar30 != (byte ***********)0x0) {
            uVar45 = (int)pppppppppppbVar30 - 1;
            if (((uint)pppppppppppbVar30 & uVar45) == 0) {
              pppppppppppbVar29 = (byte ***********)((uint)pppppppppppbVar39 & uVar45);
            }
            else {
              pppppppppppbVar29 = pppppppppppbVar39;
              if (pppppppppppbVar30 <= pppppppppppbVar39) {
                pppppppppppbVar29 =
                     (byte ***********)
                     ((int)pppppppppppbVar39 -
                     (int)pppppppppppbVar30 * ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar30));
              }
            }
            pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar29 << 2);
            if ((pppppppbRam2013d250[(int)pppppppppppbVar29] != (byte **********)0x0) &&
               (pppppppppbVar14 = *pppppppbRam2013d250[(int)pppppppppppbVar29],
               pppppppppbVar14 != (byte *********)0x0)) {
              if (((uint)pppppppppppbVar30 & uVar45) == 0) {
                do {
                  if (pppppppppppbVar39 == (byte ***********)pppppppppbVar14[1]) {
                    if (pppppppppppbVar39 == (byte ***********)pppppppppbVar14[2])
                    goto joined_r0x0c8a2276;
                  }
                  else if (pppppppppppbVar29 !=
                           (byte ***********)((uint)pppppppppbVar14[1] & uVar45)) break;
                  pppppppppbVar14 = (byte *********)*pppppppppbVar14;
                } while (pppppppppbVar14 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar43 = (byte ***********)pppppppppbVar14[1];
                  if (pppppppppppbVar39 == pppppppppppbVar43) {
                    if (pppppppppppbVar39 == (byte ***********)pppppppppbVar14[2])
                    goto joined_r0x0c8a2276;
                  }
                  else {
                    if (pppppppppppbVar30 <= pppppppppppbVar43) {
                      pppppppppppbVar43 =
                           (byte ***********)
                           ((int)pppppppppppbVar43 -
                           (int)pppppppppppbVar30 *
                           ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar30));
                    }
                    if (pppppppppppbVar29 != pppppppppppbVar43) break;
                  }
                  pppppppppbVar14 = (byte *********)*pppppppppbVar14;
                } while (pppppppppbVar14 != (byte *********)0x0);
              }
            }
          }
          pppppppppppbVar43 = (byte ***********)FUN_0c689664(0x24);
          pppppppppppbVar29 = pppppppppppbVar43 + 2;
          if (pppppppppppbVar29 != (byte ***********)0x0) {
            ppppppppppbVar54 = pppppppppppbVar46[-5];
            pppppppppppbVar43[2] = pppppppppppbVar46[-7];
            pppppppppppbVar43[4] = ppppppppppbVar54;
            bVar21 = *(byte *)(pppppppppppbVar46 + -4);
            pppppppppppbVar43[3] = pppppppppppbVar46[-6];
            if ((int)((uint)bVar21 << 0x1f) < 0) {
              pppppppppppbVar58 = (byte ***********)pppppppppppbVar46[-3];
              pppppppppppbStack_124 = (byte ***********)pppppppppppbVar46[-2];
              if (pppppppppppbVar58 < (byte ***********)0xb) {
                *(char *)(pppppppppppbVar43 + 5) = (char)((int)pppppppppppbVar58 << 1);
                ppppppppppbVar54 = (byte **********)((int)pppppppppppbVar43 + 0x15);
                pppppppppppbStack_128 = pppppppppppbVar29;
              }
              else {
                cVar53 = (byte ***********)0xffffffee < pppppppppppbVar58;
                pppppppppppbStack_130 = pppppppppppbVar29;
                if ((byte ***********)0xffffffef < pppppppppppbVar58) goto LAB_0c8a3830;
                pppppppppppbStack_128 =
                     (byte ***********)((uint)(pppppppppppbVar58 + 4) & 0xfffffff0);
                pppppppppppbStack_12c = pppppppppppbVar58;
                ppppppppppbVar54 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
                pppppppppppbStack_130[4] = (byte **********)pppppppppppbStack_12c;
                pppppppppppbStack_130[5] = ppppppppppbVar54;
                pppppppppppbStack_130[3] = (byte **********)((uint)pppppppppppbStack_128 | 1);
                pppppppppppbVar58 = pppppppppppbStack_12c;
                pppppppppppbStack_128 = pppppppppppbStack_130;
              }
              func_0x0c4c7d80(ppppppppppbVar54,pppppppppppbStack_124,(int)pppppppppppbVar58 + 1);
              pppppppppppbVar29 = pppppppppppbStack_128;
            }
            else {
              ppppppppppbVar54 = pppppppppppbVar46[-3];
              ppppppppppbVar19 = pppppppppppbVar46[-2];
              pppppppppppbVar43[5] = pppppppppppbVar46[-4];
              pppppppppppbVar43[6] = ppppppppppbVar54;
              pppppppppppbVar43[7] = ppppppppppbVar19;
            }
            *(undefined1 *)(pppppppppppbVar29 + 6) = *(undefined1 *)(pppppppppppbVar46 + -1);
          }
          fVar55 = fRam2013d260;
          fVar57 = (float)(uRam2013d25c + 1);
          fVar56 = (float)pppppppppppbVar30 * fRam2013d260;
          pppppppppppbVar43[1] = (byte **********)pppppppppppbVar39;
          *pppppppppppbVar43 = (byte **********)0x0;
          if (fVar57 == fVar56 || fVar57 < fVar56 != (NAN(fVar57) || NAN(fVar56))) {
            pppppppppppbVar29 = pppppppbRam2013d250;
            if (pppppppppppbVar30 == (byte ***********)0x0) {
              pppppppppppbVar40 = (byte ***********)0x1;
              goto LAB_0c8a264e;
            }
LAB_0c8a222c:
            ppppppppppbVar54 = *(byte ***********)((int)pppppppppppbVar29 + (int)pppppppppppbVar40);
            if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
            pppppppppppbVar39 = pppppppppppbVar43;
            *pppppppppppbVar43 = (byte **********)pppppppbRam2013d258;
            pppppppbRam2013d258 = pppppppppppbVar39;
            *(byte *********)((int)pppppppppppbVar29 + (int)pppppppppppbVar40) =
                 &pppppppbRam2013d258;
            if (*pppppppppppbVar43 != (byte **********)0x0) {
              pppppppppppbVar40 = (byte ***********)(*pppppppppppbVar43)[1];
              if (((uint)pppppppppppbVar30 & (uint)((int)pppppppppppbVar30 + -1)) == 0) {
                pppppppppppbVar40 =
                     (byte ***********)
                     ((uint)pppppppppppbVar40 & (uint)((int)pppppppppppbVar30 + -1));
              }
              else if (pppppppppppbVar30 <= pppppppppppbVar40) {
                pppppppppppbVar40 =
                     (byte ***********)
                     ((int)pppppppppppbVar40 -
                     (int)pppppppppppbVar30 * ((uint)pppppppppppbVar40 / (uint)pppppppppppbVar30));
              }
              pppppppbRam2013d250[(int)pppppppppppbVar40] = (byte **********)pppppppppppbVar43;
            }
          }
          else {
            pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar30 * 2);
            if (pppppppppppbVar30 < (byte ***********)0x3) {
              pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar40 + 1);
            }
            else if (((int)pppppppppppbVar30 - 1U & (uint)pppppppppppbVar30) != 0) {
              pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar40 + 1);
            }
LAB_0c8a264e:
            fVar55 = (float)FPRoundInt(fVar57 / fVar55,0x20,1,0);
            pppppppppppbVar58 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
            if (pppppppppppbVar58 < pppppppppppbVar40) {
              pppppppppppbVar58 = pppppppppppbVar40;
            }
            if (pppppppppppbVar58 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d254) {
                pppppppppppbVar58 = (byte ***********)0x2;
                goto LAB_0c8a294a;
              }
              pppppppppppbVar40 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d250 != (byte ***********)0x0) {
                pppppppppppbVar58 = (byte ***********)0x2;
                pppppppppppbVar30 = pppppppbRam2013d250;
                pppppppbRam2013d250 = pppppppppppbVar40;
                goto LAB_0c8a269c;
              }
              pppppppbRam2013d250 = pppppppppppbVar40;
              *pppppppppppbVar40 = (byte **********)0x0;
              pppppppppppbVar58 = (byte ***********)0x2;
              pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a26ba:
              iVar7 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d250 + iVar7) = 0;
                pppppppppppbVar40 = pppppppbRam2013d258;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)pppppppppppbVar58 * 4);
              if (pppppppbRam2013d258 != (byte ***********)0x0) {
                pbVar13 = (byte *)((int)pppppppppppbVar58 + -1);
                pppppppppppbVar30 = (byte ***********)pppppppbRam2013d258[1];
                if (((uint)pbVar13 & (uint)pppppppppppbVar58) != 0) {
                  if (pppppppppppbVar58 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar58 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar58));
                  }
                  pppppppbRam2013d250[(int)pppppppppppbVar30] =
                       (byte **********)&pppppppbRam2013d258;
                  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar40;
joined_r0x0c8a26f8:
                  if (pppppppppppbVar29 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar32 = (byte ***********)pppppppppppbVar29[1];
                      if (pppppppppppbVar58 <= pppppppppppbVar32) {
                        pppppppppppbVar32 =
                             (byte ***********)
                             ((int)pppppppppppbVar32 -
                             (int)pppppppppppbVar58 *
                             ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar58));
                      }
                      if (pppppppppppbVar32 != pppppppppppbVar30) {
                        if (pppppppbRam2013d250[(int)pppppppppppbVar32] != (byte **********)0x0)
                        goto code_r0x0c8a270a;
                        pppppppbRam2013d250[(int)pppppppppppbVar32] =
                             (byte **********)pppppppppppbVar40;
                      }
                      pppppppppppbVar34 = (byte ***********)*pppppppppppbVar29;
                      pppppppppppbVar30 = pppppppppppbVar32;
                      pppppppppppbVar40 = pppppppppppbVar29;
                      pppppppppppbVar29 = pppppppppppbVar34;
                      if (pppppppppppbVar34 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a274a;
                }
LAB_0c8a2d44:
                pppppppppppbVar40 = pppppppbRam2013d258;
                pppppppbRam2013d250[(uint)pppppppppppbVar30 & (uint)pbVar13] =
                     (byte **********)&pppppppbRam2013d258;
                uVar45 = (uint)pppppppppppbVar30 & (uint)pbVar13;
                pppppppppppbVar30 = (byte ***********)*pppppppppppbVar40;
                while (pppppppppppbVar29 = pppppppppppbVar30,
                      pppppppppppbVar29 != (byte ***********)0x0) {
                  uVar51 = (uint)pppppppppppbVar29[1] & (uint)pbVar13;
                  if (uVar51 != uVar45) {
                    if (pppppppbRam2013d250[uVar51] == (byte **********)0x0) {
                      pppppppbRam2013d250[uVar51] = (byte **********)pppppppppppbVar40;
                    }
                    else {
                      *pppppppppppbVar40 = *pppppppppppbVar29;
                      *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d250[uVar51];
                      *pppppppbRam2013d250[uVar51] = (byte *********)pppppppppppbVar29;
                      uVar51 = uVar45;
                      pppppppppppbVar29 = pppppppppppbVar40;
                    }
                  }
                  uVar45 = uVar51;
                  pppppppppppbVar40 = pppppppppppbVar29;
                  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar29;
                }
              }
            }
            else {
              if (((int)pppppppppppbVar58 - 1U & (uint)pppppppppppbVar58) != 0) {
                pppppppppppbVar58 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar58);
              }
              if (pppppppbRam2013d254 < pppppppppppbVar58) {
                cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar58;
                pppppppppppbVar30 = pppppppbRam2013d254;
                if ((bool)cVar53) goto LAB_0c8a3830;
                pppppppppppbVar40 = (byte ***********)FUN_0c689664((int)pppppppppppbVar58 << 2);
                bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                pppppppppppbVar30 = pppppppbRam2013d250;
                pppppppbRam2013d250 = pppppppppppbVar40;
                if (bVar52) {
LAB_0c8a269c:
                  FUN_0c688864(pppppppppppbVar30,(int)pppppppbRam2013d254 << 2);
                }
                pppppppbRam2013d254 = pppppppppppbVar58;
                *pppppppbRam2013d250 = (byte **********)0x0;
                if (pppppppppppbVar58 != (byte ***********)0x1) goto LAB_0c8a26ba;
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  pbVar13 = (byte *)0x0;
                  pppppppppppbVar30 = (byte ***********)pppppppbRam2013d258[1];
                  goto LAB_0c8a2d44;
                }
              }
              else {
LAB_0c8a294a:
                pppppppppppbVar30 = pppppppbRam2013d254;
                if (pppppppppppbVar58 < pppppppbRam2013d254) {
                  fVar55 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
                  pppppppppppbVar40 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if ((pppppppbRam2013d254 < (byte ***********)0x3) ||
                     (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) != 0)) {
                    pppppppppppbVar40 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar58 < pppppppppppbVar40) {
LAB_0c8a2a78:
                      pppppppppppbVar58 = pppppppppppbVar40;
                      if (pppppppppppbVar30 <= pppppppppppbVar40) goto LAB_0c8a274a;
                    }
                    else {
LAB_0c8a2ee0:
                      pppppppppppbVar40 = pppppppbRam2013d250;
                      if (pppppppppppbVar58 == (byte ***********)0x0) {
                        if (pppppppbRam2013d250 == (byte ***********)0x0) {
                          pppppppppppbVar29 = (byte ***********)0x0;
                          pppppppbRam2013d250 = pppppppppppbVar58;
                        }
                        else {
                          pppppppbRam2013d250 = pppppppppppbVar58;
                          FUN_0c688864(pppppppppppbVar40,(int)pppppppbRam2013d254 << 2);
                          pppppppppppbVar29 = pppppppbRam2013d250;
                        }
                        pppppppppppbVar30 = (byte ***********)0x0;
                        pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar39 << 2);
                        pppppppbRam2013d254 = pppppppppppbVar58;
                        goto LAB_0c8a222c;
                      }
                    }
LAB_0c8a2990:
                    cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar58;
                    if ((bool)cVar53) goto LAB_0c8a3830;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar40) {
                      pppppppppppbVar40 =
                           (byte ***********)
                           (1 << (0x20U - LZCOUNT((int)pppppppppppbVar40 + -1) & 0xff));
                      if (pppppppppppbVar58 < pppppppppppbVar40) goto LAB_0c8a2a78;
                      goto LAB_0c8a2990;
                    }
                    if (pppppppppppbVar40 <= pppppppppppbVar58) goto LAB_0c8a2ee0;
                    pppppppppppbVar58 = (byte ***********)0x1;
                  }
                  pppppppppppbStack_124 = pppppppppppbVar58;
                  pppppppppppbVar30 = (byte ***********)FUN_0c689664((int)pppppppppppbVar58 * 4);
                  pppppppppppbVar40 = pppppppbRam2013d250;
                  bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                  pppppppbRam2013d250 = pppppppppppbVar30;
                  if (bVar52) {
                    FUN_0c688864(pppppppppppbVar40,(int)pppppppbRam2013d254 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d254 = pppppppppppbStack_124;
                  *pppppppbRam2013d250 = (byte **********)0x0;
                  if (pppppppppppbStack_124 == (byte ***********)0x1) {
                    if (pppppppbRam2013d258 != (byte ***********)0x0) {
                      pppppppppppbVar40 = (byte ***********)pppppppbRam2013d258[1];
                      goto LAB_0c8a36d8;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d250 + iVar7) = 0;
                      pppppppppppbVar30 = pppppppbRam2013d258;
                      iVar7 = iVar7 + 4;
                    } while ((int)pppppppppppbVar58 * 4 - iVar7 != 0);
                    if (pppppppbRam2013d258 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbStack_124 - 1;
                      pppppppppppbVar40 = (byte ***********)pppppppbRam2013d258[1];
                      if ((uVar45 & (uint)pppppppppppbStack_124) != 0) {
                        if (pppppppppppbStack_124 <= pppppppppppbVar40) {
                          pppppppppppbVar40 =
                               (byte ***********)
                               ((int)pppppppppppbVar40 -
                               (int)pppppppppppbStack_124 *
                               ((uint)pppppppppppbVar40 / (uint)pppppppppppbStack_124));
                        }
                        pppppppbRam2013d250[(int)pppppppppppbVar40] =
                             (byte **********)&pppppppbRam2013d258;
                        pppppppppppbVar29 = (byte ***********)*pppppppppppbVar30;
joined_r0x0c8a2a14:
                        if (pppppppppppbVar29 != (byte ***********)0x0) {
                          do {
                            pppppppppppbVar58 = (byte ***********)pppppppppppbVar29[1];
                            if (pppppppppppbStack_124 <= pppppppppppbVar58) {
                              pppppppppppbVar58 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar58 -
                                   (int)pppppppppppbStack_124 *
                                   ((uint)pppppppppppbVar58 / (uint)pppppppppppbStack_124));
                            }
                            if (pppppppppppbVar58 != pppppppppppbVar40) {
                              if (pppppppbRam2013d250[(int)pppppppppppbVar58] !=
                                  (byte **********)0x0) goto code_r0x0c8a2a2c;
                              pppppppbRam2013d250[(int)pppppppppppbVar58] =
                                   (byte **********)pppppppppppbVar30;
                            }
                            pppppppppppbVar32 = (byte ***********)*pppppppppppbVar29;
                            pppppppppppbVar30 = pppppppppppbVar29;
                            pppppppppppbVar29 = pppppppppppbVar32;
                            pppppppppppbVar40 = pppppppppppbVar58;
                            if (pppppppppppbVar32 == (byte ***********)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8a274a;
                      }
LAB_0c8a36d8:
                      pppppppppppbVar30 = pppppppbRam2013d258;
                      pppppppbRam2013d250[(uint)pppppppppppbVar40 & uVar45] =
                           (byte **********)&pppppppbRam2013d258;
                      uVar51 = (uint)pppppppppppbVar40 & uVar45;
                      pppppppppppbVar40 = (byte ***********)*pppppppppppbVar30;
                      while (pppppppppppbVar29 = pppppppppppbVar40,
                            pppppppppppbVar29 != (byte ***********)0x0) {
                        uVar8 = (uint)pppppppppppbVar29[1] & uVar45;
                        if (uVar8 != uVar51) {
                          if (pppppppbRam2013d250[uVar8] == (byte **********)0x0) {
                            pppppppbRam2013d250[uVar8] = (byte **********)pppppppppppbVar30;
                          }
                          else {
                            *pppppppppppbVar30 = *pppppppppppbVar29;
                            *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d250[uVar8];
                            *pppppppbRam2013d250[uVar8] = (byte *********)pppppppppppbVar29;
                            pppppppppppbVar29 = pppppppppppbVar30;
                            uVar8 = uVar51;
                          }
                        }
                        uVar51 = uVar8;
                        pppppppppppbVar30 = pppppppppppbVar29;
                        pppppppppppbVar40 = (byte ***********)*pppppppppppbVar29;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8a274a:
            pppppppppppbVar30 = pppppppbRam2013d254;
            pppppppppppbVar29 = pppppppbRam2013d250;
            if (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0) {
              pppppppppppbVar39 =
                   (byte ***********)((uint)pppppppppppbVar39 & (int)pppppppbRam2013d254 - 1U);
LAB_0c8a2804:
              pppppppppppbVar40 = (byte ***********)((int)pppppppppppbVar39 << 2);
              goto LAB_0c8a222c;
            }
            if (pppppppppppbVar39 < pppppppbRam2013d254) goto LAB_0c8a2804;
            iVar7 = (int)pppppppppppbVar39 -
                    (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar39 / (uint)pppppppbRam2013d254)
            ;
            pppppppppppbVar40 = (byte ***********)(iVar7 * 4);
            ppppppppppbVar54 = pppppppbRam2013d250[iVar7];
            if (ppppppppppbVar54 == (byte **********)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
            *pppppppppppbVar43 = (byte **********)*ppppppppppbVar54;
            *ppppppppppbVar54 = (byte *********)pppppppppppbVar43;
          }
          uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
          if (pppppppppppbVar46 == &ppppppppppbStack_90) goto LAB_0c8a1dde;
          pppppppppppbVar46 = pppppppppppbVar46 + 7;
          pppppppppppbVar39 = (byte ***********)pppppppppppbVar46[-7];
          pppppppppppbVar30 = pppppppbRam2013d254;
        } while( true );
      }
      auStack_40 = *(undefined1 (*) [4])pbVar13;
      pppppppppppbStack_3c = *(byte ************)(pbVar13 + 4);
      pppppppppppbStack_38 = *(byte ************)(pbVar13 + 8);
      pppppppppppbVar43 = pppppppppppbVar39;
LAB_0c8a1082:
      ppppppppppbStack_2c = ppppppppppbStack_44;
      pppppppppppbStack_30 = pppppppppppbStack_48;
      if (ppppppppppbStack_44 == (byte **********)0x0) {
        pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
        if (((uint)auStack_40 & 1) == 0) goto LAB_0c8a1728;
LAB_0c8a10ae:
        pppppppppppbStack_54 = pppppppppppbStack_38;
        pppppppppppbVar40 = pppppppppppbStack_3c;
      }
      else {
        pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
        pppppppppppbStack_48 = (byte ***********)0x0;
        ppppppppppbStack_44 = (byte **********)0x0;
        pppppppppppbStack_4c = pppppppppppbVar39;
        pppppppppppbStack_34 = pppppppppppbVar43;
        if (((uint)auStack_40 & 1) != 0) goto LAB_0c8a10ae;
LAB_0c8a1728:
        pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
        pppppppppppbVar40 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
      }
      pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
      pppppppppppbVar39 = pppppppppppbVar40;
      pppppppppppbVar30 = pppppppppppbVar40;
      pppppppppppbVar29 = pppppppppppbStack_54;
      if ((byte ***********)0x3 < pppppppppppbVar40) {
        pppppppppppbVar29 =
             (byte ***********)
             ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar40 + -1) & 0xfffffffc) + 4);
        pppppppppppbVar39 = pppppppppppbStack_54;
        do {
          pppppppppppbVar43 = pppppppppppbVar39 + 1;
          pppppppppppbVar30 =
               (byte ***********)
               (((int)*pppppppppppbVar39 * 0x5bd1e995 ^
                (uint)((int)*pppppppppppbVar39 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               (int)pppppppppppbVar30 * 0x5bd1e995);
          pppppppppppbVar39 = pppppppppppbVar43;
        } while (pppppppppppbVar43 != pppppppppppbVar29);
        pppppppppppbVar39 = (byte ***********)((uint)pppppppppppbVar40 & 3);
      }
      if (pppppppppppbVar39 == (byte ***********)0x2) {
LAB_0c8a1774:
        pppppppppppbVar30 =
             (byte ***********)
             ((uint)pppppppppppbVar30 ^ (uint)*(byte *)((int)pppppppppppbVar29 + 1) << 8);
LAB_0c8a1102:
        pppppppppppbVar30 =
             (byte ***********)
             (((uint)*(byte *)pppppppppppbVar29 ^ (uint)pppppppppppbVar30) * 0x5bd1e995);
      }
      else {
        if (pppppppppppbVar39 == (byte ***********)0x3) {
          pppppppppppbVar30 =
               (byte ***********)
               ((uint)pppppppppppbVar30 ^ (uint)*(byte *)((int)pppppppppppbVar29 + 2) << 0x10);
          goto LAB_0c8a1774;
        }
        if (pppppppppppbVar39 == (byte ***********)0x1) goto LAB_0c8a1102;
      }
      pppppppppppbVar29 = (byte ***********)param_3[1];
      uVar45 = ((uint)pppppppppppbVar30 ^ (uint)pppppppppppbVar30 >> 0xd) * 0x5bd1e995;
      pppppppppppbVar39 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
      if (pppppppppppbVar29 == (byte ***********)0x0) {
        pppppppppppbStack_60 = (byte ***********)0x0;
      }
      else {
        pbVar47 = (byte *)((int)pppppppppppbVar29 + -1);
        pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar29 & (uint)pbVar47);
        if (pppppppppppbStack_64 == (byte ***********)0x0) {
          pppppppppppbVar46 = (byte ***********)((uint)pppppppppppbVar39 & (uint)pbVar47);
        }
        else {
          pppppppppppbVar46 = pppppppppppbVar39;
          if (pppppppppppbVar29 <= pppppppppppbVar39) {
            pppppppppppbVar46 =
                 (byte ***********)
                 ((int)pppppppppppbVar39 -
                 (int)pppppppppppbVar29 * ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar29));
          }
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar46 << 2);
        if ((*param_3)[(int)pppppppppppbVar46] != (byte *********)0x0) {
          for (ppppppppbVar28 = *(*param_3)[(int)pppppppppppbVar46];
              ppppppppbVar28 != (byte ********)0x0; ppppppppbVar28 = (byte ********)*ppppppppbVar28)
          {
            pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
            pppppppppppbStack_5c = param_3;
            if (pppppppppppbVar39 == pppppppppppbVar30) {
LAB_0c8a1178:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar48 = ppppppppbVar28 + 2;
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c8a1184;
LAB_0c8a16e0:
              if (pppppppppppbVar40 == (byte ***********)(uVar45 >> 1)) {
                if (pppppppppppbVar40 == (byte ***********)0x0) goto LAB_0c8a123c;
                pbVar9 = (byte *)((int)pppppppppppbStack_54 + -1);
                ppppppppbVar31 = ppppppppbVar48;
                while( true ) {
                  ppppppppbVar31 = (byte ********)((int)ppppppppbVar31 + 1);
                  pbVar9 = pbVar9 + 1;
                  if (*(byte *)ppppppppbVar31 != *pbVar9) break;
                  if ((byte *)((int)ppppppppbVar48 + ((uVar45 >> 1) - (int)ppppppppbVar31)) ==
                      (byte *)0x0) goto LAB_0c8a123c;
                }
              }
            }
            else {
              if (pppppppppppbStack_64 != (byte ***********)0x0) {
                do {
                  if (pppppppppppbVar29 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar29 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar29));
                  }
                  if ((pppppppppppbVar46 != pppppppppppbVar30) ||
                     (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                     ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c8a11a6;
                  pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar39 != pppppppppppbVar30);
                goto LAB_0c8a1178;
              }
              do {
                if ((pppppppppppbVar46 !=
                     (byte ***********)((uint)pppppppppppbVar30 & (uint)pbVar47)) ||
                   (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                   ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c8a11a6;
                pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar39 != pppppppppppbVar30);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar48 = ppppppppbVar28 + 2;
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c8a16e0;
LAB_0c8a1184:
              if (((byte ***********)ppppppppbVar48[1] == pppppppppppbVar40) &&
                 (iVar7 = FUN_0c130b48(ppppppppbVar48[2],pppppppppppbStack_54,pppppppppppbVar40),
                 param_3 = pppppppppppbStack_5c, iVar7 == 0)) goto LAB_0c8a123c;
            }
            param_3 = pppppppppppbStack_5c;
          }
        }
      }
LAB_0c8a11a6:
      pppppppppppbVar40 = (byte ***********)FUN_0c689664(0x20);
      auVar2 = auStack_40;
      if (pppppppppppbVar40 + 2 != (byte ***********)0x0) {
        pppppppppppbVar40[5] = (byte **********)pppppppppppbStack_34;
        pppppppppppbVar40[6] = (byte **********)pppppppppppbStack_30;
        pppppppppppbVar40[7] = ppppppppppbStack_2c;
        auStack_40 = (undefined1  [4])0x0;
        pppppppppppbVar40[2] = (byte **********)auVar2;
        pppppppppppbVar40[3] = (byte **********)pppppppppppbStack_3c;
        pppppppppppbVar40[4] = (byte **********)pppppppppppbStack_38;
        pppppppppppbStack_3c = (byte ***********)0x0;
        pppppppppppbStack_38 = (byte ***********)0x0;
        pppppppppppbVar46 = pppppppppppbStack_30;
        if (ppppppppppbStack_2c == (byte **********)0x0) {
          pppppppppppbVar40[5] = (byte **********)(pppppppppppbVar40 + 6);
        }
        else {
          pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar40 + 6);
          pppppppppppbStack_34 = pppppppppppbStack_68;
          ppppppppppbStack_2c = (byte **********)0x0;
          pppppppppppbStack_30 = (byte ***********)0x0;
        }
      }
      ppppppppppbVar54 = param_3[4];
      fVar56 = (float)((int)param_3[3] + 1);
      fVar55 = (float)pppppppppppbVar29 * (float)ppppppppppbVar54;
      pppppppppppbVar40[1] = (byte **********)pppppppppppbVar39;
      *pppppppppppbVar40 = (byte **********)0x0;
      if (fVar56 == fVar55 || fVar56 < fVar55 != (NAN(fVar56) || NAN(fVar55))) {
        if (pppppppppppbVar29 == (byte ***********)0x0) {
          pppppppppppbVar43 = (byte ***********)0x1;
          goto LAB_0c8a178c;
        }
        ppppppppppbVar54 = *param_3;
      }
      else {
        pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar29 * 2);
        if (pppppppppppbVar29 < (byte ***********)0x3) {
          pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar43 + 1);
        }
        else if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) != 0) {
          pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar43 + 1);
        }
LAB_0c8a178c:
        fVar55 = (float)FPRoundInt(fVar56 / (float)ppppppppppbVar54,0x20,1,0);
        pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
        if (pppppppppppbVar30 < pppppppppppbVar43) {
          pppppppppppbVar30 = pppppppppppbVar43;
        }
        if (pppppppppppbVar30 == (byte ***********)0x1) {
          pppppppppppbVar29 = (byte ***********)param_3[1];
          if ((byte ***********)0x1 < pppppppppppbVar29) {
            pppppppppppbVar30 = (byte ***********)0x2;
            goto LAB_0c8a18bc;
          }
          ppppppppppbVar19 = (byte **********)FUN_0c689664(8);
          ppppppppppbVar54 = *param_3;
          *param_3 = ppppppppppbVar19;
          if (ppppppppppbVar54 != (byte **********)0x0) {
            pppppppppppbVar30 = (byte ***********)0x2;
LAB_0c8a17d4:
            FUN_0c688864(ppppppppppbVar54,(int)param_3[1] << 2);
            ppppppppppbVar19 = *param_3;
            goto LAB_0c8a17de;
          }
          pppppppppppbVar30 = (byte ***********)0x2;
          *ppppppppppbVar19 = (byte *********)0x0;
          param_3[1] = (byte **********)0x2;
LAB_0c8a17f0:
          iVar7 = 4;
          while( true ) {
            *(undefined4 *)((int)ppppppppppbVar19 + iVar7) = 0;
            iVar7 = iVar7 + 4;
            if ((int)pppppppppppbVar30 * 4 == iVar7) break;
            ppppppppppbVar19 = *param_3;
          }
          ppppppppppbVar54 = param_3[2];
          if (ppppppppppbVar54 != (byte **********)0x0) {
            pbVar47 = (byte *)((int)pppppppppppbVar30 + -1);
            pppppppppppbVar46 = (byte ***********)ppppppppppbVar54[1];
            if (((uint)pbVar47 & (uint)pppppppppppbVar30) == 0) {
LAB_0c8a1ad4:
              (*param_3)[(uint)pppppppppppbVar46 & (uint)pbVar47] = (byte *********)(param_3 + 2);
              uVar45 = (uint)pppppppppppbVar46 & (uint)pbVar47;
              ppppppppppbVar19 = (byte **********)*ppppppppppbVar54;
              while (ppppppppppbVar10 = ppppppppppbVar19, ppppppppppbVar10 != (byte **********)0x0)
              {
                uVar51 = (uint)ppppppppppbVar10[1] & (uint)pbVar47;
                if (uVar51 != uVar45) {
                  if ((*param_3)[uVar51] == (byte *********)0x0) {
                    (*param_3)[uVar51] = (byte *********)ppppppppppbVar54;
                  }
                  else {
                    *ppppppppppbVar54 = *ppppppppppbVar10;
                    *ppppppppppbVar10 = (byte *********)*(*param_3)[uVar51];
                    *(*param_3)[uVar51] = (byte ********)ppppppppppbVar10;
                    uVar51 = uVar45;
                    ppppppppppbVar10 = ppppppppppbVar54;
                  }
                }
                uVar45 = uVar51;
                ppppppppppbVar54 = ppppppppppbVar10;
                ppppppppppbVar19 = (byte **********)*ppppppppppbVar10;
              }
            }
            else {
              if (pppppppppppbVar30 <= pppppppppppbVar46) {
                pppppppppppbVar46 =
                     (byte ***********)
                     ((int)pppppppppppbVar46 -
                     (int)pppppppppppbVar30 * ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar30));
              }
              (*param_3)[(int)pppppppppppbVar46] = (byte *********)(param_3 + 2);
              for (ppppppppppbVar19 = (byte **********)*ppppppppppbVar54;
                  ppppppppppbVar19 != (byte **********)0x0;
                  ppppppppppbVar19 = (byte **********)*ppppppppppbVar19) {
                pppppppppppbVar29 = (byte ***********)ppppppppppbVar19[1];
                if (pppppppppppbVar30 <= pppppppppppbVar29) {
                  pppppppppppbVar29 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppppppbVar30 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar30))
                  ;
                }
                if (pppppppppppbVar29 != pppppppppppbVar46) {
                  if ((*param_3)[(int)pppppppppppbVar29] == (byte *********)0x0) {
                    (*param_3)[(int)pppppppppppbVar29] = (byte *********)ppppppppppbVar54;
                  }
                  else {
                    *ppppppppppbVar54 = *ppppppppppbVar19;
                    *ppppppppppbVar19 = (byte *********)*(*param_3)[(int)pppppppppppbVar29];
                    *(*param_3)[(int)pppppppppppbVar29] = (byte ********)ppppppppppbVar19;
                    pppppppppppbVar29 = pppppppppppbVar46;
                    ppppppppppbVar19 = ppppppppppbVar54;
                  }
                }
                ppppppppppbVar54 = ppppppppppbVar19;
                pppppppppppbVar46 = pppppppppppbVar29;
              }
            }
          }
LAB_0c8a1882:
          pppppppppppbVar29 = (byte ***********)param_3[1];
LAB_0c8a1886:
          ppppppppppbVar54 = *param_3;
          if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) == 0) {
            pppppppppppbVar39 =
                 (byte ***********)((uint)pppppppppppbVar39 & (uint)((int)pppppppppppbVar29 + -1));
          }
          else if (pppppppppppbVar29 <= pppppppppppbVar39) {
            pppppppppppbStack_60 =
                 (byte ***********)
                 (((int)pppppppppppbVar39 -
                  (int)pppppppppppbVar29 * ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar29)) * 4)
            ;
            goto LAB_0c8a1228;
          }
        }
        else {
          if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) != 0) {
            pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
          }
          uVar59 = CONCAT44(pppppppppppbStack_58,pbVar13);
          pppppppppppbVar29 = (byte ***********)param_3[1];
          if (pppppppppppbVar29 < pppppppppppbVar30) {
            if ((byte ***********)0x3fffffff < pppppppppppbVar30) goto LAB_0c8a1c0e;
            ppppppppppbVar19 = (byte **********)FUN_0c689664((int)pppppppppppbVar30 << 2);
            ppppppppppbVar54 = *param_3;
            *param_3 = ppppppppppbVar19;
            if (ppppppppppbVar54 != (byte **********)0x0) goto LAB_0c8a17d4;
LAB_0c8a17de:
            pbVar47 = (byte *)0x0;
            param_3[1] = (byte **********)pppppppppppbVar30;
            *ppppppppppbVar19 = (byte *********)0x0;
            if (pppppppppppbVar30 != (byte ***********)0x1) {
              ppppppppppbVar19 = *param_3;
              goto LAB_0c8a17f0;
            }
            ppppppppppbVar54 = param_3[2];
            if (ppppppppppbVar54 != (byte **********)0x0) {
              pppppppppppbVar46 = (byte ***********)ppppppppppbVar54[1];
              goto LAB_0c8a1ad4;
            }
            goto LAB_0c8a1882;
          }
LAB_0c8a18bc:
          if (pppppppppppbVar29 <= pppppppppppbVar30) goto LAB_0c8a1886;
          fVar55 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
          pppppppppppbVar43 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
          pppppppppppbVar46 = pppppppppppbVar30;
          if (((byte ***********)0x2 < pppppppppppbVar29) &&
             (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) == 0)) {
            if ((byte ***********)0x1 < pppppppppppbVar43) {
              pppppppppppbVar43 =
                   (byte ***********)
                   (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar43 + -1)) & 0xff));
              if (pppppppppppbVar30 < pppppppppppbVar43) goto LAB_0c8a18f0;
              goto LAB_0c8a18f4;
            }
            if (pppppppppppbVar43 <= pppppppppppbVar30) goto LAB_0c8a1b52;
            pppppppppppbVar46 = (byte ***********)0x1;
LAB_0c8a18fc:
            ppppppppppbVar54 = (byte **********)FUN_0c689664((int)pppppppppppbVar46 * 4);
            ppppppppppbVar19 = *param_3;
            *param_3 = ppppppppppbVar54;
            if (ppppppppppbVar19 == (byte **********)0x0) {
              param_3[1] = (byte **********)pppppppppppbVar46;
            }
            else {
              FUN_0c688864(ppppppppppbVar19,(int)param_3[1] << 2);
              ppppppppppbVar54 = *param_3;
              param_3[1] = (byte **********)pppppppppppbVar46;
            }
            *ppppppppppbVar54 = (byte *********)0x0;
            if (pppppppppppbVar46 == (byte ***********)0x1) {
              ppppppppppbVar54 = param_3[2];
              if (ppppppppppbVar54 != (byte **********)0x0) {
                pbVar47 = (byte *)0x0;
                pppppppppppbVar30 = (byte ***********)ppppppppppbVar54[1];
LAB_0c8a1baa:
                (*param_3)[(uint)pppppppppppbVar30 & (uint)pbVar47] = (byte *********)(param_3 + 2);
                uVar45 = (uint)pppppppppppbVar30 & (uint)pbVar47;
                ppppppppppbVar19 = (byte **********)*ppppppppppbVar54;
                while (ppppppppppbVar10 = ppppppppppbVar19, ppppppppppbVar10 != (byte **********)0x0
                      ) {
                  uVar51 = (uint)ppppppppppbVar10[1] & (uint)pbVar47;
                  if (uVar51 != uVar45) {
                    if ((*param_3)[uVar51] == (byte *********)0x0) {
                      (*param_3)[uVar51] = (byte *********)ppppppppppbVar54;
                    }
                    else {
                      *ppppppppppbVar54 = *ppppppppppbVar10;
                      *ppppppppppbVar10 = (byte *********)*(*param_3)[uVar51];
                      *(*param_3)[uVar51] = (byte ********)ppppppppppbVar10;
                      uVar51 = uVar45;
                      ppppppppppbVar10 = ppppppppppbVar54;
                    }
                  }
                  uVar45 = uVar51;
                  ppppppppppbVar54 = ppppppppppbVar10;
                  ppppppppppbVar19 = (byte **********)*ppppppppppbVar10;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)*param_3 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pppppppppppbVar46 * 4 != iVar7);
              ppppppppppbVar54 = param_3[2];
              if (ppppppppppbVar54 != (byte **********)0x0) {
                pbVar47 = (byte *)((int)pppppppppppbVar46 + -1);
                pppppppppppbVar30 = (byte ***********)ppppppppppbVar54[1];
                if (((uint)pppppppppppbVar46 & (uint)pbVar47) == 0) goto LAB_0c8a1baa;
                if (pppppppppppbVar46 <= pppppppppppbVar30) {
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar30 -
                       (int)pppppppppppbVar46 * ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar46))
                  ;
                }
                (*param_3)[(int)pppppppppppbVar30] = (byte *********)(param_3 + 2);
                for (ppppppppppbVar19 = (byte **********)*ppppppppppbVar54;
                    ppppppppppbVar19 != (byte **********)0x0;
                    ppppppppppbVar19 = (byte **********)*ppppppppppbVar19) {
                  pppppppppppbVar29 = (byte ***********)ppppppppppbVar19[1];
                  if (pppppppppppbVar46 <= pppppppppppbVar29) {
                    pppppppppppbVar29 =
                         (byte ***********)
                         ((int)pppppppppppbVar29 -
                         (int)pppppppppppbVar46 *
                         ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar46));
                  }
                  if (pppppppppppbVar29 != pppppppppppbVar30) {
                    if ((*param_3)[(int)pppppppppppbVar29] == (byte *********)0x0) {
                      (*param_3)[(int)pppppppppppbVar29] = (byte *********)ppppppppppbVar54;
                    }
                    else {
                      *ppppppppppbVar54 = *ppppppppppbVar19;
                      *ppppppppppbVar19 = (byte *********)*(*param_3)[(int)pppppppppppbVar29];
                      *(*param_3)[(int)pppppppppppbVar29] = (byte ********)ppppppppppbVar19;
                      pppppppppppbVar29 = pppppppppppbVar30;
                      ppppppppppbVar19 = ppppppppppbVar54;
                    }
                  }
                  ppppppppppbVar54 = ppppppppppbVar19;
                  pppppppppppbVar30 = pppppppppppbVar29;
                }
              }
            }
            goto LAB_0c8a1882;
          }
          pppppppppppbVar43 = (byte ***********)FUN_0c14b6ec();
          if (pppppppppppbVar30 < pppppppppppbVar43) {
LAB_0c8a18f0:
            pppppppppppbVar46 = pppppppppppbVar43;
            if (pppppppppppbVar29 <= pppppppppppbVar43) goto LAB_0c8a1882;
LAB_0c8a18f4:
            uVar59 = CONCAT44(pppppppppppbStack_58,pbVar13);
            if ((byte ***********)0x3fffffff < pppppppppppbVar46) goto LAB_0c8a1c0e;
            goto LAB_0c8a18fc;
          }
LAB_0c8a1b52:
          if (pppppppppppbVar30 != (byte ***********)0x0) goto LAB_0c8a18f4;
          ppppppppppbVar54 = *param_3;
          *param_3 = (byte **********)0x0;
          if (ppppppppppbVar54 == (byte **********)0x0) {
            param_3[1] = (byte **********)0x0;
            ppppppppppbVar54 = (byte **********)0x0;
          }
          else {
            FUN_0c688864(ppppppppppbVar54,(int)param_3[1] << 2);
            ppppppppppbVar54 = *param_3;
            param_3[1] = (byte **********)0x0;
          }
          pppppppppppbVar29 = (byte ***********)0x0;
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar39 << 2);
      }
LAB_0c8a1228:
      puVar6 = *(undefined4 **)((int)ppppppppppbVar54 + (int)pppppppppppbStack_60);
      if (puVar6 == (undefined4 *)0x0) {
        ppppppppppbVar19 = param_3[2];
        param_3[2] = (byte **********)pppppppppppbVar40;
        *pppppppppppbVar40 = ppppppppppbVar19;
        *(byte ************)((int)ppppppppppbVar54 + (int)pppppppppppbStack_60) = param_3 + 2;
        if (*pppppppppppbVar40 != (byte **********)0x0) {
          pppppppppppbVar46 = (byte ***********)(*pppppppppppbVar40)[1];
          if (((uint)pppppppppppbVar29 & (uint)((int)pppppppppppbVar29 + -1)) == 0) {
            pppppppppppbVar46 =
                 (byte ***********)((uint)pppppppppppbVar46 & (uint)((int)pppppppppppbVar29 + -1));
          }
          else if (pppppppppppbVar29 <= pppppppppppbVar46) {
            pppppppppppbVar46 =
                 (byte ***********)
                 ((int)pppppppppppbVar46 -
                 (int)pppppppppppbVar29 * ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar29));
          }
          (*param_3)[(int)pppppppppppbVar46] = (byte *********)pppppppppppbVar40;
        }
      }
      else {
        *pppppppppppbVar40 = (byte **********)*puVar6;
        *puVar6 = pppppppppppbVar40;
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
      uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
      pppppppppppbVar40 = (byte ***********)param_3[1];
      pppppppppppbStack_60 = (byte ***********)pbVar13;
      if ((*pbVar13 & 1) == 0) {
LAB_0c8a13ac:
        pbVar13 = (byte *)((int)pppppppppppbStack_60 + 1);
        ppppppppppbVar54 = (byte **********)(uint)(*(byte *)pppppppppppbStack_60 >> 1);
        ppppppppppbVar19 = ppppppppppbVar54;
        pppppppppppbStack_5c = (byte ***********)pbVar13;
        if (ppppppppppbVar54 < (byte **********)0x4) goto LAB_0c8a13be;
LAB_0c8a1274:
        pbVar13 = (byte *)((int)pppppppppppbStack_5c +
                          ((uint)(ppppppppppbVar19 + -1) & 0xfffffffc) + 4);
        pbVar47 = (byte *)pppppppppppbStack_5c;
        ppppppppppbVar54 = ppppppppppbVar19;
        do {
          pbVar9 = pbVar47 + 4;
          ppppppppppbVar54 =
               (byte **********)
               ((int)ppppppppppbVar54 * 0x5bd1e995 ^
               (*(int *)pbVar47 * 0x5bd1e995 ^ (uint)(*(int *)pbVar47 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar47 = pbVar9;
        } while (pbVar9 != pbVar13);
        ppppppppppbVar10 = (byte **********)((uint)ppppppppppbVar19 & 3);
        if ((byte **********)((uint)ppppppppppbVar19 & 3) != (byte **********)0x2)
        goto LAB_0c8a12ac;
LAB_0c8a13ca:
        ppppppppppbVar54 = (byte **********)((uint)ppppppppppbVar54 ^ (uint)pbVar13[1] << 8);
      }
      else {
LAB_0c8a1268:
        ppppppppppbVar54 = *(byte ***********)((int)pppppppppppbStack_60 + 4);
        pbVar13 = *(byte **)((int)pppppppppppbStack_60 + 8);
        ppppppppppbVar19 = ppppppppppbVar54;
        pppppppppppbStack_5c = (byte ***********)pbVar13;
        if ((byte **********)0x3 < ppppppppppbVar54) goto LAB_0c8a1274;
LAB_0c8a13be:
        ppppppppppbVar10 = ppppppppppbVar54;
        ppppppppppbVar19 = ppppppppppbVar54;
        pppppppppppbStack_5c = (byte ***********)pbVar13;
        if (ppppppppppbVar54 == (byte **********)0x2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
        if (ppppppppppbVar10 == (byte **********)0x3) {
          ppppppppppbVar54 =
               (byte **********)
               ((uint)ppppppppppbVar54 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8);
        }
        else if (ppppppppppbVar10 != (byte **********)0x1) goto LAB_0c8a12c0;
      }
      ppppppppppbVar54 = (byte **********)(((uint)*pbVar13 ^ (uint)ppppppppppbVar54) * 0x5bd1e995);
LAB_0c8a12c0:
      if (pppppppppppbVar40 != (byte ***********)0x0) {
        uVar45 = ((uint)ppppppppppbVar54 ^ (uint)ppppppppppbVar54 >> 0xd) * 0x5bd1e995;
        pbVar13 = (byte *)((int)pppppppppppbVar40 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pbVar13 & (uint)pppppppppppbVar40);
        pppppppppppbVar39 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar39 & (uint)pbVar13);
        }
        else {
          pppppppppppbVar30 = pppppppppppbVar39;
          if (pppppppppppbVar40 <= pppppppppppbVar39) {
            pppppppppppbVar30 =
                 (byte ***********)
                 ((int)pppppppppppbVar39 -
                 (int)pppppppppppbVar40 * ((uint)pppppppppppbVar39 / (uint)pppppppppppbVar40));
          }
        }
        if ((*param_3)[(int)pppppppppppbVar30] != (byte *********)0x0) {
          ppppppppbVar28 = *(*param_3)[(int)pppppppppppbVar30];
          while( true ) {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            if (ppppppppbVar28 == (byte ********)0x0) break;
            pppppppppppbVar46 = (byte ***********)ppppppppbVar28[1];
            if (pppppppppppbVar39 == pppppppppppbVar46) {
LAB_0c8a1312:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              pppppppppppbVar46 = (byte ***********)(ppppppppbVar28 + 2);
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
              if (ppppppppppbVar19 == (byte **********)(uVar45 >> 1)) {
                if (ppppppppppbVar19 != (byte **********)0x0) {
                  pbVar47 = (byte *)((int)pppppppppppbStack_5c + -1);
                  pppppppppppbVar29 = pppppppppppbVar46;
                  while( true ) {
                    pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar29 + 1);
                    pbVar47 = pbVar47 + 1;
                    if (*(byte *)pppppppppppbVar29 != *pbVar47) break;
                    if ((byte *)((int)pppppppppppbVar46 + ((uVar45 >> 1) - (int)pppppppppppbVar29))
                        == (byte *)0x0) goto LAB_0c8a1420;
                  }
                  goto LAB_0c8a133e;
                }
                goto LAB_0c8a1420;
              }
            }
            else {
              if (pppppppppppbStack_54 != (byte ***********)0x0) {
                do {
                  while (pppppppppppbVar46 < pppppppppppbVar40) {
                    if (pppppppppppbVar46 != pppppppppppbVar30) {
                      return;
                    }
                    ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                    if (ppppppppbVar28 == (byte ********)0x0) {
                      return;
                    }
                    pppppppppppbVar46 = (byte ***********)ppppppppbVar28[1];
                    if (pppppppppppbVar39 == pppppppppppbVar46) goto LAB_0c8a1312;
                  }
                  if (pppppppppppbVar30 !=
                      (byte ***********)
                      ((int)pppppppppppbVar46 -
                      (int)pppppppppppbVar40 * ((uint)pppppppppppbVar46 / (uint)pppppppppppbVar40)))
                  {
                    return;
                  }
                  ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                  if (ppppppppbVar28 == (byte ********)0x0) {
                    return;
                  }
                  pppppppppppbVar46 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar46 != pppppppppppbVar39);
                goto LAB_0c8a1312;
              }
              do {
                if (pppppppppppbVar30 != (byte ***********)((uint)pppppppppppbVar46 & (uint)pbVar13)
                   ) {
                  return;
                }
                ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                if (ppppppppbVar28 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar46 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar39 != pppppppppppbVar46);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              pppppppppppbVar46 = (byte ***********)(ppppppppbVar28 + 2);
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
              if (pppppppppppbVar46[1] == ppppppppppbVar19) {
                iVar7 = FUN_0c130b48(pppppppppppbVar46[2],pppppppppppbStack_5c,ppppppppppbVar19);
                uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
                if (iVar7 == 0) {
LAB_0c8a1420:
                  pppppppppppbVar30 = *(byte ************)((int)pppppppppppbStack_58 + 8);
                  if (pppppppppppbVar30 == (byte ***********)0x0) {
                    return;
                  }
                  pppppppppppbStack_5c = (byte ***********)(ppppppppbVar28 + 6);
                  pppppppppppbStack_58 = pppppppppppbVar46;
                  pppppppppppbStack_54 = pppppppppppbVar30;
                  goto LAB_0c8a1460;
                }
              }
            }
LAB_0c8a133e:
            ppppppppbVar28 = (byte ********)*ppppppppbVar28;
          }
        }
      }
      return;
    }
    puVar6 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
    iVar7 = *unaff_r5;
    *unaff_r5 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r5[1] = unaff_r9;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      puVar6 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = unaff_r9;
    }
    *puVar6 = 0;
    if (unaff_r9 == 1) {
      piVar26 = (int *)unaff_r5[2];
      if (piVar26 != (int *)0x0) {
        uVar51 = 0;
        uVar45 = piVar26[1];
LAB_0c8a0eb4:
        *(int **)(*unaff_r5 + (uVar45 & uVar51) * 4) = unaff_r5 + 2;
        uVar45 = uVar45 & uVar51;
        piVar16 = (int *)*piVar26;
        while (piVar38 = piVar16, piVar38 != (int *)0x0) {
          uVar8 = piVar38[1] & uVar51;
          if (uVar8 != uVar45) {
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar8 * 4) = piVar26;
            }
            else {
              *piVar26 = *piVar38;
              *piVar38 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
              **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar38;
              uVar8 = uVar45;
              piVar38 = piVar26;
            }
          }
          uVar45 = uVar8;
          piVar26 = piVar38;
          piVar16 = (int *)*piVar38;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (unaff_r9 * 4 != iVar7);
      piVar26 = (int *)unaff_r5[2];
      if (piVar26 != (int *)0x0) {
        uVar51 = unaff_r9 - 1;
        uVar45 = piVar26[1];
        if ((uVar51 & unaff_r9) == 0) goto LAB_0c8a0eb4;
        if (unaff_r9 <= uVar45) {
          uVar45 = uVar45 - unaff_r9 * (uVar45 / unaff_r9);
        }
        *(int **)(*unaff_r5 + uVar45 * 4) = unaff_r5 + 2;
        for (piVar16 = (int *)*piVar26; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar51 = piVar16[1];
          if (unaff_r9 <= uVar51) {
            uVar51 = uVar51 - unaff_r9 * (uVar51 / unaff_r9);
          }
          if (uVar51 != uVar45) {
            if (*(int *)(*unaff_r5 + uVar51 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar51 * 4) = piVar26;
            }
            else {
              *piVar26 = *piVar16;
              *piVar16 = **(int **)(*unaff_r5 + uVar51 * 4);
              **(undefined4 **)(*unaff_r5 + uVar51 * 4) = piVar16;
              uVar51 = uVar45;
              piVar16 = piVar26;
            }
          }
          piVar26 = piVar16;
          uVar45 = uVar51;
        }
      }
    }
  }
  uVar45 = unaff_r5[1];
  iVar7 = *unaff_r5;
  if ((uVar45 - 1 & uVar45) == 0) {
    unaff_r4 = unaff_r4 & uVar45 - 1;
LAB_0c8a0bbe:
    iVar25 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar25;
  }
  else {
    if (unaff_r4 < uVar45) goto LAB_0c8a0bbe;
    iVar25 = (unaff_r4 - uVar45 * (unaff_r4 / uVar45)) * 4;
    *(int *)(unaff_r7 + 8) = iVar25;
  }
  piVar26 = *(int **)(iVar7 + iVar25);
  if (piVar26 == (int *)0x0) {
    iVar25 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar25;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar51 = *(uint *)(*unaff_r6 + 4);
      if ((uVar45 & uVar45 - 1) == 0) {
        uVar51 = uVar51 & uVar45 - 1;
      }
      else if (uVar45 <= uVar51) {
        uVar51 = uVar51 - uVar45 * (uVar51 / uVar45);
      }
      *(int **)(*unaff_r5 + uVar51 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar26;
    *piVar26 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c89f688();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c89f688();
  }
  uVar45 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar47 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar51 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar8 = uVar51;
    pbVar13 = pbVar47;
    if (uVar51 < 4) goto LAB_0c8a07f0;
LAB_0c8a05f4:
    pbVar47 = pbVar13 + (uVar8 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar13;
    uVar51 = uVar8;
    do {
      pbVar4 = pbVar9 + 4;
      uVar51 = uVar51 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar4;
    } while (pbVar4 != pbVar47);
    uVar36 = uVar8 & 3;
    if ((uVar8 & 3) != 2) goto LAB_0c8a062c;
LAB_0c8a07fc:
    uVar51 = uVar51 ^ (uint)pbVar47[1] << 8;
  }
  else {
    uVar51 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar47 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar8 = uVar51;
    pbVar13 = pbVar47;
    if (3 < uVar51) goto LAB_0c8a05f4;
LAB_0c8a07f0:
    uVar36 = uVar51;
    uVar8 = uVar51;
    pbVar13 = pbVar47;
    if (uVar51 == 2) goto LAB_0c8a07fc;
LAB_0c8a062c:
    if (uVar36 == 3) {
      uVar51 = uVar51 ^ (uint)pbVar47[2] << 0x10 ^ (uint)pbVar47[1] << 8;
    }
    else if (uVar36 != 1) goto LAB_0c8a0640;
  }
  uVar51 = (*pbVar47 ^ uVar51) * 0x5bd1e995;
LAB_0c8a0640:
  if (uVar45 != 0) {
    uVar36 = (uVar51 ^ uVar51 >> 0xd) * 0x5bd1e995;
    uVar51 = uVar45 - 1;
    uVar36 = uVar36 ^ uVar36 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar51 & uVar45;
    if ((uVar51 & uVar45) == 0) {
      uVar44 = uVar36 & uVar51;
    }
    else {
      uVar44 = uVar36;
      if (uVar45 <= uVar36) {
        uVar44 = uVar36 - uVar45 * (uVar36 / uVar45);
      }
    }
    piVar26 = *(int **)(*unaff_r5 + uVar44 * 4);
    if (piVar26 != (int *)0x0) {
      for (piVar26 = (int *)*piVar26; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
        uVar22 = piVar26[1];
        if (uVar36 == uVar22) {
LAB_0c8a06a2:
          uVar22 = (uint)*(byte *)(piVar26 + 2);
          pbVar47 = (byte *)(piVar26 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8a06ae;
LAB_0c8a082e:
          if (uVar8 == uVar22 >> 1) {
            if (uVar8 == 0) goto LAB_0c8a085a;
            pbVar4 = pbVar13 + -1;
            pbVar9 = pbVar47;
            while( true ) {
              pbVar9 = pbVar9 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar9 != *pbVar4) break;
              if (pbVar47 + ((uVar22 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c8a085a;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar45 <= uVar22) {
                uVar22 = uVar22 - uVar45 * (uVar22 / uVar45);
              }
              if (uVar44 != uVar22) {
                return;
              }
              piVar26 = (int *)*piVar26;
              if (piVar26 == (int *)0x0) {
                return;
              }
              uVar22 = piVar26[1];
            } while (uVar36 != uVar22);
            goto LAB_0c8a06a2;
          }
          do {
            if (uVar44 != (uVar22 & uVar51)) {
              return;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) {
              return;
            }
            uVar22 = piVar26[1];
          } while (uVar22 != uVar36);
          uVar22 = (uint)*(byte *)(piVar26 + 2);
          pbVar47 = (byte *)(piVar26 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8a082e;
LAB_0c8a06ae:
          if (*(uint *)(pbVar47 + 4) == uVar8) {
            uVar5 = *(undefined4 *)(pbVar47 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar13;
            iVar7 = FUN_0c130b48(uVar5,pbVar13,uVar8);
            pbVar13 = *(byte **)(unaff_r7 + 0x10);
            if (iVar7 == 0) {
LAB_0c8a085a:
              piVar16 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar16 == (int *)0x0) {
                return;
              }
              piVar26 = piVar26 + 6;
              do {
                piVar37 = *(int **)(pbVar47 + 0x10);
                piVar17 = piVar26;
                piVar38 = piVar26;
                if (piVar37 != (int *)0x0) {
                  iVar7 = piVar37[4];
                  do {
                    piVar17 = piVar37;
                    if (piVar16[2] < iVar7) {
                      piVar23 = (int *)*piVar37;
                      piVar38 = piVar37;
                    }
                    else {
                      if (piVar16[2] <= iVar7) {
                        if (*piVar38 != 0) goto LAB_0c8a0978;
                        break;
                      }
                      piVar23 = (int *)piVar37[1];
                      piVar38 = piVar37 + 1;
                    }
                    if (piVar23 == (int *)0x0) break;
                    iVar7 = piVar23[4];
                    piVar37 = piVar23;
                  } while( true );
                }
                piVar37 = (int *)FUN_0c689664(0x14);
                iVar7 = piVar16[2];
                *piVar37 = 0;
                piVar37[1] = 0;
                piVar37[4] = iVar7;
                piVar37[2] = (int)piVar17;
                *piVar38 = (int)piVar37;
                iVar7 = **(int **)(pbVar47 + 0xc);
                if (iVar7 != 0) {
                  *(int *)(pbVar47 + 0xc) = iVar7;
                  piVar37 = (int *)*piVar38;
                }
                piVar38 = *(int **)(pbVar47 + 0x10);
                bVar52 = piVar38 == piVar37;
                if (bVar52) {
                  iVar7 = 1;
                }
                uVar20 = (undefined1)iVar7;
                if (!bVar52) {
                  uVar20 = 0;
                }
                *(undefined1 *)(piVar37 + 3) = uVar20;
                if (!bVar52) {
                  do {
                    piVar17 = (int *)piVar37[2];
                    if ((char)piVar17[3] != '\0') break;
                    piVar24 = (int *)piVar17[2];
                    piVar23 = (int *)*piVar24;
                    if (piVar17 == piVar23) {
                      piVar23 = (int *)piVar24[1];
                      if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                        if ((int *)*piVar17 != piVar37) {
                          piVar38 = (int *)piVar17[1];
                          iVar7 = *piVar38;
                          piVar17[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar17;
                            piVar24 = (int *)piVar17[2];
                          }
                          piVar38[2] = (int)piVar24;
                          piVar37 = (int *)*piVar24;
                          if (piVar17 == piVar37) {
                            *piVar24 = (int)piVar38;
                          }
                          if (piVar17 != piVar37) {
                            piVar24[1] = (int)piVar38;
                          }
                          *piVar38 = (int)piVar17;
                          piVar17[2] = (int)piVar38;
                          piVar24 = (int *)piVar38[2];
                          piVar17 = piVar38;
                        }
                        *(undefined1 *)(piVar17 + 3) = 1;
                        iVar25 = *piVar24;
                        *(undefined1 *)(piVar24 + 3) = 0;
                        iVar7 = *(int *)(iVar25 + 4);
                        *piVar24 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar24;
                        }
                        piVar37 = (int *)piVar24[2];
                        *(int **)(iVar25 + 8) = piVar37;
                        piVar38 = (int *)*piVar37;
                        if (piVar38 == piVar24) {
                          *piVar37 = iVar25;
                        }
                        if (piVar38 != piVar24) {
                          piVar37[1] = iVar25;
                        }
                        *(int **)(iVar25 + 4) = piVar24;
                        piVar24[2] = iVar25;
                        break;
                      }
                    }
                    else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                      if ((int *)*piVar17 == piVar37) {
                        iVar7 = piVar37[1];
                        *piVar17 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar17;
                          piVar24 = (int *)piVar17[2];
                        }
                        piVar37[2] = (int)piVar24;
                        piVar38 = (int *)*piVar24;
                        if (piVar17 == piVar38) {
                          *piVar24 = (int)piVar37;
                        }
                        if (piVar17 != piVar38) {
                          piVar24[1] = (int)piVar37;
                        }
                        piVar37[1] = (int)piVar17;
                        piVar17[2] = (int)piVar37;
                        piVar24 = (int *)piVar37[2];
                        piVar17 = piVar37;
                      }
                      *(undefined1 *)(piVar17 + 3) = 1;
                      piVar38 = (int *)piVar24[1];
                      *(undefined1 *)(piVar24 + 3) = 0;
                      iVar7 = *piVar38;
                      piVar24[1] = iVar7;
                      if (iVar7 != 0) {
                        *(int **)(iVar7 + 8) = piVar24;
                      }
                      puVar6 = (undefined4 *)piVar24[2];
                      piVar38[2] = (int)puVar6;
                      piVar37 = (int *)*puVar6;
                      if (piVar37 == piVar24) {
                        *puVar6 = piVar38;
                      }
                      if (piVar37 != piVar24) {
                        puVar6[1] = piVar38;
                      }
                      *piVar38 = (int)piVar24;
                      piVar24[2] = (int)piVar38;
                      *(int *)(pbVar47 + 0x14) = *(int *)(pbVar47 + 0x14) + 1;
                      goto LAB_0c8a0978;
                    }
                    *(undefined1 *)(piVar17 + 3) = 1;
                    *(bool *)(piVar24 + 3) = piVar38 == piVar24;
                    *(undefined1 *)(piVar23 + 3) = 1;
                    piVar37 = piVar24;
                  } while (piVar38 != piVar24);
                }
                *(int *)(pbVar47 + 0x14) = *(int *)(pbVar47 + 0x14) + 1;
LAB_0c8a0978:
                piVar16 = (int *)*piVar16;
                if (piVar16 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
LAB_0c8a1460:
  pppppppppppbVar29 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  pppppppppppbVar39 = pppppppppppbStack_5c;
  pppppppppppbVar40 = pppppppppppbStack_5c;
  if (pppppppppppbVar29 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar43 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar13 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar39 = pppppppppppbVar29;
          if ((int)((uint)*(byte *)(pppppppppppbVar39 + 4) << 0x1f) < 0) {
            pppppppppppbVar29 = (byte ***********)pppppppppppbVar39[5];
            pppppppppppbVar46 = (byte ***********)pppppppppppbVar39[6];
          }
          else {
            pppppppppppbVar29 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar39 + 4) >> 1);
            pppppppppppbVar46 = (byte ***********)((int)pppppppppppbVar39 + 0x11);
          }
          pppppppppppbVar30 = pppppppppppbVar43;
          if (pppppppppppbVar29 <= pppppppppppbVar43) {
            pppppppppppbVar30 = pppppppppppbVar29;
          }
          iVar7 = FUN_0c130b48(pbVar13,pppppppppppbVar46,pppppppppppbVar30);
          if (iVar7 == 0) break;
          if (iVar7 < 0) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar7 = FUN_0c130b48(pppppppppppbVar46,pbVar13,pppppppppppbVar30);
          if (iVar7 == 0) {
            if (pppppppppppbVar43 <= pppppppppppbVar29) goto LAB_0c8a144e;
            pppppppppppbVar29 = (byte ***********)pppppppppppbVar39[1];
          }
          else {
            if (-1 < iVar7) goto LAB_0c8a144e;
            pppppppppppbVar29 = (byte ***********)pppppppppppbVar39[1];
          }
          if (pppppppppppbVar29 == (byte ***********)0x0) goto LAB_0c8a1528;
          pppppppppppbVar40 = pppppppppppbVar39 + 1;
        }
        if (pppppppppppbVar29 <= pppppppppppbVar43) goto LAB_0c8a14f6;
LAB_0c8a1514:
        pppppppppppbVar29 = (byte ***********)*pppppppppppbVar39;
        pppppppppppbVar40 = pppppppppppbVar39;
      } while ((byte ***********)*pppppppppppbVar39 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar43 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar54 = pppppppppppbStack_54[4];
LAB_0c8a1480:
      do {
        pppppppppppbVar39 = pppppppppppbVar29;
        if ((int)((uint)*(byte *)(pppppppppppbVar39 + 4) << 0x1f) < 0) {
          pppppppppppbVar29 = (byte ***********)pppppppppppbVar39[5];
          pppppppppppbVar30 = (byte ***********)pppppppppppbVar39[6];
        }
        else {
          pppppppppppbVar29 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar39 + 4) >> 1);
          pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar39 + 0x11);
        }
        pppppppppppbVar46 = pppppppppppbVar29;
        if (pppppppppppbVar43 <= pppppppppppbVar29) {
          pppppppppppbVar46 = pppppppppppbVar43;
        }
        iVar7 = FUN_0c130b48(ppppppppppbVar54,pppppppppppbVar30,pppppppppppbVar46);
        if (iVar7 == 0) {
          if (pppppppppppbVar29 <= pppppppppppbVar43) {
LAB_0c8a143c:
            iVar7 = FUN_0c130b48(pppppppppppbVar30,ppppppppppbVar54,pppppppppppbVar46);
            if (iVar7 == 0) {
              if (pppppppppppbVar43 <= pppppppppppbVar29) goto LAB_0c8a144e;
            }
            else if (-1 < iVar7) goto LAB_0c8a144e;
            if ((byte ***********)pppppppppppbVar39[1] == (byte ***********)0x0) goto LAB_0c8a1528;
            pppppppppppbVar29 = (byte ***********)pppppppppppbVar39[1];
            pppppppppppbVar40 = pppppppppppbVar39 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar7) goto LAB_0c8a143c;
        pppppppppppbVar29 = (byte ***********)*pppppppppppbVar39;
        pppppppppppbVar40 = pppppppppppbVar39;
      } while ((byte ***********)*pppppppppppbVar39 != (byte ***********)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*pppppppppppbVar40 != (byte **********)0x0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  pppppppppppbVar40 = pppppppppppbVar39 + 1;
LAB_0c8a152e:
  param_3 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar29 = (byte ***********)pppppppppppbStack_60[1];
    ppppppppppbVar54 = pppppppppppbStack_60[2];
    uVar59 = CONCAT44(pppppppppppbStack_58,ppppppppppbVar54);
    if (pppppppppppbVar29 < (byte ***********)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppppppbVar29 << 1);
      ppppppppppbVar19 = (byte **********)((int)param_3 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar29) goto LAB_0c8a1c0e;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar29 + 4) & 0xfffffff0);
      ppppppppppbVar19 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      param_3[6] = ppppppppppbVar19;
      param_3[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      param_3[5] = (byte **********)pppppppppppbVar29;
    }
    func_0x0c4c7d80(ppppppppppbVar19,ppppppppppbVar54,(byte *)((int)pppppppppppbVar29 + 1));
  }
  else {
    ppppppppppbVar54 = pppppppppppbStack_60[1];
    ppppppppppbVar19 = pppppppppppbStack_60[2];
    param_3[4] = *pppppppppppbStack_60;
    param_3[5] = ppppppppppbVar54;
    param_3[6] = ppppppppppbVar19;
  }
  *param_3 = (byte **********)0x0;
  param_3[1] = (byte **********)0x0;
  param_3[2] = (byte **********)pppppppppppbVar39;
  *pppppppppppbVar40 = (byte **********)param_3;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    param_3 = (byte ***********)*pppppppppppbVar40;
  }
  pppppppppppbVar39 = (byte ***********)pppppppppppbStack_58[4];
  bVar52 = pppppppppppbVar39 == param_3;
  pppppppppppbVar40 = pppppppppppbStack_58;
  if (bVar52) {
    pppppppppppbVar40 = (byte ***********)0x1;
  }
  bVar21 = (byte)pppppppppppbVar40;
  if (!bVar52) {
    bVar21 = 0;
  }
  *(byte *)(param_3 + 3) = bVar21;
  if (!bVar52) {
    do {
      pppppppppppbVar40 = (byte ***********)param_3[2];
      if (*(byte *)(pppppppppppbVar40 + 3) != 0) break;
      pppppppppppbVar43 = (byte ***********)pppppppppppbVar40[2];
      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar43;
      if (pppppppppppbVar40 == pppppppppppbVar29) {
        pppppppppppbVar29 = (byte ***********)pppppppppppbVar43[1];
        if ((pppppppppppbVar29 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar29 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar40 != param_3) {
            pppppppppppbVar39 = (byte ***********)pppppppppppbVar40[1];
            ppppppppppbVar54 = *pppppppppppbVar39;
            pppppppppppbVar40[1] = ppppppppppbVar54;
            if (ppppppppppbVar54 != (byte **********)0x0) {
              ppppppppppbVar54[2] = (byte *********)pppppppppppbVar40;
              pppppppppppbVar43 = (byte ***********)pppppppppppbVar40[2];
            }
            pppppppppppbVar39[2] = (byte **********)pppppppppppbVar43;
            pppppppppppbVar29 = (byte ***********)*pppppppppppbVar43;
            if (pppppppppppbVar40 == pppppppppppbVar29) {
              *pppppppppppbVar43 = (byte **********)pppppppppppbVar39;
            }
            if (pppppppppppbVar40 != pppppppppppbVar29) {
              pppppppppppbVar43[1] = (byte **********)pppppppppppbVar39;
            }
            *pppppppppppbVar39 = (byte **********)pppppppppppbVar40;
            pppppppppppbVar40[2] = (byte **********)pppppppppppbVar39;
            pppppppppppbVar43 = (byte ***********)pppppppppppbVar39[2];
            pppppppppppbVar40 = pppppppppppbVar39;
          }
          *(byte *)(pppppppppppbVar40 + 3) = 1;
          ppppppppppbVar19 = *pppppppppppbVar43;
          *(byte *)(pppppppppppbVar43 + 3) = 0;
          ppppppppppbVar54 = (byte **********)ppppppppppbVar19[1];
          *pppppppppppbVar43 = ppppppppppbVar54;
          if (ppppppppppbVar54 != (byte **********)0x0) {
            ppppppppppbVar54[2] = (byte *********)pppppppppppbVar43;
          }
          ppppppppppbVar54 = pppppppppppbVar43[2];
          ppppppppppbVar19[2] = (byte *********)ppppppppppbVar54;
          pppppppppppbVar40 = (byte ***********)*ppppppppppbVar54;
          if (pppppppppppbVar40 == pppppppppppbVar43) {
            *ppppppppppbVar54 = (byte *********)ppppppppppbVar19;
          }
          if (pppppppppppbVar40 != pppppppppppbVar43) {
            ppppppppppbVar54[1] = (byte *********)ppppppppppbVar19;
          }
          ppppppppppbVar19[1] = (byte *********)pppppppppppbVar43;
          pppppppppppbVar43[2] = ppppppppppbVar19;
          break;
        }
      }
      else if ((pppppppppppbVar29 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar29 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar40 == param_3) {
          ppppppppppbVar54 = param_3[1];
          *pppppppppppbVar40 = ppppppppppbVar54;
          if (ppppppppppbVar54 != (byte **********)0x0) {
            ppppppppppbVar54[2] = (byte *********)pppppppppppbVar40;
            pppppppppppbVar43 = (byte ***********)pppppppppppbVar40[2];
          }
          param_3[2] = (byte **********)pppppppppppbVar43;
          pppppppppppbVar39 = (byte ***********)*pppppppppppbVar43;
          if (pppppppppppbVar40 == pppppppppppbVar39) {
            *pppppppppppbVar43 = (byte **********)param_3;
          }
          if (pppppppppppbVar40 != pppppppppppbVar39) {
            pppppppppppbVar43[1] = (byte **********)param_3;
          }
          param_3[1] = (byte **********)pppppppppppbVar40;
          pppppppppppbVar40[2] = (byte **********)param_3;
          pppppppppppbVar43 = (byte ***********)param_3[2];
          pppppppppppbVar40 = param_3;
        }
        *(byte *)(pppppppppppbVar40 + 3) = 1;
        ppppppppppbVar19 = pppppppppppbVar43[1];
        *(byte *)(pppppppppppbVar43 + 3) = 0;
        ppppppppppbVar54 = (byte **********)*ppppppppppbVar19;
        pppppppppppbVar43[1] = ppppppppppbVar54;
        if (ppppppppppbVar54 != (byte **********)0x0) {
          ppppppppppbVar54[2] = (byte *********)pppppppppppbVar43;
        }
        ppppppppppbVar54 = pppppppppppbVar43[2];
        ppppppppppbVar19[2] = (byte *********)ppppppppppbVar54;
        pppppppppppbVar40 = (byte ***********)*ppppppppppbVar54;
        if (pppppppppppbVar40 == pppppppppppbVar43) {
          *ppppppppppbVar54 = (byte *********)ppppppppppbVar19;
        }
        if (pppppppppppbVar40 != pppppppppppbVar43) {
          ppppppppppbVar54[1] = (byte *********)ppppppppppbVar19;
        }
        *ppppppppppbVar19 = (byte *********)pppppppppppbVar43;
        pppppppppppbVar43[2] = ppppppppppbVar19;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c8a1454;
      }
      *(byte *)(pppppppppppbVar40 + 3) = 1;
      *(bool *)(pppppppppppbVar43 + 3) = pppppppppppbVar39 == pppppppppppbVar43;
      *(byte *)(pppppppppppbVar29 + 3) = 1;
      param_3 = pppppppppppbVar43;
    } while (pppppppppppbVar39 != pppppppppppbVar43);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c8a1454:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *pppppppppppbVar30 = *pppppppppppbVar58;
  *pppppppppppbVar58 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar32];
  *pppppppbRam2013d250[(int)pppppppppppbVar32] = (byte *********)pppppppppppbVar58;
  pppppppppppbVar58 = (byte ***********)*pppppppppppbVar30;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *pppppppppppbVar30 = *pppppppppppbVar29;
  *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar58];
  *pppppppbRam2013d250[(int)pppppppppppbVar58] = (byte *********)pppppppppppbVar29;
  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar30;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *pppppppppppbVar40 = *pppppppppppbVar29;
  *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar32];
  *pppppppbRam2013d250[(int)pppppppppppbVar32] = (byte *********)pppppppppppbVar29;
  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar40;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *pppppppppppbVar46 = *pppppppppppbVar58;
  *pppppppppppbVar58 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar32];
  *pppppppbRam2013d23c[(int)pppppppppppbVar32] = (byte *********)pppppppppppbVar58;
  pppppppppppbVar43 = (byte ***********)*pppppppppppbVar46;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *pppppppppppbVar46 = *pppppppppppbVar32;
  *pppppppppppbVar32 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar34];
  *pppppppbRam2013d23c[(int)pppppppppppbVar34] = (byte *********)pppppppppppbVar32;
  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar46;
  goto joined_r0x0c8a2048;
}


