// FUN_0c8a0a54 @ 0xc8a0a54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffea4 : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a0a54(undefined4 param_1,undefined4 param_2,byte ***********param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [4];
  undefined *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  byte **********ppppppppppbVar7;
  undefined *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *********pppppppppbVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  byte *******pppppppbVar16;
  byte **********ppppppppppbVar17;
  undefined1 uVar18;
  byte bVar19;
  byte ***********pppppppppppbVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  byte *******pppppppbVar26;
  byte ********ppppppppbVar27;
  byte ***********pppppppppppbVar28;
  byte ***********pppppppppppbVar29;
  byte ********ppppppppbVar30;
  byte ***********pppppppppppbVar31;
  byte ***********pppppppppppbVar32;
  byte ***********pppppppppppbVar33;
  byte *********pppppppppbVar34;
  uint uVar35;
  int *piVar36;
  int *piVar37;
  uint unaff_r4;
  byte ***********pppppppppppbVar38;
  int *unaff_r5;
  int *unaff_r6;
  uint uVar39;
  int *unaff_r7;
  undefined1 *puVar40;
  uint unaff_r8;
  byte *******pppppppbVar41;
  byte ***********pppppppppppbVar42;
  byte ***********pppppppppppbVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte ********ppppppppbVar49;
  byte ***********pppppppppppbVar50;
  byte *********pppppppppbVar51;
  bool bVar52;
  bool in_ZR;
  bool in_CY;
  char cVar53;
  float fVar54;
  byte **********ppppppppppbVar55;
  float fVar56;
  float fVar57;
  uint uVar58;
  byte ***********pppppppppppbVar59;
  undefined8 uVar60;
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
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  if (in_CY && !in_ZR) {
    if (unaff_r8 < 0xfffffff0) {
      uVar39 = unaff_r8 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar39);
      unaff_r7[10] = uVar39 | 1;
      unaff_r7[0xb] = unaff_r8;
      unaff_r7[0xc] = iVar6;
      uVar39 = unaff_r7[7];
      goto LAB_0c8a0400;
    }
LAB_0c8a0f24:
    uVar60 = heapcheck();
    pbVar47 = (byte *)uVar60;
    bVar19 = *pbVar47;
    pppppppppppbVar43 = (byte ***********)(bVar19 & 1);
    if ((bVar19 & 1) == 0) {
      pppppppbVar41 = (byte *******)(uint)(bVar19 >> 1);
      pbVar47 = pbVar47 + 1;
    }
    else {
      pppppppbVar41 = *(byte ********)(pbVar47 + 4);
      pbVar47 = *(byte **)(pbVar47 + 8);
    }
    pppppppbVar16 = pppppppbVar41;
    pppppppbVar26 = pppppppbVar41;
    pbVar48 = pbVar47;
    if ((byte *******)0x3 < pppppppbVar41) {
      do {
        pbVar9 = pbVar48 + 4;
        pppppppbVar16 =
             (byte *******)
             ((int)pppppppbVar16 * 0x5bd1e995 ^
             (*(int *)pbVar48 * 0x5bd1e995 ^ (uint)(*(int *)pbVar48 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995);
        pbVar48 = pbVar9;
      } while (pbVar9 != pbVar47 + ((uint)(pppppppbVar41 + -1) & 0xfffffffc) + 4);
      pppppppbVar26 = (byte *******)((uint)pppppppbVar41 & 3);
      pbVar48 = pbVar47 + ((uint)(pppppppbVar41 + -1) & 0xfffffffc) + 4;
    }
    if (pppppppbVar26 == (byte *******)0x2) {
LAB_0c8a104a:
      pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar48[1] << 8);
LAB_0c8a1050:
      pppppppppppbVar20 = (byte ***********)param_3[1];
      pppppppbVar16 = (byte *******)(((uint)*pbVar48 ^ (uint)pppppppbVar16) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar26 == (byte *******)0x3) {
        pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar48[2] << 0x10);
        goto LAB_0c8a104a;
      }
      if (pppppppbVar26 == (byte *******)0x1) goto LAB_0c8a1050;
      pppppppppppbVar20 = (byte ***********)param_3[1];
    }
    uStack_24 = unaff_r4;
    piStack_20 = unaff_r5;
    piStack_1c = unaff_r6;
    if (pppppppppppbVar20 != (byte ***********)0x0) {
      uVar39 = ((uint)pppppppbVar16 ^ (uint)pppppppbVar16 >> 0xd) * 0x5bd1e995;
      pbVar48 = (byte *)((int)pppppppppppbVar20 + -1);
      pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar20 & (uint)pbVar48);
      pppppppppppbVar38 = (byte ***********)(uVar39 ^ uVar39 >> 0xf);
      if (pppppppppppbStack_54 == (byte ***********)0x0) {
        pppppppppppbVar29 = (byte ***********)((uint)pppppppppppbVar38 & (uint)pbVar48);
      }
      else {
        pppppppppppbVar29 = pppppppppppbVar38;
        if (pppppppppppbVar20 <= pppppppppppbVar38) {
          pppppppppppbVar29 =
               (byte ***********)
               ((int)pppppppppppbVar38 -
               (int)pppppppppppbVar20 * ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar20));
        }
      }
      if ((*param_3)[(int)pppppppppppbVar29] != (byte *********)0x0) {
        for (ppppppppbVar27 = *(*param_3)[(int)pppppppppppbVar29];
            ppppppppbVar27 != (byte ********)0x0; ppppppppbVar27 = (byte ********)*ppppppppbVar27) {
          pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar60 >> 0x20);
          pppppppppppbStack_60 = (byte ***********)uVar60;
          pppppppppppbVar28 = (byte ***********)ppppppppbVar27[1];
          pppppppppppbStack_5c = pppppppppppbVar43;
          pppppppppppbStack_64 = param_3;
          if (pppppppppppbVar38 == pppppppppppbVar28) {
LAB_0c8a100c:
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            ppppppppbVar49 = ppppppppbVar27 + 2;
            if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c8a1018;
LAB_0c8a1370:
            if (pppppppbVar41 == (byte *******)(uVar39 >> 1)) {
              if (pppppppbVar41 != (byte *******)0x0) {
                pbVar9 = pbVar47 + -1;
                ppppppppbVar30 = ppppppppbVar49;
                while( true ) {
                  ppppppppbVar30 = (byte ********)((int)ppppppppbVar30 + 1);
                  pbVar9 = pbVar9 + 1;
                  if (*(byte *)ppppppppbVar30 != *pbVar9) break;
                  if ((byte *)((int)ppppppppbVar49 + ((uVar39 >> 1) - (int)ppppppppbVar30)) ==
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
                if (pppppppppppbVar20 <= pppppppppppbVar28) {
                  pppppppppppbVar28 =
                       (byte ***********)
                       ((int)pppppppppppbVar28 -
                       (int)pppppppppppbVar20 * ((uint)pppppppppppbVar28 / (uint)pppppppppppbVar20))
                  ;
                }
                if ((pppppppppppbVar29 != pppppppppppbVar28) ||
                   (ppppppppbVar27 = (byte ********)*ppppppppbVar27,
                   ppppppppbVar27 == (byte ********)0x0)) goto LAB_0c8a1060;
                pppppppppppbVar28 = (byte ***********)ppppppppbVar27[1];
              } while (pppppppppppbVar38 != pppppppppppbVar28);
              goto LAB_0c8a100c;
            }
            do {
              if ((pppppppppppbVar29 != (byte ***********)((uint)pbVar48 & (uint)pppppppppppbVar28))
                 || (ppppppppbVar27 = (byte ********)*ppppppppbVar27,
                    ppppppppbVar27 == (byte ********)0x0)) goto LAB_0c8a1060;
              pppppppppppbVar28 = (byte ***********)ppppppppbVar27[1];
            } while (pppppppppppbVar38 != pppppppppppbVar28);
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            ppppppppbVar49 = ppppppppbVar27 + 2;
            if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c8a1370;
LAB_0c8a1018:
            if (ppppppppbVar49[1] == pppppppbVar41) {
              iVar6 = FUN_0c130b48(ppppppppbVar49[2],pbVar47,pppppppbVar41);
              uVar60 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
              if (iVar6 == 0) {
LAB_0c8a139e:
                pppppppppppbStack_60 = (byte ***********)uVar60;
                param_3 = pppppppppppbStack_64;
                if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c8a13ac;
                goto LAB_0c8a1268;
              }
            }
          }
LAB_0c8a1032:
          pppppppppppbStack_60 = (byte ***********)uVar60;
          pppppppppppbVar43 = pppppppppppbStack_5c;
          param_3 = pppppppppppbStack_64;
        }
      }
    }
LAB_0c8a1060:
    pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar60 >> 0x20);
    pbVar47 = (byte *)uVar60;
    pppppppppppbVar38 = (byte ***********)&pppppppppppbStack_48;
    pppppppppppbStack_48 = (byte ***********)0x0;
    ppppppppppbStack_44 = (byte **********)0x0;
    pppppppppppbStack_4c = pppppppppppbVar38;
    if (pppppppppppbVar43 != (byte ***********)0x0) {
      pppppppppppbVar28 = *(byte ************)(pbVar47 + 4);
      pppppppppppbVar29 = *(byte ************)(pbVar47 + 8);
      if (pppppppppppbVar28 < (byte ***********)0xb) {
        auStack_40[0] = (char)((int)pppppppppppbVar28 << 1);
        pppppppppppbVar20 = (byte ***********)(auStack_40 + 1);
LAB_0c8a1762:
        pppppppppppbVar42 = pppppppppppbStack_4c;
        func_0x0c4c7d80(pppppppppppbVar20,pppppppppppbVar29,(byte *)((int)pppppppppppbVar28 + 1));
        goto LAB_0c8a1082;
      }
      if (pppppppppppbVar28 < (byte ***********)0xfffffff0) {
        pppppppppppbVar20 =
             (byte ***********)FUN_0c689664((uint)(pppppppppppbVar28 + 4) & 0xfffffff0);
        auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar28 + 4) & 0xfffffff0 | 1);
        pppppppppppbStack_3c = pppppppppppbVar28;
        pppppppppppbStack_38 = pppppppppppbVar20;
        goto LAB_0c8a1762;
      }
LAB_0c8a1c0e:
      pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar60 >> 0x20);
      uVar5 = 0xc8a1c13;
      heapcheck();
      pppppppppppbVar42 = pppppppbRam2013d254;
      uStack_6c = uVar5;
      uStack_70 = (int)uVar60;
      pppppppppppbStack_74 = pppppppppppbVar43;
      pppppppppppbStack_78 = pppppppppppbVar29;
      pppppppppppbStack_7c = pppppppppppbVar28;
      puStack_80 = (undefined1 *)&pppppppppppbStack_68;
      pppppppppppbStack_84 = pppppppppppbVar20;
      pppppppppppbStack_88 = param_3;
      pppppppppppbStack_8c = pppppppppppbVar38;
      puVar40 = auStack_138;
      pppppppppppbVar43 = (byte ***********)0x0;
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
          pppppppbRam2013d250[(int)pppppppppppbVar43] = (byte **********)0x0;
          pppppppppppbVar20 = pppppppbRam2013d258;
          pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar43 + 1);
        } while (pppppppppppbVar42 != pppppppppppbVar43);
        pppppppbRam2013d258 = (byte ***********)0x0;
        uRam2013d25c = 0;
        if (pppppppppppbVar20 != (byte ***********)0x0) {
          pppppppppppbVar43 = &ppppppppppbStack_c8;
          do {
            pppppppppppbVar28 = pppppppppppbVar20 + 2;
            pppppppppppbVar20[2] = pppppppppppbVar43[-7];
            pppppppppppbVar20[3] = pppppppppppbVar43[-6];
            pppppppppppbVar20[4] = pppppppppppbVar43[-5];
            pppppppppppbStack_124 = pppppppppppbVar43;
            FUN_0c15daf8(pppppppppppbVar20 + 5,pppppppppppbVar43 + -4);
            pppppppppppbVar29 = (byte ***********)*pppppppppppbVar28;
            *(undefined1 *)(pppppppppppbVar20 + 8) = *(undefined1 *)(pppppppppppbVar43 + -1);
            pppppppppppbVar38 = (byte ***********)*pppppppppppbVar20;
            pppppppppppbVar20[1] = (byte **********)pppppppppppbVar29;
            if (pppppppbRam2013d254 == (byte ***********)0x0) {
              fVar54 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
              pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (pppppppppppbVar28 < (byte ***********)0x2) {
                pppppppppppbVar29 = (byte ***********)FUN_0c689664(8);
                if (pppppppbRam2013d250 != (byte ***********)0x0) {
                  pppppppppppbVar28 = (byte ***********)0x2;
                  pppppppppppbVar42 = pppppppbRam2013d250;
                  pppppppbRam2013d250 = pppppppppppbVar29;
                  goto LAB_0c8a306c;
                }
                pppppppppppbVar28 = (byte ***********)0x2;
                pppppppbRam2013d250 = pppppppppppbVar29;
                *pppppppppppbVar29 = (byte **********)0x0;
                pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a3088:
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d250 + iVar6) = 0;
                  pppppppppppbVar29 = pppppppbRam2013d258;
                  iVar6 = iVar6 + 4;
                } while ((int)pppppppppppbVar28 * 4 - iVar6 != 0);
                if (pppppppbRam2013d258 != (byte ***********)0x0) {
                  pbVar47 = (byte *)((int)pppppppppppbVar28 + -1);
                  pppppppppppbVar42 = (byte ***********)pppppppbRam2013d258[1];
                  if (((uint)pbVar47 & (uint)pppppppppppbVar28) != 0) {
                    if (pppppppppppbVar28 <= pppppppppppbVar42) {
                      pppppppppppbVar42 =
                           (byte ***********)
                           ((int)pppppppppppbVar42 -
                           (int)pppppppppppbVar28 *
                           ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar28));
                    }
                    pppppppbRam2013d250[(int)pppppppppppbVar42] =
                         (byte **********)&pppppppbRam2013d258;
                    pppppppppppbVar59 = (byte ***********)*pppppppppppbVar29;
joined_r0x0c8a30c6:
                    if (pppppppppppbVar59 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar31 = (byte ***********)pppppppppppbVar59[1];
                        if (pppppppppppbVar28 <= pppppppppppbVar31) {
                          pppppppppppbVar31 =
                               (byte ***********)
                               ((int)pppppppppppbVar31 -
                               (int)pppppppppppbVar28 *
                               ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar28));
                        }
                        if (pppppppppppbVar31 != pppppppppppbVar42) {
                          if (pppppppbRam2013d250[(int)pppppppppppbVar31] != (byte **********)0x0)
                          goto code_r0x0c8a30d8;
                          pppppppbRam2013d250[(int)pppppppppppbVar31] =
                               (byte **********)pppppppppppbVar29;
                        }
                        pppppppppppbVar33 = (byte ***********)*pppppppppppbVar59;
                        pppppppppppbVar42 = pppppppppppbVar31;
                        pppppppppppbVar29 = pppppppppppbVar59;
                        pppppppppppbVar59 = pppppppppppbVar33;
                        if (pppppppppppbVar33 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a3118;
                  }
                  goto LAB_0c8a3414;
                }
              }
              else {
                if (pppppppppppbVar28 == (byte ***********)0x0) {
                  pppppppppppbVar28 = (byte ***********)0x1;
                }
                if (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) != 0)
                goto LAB_0c8a32f6;
LAB_0c8a3052:
                cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar28;
                pppppppppppbVar29 = pppppppbRam2013d254;
                if ((bool)cVar53) goto LAB_0c8a3830;
                pppppppppppbVar29 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 << 2);
                bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                pppppppppppbVar42 = pppppppbRam2013d250;
                pppppppbRam2013d250 = pppppppppppbVar29;
                if (bVar52) {
LAB_0c8a306c:
                  FUN_0c688864(pppppppppppbVar42,(int)pppppppbRam2013d254 << 2);
                }
                pppppppbRam2013d254 = pppppppppppbVar28;
                *pppppppbRam2013d250 = (byte **********)0x0;
                if (pppppppppppbVar28 != (byte ***********)0x1) goto LAB_0c8a3088;
                if (pppppppbRam2013d258 == (byte ***********)0x0) goto LAB_0c8a3118;
                pbVar47 = (byte *)0x0;
                pppppppppppbVar42 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3414:
                pppppppppppbVar29 = pppppppbRam2013d258;
                pppppppbRam2013d250[(uint)pppppppppppbVar42 & (uint)pbVar47] =
                     (byte **********)&pppppppbRam2013d258;
                uVar39 = (uint)pppppppppppbVar42 & (uint)pbVar47;
                pppppppppppbVar28 = (byte ***********)*pppppppppppbVar29;
                while (pppppppppppbVar42 = pppppppppppbVar28,
                      pppppppppppbVar42 != (byte ***********)0x0) {
                  uVar35 = (uint)pppppppppppbVar42[1] & (uint)pbVar47;
                  if (uVar35 != uVar39) {
                    if (pppppppbRam2013d250[uVar35] == (byte **********)0x0) {
                      pppppppbRam2013d250[uVar35] = (byte **********)pppppppppppbVar29;
                    }
                    else {
                      *pppppppppppbVar29 = *pppppppppppbVar42;
                      *pppppppppppbVar42 = (byte **********)*pppppppbRam2013d250[uVar35];
                      *pppppppbRam2013d250[uVar35] = (byte *********)pppppppppppbVar42;
                      uVar35 = uVar39;
                      pppppppppppbVar42 = pppppppppppbVar29;
                    }
                  }
                  uVar39 = uVar35;
                  pppppppppppbVar29 = pppppppppppbVar42;
                  pppppppppppbVar28 = (byte ***********)*pppppppppppbVar42;
                }
              }
LAB_0c8a3118:
              uVar39 = (int)pppppppbRam2013d254 - 1;
              pppppppppppbVar29 = (byte ***********)pppppppppppbVar20[1];
              pppppppppppbVar42 = (byte ***********)((uint)pppppppbRam2013d254 & uVar39);
LAB_0c8a3128:
              pppppppppppbVar31 = pppppppbRam2013d254;
              pppppppppppbVar59 = pppppppbRam2013d250;
              if (pppppppppppbVar42 == (byte ***********)0x0) goto LAB_0c8a3232;
              if (pppppppbRam2013d254 <= pppppppppppbVar29) {
                pppppppppppbVar29 =
                     (byte ***********)
                     ((int)pppppppppppbVar29 -
                     (int)pppppppbRam2013d254 *
                     ((uint)pppppppppppbVar29 / (uint)pppppppbRam2013d254));
              }
              ppppppppppbVar55 = pppppppbRam2013d250[(int)pppppppppppbVar29];
              if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
              *pppppppppppbVar20 = (byte **********)pppppppbRam2013d258;
              pppppppbRam2013d258 = pppppppppppbVar20;
              pppppppbRam2013d250[(int)pppppppppppbVar29] = (byte **********)&pppppppbRam2013d258;
              if (*pppppppppppbVar20 != (byte **********)0x0) {
                pppppppppppbVar29 = (byte ***********)(*pppppppppppbVar20)[1];
                if (pppppppppppbVar42 == (byte ***********)0x0) {
                  pppppppppppbVar29 = (byte ***********)((uint)pppppppppppbVar29 & uVar39);
                }
                else if (pppppppppppbVar31 <= pppppppppppbVar29) {
                  pppppppppppbVar29 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppppppbVar31 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar31))
                  ;
                }
                pppppppbRam2013d250[(int)pppppppppppbVar29] = (byte **********)pppppppppppbVar20;
              }
            }
            else {
              uVar39 = (int)pppppppbRam2013d254 - 1;
              pppppppppppbVar42 = (byte ***********)((uint)pppppppbRam2013d254 & uVar39);
              if (pppppppppppbVar42 == (byte ***********)0x0) {
                pppppppppppbStack_128 = (byte ***********)((uint)pppppppppppbVar29 & uVar39);
LAB_0c8a1d16:
                ppppppppppbVar55 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
                if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
                pppppppppbVar12 = *ppppppppppbVar55;
                if (pppppppppbVar12 == (byte *********)0x0) goto LAB_0c8a3294;
                if (pppppppppppbVar42 == (byte ***********)0x0) {
                  do {
                    while (pppppppppppbVar59 = pppppppppppbStack_128,
                          pppppppppppbVar29 != (byte ***********)pppppppppbVar12[1]) {
                      if ((pppppppppppbStack_128 !=
                           (byte ***********)(uVar39 & (uint)pppppppppbVar12[1])) ||
                         (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                         pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c8a3162;
                    }
                    if ((byte **********)pppppppppbVar12[2] == *pppppppppppbVar28)
                    goto LAB_0c8a1d86;
                    pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                  } while (pppppppppbVar12 != (byte *********)0x0);
                }
                else {
                  do {
                    pppppppppppbVar31 = (byte ***********)pppppppppbVar12[1];
                    pppppppppppbVar59 = pppppppppppbVar42;
                    if (pppppppppppbVar29 == pppppppppppbVar31) {
                      if (*pppppppppppbVar28 == (byte **********)pppppppppbVar12[2])
                      goto LAB_0c8a1d86;
                    }
                    else {
                      if (pppppppbRam2013d254 <= pppppppppppbVar31) {
                        pppppppppppbVar31 =
                             (byte ***********)
                             ((int)pppppppppppbVar31 -
                             (int)pppppppbRam2013d254 *
                             ((uint)pppppppppppbVar31 / (uint)pppppppbRam2013d254));
                      }
                      if (pppppppppppbStack_128 != pppppppppppbVar31) break;
                    }
                    pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                  } while (pppppppppbVar12 != (byte *********)0x0);
                }
LAB_0c8a3162:
                pppppppppppbStack_128 = pppppppppppbVar59;
                fVar56 = (float)(uRam2013d25c + 1);
                fVar54 = (float)pppppppbRam2013d254 * fRam2013d260;
                if (fVar56 != fVar54 && fVar56 < fVar54 == (NAN(fVar56) || NAN(fVar54)))
                goto LAB_0c8a318c;
                pppppppppppbVar42 = (byte ***********)((uint)pppppppbRam2013d254 & uVar39);
                goto LAB_0c8a3128;
              }
              pppppppppppbStack_128 = pppppppppppbVar29;
              if (pppppppppppbVar29 < pppppppbRam2013d254) goto LAB_0c8a1d16;
              pppppppppppbStack_128 =
                   (byte ***********)
                   ((int)pppppppppppbVar29 -
                   (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar29 / (uint)pppppppbRam2013d254))
              ;
              ppppppppppbVar55 = pppppppbRam2013d250[(int)pppppppppppbStack_128];
              if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
              fVar56 = (float)(uRam2013d25c + 1);
              fVar54 = (float)pppppppbRam2013d254 * fRam2013d260;
              if (fVar56 == fVar54 || fVar56 < fVar54 != (NAN(fVar56) || NAN(fVar54)))
              goto LAB_0c8a3128;
LAB_0c8a318c:
              pppppppppppbVar29 = (byte ***********)((int)pppppppbRam2013d254 * 2);
              if (pppppppbRam2013d254 < (byte ***********)0x3) {
                fVar54 = (float)FPRoundInt(fVar56 / fRam2013d260,0x20,1,0);
                pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
                if (pppppppppppbVar28 < (byte ***********)((int)pppppppppppbVar29 + 1)) {
                  pppppppppppbVar28 = (byte ***********)((int)pppppppppppbVar29 + 1);
                }
                if (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) == 0)
                goto LAB_0c8a3052;
LAB_0c8a32f6:
                pppppppppppbVar28 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar28);
LAB_0c8a31c0:
                if (pppppppbRam2013d254 < pppppppppppbVar28) goto LAB_0c8a3052;
                if (pppppppppppbVar28 < pppppppbRam2013d254) goto LAB_0c8a31c8;
                goto LAB_0c8a3118;
              }
              fVar54 = (float)FPRoundInt(fVar56 / fRam2013d260,0x20,1,0);
              pppppppppppbVar59 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (pppppppppppbVar42 != (byte ***********)0x0) {
                pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar29 + 1);
              }
              pppppppppppbVar28 = pppppppppppbVar29;
              if (pppppppppppbVar29 < pppppppppppbVar59) {
                pppppppppppbVar28 = pppppppppppbVar59;
              }
              if (pppppppppppbVar28 != (byte ***********)0x1) {
                if (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) != 0)
                goto LAB_0c8a32f6;
                goto LAB_0c8a31c0;
              }
              pppppppppppbVar28 = (byte ***********)0x2;
