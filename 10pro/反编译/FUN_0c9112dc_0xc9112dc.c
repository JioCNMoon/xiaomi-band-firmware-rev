// FUN_0c9112dc @ 0xc9112dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c912822) */
/* WARNING: Removing unreachable block (ram,0x0c91282e) */
/* WARNING: Removing unreachable block (ram,0x0c91283a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffecc : 0x0c913c4a */
/* WARNING: Removing unreachable block (ram,0x0c912f32) */
/* WARNING: Removing unreachable block (ram,0x0c91264c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c9112dc(byte ***********param_1,byte ***********param_2,byte ***********param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [4];
  undefined *puVar5;
  int *piVar6;
  byte **********ppppppppppbVar7;
  int iVar8;
  byte **********ppppppppppbVar9;
  undefined *puVar10;
  int iVar11;
  byte *********pppppppppbVar12;
  char *pcVar13;
  byte **********ppppppppppbVar14;
  byte *pbVar15;
  byte bVar16;
  byte *pbVar17;
  byte ********ppppppppbVar18;
  byte ***********pppppppppppbVar19;
  byte ***********pppppppppppbVar20;
  undefined4 *puVar21;
  byte ********ppppppppbVar22;
  byte ***********pppppppppppbVar23;
  byte ***********pppppppppppbVar24;
  byte ***********pppppppppppbVar25;
  byte *********pppppppppbVar26;
  uint uVar27;
  uint uVar28;
  byte **********ppppppppppbVar29;
  uint uVar30;
  byte ***********pppppppppppbVar31;
  byte ***********pppppppppppbVar32;
  undefined1 *puVar33;
  byte **********ppppppppppbVar34;
  byte ***********pppppppppppbVar35;
  byte ***********pppppppppppbVar36;
  byte ********ppppppppbVar37;
  byte ***********pppppppppppbVar38;
  byte *********pppppppppbVar39;
  byte **********ppppppppppbVar40;
  undefined4 uVar41;
  bool bVar42;
  char cVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  byte ***********pppppppppppbVar47;
  undefined1 auStack_138 [4];
  int iStack_134;
  uint uStack_130;
  int *piStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  byte ***********pppppppppppbStack_120;
  byte ***********pppppppppppbStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  byte ***********pppppppppppbStack_10c;
  byte ***********pppppppppppbStack_108;
  byte ***********pppppppppppbStack_104;
  byte ***********pppppppppppbStack_100;
  byte ***********pppppppppppbStack_fc;
  undefined1 auStack_f8 [4];
  char cStack_f4;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  byte **********ppppppppppbStack_f0;
  byte **********ppppppppppbStack_ec;
  byte **********ppppppppppbStack_e8;
  undefined4 uStack_e4;
  byte ***********pppppppppppbStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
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
  
  bVar16 = *(byte *)param_1;
  pppppppppppbVar36 = (byte ***********)(bVar16 & 1);
  if ((bVar16 & 1) == 0) {
    ppppppppppbVar34 = (byte **********)(uint)(bVar16 >> 1);
    ppppppppppbVar40 = (byte **********)((int)param_1 + 1);
  }
  else {
    ppppppppppbVar34 = param_1[1];
    ppppppppppbVar40 = param_1[2];
  }
  ppppppppppbVar14 = ppppppppppbVar34;
  ppppppppppbVar9 = ppppppppppbVar34;
  ppppppppppbVar29 = ppppppppppbVar40;
  if ((byte **********)0x3 < ppppppppppbVar34) {
    ppppppppppbVar29 =
         (byte **********)((int)ppppppppppbVar40 + ((uint)(ppppppppppbVar34 + -1) & 0xfffffffc) + 4)
    ;
    ppppppppppbVar9 = ppppppppppbVar40;
    do {
      ppppppppppbVar7 = ppppppppppbVar9 + 1;
      ppppppppppbVar14 =
           (byte **********)
           ((int)ppppppppppbVar14 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar9 * 0x5bd1e995 ^ (uint)((int)*ppppppppppbVar9 * 0x5bd1e995) >> 0x18)
           * 0x5bd1e995);
      ppppppppppbVar9 = ppppppppppbVar7;
    } while (ppppppppppbVar7 != ppppppppppbVar29);
    ppppppppppbVar9 = (byte **********)((uint)ppppppppppbVar34 & 3);
  }
  if (ppppppppppbVar9 == (byte **********)0x2) {
LAB_0c9113fe:
    ppppppppppbVar14 =
         (byte **********)((uint)ppppppppppbVar14 ^ (uint)*(byte *)((int)ppppppppppbVar29 + 1) << 8)
    ;
LAB_0c911404:
    pppppppppppbVar32 = (byte ***********)param_3[1];
    ppppppppppbVar14 =
         (byte **********)(((uint)*(byte *)ppppppppppbVar29 ^ (uint)ppppppppppbVar14) * 0x5bd1e995);
  }
  else {
    if (ppppppppppbVar9 == (byte **********)0x3) {
      ppppppppppbVar14 =
           (byte **********)
           ((uint)ppppppppppbVar14 ^ (uint)*(byte *)((int)ppppppppppbVar29 + 2) << 0x10);
      goto LAB_0c9113fe;
    }
    if (ppppppppppbVar9 == (byte **********)0x1) goto LAB_0c911404;
    pppppppppppbVar32 = (byte ***********)param_3[1];
  }
  pppppppppppbStack_58 = param_2;
  if (pppppppppppbVar32 != (byte ***********)0x0) {
    uVar30 = ((uint)ppppppppppbVar14 ^ (uint)ppppppppppbVar14 >> 0xd) * 0x5bd1e995;
    pbVar17 = (byte *)((int)pppppppppppbVar32 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar32 & (uint)pbVar17);
    pppppppppppbVar31 = (byte ***********)(uVar30 ^ uVar30 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar31 & (uint)pbVar17);
    }
    else {
      pppppppppppbVar20 = pppppppppppbVar31;
      if (pppppppppppbVar32 <= pppppppppppbVar31) {
        pppppppppppbVar20 =
             (byte ***********)
             ((int)pppppppppppbVar31 -
             (int)pppppppppppbVar32 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar32));
      }
    }
    if ((*param_3)[(int)pppppppppppbVar20] != (byte *********)0x0) {
      for (ppppppppbVar18 = *(*param_3)[(int)pppppppppppbVar20];
          ppppppppbVar18 != (byte ********)0x0; ppppppppbVar18 = (byte ********)*ppppppppbVar18) {
        pppppppppppbVar19 = (byte ***********)ppppppppbVar18[1];
        pppppppppppbStack_5c = pppppppppppbVar36;
        pppppppppppbStack_64 = param_3;
        pppppppppppbStack_60 = param_1;
        if (pppppppppppbVar31 == pppppppppppbVar19) {
LAB_0c9113c0:
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          ppppppppbVar37 = ppppppppbVar18 + 2;
          if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c9113cc;
LAB_0c911724:
          if (ppppppppppbVar34 == (byte **********)(uVar30 >> 1)) {
            if (ppppppppppbVar34 != (byte **********)0x0) {
              pbVar15 = (byte *)((int)ppppppppppbVar40 + -1);
              ppppppppbVar22 = ppppppppbVar37;
              while( true ) {
                ppppppppbVar22 = (byte ********)((int)ppppppppbVar22 + 1);
                pbVar15 = pbVar15 + 1;
                if (*(byte *)ppppppppbVar22 != *pbVar15) break;
                if ((byte *)((int)ppppppppbVar37 + ((uVar30 >> 1) - (int)ppppppppbVar22)) ==
                    (byte *)0x0) goto LAB_0c911752;
              }
              goto LAB_0c9113e6;
            }
            goto LAB_0c911752;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              if (pppppppppppbVar32 <= pppppppppppbVar19) {
                pppppppppppbVar19 =
                     (byte ***********)
                     ((int)pppppppppppbVar19 -
                     (int)pppppppppppbVar32 * ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar32));
              }
              if ((pppppppppppbVar20 != pppppppppppbVar19) ||
                 (ppppppppbVar18 = (byte ********)*ppppppppbVar18,
                 ppppppppbVar18 == (byte ********)0x0)) goto LAB_0c911414;
              pppppppppppbVar19 = (byte ***********)ppppppppbVar18[1];
            } while (pppppppppppbVar31 != pppppppppppbVar19);
            goto LAB_0c9113c0;
          }
          do {
            if ((pppppppppppbVar20 != (byte ***********)((uint)pbVar17 & (uint)pppppppppppbVar19))
               || (ppppppppbVar18 = (byte ********)*ppppppppbVar18,
                  ppppppppbVar18 == (byte ********)0x0)) goto LAB_0c911414;
            pppppppppppbVar19 = (byte ***********)ppppppppbVar18[1];
          } while (pppppppppppbVar31 != pppppppppppbVar19);
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          ppppppppbVar37 = ppppppppbVar18 + 2;
          if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c911724;
LAB_0c9113cc:
          if (((byte **********)ppppppppbVar37[1] == ppppppppppbVar34) &&
             (iVar8 = FUN_0c130b48(ppppppppbVar37[2],ppppppppppbVar40,ppppppppppbVar34), iVar8 == 0)
             ) {
LAB_0c911752:
            param_3 = pppppppppppbStack_64;
            param_1 = pppppppppppbStack_60;
            if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c911760;
            goto LAB_0c91161c;
          }
        }
LAB_0c9113e6:
        pppppppppppbVar36 = pppppppppppbStack_5c;
        param_1 = pppppppppppbStack_60;
        param_3 = pppppppppppbStack_64;
      }
    }
  }
LAB_0c911414:
  pppppppppppbVar31 = (byte ***********)&pppppppppppbStack_48;
  pppppppppppbStack_48 = (byte ***********)0x0;
  ppppppppppbStack_44 = (byte **********)0x0;
  pppppppppppbStack_4c = pppppppppppbVar31;
  if (pppppppppppbVar36 != (byte ***********)0x0) {
    pppppppppppbVar19 = (byte ***********)param_1[1];
    pppppppppppbVar20 = (byte ***********)param_1[2];
    if (pppppppppppbVar19 < (byte ***********)0xb) {
      auStack_40[0] = (char)((int)pppppppppppbVar19 << 1);
      pppppppppppbVar32 = (byte ***********)(auStack_40 + 1);
LAB_0c911b16:
      pppppppppppbVar35 = pppppppppppbStack_4c;
      func_0x0ca00680(pppppppppppbVar32,pppppppppppbVar20,(byte *)((int)pppppppppppbVar19 + 1));
      goto LAB_0c911436;
    }
    if (pppppppppppbVar19 < (byte ***********)0xfffffff0) {
      pppppppppppbVar32 = (byte ***********)FUN_0c689664((uint)(pppppppppppbVar19 + 4) & 0xfffffff0)
      ;
      auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar19 + 4) & 0xfffffff0 | 1);
      pppppppppppbStack_3c = pppppppppppbVar19;
      pppppppppppbStack_38 = pppppppppppbVar32;
      goto LAB_0c911b16;
    }
LAB_0c911fc2:
    uVar41 = 0xc911fc7;
    heapcheck();
    pppppppppppbVar35 = pppppppbRam2013d654;
    uStack_6c = uVar41;
    pppppppppppbStack_70 = param_1;
    pppppppppppbStack_74 = pppppppppppbVar36;
    pppppppppppbStack_78 = pppppppppppbVar20;
    pppppppppppbStack_7c = pppppppppppbVar19;
    puStack_80 = (undefined1 *)&pppppppppppbStack_68;
    pppppppppppbStack_84 = pppppppppppbVar32;
    pppppppppppbStack_88 = param_3;
    pppppppppppbStack_8c = pppppppppppbVar31;
    puVar33 = auStack_110;
    pppppppppppbVar36 = (byte ***********)0x0;
    ppppppppppbStack_c8 = (byte **********)0xfa8;
    puStack_c4 = &UNK_0c9cf905;
    puStack_c0 = &UNK_0c9cfaed;
    uStack_bc = 0;
    uStack_e4 = (byte **********)0xfa7;
    uStack_cc = 2;
    uStack_b0 = 2;
    uStack_ac = 0xfa9;
    uStack_94 = 2;
    puStack_a8 = &UNK_0c9cfab5;
    puStack_a4 = &UNK_0c9cf911;
    pppppppppppbStack_e0 = (byte ***********)&UNK_0c9cfaa5;
    uStack_d8 = 0;
    uStack_a0 = 0;
    puStack_dc = &UNK_0c9cf8e5;
    if (pppppppbRam2013d654 != (byte ***********)0x0) {
      do {
        pppppppbRam2013d650[(int)pppppppppppbVar36] = (byte **********)0x0;
        pppppppppppbVar32 = pppppppbRam2013d658;
        pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar36 + 1);
      } while (pppppppppppbVar35 != pppppppppppbVar36);
      pppppppbRam2013d658 = (byte ***********)0x0;
      uRam2013d65c = 0;
      if (pppppppppppbVar32 != (byte ***********)0x0) {
        pppppppppppbVar36 = &ppppppppppbStack_c8;
        do {
          pppppppppppbVar19 = pppppppppppbVar32 + 2;
          pppppppppppbVar32[2] = pppppppppppbVar36[-7];
          pppppppppppbVar32[3] = pppppppppppbVar36[-6];
          pppppppppppbVar32[4] = pppppppppppbVar36[-5];
          pppppppppppbStack_fc = pppppppppppbVar36;
          FUN_0c15daf8(pppppppppppbVar32 + 5,pppppppppppbVar36 + -4);
          pppppppppppbVar20 = (byte ***********)*pppppppppppbVar19;
          *(undefined1 *)(pppppppppppbVar32 + 8) = *(undefined1 *)(pppppppppppbVar36 + -1);
          pppppppppppbVar31 = (byte ***********)*pppppppppppbVar32;
          pppppppppppbVar32[1] = (byte **********)pppppppppppbVar20;
          if (pppppppbRam2013d654 == (byte ***********)0x0) {
            fVar44 = (float)FPRoundInt((float)(uRam2013d65c + 1) / fRam2013d660,0x20,1,0);
            pppppppppppbVar19 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppppppbVar19 < (byte ***********)0x2) {
              pppppppppppbVar20 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d650 != (byte ***********)0x0) {
                pppppppppppbVar19 = (byte ***********)0x2;
                pppppppppppbVar35 = pppppppbRam2013d650;
                pppppppbRam2013d650 = pppppppppppbVar20;
                goto LAB_0c9133dc;
              }
              pppppppppppbVar19 = (byte ***********)0x2;
              pppppppbRam2013d650 = pppppppppppbVar20;
              *pppppppppppbVar20 = (byte **********)0x0;
              pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c9133f8:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d650 + iVar8) = 0;
                pppppppppppbVar20 = pppppppbRam2013d658;
                iVar8 = iVar8 + 4;
              } while ((int)pppppppppppbVar19 * 4 - iVar8 != 0);
              if (pppppppbRam2013d658 != (byte ***********)0x0) {
                pbVar17 = (byte *)((int)pppppppppppbVar19 + -1);
                pppppppppppbVar35 = (byte ***********)pppppppbRam2013d658[1];
                if (((uint)pbVar17 & (uint)pppppppppppbVar19) != 0) {
                  if (pppppppppppbVar19 <= pppppppppppbVar35) {
                    pppppppppppbVar35 =
                         (byte ***********)
                         ((int)pppppppppppbVar35 -
                         (int)pppppppppppbVar19 *
                         ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar19));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar35] =
                       (byte **********)&pppppppbRam2013d658;
                  pppppppppppbVar47 = (byte ***********)*pppppppppppbVar20;
joined_r0x0c913436:
                  if (pppppppppppbVar47 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar23 = (byte ***********)pppppppppppbVar47[1];
                      if (pppppppppppbVar19 <= pppppppppppbVar23) {
                        pppppppppppbVar23 =
                             (byte ***********)
                             ((int)pppppppppppbVar23 -
                             (int)pppppppppppbVar19 *
                             ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar19));
                      }
                      if (pppppppppppbVar23 != pppppppppppbVar35) {
                        if (pppppppbRam2013d650[(int)pppppppppppbVar23] != (byte **********)0x0)
                        goto code_r0x0c913448;
                        pppppppbRam2013d650[(int)pppppppppppbVar23] =
                             (byte **********)pppppppppppbVar20;
                      }
                      pppppppppppbVar25 = (byte ***********)*pppppppppppbVar47;
                      pppppppppppbVar35 = pppppppppppbVar23;
                      pppppppppppbVar20 = pppppppppppbVar47;
                      pppppppppppbVar47 = pppppppppppbVar25;
                      if (pppppppppppbVar25 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c913488;
                }
                goto LAB_0c913784;
              }
            }
            else {
              if (pppppppppppbVar19 == (byte ***********)0x0) {
                pppppppppppbVar19 = (byte ***********)0x1;
              }
              if (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) != 0)
              goto LAB_0c913666;
LAB_0c9133c2:
              cVar43 = SBORROW4((int)pppppppppppbVar19,0x40000000);
              pppppppppppbVar20 = pppppppbRam2013d654;
              if ((byte ***********)0x3fffffff < pppppppppppbVar19) goto LAB_0c913b98;
              pppppppppppbVar20 = (byte ***********)FUN_0c689664((int)pppppppppppbVar19 << 2);
              bVar42 = pppppppbRam2013d650 != (byte ***********)0x0;
              pppppppppppbVar35 = pppppppbRam2013d650;
              pppppppbRam2013d650 = pppppppppppbVar20;
              if (bVar42) {
LAB_0c9133dc:
                FUN_0c688864(pppppppppppbVar35,(int)pppppppbRam2013d654 << 2);
              }
              pppppppbRam2013d654 = pppppppppppbVar19;
              *pppppppbRam2013d650 = (byte **********)0x0;
              if (pppppppppppbVar19 != (byte ***********)0x1) goto LAB_0c9133f8;
              if (pppppppbRam2013d658 == (byte ***********)0x0) goto LAB_0c913488;
              pbVar17 = (byte *)0x0;
              pppppppppppbVar35 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913784:
              pppppppppppbVar20 = pppppppbRam2013d658;
              pppppppbRam2013d650[(uint)pppppppppppbVar35 & (uint)pbVar17] =
                   (byte **********)&pppppppbRam2013d658;
              uVar30 = (uint)pppppppppppbVar35 & (uint)pbVar17;
              pppppppppppbVar19 = (byte ***********)*pppppppppppbVar20;
              while (pppppppppppbVar35 = pppppppppppbVar19,
                    pppppppppppbVar35 != (byte ***********)0x0) {
                uVar28 = (uint)pppppppppppbVar35[1] & (uint)pbVar17;
                if (uVar28 != uVar30) {
                  if (pppppppbRam2013d650[uVar28] == (byte **********)0x0) {
                    pppppppbRam2013d650[uVar28] = (byte **********)pppppppppppbVar20;
                  }
                  else {
                    *pppppppppppbVar20 = *pppppppppppbVar35;
                    *pppppppppppbVar35 = (byte **********)*pppppppbRam2013d650[uVar28];
                    *pppppppbRam2013d650[uVar28] = (byte *********)pppppppppppbVar35;
                    uVar28 = uVar30;
                    pppppppppppbVar35 = pppppppppppbVar20;
                  }
                }
                uVar30 = uVar28;
                pppppppppppbVar20 = pppppppppppbVar35;
                pppppppppppbVar19 = (byte ***********)*pppppppppppbVar35;
              }
            }
LAB_0c913488:
            uVar30 = (int)pppppppbRam2013d654 - 1;
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
            pppppppppppbVar35 = (byte ***********)((uint)pppppppbRam2013d654 & uVar30);
LAB_0c913498:
            pppppppppppbVar23 = pppppppbRam2013d654;
            pppppppppppbVar47 = pppppppbRam2013d650;
            if (pppppppppppbVar35 == (byte ***********)0x0) goto LAB_0c9135a2;
            if (pppppppbRam2013d654 <= pppppppppppbVar20) {
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar20 -
                   (int)pppppppbRam2013d654 * ((uint)pppppppppppbVar20 / (uint)pppppppbRam2013d654))
              ;
            }
            ppppppppppbVar34 = pppppppbRam2013d650[(int)pppppppppppbVar20];
            if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c9134b2;
LAB_0c9135b0:
            *pppppppppppbVar32 = (byte **********)pppppppbRam2013d658;
            pppppppbRam2013d658 = pppppppppppbVar32;
            pppppppbRam2013d650[(int)pppppppppppbVar20] = (byte **********)&pppppppbRam2013d658;
            if (*pppppppppppbVar32 != (byte **********)0x0) {
              pppppppppppbVar20 = (byte ***********)(*pppppppppppbVar32)[1];
              if (pppppppppppbVar35 == (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar20 & uVar30);
              }
              else if (pppppppppppbVar23 <= pppppppppppbVar20) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppppppbVar23 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar23));
              }
              pppppppbRam2013d650[(int)pppppppppppbVar20] = (byte **********)pppppppppppbVar32;
            }
          }
          else {
            uVar30 = (int)pppppppbRam2013d654 - 1;
            pppppppppppbVar35 = (byte ***********)((uint)pppppppbRam2013d654 & uVar30);
            if (pppppppppppbVar35 == (byte ***********)0x0) {
              pppppppppppbStack_100 = (byte ***********)((uint)pppppppppppbVar20 & uVar30);
LAB_0c912098:
              ppppppppppbVar34 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
              if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c913604;
LAB_0c9120a6:
              pppppppppbVar12 = *ppppppppppbVar34;
              if (pppppppppbVar12 == (byte *********)0x0) goto LAB_0c913604;
              if (pppppppppppbVar35 == (byte ***********)0x0) {
                do {
                  while (pppppppppppbVar47 = pppppppppppbStack_100,
                        pppppppppppbVar20 != (byte ***********)pppppppppbVar12[1]) {
                    if ((pppppppppppbStack_100 !=
                         (byte ***********)(uVar30 & (uint)pppppppppbVar12[1])) ||
                       (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                       pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9134d2;
                  }
                  if ((byte **********)pppppppppbVar12[2] == *pppppppppppbVar19) goto LAB_0c912102;
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar23 = (byte ***********)pppppppppbVar12[1];
                  pppppppppppbVar47 = pppppppppppbVar35;
                  if (pppppppppppbVar20 == pppppppppppbVar23) {
                    if (*pppppppppppbVar19 == (byte **********)pppppppppbVar12[2])
                    goto LAB_0c912102;
                  }
                  else {
                    if (pppppppbRam2013d654 <= pppppppppppbVar23) {
                      pppppppppppbVar23 =
                           (byte ***********)
                           ((int)pppppppppppbVar23 -
                           (int)pppppppbRam2013d654 *
                           ((uint)pppppppppppbVar23 / (uint)pppppppbRam2013d654));
                    }
                    if (pppppppppppbStack_100 != pppppppppppbVar23) break;
                  }
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
LAB_0c9134d2:
              pppppppppppbStack_100 = pppppppppppbVar47;
              fVar45 = (float)(uRam2013d65c + 1);
              fVar44 = (float)pppppppbRam2013d654 * fRam2013d660;
              if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c9134fc;
              pppppppppppbVar35 = (byte ***********)((uint)pppppppbRam2013d654 & uVar30);
              goto LAB_0c913498;
            }
            pppppppppppbStack_100 = pppppppppppbVar20;
            if (pppppppppppbVar20 < pppppppbRam2013d654) goto LAB_0c912098;
            pppppppppppbStack_100 =
                 (byte ***********)
                 ((int)pppppppppppbVar20 -
                 (int)pppppppbRam2013d654 * ((uint)pppppppppppbVar20 / (uint)pppppppbRam2013d654));
            ppppppppppbVar34 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
            if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c9120a6;
LAB_0c913604:
            fVar45 = (float)(uRam2013d65c + 1);
            fVar44 = (float)pppppppbRam2013d654 * fRam2013d660;
            if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44)))
            goto LAB_0c913498;
LAB_0c9134fc:
            pppppppppppbVar20 = (byte ***********)((int)pppppppbRam2013d654 * 2);
            if (pppppppbRam2013d654 < (byte ***********)0x3) {
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d660,0x20,1,0);
              pppppppppppbVar19 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
              if (pppppppppppbVar19 < (byte ***********)((int)pppppppppppbVar20 + 1)) {
                pppppppppppbVar19 = (byte ***********)((int)pppppppppppbVar20 + 1);
              }
              if (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) == 0)
              goto LAB_0c9133c2;
LAB_0c913666:
              pppppppppppbVar19 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar19);
LAB_0c913530:
              if (pppppppbRam2013d654 < pppppppppppbVar19) goto LAB_0c9133c2;
              if (pppppppppppbVar19 < pppppppbRam2013d654) goto LAB_0c913538;
              goto LAB_0c913488;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d660,0x20,1,0);
            pppppppppppbVar47 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppppppbVar35 != (byte ***********)0x0) {
              pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
            }
            pppppppppppbVar19 = pppppppppppbVar20;
            if (pppppppppppbVar20 < pppppppppppbVar47) {
              pppppppppppbVar19 = pppppppppppbVar47;
            }
            if (pppppppppppbVar19 != (byte ***********)0x1) {
              if (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) != 0)
              goto LAB_0c913666;
              goto LAB_0c913530;
            }
            pppppppppppbVar19 = (byte ***********)0x2;
LAB_0c913538:
            pppppppppppbVar20 = pppppppbRam2013d654;
            fVar44 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
            pppppppppppbVar35 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (((byte ***********)0x2 < pppppppbRam2013d654) &&
               (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0)) {
              if ((byte ***********)0x1 < pppppppppppbVar35) {
                pppppppppppbVar35 =
                     (byte ***********)(1 << (0x20U - LZCOUNT((int)pppppppppppbVar35 + -1) & 0xff));
                if (pppppppppppbVar19 < pppppppppppbVar35) goto LAB_0c9136ae;
                goto LAB_0c9136b4;
              }
              if (pppppppppppbVar35 <= pppppppppppbVar19) goto LAB_0c91356e;
              pppppppppppbVar19 = (byte ***********)0x1;
LAB_0c9136bc:
              pppppppppppbVar35 = (byte ***********)FUN_0c689664((int)pppppppppppbVar19 * 4);
              pppppppppppbVar20 = pppppppbRam2013d650;
              bVar42 = pppppppbRam2013d650 != (byte ***********)0x0;
              pppppppbRam2013d650 = pppppppppppbVar35;
              if (bVar42) {
                FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d654 << 2);
              }
              uVar30 = 0;
              pppppppbRam2013d654 = pppppppppppbVar19;
              *pppppppbRam2013d650 = (byte **********)0x0;
              if (pppppppppppbVar19 == (byte ***********)0x1) {
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  pppppppppppbVar20 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913ac0:
                  pppppppppppbVar19 = pppppppbRam2013d658;
                  pppppppbRam2013d650[(uint)pppppppppppbVar20 & uVar30] =
                       (byte **********)&pppppppbRam2013d658;
                  uVar28 = (uint)pppppppppppbVar20 & uVar30;
                  pppppppppppbVar20 = (byte ***********)*pppppppppppbVar19;
                  while (pppppppppppbVar35 = pppppppppppbVar20,
                        pppppppppppbVar35 != (byte ***********)0x0) {
                    uVar27 = (uint)pppppppppppbVar35[1] & uVar30;
                    if (uVar27 != uVar28) {
                      if (pppppppbRam2013d650[uVar27] == (byte **********)0x0) {
                        pppppppbRam2013d650[uVar27] = (byte **********)pppppppppppbVar19;
                      }
                      else {
                        *pppppppppppbVar19 = *pppppppppppbVar35;
                        *pppppppppppbVar35 = (byte **********)*pppppppbRam2013d650[uVar27];
                        *pppppppbRam2013d650[uVar27] = (byte *********)pppppppppppbVar35;
                        uVar27 = uVar28;
                        pppppppppppbVar35 = pppppppppppbVar19;
                      }
                    }
                    uVar28 = uVar27;
                    pppppppppppbVar19 = pppppppppppbVar35;
                    pppppppppppbVar20 = (byte ***********)*pppppppppppbVar35;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d650 + iVar8) = 0;
                  pppppppppppbVar35 = pppppppbRam2013d658;
                  iVar8 = iVar8 + 4;
                } while ((int)pppppppppppbVar19 * 4 != iVar8);
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  uVar30 = (int)pppppppppppbVar19 - 1;
                  pppppppppppbVar20 = (byte ***********)pppppppbRam2013d658[1];
                  if ((uVar30 & (uint)pppppppppppbVar19) == 0) goto LAB_0c913ac0;
                  if (pppppppppppbVar19 <= pppppppppppbVar20) {
                    pppppppppppbVar20 =
                         (byte ***********)
                         ((int)pppppppppppbVar20 -
                         (int)pppppppppppbVar19 *
                         ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar19));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar20] =
                       (byte **********)&pppppppbRam2013d658;
LAB_0c91372a:
                  pppppppppppbVar23 = pppppppppppbVar35;
                  pppppppppppbVar47 = pppppppppppbVar20;
                  pppppppppppbVar35 = (byte ***********)*pppppppppppbVar23;
                  if (pppppppppppbVar35 != (byte ***********)0x0) {
                    while( true ) {
                      pppppppppppbVar20 = (byte ***********)pppppppppppbVar35[1];
                      if (pppppppppppbVar19 <= pppppppppppbVar20) {
                        pppppppppppbVar20 =
                             (byte ***********)
                             ((int)pppppppppppbVar20 -
                             (int)pppppppppppbVar19 *
                             ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar19));
                      }
                      if (pppppppppppbVar20 == pppppppppppbVar47) goto LAB_0c91372a;
                      if (pppppppbRam2013d650[(int)pppppppppppbVar20] == (byte **********)0x0)
                      break;
                      *pppppppppppbVar23 = *pppppppppppbVar35;
                      *pppppppppppbVar35 =
                           (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar20];
                      *pppppppbRam2013d650[(int)pppppppppppbVar20] =
                           (byte *********)pppppppppppbVar35;
                      pppppppppppbVar35 = (byte ***********)*pppppppppppbVar23;
                      if (pppppppppppbVar35 == (byte ***********)0x0) goto LAB_0c913488;
                    }
                    pppppppbRam2013d650[(int)pppppppppppbVar20] = (byte **********)pppppppppppbVar23
                    ;
                    goto LAB_0c91372a;
                  }
                }
              }
              goto LAB_0c913488;
            }
            pppppppppppbVar35 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar35);
            if (pppppppppppbVar19 < pppppppppppbVar35) {
LAB_0c9136ae:
              pppppppppppbVar19 = pppppppppppbVar35;
              if (pppppppppppbVar20 <= pppppppppppbVar35) goto LAB_0c913488;
LAB_0c9136b4:
              cVar43 = SBORROW4((int)pppppppppppbVar19,0x40000000);
              if (pppppppppppbVar19 < (byte ***********)0x40000000) goto LAB_0c9136bc;
              goto LAB_0c913b98;
            }
LAB_0c91356e:
            pppppppppppbVar35 = pppppppbRam2013d650;
            if (pppppppppppbVar19 != (byte ***********)0x0) goto LAB_0c9136b4;
            if (pppppppbRam2013d650 == (byte ***********)0x0) {
              pppppppppppbVar47 = (byte ***********)0x0;
              pppppppbRam2013d650 = pppppppppppbVar19;
            }
            else {
              pppppppbRam2013d650 = pppppppppppbVar19;
              FUN_0c688864(pppppppppppbVar35,(int)pppppppbRam2013d654 << 2);
              pppppppppppbVar47 = pppppppbRam2013d650;
            }
            uVar30 = 0xffffffff;
            pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
            pppppppppppbVar23 = (byte ***********)0x0;
            pppppppbRam2013d654 = pppppppppppbVar19;
LAB_0c9135a2:
            pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar20 & uVar30);
            ppppppppppbVar34 = pppppppppppbVar47[(int)pppppppppppbVar20];
            pppppppppppbVar35 = (byte ***********)0x0;
            if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c9135b0;
LAB_0c9134b2:
            *pppppppppppbVar32 = (byte **********)*ppppppppppbVar34;
            *ppppppppppbVar34 = (byte *********)pppppppppppbVar32;
          }
          uRam2013d65c = uRam2013d65c + 1;
          pppppppppppbVar47 = pppppppppppbStack_100;
LAB_0c912102:
          pppppppppppbStack_100 = pppppppppppbVar47;
          if (pppppppppppbVar31 == (byte ***********)0x0) goto LAB_0c91214e;
          pppppppppppbVar36 = pppppppppppbVar36 + 7;
          pppppppppppbVar32 = pppppppppppbVar31;
        } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar36);
        bVar16 = *(byte *)(pppppppppppbVar31 + 5);
        pppppppppppbVar36 = (byte ***********)*pppppppppppbVar31;
        while( true ) {
          if ((int)((uint)bVar16 << 0x1f) < 0) {
            FUN_0c688864(pppppppppppbVar31[7],(uint)pppppppppppbVar31[5] & 0xfffffffe);
            FUN_0c688864(pppppppppppbVar31,0x24);
          }
          else {
            FUN_0c688864(pppppppppppbVar31,0x24);
          }
          if (pppppppppppbVar36 == (byte ***********)0x0) break;
          bVar16 = *(byte *)(pppppppppppbVar36 + 5);
          pppppppppppbVar31 = pppppppppppbVar36;
          pppppppppppbVar36 = (byte ***********)*pppppppppppbVar36;
        }
LAB_0c91214e:
        if (pppppppppppbStack_fc != &ppppppppppbStack_90) goto LAB_0c9124b0;
LAB_0c91215a:
        if ((int)(uStack_a0 << 0x1f) < 0) {
          FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
        }
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
        }
        if ((int)(uStack_d8 << 0x1f) < 0) {
          FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
        }
        pppppppppppbVar36 = pppppppbRam2013d640;
        pppppppppppbVar32 = (byte ***********)0x0;
        ppppppppppbStack_ec = (byte **********)&UNK_0c9d05c5;
        uStack_f3 = 0;
        auStack_f8._1_3_ = (undefined3)uRam2cb9d86c;
        auStack_f8[0] = 8;
        cStack_f4 = (char)((uint)uRam2cb9d86c >> 0x18);
        ppppppppppbStack_e8 = (byte **********)CONCAT31(ppppppppppbStack_e8._1_3_,2);
        if (pppppppbRam2013d640 == (byte ***********)0x0) {
LAB_0c9125ee:
          pppppppppppbVar36 = pppppppbRam2013d640;
          uVar30 = 4;
          pppppppppppbVar32 = (byte ***********)(auStack_f8 + 1);
          do {
            pppppppppppbVar31 = pppppppppppbVar32 + 1;
            uVar30 = uVar30 * 0x5bd1e995 ^
                     ((int)*pppppppppppbVar32 * 0x5bd1e995 ^
                     (uint)((int)*pppppppppppbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
            pppppppppppbVar32 = pppppppppppbVar31;
          } while (pppppppppppbVar31 != (byte ***********)&uStack_f3);
          uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
          pppppppppppbVar20 = (byte ***********)(uVar30 ^ uVar30 >> 0xf);
          pppppppppppbVar32 = pppppppppppbStack_104;
          if (pppppppbRam2013d640 == (byte ***********)0x0) {
            pppppppppppbStack_fc = pppppppbRam2013d640;
          }
          else {
            uVar30 = (int)pppppppbRam2013d640 - 1;
            pppppppppppbStack_100 = (byte ***********)((uint)pppppppbRam2013d640 & uVar30);
            if (pppppppppppbStack_100 == (byte ***********)0x0) {
              pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar20 & uVar30);
            }
            else {
              pppppppppppbVar31 = pppppppppppbVar20;
              if (pppppppbRam2013d640 <= pppppppppppbVar20) {
                pppppppppppbVar31 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppbRam2013d640 *
                     ((uint)pppppppppppbVar20 / (uint)pppppppbRam2013d640));
              }
            }
            pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar31 << 2);
            if (pppppppbRam2013d63c[(int)pppppppppppbVar31] != (byte **********)0x0) {
              pppppppppppbStack_104 = (byte ***********)(auStack_f8 + 1);
              for (pppppppppbVar12 = *pppppppbRam2013d63c[(int)pppppppppppbVar31];
                  pppppppppbVar12 != (byte *********)0x0;
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12) {
                pppppppppppbVar19 = (byte ***********)pppppppppbVar12[1];
                if (pppppppppppbVar20 == pppppppppppbVar19) {
LAB_0c9126c0:
                  uVar28 = (uint)*(byte *)(pppppppppbVar12 + 2);
                  pppppppppbVar39 = pppppppppbVar12 + 2;
                  if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c9126cc;
LAB_0c9127f0:
                  if (uVar28 >> 1 == 4) {
                    pcVar13 = (char *)((int)pppppppppppbStack_104 + -1);
                    pppppppppbVar26 = pppppppppbVar39;
                    while( true ) {
                      pppppppppbVar26 = (byte *********)((int)pppppppppbVar26 + 1);
                      pcVar13 = pcVar13 + 1;
                      if (*(char *)pppppppppbVar26 != *pcVar13) break;
                      if ((int)pppppppppbVar39 + ((uVar28 >> 1) - (int)pppppppppbVar26) == 0)
                      goto LAB_0c91276a;
                    }
                  }
                }
                else {
                  pppppppppppbVar32 = pppppppppppbStack_104;
                  if (pppppppppppbStack_100 != (byte ***********)0x0) {
                    do {
                      if (pppppppppppbVar36 <= pppppppppppbVar19) {
                        pppppppppppbVar19 =
                             (byte ***********)
                             ((int)pppppppppppbVar19 -
                             (int)pppppppppppbVar36 *
                             ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar36));
                      }
                      if ((pppppppppppbVar31 != pppppppppppbVar19) ||
                         (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                         pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                      pppppppppppbVar19 = (byte ***********)pppppppppbVar12[1];
                    } while (pppppppppppbVar20 != pppppppppppbVar19);
                    goto LAB_0c9126c0;
                  }
                  do {
                    if ((pppppppppppbVar31 != (byte ***********)(uVar30 & (uint)pppppppppppbVar19))
                       || (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                          pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                    pppppppppppbVar19 = (byte ***********)pppppppppbVar12[1];
                  } while (pppppppppppbVar20 != pppppppppppbVar19);
                  uVar28 = (uint)*(byte *)(pppppppppbVar12 + 2);
                  pppppppppbVar39 = pppppppppbVar12 + 2;
                  if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c9127f0;
LAB_0c9126cc:
                  if ((pppppppppbVar39[1] == (byte ********)0x4) &&
                     (iVar8 = FUN_0c130b48(pppppppppbVar39[2],pppppppppppbStack_104), iVar8 == 0))
                  goto LAB_0c91276a;
                }
                pppppppppppbVar32 = pppppppppppbStack_104;
              }
            }
          }
LAB_0c9126ea:
          pppppppppppbStack_104 = pppppppppppbVar32;
          pppppppppppbVar31 = (byte ***********)FUN_0c689664(0x1c);
          ppppppppppbVar34 = ppppppppppbStack_f0;
          if (pppppppppppbVar31 + 2 != (byte ***********)0x0) {
            if ((int)auStack_f8 << 0x1f < 0) {
              ppppppppppbVar40 = (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
              if (ppppppppppbVar40 < (byte **********)0xb) {
                *(char *)(pppppppppppbVar31 + 2) = cStack_f4 << 1;
                ppppppppppbVar14 = (byte **********)((int)pppppppppppbVar31 + 9);
              }
              else {
                cVar43 = SCARRY4((int)ppppppppppbVar40,0x11);
                if ((byte **********)0xffffffef < ppppppppppbVar40) goto LAB_0c913b98;
                pppppppppppbStack_100 =
                     (byte ***********)((uint)(ppppppppppbVar40 + 4) & 0xfffffff0);
                ppppppppppbVar14 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
                pppppppppppbVar31[4] = ppppppppppbVar14;
                pppppppppppbVar31[2] = (byte **********)((uint)pppppppppppbStack_100 | 1);
                pppppppppppbVar31[3] = ppppppppppbVar40;
              }
              func_0x0ca00680(ppppppppppbVar14,ppppppppppbVar34,(int)ppppppppppbVar40 + 1);
            }
            else {
              pppppppppppbVar31[2] = (byte **********)auStack_f8;
              pppppppppppbVar31[3] =
                   (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
              pppppppppppbVar31[4] = ppppppppppbStack_f0;
            }
            pppppppppppbVar31[5] = ppppppppppbStack_ec;
            pppppppppppbVar31[6] = ppppppppppbStack_e8;
          }
          fVar44 = fRam2013d64c;
          fVar46 = (float)(uRam2013d648 + 1);
          fVar45 = (float)pppppppppppbVar36 * fRam2013d64c;
          pppppppppppbVar31[1] = (byte **********)pppppppppppbVar20;
          *pppppppppppbVar31 = (byte **********)0x0;
          if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
            pppppppppppbVar32 = pppppppbRam2013d63c;
            if (pppppppppppbVar36 == (byte ***********)0x0) {
              pppppppppppbVar32 = (byte ***********)0x1;
              goto LAB_0c91286c;
            }
LAB_0c912756:
            ppppppppppbVar34 =
                 *(byte ***********)((int)pppppppppppbVar32 + (int)pppppppppppbStack_fc);
            if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c91275e;
LAB_0c912984:
            *pppppppppppbVar31 = (byte **********)pppppppbRam2013d644;
            pppppppbRam2013d644 = pppppppppppbVar31;
            *(byte *********)((int)pppppppppppbVar32 + (int)pppppppppppbStack_fc) =
                 &pppppppbRam2013d644;
            if (*pppppppppppbVar31 != (byte **********)0x0) {
              pppppppppppbVar32 = (byte ***********)(*pppppppppppbVar31)[1];
              if (((uint)pppppppppppbVar36 & (int)pppppppppppbVar36 - 1U) == 0) {
                pppppppppppbVar32 =
                     (byte ***********)((uint)pppppppppppbVar32 & (int)pppppppppppbVar36 - 1U);
              }
              else if (pppppppppppbVar36 <= pppppppppppbVar32) {
                pppppppppppbVar32 =
                     (byte ***********)
                     ((int)pppppppppppbVar32 -
                     (int)pppppppppppbVar36 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar36));
              }
              pppppppbRam2013d63c[(int)pppppppppppbVar32] = (byte **********)pppppppppppbVar31;
            }
          }
          else {
            pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar36 * 2);
            if (pppppppppppbVar36 < (byte ***********)0x3) {
              pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
            }
            else if (((int)pppppppppppbVar36 - 1U & (uint)pppppppppppbVar36) != 0) {
              pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
            }
LAB_0c91286c:
            fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
            pppppppppppbVar19 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppppppbVar19 < pppppppppppbVar32) {
              pppppppppppbVar19 = pppppppppppbVar32;
            }
            if (pppppppppppbVar19 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d640) {
                pppppppppppbVar19 = (byte ***********)0x2;
                goto LAB_0c912b94;
              }
              pppppppppppbVar36 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d63c != (byte ***********)0x0) {
                pppppppppppbVar19 = (byte ***********)0x2;
                pppppppppppbVar32 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar36;
LAB_0c9128b6:
                FUN_0c688864(pppppppppppbVar32,(int)pppppppbRam2013d640 << 2);
                goto LAB_0c9128c0;
              }
              pppppppppppbVar19 = (byte ***********)0x2;
              pppppppbRam2013d63c = pppppppppppbVar36;
              *pppppppppppbVar36 = (byte **********)0x0;
              pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c9128d0:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d63c + iVar8) = 0;
                pppppppppppbVar36 = pppppppbRam2013d644;
                iVar8 = iVar8 + 4;
              } while ((int)pppppppppppbVar19 * 4 != iVar8);
              if (pppppppbRam2013d644 != (byte ***********)0x0) {
                uVar30 = (int)pppppppppppbVar19 - 1;
                pppppppppppbVar32 = (byte ***********)pppppppbRam2013d644[1];
                if ((uVar30 & (uint)pppppppppppbVar19) != 0) {
                  if (pppppppppppbVar19 <= pppppppppppbVar32) {
                    pppppppppppbVar32 =
                         (byte ***********)
                         ((int)pppppppppppbVar32 -
                         (int)pppppppppppbVar19 *
                         ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar19));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar32] =
                       (byte **********)&pppppppbRam2013d644;
                  pppppppppppbVar35 = (byte ***********)*pppppppppppbVar36;
joined_r0x0c912910:
                  if (pppppppppppbVar35 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar47 = pppppppppppbVar35;
                      pppppppppppbVar23 = (byte ***********)pppppppppppbVar47[1];
                      if (pppppppppppbVar19 <= pppppppppppbVar23) {
                        pppppppppppbVar23 =
                             (byte ***********)
                             ((int)pppppppppppbVar23 -
                             (int)pppppppppppbVar19 *
                             ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar19));
                      }
                      if (pppppppppppbVar23 != pppppppppppbVar32) {
                        if (pppppppbRam2013d63c[(int)pppppppppppbVar23] != (byte **********)0x0)
                        goto code_r0x0c912920;
                        pppppppbRam2013d63c[(int)pppppppppppbVar23] =
                             (byte **********)pppppppppppbVar36;
                      }
                      pppppppppppbVar35 = (byte ***********)*pppppppppppbVar47;
                      pppppppppppbVar36 = pppppppppppbVar47;
                      pppppppppppbVar32 = pppppppppppbVar23;
                      if ((byte ***********)*pppppppppppbVar47 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c91295c;
                }
LAB_0c91302a:
                pppppppppppbVar36 = pppppppbRam2013d644;
                pppppppbRam2013d63c[(uint)pppppppppppbVar32 & uVar30] =
                     (byte **********)&pppppppbRam2013d644;
                uVar28 = (uint)pppppppppppbVar32 & uVar30;
                pppppppppppbVar32 = (byte ***********)*pppppppppppbVar36;
                while (pppppppppppbVar19 = pppppppppppbVar32,
                      pppppppppppbVar19 != (byte ***********)0x0) {
                  while (uVar27 = (uint)pppppppppppbVar19[1] & uVar30, uVar27 != uVar28) {
                    if (pppppppbRam2013d63c[uVar27] == (byte **********)0x0) {
                      pppppppbRam2013d63c[uVar27] = (byte **********)pppppppppppbVar36;
                      break;
                    }
                    *pppppppppppbVar36 = *pppppppppppbVar19;
                    *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d63c[uVar27];
                    *pppppppbRam2013d63c[uVar27] = (byte *********)pppppppppppbVar19;
                    pppppppppppbVar19 = (byte ***********)*pppppppppppbVar36;
                    if (pppppppppppbVar19 == (byte ***********)0x0) goto LAB_0c91295c;
                  }
                  uVar28 = uVar27;
                  pppppppppppbVar36 = pppppppppppbVar19;
                  pppppppppppbVar32 = (byte ***********)*pppppppppppbVar19;
                }
              }
            }
            else {
              if (((int)pppppppppppbVar19 - 1U & (uint)pppppppppppbVar19) != 0) {
                pppppppppppbVar19 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar19);
              }
              if (pppppppbRam2013d640 < pppppppppppbVar19) {
                cVar43 = SBORROW4((int)pppppppppppbVar19,0x40000000);
                if ((byte ***********)0x3fffffff < pppppppppppbVar19) goto LAB_0c913b98;
                pppppppppppbVar36 = (byte ***********)FUN_0c689664((int)pppppppppppbVar19 << 2);
                bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
                pppppppppppbVar32 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar36;
                if (bVar42) goto LAB_0c9128b6;
LAB_0c9128c0:
                uVar30 = 0;
                pppppppbRam2013d640 = pppppppppppbVar19;
                *pppppppbRam2013d63c = (byte **********)0x0;
                if (pppppppppppbVar19 != (byte ***********)0x1) goto LAB_0c9128d0;
                if (pppppppbRam2013d644 != (byte ***********)0x0) {
                  pppppppppppbVar32 = (byte ***********)pppppppbRam2013d644[1];
                  goto LAB_0c91302a;
                }
              }
              else {
LAB_0c912b94:
                pppppppppppbVar36 = pppppppbRam2013d640;
                if (pppppppppppbVar19 < pppppppbRam2013d640) {
                  fVar44 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                  pppppppppppbVar32 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
                  if ((pppppppbRam2013d640 < (byte ***********)0x3) ||
                     (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) != 0)) {
                    pppppppppppbVar32 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar19 < pppppppppppbVar32) {
LAB_0c912ca6:
                      pppppppppppbVar19 = pppppppppppbVar32;
                      if (pppppppppppbVar36 <= pppppppppppbVar32) goto LAB_0c91295c;
                    }
                    else {
LAB_0c9131c8:
                      pppppppppppbVar36 = pppppppbRam2013d63c;
                      if (pppppppppppbVar19 == (byte ***********)0x0) {
                        bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
                        pppppppppppbVar32 = pppppppbRam2013d63c;
                        pppppppbRam2013d63c = pppppppppppbVar19;
                        if (bVar42) {
                          FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d640 << 2);
                          pppppppppppbVar32 = pppppppbRam2013d63c;
                        }
                        pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar20 << 2);
                        pppppppppppbVar36 = (byte ***********)0x0;
                        pppppppbRam2013d640 = pppppppppppbVar19;
                        goto LAB_0c912756;
                      }
                    }
LAB_0c912be4:
                    cVar43 = SBORROW4((int)pppppppppppbVar19,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar19) goto LAB_0c913b98;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar32) {
                      pppppppppppbVar32 =
                           (byte ***********)
                           (1 << (0x20U - LZCOUNT((int)pppppppppppbVar32 + -1) & 0xff));
                      if (pppppppppppbVar19 < pppppppppppbVar32) goto LAB_0c912ca6;
                      goto LAB_0c912be4;
                    }
                    if (pppppppppppbVar32 <= pppppppppppbVar19) goto LAB_0c9131c8;
                    pppppppppppbVar19 = (byte ***********)0x1;
                  }
                  pppppppppppbVar32 = (byte ***********)FUN_0c689664((int)pppppppppppbVar19 * 4);
                  pppppppppppbVar36 = pppppppbRam2013d63c;
                  bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
                  pppppppbRam2013d63c = pppppppppppbVar32;
                  if (bVar42) {
                    FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d640 << 2);
                  }
                  uVar30 = 0;
                  pppppppbRam2013d640 = pppppppppppbVar19;
                  *pppppppbRam2013d63c = (byte **********)0x0;
                  if (pppppppppppbVar19 == (byte ***********)0x1) {
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar36 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913992:
                      pppppppppppbVar32 = pppppppbRam2013d644;
                      pppppppbRam2013d63c[(uint)pppppppppppbVar36 & uVar30] =
                           (byte **********)&pppppppbRam2013d644;
                      uVar28 = (uint)pppppppppppbVar36 & uVar30;
                      pppppppppppbVar36 = (byte ***********)*pppppppppppbVar32;
                      while (pppppppppppbVar19 = pppppppppppbVar36,
                            pppppppppppbVar19 != (byte ***********)0x0) {
                        uVar27 = (uint)pppppppppppbVar19[1] & uVar30;
                        if (uVar27 != uVar28) {
                          if (pppppppbRam2013d63c[uVar27] == (byte **********)0x0) {
                            pppppppbRam2013d63c[uVar27] = (byte **********)pppppppppppbVar32;
                          }
                          else {
                            *pppppppppppbVar32 = *pppppppppppbVar19;
                            *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d63c[uVar27];
                            *pppppppbRam2013d63c[uVar27] = (byte *********)pppppppppppbVar19;
                            pppppppppppbVar19 = pppppppppppbVar32;
                            uVar27 = uVar28;
                          }
                        }
                        uVar28 = uVar27;
                        pppppppppppbVar32 = pppppppppppbVar19;
                        pppppppppppbVar36 = (byte ***********)*pppppppppppbVar19;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d63c + iVar8) = 0;
                      pppppppppppbVar32 = pppppppbRam2013d644;
                      iVar8 = iVar8 + 4;
                    } while ((int)pppppppppppbVar19 * 4 != iVar8);
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      uVar30 = (int)pppppppppppbVar19 - 1;
                      pppppppppppbVar36 = (byte ***********)pppppppbRam2013d644[1];
                      if ((uVar30 & (uint)pppppppppppbVar19) == 0) goto LAB_0c913992;
                      if (pppppppppppbVar19 <= pppppppppppbVar36) {
                        pppppppppppbVar36 =
                             (byte ***********)
                             ((int)pppppppppppbVar36 -
                             (int)pppppppppppbVar19 *
                             ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar19));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar36] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar35 = (byte ***********)*pppppppppppbVar32;
                      while (pppppppppppbVar47 = pppppppppppbVar35,
                            pppppppppppbVar47 != (byte ***********)0x0) {
                        pppppppppppbVar23 = (byte ***********)pppppppppppbVar47[1];
                        if (pppppppppppbVar19 <= pppppppppppbVar23) {
                          pppppppppppbVar23 =
                               (byte ***********)
                               ((int)pppppppppppbVar23 -
                               (int)pppppppppppbVar19 *
                               ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar19));
                        }
                        if (pppppppppppbVar23 != pppppppppppbVar36) {
                          if (pppppppbRam2013d63c[(int)pppppppppppbVar23] == (byte **********)0x0) {
                            pppppppbRam2013d63c[(int)pppppppppppbVar23] =
                                 (byte **********)pppppppppppbVar32;
                          }
                          else {
                            *pppppppppppbVar32 = *pppppppppppbVar47;
                            *pppppppppppbVar47 =
                                 (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar23];
                            *pppppppbRam2013d63c[(int)pppppppppppbVar23] =
                                 (byte *********)pppppppppppbVar47;
                            pppppppppppbVar47 = pppppppppppbVar32;
                            pppppppppppbVar23 = pppppppppppbVar36;
                          }
                        }
                        pppppppppppbVar36 = pppppppppppbVar23;
                        pppppppppppbVar32 = pppppppppppbVar47;
                        pppppppppppbVar35 = (byte ***********)*pppppppppppbVar47;
                      }
                    }
                  }
                }
              }
            }
LAB_0c91295c:
            pppppppppppbVar36 = pppppppbRam2013d640;
            pppppppppppbVar32 = pppppppbRam2013d63c;
            if (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) == 0) {
              pppppppppppbVar20 =
                   (byte ***********)((uint)pppppppppppbVar20 & (int)pppppppbRam2013d640 - 1U);
LAB_0c912b6c:
              pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar20 << 2);
              goto LAB_0c912756;
            }
            if (pppppppppppbVar20 < pppppppbRam2013d640) goto LAB_0c912b6c;
            iVar8 = (int)pppppppppppbVar20 -
                    (int)pppppppbRam2013d640 * ((uint)pppppppppppbVar20 / (uint)pppppppbRam2013d640)
            ;
            pppppppppppbStack_fc = (byte ***********)(iVar8 * 4);
            ppppppppppbVar34 = pppppppbRam2013d63c[iVar8];
            if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c912984;
LAB_0c91275e:
            *pppppppppppbVar31 = (byte **********)*ppppppppppbVar34;
            *ppppppppppbVar34 = (byte *********)pppppppppppbVar31;
          }
          uRam2013d648 = uRam2013d648 + 1;
        }
        else {
          do {
            pppppppbRam2013d63c[(int)pppppppppppbVar32] = (byte **********)0x0;
            pppppppppppbVar19 = pppppppbRam2013d644;
            pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
          } while (pppppppppppbVar36 != pppppppppppbVar32);
          pppppppbRam2013d644 = (byte ***********)0x0;
          uRam2013d648 = 0;
          if (pppppppppppbVar19 == (byte ***********)0x0) goto LAB_0c9125ee;
          pppppppppppbVar36 = pppppppppppbVar19 + 2;
          FUN_0c15daf8(pppppppppppbVar36,auStack_f8);
          pppppppppppbVar19[5] = ppppppppppbStack_ec;
          *(undefined1 *)(pppppppppppbVar19 + 6) = ppppppppppbStack_e8._0_1_;
          if ((int)((uint)*(byte *)(pppppppppppbVar19 + 2) << 0x1f) < 0) {
            pppppppppppbVar32 = (byte ***********)pppppppppppbVar19[3];
            ppppppppppbVar34 = pppppppppppbVar19[4];
          }
          else {
            pppppppppppbVar32 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar19 + 2) >> 1);
            ppppppppppbVar34 = (byte **********)((int)pppppppppppbVar19 + 9);
          }
          pppppppppppbVar35 = (byte ***********)*pppppppppppbVar19;
          pppppppppppbVar31 = pppppppppppbVar32;
          if ((byte ***********)0x3 < pppppppppppbVar32) {
            ppppppppppbVar40 =
                 (byte **********)
                 ((int)ppppppppppbVar34 + ((uint)(pppppppppppbVar32 + -1) & 0xfffffffc) + 4);
            pppppppppppbVar20 = pppppppppppbVar32;
            do {
              ppppppppppbVar14 = ppppppppppbVar34 + 1;
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar20 * 0x5bd1e995 ^
                   ((int)*ppppppppppbVar34 * 0x5bd1e995 ^
                   (uint)((int)*ppppppppppbVar34 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppppppppppbVar34 = ppppppppppbVar14;
            } while (ppppppppppbVar14 != ppppppppppbVar40);
            pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar32 & 3);
            ppppppppppbVar34 = ppppppppppbVar40;
            pppppppppppbVar32 = pppppppppppbVar20;
          }
          if (pppppppppppbVar31 == (byte ***********)0x2) {
LAB_0c912e1c:
            pppppppppppbVar32 =
                 (byte ***********)
                 ((uint)pppppppppppbVar32 ^ (uint)*(byte *)((int)ppppppppppbVar34 + 1) << 8);
LAB_0c912230:
            pppppppppppbVar32 =
                 (byte ***********)
                 (((uint)*(byte *)ppppppppppbVar34 ^ (uint)pppppppppppbVar32) * 0x5bd1e995);
          }
          else {
            if (pppppppppppbVar31 == (byte ***********)0x3) {
              pppppppppppbVar32 =
                   (byte ***********)
                   ((uint)pppppppppppbVar32 ^ (uint)*(byte *)((int)ppppppppppbVar34 + 2) << 0x10);
              goto LAB_0c912e1c;
            }
            if (pppppppppppbVar31 == (byte ***********)0x1) goto LAB_0c912230;
          }
          uVar30 = ((uint)pppppppppppbVar32 ^ (uint)pppppppppppbVar32 >> 0xd) * 0x5bd1e995;
          pppppppppppbVar23 = (byte ***********)(uVar30 ^ uVar30 >> 0xf);
          pppppppppppbVar19[1] = (byte **********)pppppppppppbVar23;
          pppppppppppbVar32 = pppppppbRam2013d640;
          pppppppppppbVar47 = pppppppppppbVar19;
          if (pppppppbRam2013d640 == (byte ***********)0x0) {
            fVar44 = fRam2013d64c * 0.0;
            fVar45 = (float)(uRam2013d648 + 1);
            if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
              pppppppppppbVar36 = (byte ***********)0x1;
            }
            else {
              pppppppppppbVar20 = (byte ***********)0x0;
LAB_0c91301a:
              pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar20 + 1);
              pppppppppppbVar47 = pppppppppppbVar19;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d64c,0x20,1,0);
            pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppppppbVar20 < pppppppppppbVar36) {
              pppppppppppbVar20 = pppppppppppbVar36;
            }
            if (pppppppppppbVar20 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppppppbVar32) {
                pppppppppppbVar20 = (byte ***********)0x2;
                goto LAB_0c912e8a;
              }
              pppppppppppbVar36 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d63c != (byte ***********)0x0) {
                pppppppppppbVar20 = (byte ***********)0x2;
                pppppppppppbVar32 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar36;
LAB_0c912374:
                FUN_0c688864(pppppppppppbVar32,(int)pppppppbRam2013d640 << 2);
                goto LAB_0c91237e;
              }
              pppppppppppbVar20 = (byte ***********)0x2;
              pppppppbRam2013d63c = pppppppppppbVar36;
              *pppppppppppbVar36 = (byte **********)0x0;
              pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c91238a:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d63c + iVar8) = 0;
                pppppppppppbVar36 = pppppppbRam2013d644;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)pppppppppppbVar20 * 4);
              pppppppppppbVar32 = pppppppbRam2013d640;
              if (pppppppbRam2013d644 != (byte ***********)0x0) {
                uVar30 = (int)pppppppppppbVar20 - 1;
                pppppppppppbVar31 = (byte ***********)pppppppbRam2013d644[1];
                if ((uVar30 & (uint)pppppppppppbVar20) != 0) {
                  if (pppppppppppbVar20 <= pppppppppppbVar31) {
                    pppppppppppbVar31 =
                         (byte ***********)
                         ((int)pppppppppppbVar31 -
                         (int)pppppppppppbVar20 *
                         ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar20));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar31] =
                       (byte **********)&pppppppbRam2013d644;
                  pppppppppppbVar19 = (byte ***********)*pppppppppppbVar36;
joined_r0x0c9123bc:
                  pppppppppppbVar32 = pppppppbRam2013d640;
                  if (pppppppppppbVar19 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar23 = pppppppppppbVar19;
                      pppppppppppbVar25 = (byte ***********)pppppppppppbVar23[1];
                      if (pppppppppppbVar20 <= pppppppppppbVar25) {
                        pppppppppppbVar25 =
                             (byte ***********)
                             ((int)pppppppppppbVar25 -
                             (int)pppppppppppbVar20 *
                             ((uint)pppppppppppbVar25 / (uint)pppppppppppbVar20));
                      }
                      if (pppppppppppbVar25 != pppppppppppbVar31) {
                        if (pppppppbRam2013d63c[(int)pppppppppppbVar25] != (byte **********)0x0)
                        goto code_r0x0c9123e0;
                        pppppppbRam2013d63c[(int)pppppppppppbVar25] =
                             (byte **********)pppppppppppbVar36;
                      }
                      pppppppppppbVar19 = (byte ***********)*pppppppppppbVar23;
                      pppppppppppbVar36 = pppppppppppbVar23;
                      pppppppppppbVar32 = pppppppbRam2013d640;
                      pppppppppppbVar31 = pppppppppppbVar25;
                      if ((byte ***********)*pppppppppppbVar23 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c91241a;
                }
LAB_0c9131fc:
                pppppppppppbVar36 = pppppppbRam2013d644;
                pppppppbRam2013d63c[(uint)pppppppppppbVar31 & uVar30] =
                     (byte **********)&pppppppbRam2013d644;
                uVar28 = (uint)pppppppppppbVar31 & uVar30;
                pppppppppppbVar32 = (byte ***********)*pppppppppppbVar36;
                while (pppppppppppbVar31 = pppppppppppbVar32,
                      pppppppppppbVar32 = pppppppbRam2013d640,
                      pppppppppppbVar31 != (byte ***********)0x0) {
                  uVar27 = (uint)pppppppppppbVar31[1] & uVar30;
                  if (uVar27 != uVar28) {
                    if (pppppppbRam2013d63c[uVar27] == (byte **********)0x0) {
                      pppppppbRam2013d63c[uVar27] = (byte **********)pppppppppppbVar36;
                    }
                    else {
                      *pppppppppppbVar36 = *pppppppppppbVar31;
                      *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d63c[uVar27];
                      *pppppppbRam2013d63c[uVar27] = (byte *********)pppppppppppbVar31;
                      pppppppppppbVar31 = pppppppppppbVar36;
                      uVar27 = uVar28;
                    }
                  }
                  uVar28 = uVar27;
                  pppppppppppbVar36 = pppppppppppbVar31;
                  pppppppppppbVar32 = (byte ***********)*pppppppppppbVar31;
                }
              }
            }
            else {
LAB_0c912350:
              if (((int)pppppppppppbVar20 - 1U & (uint)pppppppppppbVar20) != 0) {
                pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar20);
                pppppppppppbVar32 = pppppppbRam2013d640;
              }
              if (pppppppppppbVar32 < pppppppppppbVar20) {
                cVar43 = SBORROW4((int)pppppppppppbVar20,0x40000000);
                if ((byte ***********)0x3fffffff < pppppppppppbVar20) goto LAB_0c913b98;
                pppppppppppbVar36 = (byte ***********)FUN_0c689664((int)pppppppppppbVar20 << 2);
                bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
                pppppppppppbVar32 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar36;
                if (bVar42) goto LAB_0c912374;
LAB_0c91237e:
                uVar30 = 0;
                pppppppbRam2013d640 = pppppppppppbVar20;
                *pppppppbRam2013d63c = (byte **********)0x0;
                if (pppppppppppbVar20 != (byte ***********)0x1) goto LAB_0c91238a;
                pppppppppppbVar32 = pppppppbRam2013d640;
                if (pppppppbRam2013d644 != (byte ***********)0x0) {
                  pppppppppppbVar31 = (byte ***********)pppppppbRam2013d644[1];
                  goto LAB_0c9131fc;
                }
              }
              else {
LAB_0c912e8a:
                if (pppppppppppbVar20 < pppppppppppbVar32) goto LAB_0c912e90;
              }
            }
            goto LAB_0c91241a;
          }
          pppppppppppbStack_fc = (byte ***********)((int)pppppppbRam2013d640 + -1);
          uVar30 = (uint)pppppppbRam2013d640 & (uint)pppppppppppbStack_fc;
          if (uVar30 == 0) {
            pppppppppppbVar20 =
                 (byte ***********)((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar23);
          }
          else {
            pppppppppppbVar20 = pppppppppppbVar23;
            if (pppppppbRam2013d640 <= pppppppppppbVar23) {
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar23 -
                   (int)pppppppbRam2013d640 * ((uint)pppppppppppbVar23 / (uint)pppppppbRam2013d640))
              ;
            }
          }
          pppppppppppbVar25 = pppppppbRam2013d63c;
          pppppppppppbVar38 = pppppppppppbStack_fc;
          if ((pppppppbRam2013d63c[(int)pppppppppppbVar20] != (byte **********)0x0) &&
             (pppppppppppbVar31 = (byte ***********)*pppppppbRam2013d63c[(int)pppppppppppbVar20],
             pppppppppppbVar31 != (byte ***********)0x0)) {
            pppppppppppbStack_104 = pppppppppppbVar19;
            pppppppppppbStack_10c = pppppppbRam2013d63c;
            pppppppppppbStack_108 = pppppppppppbStack_fc;
            pppppppppppbStack_100 = pppppppppppbVar35;
            do {
              pppppppppppbVar24 = (byte ***********)pppppppppppbVar31[1];
              pppppppppppbVar35 = pppppppppppbStack_100;
              if (pppppppppppbVar23 != pppppppppppbVar24) {
                pppppppppppbVar25 = pppppppppppbStack_10c;
                pppppppppppbVar47 = pppppppppppbStack_104;
                pppppppppppbVar38 = pppppppppppbStack_108;
                if (uVar30 == 0) {
                  do {
                    if ((pppppppppppbVar20 !=
                         (byte ***********)((uint)pppppppppppbVar24 & (uint)pppppppppppbStack_fc))
                       || (pppppppppppbVar31 = (byte ***********)*pppppppppppbVar31,
                          pppppppppppbVar31 == (byte ***********)0x0)) goto LAB_0c9122f4;
                    pppppppppppbVar24 = (byte ***********)pppppppppppbVar31[1];
                  } while (pppppppppppbVar23 != pppppppppppbVar24);
                }
                else {
                  do {
                    if (pppppppppppbVar32 <= pppppppppppbVar24) {
                      pppppppppppbVar24 =
                           (byte ***********)
                           ((int)pppppppppppbVar24 -
                           (int)pppppppppppbVar32 *
                           ((uint)pppppppppppbVar24 / (uint)pppppppppppbVar32));
                    }
                    if ((pppppppppppbVar20 != pppppppppppbVar24) ||
                       (pppppppppppbVar31 = (byte ***********)*pppppppppppbVar31,
                       pppppppppppbVar31 == (byte ***********)0x0)) goto LAB_0c9122f4;
                    pppppppppppbVar24 = (byte ***********)pppppppppppbVar31[1];
                  } while (pppppppppppbVar23 != pppppppppppbVar24);
                }
              }
              bVar16 = *(byte *)(pppppppppppbVar31 + 2);
              if ((bVar16 & 1) == 0) {
                ppppppppppbVar34 = (byte **********)(uint)(bVar16 >> 1);
                if ((int)((uint)*(byte *)pppppppppppbVar36 << 0x1f) < 0) goto LAB_0c912b4e;
                if (ppppppppppbVar34 != (byte **********)(uint)(*(byte *)pppppppppppbVar36 >> 1))
                goto LAB_0c9122e2;
                ppppppppppbVar40 = (byte **********)((int)pppppppppppbVar19 + 9);
LAB_0c912b26:
                if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c912456;
                pcVar13 = (char *)((int)ppppppppppbVar40 + -1);
                pppppppppppbVar47 = pppppppppppbVar31 + 2;
                while( true ) {
                  pppppppppppbVar47 = (byte ***********)((int)pppppppppppbVar47 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)pppppppppppbVar47 != *pcVar13) break;
                  if ((int)pppppppppppbVar31 + (int)ppppppppppbVar34 + (8 - (int)pppppppppppbVar47)
                      == 0) goto LAB_0c912456;
                }
              }
              else {
                ppppppppppbVar34 = pppppppppppbVar31[3];
                if ((int)((uint)*(byte *)pppppppppppbVar36 << 0x1f) < 0) {
LAB_0c912b4e:
                  if (ppppppppppbVar34 == pppppppppppbVar19[3]) {
                    ppppppppppbVar40 = pppppppppppbVar19[4];
                    if ((bVar16 & 1) == 0) goto LAB_0c912b26;
                    ppppppppppbVar34 = pppppppppppbVar31[4];
                    goto LAB_0c9122d8;
                  }
                }
                else if (ppppppppppbVar34 ==
                         (byte **********)(uint)(*(byte *)pppppppppppbVar36 >> 1)) {
                  ppppppppppbVar34 = pppppppppppbVar31[4];
                  ppppppppppbVar40 = (byte **********)((int)pppppppppppbVar19 + 9);
LAB_0c9122d8:
                  iVar8 = FUN_0c130b48(ppppppppppbVar34,ppppppppppbVar40);
                  pppppppppppbVar35 = pppppppppppbStack_100;
                  if (iVar8 == 0) goto LAB_0c912456;
                }
              }
LAB_0c9122e2:
              pppppppppppbVar31 = (byte ***********)*pppppppppppbVar31;
              pppppppppppbVar25 = pppppppppppbStack_10c;
              pppppppppppbVar47 = pppppppppppbStack_104;
              pppppppppppbVar35 = pppppppppppbStack_100;
              pppppppppppbVar38 = pppppppppppbStack_108;
            } while (pppppppppppbVar31 != (byte ***********)0x0);
          }
LAB_0c9122f4:
          fVar45 = (float)(uRam2013d648 + 1);
          fVar44 = (float)pppppppppppbVar32 * fRam2013d64c;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
LAB_0c912428:
            if (uVar30 == 0) goto LAB_0c912ee4;
            if (pppppppppppbVar32 <= pppppppppppbVar23) {
              pppppppppppbVar23 =
                   (byte ***********)
                   ((int)pppppppppppbVar23 -
                   (int)pppppppppppbVar32 * ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar32));
            }
            ppppppppppbVar34 = pppppppppppbVar25[(int)pppppppppppbVar23];
            if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c912ef6;
LAB_0c912446:
            *pppppppppppbVar47 = (byte **********)*ppppppppppbVar34;
            *ppppppppppbVar34 = (byte *********)pppppppppppbVar47;
          }
          else {
            pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar32 * 2);
            pppppppppppbVar19 = pppppppppppbVar47;
            if (pppppppppppbVar32 < (byte ***********)0x3) goto LAB_0c91301a;
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d64c,0x20,1,0);
            pppppppppppbVar36 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            if (((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar32) != 0) {
              pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar20 + 1);
            }
            if (pppppppppppbVar20 < pppppppppppbVar36) {
              pppppppppppbVar20 = pppppppppppbVar36;
            }
            if (pppppppppppbVar20 != (byte ***********)0x1) goto LAB_0c912350;
            pppppppppppbVar20 = (byte ***********)0x2;
LAB_0c912e90:
            fVar44 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
            pppppppppppbVar36 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
            pppppppppppbVar31 = pppppppppppbVar20;
            if (((byte ***********)0x2 < pppppppppppbVar32) &&
               (((int)pppppppppppbVar32 - 1U & (uint)pppppppppppbVar32) == 0)) {
              if ((byte ***********)0x1 < pppppppppppbVar36) {
                pppppppppppbVar36 =
                     (byte ***********)(1 << (0x20U - LZCOUNT((int)pppppppppppbVar36 + -1) & 0xff));
                if (pppppppppppbVar20 < pppppppppppbVar36) goto LAB_0c9132c2;
                goto LAB_0c9132c8;
              }
              if (pppppppppppbVar36 <= pppppppppppbVar20) goto LAB_0c912ec0;
              pppppppppppbVar31 = (byte ***********)0x1;
LAB_0c9132d0:
              pppppppppppbVar32 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 * 4);
              pppppppppppbVar36 = pppppppbRam2013d63c;
              bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
              pppppppbRam2013d63c = pppppppppppbVar32;
              if (bVar42) {
                FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d640 << 2);
              }
              uVar30 = 0;
              pppppppbRam2013d640 = pppppppppppbVar31;
              *pppppppbRam2013d63c = (byte **********)0x0;
              if (pppppppppppbVar31 == (byte ***********)0x1) {
                pppppppppppbVar32 = pppppppbRam2013d640;
                if (pppppppbRam2013d644 != (byte ***********)0x0) {
                  pppppppppppbVar36 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913b22:
                  pppppppppppbVar31 = pppppppbRam2013d644;
                  pppppppbRam2013d63c[(uint)pppppppppppbVar36 & uVar30] =
                       (byte **********)&pppppppbRam2013d644;
                  uVar28 = (uint)pppppppppppbVar36 & uVar30;
                  pppppppppppbVar36 = (byte ***********)*pppppppppppbVar31;
                  while (pppppppppppbVar20 = pppppppppppbVar36,
                        pppppppppppbVar32 = pppppppbRam2013d640,
                        pppppppppppbVar20 != (byte ***********)0x0) {
                    uVar27 = (uint)pppppppppppbVar20[1] & uVar30;
                    if (uVar27 != uVar28) {
                      if (pppppppbRam2013d63c[uVar27] == (byte **********)0x0) {
                        pppppppbRam2013d63c[uVar27] = (byte **********)pppppppppppbVar31;
                      }
                      else {
                        *pppppppppppbVar31 = *pppppppppppbVar20;
                        *pppppppppppbVar20 = (byte **********)*pppppppbRam2013d63c[uVar27];
                        *pppppppbRam2013d63c[uVar27] = (byte *********)pppppppppppbVar20;
                        uVar27 = uVar28;
                        pppppppppppbVar20 = pppppppppppbVar31;
                      }
                    }
                    uVar28 = uVar27;
                    pppppppppppbVar31 = pppppppppppbVar20;
                    pppppppppppbVar36 = (byte ***********)*pppppppppppbVar20;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d63c + iVar8) = 0;
                  pppppppppppbVar20 = pppppppbRam2013d644;
                  iVar8 = iVar8 + 4;
                } while ((int)pppppppppppbVar31 * 4 - iVar8 != 0);
                pppppppppppbVar32 = pppppppbRam2013d640;
                if (pppppppbRam2013d644 != (byte ***********)0x0) {
                  uVar30 = (int)pppppppppppbVar31 - 1;
                  pppppppppppbVar36 = (byte ***********)pppppppbRam2013d644[1];
                  if ((uVar30 & (uint)pppppppppppbVar31) == 0) goto LAB_0c913b22;
                  if (pppppppppppbVar31 <= pppppppppppbVar36) {
                    pppppppppppbVar36 =
                         (byte ***********)
                         ((int)pppppppppppbVar36 -
                         (int)pppppppppppbVar31 *
                         ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar31));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar36] =
                       (byte **********)&pppppppbRam2013d644;
                  pppppppppppbVar32 = (byte ***********)*pppppppppppbVar20;
                  while (pppppppppppbVar19 = pppppppppppbVar32,
                        pppppppppppbVar32 = pppppppbRam2013d640,
                        pppppppppppbVar19 != (byte ***********)0x0) {
                    pppppppppppbVar23 = (byte ***********)pppppppppppbVar19[1];
                    if (pppppppppppbVar31 <= pppppppppppbVar23) {
                      pppppppppppbVar23 =
                           (byte ***********)
                           ((int)pppppppppppbVar23 -
                           (int)pppppppppppbVar31 *
                           ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar31));
                    }
                    if (pppppppppppbVar23 != pppppppppppbVar36) {
                      if (pppppppbRam2013d63c[(int)pppppppppppbVar23] == (byte **********)0x0) {
                        pppppppbRam2013d63c[(int)pppppppppppbVar23] =
                             (byte **********)pppppppppppbVar20;
                      }
                      else {
                        *pppppppppppbVar20 = *pppppppppppbVar19;
                        *pppppppppppbVar19 =
                             (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar23];
                        *pppppppbRam2013d63c[(int)pppppppppppbVar23] =
                             (byte *********)pppppppppppbVar19;
                        pppppppppppbVar19 = pppppppppppbVar20;
                        pppppppppppbVar23 = pppppppppppbVar36;
                      }
                    }
                    pppppppppppbVar36 = pppppppppppbVar23;
                    pppppppppppbVar20 = pppppppppppbVar19;
                    pppppppppppbVar32 = (byte ***********)*pppppppppppbVar19;
                  }
                }
              }
LAB_0c91241a:
              pppppppppppbVar38 = (byte ***********)((int)pppppppppppbVar32 + -1);
              pppppppppppbVar23 = (byte ***********)pppppppppppbVar47[1];
              uVar30 = (uint)pppppppppppbVar32 & (uint)pppppppppppbVar38;
              pppppppppppbVar25 = pppppppbRam2013d63c;
              goto LAB_0c912428;
            }
            pppppppppppbVar36 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar36);
            if (pppppppppppbVar20 < pppppppppppbVar36) {
LAB_0c9132c2:
              bVar42 = pppppppppppbVar32 <= pppppppppppbVar36;
              pppppppppppbVar31 = pppppppppppbVar36;
              pppppppppppbVar32 = pppppppbRam2013d640;
              if (bVar42) goto LAB_0c91241a;
LAB_0c9132c8:
              cVar43 = SBORROW4((int)pppppppppppbVar31,0x40000000);
              if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
              goto LAB_0c9132d0;
            }
LAB_0c912ec0:
            pppppppppppbVar36 = pppppppbRam2013d63c;
            if (pppppppppppbVar20 != (byte ***********)0x0) goto LAB_0c9132c8;
            bVar42 = pppppppbRam2013d63c != (byte ***********)0x0;
            pppppppppppbVar25 = pppppppbRam2013d63c;
            pppppppbRam2013d63c = pppppppppppbVar20;
            if (bVar42) {
              FUN_0c688864(pppppppppppbVar36,(int)pppppppbRam2013d640 << 2);
              pppppppppppbVar25 = pppppppbRam2013d63c;
            }
            pppppppppppbVar32 = (byte ***********)0x0;
            pppppppppppbVar38 = (byte ***********)0xffffffff;
            pppppppppppbVar23 = (byte ***********)pppppppppppbVar47[1];
            pppppppbRam2013d640 = pppppppppppbVar20;
LAB_0c912ee4:
            pppppppppppbVar23 =
                 (byte ***********)((uint)pppppppppppbVar23 & (uint)pppppppppppbVar38);
            ppppppppppbVar34 = pppppppppppbVar25[(int)pppppppppppbVar23];
            uVar30 = 0;
            if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c912446;
LAB_0c912ef6:
            *pppppppppppbVar47 = (byte **********)pppppppbRam2013d644;
            pppppppbRam2013d644 = pppppppppppbVar47;
            pppppppbRam2013d63c[(int)pppppppppppbVar23] = (byte **********)&pppppppbRam2013d644;
            if (*pppppppppppbVar47 != (byte **********)0x0) {
              pppppppppppbVar36 = (byte ***********)(*pppppppppppbVar47)[1];
              if (uVar30 == 0) {
                pppppppppppbVar36 =
                     (byte ***********)((uint)pppppppppppbVar36 & (uint)pppppppppppbVar38);
              }
              else if (pppppppppppbVar32 <= pppppppppppbVar36) {
                pppppppppppbVar36 =
                     (byte ***********)
                     ((int)pppppppppppbVar36 -
                     (int)pppppppppppbVar32 * ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar32));
              }
              pppppppbRam2013d63c[(int)pppppppppppbVar36] = (byte **********)pppppppppppbVar47;
            }
          }
          uRam2013d648 = uRam2013d648 + 1;
LAB_0c912456:
          if (pppppppppppbVar35 != (byte ***********)0x0) {
            bVar16 = *(byte *)(pppppppppppbVar35 + 2);
            pppppppppppbVar36 = (byte ***********)*pppppppppppbVar35;
            while( true ) {
              pppppppppppbVar32 = pppppppppppbVar36;
              if ((int)((uint)bVar16 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar35[4],(uint)pppppppppppbVar35[2] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar35,0x1c);
              }
              else {
                FUN_0c688864(pppppppppppbVar35,0x1c);
              }
              if (pppppppppppbVar32 == (byte ***********)0x0) break;
              bVar16 = *(byte *)(pppppppppppbVar32 + 2);
              pppppppppppbVar36 = (byte ***********)*pppppppppppbVar32;
              pppppppppppbVar35 = pppppppppppbVar32;
            }
          }
        }
LAB_0c91276a:
        if ((int)auStack_f8 << 0x1f < 0) {
          FUN_0c688864(ppppppppppbStack_f0,(uint)auStack_f8 & 0xfffffffe);
          if ((int)ppppppbRam2013d630 << 0x1f < 0) goto LAB_0c91384a;
LAB_0c91277c:
          uStack_e4 = ppppppbRam2013d630;
          pppppppppppbStack_e0 = pppppppbRam2013d634;
          puStack_dc = puRam2013d638;
        }
        else {
          if (-1 < (int)ppppppbRam2013d630 << 0x1f) goto LAB_0c91277c;
LAB_0c91384a:
          puVar5 = puRam2013d638;
          pppppppppppbVar36 = pppppppbRam2013d634;
          if (pppppppbRam2013d634 < (byte ***********)0xb) {
            uStack_e4 = (byte **********)
                        CONCAT31(uStack_e4._1_3_,(char)((int)pppppppbRam2013d634 << 1));
            puVar10 = (undefined *)((int)&uStack_e4 + 1);
          }
          else {
            cVar43 = SCARRY4((int)pppppppbRam2013d634,0x11);
            pppppppppppbVar20 = (byte ***********)&ppppppbRam2013d630;
            pppppppppppbVar31 = pppppppbRam2013d634;
            if ((byte ***********)0xffffffef < pppppppbRam2013d634) goto LAB_0c913b98;
            pppppppppppbVar32 = pppppppbRam2013d634 + 4;
            puVar10 = (undefined *)FUN_0c689664((uint)pppppppppppbVar32 & 0xfffffff0);
            uStack_e4 = (byte **********)((uint)pppppppppppbVar32 & 0xfffffff0 | 1);
            pppppppppppbStack_e0 = pppppppppppbVar36;
            puStack_dc = puVar10;
          }
          func_0x0ca00680(puVar10,puVar5,(int)pppppppppppbVar36 + 1);
        }
        uVar41 = FUN_0c8cb898();
        FUN_0c910718(&uStack_e4,&pppppppbRam2013d650,uVar41);
        pppppppppppbVar36 = pppppppbRam2013d634;
        puVar5 = puRam2013d638;
        if ((int)uStack_e4 << 0x1f < 0) {
          FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
          pppppppppppbVar36 = pppppppbRam2013d634;
          puVar5 = puRam2013d638;
        }
        pppppppbRam2013d634 = pppppppppppbVar36;
        puRam2013d638 = puVar5;
        ppppppppppbVar34 = ppppppbRam2013d630;
        if ((int)ppppppbRam2013d630 << 0x1f < 0) {
          if (pppppppppppbVar36 < (byte ***********)0xb) {
            uStack_e4._1_3_ = (undefined3)((uint)uStack_e4 >> 8);
            uStack_e4 = (byte **********)
                        CONCAT31(uStack_e4._1_3_,(char)((int)pppppppppppbVar36 << 1));
            puVar10 = (undefined *)((int)&uStack_e4 + 1);
          }
          else {
            cVar43 = SCARRY4((int)pppppppppppbVar36,0x11);
            pppppppppppbVar20 = (byte ***********)&ppppppbRam2013d630;
            pppppppppppbVar31 = (byte ***********)&uStack_e4;
            if ((byte ***********)0xffffffef < pppppppppppbVar36) {
LAB_0c913b98:
              uVar41 = 0xc913b9d;
              iVar11 = heapcheck();
              iVar3 = iRam0000001f;
              piVar2 = piRam0000001b;
              uVar30 = uRam00000017;
              iVar8 = iRam00000013;
              if (cVar43 == '\0') {
                uStack_114 = uVar41;
                puStack_118 = auStack_110;
                pppppppppppbStack_11c = pppppppppppbVar31;
                pppppppppppbStack_120 = pppppppppppbVar20;
                uStack_124 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                iStack_134 = iVar8;
                uStack_130 = uRam00000017;
                uRam00000017 = 0;
                piStack_12c = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_128 = iVar3;
                if (iVar3 != 0) {
                  uVar28 = piVar2[1];
                  if ((uVar30 & uVar30 - 1) == 0) {
                    uVar28 = uVar28 & uVar30 - 1;
                  }
                  else if (uVar30 <= uVar28) {
                    uVar28 = uVar28 - uVar30 * (uVar28 / uVar30);
                  }
                  *(int ***)(iVar8 + uVar28 * 4) = &piStack_12c;
                  if (iRam0000001f != 0) {
                    uVar30 = piRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar30 = uVar30 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar30) {
                      uVar30 = uVar30 - uRam00000017 * (uVar30 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar30 * 4) = 0x1b;
                  }
                }
                if (piVar2 != (int *)0x0) {
                  bVar16 = *(byte *)(piVar2 + 5);
                  piVar6 = (int *)*piVar2;
                  while( true ) {
                    piVar1 = piVar6;
                    if ((int)((uint)bVar16 << 0x1f) < 0) {
                      FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
                      FUN_0c688864(piVar2,0x24);
                    }
                    else {
                      FUN_0c688864(piVar2,0x24);
                    }
                    if (piVar1 == (int *)0x0) break;
                    bVar16 = *(byte *)(piVar1 + 5);
                    piVar6 = (int *)*piVar1;
                    piVar2 = piVar1;
                  }
                }
                iVar11 = iStack_134;
                puVar33 = auStack_138;
                iStack_134 = 0;
                if (iVar11 == 0) {
                  return;
                }
              }
              FUN_0c688864(iVar11,*(int *)(puVar33 + 8) << 2);
              return;
            }
            puVar10 = (undefined *)FUN_0c689664((uint)(pppppppppppbVar36 + 4) & 0xfffffff0);
            uStack_e4 = (byte **********)((uint)(pppppppppppbVar36 + 4) & 0xfffffff0 | 1);
            pppppppppppbStack_e0 = pppppppppppbVar36;
            puStack_dc = puVar10;
          }
          func_0x0ca00680(puVar10,puVar5,(int)pppppppppppbVar36 + 1);
          ppppppppppbVar34 = uStack_e4;
          pppppppppppbVar36 = pppppppppppbStack_e0;
          puVar5 = puStack_dc;
        }
        puStack_dc = puVar5;
        pppppppppppbStack_e0 = pppppppppppbVar36;
        uStack_e4 = ppppppppppbVar34;
        uVar41 = FUN_0c8cb8ac();
        FUN_0c9112dc(&uStack_e4,&pppppppbRam2013d63c,uVar41);
        if (-1 < (int)uStack_e4 << 0x1f) {
          return;
        }
        FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
        return;
      }
    }
    pppppppppppbStack_fc = (byte ***********)&uStack_e4;
LAB_0c9124b0:
    pppppppppppbVar36 = pppppppppppbStack_fc + 7;
    pppppppppppbVar31 = (byte ***********)*pppppppppppbStack_fc;
    pppppppppppbVar20 = pppppppbRam2013d654;
    do {
      pppppppppppbVar32 = pppppppppppbVar20;
      pppppppbRam2013d654 = pppppppppppbVar20;
      if (pppppppppppbVar20 != (byte ***********)0x0) {
        uVar30 = (int)pppppppppppbVar20 - 1;
        if (((uint)pppppppppppbVar20 & uVar30) == 0) {
          pppppppppppbVar19 = (byte ***********)((uint)pppppppppppbVar31 & uVar30);
        }
        else {
          pppppppppppbVar19 = pppppppppppbVar31;
          if (pppppppppppbVar20 <= pppppppppppbVar31) {
            pppppppppppbVar19 =
                 (byte ***********)
                 ((int)pppppppppppbVar31 -
                 (int)pppppppppppbVar20 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar20));
          }
        }
        pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar19 << 2);
        if ((pppppppbRam2013d650[(int)pppppppppppbVar19] != (byte **********)0x0) &&
           (pppppppppbVar12 = *pppppppbRam2013d650[(int)pppppppppppbVar19],
           pppppppppbVar12 != (byte *********)0x0)) {
          if (((uint)pppppppppppbVar20 & uVar30) == 0) {
            do {
              if (pppppppppppbVar31 == (byte ***********)pppppppppbVar12[1]) {
                if (pppppppppppbVar31 == (byte ***********)pppppppppbVar12[2])
                goto joined_r0x0c9125ea;
              }
              else if (pppppppppppbVar19 != (byte ***********)((uint)pppppppppbVar12[1] & uVar30))
              break;
              pppppppppbVar12 = (byte *********)*pppppppppbVar12;
            } while (pppppppppbVar12 != (byte *********)0x0);
          }
          else {
            do {
              pppppppppppbVar35 = (byte ***********)pppppppppbVar12[1];
              if (pppppppppppbVar31 == pppppppppppbVar35) {
                if (pppppppppppbVar31 == (byte ***********)pppppppppbVar12[2])
                goto joined_r0x0c9125ea;
              }
              else {
                if (pppppppppppbVar20 <= pppppppppppbVar35) {
                  pppppppppppbVar35 =
                       (byte ***********)
                       ((int)pppppppppppbVar35 -
                       (int)pppppppppppbVar20 * ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar20))
                  ;
                }
                if (pppppppppppbVar19 != pppppppppppbVar35) break;
              }
              pppppppppbVar12 = (byte *********)*pppppppppbVar12;
            } while (pppppppppbVar12 != (byte *********)0x0);
          }
        }
      }
      pppppppppppbVar35 = (byte ***********)FUN_0c689664(0x24);
      pppppppppppbVar19 = pppppppppppbVar35 + 2;
      if (pppppppppppbVar19 != (byte ***********)0x0) {
        ppppppppppbVar34 = pppppppppppbVar36[-5];
        pppppppppppbVar35[2] = pppppppppppbVar36[-7];
        pppppppppppbVar35[4] = ppppppppppbVar34;
        bVar16 = *(byte *)(pppppppppppbVar36 + -4);
        pppppppppppbVar35[3] = pppppppppppbVar36[-6];
        if ((int)((uint)bVar16 << 0x1f) < 0) {
          pppppppppppbVar47 = (byte ***********)pppppppppppbVar36[-3];
          pppppppppppbStack_fc = (byte ***********)pppppppppppbVar36[-2];
          if (pppppppppppbVar47 < (byte ***********)0xb) {
            *(char *)(pppppppppppbVar35 + 5) = (char)((int)pppppppppppbVar47 << 1);
            ppppppppppbVar34 = (byte **********)((int)pppppppppppbVar35 + 0x15);
            pppppppppppbStack_100 = pppppppppppbVar19;
          }
          else {
            cVar43 = SCARRY4((int)pppppppppppbVar47,0x11);
            pppppppppppbStack_108 = pppppppppppbVar19;
            if ((byte ***********)0xffffffef < pppppppppppbVar47) goto LAB_0c913b98;
            pppppppppppbStack_100 = (byte ***********)((uint)(pppppppppppbVar47 + 4) & 0xfffffff0);
            pppppppppppbStack_104 = pppppppppppbVar47;
            ppppppppppbVar34 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
            pppppppppppbStack_108[4] = (byte **********)pppppppppppbStack_104;
            pppppppppppbStack_108[5] = ppppppppppbVar34;
            pppppppppppbStack_108[3] = (byte **********)((uint)pppppppppppbStack_100 | 1);
            pppppppppppbVar47 = pppppppppppbStack_104;
            pppppppppppbStack_100 = pppppppppppbStack_108;
          }
          func_0x0ca00680(ppppppppppbVar34,pppppppppppbStack_fc,(int)pppppppppppbVar47 + 1);
          pppppppppppbVar19 = pppppppppppbStack_100;
        }
        else {
          ppppppppppbVar34 = pppppppppppbVar36[-3];
          ppppppppppbVar40 = pppppppppppbVar36[-2];
          pppppppppppbVar35[5] = pppppppppppbVar36[-4];
          pppppppppppbVar35[6] = ppppppppppbVar34;
          pppppppppppbVar35[7] = ppppppppppbVar40;
        }
        *(undefined1 *)(pppppppppppbVar19 + 6) = *(undefined1 *)(pppppppppppbVar36 + -1);
      }
      fVar44 = fRam2013d660;
      fVar46 = (float)(uRam2013d65c + 1);
      fVar45 = (float)pppppppppppbVar20 * fRam2013d660;
      pppppppppppbVar35[1] = (byte **********)pppppppppppbVar31;
      *pppppppppppbVar35 = (byte **********)0x0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        pppppppppppbVar19 = pppppppbRam2013d650;
        if (pppppppppppbVar20 == (byte ***********)0x0) {
          pppppppppppbVar32 = (byte ***********)0x1;
          goto LAB_0c9129be;
        }
LAB_0c9125a0:
        ppppppppppbVar34 = *(byte ***********)((int)pppppppppppbVar19 + (int)pppppppppppbVar32);
        if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c9125aa;
LAB_0c912ade:
        pppppppppppbVar31 = pppppppppppbVar35;
        *pppppppppppbVar35 = (byte **********)pppppppbRam2013d658;
        pppppppbRam2013d658 = pppppppppppbVar31;
        *(byte *********)((int)pppppppppppbVar19 + (int)pppppppppppbVar32) = &pppppppbRam2013d658;
        if (*pppppppppppbVar35 != (byte **********)0x0) {
          pppppppppppbVar32 = (byte ***********)(*pppppppppppbVar35)[1];
          if (((uint)pppppppppppbVar20 & (uint)((int)pppppppppppbVar20 + -1)) == 0) {
            pppppppppppbVar32 =
                 (byte ***********)((uint)pppppppppppbVar32 & (uint)((int)pppppppppppbVar20 + -1));
          }
          else if (pppppppppppbVar20 <= pppppppppppbVar32) {
            pppppppppppbVar32 =
                 (byte ***********)
                 ((int)pppppppppppbVar32 -
                 (int)pppppppppppbVar20 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar20));
          }
          pppppppbRam2013d650[(int)pppppppppppbVar32] = (byte **********)pppppppppppbVar35;
        }
      }
      else {
        pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar20 * 2);
        if (pppppppppppbVar20 < (byte ***********)0x3) {
          pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
        }
        else if (((int)pppppppppppbVar20 - 1U & (uint)pppppppppppbVar20) != 0) {
          pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
        }
LAB_0c9129be:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        pppppppppppbVar47 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
        if (pppppppppppbVar47 < pppppppppppbVar32) {
          pppppppppppbVar47 = pppppppppppbVar32;
        }
        if (pppppppppppbVar47 == (byte ***********)0x1) {
          if ((byte ***********)0x1 < pppppppbRam2013d654) {
            pppppppppppbVar47 = (byte ***********)0x2;
            goto LAB_0c912cba;
          }
          pppppppppppbVar32 = (byte ***********)FUN_0c689664(8);
          if (pppppppbRam2013d650 != (byte ***********)0x0) {
            pppppppppppbVar47 = (byte ***********)0x2;
            pppppppppppbVar20 = pppppppbRam2013d650;
            pppppppbRam2013d650 = pppppppppppbVar32;
            goto LAB_0c912a0c;
          }
          pppppppbRam2013d650 = pppppppppppbVar32;
          *pppppppppppbVar32 = (byte **********)0x0;
          pppppppppppbVar47 = (byte ***********)0x2;
          pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c912a2a:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)pppppppbRam2013d650 + iVar8) = 0;
            pppppppppppbVar32 = pppppppbRam2013d658;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)pppppppppppbVar47 * 4);
          if (pppppppbRam2013d658 != (byte ***********)0x0) {
            pbVar17 = (byte *)((int)pppppppppppbVar47 + -1);
            pppppppppppbVar20 = (byte ***********)pppppppbRam2013d658[1];
            if (((uint)pbVar17 & (uint)pppppppppppbVar47) != 0) {
              if (pppppppppppbVar47 <= pppppppppppbVar20) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppppppbVar47 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar47));
              }
              pppppppbRam2013d650[(int)pppppppppppbVar20] = (byte **********)&pppppppbRam2013d658;
              pppppppppppbVar19 = (byte ***********)*pppppppppppbVar32;
joined_r0x0c912a68:
              if (pppppppppppbVar19 != (byte ***********)0x0) {
                do {
                  pppppppppppbVar23 = (byte ***********)pppppppppppbVar19[1];
                  if (pppppppppppbVar47 <= pppppppppppbVar23) {
                    pppppppppppbVar23 =
                         (byte ***********)
                         ((int)pppppppppppbVar23 -
                         (int)pppppppppppbVar47 *
                         ((uint)pppppppppppbVar23 / (uint)pppppppppppbVar47));
                  }
                  if (pppppppppppbVar23 != pppppppppppbVar20) {
                    if (pppppppbRam2013d650[(int)pppppppppppbVar23] != (byte **********)0x0)
                    goto code_r0x0c912a7a;
                    pppppppbRam2013d650[(int)pppppppppppbVar23] = (byte **********)pppppppppppbVar32
                    ;
                  }
                  pppppppppppbVar25 = (byte ***********)*pppppppppppbVar19;
                  pppppppppppbVar20 = pppppppppppbVar23;
                  pppppppppppbVar32 = pppppppppppbVar19;
                  pppppppppppbVar19 = pppppppppppbVar25;
                  if (pppppppppppbVar25 == (byte ***********)0x0) break;
                } while( true );
              }
              goto LAB_0c912aba;
            }
LAB_0c9130b4:
            pppppppppppbVar32 = pppppppbRam2013d658;
            pppppppbRam2013d650[(uint)pppppppppppbVar20 & (uint)pbVar17] =
                 (byte **********)&pppppppbRam2013d658;
            uVar30 = (uint)pppppppppppbVar20 & (uint)pbVar17;
            pppppppppppbVar20 = (byte ***********)*pppppppppppbVar32;
            while (pppppppppppbVar19 = pppppppppppbVar20, pppppppppppbVar19 != (byte ***********)0x0
                  ) {
              uVar28 = (uint)pppppppppppbVar19[1] & (uint)pbVar17;
              if (uVar28 != uVar30) {
                if (pppppppbRam2013d650[uVar28] == (byte **********)0x0) {
                  pppppppbRam2013d650[uVar28] = (byte **********)pppppppppppbVar32;
                }
                else {
                  *pppppppppppbVar32 = *pppppppppppbVar19;
                  *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d650[uVar28];
                  *pppppppbRam2013d650[uVar28] = (byte *********)pppppppppppbVar19;
                  uVar28 = uVar30;
                  pppppppppppbVar19 = pppppppppppbVar32;
                }
              }
              uVar30 = uVar28;
              pppppppppppbVar32 = pppppppppppbVar19;
              pppppppppppbVar20 = (byte ***********)*pppppppppppbVar19;
            }
          }
        }
        else {
          if (((int)pppppppppppbVar47 - 1U & (uint)pppppppppppbVar47) != 0) {
            pppppppppppbVar47 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar47);
          }
          if (pppppppbRam2013d654 < pppppppppppbVar47) {
            cVar43 = SBORROW4((int)pppppppppppbVar47,0x40000000);
            pppppppppppbVar20 = pppppppbRam2013d654;
            if ((byte ***********)0x3fffffff < pppppppppppbVar47) goto LAB_0c913b98;
            pppppppppppbVar32 = (byte ***********)FUN_0c689664((int)pppppppppppbVar47 << 2);
            bVar42 = pppppppbRam2013d650 != (byte ***********)0x0;
            pppppppppppbVar20 = pppppppbRam2013d650;
            pppppppbRam2013d650 = pppppppppppbVar32;
            if (bVar42) {
LAB_0c912a0c:
              FUN_0c688864(pppppppppppbVar20,(int)pppppppbRam2013d654 << 2);
            }
            pppppppbRam2013d654 = pppppppppppbVar47;
            *pppppppbRam2013d650 = (byte **********)0x0;
            if (pppppppppppbVar47 != (byte ***********)0x1) goto LAB_0c912a2a;
            if (pppppppbRam2013d658 != (byte ***********)0x0) {
              pbVar17 = (byte *)0x0;
              pppppppppppbVar20 = (byte ***********)pppppppbRam2013d658[1];
              goto LAB_0c9130b4;
            }
          }
          else {
LAB_0c912cba:
            pppppppppppbVar20 = pppppppbRam2013d654;
            if (pppppppppppbVar47 < pppppppbRam2013d654) {
              fVar44 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
              pppppppppppbVar32 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
              if ((pppppppbRam2013d654 < (byte ***********)0x3) ||
                 (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) != 0)) {
                pppppppppppbVar32 = (byte ***********)FUN_0c14b6ec();
                if (pppppppppppbVar47 < pppppppppppbVar32) {
LAB_0c912de8:
                  pppppppppppbVar47 = pppppppppppbVar32;
                  if (pppppppppppbVar20 <= pppppppppppbVar32) goto LAB_0c912aba;
                }
                else {
LAB_0c913250:
                  pppppppppppbVar32 = pppppppbRam2013d650;
                  if (pppppppppppbVar47 == (byte ***********)0x0) {
                    if (pppppppbRam2013d650 == (byte ***********)0x0) {
                      pppppppppppbVar19 = (byte ***********)0x0;
                      pppppppbRam2013d650 = pppppppppppbVar47;
                    }
                    else {
                      pppppppbRam2013d650 = pppppppppppbVar47;
                      FUN_0c688864(pppppppppppbVar32,(int)pppppppbRam2013d654 << 2);
                      pppppppppppbVar19 = pppppppbRam2013d650;
                    }
                    pppppppppppbVar20 = (byte ***********)0x0;
                    pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar31 << 2);
                    pppppppbRam2013d654 = pppppppppppbVar47;
                    goto LAB_0c9125a0;
                  }
                }
LAB_0c912d00:
                cVar43 = SBORROW4((int)pppppppppppbVar47,0x40000000);
                if ((byte ***********)0x3fffffff < pppppppppppbVar47) goto LAB_0c913b98;
              }
              else {
                if ((byte ***********)0x1 < pppppppppppbVar32) {
                  pppppppppppbVar32 =
                       (byte ***********)
                       (1 << (0x20U - LZCOUNT((int)pppppppppppbVar32 + -1) & 0xff));
                  if (pppppppppppbVar47 < pppppppppppbVar32) goto LAB_0c912de8;
                  goto LAB_0c912d00;
                }
                if (pppppppppppbVar32 <= pppppppppppbVar47) goto LAB_0c913250;
                pppppppppppbVar47 = (byte ***********)0x1;
              }
              pppppppppppbStack_fc = pppppppppppbVar47;
              pppppppppppbVar20 = (byte ***********)FUN_0c689664((int)pppppppppppbVar47 * 4);
              pppppppppppbVar32 = pppppppbRam2013d650;
              bVar42 = pppppppbRam2013d650 != (byte ***********)0x0;
              pppppppbRam2013d650 = pppppppppppbVar20;
              if (bVar42) {
                FUN_0c688864(pppppppppppbVar32,(int)pppppppbRam2013d654 << 2);
              }
              uVar30 = 0;
              pppppppbRam2013d654 = pppppppppppbStack_fc;
              *pppppppbRam2013d650 = (byte **********)0x0;
              if (pppppppppppbStack_fc == (byte ***********)0x1) {
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  pppppppppppbVar32 = (byte ***********)pppppppbRam2013d658[1];
                  goto LAB_0c913a40;
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d650 + iVar8) = 0;
                  pppppppppppbVar20 = pppppppbRam2013d658;
                  iVar8 = iVar8 + 4;
                } while ((int)pppppppppppbVar47 * 4 - iVar8 != 0);
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  uVar30 = (int)pppppppppppbStack_fc - 1;
                  pppppppppppbVar32 = (byte ***********)pppppppbRam2013d658[1];
                  if ((uVar30 & (uint)pppppppppppbStack_fc) != 0) {
                    if (pppppppppppbStack_fc <= pppppppppppbVar32) {
                      pppppppppppbVar32 =
                           (byte ***********)
                           ((int)pppppppppppbVar32 -
                           (int)pppppppppppbStack_fc *
                           ((uint)pppppppppppbVar32 / (uint)pppppppppppbStack_fc));
                    }
                    pppppppbRam2013d650[(int)pppppppppppbVar32] =
                         (byte **********)&pppppppbRam2013d658;
                    pppppppppppbVar19 = (byte ***********)*pppppppppppbVar20;
joined_r0x0c912d84:
                    if (pppppppppppbVar19 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar47 = (byte ***********)pppppppppppbVar19[1];
                        if (pppppppppppbStack_fc <= pppppppppppbVar47) {
                          pppppppppppbVar47 =
                               (byte ***********)
                               ((int)pppppppppppbVar47 -
                               (int)pppppppppppbStack_fc *
                               ((uint)pppppppppppbVar47 / (uint)pppppppppppbStack_fc));
                        }
                        if (pppppppppppbVar47 != pppppppppppbVar32) {
                          if (pppppppbRam2013d650[(int)pppppppppppbVar47] != (byte **********)0x0)
                          goto code_r0x0c912d9c;
                          pppppppbRam2013d650[(int)pppppppppppbVar47] =
                               (byte **********)pppppppppppbVar20;
                        }
                        pppppppppppbVar23 = (byte ***********)*pppppppppppbVar19;
                        pppppppppppbVar20 = pppppppppppbVar19;
                        pppppppppppbVar19 = pppppppppppbVar23;
                        pppppppppppbVar32 = pppppppppppbVar47;
                        if (pppppppppppbVar23 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c912aba;
                  }
LAB_0c913a40:
                  pppppppppppbVar20 = pppppppbRam2013d658;
                  pppppppbRam2013d650[(uint)pppppppppppbVar32 & uVar30] =
                       (byte **********)&pppppppbRam2013d658;
                  uVar28 = (uint)pppppppppppbVar32 & uVar30;
                  pppppppppppbVar32 = (byte ***********)*pppppppppppbVar20;
                  while (pppppppppppbVar19 = pppppppppppbVar32,
                        pppppppppppbVar19 != (byte ***********)0x0) {
                    uVar27 = (uint)pppppppppppbVar19[1] & uVar30;
                    if (uVar27 != uVar28) {
                      if (pppppppbRam2013d650[uVar27] == (byte **********)0x0) {
                        pppppppbRam2013d650[uVar27] = (byte **********)pppppppppppbVar20;
                      }
                      else {
                        *pppppppppppbVar20 = *pppppppppppbVar19;
                        *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d650[uVar27];
                        *pppppppbRam2013d650[uVar27] = (byte *********)pppppppppppbVar19;
                        pppppppppppbVar19 = pppppppppppbVar20;
                        uVar27 = uVar28;
                      }
                    }
                    uVar28 = uVar27;
                    pppppppppppbVar20 = pppppppppppbVar19;
                    pppppppppppbVar32 = (byte ***********)*pppppppppppbVar19;
                  }
                }
              }
            }
          }
        }
LAB_0c912aba:
        pppppppppppbVar20 = pppppppbRam2013d654;
        pppppppppppbVar19 = pppppppbRam2013d650;
        if (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0) {
          pppppppppppbVar31 =
               (byte ***********)((uint)pppppppppppbVar31 & (int)pppppppbRam2013d654 - 1U);
LAB_0c912b74:
          pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar31 << 2);
          goto LAB_0c9125a0;
        }
        if (pppppppppppbVar31 < pppppppbRam2013d654) goto LAB_0c912b74;
        iVar8 = (int)pppppppppppbVar31 -
                (int)pppppppbRam2013d654 * ((uint)pppppppppppbVar31 / (uint)pppppppbRam2013d654);
        pppppppppppbVar32 = (byte ***********)(iVar8 * 4);
        ppppppppppbVar34 = pppppppbRam2013d650[iVar8];
        if (ppppppppppbVar34 == (byte **********)0x0) goto LAB_0c912ade;
LAB_0c9125aa:
        *pppppppppppbVar35 = (byte **********)*ppppppppppbVar34;
        *ppppppppppbVar34 = (byte *********)pppppppppppbVar35;
      }
      uRam2013d65c = uRam2013d65c + 1;
joined_r0x0c9125ea:
      if (pppppppppppbVar36 == &ppppppppppbStack_90) goto LAB_0c91215a;
      pppppppppppbVar36 = pppppppppppbVar36 + 7;
      pppppppppppbVar31 = (byte ***********)pppppppppppbVar36[-7];
      pppppppppppbVar20 = pppppppbRam2013d654;
    } while( true );
  }
  auStack_40 = (undefined1  [4])*param_1;
  pppppppppppbStack_3c = (byte ***********)param_1[1];
  pppppppppppbStack_38 = (byte ***********)param_1[2];
  pppppppppppbVar35 = pppppppppppbVar31;
LAB_0c911436:
  ppppppppppbStack_2c = ppppppppppbStack_44;
  pppppppppppbStack_30 = pppppppppppbStack_48;
  if (ppppppppppbStack_44 == (byte **********)0x0) {
    pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
    if (((uint)auStack_40 & 1) == 0) goto LAB_0c911adc;
LAB_0c911462:
    pppppppppppbStack_54 = pppppppppppbStack_38;
    pppppppppppbVar32 = pppppppppppbStack_3c;
  }
  else {
    pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
    pppppppppppbStack_48 = (byte ***********)0x0;
    ppppppppppbStack_44 = (byte **********)0x0;
    pppppppppppbStack_4c = pppppppppppbVar31;
    pppppppppppbStack_34 = pppppppppppbVar35;
    if (((uint)auStack_40 & 1) != 0) goto LAB_0c911462;
LAB_0c911adc:
    pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
    pppppppppppbVar32 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
  }
  pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
  pppppppppppbVar31 = pppppppppppbVar32;
  pppppppppppbVar20 = pppppppppppbVar32;
  pppppppppppbVar19 = pppppppppppbStack_54;
  if ((byte ***********)0x3 < pppppppppppbVar32) {
    pppppppppppbVar19 =
         (byte ***********)
         ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar32 + -1) & 0xfffffffc) + 4);
    pppppppppppbVar31 = pppppppppppbStack_54;
    do {
      pppppppppppbVar35 = pppppppppppbVar31 + 1;
      pppppppppppbVar20 =
           (byte ***********)
           (((int)*pppppppppppbVar31 * 0x5bd1e995 ^
            (uint)((int)*pppppppppppbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (int)pppppppppppbVar20 * 0x5bd1e995);
      pppppppppppbVar31 = pppppppppppbVar35;
    } while (pppppppppppbVar35 != pppppppppppbVar19);
    pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar32 & 3);
  }
  if (pppppppppppbVar31 == (byte ***********)0x2) {
LAB_0c911b28:
    pppppppppppbVar20 =
         (byte ***********)
         ((uint)pppppppppppbVar20 ^ (uint)*(byte *)((int)pppppppppppbVar19 + 1) << 8);
LAB_0c9114b6:
    pppppppppppbVar20 =
         (byte ***********)
         (((uint)*(byte *)pppppppppppbVar19 ^ (uint)pppppppppppbVar20) * 0x5bd1e995);
  }
  else {
    if (pppppppppppbVar31 == (byte ***********)0x3) {
      pppppppppppbVar20 =
           (byte ***********)
           ((uint)pppppppppppbVar20 ^ (uint)*(byte *)((int)pppppppppppbVar19 + 2) << 0x10);
      goto LAB_0c911b28;
    }
    if (pppppppppppbVar31 == (byte ***********)0x1) goto LAB_0c9114b6;
  }
  pppppppppppbVar19 = (byte ***********)param_3[1];
  uVar30 = ((uint)pppppppppppbVar20 ^ (uint)pppppppppppbVar20 >> 0xd) * 0x5bd1e995;
  pppppppppppbVar31 = (byte ***********)(uVar30 ^ uVar30 >> 0xf);
  if (pppppppppppbVar19 == (byte ***********)0x0) {
    pppppppppppbStack_60 = (byte ***********)0x0;
  }
  else {
    pbVar17 = (byte *)((int)pppppppppppbVar19 + -1);
    pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar19 & (uint)pbVar17);
    if (pppppppppppbStack_64 == (byte ***********)0x0) {
      pppppppppppbVar36 = (byte ***********)((uint)pppppppppppbVar31 & (uint)pbVar17);
    }
    else {
      pppppppppppbVar36 = pppppppppppbVar31;
      if (pppppppppppbVar19 <= pppppppppppbVar31) {
        pppppppppppbVar36 =
             (byte ***********)
             ((int)pppppppppppbVar31 -
             (int)pppppppppppbVar19 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar19));
      }
    }
    pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar36 << 2);
    if ((*param_3)[(int)pppppppppppbVar36] != (byte *********)0x0) {
      for (ppppppppbVar18 = *(*param_3)[(int)pppppppppppbVar36];
          ppppppppbVar18 != (byte ********)0x0; ppppppppbVar18 = (byte ********)*ppppppppbVar18) {
        pppppppppppbVar20 = (byte ***********)ppppppppbVar18[1];
        pppppppppppbStack_5c = param_3;
        if (pppppppppppbVar31 == pppppppppppbVar20) {
LAB_0c91152c:
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          ppppppppbVar37 = ppppppppbVar18 + 2;
          if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c911538;
LAB_0c911a94:
          if (pppppppppppbVar32 == (byte ***********)(uVar30 >> 1)) {
            if (pppppppppppbVar32 == (byte ***********)0x0) goto LAB_0c9115f0;
            pbVar15 = (byte *)((int)pppppppppppbStack_54 + -1);
            ppppppppbVar22 = ppppppppbVar37;
            while( true ) {
              ppppppppbVar22 = (byte ********)((int)ppppppppbVar22 + 1);
              pbVar15 = pbVar15 + 1;
              if (*(byte *)ppppppppbVar22 != *pbVar15) break;
              if ((byte *)((int)ppppppppbVar37 + ((uVar30 >> 1) - (int)ppppppppbVar22)) ==
                  (byte *)0x0) goto LAB_0c9115f0;
            }
          }
        }
        else {
          if (pppppppppppbStack_64 != (byte ***********)0x0) {
            do {
              if (pppppppppppbVar19 <= pppppppppppbVar20) {
                pppppppppppbVar20 =
                     (byte ***********)
                     ((int)pppppppppppbVar20 -
                     (int)pppppppppppbVar19 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar19));
              }
              if ((pppppppppppbVar36 != pppppppppppbVar20) ||
                 (ppppppppbVar18 = (byte ********)*ppppppppbVar18,
                 ppppppppbVar18 == (byte ********)0x0)) goto LAB_0c91155a;
              pppppppppppbVar20 = (byte ***********)ppppppppbVar18[1];
            } while (pppppppppppbVar31 != pppppppppppbVar20);
            goto LAB_0c91152c;
          }
          do {
            if ((pppppppppppbVar36 != (byte ***********)((uint)pppppppppppbVar20 & (uint)pbVar17))
               || (ppppppppbVar18 = (byte ********)*ppppppppbVar18,
                  ppppppppbVar18 == (byte ********)0x0)) goto LAB_0c91155a;
            pppppppppppbVar20 = (byte ***********)ppppppppbVar18[1];
          } while (pppppppppppbVar31 != pppppppppppbVar20);
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          ppppppppbVar37 = ppppppppbVar18 + 2;
          if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c911a94;
LAB_0c911538:
          if (((byte ***********)ppppppppbVar37[1] == pppppppppppbVar32) &&
             (iVar8 = FUN_0c130b48(ppppppppbVar37[2],pppppppppppbStack_54,pppppppppppbVar32),
             param_3 = pppppppppppbStack_5c, iVar8 == 0)) goto LAB_0c9115f0;
        }
        param_3 = pppppppppppbStack_5c;
      }
    }
  }
LAB_0c91155a:
  pppppppppppbVar32 = (byte ***********)FUN_0c689664(0x20);
  auVar4 = auStack_40;
  if (pppppppppppbVar32 + 2 != (byte ***********)0x0) {
    pppppppppppbVar32[5] = (byte **********)pppppppppppbStack_34;
    pppppppppppbVar32[6] = (byte **********)pppppppppppbStack_30;
    pppppppppppbVar32[7] = ppppppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppppppbVar32[2] = (byte **********)auVar4;
    pppppppppppbVar32[3] = (byte **********)pppppppppppbStack_3c;
    pppppppppppbVar32[4] = (byte **********)pppppppppppbStack_38;
    pppppppppppbStack_3c = (byte ***********)0x0;
    pppppppppppbStack_38 = (byte ***********)0x0;
    pppppppppppbVar36 = pppppppppppbStack_30;
    if (ppppppppppbStack_2c == (byte **********)0x0) {
      pppppppppppbVar32[5] = (byte **********)(pppppppppppbVar32 + 6);
    }
    else {
      pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar32 + 6);
      pppppppppppbStack_34 = pppppppppppbStack_68;
      ppppppppppbStack_2c = (byte **********)0x0;
      pppppppppppbStack_30 = (byte ***********)0x0;
    }
  }
  ppppppppppbVar34 = param_3[4];
  fVar45 = (float)((int)param_3[3] + 1);
  fVar44 = (float)pppppppppppbVar19 * (float)ppppppppppbVar34;
  pppppppppppbVar32[1] = (byte **********)pppppppppppbVar31;
  *pppppppppppbVar32 = (byte **********)0x0;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    if (pppppppppppbVar19 == (byte ***********)0x0) {
      pppppppppppbVar35 = (byte ***********)0x1;
      goto LAB_0c911b40;
    }
    ppppppppppbVar34 = *param_3;
  }
  else {
    pppppppppppbVar35 = (byte ***********)((int)pppppppppppbVar19 * 2);
    if (pppppppppppbVar19 < (byte ***********)0x3) {
      pppppppppppbVar35 = (byte ***********)((int)pppppppppppbVar35 + 1);
    }
    else if (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) != 0) {
      pppppppppppbVar35 = (byte ***********)((int)pppppppppppbVar35 + 1);
    }
LAB_0c911b40:
    fVar44 = (float)FPRoundInt(fVar45 / (float)ppppppppppbVar34,0x20,1,0);
    pppppppppppbVar20 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
    if (pppppppppppbVar20 < pppppppppppbVar35) {
      pppppppppppbVar20 = pppppppppppbVar35;
    }
    if (pppppppppppbVar20 == (byte ***********)0x1) {
      pppppppppppbVar19 = (byte ***********)param_3[1];
      if ((byte ***********)0x1 < pppppppppppbVar19) {
        pppppppppppbVar20 = (byte ***********)0x2;
        goto LAB_0c911c70;
      }
      ppppppppppbVar40 = (byte **********)FUN_0c689664(8);
      ppppppppppbVar34 = *param_3;
      *param_3 = ppppppppppbVar40;
      if (ppppppppppbVar34 != (byte **********)0x0) {
        pppppppppppbVar20 = (byte ***********)0x2;
LAB_0c911b88:
        FUN_0c688864(ppppppppppbVar34,(int)param_3[1] << 2);
        ppppppppppbVar40 = *param_3;
        goto LAB_0c911b92;
      }
      pppppppppppbVar20 = (byte ***********)0x2;
      *ppppppppppbVar40 = (byte *********)0x0;
      param_3[1] = (byte **********)0x2;
LAB_0c911ba4:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppppppbVar40 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if ((int)pppppppppppbVar20 * 4 == iVar8) break;
        ppppppppppbVar40 = *param_3;
      }
      ppppppppppbVar34 = param_3[2];
      if (ppppppppppbVar34 != (byte **********)0x0) {
        pbVar17 = (byte *)((int)pppppppppppbVar20 + -1);
        pppppppppppbVar36 = (byte ***********)ppppppppppbVar34[1];
        if (((uint)pbVar17 & (uint)pppppppppppbVar20) == 0) {
LAB_0c911e88:
          (*param_3)[(uint)pppppppppppbVar36 & (uint)pbVar17] = (byte *********)(param_3 + 2);
          uVar30 = (uint)pppppppppppbVar36 & (uint)pbVar17;
          ppppppppppbVar40 = (byte **********)*ppppppppppbVar34;
          while (ppppppppppbVar14 = ppppppppppbVar40, ppppppppppbVar14 != (byte **********)0x0) {
            uVar28 = (uint)ppppppppppbVar14[1] & (uint)pbVar17;
            if (uVar28 != uVar30) {
              if ((*param_3)[uVar28] == (byte *********)0x0) {
                (*param_3)[uVar28] = (byte *********)ppppppppppbVar34;
              }
              else {
                *ppppppppppbVar34 = *ppppppppppbVar14;
                *ppppppppppbVar14 = (byte *********)*(*param_3)[uVar28];
                *(*param_3)[uVar28] = (byte ********)ppppppppppbVar14;
                uVar28 = uVar30;
                ppppppppppbVar14 = ppppppppppbVar34;
              }
            }
            uVar30 = uVar28;
            ppppppppppbVar34 = ppppppppppbVar14;
            ppppppppppbVar40 = (byte **********)*ppppppppppbVar14;
          }
        }
        else {
          if (pppppppppppbVar20 <= pppppppppppbVar36) {
            pppppppppppbVar36 =
                 (byte ***********)
                 ((int)pppppppppppbVar36 -
                 (int)pppppppppppbVar20 * ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar20));
          }
          (*param_3)[(int)pppppppppppbVar36] = (byte *********)(param_3 + 2);
          for (ppppppppppbVar40 = (byte **********)*ppppppppppbVar34;
              ppppppppppbVar40 != (byte **********)0x0;
              ppppppppppbVar40 = (byte **********)*ppppppppppbVar40) {
            pppppppppppbVar19 = (byte ***********)ppppppppppbVar40[1];
            if (pppppppppppbVar20 <= pppppppppppbVar19) {
              pppppppppppbVar19 =
                   (byte ***********)
                   ((int)pppppppppppbVar19 -
                   (int)pppppppppppbVar20 * ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar20));
            }
            if (pppppppppppbVar19 != pppppppppppbVar36) {
              if ((*param_3)[(int)pppppppppppbVar19] == (byte *********)0x0) {
                (*param_3)[(int)pppppppppppbVar19] = (byte *********)ppppppppppbVar34;
              }
              else {
                *ppppppppppbVar34 = *ppppppppppbVar40;
                *ppppppppppbVar40 = (byte *********)*(*param_3)[(int)pppppppppppbVar19];
                *(*param_3)[(int)pppppppppppbVar19] = (byte ********)ppppppppppbVar40;
                pppppppppppbVar19 = pppppppppppbVar36;
                ppppppppppbVar40 = ppppppppppbVar34;
              }
            }
            ppppppppppbVar34 = ppppppppppbVar40;
            pppppppppppbVar36 = pppppppppppbVar19;
          }
        }
      }
LAB_0c911c36:
      pppppppppppbVar19 = (byte ***********)param_3[1];
LAB_0c911c3a:
      ppppppppppbVar34 = *param_3;
      if (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) == 0) {
        pppppppppppbVar31 =
             (byte ***********)((uint)pppppppppppbVar31 & (uint)((int)pppppppppppbVar19 + -1));
      }
      else if (pppppppppppbVar19 <= pppppppppppbVar31) {
        pppppppppppbStack_60 =
             (byte ***********)
             (((int)pppppppppppbVar31 -
              (int)pppppppppppbVar19 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar19)) * 4);
        goto LAB_0c9115dc;
      }
    }
    else {
      if (((uint)((int)pppppppppppbVar20 + -1) & (uint)pppppppppppbVar20) != 0) {
        pppppppppppbVar20 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar20);
      }
      pppppppppppbVar19 = (byte ***********)param_3[1];
      if (pppppppppppbVar19 < pppppppppppbVar20) {
        if ((byte ***********)0x3fffffff < pppppppppppbVar20) goto LAB_0c911fc2;
        ppppppppppbVar40 = (byte **********)FUN_0c689664((int)pppppppppppbVar20 << 2);
        ppppppppppbVar34 = *param_3;
        *param_3 = ppppppppppbVar40;
        if (ppppppppppbVar34 != (byte **********)0x0) goto LAB_0c911b88;
LAB_0c911b92:
        pbVar17 = (byte *)0x0;
        param_3[1] = (byte **********)pppppppppppbVar20;
        *ppppppppppbVar40 = (byte *********)0x0;
        if (pppppppppppbVar20 != (byte ***********)0x1) {
          ppppppppppbVar40 = *param_3;
          goto LAB_0c911ba4;
        }
        ppppppppppbVar34 = param_3[2];
        if (ppppppppppbVar34 != (byte **********)0x0) {
          pppppppppppbVar36 = (byte ***********)ppppppppppbVar34[1];
          goto LAB_0c911e88;
        }
        goto LAB_0c911c36;
      }
LAB_0c911c70:
      if (pppppppppppbVar19 <= pppppppppppbVar20) goto LAB_0c911c3a;
      fVar44 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppppppbVar35 = (byte ***********)((uint)(0.0 < fVar44) * (int)fVar44);
      pppppppppppbVar36 = pppppppppppbVar20;
      if (((byte ***********)0x2 < pppppppppppbVar19) &&
         (((uint)((int)pppppppppppbVar19 + -1) & (uint)pppppppppppbVar19) == 0)) {
        if ((byte ***********)0x1 < pppppppppppbVar35) {
          pppppppppppbVar35 =
               (byte ***********)
               (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar35 + -1)) & 0xff));
          if (pppppppppppbVar20 < pppppppppppbVar35) goto LAB_0c911ca4;
          goto LAB_0c911ca8;
        }
        if (pppppppppppbVar35 <= pppppppppppbVar20) goto LAB_0c911f06;
        pppppppppppbVar36 = (byte ***********)0x1;
LAB_0c911cb0:
        ppppppppppbVar34 = (byte **********)FUN_0c689664((int)pppppppppppbVar36 * 4);
        ppppppppppbVar40 = *param_3;
        *param_3 = ppppppppppbVar34;
        if (ppppppppppbVar40 == (byte **********)0x0) {
          param_3[1] = (byte **********)pppppppppppbVar36;
        }
        else {
          FUN_0c688864(ppppppppppbVar40,(int)param_3[1] << 2);
          ppppppppppbVar34 = *param_3;
          param_3[1] = (byte **********)pppppppppppbVar36;
        }
        *ppppppppppbVar34 = (byte *********)0x0;
        if (pppppppppppbVar36 == (byte ***********)0x1) {
          ppppppppppbVar34 = param_3[2];
          if (ppppppppppbVar34 != (byte **********)0x0) {
            pbVar17 = (byte *)0x0;
            pppppppppppbVar20 = (byte ***********)ppppppppppbVar34[1];
LAB_0c911f5e:
            (*param_3)[(uint)pppppppppppbVar20 & (uint)pbVar17] = (byte *********)(param_3 + 2);
            uVar30 = (uint)pppppppppppbVar20 & (uint)pbVar17;
            ppppppppppbVar40 = (byte **********)*ppppppppppbVar34;
            while (ppppppppppbVar14 = ppppppppppbVar40, ppppppppppbVar14 != (byte **********)0x0) {
              uVar28 = (uint)ppppppppppbVar14[1] & (uint)pbVar17;
              if (uVar28 != uVar30) {
                if ((*param_3)[uVar28] == (byte *********)0x0) {
                  (*param_3)[uVar28] = (byte *********)ppppppppppbVar34;
                }
                else {
                  *ppppppppppbVar34 = *ppppppppppbVar14;
                  *ppppppppppbVar14 = (byte *********)*(*param_3)[uVar28];
                  *(*param_3)[uVar28] = (byte ********)ppppppppppbVar14;
                  uVar28 = uVar30;
                  ppppppppppbVar14 = ppppppppppbVar34;
                }
              }
              uVar30 = uVar28;
              ppppppppppbVar34 = ppppppppppbVar14;
              ppppppppppbVar40 = (byte **********)*ppppppppppbVar14;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)pppppppppppbVar36 * 4 != iVar8);
          ppppppppppbVar34 = param_3[2];
          if (ppppppppppbVar34 != (byte **********)0x0) {
            pbVar17 = (byte *)((int)pppppppppppbVar36 + -1);
            pppppppppppbVar20 = (byte ***********)ppppppppppbVar34[1];
            if (((uint)pppppppppppbVar36 & (uint)pbVar17) == 0) goto LAB_0c911f5e;
            if (pppppppppppbVar36 <= pppppppppppbVar20) {
              pppppppppppbVar20 =
                   (byte ***********)
                   ((int)pppppppppppbVar20 -
                   (int)pppppppppppbVar36 * ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar36));
            }
            (*param_3)[(int)pppppppppppbVar20] = (byte *********)(param_3 + 2);
            for (ppppppppppbVar40 = (byte **********)*ppppppppppbVar34;
                ppppppppppbVar40 != (byte **********)0x0;
                ppppppppppbVar40 = (byte **********)*ppppppppppbVar40) {
              pppppppppppbVar19 = (byte ***********)ppppppppppbVar40[1];
              if (pppppppppppbVar36 <= pppppppppppbVar19) {
                pppppppppppbVar19 =
                     (byte ***********)
                     ((int)pppppppppppbVar19 -
                     (int)pppppppppppbVar36 * ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar36));
              }
              if (pppppppppppbVar19 != pppppppppppbVar20) {
                if ((*param_3)[(int)pppppppppppbVar19] == (byte *********)0x0) {
                  (*param_3)[(int)pppppppppppbVar19] = (byte *********)ppppppppppbVar34;
                }
                else {
                  *ppppppppppbVar34 = *ppppppppppbVar40;
                  *ppppppppppbVar40 = (byte *********)*(*param_3)[(int)pppppppppppbVar19];
                  *(*param_3)[(int)pppppppppppbVar19] = (byte ********)ppppppppppbVar40;
                  pppppppppppbVar19 = pppppppppppbVar20;
                  ppppppppppbVar40 = ppppppppppbVar34;
                }
              }
              ppppppppppbVar34 = ppppppppppbVar40;
              pppppppppppbVar20 = pppppppppppbVar19;
            }
          }
        }
        goto LAB_0c911c36;
      }
      pppppppppppbVar35 = (byte ***********)FUN_0c14b6ec();
      if (pppppppppppbVar20 < pppppppppppbVar35) {
LAB_0c911ca4:
        pppppppppppbVar36 = pppppppppppbVar35;
        if (pppppppppppbVar19 <= pppppppppppbVar35) goto LAB_0c911c36;
LAB_0c911ca8:
        if ((byte ***********)0x3fffffff < pppppppppppbVar36) goto LAB_0c911fc2;
        goto LAB_0c911cb0;
      }
LAB_0c911f06:
      if (pppppppppppbVar20 != (byte ***********)0x0) goto LAB_0c911ca8;
      ppppppppppbVar34 = *param_3;
      *param_3 = (byte **********)0x0;
      if (ppppppppppbVar34 == (byte **********)0x0) {
        param_3[1] = (byte **********)0x0;
        ppppppppppbVar34 = (byte **********)0x0;
      }
      else {
        FUN_0c688864(ppppppppppbVar34,(int)param_3[1] << 2);
        ppppppppppbVar34 = *param_3;
        param_3[1] = (byte **********)0x0;
      }
      pppppppppppbVar19 = (byte ***********)0x0;
    }
    pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar31 << 2);
  }
LAB_0c9115dc:
  puVar21 = *(undefined4 **)((int)ppppppppppbVar34 + (int)pppppppppppbStack_60);
  if (puVar21 == (undefined4 *)0x0) {
    ppppppppppbVar40 = param_3[2];
    param_3[2] = (byte **********)pppppppppppbVar32;
    *pppppppppppbVar32 = ppppppppppbVar40;
    *(byte ************)((int)ppppppppppbVar34 + (int)pppppppppppbStack_60) = param_3 + 2;
    if (*pppppppppppbVar32 != (byte **********)0x0) {
      pppppppppppbVar36 = (byte ***********)(*pppppppppppbVar32)[1];
      if (((uint)pppppppppppbVar19 & (uint)((int)pppppppppppbVar19 + -1)) == 0) {
        pppppppppppbVar36 =
             (byte ***********)((uint)pppppppppppbVar36 & (uint)((int)pppppppppppbVar19 + -1));
      }
      else if (pppppppppppbVar19 <= pppppppppppbVar36) {
        pppppppppppbVar36 =
             (byte ***********)
             ((int)pppppppppppbVar36 -
             (int)pppppppppppbVar19 * ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar19));
      }
      (*param_3)[(int)pppppppppppbVar36] = (byte *********)pppppppppppbVar32;
    }
  }
  else {
    *pppppppppppbVar32 = (byte **********)*puVar21;
    *puVar21 = pppppppppppbVar32;
  }
  param_3[3] = (byte **********)((int)param_3[3] + 1);
LAB_0c9115f0:
  if (pppppppppppbStack_30 != (byte ***********)0x0) {
    FUN_0c90fd68();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppppppbStack_48 != (byte ***********)0x0) {
    FUN_0c90fd68();
  }
  pppppppppppbVar32 = (byte ***********)param_3[1];
  if (((uint)*param_1 & 1) == 0) {
LAB_0c911760:
    ppppppppppbVar14 = (byte **********)((int)param_1 + 1);
    ppppppppppbVar34 = (byte **********)(uint)(*(byte *)param_1 >> 1);
    ppppppppppbVar40 = ppppppppppbVar34;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar14;
    if (ppppppppppbVar34 < (byte **********)0x4) goto LAB_0c911772;
LAB_0c911628:
    ppppppppppbVar14 =
         (byte **********)
         ((int)pppppppppppbStack_5c + ((uint)(ppppppppppbVar40 + -1) & 0xfffffffc) + 4);
    ppppppppppbVar9 = (byte **********)pppppppppppbStack_5c;
    ppppppppppbVar34 = ppppppppppbVar40;
    do {
      ppppppppppbVar29 = ppppppppppbVar9 + 1;
      ppppppppppbVar34 =
           (byte **********)
           ((int)ppppppppppbVar34 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar9 * 0x5bd1e995 ^ (uint)((int)*ppppppppppbVar9 * 0x5bd1e995) >> 0x18)
           * 0x5bd1e995);
      ppppppppppbVar9 = ppppppppppbVar29;
    } while (ppppppppppbVar29 != ppppppppppbVar14);
    ppppppppppbVar9 = (byte **********)((uint)ppppppppppbVar40 & 3);
    if ((byte **********)((uint)ppppppppppbVar40 & 3) != (byte **********)0x2) goto LAB_0c911660;
LAB_0c91177e:
    ppppppppppbVar34 =
         (byte **********)((uint)ppppppppppbVar34 ^ (uint)*(byte *)((int)ppppppppppbVar14 + 1) << 8)
    ;
  }
  else {
LAB_0c91161c:
    ppppppppppbVar34 = param_1[1];
    ppppppppppbVar14 = param_1[2];
    ppppppppppbVar40 = ppppppppppbVar34;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar14;
    if ((byte **********)0x3 < ppppppppppbVar34) goto LAB_0c911628;
LAB_0c911772:
    ppppppppppbVar9 = ppppppppppbVar34;
    ppppppppppbVar40 = ppppppppppbVar34;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar14;
    if (ppppppppppbVar34 == (byte **********)0x2) goto LAB_0c91177e;
LAB_0c911660:
    if (ppppppppppbVar9 == (byte **********)0x3) {
      ppppppppppbVar34 =
           (byte **********)
           ((uint)ppppppppppbVar34 ^ (uint)*(byte *)((int)ppppppppppbVar14 + 2) << 0x10 ^
           (uint)*(byte *)((int)ppppppppppbVar14 + 1) << 8);
    }
    else if (ppppppppppbVar9 != (byte **********)0x1) goto LAB_0c911674;
  }
  ppppppppppbVar34 =
       (byte **********)(((uint)*(byte *)ppppppppppbVar14 ^ (uint)ppppppppppbVar34) * 0x5bd1e995);
LAB_0c911674:
  if (pppppppppppbVar32 != (byte ***********)0x0) {
    uVar30 = ((uint)ppppppppppbVar34 ^ (uint)ppppppppppbVar34 >> 0xd) * 0x5bd1e995;
    pbVar17 = (byte *)((int)pppppppppppbVar32 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)pbVar17 & (uint)pppppppppppbVar32);
    pppppppppppbVar31 = (byte ***********)(uVar30 ^ uVar30 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      pppppppppppbVar20 = (byte ***********)((uint)pppppppppppbVar31 & (uint)pbVar17);
    }
    else {
      pppppppppppbVar20 = pppppppppppbVar31;
      if (pppppppppppbVar32 <= pppppppppppbVar31) {
        pppppppppppbVar20 =
             (byte ***********)
             ((int)pppppppppppbVar31 -
             (int)pppppppppppbVar32 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar32));
      }
    }
    if ((*param_3)[(int)pppppppppppbVar20] != (byte *********)0x0) {
      for (ppppppppbVar18 = *(*param_3)[(int)pppppppppppbVar20];
          ppppppppbVar18 != (byte ********)0x0; ppppppppbVar18 = (byte ********)*ppppppppbVar18) {
        pppppppppppbVar36 = (byte ***********)ppppppppbVar18[1];
        if (pppppppppppbVar31 == pppppppppppbVar36) {
LAB_0c9116c6:
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          pppppppppppbVar36 = (byte ***********)(ppppppppbVar18 + 2);
          if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c9116d8;
LAB_0c9117aa:
          if (ppppppppppbVar40 == (byte **********)(uVar30 >> 1)) {
            if (ppppppppppbVar40 != (byte **********)0x0) {
              pbVar15 = (byte *)((int)pppppppppppbStack_5c + -1);
              pppppppppppbVar19 = pppppppppppbVar36;
              while( true ) {
                pppppppppppbVar19 = (byte ***********)((int)pppppppppppbVar19 + 1);
                pbVar15 = pbVar15 + 1;
                if (*(byte *)pppppppppppbVar19 != *pbVar15) break;
                if ((byte *)((int)pppppppppppbVar36 + ((uVar30 >> 1) - (int)pppppppppppbVar19)) ==
                    (byte *)0x0) goto LAB_0c9117d4;
              }
              goto LAB_0c9116f2;
            }
            goto LAB_0c9117d4;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              while (pppppppppppbVar36 < pppppppppppbVar32) {
                if (pppppppppppbVar36 != pppppppppppbVar20) {
                  return;
                }
                ppppppppbVar18 = (byte ********)*ppppppppbVar18;
                if (ppppppppbVar18 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar36 = (byte ***********)ppppppppbVar18[1];
                if (pppppppppppbVar31 == pppppppppppbVar36) goto LAB_0c9116c6;
              }
              if (pppppppppppbVar20 !=
                  (byte ***********)
                  ((int)pppppppppppbVar36 -
                  (int)pppppppppppbVar32 * ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar32))) {
                return;
              }
              ppppppppbVar18 = (byte ********)*ppppppppbVar18;
              if (ppppppppbVar18 == (byte ********)0x0) {
                return;
              }
              pppppppppppbVar36 = (byte ***********)ppppppppbVar18[1];
            } while (pppppppppppbVar36 != pppppppppppbVar31);
            goto LAB_0c9116c6;
          }
          do {
            if (pppppppppppbVar20 != (byte ***********)((uint)pppppppppppbVar36 & (uint)pbVar17)) {
              return;
            }
            ppppppppbVar18 = (byte ********)*ppppppppbVar18;
            if (ppppppppbVar18 == (byte ********)0x0) {
              return;
            }
            pppppppppppbVar36 = (byte ***********)ppppppppbVar18[1];
          } while (pppppppppppbVar31 != pppppppppppbVar36);
          uVar30 = (uint)*(byte *)(ppppppppbVar18 + 2);
          pppppppppppbVar36 = (byte ***********)(ppppppppbVar18 + 2);
          if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c9117aa;
LAB_0c9116d8:
          if ((pppppppppppbVar36[1] == ppppppppppbVar40) &&
             (iVar8 = FUN_0c130b48(pppppppppppbVar36[2],pppppppppppbStack_5c,ppppppppppbVar40),
             iVar8 == 0)) {
LAB_0c9117d4:
            pppppppppppbVar20 = (byte ***********)pppppppppppbStack_58[2];
            if (pppppppppppbVar20 == (byte ***********)0x0) {
              return;
            }
            pppppppppppbStack_5c = (byte ***********)(ppppppppbVar18 + 6);
            pppppppppppbStack_58 = pppppppppppbVar36;
            pppppppppppbStack_54 = pppppppppppbVar20;
            goto LAB_0c911814;
          }
        }
LAB_0c9116f2:
      }
    }
  }
  return;
LAB_0c911814:
  pppppppppppbVar19 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  pppppppppppbVar31 = pppppppppppbStack_5c;
  pppppppppppbVar32 = pppppppppppbStack_5c;
  if (pppppppppppbVar19 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar35 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar17 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar31 = pppppppppppbVar19;
          if ((int)((uint)*(byte *)(pppppppppppbVar31 + 4) << 0x1f) < 0) {
            pppppppppppbVar19 = (byte ***********)pppppppppppbVar31[5];
            pppppppppppbVar36 = (byte ***********)pppppppppppbVar31[6];
          }
          else {
            pppppppppppbVar19 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar31 + 4) >> 1);
            pppppppppppbVar36 = (byte ***********)((int)pppppppppppbVar31 + 0x11);
          }
          pppppppppppbVar20 = pppppppppppbVar35;
          if (pppppppppppbVar19 <= pppppppppppbVar35) {
            pppppppppppbVar20 = pppppppppppbVar19;
          }
          iVar8 = FUN_0c130b48(pbVar17,pppppppppppbVar36,pppppppppppbVar20);
          if (iVar8 == 0) break;
          if (iVar8 < 0) goto LAB_0c9118c8;
LAB_0c9118aa:
          iVar8 = FUN_0c130b48(pppppppppppbVar36,pbVar17,pppppppppppbVar20);
          if (iVar8 == 0) {
            if (pppppppppppbVar35 <= pppppppppppbVar19) goto LAB_0c911802;
            pppppppppppbVar19 = (byte ***********)pppppppppppbVar31[1];
          }
          else {
            if (-1 < iVar8) goto LAB_0c911802;
            pppppppppppbVar19 = (byte ***********)pppppppppppbVar31[1];
          }
          if (pppppppppppbVar19 == (byte ***********)0x0) goto LAB_0c9118dc;
          pppppppppppbVar32 = pppppppppppbVar31 + 1;
        }
        if (pppppppppppbVar19 <= pppppppppppbVar35) goto LAB_0c9118aa;
LAB_0c9118c8:
        pppppppppppbVar19 = (byte ***********)*pppppppppppbVar31;
        pppppppppppbVar32 = pppppppppppbVar31;
      } while ((byte ***********)*pppppppppppbVar31 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar35 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar34 = pppppppppppbStack_54[4];
LAB_0c911834:
      do {
        pppppppppppbVar31 = pppppppppppbVar19;
        if ((int)((uint)*(byte *)(pppppppppppbVar31 + 4) << 0x1f) < 0) {
          pppppppppppbVar19 = (byte ***********)pppppppppppbVar31[5];
          pppppppppppbVar20 = (byte ***********)pppppppppppbVar31[6];
        }
        else {
          pppppppppppbVar19 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar31 + 4) >> 1);
          pppppppppppbVar20 = (byte ***********)((int)pppppppppppbVar31 + 0x11);
        }
        pppppppppppbVar36 = pppppppppppbVar19;
        if (pppppppppppbVar35 <= pppppppppppbVar19) {
          pppppppppppbVar36 = pppppppppppbVar35;
        }
        iVar8 = FUN_0c130b48(ppppppppppbVar34,pppppppppppbVar20,pppppppppppbVar36);
        if (iVar8 == 0) {
          if (pppppppppppbVar19 <= pppppppppppbVar35) {
LAB_0c9117f0:
            iVar8 = FUN_0c130b48(pppppppppppbVar20,ppppppppppbVar34,pppppppppppbVar36);
            if (iVar8 == 0) {
              if (pppppppppppbVar35 <= pppppppppppbVar19) goto LAB_0c911802;
            }
            else if (-1 < iVar8) goto LAB_0c911802;
            if ((byte ***********)pppppppppppbVar31[1] == (byte ***********)0x0) goto LAB_0c9118dc;
            pppppppppppbVar19 = (byte ***********)pppppppppppbVar31[1];
            pppppppppppbVar32 = pppppppppppbVar31 + 1;
            goto LAB_0c911834;
          }
        }
        else if (-1 < iVar8) goto LAB_0c9117f0;
        pppppppppppbVar19 = (byte ***********)*pppppppppppbVar31;
        pppppppppppbVar32 = pppppppppppbVar31;
      } while ((byte ***********)*pppppppppppbVar31 != (byte ***********)0x0);
    }
  }
  goto LAB_0c9118e2;
LAB_0c911802:
  if (*pppppppppppbVar32 != (byte **********)0x0) goto LAB_0c911808;
  goto LAB_0c9118e2;
LAB_0c9118dc:
  pppppppppppbVar32 = pppppppppppbVar31 + 1;
LAB_0c9118e2:
  param_3 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar19 = (byte ***********)pppppppppppbStack_60[1];
    param_1 = (byte ***********)pppppppppppbStack_60[2];
    if (pppppppppppbVar19 < (byte ***********)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppppppbVar19 << 1);
      ppppppppppbVar34 = (byte **********)((int)param_3 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar19) goto LAB_0c911fc2;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar19 + 4) & 0xfffffff0);
      ppppppppppbVar34 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      param_3[6] = ppppppppppbVar34;
      param_3[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      param_3[5] = (byte **********)pppppppppppbVar19;
    }
    func_0x0ca00680(ppppppppppbVar34,param_1,(byte *)((int)pppppppppppbVar19 + 1));
  }
  else {
    ppppppppppbVar34 = pppppppppppbStack_60[1];
    ppppppppppbVar40 = pppppppppppbStack_60[2];
    param_3[4] = *pppppppppppbStack_60;
    param_3[5] = ppppppppppbVar34;
    param_3[6] = ppppppppppbVar40;
  }
  *param_3 = (byte **********)0x0;
  param_3[1] = (byte **********)0x0;
  param_3[2] = (byte **********)pppppppppppbVar31;
  *pppppppppppbVar32 = (byte **********)param_3;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    param_3 = (byte ***********)*pppppppppppbVar32;
  }
  pppppppppppbVar31 = (byte ***********)pppppppppppbStack_58[4];
  bVar42 = pppppppppppbVar31 == param_3;
  pppppppppppbVar32 = pppppppppppbStack_58;
  if (bVar42) {
    pppppppppppbVar32 = (byte ***********)0x1;
  }
  bVar16 = (byte)pppppppppppbVar32;
  if (!bVar42) {
    bVar16 = 0;
  }
  *(byte *)(param_3 + 3) = bVar16;
  if (!bVar42) {
    do {
      pppppppppppbVar32 = (byte ***********)param_3[2];
      if (*(byte *)(pppppppppppbVar32 + 3) != 0) break;
      pppppppppppbVar35 = (byte ***********)pppppppppppbVar32[2];
      pppppppppppbVar19 = (byte ***********)*pppppppppppbVar35;
      if (pppppppppppbVar32 == pppppppppppbVar19) {
        pppppppppppbVar19 = (byte ***********)pppppppppppbVar35[1];
        if ((pppppppppppbVar19 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar19 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar32 != param_3) {
            pppppppppppbVar31 = (byte ***********)pppppppppppbVar32[1];
            ppppppppppbVar34 = *pppppppppppbVar31;
            pppppppppppbVar32[1] = ppppppppppbVar34;
            if (ppppppppppbVar34 != (byte **********)0x0) {
              ppppppppppbVar34[2] = (byte *********)pppppppppppbVar32;
              pppppppppppbVar35 = (byte ***********)pppppppppppbVar32[2];
            }
            pppppppppppbVar31[2] = (byte **********)pppppppppppbVar35;
            pppppppppppbVar19 = (byte ***********)*pppppppppppbVar35;
            if (pppppppppppbVar32 == pppppppppppbVar19) {
              *pppppppppppbVar35 = (byte **********)pppppppppppbVar31;
            }
            if (pppppppppppbVar32 != pppppppppppbVar19) {
              pppppppppppbVar35[1] = (byte **********)pppppppppppbVar31;
            }
            *pppppppppppbVar31 = (byte **********)pppppppppppbVar32;
            pppppppppppbVar32[2] = (byte **********)pppppppppppbVar31;
            pppppppppppbVar35 = (byte ***********)pppppppppppbVar31[2];
            pppppppppppbVar32 = pppppppppppbVar31;
          }
          *(byte *)(pppppppppppbVar32 + 3) = 1;
          ppppppppppbVar40 = *pppppppppppbVar35;
          *(byte *)(pppppppppppbVar35 + 3) = 0;
          ppppppppppbVar34 = (byte **********)ppppppppppbVar40[1];
          *pppppppppppbVar35 = ppppppppppbVar34;
          if (ppppppppppbVar34 != (byte **********)0x0) {
            ppppppppppbVar34[2] = (byte *********)pppppppppppbVar35;
          }
          ppppppppppbVar34 = pppppppppppbVar35[2];
          ppppppppppbVar40[2] = (byte *********)ppppppppppbVar34;
          pppppppppppbVar32 = (byte ***********)*ppppppppppbVar34;
          if (pppppppppppbVar32 == pppppppppppbVar35) {
            *ppppppppppbVar34 = (byte *********)ppppppppppbVar40;
          }
          if (pppppppppppbVar32 != pppppppppppbVar35) {
            ppppppppppbVar34[1] = (byte *********)ppppppppppbVar40;
          }
          ppppppppppbVar40[1] = (byte *********)pppppppppppbVar35;
          pppppppppppbVar35[2] = ppppppppppbVar40;
          break;
        }
      }
      else if ((pppppppppppbVar19 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar19 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar32 == param_3) {
          ppppppppppbVar34 = param_3[1];
          *pppppppppppbVar32 = ppppppppppbVar34;
          if (ppppppppppbVar34 != (byte **********)0x0) {
            ppppppppppbVar34[2] = (byte *********)pppppppppppbVar32;
            pppppppppppbVar35 = (byte ***********)pppppppppppbVar32[2];
          }
          param_3[2] = (byte **********)pppppppppppbVar35;
          pppppppppppbVar31 = (byte ***********)*pppppppppppbVar35;
          if (pppppppppppbVar32 == pppppppppppbVar31) {
            *pppppppppppbVar35 = (byte **********)param_3;
          }
          if (pppppppppppbVar32 != pppppppppppbVar31) {
            pppppppppppbVar35[1] = (byte **********)param_3;
          }
          param_3[1] = (byte **********)pppppppppppbVar32;
          pppppppppppbVar32[2] = (byte **********)param_3;
          pppppppppppbVar35 = (byte ***********)param_3[2];
          pppppppppppbVar32 = param_3;
        }
        *(byte *)(pppppppppppbVar32 + 3) = 1;
        ppppppppppbVar40 = pppppppppppbVar35[1];
        *(byte *)(pppppppppppbVar35 + 3) = 0;
        ppppppppppbVar34 = (byte **********)*ppppppppppbVar40;
        pppppppppppbVar35[1] = ppppppppppbVar34;
        if (ppppppppppbVar34 != (byte **********)0x0) {
          ppppppppppbVar34[2] = (byte *********)pppppppppppbVar35;
        }
        ppppppppppbVar34 = pppppppppppbVar35[2];
        ppppppppppbVar40[2] = (byte *********)ppppppppppbVar34;
        pppppppppppbVar32 = (byte ***********)*ppppppppppbVar34;
        if (pppppppppppbVar32 == pppppppppppbVar35) {
          *ppppppppppbVar34 = (byte *********)ppppppppppbVar40;
        }
        if (pppppppppppbVar32 != pppppppppppbVar35) {
          ppppppppppbVar34[1] = (byte *********)ppppppppppbVar40;
        }
        *ppppppppppbVar40 = (byte *********)pppppppppppbVar35;
        pppppppppppbVar35[2] = ppppppppppbVar40;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c911808;
      }
      *(byte *)(pppppppppppbVar32 + 3) = 1;
      *(bool *)(pppppppppppbVar35 + 3) = pppppppppppbVar31 == pppppppppppbVar35;
      *(byte *)(pppppppppppbVar19 + 3) = 1;
      param_3 = pppppppppppbVar35;
    } while (pppppppppppbVar31 != pppppppppppbVar35);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c911808:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c911814;
code_r0x0c913448:
  *pppppppppppbVar20 = *pppppppppppbVar47;
  *pppppppppppbVar47 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar23];
  *pppppppbRam2013d650[(int)pppppppppppbVar23] = (byte *********)pppppppppppbVar47;
  pppppppppppbVar47 = (byte ***********)*pppppppppppbVar20;
  goto joined_r0x0c913436;
code_r0x0c912d9c:
  *pppppppppppbVar20 = *pppppppppppbVar19;
  *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar47];
  *pppppppbRam2013d650[(int)pppppppppppbVar47] = (byte *********)pppppppppppbVar19;
  pppppppppppbVar19 = (byte ***********)*pppppppppppbVar20;
  goto joined_r0x0c912d84;
code_r0x0c912a7a:
  *pppppppppppbVar32 = *pppppppppppbVar19;
  *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar23];
  *pppppppbRam2013d650[(int)pppppppppppbVar23] = (byte *********)pppppppppppbVar19;
  pppppppppppbVar19 = (byte ***********)*pppppppppppbVar32;
  goto joined_r0x0c912a68;
code_r0x0c912920:
  *pppppppppppbVar36 = *pppppppppppbVar47;
  *pppppppppppbVar47 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar23];
  *pppppppbRam2013d63c[(int)pppppppppppbVar23] = (byte *********)pppppppppppbVar47;
  pppppppppppbVar35 = (byte ***********)*pppppppppppbVar36;
  goto joined_r0x0c912910;
code_r0x0c9123e0:
  *pppppppppppbVar36 = *pppppppppppbVar23;
  *pppppppppppbVar23 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar25];
  *pppppppbRam2013d63c[(int)pppppppppppbVar25] = (byte *********)pppppppppppbVar23;
  pppppppppppbVar19 = (byte ***********)*pppppppppppbVar36;
  goto joined_r0x0c9123bc;
}