LAB_0c8a31c8:
              pppppppppppbVar29 = pppppppbRam2013d254;
              fVar54 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              pppppppppppbVar42 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (((byte ***********)0x2 < pppppppbRam2013d254) &&
                 (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0)) {
                if ((byte ***********)0x1 < pppppppppppbVar42) {
                  pppppppppppbVar42 =
                       (byte ***********)
                       (1 << (0x20U - LZCOUNT((int)pppppppppppbVar42 + -1) & 0xff));
                  if (pppppppppppbVar28 < pppppppppppbVar42) goto LAB_0c8a333e;
                  goto LAB_0c8a3344;
                }
                if (pppppppppppbVar42 <= pppppppppppbVar28) goto LAB_0c8a31fe;
                pppppppppppbVar28 = (byte ***********)0x1;
LAB_0c8a334c:
                pppppppppppbVar42 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 * 4);
                pppppppppppbVar29 = pppppppbRam2013d250;
                bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                pppppppbRam2013d250 = pppppppppppbVar42;
                if (bVar52) {
                  FUN_0c688864(pppppppppppbVar29,(int)pppppppbRam2013d254 << 2);
                }
                uVar39 = 0;
                pppppppbRam2013d254 = pppppppppppbVar28;
                *pppppppbRam2013d250 = (byte **********)0x0;
                if (pppppppppppbVar28 == (byte ***********)0x1) {
                  if (pppppppbRam2013d258 != (byte ***********)0x0) {
                    pppppppppppbVar29 = (byte ***********)pppppppbRam2013d258[1];
LAB_0c8a3758:
                    pppppppppppbVar28 = pppppppbRam2013d258;
                    pppppppbRam2013d250[(uint)pppppppppppbVar29 & uVar39] =
                         (byte **********)&pppppppbRam2013d258;
                    uVar35 = (uint)pppppppppppbVar29 & uVar39;
                    pppppppppppbVar29 = (byte ***********)*pppppppppppbVar28;
                    while (pppppppppppbVar42 = pppppppppppbVar29,
                          pppppppppppbVar42 != (byte ***********)0x0) {
                      uVar58 = (uint)pppppppppppbVar42[1] & uVar39;
                      if (uVar58 != uVar35) {
                        if (pppppppbRam2013d250[uVar58] == (byte **********)0x0) {
                          pppppppbRam2013d250[uVar58] = (byte **********)pppppppppppbVar28;
                        }
                        else {
                          *pppppppppppbVar28 = *pppppppppppbVar42;
                          *pppppppppppbVar42 = (byte **********)*pppppppbRam2013d250[uVar58];
                          *pppppppbRam2013d250[uVar58] = (byte *********)pppppppppppbVar42;
                          uVar58 = uVar35;
                          pppppppppppbVar42 = pppppppppppbVar28;
                        }
                      }
                      uVar35 = uVar58;
                      pppppppppppbVar28 = pppppppppppbVar42;
                      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar42;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d250 + iVar6) = 0;
                    pppppppppppbVar42 = pppppppbRam2013d258;
                    iVar6 = iVar6 + 4;
                  } while ((int)pppppppppppbVar28 * 4 != iVar6);
                  if (pppppppbRam2013d258 != (byte ***********)0x0) {
                    uVar39 = (int)pppppppppppbVar28 - 1;
                    pppppppppppbVar29 = (byte ***********)pppppppbRam2013d258[1];
                    if ((uVar39 & (uint)pppppppppppbVar28) == 0) goto LAB_0c8a3758;
                    if (pppppppppppbVar28 <= pppppppppppbVar29) {
                      pppppppppppbVar29 =
                           (byte ***********)
                           ((int)pppppppppppbVar29 -
                           (int)pppppppppppbVar28 *
                           ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar28));
                    }
                    pppppppbRam2013d250[(int)pppppppppppbVar29] =
                         (byte **********)&pppppppbRam2013d258;
LAB_0c8a33ba:
                    pppppppppppbVar31 = pppppppppppbVar42;
                    pppppppppppbVar59 = pppppppppppbVar29;
                    pppppppppppbVar42 = (byte ***********)*pppppppppppbVar31;
                    if (pppppppppppbVar42 != (byte ***********)0x0) {
                      while( true ) {
                        pppppppppppbVar29 = (byte ***********)pppppppppppbVar42[1];
                        if (pppppppppppbVar28 <= pppppppppppbVar29) {
                          pppppppppppbVar29 =
                               (byte ***********)
                               ((int)pppppppppppbVar29 -
                               (int)pppppppppppbVar28 *
                               ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar28));
                        }
                        if (pppppppppppbVar29 == pppppppppppbVar59) goto LAB_0c8a33ba;
                        if (pppppppbRam2013d250[(int)pppppppppppbVar29] == (byte **********)0x0)
                        break;
                        *pppppppppppbVar31 = *pppppppppppbVar42;
                        *pppppppppppbVar42 =
                             (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar29];
                        *pppppppbRam2013d250[(int)pppppppppppbVar29] =
                             (byte *********)pppppppppppbVar42;
                        pppppppppppbVar42 = (byte ***********)*pppppppppppbVar31;
                        if (pppppppppppbVar42 == (byte ***********)0x0) goto LAB_0c8a3118;
                      }
                      pppppppbRam2013d250[(int)pppppppppppbVar29] =
                           (byte **********)pppppppppppbVar31;
                      goto LAB_0c8a33ba;
                    }
                  }
                }
                goto LAB_0c8a3118;
              }
              pppppppppppbVar42 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar42);
              if (pppppppppppbVar28 < pppppppppppbVar42) {
LAB_0c8a333e:
                pppppppppppbVar28 = pppppppppppbVar42;
                if (pppppppppppbVar29 <= pppppppppppbVar42) goto LAB_0c8a3118;
LAB_0c8a3344:
                cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar28;
                if (!(bool)cVar53) goto LAB_0c8a334c;
                goto LAB_0c8a3830;
              }
LAB_0c8a31fe:
              pppppppppppbVar42 = pppppppbRam2013d250;
              if (pppppppppppbVar28 != (byte ***********)0x0) goto LAB_0c8a3344;
              if (pppppppbRam2013d250 == (byte ***********)0x0) {
                pppppppppppbVar59 = (byte ***********)0x0;
                pppppppbRam2013d250 = pppppppppppbVar28;
              }
              else {
                pppppppbRam2013d250 = pppppppppppbVar28;
                FUN_0c688864(pppppppppppbVar42,(int)pppppppbRam2013d254 << 2);
                pppppppppppbVar59 = pppppppbRam2013d250;
              }
              uVar39 = 0xffffffff;
              pppppppppppbVar29 = (byte ***********)pppppppppppbVar20[1];
              pppppppppppbVar31 = (byte ***********)0x0;
              pppppppbRam2013d254 = pppppppppppbVar28;
LAB_0c8a3232:
              pppppppppppbVar29 = (byte ***********)((uint)pppppppppppbVar29 & uVar39);
              ppppppppppbVar55 = pppppppppppbVar59[(int)pppppppppppbVar29];
              pppppppppppbVar42 = (byte ***********)0x0;
              if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
              *pppppppppppbVar20 = (byte **********)*ppppppppppbVar55;
              *ppppppppppbVar55 = (byte *********)pppppppppppbVar20;
            }
            uRam2013d25c = uRam2013d25c + 1;
            pppppppppppbVar59 = pppppppppppbStack_128;
LAB_0c8a1d86:
            pppppppppppbStack_128 = pppppppppppbVar59;
            if (pppppppppppbVar38 == (byte ***********)0x0) goto LAB_0c8a1dd2;
            pppppppppppbVar43 = pppppppppppbVar43 + 7;
            pppppppppppbVar20 = pppppppppppbVar38;
          } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar43);
          bVar19 = *(byte *)(pppppppppppbVar38 + 5);
          pppppppppppbVar43 = (byte ***********)*pppppppppppbVar38;
          while( true ) {
            if ((int)((uint)bVar19 << 0x1f) < 0) {
              FUN_0c688864(pppppppppppbVar38[7],(uint)pppppppppppbVar38[5] & 0xfffffffe);
              FUN_0c688864(pppppppppppbVar38,0x24);
            }
            else {
              FUN_0c688864(pppppppppppbVar38,0x24);
            }
            if (pppppppppppbVar43 == (byte ***********)0x0) break;
            bVar19 = *(byte *)(pppppppppppbVar43 + 5);
            pppppppppppbVar38 = pppppppppppbVar43;
            pppppppppppbVar43 = (byte ***********)*pppppppppppbVar43;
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
          pppppppppppbVar43 = pppppppbRam2013d240;
          pppppppppppbVar20 = (byte ***********)0x0;
          ppppppppppbStack_100 = (byte **********)CONCAT31(ppppppppppbStack_100._1_3_,2);
          uStack_10b = uRam2cb493a4;
          uStack_109 = 0;
          auStack_110._1_3_ = (undefined3)uRam2cb493a0;
          auStack_110[0] = 0xc;
          cStack_10c = (char)((uint)uRam2cb493a0 >> 0x18);
          ppppppppppbStack_104 = (byte **********)&UNK_0c95eefd;
          if (pppppppbRam2013d240 == (byte ***********)0x0) {
LAB_0c8a227a:
            pppppppppppbVar43 = pppppppbRam2013d240;
            uVar39 = 6;
            pppppppppppbVar20 = (byte ***********)(auStack_110 + 1);
            do {
              pppppppppppbVar38 = pppppppppppbVar20 + 1;
              uVar39 = uVar39 * 0x5bd1e995 ^
                       ((int)*pppppppppppbVar20 * 0x5bd1e995 ^
                       (uint)((int)*pppppppppppbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
              pppppppppppbVar20 = pppppppppppbVar38;
            } while (pppppppppppbVar38 != (byte ***********)&uStack_10b);
            uStack_10b._1_1_ = (byte)((ushort)uVar1 >> 8);
            uStack_10b._0_1_ = (byte)uVar1;
            uVar39 = ((uint)(byte)uStack_10b ^ uVar39 ^ (uint)uStack_10b._1_1_ << 8) * 0x5bd1e995;
            uVar39 = (uVar39 ^ uVar39 >> 0xd) * 0x5bd1e995;
            pppppppppppbVar29 = (byte ***********)(uVar39 ^ uVar39 >> 0xf);
            pppppppppppbVar20 = pppppppppppbStack_12c;
            uStack_10b = uVar1;
            if (pppppppbRam2013d240 == (byte ***********)0x0) {
              pppppppppppbStack_124 = pppppppbRam2013d240;
            }
            else {
              uVar39 = (int)pppppppbRam2013d240 - 1;
              pppppppppppbStack_128 = (byte ***********)((uint)pppppppbRam2013d240 & uVar39);
              if (pppppppppppbStack_128 == (byte ***********)0x0) {
                pppppppppppbVar38 = (byte ***********)((uint)pppppppppppbVar29 & uVar39);
              }
              else {
                pppppppppppbVar38 = pppppppppppbVar29;
                if (pppppppbRam2013d240 <= pppppppppppbVar29) {
                  pppppppppppbVar38 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppbRam2013d240 *
                       ((uint)pppppppppppbVar29 / (uint)pppppppbRam2013d240));
                }
              }
              pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar38 << 2);
              if (pppppppbRam2013d23c[(int)pppppppppppbVar38] != (byte **********)0x0) {
                pppppppppppbStack_12c = (byte ***********)(auStack_110 + 1);
                for (pppppppppbVar12 = *pppppppbRam2013d23c[(int)pppppppppppbVar38];
                    pppppppppbVar12 != (byte *********)0x0;
                    pppppppppbVar12 = (byte *********)*pppppppppbVar12) {
                  pppppppppppbVar28 = (byte ***********)pppppppppbVar12[1];
                  if (pppppppppppbVar29 == pppppppppppbVar28) {
LAB_0c8a234c:
                    uVar35 = (uint)*(byte *)(pppppppppbVar12 + 2);
                    pppppppppbVar51 = pppppppppbVar12 + 2;
                    if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                    if (uVar35 >> 1 == 6) {
                      pcVar13 = (char *)((int)pppppppppppbStack_12c + -1);
                      pppppppppbVar34 = pppppppppbVar51;
                      while( true ) {
                        pppppppppbVar34 = (byte *********)((int)pppppppppbVar34 + 1);
                        pcVar13 = pcVar13 + 1;
                        if (*(char *)pppppppppbVar34 != *pcVar13) break;
                        if ((int)pppppppppbVar51 + ((uVar35 >> 1) - (int)pppppppppbVar34) == 0)
                        goto LAB_0c8a23f8;
                      }
                    }
                  }
                  else {
                    pppppppppppbVar20 = pppppppppppbStack_12c;
                    if (pppppppppppbStack_128 != (byte ***********)0x0) {
                      do {
                        if (pppppppppppbVar43 <= pppppppppppbVar28) {
                          pppppppppppbVar28 =
                               (byte ***********)
                               ((int)pppppppppppbVar28 -
                               (int)pppppppppppbVar43 *
                               ((uint)pppppppppppbVar28 / (uint)pppppppppppbVar43));
                        }
                        if ((pppppppppppbVar38 != pppppppppppbVar28) ||
                           (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                           pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c8a2376;
                        pppppppppppbVar28 = (byte ***********)pppppppppbVar12[1];
                      } while (pppppppppppbVar29 != pppppppppppbVar28);
                      goto LAB_0c8a234c;
                    }
                    do {
                      if ((pppppppppppbVar38 != (byte ***********)(uVar39 & (uint)pppppppppppbVar28)
                          ) || (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                               pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c8a2376;
                      pppppppppppbVar28 = (byte ***********)pppppppppbVar12[1];
                    } while (pppppppppppbVar29 != pppppppppppbVar28);
                    uVar35 = (uint)*(byte *)(pppppppppbVar12 + 2);
                    pppppppppbVar51 = pppppppppbVar12 + 2;
                    if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                    if ((pppppppppbVar51[1] == (byte ********)0x6) &&
                       (iVar6 = FUN_0c130b48(pppppppppbVar51[2],pppppppppppbStack_12c), iVar6 == 0))
                    goto LAB_0c8a23f8;
                  }
                  pppppppppppbVar20 = pppppppppppbStack_12c;
                }
              }
            }
LAB_0c8a2376:
            pppppppppppbStack_12c = pppppppppppbVar20;
            pppppppppppbVar38 = (byte ***********)FUN_0c689664(0x1c);
            ppppppppppbVar55 = ppppppppppbStack_108;
            if (pppppppppppbVar38 + 2 != (byte ***********)0x0) {
              if ((int)auStack_110 << 0x1f < 0) {
                ppppppppppbVar17 =
                     (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
                if (ppppppppppbVar17 < (byte **********)0xb) {
                  *(char *)(pppppppppppbVar38 + 2) = cStack_10c << 1;
                  ppppppppppbVar7 = (byte **********)((int)pppppppppppbVar38 + 9);
                }
                else {
                  cVar53 = (byte **********)0xffffffee < ppppppppppbVar17;
                  if ((byte **********)0xffffffef < ppppppppppbVar17) goto LAB_0c8a3830;
                  pppppppppppbStack_128 =
                       (byte ***********)((uint)(ppppppppppbVar17 + 4) & 0xfffffff0);
                  ppppppppppbVar7 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
                  pppppppppppbVar38[4] = ppppppppppbVar7;
                  pppppppppppbVar38[2] = (byte **********)((uint)pppppppppppbStack_128 | 1);
                  pppppppppppbVar38[3] = ppppppppppbVar17;
                }
                func_0x0c4c7d80(ppppppppppbVar7,ppppppppppbVar55,(int)ppppppppppbVar17 + 1);
              }
              else {
                pppppppppppbVar38[2] = (byte **********)auStack_110;
                pppppppppppbVar38[3] =
                     (byte **********)CONCAT13(uStack_109,CONCAT21(uStack_10b,cStack_10c));
                pppppppppppbVar38[4] = ppppppppppbStack_108;
              }
              pppppppppppbVar38[5] = ppppppppppbStack_104;
              pppppppppppbVar38[6] = ppppppppppbStack_100;
            }
            fVar54 = fRam2013d24c;
            fVar57 = (float)(uRam2013d248 + 1);
            fVar56 = (float)pppppppppppbVar43 * fRam2013d24c;
            pppppppppppbVar38[1] = (byte **********)pppppppppppbVar29;
            *pppppppppppbVar38 = (byte **********)0x0;
            if (fVar57 == fVar56 || fVar57 < fVar56 != (NAN(fVar57) || NAN(fVar56))) {
              pppppppppppbVar20 = pppppppbRam2013d23c;
              if (pppppppppppbVar43 == (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)0x1;
                goto LAB_0c8a24fc;
              }
LAB_0c8a23e4:
              ppppppppppbVar55 =
                   *(byte ***********)((int)pppppppppppbVar20 + (int)pppppppppppbStack_124);
              if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
              *pppppppppppbVar38 = (byte **********)pppppppbRam2013d244;
              pppppppbRam2013d244 = pppppppppppbVar38;
              *(byte *********)((int)pppppppppppbVar20 + (int)pppppppppppbStack_124) =
                   &pppppppbRam2013d244;
              if (*pppppppppppbVar38 != (byte **********)0x0) {
                pppppppppppbVar20 = (byte ***********)(*pppppppppppbVar38)[1];
                if (((uint)pppppppppppbVar43 & (int)pppppppppppbVar43 - 1U) == 0) {
                  pppppppppppbVar20 =
                       (byte ***********)((uint)pppppppppppbVar20 & (int)pppppppppppbVar43 - 1U);
                }
                else if (pppppppppppbVar43 <= pppppppppppbVar20) {
                  pppppppppppbVar20 =
                       (byte ***********)
                       ((int)pppppppppppbVar20 -
                       (int)pppppppppppbVar43 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar43))
                  ;
                }
                pppppppbRam2013d23c[(int)pppppppppppbVar20] = (byte **********)pppppppppppbVar38;
              }
            }
            else {
              pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar43 * 2);
              if (pppppppppppbVar43 < (byte ***********)0x3) {
                pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
              }
              else if (((int)pppppppppppbVar43 - 1U & (uint)pppppppppppbVar43) != 0) {
                pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
              }
LAB_0c8a24fc:
              fVar54 = (float)FPRoundInt(fVar57 / fVar54,0x20,1,0);
              pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (pppppppppppbVar28 < pppppppppppbVar20) {
                pppppppppppbVar28 = pppppppppppbVar20;
              }
              if (pppppppppppbVar28 == (byte ***********)0x1) {
                if ((byte ***********)0x1 < pppppppbRam2013d240) {
                  pppppppppppbVar28 = (byte ***********)0x2;
                  goto LAB_0c8a2824;
                }
                pppppppppppbVar43 = (byte ***********)FUN_0c689664(8);
                if (pppppppbRam2013d23c != (byte ***********)0x0) {
                  pppppppppppbVar28 = (byte ***********)0x2;
                  pppppppppppbVar20 = pppppppbRam2013d23c;
                  pppppppbRam2013d23c = pppppppppppbVar43;
LAB_0c8a2546:
                  FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d240 << 2);
                  goto LAB_0c8a2550;
                }
                pppppppppppbVar28 = (byte ***********)0x2;
                pppppppbRam2013d23c = pppppppppppbVar43;
                *pppppppppppbVar43 = (byte **********)0x0;
                pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2560:
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d23c + iVar6) = 0;
                  pppppppppppbVar43 = pppppppbRam2013d244;
                  iVar6 = iVar6 + 4;
                } while ((int)pppppppppppbVar28 * 4 != iVar6);
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  uVar39 = (int)pppppppppppbVar28 - 1;
                  pppppppppppbVar20 = (byte ***********)pppppppbRam2013d244[1];
                  if ((uVar39 & (uint)pppppppppppbVar28) != 0) {
                    if (pppppppppppbVar28 <= pppppppppppbVar20) {
                      pppppppppppbVar20 =
                           (byte ***********)
                           ((int)pppppppppppbVar20 -
                           (int)pppppppppppbVar28 *
                           ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar28));
                    }
                    pppppppbRam2013d23c[(int)pppppppppppbVar20] =
                         (byte **********)&pppppppbRam2013d244;
                    pppppppppppbVar42 = (byte ***********)*pppppppppppbVar43;
joined_r0x0c8a25a0:
                    if (pppppppppppbVar42 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar59 = pppppppppppbVar42;
                        pppppppppppbVar31 = (byte ***********)pppppppppppbVar59[1];
                        if (pppppppppppbVar28 <= pppppppppppbVar31) {
                          pppppppppppbVar31 =
                               (byte ***********)
                               ((int)pppppppppppbVar31 -
                               (int)pppppppppppbVar28 *
                               ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar28));
                        }
                        if (pppppppppppbVar31 != pppppppppppbVar20) {
                          if (pppppppbRam2013d23c[(int)pppppppppppbVar31] != (byte **********)0x0)
                          goto code_r0x0c8a25b0;
                          pppppppbRam2013d23c[(int)pppppppppppbVar31] =
                               (byte **********)pppppppppppbVar43;
                        }
                        pppppppppppbVar42 = (byte ***********)*pppppppppppbVar59;
                        pppppppppppbVar43 = pppppppppppbVar59;
                        pppppppppppbVar20 = pppppppppppbVar31;
                        if ((byte ***********)*pppppppppppbVar59 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a25ec;
                  }
LAB_0c8a2cba:
                  pppppppppppbVar43 = pppppppbRam2013d244;
                  pppppppbRam2013d23c[(uint)pppppppppppbVar20 & uVar39] =
                       (byte **********)&pppppppbRam2013d244;
                  uVar35 = (uint)pppppppppppbVar20 & uVar39;
                  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar43;
                  while (pppppppppppbVar28 = pppppppppppbVar20,
                        pppppppppppbVar28 != (byte ***********)0x0) {
                    while (uVar58 = (uint)pppppppppppbVar28[1] & uVar39, uVar58 != uVar35) {
                      if (pppppppbRam2013d23c[uVar58] == (byte **********)0x0) {
                        pppppppbRam2013d23c[uVar58] = (byte **********)pppppppppppbVar43;
                        break;
                      }
                      *pppppppppppbVar43 = *pppppppppppbVar28;
                      *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d23c[uVar58];
                      *pppppppbRam2013d23c[uVar58] = (byte *********)pppppppppppbVar28;
                      pppppppppppbVar28 = (byte ***********)*pppppppppppbVar43;
                      if (pppppppppppbVar28 == (byte ***********)0x0) goto LAB_0c8a25ec;
                    }
                    uVar35 = uVar58;
                    pppppppppppbVar43 = pppppppppppbVar28;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar28;
                  }
                }
              }
              else {
                if (((int)pppppppppppbVar28 - 1U & (uint)pppppppppppbVar28) != 0) {
                  pppppppppppbVar28 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar28);
                }
                if (pppppppbRam2013d240 < pppppppppppbVar28) {
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar28;
                  if ((bool)cVar53) goto LAB_0c8a3830;
                  pppppppppppbVar43 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 << 2);
                  bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                  pppppppppppbVar20 = pppppppbRam2013d23c;
                  pppppppbRam2013d23c = pppppppppppbVar43;
                  if (bVar52) goto LAB_0c8a2546;
LAB_0c8a2550:
                  uVar39 = 0;
                  pppppppbRam2013d240 = pppppppppppbVar28;
                  *pppppppbRam2013d23c = (byte **********)0x0;
                  if (pppppppppppbVar28 != (byte ***********)0x1) goto LAB_0c8a2560;
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    pppppppppppbVar20 = (byte ***********)pppppppbRam2013d244[1];
                    goto LAB_0c8a2cba;
                  }
                }
                else {
LAB_0c8a2824:
                  pppppppppppbVar43 = pppppppbRam2013d240;
                  if (pppppppppppbVar28 < pppppppbRam2013d240) {
                    fVar54 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                    pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
                    if ((pppppppbRam2013d240 < (byte ***********)0x3) ||
                       (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) != 0)) {
                      pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec();
                      if (pppppppppppbVar28 < pppppppppppbVar20) {
LAB_0c8a2936:
                        pppppppppppbVar28 = pppppppppppbVar20;
                        if (pppppppppppbVar43 <= pppppppppppbVar20) goto LAB_0c8a25ec;
                      }
                      else {
LAB_0c8a2e58:
                        pppppppppppbVar43 = pppppppbRam2013d23c;
                        if (pppppppppppbVar28 == (byte ***********)0x0) {
                          bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                          pppppppppppbVar20 = pppppppbRam2013d23c;
                          pppppppbRam2013d23c = pppppppppppbVar28;
                          if (bVar52) {
                            FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d240 << 2);
                            pppppppppppbVar20 = pppppppbRam2013d23c;
                          }
                          pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar29 << 2);
                          pppppppppppbVar43 = (byte ***********)0x0;
                          pppppppbRam2013d240 = pppppppppppbVar28;
                          goto LAB_0c8a23e4;
                        }
                      }
LAB_0c8a2874:
                      cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar28;
                      if ((bool)cVar53) goto LAB_0c8a3830;
                    }
                    else {
                      if ((byte ***********)0x1 < pppppppppppbVar20) {
                        pppppppppppbVar20 =
                             (byte ***********)
                             (1 << (0x20U - LZCOUNT((int)pppppppppppbVar20 + -1) & 0xff));
                        if (pppppppppppbVar28 < pppppppppppbVar20) goto LAB_0c8a2936;
                        goto LAB_0c8a2874;
                      }
                      if (pppppppppppbVar20 <= pppppppppppbVar28) goto LAB_0c8a2e58;
                      pppppppppppbVar28 = (byte ***********)0x1;
                    }
                    pppppppppppbVar20 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 * 4);
                    pppppppppppbVar43 = pppppppbRam2013d23c;
                    bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                    pppppppbRam2013d23c = pppppppppppbVar20;
                    if (bVar52) {
                      FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d240 << 2);
                    }
                    uVar39 = 0;
                    pppppppbRam2013d240 = pppppppppppbVar28;
                    *pppppppbRam2013d23c = (byte **********)0x0;
                    if (pppppppppppbVar28 == (byte ***********)0x1) {
                      if (pppppppbRam2013d244 != (byte ***********)0x0) {
                        pppppppppppbVar43 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a362a:
                        pppppppppppbVar20 = pppppppbRam2013d244;
                        pppppppbRam2013d23c[(uint)pppppppppppbVar43 & uVar39] =
                             (byte **********)&pppppppbRam2013d244;
                        uVar35 = (uint)pppppppppppbVar43 & uVar39;
                        pppppppppppbVar43 = (byte ***********)*pppppppppppbVar20;
                        while (pppppppppppbVar28 = pppppppppppbVar43,
                              pppppppppppbVar28 != (byte ***********)0x0) {
                          uVar58 = (uint)pppppppppppbVar28[1] & uVar39;
                          if (uVar58 != uVar35) {
                            if (pppppppbRam2013d23c[uVar58] == (byte **********)0x0) {
                              pppppppbRam2013d23c[uVar58] = (byte **********)pppppppppppbVar20;
                            }
                            else {
                              *pppppppppppbVar20 = *pppppppppppbVar28;
                              *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d23c[uVar58];
                              *pppppppbRam2013d23c[uVar58] = (byte *********)pppppppppppbVar28;
                              pppppppppppbVar28 = pppppppppppbVar20;
                              uVar58 = uVar35;
                            }
                          }
                          uVar35 = uVar58;
                          pppppppppppbVar20 = pppppppppppbVar28;
                          pppppppppppbVar43 = (byte ***********)*pppppppppppbVar28;
                        }
                      }
                    }
                    else {
                      iVar6 = 4;
                      do {
                        *(undefined4 *)((int)pppppppbRam2013d23c + iVar6) = 0;
                        pppppppppppbVar20 = pppppppbRam2013d244;
                        iVar6 = iVar6 + 4;
                      } while ((int)pppppppppppbVar28 * 4 != iVar6);
                      if (pppppppbRam2013d244 != (byte ***********)0x0) {
                        uVar39 = (int)pppppppppppbVar28 - 1;
                        pppppppppppbVar43 = (byte ***********)pppppppbRam2013d244[1];
                        if ((uVar39 & (uint)pppppppppppbVar28) == 0) goto LAB_0c8a362a;
                        if (pppppppppppbVar28 <= pppppppppppbVar43) {
                          pppppppppppbVar43 =
                               (byte ***********)
                               ((int)pppppppppppbVar43 -
                               (int)pppppppppppbVar28 *
                               ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar28));
                        }
                        pppppppbRam2013d23c[(int)pppppppppppbVar43] =
                             (byte **********)&pppppppbRam2013d244;
                        pppppppppppbVar42 = (byte ***********)*pppppppppppbVar20;
                        while (pppppppppppbVar59 = pppppppppppbVar42,
                              pppppppppppbVar59 != (byte ***********)0x0) {
                          pppppppppppbVar31 = (byte ***********)pppppppppppbVar59[1];
                          if (pppppppppppbVar28 <= pppppppppppbVar31) {
                            pppppppppppbVar31 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar31 -
                                 (int)pppppppppppbVar28 *
                                 ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar28));
                          }
                          if (pppppppppppbVar31 != pppppppppppbVar43) {
                            if (pppppppbRam2013d23c[(int)pppppppppppbVar31] == (byte **********)0x0)
                            {
                              pppppppbRam2013d23c[(int)pppppppppppbVar31] =
                                   (byte **********)pppppppppppbVar20;
                            }
                            else {
                              *pppppppppppbVar20 = *pppppppppppbVar59;
                              *pppppppppppbVar59 =
                                   (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar31];
                              *pppppppbRam2013d23c[(int)pppppppppppbVar31] =
                                   (byte *********)pppppppppppbVar59;
                              pppppppppppbVar59 = pppppppppppbVar20;
                              pppppppppppbVar31 = pppppppppppbVar43;
                            }
                          }
                          pppppppppppbVar43 = pppppppppppbVar31;
                          pppppppppppbVar20 = pppppppppppbVar59;
                          pppppppppppbVar42 = (byte ***********)*pppppppppppbVar59;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8a25ec:
              pppppppppppbVar43 = pppppppbRam2013d240;
              pppppppppppbVar20 = pppppppbRam2013d23c;
              if (((int)pppppppbRam2013d240 - 1U & (uint)pppppppbRam2013d240) == 0) {
                pppppppppppbVar29 =
                     (byte ***********)((uint)pppppppppppbVar29 & (int)pppppppbRam2013d240 - 1U);
LAB_0c8a27fc:
                pppppppppppbStack_124 = (byte ***********)((int)pppppppppppbVar29 << 2);
                goto LAB_0c8a23e4;
              }
              if (pppppppppppbVar29 < pppppppbRam2013d240) goto LAB_0c8a27fc;
              iVar6 = (int)pppppppppppbVar29 -
                      (int)pppppppbRam2013d240 *
                      ((uint)pppppppppppbVar29 / (uint)pppppppbRam2013d240);
              pppppppppppbStack_124 = (byte ***********)(iVar6 * 4);
              ppppppppppbVar55 = pppppppbRam2013d23c[iVar6];
              if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
              *pppppppppppbVar38 = (byte **********)*ppppppppppbVar55;
              *ppppppppppbVar55 = (byte *********)pppppppppppbVar38;
            }
            uRam2013d248 = uRam2013d248 + 1;
          }
          else {
            do {
              pppppppbRam2013d23c[(int)pppppppppppbVar20] = (byte **********)0x0;
              pppppppppppbVar28 = pppppppbRam2013d244;
              pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
            } while (pppppppppppbVar43 != pppppppppppbVar20);
            pppppppbRam2013d244 = (byte ***********)0x0;
            uRam2013d248 = 0;
            if (pppppppppppbVar28 == (byte ***********)0x0) goto LAB_0c8a227a;
            pppppppppppbVar43 = pppppppppppbVar28 + 2;
            FUN_0c15daf8(pppppppppppbVar43,auStack_110);
            pppppppppppbVar28[5] = ppppppppppbStack_104;
            *(undefined1 *)(pppppppppppbVar28 + 6) = ppppppppppbStack_100._0_1_;
            if ((int)((uint)*(byte *)(pppppppppppbVar28 + 2) << 0x1f) < 0) {
              pppppppppppbVar20 = (byte ***********)pppppppppppbVar28[3];
              ppppppppppbVar55 = pppppppppppbVar28[4];
            }
            else {
              pppppppppppbVar20 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar28 + 2) >> 1);
              ppppppppppbVar55 = (byte **********)((int)pppppppppppbVar28 + 9);
            }
            pppppppppppbVar42 = (byte ***********)*pppppppppppbVar28;
            pppppppppppbVar38 = pppppppppppbVar20;
            if ((byte ***********)0x3 < pppppppppppbVar20) {
              ppppppppppbVar17 =
                   (byte **********)
                   ((int)ppppppppppbVar55 + ((uint)(pppppppppppbVar20 + -1) & 0xfffffffc) + 4);
              pppppppppppbVar29 = pppppppppppbVar20;
              do {
                ppppppppppbVar7 = ppppppppppbVar55 + 1;
                pppppppppppbVar29 =
                     (byte ***********)
                     ((int)pppppppppppbVar29 * 0x5bd1e995 ^
                     ((int)*ppppppppppbVar55 * 0x5bd1e995 ^
                     (uint)((int)*ppppppppppbVar55 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppppppppppbVar55 = ppppppppppbVar7;
              } while (ppppppppppbVar7 != ppppppppppbVar17);
              pppppppppppbVar38 = (byte ***********)((uint)pppppppppppbVar20 & 3);
              ppppppppppbVar55 = ppppppppppbVar17;
              pppppppppppbVar20 = pppppppppppbVar29;
            }
            if (pppppppppppbVar38 == (byte ***********)0x2) {
LAB_0c8a2aac:
              pppppppppppbVar20 =
                   (byte ***********)
                   ((uint)pppppppppppbVar20 ^ (uint)*(byte *)((int)ppppppppppbVar55 + 1) << 8);
LAB_0c8a1ebc:
              pppppppppppbVar20 =
                   (byte ***********)
                   (((uint)*(byte *)ppppppppppbVar55 ^ (uint)pppppppppppbVar20) * 0x5bd1e995);
            }
            else {
              if (pppppppppppbVar38 == (byte ***********)0x3) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((uint)pppppppppppbVar20 ^ (uint)*(byte *)((int)ppppppppppbVar55 + 2) << 0x10);
                goto LAB_0c8a2aac;
              }
              if (pppppppppppbVar38 == (byte ***********)0x1) goto LAB_0c8a1ebc;
            }
            uVar39 = ((uint)pppppppppppbVar20 ^ (uint)pppppppppppbVar20 >> 0xd) * 0x5bd1e995;
            pppppppppppbVar31 = (byte ***********)(uVar39 ^ uVar39 >> 0xf);
            pppppppppppbVar28[1] = (byte **********)pppppppppppbVar31;
            pppppppppppbVar20 = pppppppbRam2013d240;
            pppppppppppbVar59 = pppppppppppbVar28;
            if (pppppppbRam2013d240 == (byte ***********)0x0) {
              fVar54 = fRam2013d24c * 0.0;
              fVar56 = (float)(uRam2013d248 + 1);
              if (fVar56 == fVar54 || fVar56 < fVar54 != (NAN(fVar56) || NAN(fVar54))) {
                pppppppppppbVar43 = (byte ***********)0x1;
              }
              else {
                pppppppppppbVar29 = (byte ***********)0x0;
LAB_0c8a2caa:
                pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar29 + 1);
                pppppppppppbVar59 = pppppppppppbVar28;
              }
              fVar54 = (float)FPRoundInt(fVar56 / fRam2013d24c,0x20,1,0);
              pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (pppppppppppbVar29 < pppppppppppbVar43) {
                pppppppppppbVar29 = pppppppppppbVar43;
              }
              if (pppppppppppbVar29 == (byte ***********)0x1) {
                if ((byte ***********)0x1 < pppppppppppbVar20) {
                  pppppppppppbVar29 = (byte ***********)0x2;
                  goto LAB_0c8a2b1a;
                }
                pppppppppppbVar43 = (byte ***********)FUN_0c689664(8);
                if (pppppppbRam2013d23c != (byte ***********)0x0) {
                  pppppppppppbVar29 = (byte ***********)0x2;
                  pppppppppppbVar20 = pppppppbRam2013d23c;
                  pppppppbRam2013d23c = pppppppppppbVar43;
LAB_0c8a2000:
                  FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d240 << 2);
                  goto LAB_0c8a200a;
                }
                pppppppppppbVar29 = (byte ***********)0x2;
                pppppppbRam2013d23c = pppppppppppbVar43;
                *pppppppppppbVar43 = (byte **********)0x0;
                pppppppbRam2013d240 = (byte ***********)0x2;
LAB_0c8a2016:
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d23c + iVar6) = 0;
                  pppppppppppbVar43 = pppppppbRam2013d244;
                  iVar6 = iVar6 + 4;
                } while (iVar6 != (int)pppppppppppbVar29 * 4);
                pppppppppppbVar20 = pppppppbRam2013d240;
                if (pppppppbRam2013d244 != (byte ***********)0x0) {
                  uVar39 = (int)pppppppppppbVar29 - 1;
                  pppppppppppbVar38 = (byte ***********)pppppppbRam2013d244[1];
                  if ((uVar39 & (uint)pppppppppppbVar29) != 0) {
                    if (pppppppppppbVar29 <= pppppppppppbVar38) {
                      pppppppppppbVar38 =
                           (byte ***********)
                           ((int)pppppppppppbVar38 -
                           (int)pppppppppppbVar29 *
                           ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar29));
                    }
                    pppppppbRam2013d23c[(int)pppppppppppbVar38] =
                         (byte **********)&pppppppbRam2013d244;
                    pppppppppppbVar28 = (byte ***********)*pppppppppppbVar43;
joined_r0x0c8a2048:
                    pppppppppppbVar20 = pppppppbRam2013d240;
                    if (pppppppppppbVar28 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar31 = pppppppppppbVar28;
                        pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                        if (pppppppppppbVar29 <= pppppppppppbVar33) {
                          pppppppppppbVar33 =
                               (byte ***********)
                               ((int)pppppppppppbVar33 -
                               (int)pppppppppppbVar29 *
                               ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar29));
                        }
                        if (pppppppppppbVar33 != pppppppppppbVar38) {
                          if (pppppppbRam2013d23c[(int)pppppppppppbVar33] != (byte **********)0x0)
                          goto code_r0x0c8a206c;
                          pppppppbRam2013d23c[(int)pppppppppppbVar33] =
                               (byte **********)pppppppppppbVar43;
                        }
                        pppppppppppbVar28 = (byte ***********)*pppppppppppbVar31;
                        pppppppppppbVar43 = pppppppppppbVar31;
                        pppppppppppbVar20 = pppppppbRam2013d240;
                        pppppppppppbVar38 = pppppppppppbVar33;
                        if ((byte ***********)*pppppppppppbVar31 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a20a6;
                  }
LAB_0c8a2e8c:
                  pppppppppppbVar43 = pppppppbRam2013d244;
                  pppppppbRam2013d23c[(uint)pppppppppppbVar38 & uVar39] =
                       (byte **********)&pppppppbRam2013d244;
                  uVar35 = (uint)pppppppppppbVar38 & uVar39;
                  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar43;
                  while (pppppppppppbVar38 = pppppppppppbVar20,
                        pppppppppppbVar20 = pppppppbRam2013d240,
                        pppppppppppbVar38 != (byte ***********)0x0) {
                    uVar58 = (uint)pppppppppppbVar38[1] & uVar39;
                    if (uVar58 != uVar35) {
                      if (pppppppbRam2013d23c[uVar58] == (byte **********)0x0) {
                        pppppppbRam2013d23c[uVar58] = (byte **********)pppppppppppbVar43;
                      }
                      else {
                        *pppppppppppbVar43 = *pppppppppppbVar38;
                        *pppppppppppbVar38 = (byte **********)*pppppppbRam2013d23c[uVar58];
                        *pppppppbRam2013d23c[uVar58] = (byte *********)pppppppppppbVar38;
                        pppppppppppbVar38 = pppppppppppbVar43;
                        uVar58 = uVar35;
                      }
                    }
                    uVar35 = uVar58;
                    pppppppppppbVar43 = pppppppppppbVar38;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar38;
                  }
                }
              }
              else {
LAB_0c8a1fdc:
                if (((int)pppppppppppbVar29 - 1U & (uint)pppppppppppbVar29) != 0) {
                  pppppppppppbVar29 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar29);
                  pppppppppppbVar20 = pppppppbRam2013d240;
                }
                if (pppppppppppbVar20 < pppppppppppbVar29) {
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar29;
                  if ((bool)cVar53) goto LAB_0c8a3830;
                  pppppppppppbVar43 = (byte ***********)FUN_0c689664((int)pppppppppppbVar29 << 2);
                  bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                  pppppppppppbVar20 = pppppppbRam2013d23c;
                  pppppppbRam2013d23c = pppppppppppbVar43;
                  if (bVar52) goto LAB_0c8a2000;
LAB_0c8a200a:
                  uVar39 = 0;
                  pppppppbRam2013d240 = pppppppppppbVar29;
                  *pppppppbRam2013d23c = (byte **********)0x0;
                  if (pppppppppppbVar29 != (byte ***********)0x1) goto LAB_0c8a2016;
                  pppppppppppbVar20 = pppppppbRam2013d240;
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    pppppppppppbVar38 = (byte ***********)pppppppbRam2013d244[1];
                    goto LAB_0c8a2e8c;
                  }
                }
                else {
LAB_0c8a2b1a:
                  if (pppppppppppbVar29 < pppppppppppbVar20) goto LAB_0c8a2b20;
                }
              }
              goto LAB_0c8a20a6;
            }
            pppppppppppbStack_124 = (byte ***********)((int)pppppppbRam2013d240 + -1);
            uVar39 = (uint)pppppppbRam2013d240 & (uint)pppppppppppbStack_124;
            if (uVar39 == 0) {
              pppppppppppbVar29 =
                   (byte ***********)((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar31);
            }
            else {
              pppppppppppbVar29 = pppppppppppbVar31;
              if (pppppppbRam2013d240 <= pppppppppppbVar31) {
                pppppppppppbVar29 =
                     (byte ***********)
                     ((int)pppppppppppbVar31 -
                     (int)pppppppbRam2013d240 *
                     ((uint)pppppppppppbVar31 / (uint)pppppppbRam2013d240));
              }
            }
            pppppppppppbVar33 = pppppppbRam2013d23c;
            pppppppppppbVar50 = pppppppppppbStack_124;
            if ((pppppppbRam2013d23c[(int)pppppppppppbVar29] != (byte **********)0x0) &&
               (pppppppppppbVar38 = (byte ***********)*pppppppbRam2013d23c[(int)pppppppppppbVar29],
               pppppppppppbVar38 != (byte ***********)0x0)) {
              pppppppppppbStack_12c = pppppppppppbVar28;
              pppppppppppbStack_134 = pppppppbRam2013d23c;
              pppppppppppbStack_130 = pppppppppppbStack_124;
              pppppppppppbStack_128 = pppppppppppbVar42;
              do {
                pppppppppppbVar32 = (byte ***********)pppppppppppbVar38[1];
                pppppppppppbVar42 = pppppppppppbStack_128;
                if (pppppppppppbVar31 != pppppppppppbVar32) {
                  pppppppppppbVar33 = pppppppppppbStack_134;
                  pppppppppppbVar59 = pppppppppppbStack_12c;
                  pppppppppppbVar50 = pppppppppppbStack_130;
                  if (uVar39 == 0) {
                    do {
                      if ((pppppppppppbVar29 !=
                           (byte ***********)((uint)pppppppppppbVar32 & (uint)pppppppppppbStack_124)
                          ) || (pppppppppppbVar38 = (byte ***********)*pppppppppppbVar38,
                               pppppppppppbVar38 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                      pppppppppppbVar32 = (byte ***********)pppppppppppbVar38[1];
                    } while (pppppppppppbVar31 != pppppppppppbVar32);
                  }
                  else {
                    do {
                      if (pppppppppppbVar20 <= pppppppppppbVar32) {
                        pppppppppppbVar32 =
                             (byte ***********)
                             ((int)pppppppppppbVar32 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar20));
                      }
                      if ((pppppppppppbVar29 != pppppppppppbVar32) ||
                         (pppppppppppbVar38 = (byte ***********)*pppppppppppbVar38,
                         pppppppppppbVar38 == (byte ***********)0x0)) goto LAB_0c8a1f80;
                      pppppppppppbVar32 = (byte ***********)pppppppppppbVar38[1];
                    } while (pppppppppppbVar31 != pppppppppppbVar32);
                  }
                }
                bVar19 = *(byte *)(pppppppppppbVar38 + 2);
                if ((bVar19 & 1) == 0) {
                  ppppppppppbVar55 = (byte **********)(uint)(bVar19 >> 1);
                  if ((int)((uint)*(byte *)pppppppppppbVar43 << 0x1f) < 0) goto LAB_0c8a27de;
                  if (ppppppppppbVar55 != (byte **********)(uint)(*(byte *)pppppppppppbVar43 >> 1))
                  goto LAB_0c8a1f6e;
                  ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar28 + 9);
LAB_0c8a27b6:
                  if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a20e2;
                  pcVar13 = (char *)((int)ppppppppppbVar17 + -1);
                  pppppppppppbVar59 = pppppppppppbVar38 + 2;
                  while( true ) {
                    pppppppppppbVar59 = (byte ***********)((int)pppppppppppbVar59 + 1);
                    pcVar13 = pcVar13 + 1;
                    if (*(char *)pppppppppppbVar59 != *pcVar13) break;
                    if ((int)pppppppppppbVar38 +
                        (int)ppppppppppbVar55 + (8 - (int)pppppppppppbVar59) == 0)
                    goto LAB_0c8a20e2;
                  }
                }
                else {
                  ppppppppppbVar55 = pppppppppppbVar38[3];
                  if ((int)((uint)*(byte *)pppppppppppbVar43 << 0x1f) < 0) {
LAB_0c8a27de:
                    if (pppppppppppbVar28[3] == ppppppppppbVar55) {
                      ppppppppppbVar17 = pppppppppppbVar28[4];
                      if ((bVar19 & 1) == 0) goto LAB_0c8a27b6;
                      ppppppppppbVar55 = pppppppppppbVar38[4];
                      goto LAB_0c8a1f64;
                    }
                  }
                  else if (ppppppppppbVar55 ==
                           (byte **********)(uint)(*(byte *)pppppppppppbVar43 >> 1)) {
                    ppppppppppbVar55 = pppppppppppbVar38[4];
                    ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar28 + 9);
LAB_0c8a1f64:
                    iVar6 = FUN_0c130b48(ppppppppppbVar55,ppppppppppbVar17);
                    pppppppppppbVar42 = pppppppppppbStack_128;
                    if (iVar6 == 0) goto LAB_0c8a20e2;
                  }
                }
LAB_0c8a1f6e:
                pppppppppppbVar38 = (byte ***********)*pppppppppppbVar38;
                pppppppppppbVar33 = pppppppppppbStack_134;
                pppppppppppbVar59 = pppppppppppbStack_12c;
                pppppppppppbVar42 = pppppppppppbStack_128;
                pppppppppppbVar50 = pppppppppppbStack_130;
              } while (pppppppppppbVar38 != (byte ***********)0x0);
            }
LAB_0c8a1f80:
            fVar56 = (float)(uRam2013d248 + 1);
            fVar54 = (float)pppppppppppbVar20 * fRam2013d24c;
            if (fVar56 == fVar54 || fVar56 < fVar54 != (NAN(fVar56) || NAN(fVar54))) {
LAB_0c8a20b4:
              if (uVar39 == 0) goto LAB_0c8a2b74;
              if (pppppppppppbVar20 <= pppppppppppbVar31) {
                pppppppppppbVar31 =
                     (byte ***********)
                     ((int)pppppppppppbVar31 -
                     (int)pppppppppppbVar20 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar20));
              }
              ppppppppppbVar55 = pppppppppppbVar33[(int)pppppppppppbVar31];
              if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
              *pppppppppppbVar59 = (byte **********)*ppppppppppbVar55;
              *ppppppppppbVar55 = (byte *********)pppppppppppbVar59;
            }
            else {
              pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar20 * 2);
              pppppppppppbVar28 = pppppppppppbVar59;
              if (pppppppppppbVar20 < (byte ***********)0x3) goto LAB_0c8a2caa;
              fVar54 = (float)FPRoundInt(fVar56 / fRam2013d24c,0x20,1,0);
              pppppppppppbVar43 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              if (((uint)pppppppppppbStack_124 & (uint)pppppppppppbVar20) != 0) {
                pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar29 + 1);
              }
              if (pppppppppppbVar29 < pppppppppppbVar43) {
                pppppppppppbVar29 = pppppppppppbVar43;
              }
              if (pppppppppppbVar29 != (byte ***********)0x1) goto LAB_0c8a1fdc;
              pppppppppppbVar29 = (byte ***********)0x2;
LAB_0c8a2b20:
              fVar54 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
              pppppppppppbVar43 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
              pppppppppppbVar38 = pppppppppppbVar29;
              if (((byte ***********)0x2 < pppppppppppbVar20) &&
                 (((int)pppppppppppbVar20 - 1U & (uint)pppppppppppbVar20) == 0)) {
                if ((byte ***********)0x1 < pppppppppppbVar43) {
                  pppppppppppbVar43 =
                       (byte ***********)
                       (1 << (0x20U - LZCOUNT((int)pppppppppppbVar43 + -1) & 0xff));
                  if (pppppppppppbVar29 < pppppppppppbVar43) goto LAB_0c8a2f52;
                  goto LAB_0c8a2f58;
                }
                if (pppppppppppbVar43 <= pppppppppppbVar29) goto LAB_0c8a2b50;
                pppppppppppbVar38 = (byte ***********)0x1;
LAB_0c8a2f60:
                pppppppppppbVar20 = (byte ***********)FUN_0c689664((int)pppppppppppbVar38 * 4);
                pppppppppppbVar43 = pppppppbRam2013d23c;
                bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
                pppppppbRam2013d23c = pppppppppppbVar20;
                if (bVar52) {
                  FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d240 << 2);
                }
                uVar39 = 0;
                pppppppbRam2013d240 = pppppppppppbVar38;
                *pppppppbRam2013d23c = (byte **********)0x0;
                if (pppppppppppbVar38 == (byte ***********)0x1) {
                  pppppppppppbVar20 = pppppppbRam2013d240;
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    pppppppppppbVar43 = (byte ***********)pppppppbRam2013d244[1];
LAB_0c8a37ba:
                    pppppppppppbVar38 = pppppppbRam2013d244;
                    pppppppbRam2013d23c[(uint)pppppppppppbVar43 & uVar39] =
                         (byte **********)&pppppppbRam2013d244;
                    uVar35 = (uint)pppppppppppbVar43 & uVar39;
                    pppppppppppbVar43 = (byte ***********)*pppppppppppbVar38;
                    while (pppppppppppbVar29 = pppppppppppbVar43,
                          pppppppppppbVar20 = pppppppbRam2013d240,
                          pppppppppppbVar29 != (byte ***********)0x0) {
                      uVar58 = (uint)pppppppppppbVar29[1] & uVar39;
                      if (uVar58 != uVar35) {
                        if (pppppppbRam2013d23c[uVar58] == (byte **********)0x0) {
                          pppppppbRam2013d23c[uVar58] = (byte **********)pppppppppppbVar38;
                        }
                        else {
                          *pppppppppppbVar38 = *pppppppppppbVar29;
                          *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d23c[uVar58];
                          *pppppppbRam2013d23c[uVar58] = (byte *********)pppppppppppbVar29;
                          uVar58 = uVar35;
                          pppppppppppbVar29 = pppppppppppbVar38;
                        }
                      }
                      uVar35 = uVar58;
                      pppppppppppbVar38 = pppppppppppbVar29;
                      pppppppppppbVar43 = (byte ***********)*pppppppppppbVar29;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d23c + iVar6) = 0;
                    pppppppppppbVar29 = pppppppbRam2013d244;
                    iVar6 = iVar6 + 4;
                  } while ((int)pppppppppppbVar38 * 4 - iVar6 != 0);
                  pppppppppppbVar20 = pppppppbRam2013d240;
                  if (pppppppbRam2013d244 != (byte ***********)0x0) {
                    uVar39 = (int)pppppppppppbVar38 - 1;
                    pppppppppppbVar43 = (byte ***********)pppppppbRam2013d244[1];
                    if ((uVar39 & (uint)pppppppppppbVar38) == 0) goto LAB_0c8a37ba;
                    if (pppppppppppbVar38 <= pppppppppppbVar43) {
                      pppppppppppbVar43 =
                           (byte ***********)
                           ((int)pppppppppppbVar43 -
                           (int)pppppppppppbVar38 *
                           ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar38));
                    }
                    pppppppbRam2013d23c[(int)pppppppppppbVar43] =
                         (byte **********)&pppppppbRam2013d244;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar29;
                    while (pppppppppppbVar28 = pppppppppppbVar20,
                          pppppppppppbVar20 = pppppppbRam2013d240,
                          pppppppppppbVar28 != (byte ***********)0x0) {
                      pppppppppppbVar31 = (byte ***********)pppppppppppbVar28[1];
                      if (pppppppppppbVar38 <= pppppppppppbVar31) {
                        pppppppppppbVar31 =
                             (byte ***********)
                             ((int)pppppppppppbVar31 -
                             (int)pppppppppppbVar38 *
                             ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar38));
                      }
                      if (pppppppppppbVar31 != pppppppppppbVar43) {
                        if (pppppppbRam2013d23c[(int)pppppppppppbVar31] == (byte **********)0x0) {
                          pppppppbRam2013d23c[(int)pppppppppppbVar31] =
                               (byte **********)pppppppppppbVar29;
                        }
                        else {
                          *pppppppppppbVar29 = *pppppppppppbVar28;
                          *pppppppppppbVar28 =
                               (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar31];
                          *pppppppbRam2013d23c[(int)pppppppppppbVar31] =
                               (byte *********)pppppppppppbVar28;
                          pppppppppppbVar28 = pppppppppppbVar29;
                          pppppppppppbVar31 = pppppppppppbVar43;
                        }
                      }
                      pppppppppppbVar43 = pppppppppppbVar31;
                      pppppppppppbVar29 = pppppppppppbVar28;
                      pppppppppppbVar20 = (byte ***********)*pppppppppppbVar28;
                    }
                  }
                }
LAB_0c8a20a6:
                pppppppppppbVar50 = (byte ***********)((int)pppppppppppbVar20 + -1);
                pppppppppppbVar31 = (byte ***********)pppppppppppbVar59[1];
                uVar39 = (uint)pppppppppppbVar20 & (uint)pppppppppppbVar50;
                pppppppppppbVar33 = pppppppbRam2013d23c;
                goto LAB_0c8a20b4;
              }
              pppppppppppbVar43 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar43);
              if (pppppppppppbVar29 < pppppppppppbVar43) {
LAB_0c8a2f52:
                bVar52 = pppppppppppbVar20 <= pppppppppppbVar43;
                pppppppppppbVar38 = pppppppppppbVar43;
                pppppppppppbVar20 = pppppppbRam2013d240;
                if (bVar52) goto LAB_0c8a20a6;
LAB_0c8a2f58:
                cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar38;
                if ((bool)cVar53) goto LAB_0c8a3830;
                goto LAB_0c8a2f60;
              }
LAB_0c8a2b50:
              pppppppppppbVar43 = pppppppbRam2013d23c;
              if (pppppppppppbVar29 != (byte ***********)0x0) goto LAB_0c8a2f58;
              bVar52 = pppppppbRam2013d23c != (byte ***********)0x0;
              pppppppppppbVar33 = pppppppbRam2013d23c;
              pppppppbRam2013d23c = pppppppppppbVar29;
              if (bVar52) {
                FUN_0c688864(pppppppppppbVar43,(int)pppppppbRam2013d240 << 2);
                pppppppppppbVar33 = pppppppbRam2013d23c;
              }
              pppppppppppbVar20 = (byte ***********)0x0;
              pppppppppppbVar50 = (byte ***********)0xffffffff;
              pppppppppppbVar31 = (byte ***********)pppppppppppbVar59[1];
              pppppppbRam2013d240 = pppppppppppbVar29;
LAB_0c8a2b74:
              pppppppppppbVar31 =
                   (byte ***********)((uint)pppppppppppbVar31 & (uint)pppppppppppbVar50);
              ppppppppppbVar55 = pppppppppppbVar33[(int)pppppppppppbVar31];
              uVar39 = 0;
              if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
              *pppppppppppbVar59 = (byte **********)pppppppbRam2013d244;
              pppppppbRam2013d244 = pppppppppppbVar59;
              pppppppbRam2013d23c[(int)pppppppppppbVar31] = (byte **********)&pppppppbRam2013d244;
              if (*pppppppppppbVar59 != (byte **********)0x0) {
                pppppppppppbVar43 = (byte ***********)(*pppppppppppbVar59)[1];
                if (uVar39 == 0) {
                  pppppppppppbVar43 =
                       (byte ***********)((uint)pppppppppppbVar43 & (uint)pppppppppppbVar50);
                }
                else if (pppppppppppbVar20 <= pppppppppppbVar43) {
                  pppppppppppbVar43 =
                       (byte ***********)
                       ((int)pppppppppppbVar43 -
                       (int)pppppppppppbVar20 * ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar20))
                  ;
                }
                pppppppbRam2013d23c[(int)pppppppppppbVar43] = (byte **********)pppppppppppbVar59;
              }
            }
            uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
            if (pppppppppppbVar42 != (byte ***********)0x0) {
              bVar19 = *(byte *)(pppppppppppbVar42 + 2);
              pppppppppppbVar43 = (byte ***********)*pppppppppppbVar42;
              while( true ) {
                pppppppppppbVar20 = pppppppppppbVar43;
                if ((int)((uint)bVar19 << 0x1f) < 0) {
                  FUN_0c688864(pppppppppppbVar42[4],(uint)pppppppppppbVar42[2] & 0xfffffffe);
                  FUN_0c688864(pppppppppppbVar42,0x1c);
                }
                else {
                  FUN_0c688864(pppppppppppbVar42,0x1c);
                }
                if (pppppppppppbVar20 == (byte ***********)0x0) break;
                bVar19 = *(byte *)(pppppppppppbVar20 + 2);
                pppppppppppbVar43 = (byte ***********)*pppppppppppbVar20;
                pppppppppppbVar42 = pppppppppppbVar20;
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
            pppppppppppbVar43 = pppppppbRam2013d234;
            if (pppppppbRam2013d234 < (byte ***********)0xb) {
              uStack_e4 = (byte **********)
                          CONCAT31(uStack_e4._1_3_,(char)((int)pppppppbRam2013d234 << 1));
              puVar8 = (undefined *)((int)&uStack_e4 + 1);
            }
            else {
              cVar53 = (byte ***********)0xffffffee < pppppppbRam2013d234;
              pppppppppppbVar29 = (byte ***********)&ppppppbRam2013d230;
              pppppppppppbVar38 = pppppppbRam2013d234;
              if ((byte ***********)0xffffffef < pppppppbRam2013d234) goto LAB_0c8a3830;
              pppppppppppbVar20 = pppppppbRam2013d234 + 4;
              puVar8 = (undefined *)FUN_0c689664((uint)pppppppppppbVar20 & 0xfffffff0);
              uStack_e4 = (byte **********)((uint)pppppppppppbVar20 & 0xfffffff0 | 1);
              pppppppppppbStack_e0 = pppppppppppbVar43;
              puStack_dc = puVar8;
            }
            func_0x0c4c7d80(puVar8,puVar3,(int)pppppppppppbVar43 + 1);
          }
          uVar5 = FUN_0c8cb898();
          FUN_0c8a0364(&uStack_e4,&pppppppbRam2013d250,uVar5);
          pppppppppppbVar43 = pppppppbRam2013d234;
          puVar3 = puRam2013d238;
          if ((int)uStack_e4 << 0x1f < 0) {
            FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
            pppppppppppbVar43 = pppppppbRam2013d234;
            puVar3 = puRam2013d238;
          }
          pppppppbRam2013d234 = pppppppppppbVar43;
          puRam2013d238 = puVar3;
          ppppppppppbVar55 = ppppppbRam2013d230;
          if ((int)ppppppbRam2013d230 << 0x1f < 0) {
            if (pppppppppppbVar43 < (byte ***********)0xb) {
              uStack_e4._1_3_ = (undefined3)((uint)uStack_e4 >> 8);
              uStack_e4 = (byte **********)
                          CONCAT31(uStack_e4._1_3_,(char)((int)pppppppppppbVar43 << 1));
              puVar8 = (undefined *)((int)&uStack_e4 + 1);
            }
            else {
              cVar53 = (byte ***********)0xffffffee < pppppppppppbVar43;
              pppppppppppbVar29 = (byte ***********)&ppppppbRam2013d230;
              pppppppppppbVar38 = (byte ***********)&uStack_e4;
              if ((byte ***********)0xffffffef < pppppppppppbVar43) {
LAB_0c8a3830:
                uVar5 = 0xc8a3835;
                iVar44 = heapcheck();
                iVar10 = iRam0000001f;
                piVar21 = piRam0000001b;
                uVar39 = uRam00000017;
                iVar6 = iRam00000013;
                if (cVar53 == '\0') {
                  uStack_13c = uVar5;
                  puStack_140 = auStack_138;
                  pppppppppppbStack_144 = pppppppppppbVar38;
                  pppppppppppbStack_148 = pppppppppppbVar29;
                  uStack_14c = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  iStack_15c = iVar6;
                  uStack_158 = uRam00000017;
                  uRam00000017 = 0;
                  piStack_154 = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  iStack_150 = iVar10;
                  if (iVar10 != 0) {
                    uVar35 = piVar21[1];
                    if ((uVar39 & uVar39 - 1) == 0) {
                      uVar35 = uVar35 & uVar39 - 1;
                    }
                    else if (uVar39 <= uVar35) {
                      uVar35 = uVar35 - uVar39 * (uVar35 / uVar39);
                    }
                    *(int ***)(iVar6 + uVar35 * 4) = &piStack_154;
                    if (iRam0000001f != 0) {
                      uVar39 = piRam0000001b[1];
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar39 = uVar39 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar39) {
                        uVar39 = uVar39 - uRam00000017 * (uVar39 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar39 * 4) = 0x1b;
                    }
                  }
                  if (piVar21 != (int *)0x0) {
                    bVar19 = *(byte *)(piVar21 + 5);
                    piVar14 = (int *)*piVar21;
                    while( true ) {
                      piVar37 = piVar14;
                      if ((int)((uint)bVar19 << 0x1f) < 0) {
                        FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                        FUN_0c688864(piVar21,0x24);
                      }
                      else {
                        FUN_0c688864(piVar21,0x24);
                      }
                      if (piVar37 == (int *)0x0) break;
                      bVar19 = *(byte *)(piVar37 + 5);
                      piVar14 = (int *)*piVar37;
                      piVar21 = piVar37;
                    }
                  }
                  iVar44 = iStack_15c;
                  puVar40 = auStack_160;
                  iStack_15c = 0;
                  if (iVar44 == 0) {
                    return;
                  }
                }
                FUN_0c688864(iVar44,*(int *)(puVar40 + 8) << 2);
                return;
              }
              puVar8 = (undefined *)FUN_0c689664((uint)(pppppppppppbVar43 + 4) & 0xfffffff0);
              uStack_e4 = (byte **********)((uint)(pppppppppppbVar43 + 4) & 0xfffffff0 | 1);
              pppppppppppbStack_e0 = pppppppppppbVar43;
              puStack_dc = puVar8;
            }
            func_0x0c4c7d80(puVar8,puVar3,(int)pppppppppppbVar43 + 1);
            ppppppppppbVar55 = uStack_e4;
            pppppppppppbVar43 = pppppppppppbStack_e0;
            puVar3 = puStack_dc;
          }
          puStack_dc = puVar3;
          pppppppppppbStack_e0 = pppppppppppbVar43;
          uStack_e4 = ppppppppppbVar55;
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
      pppppppppppbVar43 = pppppppppppbStack_124 + 7;
      pppppppppppbVar38 = (byte ***********)*pppppppppppbStack_124;
      pppppppppppbVar29 = pppppppbRam2013d254;
      do {
        pppppppppppbVar20 = pppppppppppbVar29;
        pppppppbRam2013d254 = pppppppppppbVar29;
        if (pppppppppppbVar29 != (byte ***********)0x0) {
          uVar39 = (int)pppppppppppbVar29 - 1;
          if (((uint)pppppppppppbVar29 & uVar39) == 0) {
            pppppppppppbVar28 = (byte ***********)((uint)pppppppppppbVar38 & uVar39);
          }
          else {
            pppppppppppbVar28 = pppppppppppbVar38;
            if (pppppppppppbVar29 <= pppppppppppbVar38) {
              pppppppppppbVar28 =
                   (byte ***********)
                   ((int)pppppppppppbVar38 -
                   (int)pppppppppppbVar29 * ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar29));
            }
          }
          pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar28 << 2);
          if ((pppppppbRam2013d250[(int)pppppppppppbVar28] != (byte **********)0x0) &&
             (pppppppppbVar12 = *pppppppbRam2013d250[(int)pppppppppppbVar28],
             pppppppppbVar12 != (byte *********)0x0)) {
            if (((uint)pppppppppppbVar29 & uVar39) == 0) {
              do {
                if (pppppppppppbVar38 == (byte ***********)pppppppppbVar12[1]) {
                  if (pppppppppppbVar38 == (byte ***********)pppppppppbVar12[2])
                  goto joined_r0x0c8a2276;
                }
                else if (pppppppppppbVar28 != (byte ***********)((uint)pppppppppbVar12[1] & uVar39))
                break;
                pppppppppbVar12 = (byte *********)*pppppppppbVar12;
              } while (pppppppppbVar12 != (byte *********)0x0);
            }
            else {
              do {
                pppppppppppbVar42 = (byte ***********)pppppppppbVar12[1];
                if (pppppppppppbVar38 == pppppppppppbVar42) {
                  if (pppppppppppbVar38 == (byte ***********)pppppppppbVar12[2])
                  goto joined_r0x0c8a2276;
                }
                else {
                  if (pppppppppppbVar29 <= pppppppppppbVar42) {
                    pppppppppppbVar42 =
                         (byte ***********)
                         ((int)pppppppppppbVar42 -
                         (int)pppppppppppbVar29 *
                         ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar29));
                  }
                  if (pppppppppppbVar28 != pppppppppppbVar42) break;
                }
                pppppppppbVar12 = (byte *********)*pppppppppbVar12;
              } while (pppppppppbVar12 != (byte *********)0x0);
            }
          }
        }
        pppppppppppbVar42 = (byte ***********)FUN_0c689664(0x24);
        pppppppppppbVar28 = pppppppppppbVar42 + 2;
        if (pppppppppppbVar28 != (byte ***********)0x0) {
          ppppppppppbVar55 = pppppppppppbVar43[-5];
          pppppppppppbVar42[2] = pppppppppppbVar43[-7];
          pppppppppppbVar42[4] = ppppppppppbVar55;
          bVar19 = *(byte *)(pppppppppppbVar43 + -4);
          pppppppppppbVar42[3] = pppppppppppbVar43[-6];
          if ((int)((uint)bVar19 << 0x1f) < 0) {
            pppppppppppbVar59 = (byte ***********)pppppppppppbVar43[-3];
            pppppppppppbStack_124 = (byte ***********)pppppppppppbVar43[-2];
            if (pppppppppppbVar59 < (byte ***********)0xb) {
              *(char *)(pppppppppppbVar42 + 5) = (char)((int)pppppppppppbVar59 << 1);
              ppppppppppbVar55 = (byte **********)((int)pppppppppppbVar42 + 0x15);
              pppppppppppbStack_128 = pppppppppppbVar28;
            }
            else {
              cVar53 = (byte ***********)0xffffffee < pppppppppppbVar59;
              pppppppppppbStack_130 = pppppppppppbVar28;
              if ((byte ***********)0xffffffef < pppppppppppbVar59) goto LAB_0c8a3830;
              pppppppppppbStack_128 = (byte ***********)((uint)(pppppppppppbVar59 + 4) & 0xfffffff0)
              ;
              pppppppppppbStack_12c = pppppppppppbVar59;
              ppppppppppbVar55 = (byte **********)FUN_0c689664(pppppppppppbStack_128);
              pppppppppppbStack_130[4] = (byte **********)pppppppppppbStack_12c;
              pppppppppppbStack_130[5] = ppppppppppbVar55;
              pppppppppppbStack_130[3] = (byte **********)((uint)pppppppppppbStack_128 | 1);
              pppppppppppbVar59 = pppppppppppbStack_12c;
              pppppppppppbStack_128 = pppppppppppbStack_130;
            }
            func_0x0c4c7d80(ppppppppppbVar55,pppppppppppbStack_124,(int)pppppppppppbVar59 + 1);
            pppppppppppbVar28 = pppppppppppbStack_128;
          }
          else {
            ppppppppppbVar55 = pppppppppppbVar43[-3];
            ppppppppppbVar17 = pppppppppppbVar43[-2];
            pppppppppppbVar42[5] = pppppppppppbVar43[-4];
            pppppppppppbVar42[6] = ppppppppppbVar55;
            pppppppppppbVar42[7] = ppppppppppbVar17;
          }
          *(undefined1 *)(pppppppppppbVar28 + 6) = *(undefined1 *)(pppppppppppbVar43 + -1);
        }
        fVar54 = fRam2013d260;
        fVar57 = (float)(uRam2013d25c + 1);
        fVar56 = (float)pppppppppppbVar29 * fRam2013d260;
        pppppppppppbVar42[1] = (byte **********)pppppppppppbVar38;
        *pppppppppppbVar42 = (byte **********)0x0;
        if (fVar57 == fVar56 || fVar57 < fVar56 != (NAN(fVar57) || NAN(fVar56))) {
          pppppppppppbVar28 = pppppppbRam2013d250;
          if (pppppppppppbVar29 == (byte ***********)0x0) {
            pppppppppppbVar20 = (byte ***********)0x1;
            goto LAB_0c8a264e;
          }
LAB_0c8a222c:
          ppppppppppbVar55 = *(byte ***********)((int)pppppppppppbVar28 + (int)pppppppppppbVar20);
          if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
          pppppppppppbVar38 = pppppppppppbVar42;
          *pppppppppppbVar42 = (byte **********)pppppppbRam2013d258;
          pppppppbRam2013d258 = pppppppppppbVar38;
          *(byte *********)((int)pppppppppppbVar28 + (int)pppppppppppbVar20) = &pppppppbRam2013d258;
          if (*pppppppppppbVar42 != (byte **********)0x0) {
            pppppppppppbVar20 = (byte ***********)(*pppppppppppbVar42)[1];
            if (((uint)pppppppppppbVar29 & (uint)((int)pppppppppppbVar29 + -1)) == 0) {
              pppppppppppbVar20 =
                   (byte ***********)((uint)pppppppppppbVar20 & (uint)((int)pppppppppppbVar29 + -1))
              ;
            }
            else if (pppppppppppbVar29 <= pppppppppppbVar20) {
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar20 -
                   (int)pppppppppppbVar29 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar29));
            }
            pppppppbRam2013d250[(int)pppppppppppbVar20] = (byte **********)pppppppppppbVar42;
          }
        }
        else {
          pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar29 * 2);
          if (pppppppppppbVar29 < (byte ***********)0x3) {
            pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
          }
          else if (((int)pppppppppppbVar29 - 1U & (uint)pppppppppppbVar29) != 0) {
            pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
          }
LAB_0c8a264e:
          fVar54 = (float)FPRoundInt(fVar57 / fVar54,0x20,1,0);
          pppppppppppbVar59 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
          if (pppppppppppbVar59 < pppppppppppbVar20) {
            pppppppppppbVar59 = pppppppppppbVar20;
          }
          if (pppppppppppbVar59 == (byte ***********)0x1) {
            if ((byte ***********)0x1 < pppppppbRam2013d254) {
              pppppppppppbVar59 = (byte ***********)0x2;
              goto LAB_0c8a294a;
            }
            pppppppppppbVar20 = (byte ***********)FUN_0c689664(8);
            if (pppppppbRam2013d250 != (byte ***********)0x0) {
              pppppppppppbVar59 = (byte ***********)0x2;
              pppppppppppbVar29 = pppppppbRam2013d250;
              pppppppbRam2013d250 = pppppppppppbVar20;
              goto LAB_0c8a269c;
            }
            pppppppbRam2013d250 = pppppppppppbVar20;
            *pppppppppppbVar20 = (byte **********)0x0;
            pppppppppppbVar59 = (byte ***********)0x2;
            pppppppbRam2013d254 = (byte ***********)0x2;
LAB_0c8a26ba:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)pppppppbRam2013d250 + iVar6) = 0;
              pppppppppppbVar20 = pppppppbRam2013d258;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)pppppppppppbVar59 * 4);
            if (pppppppbRam2013d258 != (byte ***********)0x0) {
              pbVar47 = (byte *)((int)pppppppppppbVar59 + -1);
              pppppppppppbVar29 = (byte ***********)pppppppbRam2013d258[1];
              if (((uint)pbVar47 & (uint)pppppppppppbVar59) != 0) {
                if (pppppppppppbVar59 <= pppppppppppbVar29) {
                  pppppppppppbVar29 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppppppbVar59 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar59))
                  ;
                }
                pppppppbRam2013d250[(int)pppppppppppbVar29] = (byte **********)&pppppppbRam2013d258;
                pppppppppppbVar28 = (byte ***********)*pppppppppppbVar20;
joined_r0x0c8a26f8:
                if (pppppppppppbVar28 != (byte ***********)0x0) {
                  do {
                    pppppppppppbVar31 = (byte ***********)pppppppppppbVar28[1];
                    if (pppppppppppbVar59 <= pppppppppppbVar31) {
                      pppppppppppbVar31 =
                           (byte ***********)
                           ((int)pppppppppppbVar31 -
                           (int)pppppppppppbVar59 *
                           ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar59));
                    }
                    if (pppppppppppbVar31 != pppppppppppbVar29) {
                      if (pppppppbRam2013d250[(int)pppppppppppbVar31] != (byte **********)0x0)
                      goto code_r0x0c8a270a;
                      pppppppbRam2013d250[(int)pppppppppppbVar31] =
                           (byte **********)pppppppppppbVar20;
                    }
                    pppppppppppbVar33 = (byte ***********)*pppppppppppbVar28;
                    pppppppppppbVar29 = pppppppppppbVar31;
                    pppppppppppbVar20 = pppppppppppbVar28;
                    pppppppppppbVar28 = pppppppppppbVar33;
                    if (pppppppppppbVar33 == (byte ***********)0x0) break;
                  } while( true );
                }
                goto LAB_0c8a274a;
              }
LAB_0c8a2d44:
              pppppppppppbVar20 = pppppppbRam2013d258;
              pppppppbRam2013d250[(uint)pppppppppppbVar29 & (uint)pbVar47] =
                   (byte **********)&pppppppbRam2013d258;
              uVar39 = (uint)pppppppppppbVar29 & (uint)pbVar47;
              pppppppppppbVar29 = (byte ***********)*pppppppppppbVar20;
              while (pppppppppppbVar28 = pppppppppppbVar29,
                    pppppppppppbVar28 != (byte ***********)0x0) {
                uVar35 = (uint)pppppppppppbVar28[1] & (uint)pbVar47;
                if (uVar35 != uVar39) {
                  if (pppppppbRam2013d250[uVar35] == (byte **********)0x0) {
                    pppppppbRam2013d250[uVar35] = (byte **********)pppppppppppbVar20;
                  }
                  else {
                    *pppppppppppbVar20 = *pppppppppppbVar28;
                    *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d250[uVar35];
                    *pppppppbRam2013d250[uVar35] = (byte *********)pppppppppppbVar28;
                    uVar35 = uVar39;
                    pppppppppppbVar28 = pppppppppppbVar20;
                  }
                }
                uVar39 = uVar35;
                pppppppppppbVar20 = pppppppppppbVar28;
                pppppppppppbVar29 = (byte ***********)*pppppppppppbVar28;
              }
            }
          }
          else {
            if (((int)pppppppppppbVar59 - 1U & (uint)pppppppppppbVar59) != 0) {
              pppppppppppbVar59 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar59);
            }
            if (pppppppbRam2013d254 < pppppppppppbVar59) {
              cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar59;
              pppppppppppbVar29 = pppppppbRam2013d254;
              if ((bool)cVar53) goto LAB_0c8a3830;
              pppppppppppbVar20 = (byte ***********)FUN_0c689664((int)pppppppppppbVar59 << 2);
              bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
              pppppppppppbVar29 = pppppppbRam2013d250;
              pppppppbRam2013d250 = pppppppppppbVar20;
              if (bVar52) {
LAB_0c8a269c:
                FUN_0c688864(pppppppppppbVar29,(int)pppppppbRam2013d254 << 2);
              }
              pppppppbRam2013d254 = pppppppppppbVar59;
              *pppppppbRam2013d250 = (byte **********)0x0;
              if (pppppppppppbVar59 != (byte ***********)0x1) goto LAB_0c8a26ba;
              if (pppppppbRam2013d258 != (byte ***********)0x0) {
                pbVar47 = (byte *)0x0;
                pppppppppppbVar29 = (byte ***********)pppppppbRam2013d258[1];
                goto LAB_0c8a2d44;
              }
            }
            else {
LAB_0c8a294a:
              pppppppppppbVar29 = pppppppbRam2013d254;
              if (pppppppppppbVar59 < pppppppbRam2013d254) {
                fVar54 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
                pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
                if ((pppppppbRam2013d254 < (byte ***********)0x3) ||
                   (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) != 0)) {
                  pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec();
                  if (pppppppppppbVar59 < pppppppppppbVar20) {
LAB_0c8a2a78:
                    pppppppppppbVar59 = pppppppppppbVar20;
                    if (pppppppppppbVar29 <= pppppppppppbVar20) goto LAB_0c8a274a;
                  }
                  else {
LAB_0c8a2ee0:
                    pppppppppppbVar20 = pppppppbRam2013d250;
                    if (pppppppppppbVar59 == (byte ***********)0x0) {
                      if (pppppppbRam2013d250 == (byte ***********)0x0) {
                        pppppppppppbVar28 = (byte ***********)0x0;
                        pppppppbRam2013d250 = pppppppppppbVar59;
                      }
                      else {
                        pppppppbRam2013d250 = pppppppppppbVar59;
                        FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d254 << 2);
                        pppppppppppbVar28 = pppppppbRam2013d250;
                      }
                      pppppppppppbVar29 = (byte ***********)0x0;
                      pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar38 << 2);
                      pppppppbRam2013d254 = pppppppppppbVar59;
                      goto LAB_0c8a222c;
                    }
                  }
LAB_0c8a2990:
                  cVar53 = (byte ***********)0x3fffffff < pppppppppppbVar59;
                  if ((bool)cVar53) goto LAB_0c8a3830;
                }
                else {
                  if ((byte ***********)0x1 < pppppppppppbVar20) {
                    pppppppppppbVar20 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar20 + -1) & 0xff));
                    if (pppppppppppbVar59 < pppppppppppbVar20) goto LAB_0c8a2a78;
                    goto LAB_0c8a2990;
                  }
                  if (pppppppppppbVar20 <= pppppppppppbVar59) goto LAB_0c8a2ee0;
                  pppppppppppbVar59 = (byte ***********)0x1;
                }
                pppppppppppbStack_124 = pppppppppppbVar59;
                pppppppppppbVar29 = (byte ***********)FUN_0c689664((int)pppppppppppbVar59 * 4);
                pppppppppppbVar20 = pppppppbRam2013d250;
                bVar52 = pppppppbRam2013d250 != (byte ***********)0x0;
                pppppppbRam2013d250 = pppppppppppbVar29;
                if (bVar52) {
                  FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d254 << 2);
                }
                uVar39 = 0;
                pppppppbRam2013d254 = pppppppppppbStack_124;
                *pppppppbRam2013d250 = (byte **********)0x0;
                if (pppppppppppbStack_124 == (byte ***********)0x1) {
                  if (pppppppbRam2013d258 != (byte ***********)0x0) {
                    pppppppppppbVar20 = (byte ***********)pppppppbRam2013d258[1];
                    goto LAB_0c8a36d8;
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d250 + iVar6) = 0;
                    pppppppppppbVar29 = pppppppbRam2013d258;
                    iVar6 = iVar6 + 4;
                  } while ((int)pppppppppppbVar59 * 4 - iVar6 != 0);
                  if (pppppppbRam2013d258 != (byte ***********)0x0) {
                    uVar39 = (int)pppppppppppbStack_124 - 1;
                    pppppppppppbVar20 = (byte ***********)pppppppbRam2013d258[1];
                    if ((uVar39 & (uint)pppppppppppbStack_124) != 0) {
                      if (pppppppppppbStack_124 <= pppppppppppbVar20) {
                        pppppppppppbVar20 =
                             (byte ***********)
                             ((int)pppppppppppbVar20 -
                             (int)pppppppppppbStack_124 *
                             ((uint)pppppppppppbVar20 / (uint)pppppppppppbStack_124));
                      }
                      pppppppbRam2013d250[(int)pppppppppppbVar20] =
                           (byte **********)&pppppppbRam2013d258;
                      pppppppppppbVar28 = (byte ***********)*pppppppppppbVar29;
joined_r0x0c8a2a14:
                      if (pppppppppppbVar28 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar59 = (byte ***********)pppppppppppbVar28[1];
                          if (pppppppppppbStack_124 <= pppppppppppbVar59) {
                            pppppppppppbVar59 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar59 -
                                 (int)pppppppppppbStack_124 *
                                 ((uint)pppppppppppbVar59 / (uint)pppppppppppbStack_124));
                          }
                          if (pppppppppppbVar59 != pppppppppppbVar20) {
                            if (pppppppbRam2013d250[(int)pppppppppppbVar59] != (byte **********)0x0)
                            goto code_r0x0c8a2a2c;
                            pppppppbRam2013d250[(int)pppppppppppbVar59] =
                                 (byte **********)pppppppppppbVar29;
                          }
                          pppppppppppbVar31 = (byte ***********)*pppppppppppbVar28;
                          pppppppppppbVar29 = pppppppppppbVar28;
                          pppppppppppbVar28 = pppppppppppbVar31;
                          pppppppppppbVar20 = pppppppppppbVar59;
                          if (pppppppppppbVar31 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8a274a;
                    }
LAB_0c8a36d8:
                    pppppppppppbVar29 = pppppppbRam2013d258;
                    pppppppbRam2013d250[(uint)pppppppppppbVar20 & uVar39] =
                         (byte **********)&pppppppbRam2013d258;
                    uVar35 = (uint)pppppppppppbVar20 & uVar39;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar29;
                    while (pppppppppppbVar28 = pppppppppppbVar20,
                          pppppppppppbVar28 != (byte ***********)0x0) {
                      uVar58 = (uint)pppppppppppbVar28[1] & uVar39;
                      if (uVar58 != uVar35) {
                        if (pppppppbRam2013d250[uVar58] == (byte **********)0x0) {
                          pppppppbRam2013d250[uVar58] = (byte **********)pppppppppppbVar29;
                        }
                        else {
                          *pppppppppppbVar29 = *pppppppppppbVar28;
                          *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d250[uVar58];
                          *pppppppbRam2013d250[uVar58] = (byte *********)pppppppppppbVar28;
                          pppppppppppbVar28 = pppppppppppbVar29;
                          uVar58 = uVar35;
                        }
                      }
                      uVar35 = uVar58;
                      pppppppppppbVar29 = pppppppppppbVar28;
                      pppppppppppbVar20 = (byte ***********)*pppppppppppbVar28;
                    }
                  }
                }
              }
            }
          }
LAB_0c8a274a:
          pppppppppppbVar29 = pppppppbRam2013d254;
          pppppppppppbVar28 = pppppppbRam2013d250;
          if (((int)pppppppbRam2013d254 - 1U & (uint)pppppppbRam2013d254) == 0) {
            pppppppppppbVar38 =
                 (byte ***********)((uint)pppppppppppbVar38 & (int)pppppppbRam2013d254 - 1U);
LAB_0c8a2804:
            pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar38 << 2);
            goto LAB_0c8a222c;
          }
          if (pppppppppppbVar38 < pppppppbRam2013d254) goto LAB_0c8a2804;
          iVar6 = (int)pppppppppppbVar38 -
                  (int)pppppppbRam2013d254 * ((uint)pppppppppppbVar38 / (uint)pppppppbRam2013d254);
          pppppppppppbVar20 = (byte ***********)(iVar6 * 4);
          ppppppppppbVar55 = pppppppbRam2013d250[iVar6];
          if (ppppppppppbVar55 == (byte **********)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
          *pppppppppppbVar42 = (byte **********)*ppppppppppbVar55;
          *ppppppppppbVar55 = (byte *********)pppppppppppbVar42;
        }
        uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
        if (pppppppppppbVar43 == &ppppppppppbStack_90) goto LAB_0c8a1dde;
        pppppppppppbVar43 = pppppppppppbVar43 + 7;
        pppppppppppbVar38 = (byte ***********)pppppppppppbVar43[-7];
        pppppppppppbVar29 = pppppppbRam2013d254;
      } while( true );
    }
    auStack_40 = *(undefined1 (*) [4])pbVar47;
    pppppppppppbStack_3c = *(byte ************)(pbVar47 + 4);
    pppppppppppbStack_38 = *(byte ************)(pbVar47 + 8);
    pppppppppppbVar42 = pppppppppppbVar38;
LAB_0c8a1082:
    ppppppppppbStack_2c = ppppppppppbStack_44;
    pppppppppppbStack_30 = pppppppppppbStack_48;
    if (ppppppppppbStack_44 == (byte **********)0x0) {
      pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
      if (((uint)auStack_40 & 1) == 0) goto LAB_0c8a1728;
LAB_0c8a10ae:
      pppppppppppbStack_54 = pppppppppppbStack_38;
      pppppppppppbVar20 = pppppppppppbStack_3c;
    }
    else {
      pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
      pppppppppppbStack_48 = (byte ***********)0x0;
      ppppppppppbStack_44 = (byte **********)0x0;
      pppppppppppbStack_4c = pppppppppppbVar38;
      pppppppppppbStack_34 = pppppppppppbVar42;
      if (((uint)auStack_40 & 1) != 0) goto LAB_0c8a10ae;
LAB_0c8a1728:
      pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
      pppppppppppbVar20 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
    }
    pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
    pppppppppppbVar38 = pppppppppppbVar20;
    pppppppppppbVar29 = pppppppppppbVar20;
    pppppppppppbVar28 = pppppppppppbStack_54;
    if ((byte ***********)0x3 < pppppppppppbVar20) {
      pppppppppppbVar28 =
           (byte ***********)
           ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar20 + -1) & 0xfffffffc) + 4);
      pppppppppppbVar38 = pppppppppppbStack_54;
      do {
        pppppppppppbVar42 = pppppppppppbVar38 + 1;
        pppppppppppbVar29 =
             (byte ***********)
             (((int)*pppppppppppbVar38 * 0x5bd1e995 ^
              (uint)((int)*pppppppppppbVar38 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             (int)pppppppppppbVar29 * 0x5bd1e995);
        pppppppppppbVar38 = pppppppppppbVar42;
      } while (pppppppppppbVar42 != pppppppppppbVar28);
      pppppppppppbVar38 = (byte ***********)((uint)pppppppppppbVar20 & 3);
    }
    if (pppppppppppbVar38 == (byte ***********)0x2) {
LAB_0c8a1774:
      pppppppppppbVar29 =
           (byte ***********)
           ((uint)pppppppppppbVar29 ^ (uint)*(byte *)((int)pppppppppppbVar28 + 1) << 8);
LAB_0c8a1102:
      pppppppppppbVar29 =
           (byte ***********)
           (((uint)*(byte *)pppppppppppbVar28 ^ (uint)pppppppppppbVar29) * 0x5bd1e995);
    }
    else {
      if (pppppppppppbVar38 == (byte ***********)0x3) {
        pppppppppppbVar29 =
             (byte ***********)
             ((uint)pppppppppppbVar29 ^ (uint)*(byte *)((int)pppppppppppbVar28 + 2) << 0x10);
        goto LAB_0c8a1774;
      }
      if (pppppppppppbVar38 == (byte ***********)0x1) goto LAB_0c8a1102;
    }
    pppppppppppbVar28 = (byte ***********)param_3[1];
    uVar39 = ((uint)pppppppppppbVar29 ^ (uint)pppppppppppbVar29 >> 0xd) * 0x5bd1e995;
    pppppppppppbVar38 = (byte ***********)(uVar39 ^ uVar39 >> 0xf);
    if (pppppppppppbVar28 == (byte ***********)0x0) {
      pppppppppppbStack_60 = (byte ***********)0x0;
    }
    else {
      pbVar48 = (byte *)((int)pppppppppppbVar28 + -1);
      pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar28 & (uint)pbVar48);
      if (pppppppppppbStack_64 == (byte ***********)0x0) {
        pppppppppppbVar43 = (byte ***********)((uint)pppppppppppbVar38 & (uint)pbVar48);
      }
      else {
        pppppppppppbVar43 = pppppppppppbVar38;
        if (pppppppppppbVar28 <= pppppppppppbVar38) {
          pppppppppppbVar43 =
               (byte ***********)
               ((int)pppppppppppbVar38 -
               (int)pppppppppppbVar28 * ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar28));
        }
      }
      pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar43 << 2);
      if ((*param_3)[(int)pppppppppppbVar43] != (byte *********)0x0) {
        for (ppppppppbVar27 = *(*param_3)[(int)pppppppppppbVar43];
            ppppppppbVar27 != (byte ********)0x0; ppppppppbVar27 = (byte ********)*ppppppppbVar27) {
          pppppppppppbVar29 = (byte ***********)ppppppppbVar27[1];
          pppppppppppbStack_5c = param_3;
          if (pppppppppppbVar38 == pppppppppppbVar29) {
LAB_0c8a1178:
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            ppppppppbVar49 = ppppppppbVar27 + 2;
            if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c8a1184;
LAB_0c8a16e0:
            if (pppppppppppbVar20 == (byte ***********)(uVar39 >> 1)) {
              if (pppppppppppbVar20 == (byte ***********)0x0) goto LAB_0c8a123c;
              pbVar9 = (byte *)((int)pppppppppppbStack_54 + -1);
              ppppppppbVar30 = ppppppppbVar49;
              while( true ) {
                ppppppppbVar30 = (byte ********)((int)ppppppppbVar30 + 1);
                pbVar9 = pbVar9 + 1;
                if (*(byte *)ppppppppbVar30 != *pbVar9) break;
                if ((byte *)((int)ppppppppbVar49 + ((uVar39 >> 1) - (int)ppppppppbVar30)) ==
                    (byte *)0x0) goto LAB_0c8a123c;
              }
            }
          }
          else {
            if (pppppppppppbStack_64 != (byte ***********)0x0) {
              do {
                if (pppppppppppbVar28 <= pppppppppppbVar29) {
                  pppppppppppbVar29 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppppppbVar28 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar28))
                  ;
                }
                if ((pppppppppppbVar43 != pppppppppppbVar29) ||
                   (ppppppppbVar27 = (byte ********)*ppppppppbVar27,
                   ppppppppbVar27 == (byte ********)0x0)) goto LAB_0c8a11a6;
                pppppppppppbVar29 = (byte ***********)ppppppppbVar27[1];
              } while (pppppppppppbVar38 != pppppppppppbVar29);
              goto LAB_0c8a1178;
            }
            do {
              if ((pppppppppppbVar43 != (byte ***********)((uint)pppppppppppbVar29 & (uint)pbVar48))
                 || (ppppppppbVar27 = (byte ********)*ppppppppbVar27,
                    ppppppppbVar27 == (byte ********)0x0)) goto LAB_0c8a11a6;
              pppppppppppbVar29 = (byte ***********)ppppppppbVar27[1];
            } while (pppppppppppbVar38 != pppppppppppbVar29);
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            ppppppppbVar49 = ppppppppbVar27 + 2;
            if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c8a16e0;
LAB_0c8a1184:
            if (((byte ***********)ppppppppbVar49[1] == pppppppppppbVar20) &&
               (iVar6 = FUN_0c130b48(ppppppppbVar49[2],pppppppppppbStack_54,pppppppppppbVar20),
               param_3 = pppppppppppbStack_5c, iVar6 == 0)) goto LAB_0c8a123c;
          }
          param_3 = pppppppppppbStack_5c;
        }
      }
    }
LAB_0c8a11a6:
    pppppppppppbVar20 = (byte ***********)FUN_0c689664(0x20);
    auVar2 = auStack_40;
    if (pppppppppppbVar20 + 2 != (byte ***********)0x0) {
      pppppppppppbVar20[5] = (byte **********)pppppppppppbStack_34;
      pppppppppppbVar20[6] = (byte **********)pppppppppppbStack_30;
      pppppppppppbVar20[7] = ppppppppppbStack_2c;
      auStack_40 = (undefined1  [4])0x0;
      pppppppppppbVar20[2] = (byte **********)auVar2;
      pppppppppppbVar20[3] = (byte **********)pppppppppppbStack_3c;
      pppppppppppbVar20[4] = (byte **********)pppppppppppbStack_38;
      pppppppppppbStack_3c = (byte ***********)0x0;
      pppppppppppbStack_38 = (byte ***********)0x0;
      pppppppppppbVar43 = pppppppppppbStack_30;
      if (ppppppppppbStack_2c == (byte **********)0x0) {
        pppppppppppbVar20[5] = (byte **********)(pppppppppppbVar20 + 6);
      }
      else {
        pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar20 + 6);
        pppppppppppbStack_34 = pppppppppppbStack_68;
        ppppppppppbStack_2c = (byte **********)0x0;
        pppppppppppbStack_30 = (byte ***********)0x0;
      }
    }
    ppppppppppbVar55 = param_3[4];
    fVar56 = (float)((int)param_3[3] + 1);
    fVar54 = (float)pppppppppppbVar28 * (float)ppppppppppbVar55;
    pppppppppppbVar20[1] = (byte **********)pppppppppppbVar38;
    *pppppppppppbVar20 = (byte **********)0x0;
    if (fVar56 == fVar54 || fVar56 < fVar54 != (NAN(fVar56) || NAN(fVar54))) {
      if (pppppppppppbVar28 == (byte ***********)0x0) {
        pppppppppppbVar42 = (byte ***********)0x1;
        goto LAB_0c8a178c;
      }
      ppppppppppbVar55 = *param_3;
    }
    else {
      pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar28 * 2);
      if (pppppppppppbVar28 < (byte ***********)0x3) {
        pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar42 + 1);
      }
      else if (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) != 0) {
        pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar42 + 1);
      }
LAB_0c8a178c:
      fVar54 = (float)FPRoundInt(fVar56 / (float)ppppppppppbVar55,0x20,1,0);
      pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
      if (pppppppppppbVar29 < pppppppppppbVar42) {
        pppppppppppbVar29 = pppppppppppbVar42;
      }
      if (pppppppppppbVar29 == (byte ***********)0x1) {
        pppppppppppbVar28 = (byte ***********)param_3[1];
        if ((byte ***********)0x1 < pppppppppppbVar28) {
          pppppppppppbVar29 = (byte ***********)0x2;
          goto LAB_0c8a18bc;
        }
        ppppppppppbVar17 = (byte **********)FUN_0c689664(8);
        ppppppppppbVar55 = *param_3;
        *param_3 = ppppppppppbVar17;
        if (ppppppppppbVar55 != (byte **********)0x0) {
          pppppppppppbVar29 = (byte ***********)0x2;
LAB_0c8a17d4:
          FUN_0c688864(ppppppppppbVar55,(int)param_3[1] << 2);
          ppppppppppbVar17 = *param_3;
          goto LAB_0c8a17de;
        }
        pppppppppppbVar29 = (byte ***********)0x2;
        *ppppppppppbVar17 = (byte *********)0x0;
        param_3[1] = (byte **********)0x2;
LAB_0c8a17f0:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppppppbVar17 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if ((int)pppppppppppbVar29 * 4 == iVar6) break;
          ppppppppppbVar17 = *param_3;
        }
        ppppppppppbVar55 = param_3[2];
        if (ppppppppppbVar55 != (byte **********)0x0) {
          pbVar48 = (byte *)((int)pppppppppppbVar29 + -1);
          pppppppppppbVar43 = (byte ***********)ppppppppppbVar55[1];
          if (((uint)pbVar48 & (uint)pppppppppppbVar29) == 0) {
LAB_0c8a1ad4:
            (*param_3)[(uint)pppppppppppbVar43 & (uint)pbVar48] = (byte *********)(param_3 + 2);
            uVar39 = (uint)pppppppppppbVar43 & (uint)pbVar48;
            ppppppppppbVar17 = (byte **********)*ppppppppppbVar55;
            while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0) {
              uVar35 = (uint)ppppppppppbVar7[1] & (uint)pbVar48;
              if (uVar35 != uVar39) {
                if ((*param_3)[uVar35] == (byte *********)0x0) {
                  (*param_3)[uVar35] = (byte *********)ppppppppppbVar55;
                }
                else {
                  *ppppppppppbVar55 = *ppppppppppbVar7;
                  *ppppppppppbVar7 = (byte *********)*(*param_3)[uVar35];
                  *(*param_3)[uVar35] = (byte ********)ppppppppppbVar7;
                  uVar35 = uVar39;
                  ppppppppppbVar7 = ppppppppppbVar55;
                }
              }
              uVar39 = uVar35;
              ppppppppppbVar55 = ppppppppppbVar7;
              ppppppppppbVar17 = (byte **********)*ppppppppppbVar7;
            }
          }
          else {
            if (pppppppppppbVar29 <= pppppppppppbVar43) {
              pppppppppppbVar43 =
                   (byte ***********)
                   ((int)pppppppppppbVar43 -
                   (int)pppppppppppbVar29 * ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar29));
            }
            (*param_3)[(int)pppppppppppbVar43] = (byte *********)(param_3 + 2);
            for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar55;
                ppppppppppbVar17 != (byte **********)0x0;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
              pppppppppppbVar28 = (byte ***********)ppppppppppbVar17[1];
              if (pppppppppppbVar29 <= pppppppppppbVar28) {
                pppppppppppbVar28 =
                     (byte ***********)
                     ((int)pppppppppppbVar28 -
                     (int)pppppppppppbVar29 * ((uint)pppppppppppbVar28 / (uint)pppppppppppbVar29));
              }
              if (pppppppppppbVar28 != pppppppppppbVar43) {
                if ((*param_3)[(int)pppppppppppbVar28] == (byte *********)0x0) {
                  (*param_3)[(int)pppppppppppbVar28] = (byte *********)ppppppppppbVar55;
                }
                else {
                  *ppppppppppbVar55 = *ppppppppppbVar17;
                  *ppppppppppbVar17 = (byte *********)*(*param_3)[(int)pppppppppppbVar28];
                  *(*param_3)[(int)pppppppppppbVar28] = (byte ********)ppppppppppbVar17;
                  pppppppppppbVar28 = pppppppppppbVar43;
                  ppppppppppbVar17 = ppppppppppbVar55;
                }
              }
              ppppppppppbVar55 = ppppppppppbVar17;
              pppppppppppbVar43 = pppppppppppbVar28;
            }
          }
        }
LAB_0c8a1882:
        pppppppppppbVar28 = (byte ***********)param_3[1];
LAB_0c8a1886:
        ppppppppppbVar55 = *param_3;
        if (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) == 0) {
          pppppppppppbVar38 =
               (byte ***********)((uint)pppppppppppbVar38 & (uint)((int)pppppppppppbVar28 + -1));
        }
        else if (pppppppppppbVar28 <= pppppppppppbVar38) {
          pppppppppppbStack_60 =
               (byte ***********)
               (((int)pppppppppppbVar38 -
                (int)pppppppppppbVar28 * ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar28)) * 4);
          goto LAB_0c8a1228;
        }
      }
      else {
        if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) != 0) {
          pppppppppppbVar29 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar29);
        }
        uVar60 = CONCAT44(pppppppppppbStack_58,pbVar47);
        pppppppppppbVar28 = (byte ***********)param_3[1];
        if (pppppppppppbVar28 < pppppppppppbVar29) {
          if ((byte ***********)0x3fffffff < pppppppppppbVar29) goto LAB_0c8a1c0e;
          ppppppppppbVar17 = (byte **********)FUN_0c689664((int)pppppppppppbVar29 << 2);
          ppppppppppbVar55 = *param_3;
          *param_3 = ppppppppppbVar17;
          if (ppppppppppbVar55 != (byte **********)0x0) goto LAB_0c8a17d4;
LAB_0c8a17de:
          pbVar48 = (byte *)0x0;
          param_3[1] = (byte **********)pppppppppppbVar29;
          *ppppppppppbVar17 = (byte *********)0x0;
          if (pppppppppppbVar29 != (byte ***********)0x1) {
            ppppppppppbVar17 = *param_3;
            goto LAB_0c8a17f0;
          }
          ppppppppppbVar55 = param_3[2];
          if (ppppppppppbVar55 != (byte **********)0x0) {
            pppppppppppbVar43 = (byte ***********)ppppppppppbVar55[1];
            goto LAB_0c8a1ad4;
          }
          goto LAB_0c8a1882;
        }
LAB_0c8a18bc:
        if (pppppppppppbVar28 <= pppppppppppbVar29) goto LAB_0c8a1886;
        fVar54 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
        pppppppppppbVar42 = (byte ***********)((uint)(0.0 < fVar54) * (int)fVar54);
        pppppppppppbVar43 = pppppppppppbVar29;
        if (((byte ***********)0x2 < pppppppppppbVar28) &&
           (((uint)((int)pppppppppppbVar28 + -1) & (uint)pppppppppppbVar28) == 0)) {
          if ((byte ***********)0x1 < pppppppppppbVar42) {
            pppppppppppbVar42 =
                 (byte ***********)
                 (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar42 + -1)) & 0xff));
            if (pppppppppppbVar29 < pppppppppppbVar42) goto LAB_0c8a18f0;
            goto LAB_0c8a18f4;
          }
          if (pppppppppppbVar42 <= pppppppppppbVar29) goto LAB_0c8a1b52;
          pppppppppppbVar43 = (byte ***********)0x1;
LAB_0c8a18fc:
          ppppppppppbVar55 = (byte **********)FUN_0c689664((int)pppppppppppbVar43 * 4);
          ppppppppppbVar17 = *param_3;
          *param_3 = ppppppppppbVar55;
          if (ppppppppppbVar17 == (byte **********)0x0) {
            param_3[1] = (byte **********)pppppppppppbVar43;
          }
          else {
            FUN_0c688864(ppppppppppbVar17,(int)param_3[1] << 2);
            ppppppppppbVar55 = *param_3;
            param_3[1] = (byte **********)pppppppppppbVar43;
          }
          *ppppppppppbVar55 = (byte *********)0x0;
          if (pppppppppppbVar43 == (byte ***********)0x1) {
            ppppppppppbVar55 = param_3[2];
            if (ppppppppppbVar55 != (byte **********)0x0) {
              pbVar48 = (byte *)0x0;
              pppppppppppbVar29 = (byte ***********)ppppppppppbVar55[1];
LAB_0c8a1baa:
              (*param_3)[(uint)pppppppppppbVar29 & (uint)pbVar48] = (byte *********)(param_3 + 2);
              uVar39 = (uint)pppppppppppbVar29 & (uint)pbVar48;
              ppppppppppbVar17 = (byte **********)*ppppppppppbVar55;
              while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0) {
                uVar35 = (uint)ppppppppppbVar7[1] & (uint)pbVar48;
                if (uVar35 != uVar39) {
                  if ((*param_3)[uVar35] == (byte *********)0x0) {
                    (*param_3)[uVar35] = (byte *********)ppppppppppbVar55;
                  }
                  else {
                    *ppppppppppbVar55 = *ppppppppppbVar7;
                    *ppppppppppbVar7 = (byte *********)*(*param_3)[uVar35];
                    *(*param_3)[uVar35] = (byte ********)ppppppppppbVar7;
                    uVar35 = uVar39;
                    ppppppppppbVar7 = ppppppppppbVar55;
                  }
                }
                uVar39 = uVar35;
                ppppppppppbVar55 = ppppppppppbVar7;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar7;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)((int)*param_3 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)pppppppppppbVar43 * 4 != iVar6);
            ppppppppppbVar55 = param_3[2];
            if (ppppppppppbVar55 != (byte **********)0x0) {
              pbVar48 = (byte *)((int)pppppppppppbVar43 + -1);
              pppppppppppbVar29 = (byte ***********)ppppppppppbVar55[1];
              if (((uint)pppppppppppbVar43 & (uint)pbVar48) == 0) goto LAB_0c8a1baa;
              if (pppppppppppbVar43 <= pppppppppppbVar29) {
                pppppppppppbVar29 =
                     (byte ***********)
                     ((int)pppppppppppbVar29 -
                     (int)pppppppppppbVar43 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar43));
              }
              (*param_3)[(int)pppppppppppbVar29] = (byte *********)(param_3 + 2);
              for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar55;
                  ppppppppppbVar17 != (byte **********)0x0;
                  ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
                pppppppppppbVar28 = (byte ***********)ppppppppppbVar17[1];
                if (pppppppppppbVar43 <= pppppppppppbVar28) {
                  pppppppppppbVar28 =
                       (byte ***********)
                       ((int)pppppppppppbVar28 -
                       (int)pppppppppppbVar43 * ((uint)pppppppppppbVar28 / (uint)pppppppppppbVar43))
                  ;
                }
                if (pppppppppppbVar28 != pppppppppppbVar29) {
                  if ((*param_3)[(int)pppppppppppbVar28] == (byte *********)0x0) {
                    (*param_3)[(int)pppppppppppbVar28] = (byte *********)ppppppppppbVar55;
                  }
                  else {
                    *ppppppppppbVar55 = *ppppppppppbVar17;
                    *ppppppppppbVar17 = (byte *********)*(*param_3)[(int)pppppppppppbVar28];
                    *(*param_3)[(int)pppppppppppbVar28] = (byte ********)ppppppppppbVar17;
                    pppppppppppbVar28 = pppppppppppbVar29;
                    ppppppppppbVar17 = ppppppppppbVar55;
                  }
                }
                ppppppppppbVar55 = ppppppppppbVar17;
                pppppppppppbVar29 = pppppppppppbVar28;
              }
            }
          }
          goto LAB_0c8a1882;
        }
        pppppppppppbVar42 = (byte ***********)FUN_0c14b6ec();
        if (pppppppppppbVar29 < pppppppppppbVar42) {
LAB_0c8a18f0:
          pppppppppppbVar43 = pppppppppppbVar42;
          if (pppppppppppbVar28 <= pppppppppppbVar42) goto LAB_0c8a1882;
LAB_0c8a18f4:
          uVar60 = CONCAT44(pppppppppppbStack_58,pbVar47);
          if ((byte ***********)0x3fffffff < pppppppppppbVar43) goto LAB_0c8a1c0e;
          goto LAB_0c8a18fc;
        }
LAB_0c8a1b52:
        if (pppppppppppbVar29 != (byte ***********)0x0) goto LAB_0c8a18f4;
        ppppppppppbVar55 = *param_3;
        *param_3 = (byte **********)0x0;
        if (ppppppppppbVar55 == (byte **********)0x0) {
          param_3[1] = (byte **********)0x0;
          ppppppppppbVar55 = (byte **********)0x0;
        }
        else {
          FUN_0c688864(ppppppppppbVar55,(int)param_3[1] << 2);
          ppppppppppbVar55 = *param_3;
          param_3[1] = (byte **********)0x0;
        }
        pppppppppppbVar28 = (byte ***********)0x0;
      }
      pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar38 << 2);
    }
LAB_0c8a1228:
    puVar11 = *(undefined4 **)((int)ppppppppppbVar55 + (int)pppppppppppbStack_60);
    if (puVar11 == (undefined4 *)0x0) {
      ppppppppppbVar17 = param_3[2];
      param_3[2] = (byte **********)pppppppppppbVar20;
      *pppppppppppbVar20 = ppppppppppbVar17;
      *(byte ************)((int)ppppppppppbVar55 + (int)pppppppppppbStack_60) = param_3 + 2;
      if (*pppppppppppbVar20 != (byte **********)0x0) {
        pppppppppppbVar43 = (byte ***********)(*pppppppppppbVar20)[1];
        if (((uint)pppppppppppbVar28 & (uint)((int)pppppppppppbVar28 + -1)) == 0) {
          pppppppppppbVar43 =
               (byte ***********)((uint)pppppppppppbVar43 & (uint)((int)pppppppppppbVar28 + -1));
        }
        else if (pppppppppppbVar28 <= pppppppppppbVar43) {
          pppppppppppbVar43 =
               (byte ***********)
               ((int)pppppppppppbVar43 -
               (int)pppppppppppbVar28 * ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar28));
        }
        (*param_3)[(int)pppppppppppbVar43] = (byte *********)pppppppppppbVar20;
      }
    }
    else {
      *pppppppppppbVar20 = (byte **********)*puVar11;
      *puVar11 = pppppppppppbVar20;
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
    uVar60 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
    pppppppppppbVar20 = (byte ***********)param_3[1];
    pppppppppppbStack_60 = (byte ***********)pbVar47;
    if ((*pbVar47 & 1) == 0) {
LAB_0c8a13ac:
      pbVar47 = (byte *)((int)pppppppppppbStack_60 + 1);
      ppppppppppbVar55 = (byte **********)(uint)(*(byte *)pppppppppppbStack_60 >> 1);
      ppppppppppbVar17 = ppppppppppbVar55;
      pppppppppppbStack_5c = (byte ***********)pbVar47;
      if (ppppppppppbVar55 < (byte **********)0x4) goto LAB_0c8a13be;
LAB_0c8a1274:
      pbVar47 = (byte *)((int)pppppppppppbStack_5c +
                        ((uint)(ppppppppppbVar17 + -1) & 0xfffffffc) + 4);
      pbVar48 = (byte *)pppppppppppbStack_5c;
      ppppppppppbVar55 = ppppppppppbVar17;
      do {
        pbVar9 = pbVar48 + 4;
        ppppppppppbVar55 =
             (byte **********)
             ((int)ppppppppppbVar55 * 0x5bd1e995 ^
             (*(int *)pbVar48 * 0x5bd1e995 ^ (uint)(*(int *)pbVar48 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995);
        pbVar48 = pbVar9;
      } while (pbVar9 != pbVar47);
      ppppppppppbVar7 = (byte **********)((uint)ppppppppppbVar17 & 3);
      if ((byte **********)((uint)ppppppppppbVar17 & 3) != (byte **********)0x2) goto LAB_0c8a12ac;
LAB_0c8a13ca:
      ppppppppppbVar55 = (byte **********)((uint)ppppppppppbVar55 ^ (uint)pbVar47[1] << 8);
    }
    else {
LAB_0c8a1268:
      ppppppppppbVar55 = *(byte ***********)((int)pppppppppppbStack_60 + 4);
      pbVar47 = *(byte **)((int)pppppppppppbStack_60 + 8);
      ppppppppppbVar17 = ppppppppppbVar55;
      pppppppppppbStack_5c = (byte ***********)pbVar47;
      if ((byte **********)0x3 < ppppppppppbVar55) goto LAB_0c8a1274;
LAB_0c8a13be:
      ppppppppppbVar7 = ppppppppppbVar55;
      ppppppppppbVar17 = ppppppppppbVar55;
      pppppppppppbStack_5c = (byte ***********)pbVar47;
      if (ppppppppppbVar55 == (byte **********)0x2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
      if (ppppppppppbVar7 == (byte **********)0x3) {
        ppppppppppbVar55 =
             (byte **********)
             ((uint)ppppppppppbVar55 ^ (uint)pbVar47[2] << 0x10 ^ (uint)pbVar47[1] << 8);
      }
      else if (ppppppppppbVar7 != (byte **********)0x1) goto LAB_0c8a12c0;
    }
    ppppppppppbVar55 = (byte **********)(((uint)*pbVar47 ^ (uint)ppppppppppbVar55) * 0x5bd1e995);
LAB_0c8a12c0:
    if (pppppppppppbVar20 != (byte ***********)0x0) {
      uVar39 = ((uint)ppppppppppbVar55 ^ (uint)ppppppppppbVar55 >> 0xd) * 0x5bd1e995;
      pbVar47 = (byte *)((int)pppppppppppbVar20 + -1);
      pppppppppppbStack_54 = (byte ***********)((uint)pbVar47 & (uint)pppppppppppbVar20);
      pppppppppppbVar38 = (byte ***********)(uVar39 ^ uVar39 >> 0xf);
      if (pppppppppppbStack_54 == (byte ***********)0x0) {
        pppppppppppbVar29 = (byte ***********)((uint)pppppppppppbVar38 & (uint)pbVar47);
      }
      else {
        pppppppppppbVar29 = pppppppppppbVar38;
        if (pppppppppppbVar20 <= pppppppppppbVar38) {
          pppppppppppbVar29 =
               (byte ***********)
               ((int)pppppppppppbVar38 -
               (int)pppppppppppbVar20 * ((uint)pppppppppppbVar38 / (uint)pppppppppppbVar20));
        }
      }
      if ((*param_3)[(int)pppppppppppbVar29] != (byte *********)0x0) {
        ppppppppbVar27 = *(*param_3)[(int)pppppppppppbVar29];
        while( true ) {
          pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar60 >> 0x20);
          pppppppppppbStack_60 = (byte ***********)uVar60;
          if (ppppppppbVar27 == (byte ********)0x0) break;
          pppppppppppbVar43 = (byte ***********)ppppppppbVar27[1];
          if (pppppppppppbVar38 == pppppppppppbVar43) {
LAB_0c8a1312:
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            pppppppppppbVar43 = (byte ***********)(ppppppppbVar27 + 2);
            if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
            if (ppppppppppbVar17 == (byte **********)(uVar39 >> 1)) {
              if (ppppppppppbVar17 != (byte **********)0x0) {
                pbVar48 = (byte *)((int)pppppppppppbStack_5c + -1);
                pppppppppppbVar28 = pppppppppppbVar43;
                while( true ) {
                  pppppppppppbVar28 = (byte ***********)((int)pppppppppppbVar28 + 1);
                  pbVar48 = pbVar48 + 1;
                  if (*(byte *)pppppppppppbVar28 != *pbVar48) break;
                  if ((byte *)((int)pppppppppppbVar43 + ((uVar39 >> 1) - (int)pppppppppppbVar28)) ==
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
                while (pppppppppppbVar43 < pppppppppppbVar20) {
                  if (pppppppppppbVar43 != pppppppppppbVar29) {
                    return;
                  }
                  ppppppppbVar27 = (byte ********)*ppppppppbVar27;
                  if (ppppppppbVar27 == (byte ********)0x0) {
                    return;
                  }
                  pppppppppppbVar43 = (byte ***********)ppppppppbVar27[1];
                  if (pppppppppppbVar38 == pppppppppppbVar43) goto LAB_0c8a1312;
                }
                if (pppppppppppbVar29 !=
                    (byte ***********)
                    ((int)pppppppppppbVar43 -
                    (int)pppppppppppbVar20 * ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar20))) {
                  return;
                }
                ppppppppbVar27 = (byte ********)*ppppppppbVar27;
                if (ppppppppbVar27 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar43 = (byte ***********)ppppppppbVar27[1];
              } while (pppppppppppbVar43 != pppppppppppbVar38);
              goto LAB_0c8a1312;
            }
            do {
              if (pppppppppppbVar29 != (byte ***********)((uint)pppppppppppbVar43 & (uint)pbVar47))
              {
                return;
              }
              ppppppppbVar27 = (byte ********)*ppppppppbVar27;
              if (ppppppppbVar27 == (byte ********)0x0) {
                return;
              }
              pppppppppppbVar43 = (byte ***********)ppppppppbVar27[1];
            } while (pppppppppppbVar38 != pppppppppppbVar43);
            uVar39 = (uint)*(byte *)(ppppppppbVar27 + 2);
            pppppppppppbVar43 = (byte ***********)(ppppppppbVar27 + 2);
            if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
            if (pppppppppppbVar43[1] == ppppppppppbVar17) {
              iVar6 = FUN_0c130b48(pppppppppppbVar43[2],pppppppppppbStack_5c,ppppppppppbVar17);
              uVar60 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
              if (iVar6 == 0) {
LAB_0c8a1420:
                pppppppppppbVar29 = *(byte ************)((int)pppppppppppbStack_58 + 8);
                if (pppppppppppbVar29 == (byte ***********)0x0) {
                  return;
                }
                pppppppppppbStack_5c = (byte ***********)(ppppppppbVar27 + 6);
                pppppppppppbStack_58 = pppppppppppbVar43;
                pppppppppppbStack_54 = pppppppppppbVar29;
                goto LAB_0c8a1460;
              }
            }
          }
LAB_0c8a133e:
          ppppppppbVar27 = (byte ********)*ppppppppbVar27;
        }
      }
    }
    return;
  }
  *(char *)(unaff_r7 + 10) = (char)(unaff_r8 << 1);
  iVar6 = (int)unaff_r7 + 0x29;
  uVar39 = unaff_r4;
LAB_0c8a0400:
  func_0x0c4c7d80(iVar6);
  unaff_r7[0xd] = uVar39;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = unaff_r4;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar19 = *(byte *)(unaff_r7 + 10);
  bVar52 = (bVar19 & 1) == 0;
  if (bVar52) {
    bVar19 = bVar19 >> 1;
  }
  pppppppppppbVar43 = (byte ***********)(uint)bVar19;
  if (bVar52) {
    pbVar47 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pppppppppppbVar43 = (byte ***********)unaff_r7[0xb];
    pbVar47 = (byte *)unaff_r7[0xc];
  }
  param_3 = pppppppppppbVar43;
  pppppppppppbVar20 = pppppppppppbVar43;
  pbVar48 = pbVar47;
  if ((byte ***********)0x3 < pppppppppppbVar43) {
    do {
      pbVar9 = pbVar48 + 4;
      pppppppppppbVar20 =
           (byte ***********)
           ((*(int *)pbVar48 * 0x5bd1e995 ^ (uint)(*(int *)pbVar48 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppppppbVar20 * 0x5bd1e995);
      pbVar48 = pbVar9;
    } while (pbVar9 != pbVar47 + ((uint)(pppppppppppbVar43 + -1) & 0xfffffffc) + 4);
    param_3 = (byte ***********)((uint)pppppppppppbVar43 & 3);
    pbVar48 = pbVar47 + ((uint)(pppppppppppbVar43 + -1) & 0xfffffffc) + 4;
  }
  if (param_3 == (byte ***********)0x2) {
LAB_0c8a0a8c:
    pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar20 ^ (uint)pbVar48[1] << 8);
LAB_0c8a0480:
    param_3 = (byte ***********)((uint)*pbVar48 ^ (uint)pppppppppppbVar20);
    pppppppppppbVar20 = (byte ***********)((int)param_3 * 0x5bd1e995);
  }
  else {
    if (param_3 == (byte ***********)0x3) {
      pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar20 ^ (uint)pbVar48[2] << 0x10);
      goto LAB_0c8a0a8c;
    }
    if (param_3 == (byte ***********)0x1) goto LAB_0c8a0480;
  }
  uVar39 = unaff_r5[1];
  uVar35 = ((uint)pppppppppppbVar20 ^ (uint)pppppppppppbVar20 >> 0xd) * 0x5bd1e995;
  unaff_r4 = uVar35 ^ uVar35 >> 0xf;
  if (uVar39 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar35 = uVar39 - 1;
    unaff_r7[1] = uVar39 & uVar35;
    if ((uVar39 & uVar35) == 0) {
      uVar58 = unaff_r4 & uVar35;
    }
    else {
      uVar58 = unaff_r4;
      if (uVar39 <= unaff_r4) {
        uVar58 = unaff_r4 - uVar39 * (unaff_r4 / uVar39);
      }
    }
    param_3 = (byte ***********)(uVar58 << 2);
    piVar21 = *(int **)(*unaff_r5 + uVar58 * 4);
    unaff_r7[2] = (int)param_3;
    if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
      unaff_r7[4] = (int)unaff_r5;
      do {
        uVar22 = piVar21[1];
        if (unaff_r4 == uVar22) {
LAB_0c8a04f6:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar48 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8a0502;
LAB_0c8a0a0c:
          if (pppppppppppbVar43 == (byte ***********)(uVar22 >> 1)) {
            if (pppppppppppbVar43 != (byte ***********)0x0) {
              pbVar4 = pbVar47 + -1;
              pbVar9 = pbVar48;
              while( true ) {
                pbVar9 = pbVar9 + 1;
                pbVar4 = pbVar4 + 1;
                param_3 = (byte ***********)(uint)*pbVar4;
                if ((byte ***********)(uint)*pbVar9 != param_3) break;
                if (pbVar48 + ((uVar22 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c8a0a3c;
              }
              goto FUN_0c8a051c;
            }
            goto LAB_0c8a0a3c;
          }
        }
        else {
          param_3 = (byte ***********)unaff_r7[1];
          if (param_3 != (byte ***********)0x0) {
            do {
              if (uVar39 <= uVar22) {
                param_3 = (byte ***********)(uVar22 / uVar39);
                uVar22 = uVar22 - uVar39 * (int)param_3;
              }
              if ((uVar58 != uVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c8a0522;
              uVar22 = piVar21[1];
            } while (unaff_r4 != uVar22);
            goto LAB_0c8a04f6;
          }
          do {
            if ((uVar58 != (uVar22 & uVar35)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c8a0522;
            uVar22 = piVar21[1];
          } while (unaff_r4 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar48 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8a0a0c;
LAB_0c8a0502:
          if ((*(byte ************)(pbVar48 + 4) == pppppppppppbVar43) &&
             (param_3 = pppppppppppbVar43,
             iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar48 + 8),pbVar47), iVar6 == 0)) {
LAB_0c8a0a3c:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c8a05ba;
          }
        }
FUN_0c8a051c:
        piVar21 = (int *)*piVar21;
      } while (piVar21 != (int *)0x0);
LAB_0c8a0522:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar45 = unaff_r7[0xe];
    iVar44 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar45;
    iVar6 = unaff_r7[10];
    iVar10 = unaff_r7[0xb];
    param_3 = (byte ***********)unaff_r7[0xc];
    unaff_r6[7] = iVar44;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar6;
    unaff_r6[3] = iVar10;
    unaff_r6[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar44 == 0) {
      param_3 = (byte ***********)(unaff_r6 + 6);
      unaff_r6[5] = (int)param_3;
    }
    else {
      *(int **)(iVar45 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar54 = (float)unaff_r5[4];
  fVar57 = (float)(unaff_r5[3] + 1);
  fVar56 = (float)uVar39 * fVar54;
  unaff_r6[1] = unaff_r4;
  *unaff_r6 = 0;
  if (fVar57 == fVar56 || fVar57 < fVar56 != (NAN(fVar57) || NAN(fVar56))) {
    if (uVar39 == 0) {
      uVar35 = 1;
      goto LAB_0c8a0aa4;
    }
    iVar6 = *unaff_r5;
    iVar10 = unaff_r7[2];
  }
  else {
    uVar35 = uVar39 * 2;
    if (uVar39 < 3) {
      uVar35 = uVar35 + 1;
    }
    else if ((uVar39 - 1 & uVar39) != 0) {
      uVar35 = uVar35 + 1;
    }
LAB_0c8a0aa4:
    fVar54 = (float)FPRoundInt(fVar57 / fVar54,0x20,1,0);
    uVar58 = (uint)(0.0 < fVar54) * (int)fVar54;
    if (uVar58 < uVar35) {
      uVar58 = uVar35;
    }
    if (uVar58 == 1) {
      uVar39 = unaff_r5[1];
      if (1 < uVar39) {
        uVar58 = 2;
        goto LAB_0c8a0bd4;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r5;
      *unaff_r5 = (int)puVar11;
      if (iVar6 != 0) {
        uVar58 = 2;
LAB_0c8a0aec:
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        puVar11 = (undefined4 *)*unaff_r5;
        goto LAB_0c8a0af6;
      }
      uVar58 = 2;
      *puVar11 = 0;
      unaff_r5[1] = 2;
LAB_0c8a0b08:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if (uVar58 * 4 == iVar6) break;
        puVar11 = (undefined4 *)*unaff_r5;
      }
      piVar21 = (int *)unaff_r5[2];
      if (piVar21 != (int *)0x0) {
        uVar39 = uVar58 - 1;
        uVar35 = piVar21[1];
        if ((uVar39 & uVar58) == 0) {
LAB_0c8a0de8:
          *(int **)(*unaff_r5 + (uVar35 & uVar39) * 4) = unaff_r5 + 2;
          uVar35 = uVar35 & uVar39;
          piVar14 = (int *)*piVar21;
          while (piVar37 = piVar14, piVar37 != (int *)0x0) {
            uVar58 = piVar37[1] & uVar39;
            if (uVar58 != uVar35) {
              if (*(int *)(*unaff_r5 + uVar58 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar58 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar37;
                *piVar37 = **(undefined4 **)(*unaff_r5 + uVar58 * 4);
                **(int **)(*unaff_r5 + uVar58 * 4) = (int)piVar37;
                uVar58 = uVar35;
                piVar37 = piVar21;
              }
            }
            uVar35 = uVar58;
            piVar21 = piVar37;
            piVar14 = (int *)*piVar37;
          }
        }
        else {
          if (uVar58 <= uVar35) {
            uVar35 = uVar35 - uVar58 * (uVar35 / uVar58);
          }
          *(int **)(*unaff_r5 + uVar35 * 4) = unaff_r5 + 2;
          for (piVar14 = (int *)*piVar21; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar39 = piVar14[1];
            if (uVar58 <= uVar39) {
              uVar39 = uVar39 - uVar58 * (uVar39 / uVar58);
            }
            if (uVar39 != uVar35) {
              if (*(int *)(*unaff_r5 + uVar39 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar39 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar14;
                *piVar14 = **(int **)(*unaff_r5 + uVar39 * 4);
                **(undefined4 **)(*unaff_r5 + uVar39 * 4) = piVar14;
                uVar39 = uVar35;
                piVar14 = piVar21;
              }
            }
            piVar21 = piVar14;
            uVar35 = uVar39;
          }
        }
      }
LAB_0c8a0b9a:
      uVar39 = unaff_r5[1];
LAB_0c8a0b9e:
      iVar6 = *unaff_r5;
      if ((uVar39 - 1 & uVar39) == 0) {
        unaff_r4 = unaff_r4 & uVar39 - 1;
      }
      else if (uVar39 <= unaff_r4) {
        iVar10 = (unaff_r4 - uVar39 * (unaff_r4 / uVar39)) * 4;
        unaff_r7[2] = iVar10;
        goto LAB_0c8a05a6;
      }
    }
    else {
      if ((uVar58 - 1 & uVar58) != 0) {
        uVar58 = FUN_0c14b6ec(uVar58);
      }
      uVar39 = unaff_r5[1];
      if (uVar39 < uVar58) {
        if (0x3fffffff < uVar58) goto LAB_0c8a0f24;
        puVar11 = (undefined4 *)FUN_0c689664(uVar58 << 2);
        iVar6 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar6 != 0) goto LAB_0c8a0aec;
LAB_0c8a0af6:
        uVar39 = 0;
        unaff_r5[1] = uVar58;
        *puVar11 = 0;
        if (uVar58 != 1) {
          puVar11 = (undefined4 *)*unaff_r5;
          goto LAB_0c8a0b08;
        }
        piVar21 = (int *)unaff_r5[2];
        if (piVar21 != (int *)0x0) {
          uVar35 = piVar21[1];
          goto LAB_0c8a0de8;
        }
        goto LAB_0c8a0b9a;
      }
LAB_0c8a0bd4:
      if (uVar39 <= uVar58) goto LAB_0c8a0b9e;
      fVar54 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar35 = (uint)(0.0 < fVar54) * (int)fVar54;
      if ((2 < uVar39) && ((uVar39 - 1 & uVar39) == 0)) {
        if (1 < uVar35) {
          uVar35 = 1 << (0x20U - LZCOUNT(uVar35 - 1) & 0xff);
          if (uVar58 < uVar35) goto LAB_0c8a0c08;
          goto LAB_0c8a0c0c;
        }
        if (uVar35 <= uVar58) goto LAB_0c8a0e66;
        uVar58 = 1;
LAB_0c8a0c14:
        puVar11 = (undefined4 *)FUN_0c689664(uVar58 * 4);
        iVar6 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar6 == 0) {
          unaff_r5[1] = uVar58;
        }
        else {
          FUN_0c688864(iVar6,unaff_r5[1] << 2);
          puVar11 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar58;
        }
        *puVar11 = 0;
        if (uVar58 == 1) {
          piVar21 = (int *)unaff_r5[2];
          if (piVar21 != (int *)0x0) {
            uVar35 = 0;
            uVar39 = piVar21[1];
LAB_0c8a0eb4:
            *(int **)(*unaff_r5 + (uVar39 & uVar35) * 4) = unaff_r5 + 2;
            uVar39 = uVar39 & uVar35;
            piVar14 = (int *)*piVar21;
            while (piVar37 = piVar14, piVar37 != (int *)0x0) {
              uVar58 = piVar37[1] & uVar35;
              if (uVar58 != uVar39) {
                if (*(int *)(*unaff_r5 + uVar58 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar58 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar37;
                  *piVar37 = **(undefined4 **)(*unaff_r5 + uVar58 * 4);
                  **(int **)(*unaff_r5 + uVar58 * 4) = (int)piVar37;
                  uVar58 = uVar39;
                  piVar37 = piVar21;
                }
              }
              uVar39 = uVar58;
              piVar21 = piVar37;
              piVar14 = (int *)*piVar37;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (uVar58 * 4 != iVar6);
          piVar21 = (int *)unaff_r5[2];
          if (piVar21 != (int *)0x0) {
            uVar35 = uVar58 - 1;
            uVar39 = piVar21[1];
            if ((uVar35 & uVar58) == 0) goto LAB_0c8a0eb4;
            if (uVar58 <= uVar39) {
              uVar39 = uVar39 - uVar58 * (uVar39 / uVar58);
            }
            *(int **)(*unaff_r5 + uVar39 * 4) = unaff_r5 + 2;
            for (piVar14 = (int *)*piVar21; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              uVar35 = piVar14[1];
              if (uVar58 <= uVar35) {
                uVar35 = uVar35 - uVar58 * (uVar35 / uVar58);
              }
              if (uVar35 != uVar39) {
                if (*(int *)(*unaff_r5 + uVar35 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar35 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar14;
                  *piVar14 = **(int **)(*unaff_r5 + uVar35 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar35 * 4) = piVar14;
                  uVar35 = uVar39;
                  piVar14 = piVar21;
                }
              }
              piVar21 = piVar14;
              uVar39 = uVar35;
            }
          }
        }
        goto LAB_0c8a0b9a;
      }
      uVar35 = FUN_0c14b6ec();
      if (uVar58 < uVar35) {
LAB_0c8a0c08:
        uVar58 = uVar35;
        if (uVar39 <= uVar35) goto LAB_0c8a0b9a;
LAB_0c8a0c0c:
        if (0x3fffffff < uVar58) goto LAB_0c8a0f24;
        goto LAB_0c8a0c14;
      }
LAB_0c8a0e66:
      if (uVar58 != 0) goto LAB_0c8a0c0c;
      iVar6 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar6 == 0) {
        unaff_r5[1] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        iVar6 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      uVar39 = 0;
    }
    iVar10 = unaff_r4 << 2;
    unaff_r7[2] = iVar10;
  }
LAB_0c8a05a6:
  piVar21 = *(int **)(iVar6 + iVar10);
  if (piVar21 == (int *)0x0) {
    iVar10 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar10;
    *(int **)(iVar6 + unaff_r7[2]) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar35 = *(uint *)(*unaff_r6 + 4);
      if ((uVar39 & uVar39 - 1) == 0) {
        uVar35 = uVar35 & uVar39 - 1;
      }
      else if (uVar39 <= uVar35) {
        uVar35 = uVar35 - uVar39 * (uVar35 / uVar39);
      }
      *(int **)(*unaff_r5 + uVar35 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar21;
    *piVar21 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c8a05ba:
  if (unaff_r7[0xe] != 0) {
    FUN_0c89f688();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c89f688();
  }
  uVar39 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar48 = (byte *)unaff_r7[5] + 1;
    uVar35 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar58 = uVar35;
    pbVar47 = pbVar48;
    if (uVar35 < 4) goto LAB_0c8a07f0;
LAB_0c8a05f4:
    pbVar48 = pbVar47 + (uVar58 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar47;
    uVar35 = uVar58;
    do {
      pbVar4 = pbVar9 + 4;
      uVar35 = uVar35 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar4;
    } while (pbVar4 != pbVar48);
    uVar22 = uVar58 & 3;
    if ((uVar58 & 3) != 2) goto LAB_0c8a062c;
LAB_0c8a07fc:
    uVar35 = uVar35 ^ (uint)pbVar48[1] << 8;
  }
  else {
    uVar35 = *(uint *)(unaff_r7[5] + 4);
    pbVar48 = *(byte **)(unaff_r7[5] + 8);
    uVar58 = uVar35;
    pbVar47 = pbVar48;
    if (3 < uVar35) goto LAB_0c8a05f4;
LAB_0c8a07f0:
    uVar22 = uVar35;
    uVar58 = uVar35;
    pbVar47 = pbVar48;
    if (uVar35 == 2) goto LAB_0c8a07fc;
LAB_0c8a062c:
    if (uVar22 == 3) {
      uVar35 = uVar35 ^ (uint)pbVar48[2] << 0x10 ^ (uint)pbVar48[1] << 8;
    }
    else if (uVar22 != 1) goto LAB_0c8a0640;
  }
  uVar35 = (*pbVar48 ^ uVar35) * 0x5bd1e995;
LAB_0c8a0640:
  if (uVar39 != 0) {
    uVar22 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
    uVar35 = uVar39 - 1;
    uVar22 = uVar22 ^ uVar22 >> 0xf;
    unaff_r7[5] = uVar35 & uVar39;
    if ((uVar35 & uVar39) == 0) {
      uVar46 = uVar22 & uVar35;
    }
    else {
      uVar46 = uVar22;
      if (uVar39 <= uVar22) {
        uVar46 = uVar22 - uVar39 * (uVar22 / uVar39);
      }
    }
    piVar21 = *(int **)(*unaff_r5 + uVar46 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar23 = piVar21[1];
        if (uVar22 == uVar23) {
LAB_0c8a06a2:
          uVar23 = (uint)*(byte *)(piVar21 + 2);
          pbVar48 = (byte *)(piVar21 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8a06ae;
LAB_0c8a082e:
          if (uVar58 == uVar23 >> 1) {
            if (uVar58 == 0) goto LAB_0c8a085a;
            pbVar4 = pbVar47 + -1;
            pbVar9 = pbVar48;
            while( true ) {
              pbVar9 = pbVar9 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar9 != *pbVar4) break;
              if (pbVar48 + ((uVar23 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c8a085a;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar39 <= uVar23) {
                uVar23 = uVar23 - uVar39 * (uVar23 / uVar39);
              }
              if (uVar46 != uVar23) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar23 = piVar21[1];
            } while (uVar22 != uVar23);
            goto LAB_0c8a06a2;
          }
          do {
            if (uVar46 != (uVar23 & uVar35)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar23 = piVar21[1];
          } while (uVar23 != uVar22);
          uVar23 = (uint)*(byte *)(piVar21 + 2);
          pbVar48 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8a082e;
LAB_0c8a06ae:
          if (*(uint *)(pbVar48 + 4) == uVar58) {
            uVar5 = *(undefined4 *)(pbVar48 + 8);
            unaff_r7[4] = (int)pbVar47;
            iVar6 = FUN_0c130b48(uVar5,pbVar47,uVar58);
            pbVar47 = (byte *)unaff_r7[4];
            if (iVar6 == 0) {
LAB_0c8a085a:
              piVar14 = *(int **)(unaff_r7[3] + 8);
              if (piVar14 == (int *)0x0) {
                return;
              }
              piVar21 = piVar21 + 6;
              do {
                piVar36 = *(int **)(pbVar48 + 0x10);
                piVar15 = piVar21;
                piVar37 = piVar21;
                if (piVar36 != (int *)0x0) {
                  iVar6 = piVar36[4];
                  do {
                    piVar15 = piVar36;
                    if (piVar14[2] < iVar6) {
                      piVar24 = (int *)*piVar36;
                      piVar37 = piVar36;
                    }
                    else {
                      if (piVar14[2] <= iVar6) {
                        if (*piVar37 != 0) goto LAB_0c8a0978;
                        break;
                      }
                      piVar24 = (int *)piVar36[1];
                      piVar37 = piVar36 + 1;
                    }
                    if (piVar24 == (int *)0x0) break;
                    iVar6 = piVar24[4];
                    piVar36 = piVar24;
                  } while( true );
                }
                piVar36 = (int *)FUN_0c689664(0x14);
                iVar6 = piVar14[2];
                *piVar36 = 0;
                piVar36[1] = 0;
                piVar36[4] = iVar6;
                piVar36[2] = (int)piVar15;
                *piVar37 = (int)piVar36;
                iVar6 = **(int **)(pbVar48 + 0xc);
                if (iVar6 != 0) {
                  *(int *)(pbVar48 + 0xc) = iVar6;
                  piVar36 = (int *)*piVar37;
                }
                piVar37 = *(int **)(pbVar48 + 0x10);
                bVar52 = piVar37 == piVar36;
                if (bVar52) {
                  iVar6 = 1;
                }
                uVar18 = (undefined1)iVar6;
                if (!bVar52) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar36 + 3) = uVar18;
                if (!bVar52) {
                  do {
                    piVar15 = (int *)piVar36[2];
                    if ((char)piVar15[3] != '\0') break;
                    piVar25 = (int *)piVar15[2];
                    piVar24 = (int *)*piVar25;
                    if (piVar15 == piVar24) {
                      piVar24 = (int *)piVar25[1];
                      if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                        if ((int *)*piVar15 != piVar36) {
                          piVar37 = (int *)piVar15[1];
                          iVar6 = *piVar37;
                          piVar15[1] = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar15;
                            piVar25 = (int *)piVar15[2];
                          }
                          piVar37[2] = (int)piVar25;
                          piVar36 = (int *)*piVar25;
                          if (piVar15 == piVar36) {
                            *piVar25 = (int)piVar37;
                          }
                          if (piVar15 != piVar36) {
                            piVar25[1] = (int)piVar37;
                          }
                          *piVar37 = (int)piVar15;
                          piVar15[2] = (int)piVar37;
                          piVar25 = (int *)piVar37[2];
                          piVar15 = piVar37;
                        }
                        *(undefined1 *)(piVar15 + 3) = 1;
                        iVar10 = *piVar25;
                        *(undefined1 *)(piVar25 + 3) = 0;
                        iVar6 = *(int *)(iVar10 + 4);
                        *piVar25 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar25;
                        }
                        piVar36 = (int *)piVar25[2];
                        *(int **)(iVar10 + 8) = piVar36;
                        piVar37 = (int *)*piVar36;
                        if (piVar37 == piVar25) {
                          *piVar36 = iVar10;
                        }
                        if (piVar37 != piVar25) {
                          piVar36[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar25;
                        piVar25[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                      if ((int *)*piVar15 == piVar36) {
                        iVar6 = piVar36[1];
                        *piVar15 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar15;
                          piVar25 = (int *)piVar15[2];
                        }
                        piVar36[2] = (int)piVar25;
                        piVar37 = (int *)*piVar25;
                        if (piVar15 == piVar37) {
                          *piVar25 = (int)piVar36;
                        }
                        if (piVar15 != piVar37) {
                          piVar25[1] = (int)piVar36;
                        }
                        piVar36[1] = (int)piVar15;
                        piVar15[2] = (int)piVar36;
                        piVar25 = (int *)piVar36[2];
                        piVar15 = piVar36;
                      }
                      *(undefined1 *)(piVar15 + 3) = 1;
                      piVar37 = (int *)piVar25[1];
                      *(undefined1 *)(piVar25 + 3) = 0;
                      iVar6 = *piVar37;
                      piVar25[1] = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar25;
                      }
                      puVar11 = (undefined4 *)piVar25[2];
                      piVar37[2] = (int)puVar11;
                      piVar36 = (int *)*puVar11;
                      if (piVar36 == piVar25) {
                        *puVar11 = piVar37;
                      }
                      if (piVar36 != piVar25) {
                        puVar11[1] = piVar37;
                      }
                      *piVar37 = (int)piVar25;
                      piVar25[2] = (int)piVar37;
                      *(int *)(pbVar48 + 0x14) = *(int *)(pbVar48 + 0x14) + 1;
                      goto LAB_0c8a0978;
                    }
                    *(undefined1 *)(piVar15 + 3) = 1;
                    *(bool *)(piVar25 + 3) = piVar37 == piVar25;
                    *(undefined1 *)(piVar24 + 3) = 1;
                    piVar36 = piVar25;
                  } while (piVar37 != piVar25);
                }
                *(int *)(pbVar48 + 0x14) = *(int *)(pbVar48 + 0x14) + 1;
LAB_0c8a0978:
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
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
  pppppppppppbVar28 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  pppppppppppbVar38 = pppppppppppbStack_5c;
  pppppppppppbVar20 = pppppppppppbStack_5c;
  if (pppppppppppbVar28 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar42 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar47 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar38 = pppppppppppbVar28;
          if ((int)((uint)*(byte *)(pppppppppppbVar38 + 4) << 0x1f) < 0) {
            pppppppppppbVar28 = (byte ***********)pppppppppppbVar38[5];
            pppppppppppbVar43 = (byte ***********)pppppppppppbVar38[6];
          }
          else {
            pppppppppppbVar28 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar38 + 4) >> 1);
            pppppppppppbVar43 = (byte ***********)((int)pppppppppppbVar38 + 0x11);
          }
          pppppppppppbVar29 = pppppppppppbVar42;
          if (pppppppppppbVar28 <= pppppppppppbVar42) {
            pppppppppppbVar29 = pppppppppppbVar28;
          }
          iVar6 = FUN_0c130b48(pbVar47,pppppppppppbVar43,pppppppppppbVar29);
          if (iVar6 == 0) break;
          if (iVar6 < 0) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar6 = FUN_0c130b48(pppppppppppbVar43,pbVar47,pppppppppppbVar29);
          if (iVar6 == 0) {
            if (pppppppppppbVar42 <= pppppppppppbVar28) goto LAB_0c8a144e;
            pppppppppppbVar28 = (byte ***********)pppppppppppbVar38[1];
          }
          else {
            if (-1 < iVar6) goto LAB_0c8a144e;
            pppppppppppbVar28 = (byte ***********)pppppppppppbVar38[1];
          }
          if (pppppppppppbVar28 == (byte ***********)0x0) goto LAB_0c8a1528;
          pppppppppppbVar20 = pppppppppppbVar38 + 1;
        }
        if (pppppppppppbVar28 <= pppppppppppbVar42) goto LAB_0c8a14f6;
LAB_0c8a1514:
        pppppppppppbVar28 = (byte ***********)*pppppppppppbVar38;
        pppppppppppbVar20 = pppppppppppbVar38;
      } while ((byte ***********)*pppppppppppbVar38 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar42 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar55 = pppppppppppbStack_54[4];
LAB_0c8a1480:
      do {
        pppppppppppbVar38 = pppppppppppbVar28;
        if ((int)((uint)*(byte *)(pppppppppppbVar38 + 4) << 0x1f) < 0) {
          pppppppppppbVar28 = (byte ***********)pppppppppppbVar38[5];
          pppppppppppbVar29 = (byte ***********)pppppppppppbVar38[6];
        }
        else {
          pppppppppppbVar28 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar38 + 4) >> 1);
          pppppppppppbVar29 = (byte ***********)((int)pppppppppppbVar38 + 0x11);
        }
        pppppppppppbVar43 = pppppppppppbVar28;
        if (pppppppppppbVar42 <= pppppppppppbVar28) {
          pppppppppppbVar43 = pppppppppppbVar42;
        }
        iVar6 = FUN_0c130b48(ppppppppppbVar55,pppppppppppbVar29,pppppppppppbVar43);
        if (iVar6 == 0) {
          if (pppppppppppbVar28 <= pppppppppppbVar42) {
LAB_0c8a143c:
            iVar6 = FUN_0c130b48(pppppppppppbVar29,ppppppppppbVar55,pppppppppppbVar43);
            if (iVar6 == 0) {
              if (pppppppppppbVar42 <= pppppppppppbVar28) goto LAB_0c8a144e;
            }
            else if (-1 < iVar6) goto LAB_0c8a144e;
            if ((byte ***********)pppppppppppbVar38[1] == (byte ***********)0x0) goto LAB_0c8a1528;
            pppppppppppbVar28 = (byte ***********)pppppppppppbVar38[1];
            pppppppppppbVar20 = pppppppppppbVar38 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar6) goto LAB_0c8a143c;
        pppppppppppbVar28 = (byte ***********)*pppppppppppbVar38;
        pppppppppppbVar20 = pppppppppppbVar38;
      } while ((byte ***********)*pppppppppppbVar38 != (byte ***********)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*pppppppppppbVar20 != (byte **********)0x0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  pppppppppppbVar20 = pppppppppppbVar38 + 1;
LAB_0c8a152e:
  param_3 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar28 = (byte ***********)pppppppppppbStack_60[1];
    ppppppppppbVar55 = pppppppppppbStack_60[2];
    uVar60 = CONCAT44(pppppppppppbStack_58,ppppppppppbVar55);
    if (pppppppppppbVar28 < (byte ***********)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppppppbVar28 << 1);
      ppppppppppbVar17 = (byte **********)((int)param_3 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar28) goto LAB_0c8a1c0e;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar28 + 4) & 0xfffffff0);
      ppppppppppbVar17 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      param_3[6] = ppppppppppbVar17;
      param_3[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      param_3[5] = (byte **********)pppppppppppbVar28;
    }
    func_0x0c4c7d80(ppppppppppbVar17,ppppppppppbVar55,(byte *)((int)pppppppppppbVar28 + 1));
  }
  else {
    ppppppppppbVar55 = pppppppppppbStack_60[1];
    ppppppppppbVar17 = pppppppppppbStack_60[2];
    param_3[4] = *pppppppppppbStack_60;
    param_3[5] = ppppppppppbVar55;
    param_3[6] = ppppppppppbVar17;
  }
  *param_3 = (byte **********)0x0;
  param_3[1] = (byte **********)0x0;
  param_3[2] = (byte **********)pppppppppppbVar38;
  *pppppppppppbVar20 = (byte **********)param_3;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    param_3 = (byte ***********)*pppppppppppbVar20;
  }
  pppppppppppbVar38 = (byte ***********)pppppppppppbStack_58[4];
  bVar52 = pppppppppppbVar38 == param_3;
  pppppppppppbVar20 = pppppppppppbStack_58;
  if (bVar52) {
    pppppppppppbVar20 = (byte ***********)0x1;
  }
  bVar19 = (byte)pppppppppppbVar20;
  if (!bVar52) {
    bVar19 = 0;
  }
  *(byte *)(param_3 + 3) = bVar19;
  if (!bVar52) {
    do {
      pppppppppppbVar20 = (byte ***********)param_3[2];
      if (*(byte *)(pppppppppppbVar20 + 3) != 0) break;
      pppppppppppbVar42 = (byte ***********)pppppppppppbVar20[2];
      pppppppppppbVar28 = (byte ***********)*pppppppppppbVar42;
      if (pppppppppppbVar20 == pppppppppppbVar28) {
        pppppppppppbVar28 = (byte ***********)pppppppppppbVar42[1];
        if ((pppppppppppbVar28 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar28 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar20 != param_3) {
            pppppppppppbVar38 = (byte ***********)pppppppppppbVar20[1];
            ppppppppppbVar55 = *pppppppppppbVar38;
            pppppppppppbVar20[1] = ppppppppppbVar55;
            if (ppppppppppbVar55 != (byte **********)0x0) {
              ppppppppppbVar55[2] = (byte *********)pppppppppppbVar20;
              pppppppppppbVar42 = (byte ***********)pppppppppppbVar20[2];
            }
            pppppppppppbVar38[2] = (byte **********)pppppppppppbVar42;
            pppppppppppbVar28 = (byte ***********)*pppppppppppbVar42;
            if (pppppppppppbVar20 == pppppppppppbVar28) {
              *pppppppppppbVar42 = (byte **********)pppppppppppbVar38;
            }
            if (pppppppppppbVar20 != pppppppppppbVar28) {
              pppppppppppbVar42[1] = (byte **********)pppppppppppbVar38;
            }
            *pppppppppppbVar38 = (byte **********)pppppppppppbVar20;
            pppppppppppbVar20[2] = (byte **********)pppppppppppbVar38;
            pppppppppppbVar42 = (byte ***********)pppppppppppbVar38[2];
            pppppppppppbVar20 = pppppppppppbVar38;
          }
          *(byte *)(pppppppppppbVar20 + 3) = 1;
          ppppppppppbVar17 = *pppppppppppbVar42;
          *(byte *)(pppppppppppbVar42 + 3) = 0;
          ppppppppppbVar55 = (byte **********)ppppppppppbVar17[1];
          *pppppppppppbVar42 = ppppppppppbVar55;
          if (ppppppppppbVar55 != (byte **********)0x0) {
            ppppppppppbVar55[2] = (byte *********)pppppppppppbVar42;
          }
          ppppppppppbVar55 = pppppppppppbVar42[2];
          ppppppppppbVar17[2] = (byte *********)ppppppppppbVar55;
          pppppppppppbVar20 = (byte ***********)*ppppppppppbVar55;
          if (pppppppppppbVar20 == pppppppppppbVar42) {
            *ppppppppppbVar55 = (byte *********)ppppppppppbVar17;
          }
          if (pppppppppppbVar20 != pppppppppppbVar42) {
            ppppppppppbVar55[1] = (byte *********)ppppppppppbVar17;
          }
          ppppppppppbVar17[1] = (byte *********)pppppppppppbVar42;
          pppppppppppbVar42[2] = ppppppppppbVar17;
          break;
        }
      }
      else if ((pppppppppppbVar28 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar28 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar20 == param_3) {
          ppppppppppbVar55 = param_3[1];
          *pppppppppppbVar20 = ppppppppppbVar55;
          if (ppppppppppbVar55 != (byte **********)0x0) {
            ppppppppppbVar55[2] = (byte *********)pppppppppppbVar20;
            pppppppppppbVar42 = (byte ***********)pppppppppppbVar20[2];
          }
          param_3[2] = (byte **********)pppppppppppbVar42;
          pppppppppppbVar38 = (byte ***********)*pppppppppppbVar42;
          if (pppppppppppbVar20 == pppppppppppbVar38) {
            *pppppppppppbVar42 = (byte **********)param_3;
          }
          if (pppppppppppbVar20 != pppppppppppbVar38) {
            pppppppppppbVar42[1] = (byte **********)param_3;
          }
          param_3[1] = (byte **********)pppppppppppbVar20;
          pppppppppppbVar20[2] = (byte **********)param_3;
          pppppppppppbVar42 = (byte ***********)param_3[2];
          pppppppppppbVar20 = param_3;
        }
        *(byte *)(pppppppppppbVar20 + 3) = 1;
        ppppppppppbVar17 = pppppppppppbVar42[1];
        *(byte *)(pppppppppppbVar42 + 3) = 0;
        ppppppppppbVar55 = (byte **********)*ppppppppppbVar17;
        pppppppppppbVar42[1] = ppppppppppbVar55;
        if (ppppppppppbVar55 != (byte **********)0x0) {
          ppppppppppbVar55[2] = (byte *********)pppppppppppbVar42;
        }
        ppppppppppbVar55 = pppppppppppbVar42[2];
        ppppppppppbVar17[2] = (byte *********)ppppppppppbVar55;
        pppppppppppbVar20 = (byte ***********)*ppppppppppbVar55;
        if (pppppppppppbVar20 == pppppppppppbVar42) {
          *ppppppppppbVar55 = (byte *********)ppppppppppbVar17;
        }
        if (pppppppppppbVar20 != pppppppppppbVar42) {
          ppppppppppbVar55[1] = (byte *********)ppppppppppbVar17;
        }
        *ppppppppppbVar17 = (byte *********)pppppppppppbVar42;
        pppppppppppbVar42[2] = ppppppppppbVar17;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c8a1454;
      }
      *(byte *)(pppppppppppbVar20 + 3) = 1;
      *(bool *)(pppppppppppbVar42 + 3) = pppppppppppbVar38 == pppppppppppbVar42;
      *(byte *)(pppppppppppbVar28 + 3) = 1;
      param_3 = pppppppppppbVar42;
    } while (pppppppppppbVar38 != pppppppppppbVar42);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c8a1454:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *pppppppppppbVar29 = *pppppppppppbVar59;
  *pppppppppppbVar59 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar31];
  *pppppppbRam2013d250[(int)pppppppppppbVar31] = (byte *********)pppppppppppbVar59;
  pppppppppppbVar59 = (byte ***********)*pppppppppppbVar29;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *pppppppppppbVar29 = *pppppppppppbVar28;
  *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar59];
  *pppppppbRam2013d250[(int)pppppppppppbVar59] = (byte *********)pppppppppppbVar28;
  pppppppppppbVar28 = (byte ***********)*pppppppppppbVar29;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *pppppppppppbVar20 = *pppppppppppbVar28;
  *pppppppppppbVar28 = (byte **********)*pppppppbRam2013d250[(int)pppppppppppbVar31];
  *pppppppbRam2013d250[(int)pppppppppppbVar31] = (byte *********)pppppppppppbVar28;
  pppppppppppbVar28 = (byte ***********)*pppppppppppbVar20;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *pppppppppppbVar43 = *pppppppppppbVar59;
  *pppppppppppbVar59 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar31];
  *pppppppbRam2013d23c[(int)pppppppppppbVar31] = (byte *********)pppppppppppbVar59;
  pppppppppppbVar42 = (byte ***********)*pppppppppppbVar43;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *pppppppppppbVar43 = *pppppppppppbVar31;
  *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d23c[(int)pppppppppppbVar33];
  *pppppppbRam2013d23c[(int)pppppppppppbVar33] = (byte *********)pppppppppppbVar31;
  pppppppppppbVar28 = (byte ***********)*pppppppppppbVar43;
  goto joined_r0x0c8a2048;
}


