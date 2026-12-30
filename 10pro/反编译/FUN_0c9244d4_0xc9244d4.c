// FUN_0c9244d4 @ 0xc9244d4  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Removing unreachable block (ram,0x0c925aa4) */
/* WARNING: Removing unreachable block (ram,0x0c925ab0) */
/* WARNING: Removing unreachable block (ram,0x0c9261b2) */
/* WARNING: Removing unreachable block (ram,0x0c925abc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffeb9 : 0x0c9258ce */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c9244d4(byte ***********param_1,byte ***********param_2,byte ***********param_3)

{
  int iVar1;
  undefined1 auVar2 [4];
  byte **********ppppppppppbVar3;
  int iVar4;
  byte **********ppppppppppbVar5;
  int *piVar6;
  byte *********pppppppppbVar7;
  char *pcVar8;
  byte **********ppppppppppbVar9;
  byte *pbVar10;
  byte bVar11;
  byte *pbVar12;
  byte ********ppppppppbVar13;
  byte ************ppppppppppppbVar14;
  byte ***********pppppppppppbVar15;
  undefined4 *puVar16;
  byte ***********pppppppppppbVar17;
  byte ********ppppppppbVar18;
  byte ***********pppppppppppbVar19;
  byte ***********pppppppppppbVar20;
  byte ***********pppppppppppbVar21;
  uint uVar22;
  byte *********pppppppppbVar23;
  uint uVar24;
  byte **********ppppppppppbVar25;
  uint uVar26;
  byte ************ppppppppppppbVar27;
  byte ***********pppppppppppbVar28;
  byte ************ppppppppppppbVar29;
  undefined1 *puVar30;
  byte **********ppppppppppbVar31;
  byte ***********pppppppppppbVar32;
  byte ************ppppppppppppbVar33;
  byte ***********pppppppppppbVar34;
  byte ***********pppppppppppbVar35;
  byte ********ppppppppbVar36;
  byte ***********pppppppppppbVar37;
  byte *********pppppppppbVar38;
  byte **********ppppppppppbVar39;
  undefined4 uVar40;
  bool bVar41;
  char cVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  byte ***********pppppppppppbVar46;
  undefined1 auStack_190 [4];
  int iStack_18c;
  byte **********ppppppppppbStack_188;
  byte ***********pppppppppppbStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  byte ***********pppppppppppbStack_178;
  byte ***********pppppppppppbStack_174;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [4];
  byte ***********pppppppppppbStack_164;
  byte ***********pppppppppppbStack_160;
  byte ***********pppppppppppbStack_15c;
  byte ***********pppppppppppbStack_158;
  byte ***********pppppppppppbStack_154;
  undefined1 auStack_14c [4];
  char cStack_148;
  byte bStack_147;
  undefined1 uStack_146;
  undefined1 uStack_145;
  byte **********ppppppppppbStack_144;
  byte **********ppppppppppbStack_140;
  byte **********ppppppppppbStack_13c;
  undefined1 auStack_138 [4];
  byte ***********pppppppppppbStack_134;
  byte **********ppppppppppbStack_130;
  uint uStack_12c;
  undefined4 uStack_124;
  undefined1 uStack_120;
  byte **********ppppppppppbStack_11c;
  undefined *puStack_118;
  undefined *puStack_114;
  uint uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined4 uStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  uint uStack_f4;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c8;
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
  byte ************ppppppppppppbStack_8c;
  byte ***********pppppppppppbStack_88;
  byte ************ppppppppppppbStack_84;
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
  byte ***********pppppppppppbStack_44;
  undefined1 auStack_40 [4];
  byte ***********pppppppppppbStack_3c;
  byte ***********pppppppppppbStack_38;
  byte ***********pppppppppppbStack_34;
  byte ***********pppppppppppbStack_30;
  byte ***********pppppppppppbStack_2c;
  
  bVar11 = *(byte *)param_1;
  pppppppppppbVar35 = (byte ***********)(bVar11 & 1);
  if ((bVar11 & 1) == 0) {
    ppppppppppbVar31 = (byte **********)(uint)(bVar11 >> 1);
    ppppppppppbVar39 = (byte **********)((int)param_1 + 1);
  }
  else {
    ppppppppppbVar31 = param_1[1];
    ppppppppppbVar39 = param_1[2];
  }
  ppppppppppbVar9 = ppppppppppbVar31;
  ppppppppppbVar5 = ppppppppppbVar31;
  ppppppppppbVar25 = ppppppppppbVar39;
  if ((byte **********)0x3 < ppppppppppbVar31) {
    ppppppppppbVar25 =
         (byte **********)((int)ppppppppppbVar39 + ((uint)(ppppppppppbVar31 + -1) & 0xfffffffc) + 4)
    ;
    ppppppppppbVar5 = ppppppppppbVar39;
    do {
      ppppppppppbVar3 = ppppppppppbVar5 + 1;
      ppppppppppbVar9 =
           (byte **********)
           ((int)ppppppppppbVar9 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar5 * 0x5bd1e995 ^ (uint)((int)*ppppppppppbVar5 * 0x5bd1e995) >> 0x18)
           * 0x5bd1e995);
      ppppppppppbVar5 = ppppppppppbVar3;
    } while (ppppppppppbVar3 != ppppppppppbVar25);
    ppppppppppbVar5 = (byte **********)((uint)ppppppppppbVar31 & 3);
  }
  if (ppppppppppbVar5 == (byte **********)0x2) {
LAB_0c9245f6:
    ppppppppppbVar9 =
         (byte **********)((uint)ppppppppppbVar9 ^ (uint)*(byte *)((int)ppppppppppbVar25 + 1) << 8);
LAB_0c9245fc:
    ppppppppppppbVar29 = (byte ************)param_3[1];
    ppppppppppbVar9 =
         (byte **********)(((uint)*(byte *)ppppppppppbVar25 ^ (uint)ppppppppppbVar9) * 0x5bd1e995);
  }
  else {
    if (ppppppppppbVar5 == (byte **********)0x3) {
      ppppppppppbVar9 =
           (byte **********)
           ((uint)ppppppppppbVar9 ^ (uint)*(byte *)((int)ppppppppppbVar25 + 2) << 0x10);
      goto LAB_0c9245f6;
    }
    if (ppppppppppbVar5 == (byte **********)0x1) goto LAB_0c9245fc;
    ppppppppppppbVar29 = (byte ************)param_3[1];
  }
  pppppppppppbStack_58 = param_2;
  if (ppppppppppppbVar29 != (byte ************)0x0) {
    uVar26 = ((uint)ppppppppppbVar9 ^ (uint)ppppppppppbVar9 >> 0xd) * 0x5bd1e995;
    pbVar12 = (byte *)((int)ppppppppppppbVar29 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)ppppppppppppbVar29 & (uint)pbVar12);
    ppppppppppppbVar27 = (byte ************)(uVar26 ^ uVar26 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      ppppppppppppbVar33 = (byte ************)((uint)ppppppppppppbVar27 & (uint)pbVar12);
    }
    else {
      ppppppppppppbVar33 = ppppppppppppbVar27;
      if (ppppppppppppbVar29 <= ppppppppppppbVar27) {
        ppppppppppppbVar33 =
             (byte ************)
             ((int)ppppppppppppbVar27 -
             (int)ppppppppppppbVar29 * ((uint)ppppppppppppbVar27 / (uint)ppppppppppppbVar29));
      }
    }
    if ((*param_3)[(int)ppppppppppppbVar33] != (byte *********)0x0) {
      for (ppppppppbVar13 = *(*param_3)[(int)ppppppppppppbVar33];
          ppppppppbVar13 != (byte ********)0x0; ppppppppbVar13 = (byte ********)*ppppppppbVar13) {
        ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
        pppppppppppbStack_5c = pppppppppppbVar35;
        pppppppppppbStack_64 = param_3;
        pppppppppppbStack_60 = param_1;
        if (ppppppppppppbVar27 == ppppppppppppbVar14) {
LAB_0c9245b8:
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          ppppppppbVar36 = ppppppppbVar13 + 2;
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c9245c4;
LAB_0c92491c:
          if (ppppppppppbVar31 == (byte **********)(uVar26 >> 1)) {
            if (ppppppppppbVar31 != (byte **********)0x0) {
              pbVar10 = (byte *)((int)ppppppppppbVar39 + -1);
              ppppppppbVar18 = ppppppppbVar36;
              while( true ) {
                ppppppppbVar18 = (byte ********)((int)ppppppppbVar18 + 1);
                pbVar10 = pbVar10 + 1;
                if (*(byte *)ppppppppbVar18 != *pbVar10) break;
                if ((byte *)((int)ppppppppbVar36 + ((uVar26 >> 1) - (int)ppppppppbVar18)) ==
                    (byte *)0x0) goto LAB_0c92494a;
              }
              goto LAB_0c9245de;
            }
            goto LAB_0c92494a;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              if (ppppppppppppbVar29 <= ppppppppppppbVar14) {
                ppppppppppppbVar14 =
                     (byte ************)
                     ((int)ppppppppppppbVar14 -
                     (int)ppppppppppppbVar29 * ((uint)ppppppppppppbVar14 / (uint)ppppppppppppbVar29)
                     );
              }
              if ((ppppppppppppbVar33 != ppppppppppppbVar14) ||
                 (ppppppppbVar13 = (byte ********)*ppppppppbVar13,
                 ppppppppbVar13 == (byte ********)0x0)) goto LAB_0c92460c;
              ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
            } while (ppppppppppppbVar27 != ppppppppppppbVar14);
            goto LAB_0c9245b8;
          }
          do {
            if ((ppppppppppppbVar33 != (byte ************)((uint)pbVar12 & (uint)ppppppppppppbVar14)
                ) || (ppppppppbVar13 = (byte ********)*ppppppppbVar13,
                     ppppppppbVar13 == (byte ********)0x0)) goto LAB_0c92460c;
            ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
          } while (ppppppppppppbVar27 != ppppppppppppbVar14);
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          ppppppppbVar36 = ppppppppbVar13 + 2;
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c92491c;
LAB_0c9245c4:
          if (((byte **********)ppppppppbVar36[1] == ppppppppppbVar31) &&
             (iVar4 = FUN_0c130b48(ppppppppbVar36[2],ppppppppppbVar39,ppppppppppbVar31), iVar4 == 0)
             ) {
LAB_0c92494a:
            param_3 = pppppppppppbStack_64;
            param_1 = pppppppppppbStack_60;
            if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c924958;
            goto LAB_0c924814;
          }
        }
LAB_0c9245de:
        pppppppppppbVar35 = pppppppppppbStack_5c;
        param_1 = pppppppppppbStack_60;
        param_3 = pppppppppppbStack_64;
      }
    }
  }
LAB_0c92460c:
  ppppppppppppbVar27 = &pppppppppppbStack_48;
  pppppppppppbStack_48 = (byte ***********)0x0;
  pppppppppppbStack_44 = (byte ***********)0x0;
  pppppppppppbStack_4c = (byte ***********)ppppppppppppbVar27;
  if (pppppppppppbVar35 != (byte ***********)0x0) {
    pppppppppppbVar32 = (byte ***********)param_1[1];
    pppppppppppbVar34 = (byte ***********)param_1[2];
    if (pppppppppppbVar32 < (byte ***********)0xb) {
      auStack_40[0] = (char)((int)pppppppppppbVar32 << 1);
      pppppppppppbVar15 = (byte ***********)(auStack_40 + 1);
LAB_0c924d0e:
      pppppppppppbVar28 = pppppppppppbStack_4c;
      func_0x0ca00680(pppppppppppbVar15,pppppppppppbVar34,(byte *)((int)pppppppppppbVar32 + 1));
      goto LAB_0c92462e;
    }
    if (pppppppppppbVar32 < (byte ***********)0xfffffff0) {
      pppppppppppbVar15 = (byte ***********)FUN_0c689664((uint)(pppppppppppbVar32 + 4) & 0xfffffff0)
      ;
      auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar32 + 4) & 0xfffffff0 | 1);
      pppppppppppbStack_3c = pppppppppppbVar32;
      pppppppppppbStack_38 = pppppppppppbVar15;
      goto LAB_0c924d0e;
    }
LAB_0c9251ba:
    uVar40 = 0xc9251bf;
    heapcheck();
    pppppppppppbVar15 = pppppppbRam2013d760;
    uStack_6c = uVar40;
    pppppppppppbStack_70 = param_1;
    pppppppppppbStack_74 = pppppppppppbVar35;
    pppppppppppbStack_78 = pppppppppppbVar34;
    pppppppppppbStack_7c = pppppppppppbVar32;
    puStack_80 = (undefined1 *)&pppppppppppbStack_68;
    ppppppppppppbStack_84 = ppppppppppppbVar29;
    pppppppppppbStack_88 = param_3;
    ppppppppppppbStack_8c = ppppppppppppbVar27;
    pppppppppppbVar35 = (byte ***********)0x0;
    puVar30 = auStack_168;
    ppppppppppbStack_11c = (byte **********)0xfa1;
    auStack_138 = (undefined1  [4])0x112;
    puStack_118 = &UNK_0c9e3099;
    uStack_e4 = 0xfa3;
    puStack_e0 = &UNK_0c9e30a9;
    uStack_120 = 2;
    puStack_dc = &UNK_0c9e2dcd;
    uStack_d8 = 0;
    uStack_104 = 2;
    puStack_c4 = &UNK_0c9e2ded;
    uStack_e8 = 2;
    puStack_c0 = &UNK_0c9e3265;
    uStack_bc = 0;
    uStack_cc = 2;
    uStack_b0 = 2;
    puStack_a8 = &UNK_0c9e30b9;
    uStack_94 = 2;
    puStack_a4 = &UNK_0c9e2df9;
    uStack_a0 = 0;
    pppppppppppbStack_134 = (byte ***********)&UNK_0c9e3131;
    uStack_ac = 0xfa6;
    ppppppppppbStack_130 = (byte **********)&UNK_0c9e2d89;
    uStack_12c = 0;
    uStack_100 = 0xfa2;
    puStack_114 = &UNK_0c9e2dad;
    uStack_110 = 0;
    uStack_f4 = 0;
    uStack_c8 = 0xfa4;
    puStack_fc = &UNK_0c9e30c9;
    puStack_f8 = &UNK_0c9e30dd;
    if (pppppppbRam2013d760 != (byte ***********)0x0) {
      do {
        pppppppbRam2013d75c[(int)pppppppppppbVar35] = (byte **********)0x0;
        pppppppppppbVar34 = pppppppbRam2013d764;
        pppppppppppbVar35 = (byte ***********)((int)pppppppppppbVar35 + 1);
      } while (pppppppppppbVar15 != pppppppppppbVar35);
      pppppppbRam2013d764 = (byte ***********)0x0;
      uRam2013d768 = 0;
      if (pppppppppppbVar34 != (byte ***********)0x0) {
        pppppppppppbVar35 = &ppppppppppbStack_11c;
        do {
          pppppppppppbVar28 = pppppppppppbVar34 + 2;
          pppppppppppbVar34[2] = pppppppppppbVar35[-7];
          pppppppppppbVar34[3] = pppppppppppbVar35[-6];
          pppppppppppbVar34[4] = pppppppppppbVar35[-5];
          pppppppppppbStack_154 = pppppppppppbVar35;
          FUN_0c15daf8(pppppppppppbVar34 + 5,pppppppppppbVar35 + -4);
          pppppppppppbVar15 = (byte ***********)*pppppppppppbVar28;
          *(undefined1 *)(pppppppppppbVar34 + 8) = *(undefined1 *)(pppppppppppbVar35 + -1);
          pppppppppppbVar32 = (byte ***********)*pppppppppppbVar34;
          pppppppppppbVar34[1] = (byte **********)pppppppppppbVar15;
          if (pppppppbRam2013d760 == (byte ***********)0x0) {
            fVar43 = (float)FPRoundInt((float)(uRam2013d768 + 1) / fRam2013d76c,0x20,1,0);
            pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppppppbVar28 < (byte ***********)0x2) {
              pppppppppppbVar15 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d75c != (byte ***********)0x0) {
                pppppppppppbVar28 = (byte ***********)0x2;
                pppppppppppbVar17 = pppppppbRam2013d75c;
                pppppppbRam2013d75c = pppppppppppbVar15;
                goto LAB_0c92665c;
              }
              pppppppppppbVar28 = (byte ***********)0x2;
              pppppppbRam2013d75c = pppppppppppbVar15;
              *pppppppppppbVar15 = (byte **********)0x0;
              pppppppbRam2013d760 = (byte ***********)0x2;
LAB_0c926678:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d75c + iVar4) = 0;
                pppppppppppbVar15 = pppppppbRam2013d764;
                iVar4 = iVar4 + 4;
              } while ((int)pppppppppppbVar28 * 4 - iVar4 != 0);
              if (pppppppbRam2013d764 != (byte ***********)0x0) {
                uVar26 = (int)pppppppppppbVar28 - 1;
                pppppppppppbVar17 = (byte ***********)pppppppbRam2013d764[1];
                if ((uVar26 & (uint)pppppppppppbVar28) != 0) {
                  if (pppppppppppbVar28 <= pppppppppppbVar17) {
                    pppppppppppbVar17 =
                         (byte ***********)
                         ((int)pppppppppppbVar17 -
                         (int)pppppppppppbVar28 *
                         ((uint)pppppppppppbVar17 / (uint)pppppppppppbVar28));
                  }
                  pppppppbRam2013d75c[(int)pppppppppppbVar17] =
                       (byte **********)&pppppppbRam2013d764;
                  pppppppppppbVar46 = (byte ***********)*pppppppppppbVar15;
joined_r0x0c9266b6:
                  if (pppppppppppbVar46 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar19 = (byte ***********)pppppppppppbVar46[1];
                      if (pppppppppppbVar28 <= pppppppppppbVar19) {
                        pppppppppppbVar19 =
                             (byte ***********)
                             ((int)pppppppppppbVar19 -
                             (int)pppppppppppbVar28 *
                             ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar28));
                      }
                      if (pppppppppppbVar19 != pppppppppppbVar17) {
                        if (pppppppbRam2013d75c[(int)pppppppppppbVar19] != (byte **********)0x0)
                        goto code_r0x0c9266c8;
                        pppppppbRam2013d75c[(int)pppppppppppbVar19] =
                             (byte **********)pppppppppppbVar15;
                      }
                      pppppppppppbVar21 = (byte ***********)*pppppppppppbVar46;
                      pppppppppppbVar17 = pppppppppppbVar19;
                      pppppppppppbVar15 = pppppppppppbVar46;
                      pppppppppppbVar46 = pppppppppppbVar21;
                      if (pppppppppppbVar21 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c926708;
                }
                goto LAB_0c926a04;
              }
            }
            else {
              if (pppppppppppbVar28 == (byte ***********)0x0) {
                pppppppppppbVar28 = (byte ***********)0x1;
              }
              pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar28 + -1);
              if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar28) != 0) goto LAB_0c9268e6;
LAB_0c926642:
              cVar42 = SBORROW4((int)pppppppppppbVar28,0x40000000);
              pppppppppppbVar17 = pppppppbRam2013d760;
              if ((byte ***********)0x3fffffff < pppppppppppbVar28) goto LAB_0c926e46;
              pppppppppppbVar15 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 << 2);
              bVar41 = pppppppbRam2013d75c != (byte ***********)0x0;
              pppppppppppbVar17 = pppppppbRam2013d75c;
              pppppppbRam2013d75c = pppppppppppbVar15;
              if (bVar41) {
LAB_0c92665c:
                FUN_0c688864(pppppppppppbVar17,(int)pppppppbRam2013d760 << 2);
              }
              pppppppbRam2013d760 = pppppppppppbVar28;
              *pppppppbRam2013d75c = (byte **********)0x0;
              if (pppppppppppbVar28 != (byte ***********)0x1) goto LAB_0c926678;
              if (pppppppbRam2013d764 == (byte ***********)0x0) goto LAB_0c926708;
              uVar26 = 0;
              pppppppppppbVar17 = (byte ***********)pppppppbRam2013d764[1];
LAB_0c926a04:
              pppppppppppbVar15 = pppppppbRam2013d764;
              pppppppbRam2013d75c[(uint)pppppppppppbVar17 & uVar26] =
                   (byte **********)&pppppppbRam2013d764;
              uVar22 = (uint)pppppppppppbVar17 & uVar26;
              pppppppppppbVar28 = (byte ***********)*pppppppppppbVar15;
              while (pppppppppppbVar17 = pppppppppppbVar28,
                    pppppppppppbVar17 != (byte ***********)0x0) {
                uVar24 = (uint)pppppppppppbVar17[1] & uVar26;
                if (uVar24 != uVar22) {
                  if (pppppppbRam2013d75c[uVar24] == (byte **********)0x0) {
                    pppppppbRam2013d75c[uVar24] = (byte **********)pppppppppppbVar15;
                  }
                  else {
                    *pppppppppppbVar15 = *pppppppppppbVar17;
                    *pppppppppppbVar17 = (byte **********)*pppppppbRam2013d75c[uVar24];
                    *pppppppbRam2013d75c[uVar24] = (byte *********)pppppppppppbVar17;
                    uVar24 = uVar22;
                    pppppppppppbVar17 = pppppppppppbVar15;
                  }
                }
                uVar22 = uVar24;
                pppppppppppbVar15 = pppppppppppbVar17;
                pppppppppppbVar28 = (byte ***********)*pppppppppppbVar17;
              }
            }
LAB_0c926708:
            uVar26 = (int)pppppppbRam2013d760 - 1;
            pppppppppppbVar15 = (byte ***********)pppppppppppbVar34[1];
            pppppppppppbVar17 = (byte ***********)((uint)pppppppbRam2013d760 & uVar26);
LAB_0c926718:
            pppppppppppbVar19 = pppppppbRam2013d760;
            pppppppppppbVar46 = pppppppbRam2013d75c;
            if (pppppppppppbVar17 == (byte ***********)0x0) goto LAB_0c926822;
            if (pppppppbRam2013d760 <= pppppppppppbVar15) {
              pppppppppppbVar15 =
                   (byte ***********)
                   ((int)pppppppppppbVar15 -
                   (int)pppppppbRam2013d760 * ((uint)pppppppppppbVar15 / (uint)pppppppbRam2013d760))
              ;
            }
            ppppppppppbVar31 = pppppppbRam2013d75c[(int)pppppppppppbVar15];
            if (ppppppppppbVar31 != (byte **********)0x0) goto LAB_0c926732;
LAB_0c926830:
            *pppppppppppbVar34 = (byte **********)pppppppbRam2013d764;
            pppppppbRam2013d764 = pppppppppppbVar34;
            pppppppbRam2013d75c[(int)pppppppppppbVar15] = (byte **********)&pppppppbRam2013d764;
            if (*pppppppppppbVar34 != (byte **********)0x0) {
              pppppppppppbVar15 = (byte ***********)(*pppppppppppbVar34)[1];
              if (pppppppppppbVar17 == (byte ***********)0x0) {
                pppppppppppbVar15 = (byte ***********)((uint)pppppppppppbVar15 & uVar26);
              }
              else if (pppppppppppbVar19 <= pppppppppppbVar15) {
                pppppppppppbVar15 =
                     (byte ***********)
                     ((int)pppppppppppbVar15 -
                     (int)pppppppppppbVar19 * ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar19));
              }
              pppppppbRam2013d75c[(int)pppppppppppbVar15] = (byte **********)pppppppppppbVar34;
            }
          }
          else {
            uVar26 = (int)pppppppbRam2013d760 - 1;
            pppppppppppbVar17 = (byte ***********)((uint)pppppppbRam2013d760 & uVar26);
            if (pppppppppppbVar17 == (byte ***********)0x0) {
              pppppppppppbStack_158 = (byte ***********)((uint)pppppppppppbVar15 & uVar26);
LAB_0c9252d8:
              ppppppppppbVar31 = pppppppbRam2013d75c[(int)pppppppppppbStack_158];
              if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c926884;
LAB_0c9252e6:
              pppppppppbVar7 = *ppppppppppbVar31;
              if (pppppppppbVar7 == (byte *********)0x0) goto LAB_0c926884;
              if (pppppppppppbVar17 == (byte ***********)0x0) {
                do {
                  while (pppppppppppbVar46 = pppppppppppbStack_158,
                        pppppppppppbVar15 != (byte ***********)pppppppppbVar7[1]) {
                    if ((pppppppppppbStack_158 !=
                         (byte ***********)(uVar26 & (uint)pppppppppbVar7[1])) ||
                       (pppppppppbVar7 = (byte *********)*pppppppppbVar7,
                       pppppppppbVar7 == (byte *********)0x0)) goto LAB_0c926752;
                  }
                  if ((byte **********)pppppppppbVar7[2] == *pppppppppppbVar28) goto LAB_0c92535a;
                  pppppppppbVar7 = (byte *********)*pppppppppbVar7;
                } while (pppppppppbVar7 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar19 = (byte ***********)pppppppppbVar7[1];
                  pppppppppppbVar46 = pppppppppppbVar17;
                  if (pppppppppppbVar15 == pppppppppppbVar19) {
                    if (*pppppppppppbVar28 == (byte **********)pppppppppbVar7[2]) goto LAB_0c92535a;
                  }
                  else {
                    if (pppppppbRam2013d760 <= pppppppppppbVar19) {
                      pppppppppppbVar19 =
                           (byte ***********)
                           ((int)pppppppppppbVar19 -
                           (int)pppppppbRam2013d760 *
                           ((uint)pppppppppppbVar19 / (uint)pppppppbRam2013d760));
                    }
                    if (pppppppppppbStack_158 != pppppppppppbVar19) break;
                  }
                  pppppppppbVar7 = (byte *********)*pppppppppbVar7;
                } while (pppppppppbVar7 != (byte *********)0x0);
              }
LAB_0c926752:
              pppppppppppbStack_158 = pppppppppppbVar46;
              fVar44 = (float)(uRam2013d768 + 1);
              fVar43 = (float)pppppppbRam2013d760 * fRam2013d76c;
              if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
              goto LAB_0c92677c;
              pppppppppppbVar17 = (byte ***********)((uint)pppppppbRam2013d760 & uVar26);
              goto LAB_0c926718;
            }
            pppppppppppbStack_158 = pppppppppppbVar15;
            if (pppppppppppbVar15 < pppppppbRam2013d760) goto LAB_0c9252d8;
            pppppppppppbStack_158 =
                 (byte ***********)
                 ((int)pppppppppppbVar15 -
                 (int)pppppppbRam2013d760 * ((uint)pppppppppppbVar15 / (uint)pppppppbRam2013d760));
            ppppppppppbVar31 = pppppppbRam2013d75c[(int)pppppppppppbStack_158];
            if (ppppppppppbVar31 != (byte **********)0x0) goto LAB_0c9252e6;
LAB_0c926884:
            fVar44 = (float)(uRam2013d768 + 1);
            if (-1 < (int)((uint)((float)pppppppbRam2013d760 * fRam2013d76c < fVar44) << 0x1f))
            goto LAB_0c926718;
LAB_0c92677c:
            pppppppppppbVar46 = (byte ***********)((int)pppppppbRam2013d760 * 2);
            if (pppppppbRam2013d760 < (byte ***********)0x3) {
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013d76c,0x20,1,0);
              pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
              if (pppppppppppbVar28 < (byte ***********)((int)pppppppppppbVar46 + 1)) {
                pppppppppppbVar28 = (byte ***********)((int)pppppppppppbVar46 + 1);
              }
              pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar28 + -1);
              if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar28) == 0) goto LAB_0c926642;
LAB_0c9268e6:
              pppppppppppbVar28 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar28);
LAB_0c9267b0:
              if (pppppppbRam2013d760 < pppppppppppbVar28) goto LAB_0c926642;
              if (pppppppppppbVar28 < pppppppbRam2013d760) goto LAB_0c9267b8;
              goto LAB_0c926708;
            }
            fVar43 = (float)FPRoundInt(fVar44 / fRam2013d76c,0x20,1,0);
            pppppppppppbVar15 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppppppbVar17 != (byte ***********)0x0) {
              pppppppppppbVar46 = (byte ***********)((int)pppppppppppbVar46 + 1);
            }
            pppppppppppbVar28 = pppppppppppbVar46;
            if (pppppppppppbVar46 < pppppppppppbVar15) {
              pppppppppppbVar28 = pppppppppppbVar15;
            }
            if (pppppppppppbVar28 != (byte ***********)0x1) {
              pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar28 + -1);
              if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar28) != 0) goto LAB_0c9268e6;
              goto LAB_0c9267b0;
            }
            pppppppppppbVar28 = (byte ***********)0x2;
LAB_0c9267b8:
            pppppppppppbVar17 = pppppppbRam2013d760;
            fVar43 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
            pppppppppppbVar46 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
            if (((byte ***********)0x2 < pppppppbRam2013d760) &&
               (pppppppppppbVar15 = (byte ***********)((int)pppppppbRam2013d760 + -1),
               ((uint)pppppppppppbVar15 & (uint)pppppppbRam2013d760) == 0)) {
              if ((byte ***********)0x1 < pppppppppppbVar46) {
                pppppppppppbVar15 = (byte ***********)(0x20 - LZCOUNT((int)pppppppppppbVar46 + -1));
                pppppppppppbVar46 = (byte ***********)(1 << ((uint)pppppppppppbVar15 & 0xff));
                if (pppppppppppbVar28 < pppppppppppbVar46) goto LAB_0c92692e;
                goto LAB_0c926934;
              }
              pppppppppppbVar15 = pppppppppppbVar46;
              if (pppppppppppbVar46 <= pppppppppppbVar28) goto LAB_0c9267ee;
              pppppppppppbVar28 = (byte ***********)0x1;
LAB_0c92693c:
              pppppppppppbVar17 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 * 4);
              pppppppppppbVar15 = pppppppbRam2013d75c;
              bVar41 = pppppppbRam2013d75c != (byte ***********)0x0;
              pppppppbRam2013d75c = pppppppppppbVar17;
              if (bVar41) {
                FUN_0c688864(pppppppppppbVar15,(int)pppppppbRam2013d760 << 2);
              }
              uVar26 = 0;
              pppppppbRam2013d760 = pppppppppppbVar28;
              *pppppppbRam2013d75c = (byte **********)0x0;
              if (pppppppppppbVar28 == (byte ***********)0x1) {
                if (pppppppbRam2013d764 != (byte ***********)0x0) {
                  pppppppppppbVar15 = (byte ***********)pppppppbRam2013d764[1];
LAB_0c926d6e:
                  pppppppppppbVar28 = pppppppbRam2013d764;
                  pppppppbRam2013d75c[(uint)pppppppppppbVar15 & uVar26] =
                       (byte **********)&pppppppbRam2013d764;
                  uVar22 = (uint)pppppppppppbVar15 & uVar26;
                  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar28;
                  while (pppppppppppbVar17 = pppppppppppbVar15,
                        pppppppppppbVar17 != (byte ***********)0x0) {
                    uVar24 = (uint)pppppppppppbVar17[1] & uVar26;
                    if (uVar24 != uVar22) {
                      if (pppppppbRam2013d75c[uVar24] == (byte **********)0x0) {
                        pppppppbRam2013d75c[uVar24] = (byte **********)pppppppppppbVar28;
                      }
                      else {
                        *pppppppppppbVar28 = *pppppppppppbVar17;
                        *pppppppppppbVar17 = (byte **********)*pppppppbRam2013d75c[uVar24];
                        *pppppppbRam2013d75c[uVar24] = (byte *********)pppppppppppbVar17;
                        uVar24 = uVar22;
                        pppppppppppbVar17 = pppppppppppbVar28;
                      }
                    }
                    uVar22 = uVar24;
                    pppppppppppbVar28 = pppppppppppbVar17;
                    pppppppppppbVar15 = (byte ***********)*pppppppppppbVar17;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d75c + iVar4) = 0;
                  pppppppppppbVar17 = pppppppbRam2013d764;
                  iVar4 = iVar4 + 4;
                } while ((int)pppppppppppbVar28 * 4 != iVar4);
                if (pppppppbRam2013d764 != (byte ***********)0x0) {
                  uVar26 = (int)pppppppppppbVar28 - 1;
                  pppppppppppbVar15 = (byte ***********)pppppppbRam2013d764[1];
                  if ((uVar26 & (uint)pppppppppppbVar28) == 0) goto LAB_0c926d6e;
                  if (pppppppppppbVar28 <= pppppppppppbVar15) {
                    pppppppppppbVar15 =
                         (byte ***********)
                         ((int)pppppppppppbVar15 -
                         (int)pppppppppppbVar28 *
                         ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar28));
                  }
                  pppppppbRam2013d75c[(int)pppppppppppbVar15] =
                       (byte **********)&pppppppbRam2013d764;
LAB_0c9269aa:
                  pppppppppppbVar19 = pppppppppppbVar17;
                  pppppppppppbVar46 = pppppppppppbVar15;
                  pppppppppppbVar17 = (byte ***********)*pppppppppppbVar19;
                  if (pppppppppppbVar17 != (byte ***********)0x0) {
                    while( true ) {
                      pppppppppppbVar15 = (byte ***********)pppppppppppbVar17[1];
                      if (pppppppppppbVar28 <= pppppppppppbVar15) {
                        pppppppppppbVar15 =
                             (byte ***********)
                             ((int)pppppppppppbVar15 -
                             (int)pppppppppppbVar28 *
                             ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar28));
                      }
                      if (pppppppppppbVar15 == pppppppppppbVar46) goto LAB_0c9269aa;
                      if (pppppppbRam2013d75c[(int)pppppppppppbVar15] == (byte **********)0x0)
                      break;
                      *pppppppppppbVar19 = *pppppppppppbVar17;
                      *pppppppppppbVar17 =
                           (byte **********)*pppppppbRam2013d75c[(int)pppppppppppbVar15];
                      *pppppppbRam2013d75c[(int)pppppppppppbVar15] =
                           (byte *********)pppppppppppbVar17;
                      pppppppppppbVar17 = (byte ***********)*pppppppppppbVar19;
                      if (pppppppppppbVar17 == (byte ***********)0x0) goto LAB_0c926708;
                    }
                    pppppppbRam2013d75c[(int)pppppppppppbVar15] = (byte **********)pppppppppppbVar19
                    ;
                    goto LAB_0c9269aa;
                  }
                }
              }
              goto LAB_0c926708;
            }
            pppppppppppbVar46 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar46);
            if (pppppppppppbVar28 < pppppppppppbVar46) {
LAB_0c92692e:
              pppppppppppbVar28 = pppppppppppbVar46;
              if (pppppppppppbVar17 <= pppppppppppbVar46) goto LAB_0c926708;
LAB_0c926934:
              cVar42 = SBORROW4((int)pppppppppppbVar28,0x40000000);
              if (pppppppppppbVar28 < (byte ***********)0x40000000) goto LAB_0c92693c;
              goto LAB_0c926e46;
            }
LAB_0c9267ee:
            pppppppppppbVar46 = pppppppbRam2013d75c;
            if (pppppppppppbVar28 != (byte ***********)0x0) goto LAB_0c926934;
            if (pppppppbRam2013d75c == (byte ***********)0x0) {
              pppppppppppbVar46 = (byte ***********)0x0;
              pppppppbRam2013d75c = pppppppppppbVar28;
            }
            else {
              pppppppbRam2013d75c = pppppppppppbVar28;
              FUN_0c688864(pppppppppppbVar46,(int)pppppppbRam2013d760 << 2);
              pppppppppppbVar46 = pppppppbRam2013d75c;
            }
            uVar26 = 0xffffffff;
            pppppppppppbVar15 = (byte ***********)pppppppppppbVar34[1];
            pppppppppppbVar19 = (byte ***********)0x0;
            pppppppbRam2013d760 = pppppppppppbVar28;
LAB_0c926822:
            pppppppppppbVar15 = (byte ***********)((uint)pppppppppppbVar15 & uVar26);
            ppppppppppbVar31 = pppppppppppbVar46[(int)pppppppppppbVar15];
            pppppppppppbVar17 = (byte ***********)0x0;
            if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c926830;
LAB_0c926732:
            *pppppppppppbVar34 = (byte **********)*ppppppppppbVar31;
            *ppppppppppbVar31 = (byte *********)pppppppppppbVar34;
          }
          uRam2013d768 = uRam2013d768 + 1;
          pppppppppppbVar46 = pppppppppppbStack_158;
LAB_0c92535a:
          pppppppppppbStack_158 = pppppppppppbVar46;
          if (pppppppppppbVar32 == (byte ***********)0x0) goto LAB_0c9253a6;
          pppppppppppbVar35 = pppppppppppbVar35 + 7;
          pppppppppppbVar34 = pppppppppppbVar32;
        } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar35);
        bVar11 = *(byte *)(pppppppppppbVar32 + 5);
        pppppppppppbVar35 = (byte ***********)*pppppppppppbVar32;
        while( true ) {
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c688864(pppppppppppbVar32[7],(uint)pppppppppppbVar32[5] & 0xfffffffe);
            FUN_0c688864(pppppppppppbVar32,0x24);
          }
          else {
            FUN_0c688864(pppppppppppbVar32,0x24);
          }
          if (pppppppppppbVar35 == (byte ***********)0x0) break;
          bVar11 = *(byte *)(pppppppppppbVar35 + 5);
          pppppppppppbVar32 = pppppppppppbVar35;
          pppppppppppbVar35 = (byte ***********)*pppppppppppbVar35;
        }
LAB_0c9253a6:
        if (pppppppppppbStack_154 != &ppppppppppbStack_90) goto LAB_0c925730;
LAB_0c9253b2:
        if ((int)(uStack_a0 << 0x1f) < 0) {
          FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
        }
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
        }
        if ((int)(uStack_d8 << 0x1f) < 0) {
          FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
        }
        if ((int)(uStack_f4 << 0x1f) < 0) {
          FUN_0c688864(uStack_ec,uStack_f4 & 0xfffffffe);
        }
        if ((int)(uStack_110 << 0x1f) < 0) {
          FUN_0c688864(uStack_108,uStack_110 & 0xfffffffe);
        }
        if ((int)(uStack_12c << 0x1f) < 0) {
          FUN_0c688864(uStack_124,uStack_12c & 0xfffffffe);
        }
        bVar11 = bRam2cb40908;
        pppppppppppbVar35 = pppppppbRam2013d74c;
        pppppppppppbVar34 = (byte ***********)0x0;
        ppppppppppbStack_13c = (byte **********)CONCAT31(ppppppppppbStack_13c._1_3_,2);
        bStack_147 = bRam2cb40908;
        uStack_146 = 0;
        auStack_14c._1_3_ = (undefined3)uRam2cb40904;
        auStack_14c[0] = 10;
        cStack_148 = (char)((uint)uRam2cb40904 >> 0x18);
        ppppppppppbStack_140 = (byte **********)&UNK_0c9e3171;
        if (pppppppbRam2013d74c == (byte ***********)0x0) {
LAB_0c92586e:
          pppppppppppbVar35 = pppppppbRam2013d74c;
          uVar26 = 5;
          pppppppppppbVar34 = (byte ***********)(auStack_14c + 1);
          do {
            pppppppppppbVar32 = pppppppppppbVar34 + 1;
            uVar26 = uVar26 * 0x5bd1e995 ^
                     ((int)*pppppppppppbVar34 * 0x5bd1e995 ^
                     (uint)((int)*pppppppppppbVar34 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
            pppppppppppbVar34 = pppppppppppbVar32;
          } while (pppppppppppbVar32 != (byte ***********)&bStack_147);
          uVar26 = (bVar11 ^ uVar26) * 0x5bd1e995;
          uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
          pppppppppppbVar17 = (byte ***********)(uVar26 ^ uVar26 >> 0xf);
          pppppppppppbVar34 = pppppppppppbStack_15c;
          if (pppppppbRam2013d74c == (byte ***********)0x0) {
            pppppppppppbStack_154 = pppppppbRam2013d74c;
          }
          else {
            uVar26 = (int)pppppppbRam2013d74c - 1;
            pppppppppppbStack_158 = (byte ***********)((uint)pppppppbRam2013d74c & uVar26);
            if (pppppppppppbStack_158 == (byte ***********)0x0) {
              pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar17 & uVar26);
            }
            else {
              pppppppppppbVar32 = pppppppppppbVar17;
              if (pppppppbRam2013d74c <= pppppppppppbVar17) {
                pppppppppppbVar32 =
                     (byte ***********)
                     ((int)pppppppppppbVar17 -
                     (int)pppppppbRam2013d74c *
                     ((uint)pppppppppppbVar17 / (uint)pppppppbRam2013d74c));
              }
            }
            pppppppppppbStack_154 = (byte ***********)((int)pppppppppppbVar32 << 2);
            if (pppppppbRam2013d748[(int)pppppppppppbVar32] != (byte **********)0x0) {
              pppppppppppbStack_15c = (byte ***********)(auStack_14c + 1);
              for (pppppppppbVar7 = *pppppppbRam2013d748[(int)pppppppppppbVar32];
                  pppppppppbVar7 != (byte *********)0x0;
                  pppppppppbVar7 = (byte *********)*pppppppppbVar7) {
                pppppppppppbVar15 = (byte ***********)pppppppppbVar7[1];
                if (pppppppppppbVar17 == pppppppppppbVar15) {
LAB_0c925942:
                  uVar22 = (uint)*(byte *)(pppppppppbVar7 + 2);
                  pppppppppbVar38 = pppppppppbVar7 + 2;
                  if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c92594e;
LAB_0c925a72:
                  if (uVar22 >> 1 == 5) {
                    pcVar8 = (char *)((int)pppppppppppbStack_15c + -1);
                    pppppppppbVar23 = pppppppppbVar38;
                    while( true ) {
                      pppppppppbVar23 = (byte *********)((int)pppppppppbVar23 + 1);
                      pcVar8 = pcVar8 + 1;
                      if (*(char *)pppppppppbVar23 != *pcVar8) break;
                      if ((int)pppppppppbVar38 + ((uVar22 >> 1) - (int)pppppppppbVar23) == 0)
                      goto LAB_0c9259ec;
                    }
                  }
                }
                else {
                  pppppppppppbVar34 = pppppppppppbStack_15c;
                  if (pppppppppppbStack_158 != (byte ***********)0x0) {
                    do {
                      if (pppppppppppbVar35 <= pppppppppppbVar15) {
                        pppppppppppbVar15 =
                             (byte ***********)
                             ((int)pppppppppppbVar15 -
                             (int)pppppppppppbVar35 *
                             ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar35));
                      }
                      if ((pppppppppppbVar32 != pppppppppppbVar15) ||
                         (pppppppppbVar7 = (byte *********)*pppppppppbVar7,
                         pppppppppbVar7 == (byte *********)0x0)) goto LAB_0c92596c;
                      pppppppppppbVar15 = (byte ***********)pppppppppbVar7[1];
                    } while (pppppppppppbVar17 != pppppppppppbVar15);
                    goto LAB_0c925942;
                  }
                  do {
                    if ((pppppppppppbVar32 != (byte ***********)(uVar26 & (uint)pppppppppppbVar15))
                       || (pppppppppbVar7 = (byte *********)*pppppppppbVar7,
                          pppppppppbVar7 == (byte *********)0x0)) goto LAB_0c92596c;
                    pppppppppppbVar15 = (byte ***********)pppppppppbVar7[1];
                  } while (pppppppppppbVar17 != pppppppppppbVar15);
                  uVar22 = (uint)*(byte *)(pppppppppbVar7 + 2);
                  pppppppppbVar38 = pppppppppbVar7 + 2;
                  if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c925a72;
LAB_0c92594e:
                  if ((pppppppppbVar38[1] == (byte ********)0x5) &&
                     (iVar4 = FUN_0c130b48(pppppppppbVar38[2],pppppppppppbStack_15c,5), iVar4 == 0))
                  goto LAB_0c9259ec;
                }
                pppppppppppbVar34 = pppppppppppbStack_15c;
              }
            }
          }
LAB_0c92596c:
          pppppppppppbStack_15c = pppppppppppbVar34;
          pppppppppppbVar32 = (byte ***********)FUN_0c689664(0x1c);
          ppppppppppbVar31 = ppppppppppbStack_144;
          if (pppppppppppbVar32 + 2 != (byte ***********)0x0) {
            pppppppppppbVar15 = (byte ***********)((int)auStack_14c << 0x1f);
            if ((int)pppppppppppbVar15 < 0) {
              ppppppppppbVar39 =
                   (byte **********)
                   CONCAT13(uStack_145,CONCAT12(uStack_146,CONCAT11(bStack_147,cStack_148)));
              if (ppppppppppbVar39 < (byte **********)0xb) {
                *(char *)(pppppppppppbVar32 + 2) = cStack_148 << 1;
                ppppppppppbVar9 = (byte **********)((int)pppppppppppbVar32 + 9);
              }
              else {
                cVar42 = SCARRY4((int)ppppppppppbVar39,0x11);
                if ((byte **********)0xffffffef < ppppppppppbVar39) goto LAB_0c926e46;
                pppppppppppbStack_158 =
                     (byte ***********)((uint)(ppppppppppbVar39 + 4) & 0xfffffff0);
                ppppppppppbVar9 = (byte **********)FUN_0c689664(pppppppppppbStack_158);
                pppppppppppbVar32[4] = ppppppppppbVar9;
                pppppppppppbVar32[2] = (byte **********)((uint)pppppppppppbStack_158 | 1);
                pppppppppppbVar32[3] = ppppppppppbVar39;
              }
              func_0x0ca00680(ppppppppppbVar9,ppppppppppbVar31,(int)ppppppppppbVar39 + 1);
            }
            else {
              pppppppppppbVar32[2] = (byte **********)auStack_14c;
              pppppppppppbVar32[3] =
                   (byte **********)
                   CONCAT13(uStack_145,CONCAT12(uStack_146,CONCAT11(bStack_147,cStack_148)));
              pppppppppppbVar32[4] = ppppppppppbStack_144;
            }
            pppppppppppbVar32[5] = ppppppppppbStack_140;
            pppppppppppbVar32[6] = ppppppppppbStack_13c;
          }
          fVar43 = fRam2013d758;
          fVar45 = (float)(uRam2013d754 + 1);
          fVar44 = (float)pppppppppppbVar35 * fRam2013d758;
          pppppppppppbVar32[1] = (byte **********)pppppppppppbVar17;
          *pppppppppppbVar32 = (byte **********)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            pppppppppppbVar34 = pppppppbRam2013d748;
            if (pppppppppppbVar35 == (byte ***********)0x0) {
              pppppppppppbVar34 = (byte ***********)0x1;
              goto LAB_0c925aec;
            }
LAB_0c9259d8:
            ppppppppppbVar31 =
                 *(byte ***********)((int)pppppppppppbVar34 + (int)pppppppppppbStack_154);
            if (ppppppppppbVar31 != (byte **********)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
            *pppppppppppbVar32 = (byte **********)pppppppbRam2013d750;
            pppppppbRam2013d750 = pppppppppppbVar32;
            *(byte *********)((int)pppppppppppbVar34 + (int)pppppppppppbStack_154) =
                 &pppppppbRam2013d750;
            if (*pppppppppppbVar32 != (byte **********)0x0) {
              pppppppppppbVar34 = (byte ***********)(*pppppppppppbVar32)[1];
              if (((uint)pppppppppppbVar35 & (int)pppppppppppbVar35 - 1U) == 0) {
                pppppppppppbVar34 =
                     (byte ***********)((uint)pppppppppppbVar34 & (int)pppppppppppbVar35 - 1U);
              }
              else if (pppppppppppbVar35 <= pppppppppppbVar34) {
                pppppppppppbVar34 =
                     (byte ***********)
                     ((int)pppppppppppbVar34 -
                     (int)pppppppppppbVar35 * ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar35));
              }
              pppppppbRam2013d748[(int)pppppppppppbVar34] = (byte **********)pppppppppppbVar32;
            }
          }
          else {
            pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar35 * 2);
            if (pppppppppppbVar35 < (byte ***********)0x3) {
              pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
            }
            else if (((int)pppppppppppbVar35 - 1U & (uint)pppppppppppbVar35) != 0) {
              pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
            }
LAB_0c925aec:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            pppppppppppbVar28 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
            if (pppppppppppbVar28 < pppppppppppbVar34) {
              pppppppppppbVar28 = pppppppppppbVar34;
            }
            if (pppppppppppbVar28 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d74c) {
                pppppppppppbVar28 = (byte ***********)0x2;
                pppppppppppbVar15 = (byte ***********)0x1;
                goto LAB_0c925e14;
              }
              pppppppppppbVar35 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d748 != (byte ***********)0x0) {
                pppppppppppbVar28 = (byte ***********)0x2;
                pppppppppppbVar34 = pppppppbRam2013d748;
                pppppppbRam2013d748 = pppppppppppbVar35;
LAB_0c925b36:
                FUN_0c688864(pppppppppppbVar34,(int)pppppppbRam2013d74c << 2);
                goto LAB_0c925b40;
              }
              pppppppppppbVar28 = (byte ***********)0x2;
              pppppppbRam2013d748 = pppppppppppbVar35;
              *pppppppppppbVar35 = (byte **********)0x0;
              pppppppbRam2013d74c = (byte ***********)0x2;
LAB_0c925b50:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d748 + iVar4) = 0;
                pppppppppppbVar35 = pppppppbRam2013d750;
                iVar4 = iVar4 + 4;
              } while ((int)pppppppppppbVar28 * 4 != iVar4);
              if (pppppppbRam2013d750 != (byte ***********)0x0) {
                uVar26 = (int)pppppppppppbVar28 - 1;
                pppppppppppbVar34 = (byte ***********)pppppppbRam2013d750[1];
                if ((uVar26 & (uint)pppppppppppbVar28) != 0) {
                  if (pppppppppppbVar28 <= pppppppppppbVar34) {
                    pppppppppppbVar34 =
                         (byte ***********)
                         ((int)pppppppppppbVar34 -
                         (int)pppppppppppbVar28 *
                         ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar28));
                  }
                  pppppppbRam2013d748[(int)pppppppppppbVar34] =
                       (byte **********)&pppppppbRam2013d750;
                  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar35;
joined_r0x0c925b90:
                  if (pppppppppppbVar15 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar46 = pppppppppppbVar15;
                      pppppppppppbVar19 = (byte ***********)pppppppppppbVar46[1];
                      if (pppppppppppbVar28 <= pppppppppppbVar19) {
                        pppppppppppbVar19 =
                             (byte ***********)
                             ((int)pppppppppppbVar19 -
                             (int)pppppppppppbVar28 *
                             ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar28));
                      }
                      if (pppppppppppbVar19 != pppppppppppbVar34) {
                        if (pppppppbRam2013d748[(int)pppppppppppbVar19] != (byte **********)0x0)
                        goto code_r0x0c925ba0;
                        pppppppbRam2013d748[(int)pppppppppppbVar19] =
                             (byte **********)pppppppppppbVar35;
                      }
                      pppppppppppbVar15 = (byte ***********)*pppppppppppbVar46;
                      pppppppppppbVar35 = pppppppppppbVar46;
                      pppppppppppbVar34 = pppppppppppbVar19;
                      if ((byte ***********)*pppppppppppbVar46 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c925bdc;
                }
LAB_0c9262ac:
                pppppppppppbVar35 = pppppppbRam2013d750;
                pppppppbRam2013d748[(uint)pppppppppppbVar34 & uVar26] =
                     (byte **********)&pppppppbRam2013d750;
                uVar22 = (uint)pppppppppppbVar34 & uVar26;
                pppppppppppbVar34 = (byte ***********)*pppppppppppbVar35;
                while (pppppppppppbVar15 = pppppppppppbVar34,
                      pppppppppppbVar15 != (byte ***********)0x0) {
                  while (uVar24 = (uint)pppppppppppbVar15[1] & uVar26, uVar24 != uVar22) {
                    if (pppppppbRam2013d748[uVar24] == (byte **********)0x0) {
                      pppppppbRam2013d748[uVar24] = (byte **********)pppppppppppbVar35;
                      break;
                    }
                    *pppppppppppbVar35 = *pppppppppppbVar15;
                    *pppppppppppbVar15 = (byte **********)*pppppppbRam2013d748[uVar24];
                    *pppppppbRam2013d748[uVar24] = (byte *********)pppppppppppbVar15;
                    pppppppppppbVar15 = (byte ***********)*pppppppppppbVar35;
                    if (pppppppppppbVar15 == (byte ***********)0x0) goto LAB_0c925bdc;
                  }
                  uVar22 = uVar24;
                  pppppppppppbVar35 = pppppppppppbVar15;
                  pppppppppppbVar34 = (byte ***********)*pppppppppppbVar15;
                }
              }
            }
            else {
              pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar28 + -1);
              if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar28) != 0) {
                pppppppppppbVar28 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar28);
              }
              if (pppppppbRam2013d74c < pppppppppppbVar28) {
                cVar42 = SBORROW4((int)pppppppppppbVar28,0x40000000);
                if ((byte ***********)0x3fffffff < pppppppppppbVar28) goto LAB_0c926e46;
                pppppppppppbVar35 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 << 2);
                bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
                pppppppppppbVar34 = pppppppbRam2013d748;
                pppppppbRam2013d748 = pppppppppppbVar35;
                if (bVar41) goto LAB_0c925b36;
LAB_0c925b40:
                uVar26 = 0;
                pppppppbRam2013d74c = pppppppppppbVar28;
                *pppppppbRam2013d748 = (byte **********)0x0;
                if (pppppppppppbVar28 != (byte ***********)0x1) goto LAB_0c925b50;
                if (pppppppbRam2013d750 != (byte ***********)0x0) {
                  pppppppppppbVar34 = (byte ***********)pppppppbRam2013d750[1];
                  goto LAB_0c9262ac;
                }
              }
              else {
LAB_0c925e14:
                pppppppppppbVar35 = pppppppbRam2013d74c;
                if (pppppppppppbVar28 < pppppppbRam2013d74c) {
                  fVar43 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
                  pppppppppppbVar34 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
                  if ((pppppppbRam2013d74c < (byte ***********)0x3) ||
                     (pppppppppppbVar15 = (byte ***********)((int)pppppppbRam2013d74c + -1),
                     ((uint)pppppppppppbVar15 & (uint)pppppppbRam2013d74c) != 0)) {
                    pppppppppppbVar34 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar28 < pppppppppppbVar34) {
LAB_0c925f26:
                      pppppppppppbVar28 = pppppppppppbVar34;
                      if (pppppppppppbVar35 <= pppppppppppbVar34) goto LAB_0c925bdc;
                    }
                    else {
LAB_0c92644a:
                      pppppppppppbVar35 = pppppppbRam2013d748;
                      if (pppppppppppbVar28 == (byte ***********)0x0) {
                        bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
                        pppppppppppbVar34 = pppppppbRam2013d748;
                        pppppppbRam2013d748 = pppppppppppbVar28;
                        if (bVar41) {
                          FUN_0c688864(pppppppppppbVar35,(int)pppppppbRam2013d74c << 2);
                          pppppppppppbVar34 = pppppppbRam2013d748;
                        }
                        pppppppppppbStack_154 = (byte ***********)((int)pppppppppppbVar17 << 2);
                        pppppppppppbVar35 = (byte ***********)0x0;
                        pppppppbRam2013d74c = pppppppppppbVar28;
                        goto LAB_0c9259d8;
                      }
                    }
LAB_0c925e64:
                    cVar42 = SBORROW4((int)pppppppppppbVar28,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar28) goto LAB_0c926e46;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar34) {
                      pppppppppppbVar15 =
                           (byte ***********)(0x20 - LZCOUNT((int)pppppppppppbVar34 + -1));
                      pppppppppppbVar34 = (byte ***********)(1 << ((uint)pppppppppppbVar15 & 0xff));
                      if (pppppppppppbVar28 < pppppppppppbVar34) goto LAB_0c925f26;
                      goto LAB_0c925e64;
                    }
                    if (pppppppppppbVar34 <= pppppppppppbVar28) goto LAB_0c92644a;
                    pppppppppppbVar28 = (byte ***********)0x1;
                  }
                  pppppppppppbVar34 = (byte ***********)FUN_0c689664((int)pppppppppppbVar28 * 4);
                  pppppppppppbVar35 = pppppppbRam2013d748;
                  bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
                  pppppppbRam2013d748 = pppppppppppbVar34;
                  if (bVar41) {
                    FUN_0c688864(pppppppppppbVar35,(int)pppppppbRam2013d74c << 2);
                  }
                  uVar26 = 0;
                  pppppppbRam2013d74c = pppppppppppbVar28;
                  *pppppppbRam2013d748 = (byte **********)0x0;
                  if (pppppppppppbVar28 == (byte ***********)0x1) {
                    if (pppppppbRam2013d750 != (byte ***********)0x0) {
                      pppppppppppbVar35 = (byte ***********)pppppppbRam2013d750[1];
LAB_0c926c44:
                      pppppppppppbVar34 = pppppppbRam2013d750;
                      pppppppbRam2013d748[(uint)pppppppppppbVar35 & uVar26] =
                           (byte **********)&pppppppbRam2013d750;
                      uVar22 = (uint)pppppppppppbVar35 & uVar26;
                      pppppppppppbVar35 = (byte ***********)*pppppppppppbVar34;
                      while (pppppppppppbVar15 = pppppppppppbVar35,
                            pppppppppppbVar15 != (byte ***********)0x0) {
                        uVar24 = (uint)pppppppppppbVar15[1] & uVar26;
                        if (uVar24 != uVar22) {
                          if (pppppppbRam2013d748[uVar24] == (byte **********)0x0) {
                            pppppppbRam2013d748[uVar24] = (byte **********)pppppppppppbVar34;
                          }
                          else {
                            *pppppppppppbVar34 = *pppppppppppbVar15;
                            *pppppppppppbVar15 = (byte **********)*pppppppbRam2013d748[uVar24];
                            *pppppppbRam2013d748[uVar24] = (byte *********)pppppppppppbVar15;
                            pppppppppppbVar15 = pppppppppppbVar34;
                            uVar24 = uVar22;
                          }
                        }
                        uVar22 = uVar24;
                        pppppppppppbVar34 = pppppppppppbVar15;
                        pppppppppppbVar35 = (byte ***********)*pppppppppppbVar15;
                      }
                    }
                  }
                  else {
                    iVar4 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d748 + iVar4) = 0;
                      pppppppppppbVar34 = pppppppbRam2013d750;
                      iVar4 = iVar4 + 4;
                    } while ((int)pppppppppppbVar28 * 4 != iVar4);
                    if (pppppppbRam2013d750 != (byte ***********)0x0) {
                      uVar26 = (int)pppppppppppbVar28 - 1;
                      pppppppppppbVar35 = (byte ***********)pppppppbRam2013d750[1];
                      if ((uVar26 & (uint)pppppppppppbVar28) == 0) goto LAB_0c926c44;
                      if (pppppppppppbVar28 <= pppppppppppbVar35) {
                        pppppppppppbVar35 =
                             (byte ***********)
                             ((int)pppppppppppbVar35 -
                             (int)pppppppppppbVar28 *
                             ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar28));
                      }
                      pppppppbRam2013d748[(int)pppppppppppbVar35] =
                           (byte **********)&pppppppbRam2013d750;
                      pppppppppppbVar15 = (byte ***********)*pppppppppppbVar34;
                      while (pppppppppppbVar46 = pppppppppppbVar15,
                            pppppppppppbVar46 != (byte ***********)0x0) {
                        pppppppppppbVar19 = (byte ***********)pppppppppppbVar46[1];
                        if (pppppppppppbVar28 <= pppppppppppbVar19) {
                          pppppppppppbVar19 =
                               (byte ***********)
                               ((int)pppppppppppbVar19 -
                               (int)pppppppppppbVar28 *
                               ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar28));
                        }
                        if (pppppppppppbVar19 != pppppppppppbVar35) {
                          if (pppppppbRam2013d748[(int)pppppppppppbVar19] == (byte **********)0x0) {
                            pppppppbRam2013d748[(int)pppppppppppbVar19] =
                                 (byte **********)pppppppppppbVar34;
                          }
                          else {
                            *pppppppppppbVar34 = *pppppppppppbVar46;
                            *pppppppppppbVar46 =
                                 (byte **********)*pppppppbRam2013d748[(int)pppppppppppbVar19];
                            *pppppppbRam2013d748[(int)pppppppppppbVar19] =
                                 (byte *********)pppppppppppbVar46;
                            pppppppppppbVar46 = pppppppppppbVar34;
                            pppppppppppbVar19 = pppppppppppbVar35;
                          }
                        }
                        pppppppppppbVar35 = pppppppppppbVar19;
                        pppppppppppbVar34 = pppppppppppbVar46;
                        pppppppppppbVar15 = (byte ***********)*pppppppppppbVar46;
                      }
                    }
                  }
                }
              }
            }
LAB_0c925bdc:
            pppppppppppbVar35 = pppppppbRam2013d74c;
            pppppppppppbVar34 = pppppppbRam2013d748;
            if (((int)pppppppbRam2013d74c - 1U & (uint)pppppppbRam2013d74c) == 0) {
              pppppppppppbVar17 =
                   (byte ***********)((uint)pppppppppppbVar17 & (int)pppppppbRam2013d74c - 1U);
LAB_0c925dec:
              pppppppppppbStack_154 = (byte ***********)((int)pppppppppppbVar17 << 2);
              goto LAB_0c9259d8;
            }
            if (pppppppppppbVar17 < pppppppbRam2013d74c) goto LAB_0c925dec;
            iVar4 = (int)pppppppppppbVar17 -
                    (int)pppppppbRam2013d74c * ((uint)pppppppppppbVar17 / (uint)pppppppbRam2013d74c)
            ;
            pppppppppppbStack_154 = (byte ***********)(iVar4 * 4);
            ppppppppppbVar31 = pppppppbRam2013d748[iVar4];
            if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
            *pppppppppppbVar32 = (byte **********)*ppppppppppbVar31;
            *ppppppppppbVar31 = (byte *********)pppppppppppbVar32;
          }
          uRam2013d754 = uRam2013d754 + 1;
LAB_0c9259ec:
          if ((int)auStack_14c << 0x1f < 0) {
            FUN_0c688864(ppppppppppbStack_144,(uint)auStack_14c & 0xfffffffe);
          }
          pppppppppppbVar17 = _FUN_0c925ad0;
          pppppppppppbVar15 = (byte ***********)(uint)*(byte *)_FUN_0c925ad0;
          if ((int)pppppppppppbVar15 << 0x1f < 0) {
            pppppppppppbVar32 = (byte ***********)_FUN_0c925ad0[1];
            ppppppppppbVar31 = _FUN_0c925ad0[2];
            if (pppppppppppbVar32 < (byte ***********)0xb) {
              auStack_138[0] = (char)((int)pppppppppppbVar32 << 1);
              ppppppppppbVar39 = (byte **********)(auStack_138 + 1);
            }
            else {
              cVar42 = SCARRY4((int)pppppppppppbVar32,0x11);
              if ((byte ***********)0xffffffef < pppppppppppbVar32) goto LAB_0c926e46;
              ppppppppppbVar39 =
                   (byte **********)FUN_0c689664((uint)(pppppppppppbVar32 + 4) & 0xfffffff0);
              auStack_138 = (undefined1  [4])((uint)(pppppppppppbVar32 + 4) & 0xfffffff0 | 1);
              pppppppppppbStack_134 = pppppppppppbVar32;
              ppppppppppbStack_130 = ppppppppppbVar39;
            }
            func_0x0ca00680(ppppppppppbVar39,ppppppppppbVar31,(int)pppppppppppbVar32 + 1);
          }
          else {
            auStack_138 = (undefined1  [4])*_FUN_0c925ad0;
            pppppppppppbStack_134 = (byte ***********)_FUN_0c925ad0[1];
            ppppppppppbStack_130 = _FUN_0c925ad0[2];
          }
          pppppppppppbVar32 = (byte ***********)auStack_138;
          uVar40 = FUN_0c8cb898();
          FUN_0c923910(pppppppppppbVar32,&pppppppbRam2013d75c,uVar40);
          if ((int)auStack_138 << 0x1f < 0) {
            FUN_0c688864(ppppppppppbStack_130,(uint)auStack_138 & 0xfffffffe);
          }
          pppppppppppbVar15 = (byte ***********)(uint)*(byte *)pppppppppppbVar17;
          if (-1 < (int)pppppppppppbVar15 << 0x1f) {
            auStack_138 = (undefined1  [4])*pppppppppppbVar17;
            pppppppppppbStack_134 = (byte ***********)pppppppppppbVar17[1];
            ppppppppppbStack_130 = pppppppppppbVar17[2];
            goto LAB_0c925a32;
          }
          pppppppppppbVar35 = (byte ***********)pppppppppppbVar17[1];
          ppppppppppbVar31 = pppppppppppbVar17[2];
          if (pppppppppppbVar35 < (byte ***********)0xb) {
            auStack_138[0] = (char)((int)pppppppppppbVar35 << 1);
            ppppppppppbVar39 = (byte **********)(auStack_138 + 1);
          }
          else {
            cVar42 = SCARRY4((int)pppppppppppbVar35,0x11);
            if ((byte ***********)0xffffffef < pppppppppppbVar35) goto LAB_0c926e46;
            ppppppppppbVar39 =
                 (byte **********)FUN_0c689664((uint)(pppppppppppbVar35 + 4) & 0xfffffff0);
            auStack_138 = (undefined1  [4])((uint)(pppppppppppbVar35 + 4) & 0xfffffff0 | 1);
            pppppppppppbStack_134 = pppppppppppbVar35;
            ppppppppppbStack_130 = ppppppppppbVar39;
          }
          func_0x0ca00680(ppppppppppbVar39,ppppppppppbVar31,(int)pppppppppppbVar35 + 1);
LAB_0c925a32:
          uVar40 = FUN_0c8cb8ac();
          FUN_0c9244d4(pppppppppppbVar32,&pppppppbRam2013d748,uVar40);
          if (-1 < (int)auStack_138 << 0x1f) {
            return;
          }
          FUN_0c688864(ppppppppppbStack_130,(uint)auStack_138 & 0xfffffffe);
          return;
        }
        do {
          pppppppbRam2013d748[(int)pppppppppppbVar34] = (byte **********)0x0;
          pppppppppppbVar15 = pppppppbRam2013d750;
          pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
        } while (pppppppppppbVar35 != pppppppppppbVar34);
        pppppppbRam2013d750 = (byte ***********)0x0;
        uRam2013d754 = 0;
        if (pppppppppppbVar15 == (byte ***********)0x0) goto LAB_0c92586e;
        pppppppppppbVar35 = pppppppppppbVar15 + 2;
        FUN_0c15daf8(pppppppppppbVar35,auStack_14c);
        pppppppppppbVar15[5] = ppppppppppbStack_140;
        *(undefined1 *)(pppppppppppbVar15 + 6) = ppppppppppbStack_13c._0_1_;
        if ((int)((uint)*(byte *)(pppppppppppbVar15 + 2) << 0x1f) < 0) {
          pppppppppppbVar34 = (byte ***********)pppppppppppbVar15[3];
          ppppppppppbVar31 = pppppppppppbVar15[4];
        }
        else {
          pppppppppppbVar34 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar15 + 2) >> 1);
          ppppppppppbVar31 = (byte **********)((int)pppppppppppbVar15 + 9);
        }
        pppppppppppbVar28 = (byte ***********)*pppppppppppbVar15;
        pppppppppppbVar32 = pppppppppppbVar34;
        if ((byte ***********)0x3 < pppppppppppbVar34) {
          ppppppppppbVar39 =
               (byte **********)
               ((int)ppppppppppbVar31 + ((uint)(pppppppppppbVar34 + -1) & 0xfffffffc) + 4);
          pppppppppppbVar17 = pppppppppppbVar34;
          do {
            ppppppppppbVar9 = ppppppppppbVar31 + 1;
            pppppppppppbVar17 =
                 (byte ***********)
                 ((int)pppppppppppbVar17 * 0x5bd1e995 ^
                 ((int)*ppppppppppbVar31 * 0x5bd1e995 ^
                 (uint)((int)*ppppppppppbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            ppppppppppbVar31 = ppppppppppbVar9;
          } while (ppppppppppbVar9 != ppppppppppbVar39);
          pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar34 & 3);
          ppppppppppbVar31 = ppppppppppbVar39;
          pppppppppppbVar34 = pppppppppppbVar17;
        }
        if (pppppppppppbVar32 == (byte ***********)0x2) {
LAB_0c92609c:
          pppppppppppbVar34 =
               (byte ***********)
               ((uint)pppppppppppbVar34 ^ (uint)*(byte *)((int)ppppppppppbVar31 + 1) << 8);
LAB_0c9254ae:
          pppppppppppbVar34 =
               (byte ***********)
               (((uint)*(byte *)ppppppppppbVar31 ^ (uint)pppppppppppbVar34) * 0x5bd1e995);
        }
        else {
          if (pppppppppppbVar32 == (byte ***********)0x3) {
            pppppppppppbVar34 =
                 (byte ***********)
                 ((uint)pppppppppppbVar34 ^ (uint)*(byte *)((int)ppppppppppbVar31 + 2) << 0x10);
            goto LAB_0c92609c;
          }
          if (pppppppppppbVar32 == (byte ***********)0x1) goto LAB_0c9254ae;
        }
        uVar26 = ((uint)pppppppppppbVar34 ^ (uint)pppppppppppbVar34 >> 0xd) * 0x5bd1e995;
        pppppppppppbVar19 = (byte ***********)(uVar26 ^ uVar26 >> 0xf);
        pppppppppppbVar15[1] = (byte **********)pppppppppppbVar19;
        pppppppppppbVar34 = pppppppbRam2013d74c;
        pppppppppppbVar46 = pppppppppppbVar15;
        if (pppppppbRam2013d74c != (byte ***********)0x0) {
          pppppppppppbStack_154 = (byte ***********)((int)pppppppbRam2013d74c + -1);
          uVar26 = (uint)pppppppbRam2013d74c & (uint)pppppppppppbStack_154;
          if (uVar26 == 0) {
            pppppppppppbVar17 =
                 (byte ***********)((uint)pppppppppppbStack_154 & (uint)pppppppppppbVar19);
          }
          else {
            pppppppppppbVar17 = pppppppppppbVar19;
            if (pppppppbRam2013d74c <= pppppppppppbVar19) {
              pppppppppppbVar17 =
                   (byte ***********)
                   ((int)pppppppppppbVar19 -
                   (int)pppppppbRam2013d74c * ((uint)pppppppppppbVar19 / (uint)pppppppbRam2013d74c))
              ;
            }
          }
          pppppppppppbVar21 = pppppppbRam2013d748;
          pppppppppppbVar37 = pppppppppppbStack_154;
          if ((pppppppbRam2013d748[(int)pppppppppppbVar17] != (byte **********)0x0) &&
             (pppppppppppbVar32 = (byte ***********)*pppppppbRam2013d748[(int)pppppppppppbVar17],
             pppppppppppbVar32 != (byte ***********)0x0)) {
            pppppppppppbStack_160 = pppppppppppbVar15;
            pppppppppppbStack_164 = pppppppbRam2013d748;
            pppppppppppbStack_15c = pppppppppppbStack_154;
            pppppppppppbStack_158 = pppppppppppbVar28;
            do {
              pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
              pppppppppppbVar28 = pppppppppppbStack_158;
              if (pppppppppppbVar19 != pppppppppppbVar20) {
                pppppppppppbVar21 = pppppppppppbStack_164;
                pppppppppppbVar46 = pppppppppppbStack_160;
                pppppppppppbVar37 = pppppppppppbStack_15c;
                if (uVar26 == 0) {
                  do {
                    if ((pppppppppppbVar17 !=
                         (byte ***********)((uint)pppppppppppbVar20 & (uint)pppppppppppbStack_154))
                       || (pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32,
                          pppppppppppbVar32 == (byte ***********)0x0)) goto LAB_0c925572;
                    pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
                  } while (pppppppppppbVar19 != pppppppppppbVar20);
                }
                else {
                  do {
                    if (pppppppppppbVar34 <= pppppppppppbVar20) {
                      pppppppppppbVar20 =
                           (byte ***********)
                           ((int)pppppppppppbVar20 -
                           (int)pppppppppppbVar34 *
                           ((uint)pppppppppppbVar20 / (uint)pppppppppppbVar34));
                    }
                    if ((pppppppppppbVar17 != pppppppppppbVar20) ||
                       (pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32,
                       pppppppppppbVar32 == (byte ***********)0x0)) goto LAB_0c925572;
                    pppppppppppbVar20 = (byte ***********)pppppppppppbVar32[1];
                  } while (pppppppppppbVar19 != pppppppppppbVar20);
                }
              }
              bVar11 = *(byte *)(pppppppppppbVar32 + 2);
              if ((bVar11 & 1) == 0) {
                ppppppppppbVar31 = (byte **********)(uint)(bVar11 >> 1);
                if ((int)((uint)*(byte *)pppppppppppbVar35 << 0x1f) < 0) goto LAB_0c925dce;
                if (ppppppppppbVar31 != (byte **********)(uint)(*(byte *)pppppppppppbVar35 >> 1))
                goto LAB_0c925560;
                ppppppppppbVar39 = (byte **********)((int)pppppppppppbVar15 + 9);
LAB_0c925da6:
                if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c9256d6;
                pcVar8 = (char *)((int)ppppppppppbVar39 + -1);
                pppppppppppbVar46 = pppppppppppbVar32 + 2;
                while( true ) {
                  pppppppppppbVar46 = (byte ***********)((int)pppppppppppbVar46 + 1);
                  pcVar8 = pcVar8 + 1;
                  if (*(char *)pppppppppppbVar46 != *pcVar8) break;
                  if ((int)pppppppppppbVar32 + (int)ppppppppppbVar31 + (8 - (int)pppppppppppbVar46)
                      == 0) goto LAB_0c9256d6;
                }
              }
              else {
                ppppppppppbVar31 = pppppppppppbVar32[3];
                if ((int)((uint)*(byte *)pppppppppppbVar35 << 0x1f) < 0) {
LAB_0c925dce:
                  if (pppppppppppbVar15[3] == ppppppppppbVar31) {
                    ppppppppppbVar39 = pppppppppppbVar15[4];
                    if ((bVar11 & 1) == 0) goto LAB_0c925da6;
                    ppppppppppbVar31 = pppppppppppbVar32[4];
                    goto LAB_0c925556;
                  }
                }
                else if (ppppppppppbVar31 ==
                         (byte **********)(uint)(*(byte *)pppppppppppbVar35 >> 1)) {
                  ppppppppppbVar31 = pppppppppppbVar32[4];
                  ppppppppppbVar39 = (byte **********)((int)pppppppppppbVar15 + 9);
LAB_0c925556:
                  iVar4 = FUN_0c130b48(ppppppppppbVar31,ppppppppppbVar39);
                  pppppppppppbVar28 = pppppppppppbStack_158;
                  if (iVar4 == 0) goto LAB_0c9256d6;
                }
              }
LAB_0c925560:
              pppppppppppbVar32 = (byte ***********)*pppppppppppbVar32;
              pppppppppppbVar21 = pppppppppppbStack_164;
              pppppppppppbVar46 = pppppppppppbStack_160;
              pppppppppppbVar28 = pppppppppppbStack_158;
              pppppppppppbVar37 = pppppppppppbStack_15c;
            } while (pppppppppppbVar32 != (byte ***********)0x0);
          }
LAB_0c925572:
          fVar44 = (float)(uRam2013d754 + 1);
          fVar43 = (float)pppppppppppbVar34 * fRam2013d758;
          if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
          goto LAB_0c9256a8;
          pppppppppppbVar17 = (byte ***********)((int)pppppppppppbVar34 * 2);
          pppppppppppbVar15 = pppppppppppbVar46;
          if (pppppppppppbVar34 < (byte ***********)0x3) goto LAB_0c92629c;
          fVar43 = (float)FPRoundInt(fVar44 / fRam2013d758,0x20,1,0);
          pppppppppppbVar15 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
          if (((uint)pppppppppppbStack_154 & (uint)pppppppppppbVar34) != 0) {
            pppppppppppbVar17 = (byte ***********)((int)pppppppppppbVar17 + 1);
          }
          if (pppppppppppbVar17 < pppppppppppbVar15) {
            pppppppppppbVar17 = pppppppppppbVar15;
          }
          if (pppppppppppbVar17 != (byte ***********)0x1) goto LAB_0c9255ce;
          pppppppppppbVar17 = (byte ***********)0x2;
LAB_0c926110:
          fVar43 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
          pppppppppppbVar35 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
          pppppppppppbVar32 = pppppppppppbVar17;
          if (((byte ***********)0x2 < pppppppppppbVar34) &&
             (pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar34 + -1),
             ((uint)pppppppppppbVar15 & (uint)pppppppppppbVar34) == 0)) {
            if ((byte ***********)0x1 < pppppppppppbVar35) {
              pppppppppppbVar15 = (byte ***********)(0x20 - LZCOUNT((int)pppppppppppbVar35 + -1));
              pppppppppppbVar19 = (byte ***********)(1 << ((uint)pppppppppppbVar15 & 0xff));
              if (pppppppppppbVar17 < pppppppppppbVar19) goto LAB_0c926542;
              goto LAB_0c926548;
            }
            if (pppppppppppbVar35 <= pppppppppppbVar17) goto LAB_0c926140;
            pppppppppppbVar32 = (byte ***********)0x1;
LAB_0c926550:
            pppppppppppbVar34 = (byte ***********)FUN_0c689664((int)pppppppppppbVar32 * 4);
            pppppppppppbVar35 = pppppppbRam2013d748;
            bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
            pppppppbRam2013d748 = pppppppppppbVar34;
            if (bVar41) {
              FUN_0c688864(pppppppppppbVar35,(int)pppppppbRam2013d74c << 2);
            }
            uVar26 = 0;
            pppppppbRam2013d74c = pppppppppppbVar32;
            *pppppppbRam2013d748 = (byte **********)0x0;
            if (pppppppppppbVar32 == (byte ***********)0x1) {
              pppppppppppbVar34 = pppppppbRam2013d74c;
              if (pppppppbRam2013d750 != (byte ***********)0x0) {
                pppppppppppbVar35 = (byte ***********)pppppppbRam2013d750[1];
LAB_0c926dd0:
                pppppppppppbVar32 = pppppppbRam2013d750;
                pppppppbRam2013d748[(uint)pppppppppppbVar35 & uVar26] =
                     (byte **********)&pppppppbRam2013d750;
                uVar22 = (uint)pppppppppppbVar35 & uVar26;
                pppppppppppbVar35 = (byte ***********)*pppppppppppbVar32;
                while (pppppppppppbVar15 = pppppppppppbVar35,
                      pppppppppppbVar34 = pppppppbRam2013d74c,
                      pppppppppppbVar15 != (byte ***********)0x0) {
                  uVar24 = (uint)pppppppppppbVar15[1] & uVar26;
                  if (uVar24 != uVar22) {
                    if (pppppppbRam2013d748[uVar24] == (byte **********)0x0) {
                      pppppppbRam2013d748[uVar24] = (byte **********)pppppppppppbVar32;
                    }
                    else {
                      *pppppppppppbVar32 = *pppppppppppbVar15;
                      *pppppppppppbVar15 = (byte **********)*pppppppbRam2013d748[uVar24];
                      *pppppppbRam2013d748[uVar24] = (byte *********)pppppppppppbVar15;
                      uVar24 = uVar22;
                      pppppppppppbVar15 = pppppppppppbVar32;
                    }
                  }
                  uVar22 = uVar24;
                  pppppppppppbVar32 = pppppppppppbVar15;
                  pppppppppppbVar35 = (byte ***********)*pppppppppppbVar15;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d748 + iVar4) = 0;
                pppppppppppbVar15 = pppppppbRam2013d750;
                iVar4 = iVar4 + 4;
              } while ((int)pppppppppppbVar32 * 4 - iVar4 != 0);
              pppppppppppbVar34 = pppppppbRam2013d74c;
              if (pppppppbRam2013d750 != (byte ***********)0x0) {
                uVar26 = (int)pppppppppppbVar32 - 1;
                pppppppppppbVar35 = (byte ***********)pppppppbRam2013d750[1];
                if ((uVar26 & (uint)pppppppppppbVar32) == 0) goto LAB_0c926dd0;
                if (pppppppppppbVar32 <= pppppppppppbVar35) {
                  pppppppppppbVar35 =
                       (byte ***********)
                       ((int)pppppppppppbVar35 -
                       (int)pppppppppppbVar32 * ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar32))
                  ;
                }
                pppppppbRam2013d748[(int)pppppppppppbVar35] = (byte **********)&pppppppbRam2013d750;
                pppppppppppbVar34 = (byte ***********)*pppppppppppbVar15;
                while (pppppppppppbVar17 = pppppppppppbVar34,
                      pppppppppppbVar34 = pppppppbRam2013d74c,
                      pppppppppppbVar17 != (byte ***********)0x0) {
                  pppppppppppbVar19 = (byte ***********)pppppppppppbVar17[1];
                  if (pppppppppppbVar32 <= pppppppppppbVar19) {
                    pppppppppppbVar19 =
                         (byte ***********)
                         ((int)pppppppppppbVar19 -
                         (int)pppppppppppbVar32 *
                         ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar32));
                  }
                  if (pppppppppppbVar19 != pppppppppppbVar35) {
                    if (pppppppbRam2013d748[(int)pppppppppppbVar19] == (byte **********)0x0) {
                      pppppppbRam2013d748[(int)pppppppppppbVar19] =
                           (byte **********)pppppppppppbVar15;
                    }
                    else {
                      *pppppppppppbVar15 = *pppppppppppbVar17;
                      *pppppppppppbVar17 =
                           (byte **********)*pppppppbRam2013d748[(int)pppppppppppbVar19];
                      *pppppppbRam2013d748[(int)pppppppppppbVar19] =
                           (byte *********)pppppppppppbVar17;
                      pppppppppppbVar17 = pppppppppppbVar15;
                      pppppppppppbVar19 = pppppppppppbVar35;
                    }
                  }
                  pppppppppppbVar35 = pppppppppppbVar19;
                  pppppppppppbVar15 = pppppppppppbVar17;
                  pppppppppppbVar34 = (byte ***********)*pppppppppppbVar17;
                }
              }
            }
            goto LAB_0c92569a;
          }
          pppppppppppbVar19 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar35);
          pppppppppppbVar35 = pppppppppppbVar15;
          if (pppppppppppbVar17 < pppppppppppbVar19) {
LAB_0c926542:
            bVar41 = pppppppppppbVar34 <= pppppppppppbVar19;
            pppppppppppbVar32 = pppppppppppbVar19;
            pppppppppppbVar34 = pppppppbRam2013d74c;
            if (bVar41) goto LAB_0c92569a;
LAB_0c926548:
            cVar42 = SBORROW4((int)pppppppppppbVar32,0x40000000);
            if ((byte ***********)0x3fffffff < pppppppppppbVar32) goto LAB_0c926e46;
            goto LAB_0c926550;
          }
LAB_0c926140:
          pppppppppppbVar34 = pppppppbRam2013d748;
          pppppppppppbVar15 = pppppppppppbVar35;
          if (pppppppppppbVar17 != (byte ***********)0x0) goto LAB_0c926548;
          bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
          pppppppppppbVar21 = pppppppbRam2013d748;
          pppppppbRam2013d748 = pppppppppppbVar17;
          if (bVar41) {
            FUN_0c688864(pppppppppppbVar34,(int)pppppppbRam2013d74c << 2);
            pppppppppppbVar21 = pppppppbRam2013d748;
          }
          pppppppppppbVar34 = (byte ***********)0x0;
          pppppppppppbVar37 = (byte ***********)0xffffffff;
          pppppppppppbVar19 = (byte ***********)pppppppppppbVar46[1];
          pppppppbRam2013d74c = pppppppppppbVar17;
LAB_0c926164:
          pppppppppppbVar19 = (byte ***********)((uint)pppppppppppbVar19 & (uint)pppppppppppbVar37);
          ppppppppppbVar31 = pppppppppppbVar21[(int)pppppppppppbVar19];
          uVar26 = 0;
          if (ppppppppppbVar31 == (byte **********)0x0) {
LAB_0c926176:
            *pppppppppppbVar46 = (byte **********)pppppppbRam2013d750;
            pppppppbRam2013d750 = pppppppppppbVar46;
            pppppppbRam2013d748[(int)pppppppppppbVar19] = (byte **********)&pppppppbRam2013d750;
            if (*pppppppppppbVar46 != (byte **********)0x0) {
              pppppppppppbVar35 = (byte ***********)(*pppppppppppbVar46)[1];
              if (uVar26 == 0) {
                pppppppppppbVar35 =
                     (byte ***********)((uint)pppppppppppbVar35 & (uint)pppppppppppbVar37);
              }
              else if (pppppppppppbVar34 <= pppppppppppbVar35) {
                pppppppppppbVar35 =
                     (byte ***********)
                     ((int)pppppppppppbVar35 -
                     (int)pppppppppppbVar34 * ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar34));
              }
              pppppppbRam2013d748[(int)pppppppppppbVar35] = (byte **********)pppppppppppbVar46;
            }
          }
          else {
LAB_0c9256c6:
            *pppppppppppbVar46 = (byte **********)*ppppppppppbVar31;
            *ppppppppppbVar31 = (byte *********)pppppppppppbVar46;
          }
          uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
          if (pppppppppppbVar28 != (byte ***********)0x0) {
            bVar11 = *(byte *)(pppppppppppbVar28 + 2);
            pppppppppppbVar35 = (byte ***********)*pppppppppppbVar28;
            while( true ) {
              pppppppppppbVar34 = pppppppppppbVar35;
              if ((int)((uint)bVar11 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar28[4],(uint)pppppppppppbVar28[2] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar28,0x1c);
              }
              else {
                FUN_0c688864(pppppppppppbVar28,0x1c);
              }
              if (pppppppppppbVar34 == (byte ***********)0x0) break;
              bVar11 = *(byte *)(pppppppppppbVar34 + 2);
              pppppppppppbVar35 = (byte ***********)*pppppppppppbVar34;
              pppppppppppbVar28 = pppppppppppbVar34;
            }
          }
          goto LAB_0c9259ec;
        }
        fVar43 = fRam2013d758 * 0.0;
        fVar44 = (float)(uRam2013d754 + 1);
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
          pppppppppppbVar35 = (byte ***********)0x1;
        }
        else {
          pppppppppppbVar17 = (byte ***********)0x0;
LAB_0c92629c:
          pppppppppppbVar35 = (byte ***********)((int)pppppppppppbVar17 + 1);
          pppppppppppbVar46 = pppppppppppbVar15;
        }
        fVar43 = (float)FPRoundInt(fVar44 / fRam2013d758,0x20,1,0);
        pppppppppppbVar17 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppppppbVar17 < pppppppppppbVar35) {
          pppppppppppbVar17 = pppppppppppbVar35;
        }
        if (pppppppppppbVar17 == (byte ***********)0x1) {
          if ((byte ***********)0x1 < pppppppppppbVar34) {
            pppppppppppbVar17 = (byte ***********)0x2;
            pppppppppppbVar15 = (byte ***********)0x1;
            goto LAB_0c92610a;
          }
          pppppppppppbVar35 = (byte ***********)FUN_0c689664(8);
          if (pppppppbRam2013d748 != (byte ***********)0x0) {
            pppppppppppbVar17 = (byte ***********)0x2;
            pppppppppppbVar34 = pppppppbRam2013d748;
            pppppppbRam2013d748 = pppppppppppbVar35;
LAB_0c9255f2:
            FUN_0c688864(pppppppppppbVar34,(int)pppppppbRam2013d74c << 2);
            goto LAB_0c9255fc;
          }
          pppppppppppbVar17 = (byte ***********)0x2;
          pppppppbRam2013d748 = pppppppppppbVar35;
          *pppppppppppbVar35 = (byte **********)0x0;
          pppppppbRam2013d74c = (byte ***********)0x2;
LAB_0c925608:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)pppppppbRam2013d748 + iVar4) = 0;
            pppppppppppbVar35 = pppppppbRam2013d750;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)pppppppppppbVar17 * 4);
          pppppppppppbVar34 = pppppppbRam2013d74c;
          if (pppppppbRam2013d750 != (byte ***********)0x0) {
            uVar26 = (int)pppppppppppbVar17 - 1;
            pppppppppppbVar32 = (byte ***********)pppppppbRam2013d750[1];
            if ((uVar26 & (uint)pppppppppppbVar17) != 0) {
              if (pppppppppppbVar17 <= pppppppppppbVar32) {
                pppppppppppbVar32 =
                     (byte ***********)
                     ((int)pppppppppppbVar32 -
                     (int)pppppppppppbVar17 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar17));
              }
              pppppppbRam2013d748[(int)pppppppppppbVar32] = (byte **********)&pppppppbRam2013d750;
              pppppppppppbVar15 = (byte ***********)*pppppppppppbVar35;
joined_r0x0c92563a:
              pppppppppppbVar34 = pppppppbRam2013d74c;
              if (pppppppppppbVar15 != (byte ***********)0x0) {
                do {
                  pppppppppppbVar19 = pppppppppppbVar15;
                  pppppppppppbVar21 = (byte ***********)pppppppppppbVar19[1];
                  if (pppppppppppbVar17 <= pppppppppppbVar21) {
                    pppppppppppbVar21 =
                         (byte ***********)
                         ((int)pppppppppppbVar21 -
                         (int)pppppppppppbVar17 *
                         ((uint)pppppppppppbVar21 / (uint)pppppppppppbVar17));
                  }
                  if (pppppppppppbVar21 != pppppppppppbVar32) {
                    if (pppppppbRam2013d748[(int)pppppppppppbVar21] != (byte **********)0x0)
                    goto code_r0x0c925660;
                    pppppppbRam2013d748[(int)pppppppppppbVar21] = (byte **********)pppppppppppbVar35
                    ;
                  }
                  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar19;
                  pppppppppppbVar35 = pppppppppppbVar19;
                  pppppppppppbVar34 = pppppppbRam2013d74c;
                  pppppppppppbVar32 = pppppppppppbVar21;
                  if ((byte ***********)*pppppppppppbVar19 == (byte ***********)0x0) break;
                } while( true );
              }
              goto LAB_0c92569a;
            }
LAB_0c92647e:
            pppppppppppbVar35 = pppppppbRam2013d750;
            pppppppbRam2013d748[(uint)pppppppppppbVar32 & uVar26] =
                 (byte **********)&pppppppbRam2013d750;
            uVar22 = (uint)pppppppppppbVar32 & uVar26;
            pppppppppppbVar34 = (byte ***********)*pppppppppppbVar35;
            while (pppppppppppbVar32 = pppppppppppbVar34, pppppppppppbVar34 = pppppppbRam2013d74c,
                  pppppppppppbVar32 != (byte ***********)0x0) {
              uVar24 = (uint)pppppppppppbVar32[1] & uVar26;
              if (uVar24 != uVar22) {
                if (pppppppbRam2013d748[uVar24] == (byte **********)0x0) {
                  pppppppbRam2013d748[uVar24] = (byte **********)pppppppppppbVar35;
                }
                else {
                  *pppppppppppbVar35 = *pppppppppppbVar32;
                  *pppppppppppbVar32 = (byte **********)*pppppppbRam2013d748[uVar24];
                  *pppppppbRam2013d748[uVar24] = (byte *********)pppppppppppbVar32;
                  pppppppppppbVar32 = pppppppppppbVar35;
                  uVar24 = uVar22;
                }
              }
              uVar22 = uVar24;
              pppppppppppbVar35 = pppppppppppbVar32;
              pppppppppppbVar34 = (byte ***********)*pppppppppppbVar32;
            }
          }
LAB_0c92569a:
          pppppppppppbVar37 = (byte ***********)((int)pppppppppppbVar34 + -1);
          pppppppppppbVar19 = (byte ***********)pppppppppppbVar46[1];
          uVar26 = (uint)pppppppppppbVar34 & (uint)pppppppppppbVar37;
          pppppppppppbVar21 = pppppppbRam2013d748;
LAB_0c9256a8:
          if (uVar26 == 0) goto LAB_0c926164;
          if (pppppppppppbVar34 <= pppppppppppbVar19) {
            pppppppppppbVar19 =
                 (byte ***********)
                 ((int)pppppppppppbVar19 -
                 (int)pppppppppppbVar34 * ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar34));
          }
          ppppppppppbVar31 = pppppppppppbVar21[(int)pppppppppppbVar19];
          if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c926176;
          goto LAB_0c9256c6;
        }
LAB_0c9255ce:
        pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar17 + -1);
        if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar17) != 0) {
          pppppppppppbVar17 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar17);
          pppppppppppbVar34 = pppppppbRam2013d74c;
        }
        if (pppppppppppbVar17 <= pppppppppppbVar34) {
LAB_0c92610a:
          if (pppppppppppbVar17 < pppppppppppbVar34) goto LAB_0c926110;
          goto LAB_0c92569a;
        }
        cVar42 = SBORROW4((int)pppppppppppbVar17,0x40000000);
        if (pppppppppppbVar17 < (byte ***********)0x40000000) {
          pppppppppppbVar35 = (byte ***********)FUN_0c689664((int)pppppppppppbVar17 << 2);
          bVar41 = pppppppbRam2013d748 != (byte ***********)0x0;
          pppppppppppbVar34 = pppppppbRam2013d748;
          pppppppbRam2013d748 = pppppppppppbVar35;
          if (bVar41) goto LAB_0c9255f2;
LAB_0c9255fc:
          uVar26 = 0;
          pppppppbRam2013d74c = pppppppppppbVar17;
          *pppppppbRam2013d748 = (byte **********)0x0;
          if (pppppppppppbVar17 != (byte ***********)0x1) goto LAB_0c925608;
          pppppppppppbVar34 = pppppppbRam2013d74c;
          if (pppppppbRam2013d750 != (byte ***********)0x0) {
            pppppppppppbVar32 = (byte ***********)pppppppbRam2013d750[1];
            goto LAB_0c92647e;
          }
          goto LAB_0c92569a;
        }
LAB_0c926e46:
        uVar40 = 0xc926e4b;
        heapcheck();
        iVar1 = iRam0000001f;
        pppppppppppbVar35 = pppppppbRam0000001b;
        ppppppppppbVar31 = ppppppbRam00000017;
        iVar4 = iRam00000013;
        if (cVar42 == '\0') {
          piVar6 = (int *)func_0x0cb19520();
          ppppppppppbVar31 = (byte **********)((int)pppppppppppbVar15 + 0x11);
LAB_0c926eb2:
          *(byte ************)(*piVar6 + (int)ppppppppppbVar31 * 4) = pppppppppppbVar17;
        }
        else {
          puVar30 = auStack_168;
          if (cVar42 == '\0') goto joined_r0x0c926ef6;
          piVar6 = &iRam00000013;
          uStack_16c = uVar40;
          puStack_170 = auStack_168;
          pppppppppppbStack_174 = pppppppppppbVar32;
          pppppppppppbStack_178 = pppppppppppbVar17;
          puVar30 = auStack_190;
          uStack_17c = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_18c = iVar4;
          ppppppppppbStack_188 = ppppppbRam00000017;
          ppppppbRam00000017 = (byte **********)0x0;
          pppppppppppbStack_184 = pppppppbRam0000001b;
          pppppppbRam0000001b = (byte ***********)0x0;
          iStack_180 = iVar1;
          if (iVar1 == 0) goto LAB_0c926eba;
          ppppppppppbVar39 = pppppppppppbVar35[1];
          if (((uint)ppppppppppbVar31 & (int)ppppppppppbVar31 - 1U) == 0) {
            ppppppppppbVar39 =
                 (byte **********)((uint)ppppppppppbVar39 & (int)ppppppppppbVar31 - 1U);
          }
          else if (ppppppppppbVar31 <= ppppppppppbVar39) {
            ppppppppppbVar39 =
                 (byte **********)
                 ((int)ppppppppppbVar39 -
                 (int)ppppppppppbVar31 * ((uint)ppppppppppbVar39 / (uint)ppppppppppbVar31));
          }
          *(byte *************)(iVar4 + (int)ppppppppppbVar39 * 4) = &pppppppppppbStack_184;
          puVar30 = auStack_190;
          if (iRam0000001f != 0) {
            ppppppppppbVar31 = pppppppbRam0000001b[1];
            pppppppppppbVar17 = (byte ***********)&pppppppbRam0000001b;
            if (((uint)ppppppbRam00000017 & (int)ppppppbRam00000017 - 1U) == 0) {
              ppppppppppbVar31 =
                   (byte **********)((uint)ppppppppppbVar31 & (int)ppppppbRam00000017 - 1U);
              puVar30 = auStack_190;
            }
            else {
              puVar30 = auStack_190;
              if (ppppppbRam00000017 <= ppppppppppbVar31) {
                ppppppppppbVar31 =
                     (byte **********)
                     ((int)ppppppppppbVar31 -
                     (int)ppppppbRam00000017 * ((uint)ppppppppppbVar31 / (uint)ppppppbRam00000017));
                puVar30 = auStack_190;
              }
            }
            goto LAB_0c926eb2;
          }
        }
        pppppppppppbVar35 = *(byte ************)(puVar30 + 0xc);
LAB_0c926eba:
        if (pppppppppppbVar35 != (byte ***********)0x0) {
          pppppppppppbVar32 = (byte ***********)*pppppppppppbVar35;
          bVar11 = *(byte *)(pppppppppppbVar35 + 5);
          while( true ) {
            if ((int)((uint)bVar11 << 0x1f) < 0) {
              FUN_0c688864(pppppppppppbVar35[7],(uint)pppppppppppbVar35[5] & 0xfffffffe);
              FUN_0c688864(pppppppppppbVar35,0x24);
            }
            else {
              FUN_0c688864(pppppppppppbVar35,0x24);
            }
joined_r0x0c926ef6:
            pppppppppppbVar35 = pppppppppppbVar32;
            if (pppppppppppbVar35 == (byte ***********)0x0) break;
            pppppppppppbVar32 = (byte ***********)*pppppppppppbVar35;
            bVar11 = *(byte *)(pppppppppppbVar35 + 5);
          }
        }
        iVar4 = *(int *)(puVar30 + 4);
        *(undefined4 *)(puVar30 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(puVar30 + 8) << 2);
        }
        return;
      }
    }
    pppppppppppbStack_154 = (byte ***********)auStack_138;
LAB_0c925730:
    pppppppppppbVar35 = pppppppppppbStack_154 + 7;
    pppppppppppbVar32 = (byte ***********)*pppppppppppbStack_154;
    pppppppppppbVar17 = pppppppbRam2013d760;
    do {
      pppppppppppbVar34 = pppppppppppbVar17;
      pppppppbRam2013d760 = pppppppppppbVar17;
      if (pppppppppppbVar17 != (byte ***********)0x0) {
        uVar26 = (int)pppppppppppbVar17 - 1;
        if (((uint)pppppppppppbVar17 & uVar26) == 0) {
          pppppppppppbVar15 = (byte ***********)((uint)pppppppppppbVar32 & uVar26);
        }
        else {
          pppppppppppbVar15 = pppppppppppbVar32;
          if (pppppppppppbVar17 <= pppppppppppbVar32) {
            pppppppppppbVar15 =
                 (byte ***********)
                 ((int)pppppppppppbVar32 -
                 (int)pppppppppppbVar17 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar17));
          }
        }
        pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar15 << 2);
        if ((pppppppbRam2013d75c[(int)pppppppppppbVar15] != (byte **********)0x0) &&
           (pppppppppbVar7 = *pppppppbRam2013d75c[(int)pppppppppppbVar15],
           pppppppppbVar7 != (byte *********)0x0)) {
          if (((uint)pppppppppppbVar17 & uVar26) == 0) {
            do {
              if (pppppppppppbVar32 == (byte ***********)pppppppppbVar7[1]) {
                if (pppppppppppbVar32 == (byte ***********)pppppppppbVar7[2])
                goto joined_r0x0c92586a;
              }
              else if (pppppppppppbVar15 != (byte ***********)((uint)pppppppppbVar7[1] & uVar26))
              break;
              pppppppppbVar7 = (byte *********)*pppppppppbVar7;
            } while (pppppppppbVar7 != (byte *********)0x0);
          }
          else {
            do {
              pppppppppppbVar28 = (byte ***********)pppppppppbVar7[1];
              if (pppppppppppbVar32 == pppppppppppbVar28) {
                if (pppppppppppbVar32 == (byte ***********)pppppppppbVar7[2])
                goto joined_r0x0c92586a;
              }
              else {
                if (pppppppppppbVar17 <= pppppppppppbVar28) {
                  pppppppppppbVar28 =
                       (byte ***********)
                       ((int)pppppppppppbVar28 -
                       (int)pppppppppppbVar17 * ((uint)pppppppppppbVar28 / (uint)pppppppppppbVar17))
                  ;
                }
                if (pppppppppppbVar15 != pppppppppppbVar28) break;
              }
              pppppppppbVar7 = (byte *********)*pppppppppbVar7;
            } while (pppppppppbVar7 != (byte *********)0x0);
          }
        }
      }
      pppppppppppbVar28 = (byte ***********)FUN_0c689664(0x24);
      pppppppppppbVar15 = pppppppppppbVar28 + 2;
      if (pppppppppppbVar15 != (byte ***********)0x0) {
        ppppppppppbVar31 = pppppppppppbVar35[-5];
        pppppppppppbVar28[2] = pppppppppppbVar35[-7];
        pppppppppppbVar28[4] = ppppppppppbVar31;
        bVar11 = *(byte *)(pppppppppppbVar35 + -4);
        pppppppppppbVar28[3] = pppppppppppbVar35[-6];
        if ((int)((uint)bVar11 << 0x1f) < 0) {
          pppppppppppbVar46 = (byte ***********)pppppppppppbVar35[-3];
          pppppppppppbStack_154 = (byte ***********)pppppppppppbVar35[-2];
          if (pppppppppppbVar46 < (byte ***********)0xb) {
            *(char *)(pppppppppppbVar28 + 5) = (char)((int)pppppppppppbVar46 << 1);
            ppppppppppbVar31 = (byte **********)((int)pppppppppppbVar28 + 0x15);
            pppppppppppbStack_158 = pppppppppppbVar15;
          }
          else {
            cVar42 = SCARRY4((int)pppppppppppbVar46,0x11);
            pppppppppppbStack_160 = pppppppppppbVar15;
            if ((byte ***********)0xffffffef < pppppppppppbVar46) goto LAB_0c926e46;
            pppppppppppbStack_158 = (byte ***********)((uint)(pppppppppppbVar46 + 4) & 0xfffffff0);
            pppppppppppbStack_15c = pppppppppppbVar46;
            ppppppppppbVar31 = (byte **********)FUN_0c689664(pppppppppppbStack_158);
            pppppppppppbStack_160[4] = (byte **********)pppppppppppbStack_15c;
            pppppppppppbStack_160[5] = ppppppppppbVar31;
            pppppppppppbStack_160[3] = (byte **********)((uint)pppppppppppbStack_158 | 1);
            pppppppppppbVar46 = pppppppppppbStack_15c;
            pppppppppppbStack_158 = pppppppppppbStack_160;
          }
          func_0x0ca00680(ppppppppppbVar31,pppppppppppbStack_154,(int)pppppppppppbVar46 + 1);
          pppppppppppbVar15 = pppppppppppbStack_158;
        }
        else {
          ppppppppppbVar31 = pppppppppppbVar35[-3];
          ppppppppppbVar39 = pppppppppppbVar35[-2];
          pppppppppppbVar28[5] = pppppppppppbVar35[-4];
          pppppppppppbVar28[6] = ppppppppppbVar31;
          pppppppppppbVar28[7] = ppppppppppbVar39;
        }
        *(undefined1 *)(pppppppppppbVar15 + 6) = *(undefined1 *)(pppppppppppbVar35 + -1);
      }
      fVar43 = fRam2013d76c;
      fVar45 = (float)(uRam2013d768 + 1);
      fVar44 = (float)pppppppppppbVar17 * fRam2013d76c;
      pppppppppppbVar28[1] = (byte **********)pppppppppppbVar32;
      *pppppppppppbVar28 = (byte **********)0x0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        pppppppppppbVar46 = pppppppbRam2013d75c;
        if (pppppppppppbVar17 == (byte ***********)0x0) {
          pppppppppppbVar34 = (byte ***********)0x1;
          goto LAB_0c925c3e;
        }
LAB_0c925820:
        ppppppppppbVar31 = *(byte ***********)((int)pppppppppppbVar46 + (int)pppppppppppbVar34);
        if (ppppppppppbVar31 != (byte **********)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
        pppppppppppbVar32 = pppppppppppbVar28;
        *pppppppppppbVar28 = (byte **********)pppppppbRam2013d764;
        pppppppbRam2013d764 = pppppppppppbVar32;
        *(byte *********)((int)pppppppppppbVar46 + (int)pppppppppppbVar34) = &pppppppbRam2013d764;
        if (*pppppppppppbVar28 != (byte **********)0x0) {
          pppppppppppbVar34 = (byte ***********)(*pppppppppppbVar28)[1];
          if (((uint)pppppppppppbVar17 & (int)pppppppppppbVar17 - 1U) == 0) {
            pppppppppppbVar34 =
                 (byte ***********)((uint)pppppppppppbVar34 & (int)pppppppppppbVar17 - 1U);
          }
          else if (pppppppppppbVar17 <= pppppppppppbVar34) {
            pppppppppppbVar34 =
                 (byte ***********)
                 ((int)pppppppppppbVar34 -
                 (int)pppppppppppbVar17 * ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar17));
          }
          pppppppbRam2013d75c[(int)pppppppppppbVar34] = (byte **********)pppppppppppbVar28;
        }
      }
      else {
        pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar17 * 2);
        if (pppppppppppbVar17 < (byte ***********)0x3) {
          pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
        }
        else if (((int)pppppppppppbVar17 - 1U & (uint)pppppppppppbVar17) != 0) {
          pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
        }
LAB_0c925c3e:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pppppppppppbVar46 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pppppppppppbVar46 < pppppppppppbVar34) {
          pppppppppppbVar46 = pppppppppppbVar34;
        }
        if (pppppppppppbVar46 == (byte ***********)0x1) {
          if ((byte ***********)0x1 < pppppppbRam2013d760) {
            pppppppppppbVar46 = (byte ***********)0x2;
            goto LAB_0c925f3a;
          }
          pppppppppppbVar34 = (byte ***********)FUN_0c689664(8);
          if (pppppppbRam2013d75c != (byte ***********)0x0) {
            pppppppppppbVar46 = (byte ***********)0x2;
            pppppppppppbVar15 = pppppppbRam2013d75c;
            pppppppbRam2013d75c = pppppppppppbVar34;
            goto LAB_0c925c8c;
          }
          pppppppbRam2013d75c = pppppppppppbVar34;
          *pppppppppppbVar34 = (byte **********)0x0;
          pppppppppppbVar46 = (byte ***********)0x2;
          pppppppbRam2013d760 = (byte ***********)0x2;
LAB_0c925caa:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)pppppppbRam2013d75c + iVar4) = 0;
            pppppppppppbVar34 = pppppppbRam2013d764;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppppppbVar46 * 4 != iVar4);
          if (pppppppbRam2013d764 != (byte ***********)0x0) {
            uVar26 = (int)pppppppppppbVar46 - 1;
            pppppppppppbVar15 = (byte ***********)pppppppbRam2013d764[1];
            if ((uVar26 & (uint)pppppppppppbVar46) != 0) {
              if (pppppppppppbVar46 <= pppppppppppbVar15) {
                pppppppppppbVar15 =
                     (byte ***********)
                     ((int)pppppppppppbVar15 -
                     (int)pppppppppppbVar46 * ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar46));
              }
              pppppppbRam2013d75c[(int)pppppppppppbVar15] = (byte **********)&pppppppbRam2013d764;
              pppppppppppbVar17 = (byte ***********)*pppppppppppbVar34;
joined_r0x0c925ce8:
              if (pppppppppppbVar17 != (byte ***********)0x0) {
                do {
                  pppppppppppbVar19 = (byte ***********)pppppppppppbVar17[1];
                  if (pppppppppppbVar46 <= pppppppppppbVar19) {
                    pppppppppppbVar19 =
                         (byte ***********)
                         ((int)pppppppppppbVar19 -
                         (int)pppppppppppbVar46 *
                         ((uint)pppppppppppbVar19 / (uint)pppppppppppbVar46));
                  }
                  if (pppppppppppbVar19 != pppppppppppbVar15) {
                    if (pppppppbRam2013d75c[(int)pppppppppppbVar19] != (byte **********)0x0)
                    goto code_r0x0c925cfa;
                    pppppppbRam2013d75c[(int)pppppppppppbVar19] = (byte **********)pppppppppppbVar34
                    ;
                  }
                  pppppppppppbVar21 = (byte ***********)*pppppppppppbVar17;
                  pppppppppppbVar15 = pppppppppppbVar19;
                  pppppppppppbVar34 = pppppppppppbVar17;
                  pppppppppppbVar17 = pppppppppppbVar21;
                  if (pppppppppppbVar21 == (byte ***********)0x0) break;
                } while( true );
              }
              goto LAB_0c925d3a;
            }
LAB_0c926336:
            pppppppppppbVar34 = pppppppbRam2013d764;
            pppppppbRam2013d75c[(uint)pppppppppppbVar15 & uVar26] =
                 (byte **********)&pppppppbRam2013d764;
            uVar22 = (uint)pppppppppppbVar15 & uVar26;
            pppppppppppbVar15 = (byte ***********)*pppppppppppbVar34;
            while (pppppppppppbVar17 = pppppppppppbVar15, pppppppppppbVar17 != (byte ***********)0x0
                  ) {
              uVar24 = (uint)pppppppppppbVar17[1] & uVar26;
              if (uVar22 != uVar24) {
                if (pppppppbRam2013d75c[uVar24] == (byte **********)0x0) {
                  pppppppbRam2013d75c[uVar24] = (byte **********)pppppppppppbVar34;
                }
                else {
                  *pppppppppppbVar34 = *pppppppppppbVar17;
                  *pppppppppppbVar17 = (byte **********)*pppppppbRam2013d75c[uVar24];
                  *pppppppbRam2013d75c[uVar24] = (byte *********)pppppppppppbVar17;
                  uVar24 = uVar22;
                  pppppppppppbVar17 = pppppppppppbVar34;
                }
              }
              uVar22 = uVar24;
              pppppppppppbVar34 = pppppppppppbVar17;
              pppppppppppbVar15 = (byte ***********)*pppppppppppbVar17;
            }
          }
        }
        else {
          pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar46 + -1);
          if (((uint)pppppppppppbVar15 & (uint)pppppppppppbVar46) != 0) {
            pppppppppppbVar46 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar46);
          }
          if (pppppppbRam2013d760 < pppppppppppbVar46) {
            cVar42 = SBORROW4((int)pppppppppppbVar46,0x40000000);
            pppppppppppbVar17 = pppppppbRam2013d760;
            if ((byte ***********)0x3fffffff < pppppppppppbVar46) goto LAB_0c926e46;
            pppppppppppbVar34 = (byte ***********)FUN_0c689664((int)pppppppppppbVar46 << 2);
            bVar41 = pppppppbRam2013d75c != (byte ***********)0x0;
            pppppppppppbVar15 = pppppppbRam2013d75c;
            pppppppbRam2013d75c = pppppppppppbVar34;
            if (bVar41) {
LAB_0c925c8c:
              FUN_0c688864(pppppppppppbVar15,(int)pppppppbRam2013d760 << 2);
            }
            pppppppbRam2013d760 = pppppppppppbVar46;
            *pppppppbRam2013d75c = (byte **********)0x0;
            if (pppppppppppbVar46 != (byte ***********)0x1) goto LAB_0c925caa;
            if (pppppppbRam2013d764 != (byte ***********)0x0) {
              uVar26 = 0;
              pppppppppppbVar15 = (byte ***********)pppppppbRam2013d764[1];
              goto LAB_0c926336;
            }
          }
          else {
LAB_0c925f3a:
            pppppppppppbVar15 = pppppppppppbVar46;
            pppppppppppbVar17 = pppppppbRam2013d760;
            if (pppppppppppbVar15 < pppppppbRam2013d760) {
              fVar43 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
              pppppppppppbVar34 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
              if ((pppppppbRam2013d760 < (byte ***********)0x3) ||
                 (((int)pppppppbRam2013d760 - 1U & (uint)pppppppbRam2013d760) != 0)) {
                pppppppppppbVar34 = (byte ***********)FUN_0c14b6ec();
                if (pppppppppppbVar15 < pppppppppppbVar34) {
LAB_0c926068:
                  pppppppppppbVar15 = pppppppppppbVar34;
                  if (pppppppppppbVar17 <= pppppppppppbVar34) goto LAB_0c925d3a;
                }
                else {
LAB_0c9264d2:
                  pppppppppppbVar34 = pppppppbRam2013d75c;
                  if (pppppppppppbVar15 == (byte ***********)0x0) {
                    if (pppppppbRam2013d75c == (byte ***********)0x0) {
                      pppppppppppbVar46 = (byte ***********)0x0;
                      pppppppbRam2013d75c = pppppppppppbVar15;
                    }
                    else {
                      pppppppbRam2013d75c = pppppppppppbVar15;
                      FUN_0c688864(pppppppppppbVar34,(int)pppppppbRam2013d760 << 2);
                      pppppppppppbVar46 = pppppppbRam2013d75c;
                    }
                    pppppppppppbVar17 = (byte ***********)0x0;
                    pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar32 << 2);
                    pppppppbRam2013d760 = pppppppppppbVar15;
                    goto LAB_0c925820;
                  }
                }
LAB_0c925f80:
                cVar42 = SBORROW4((int)pppppppppppbVar15,0x40000000);
                if ((byte ***********)0x3fffffff < pppppppppppbVar15) goto LAB_0c926e46;
              }
              else {
                if ((byte ***********)0x1 < pppppppppppbVar34) {
                  pppppppppppbVar34 =
                       (byte ***********)
                       (1 << (0x20U - LZCOUNT((int)pppppppppppbVar34 + -1) & 0xff));
                  if (pppppppppppbVar15 < pppppppppppbVar34) goto LAB_0c926068;
                  goto LAB_0c925f80;
                }
                if (pppppppppppbVar34 <= pppppppppppbVar15) goto LAB_0c9264d2;
                pppppppppppbVar15 = (byte ***********)0x1;
              }
              pppppppppppbStack_154 = pppppppppppbVar15;
              pppppppppppbVar17 = (byte ***********)FUN_0c689664((int)pppppppppppbVar15 * 4);
              pppppppppppbVar34 = pppppppbRam2013d75c;
              bVar41 = pppppppbRam2013d75c != (byte ***********)0x0;
              pppppppbRam2013d75c = pppppppppppbVar17;
              if (bVar41) {
                FUN_0c688864(pppppppppppbVar34,(int)pppppppbRam2013d760 << 2);
              }
              uVar26 = 0;
              pppppppbRam2013d760 = pppppppppppbStack_154;
              *pppppppbRam2013d75c = (byte **********)0x0;
              if (pppppppppppbStack_154 == (byte ***********)0x1) {
                if (pppppppbRam2013d764 != (byte ***********)0x0) {
                  pppppppppppbVar34 = (byte ***********)pppppppbRam2013d764[1];
                  goto LAB_0c926cee;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)pppppppbRam2013d75c + iVar4) = 0;
                  pppppppppppbVar17 = pppppppbRam2013d764;
                  iVar4 = iVar4 + 4;
                } while ((int)pppppppppppbVar15 * 4 - iVar4 != 0);
                if (pppppppbRam2013d764 != (byte ***********)0x0) {
                  uVar26 = (int)pppppppppppbStack_154 - 1;
                  pppppppppppbVar34 = (byte ***********)pppppppbRam2013d764[1];
                  if ((uVar26 & (uint)pppppppppppbStack_154) != 0) {
                    if (pppppppppppbStack_154 <= pppppppppppbVar34) {
                      pppppppppppbVar34 =
                           (byte ***********)
                           ((int)pppppppppppbVar34 -
                           (int)pppppppppppbStack_154 *
                           ((uint)pppppppppppbVar34 / (uint)pppppppppppbStack_154));
                    }
                    pppppppbRam2013d75c[(int)pppppppppppbVar34] =
                         (byte **********)&pppppppbRam2013d764;
                    pppppppppppbVar15 = (byte ***********)*pppppppppppbVar17;
joined_r0x0c926004:
                    if (pppppppppppbVar15 != (byte ***********)0x0) {
                      do {
                        pppppppppppbVar46 = (byte ***********)pppppppppppbVar15[1];
                        if (pppppppppppbStack_154 <= pppppppppppbVar46) {
                          pppppppppppbVar46 =
                               (byte ***********)
                               ((int)pppppppppppbVar46 -
                               (int)pppppppppppbStack_154 *
                               ((uint)pppppppppppbVar46 / (uint)pppppppppppbStack_154));
                        }
                        if (pppppppppppbVar46 != pppppppppppbVar34) {
                          if (pppppppbRam2013d75c[(int)pppppppppppbVar46] != (byte **********)0x0)
                          goto code_r0x0c92601c;
                          pppppppbRam2013d75c[(int)pppppppppppbVar46] =
                               (byte **********)pppppppppppbVar17;
                        }
                        pppppppppppbVar19 = (byte ***********)*pppppppppppbVar15;
                        pppppppppppbVar17 = pppppppppppbVar15;
                        pppppppppppbVar15 = pppppppppppbVar19;
                        pppppppppppbVar34 = pppppppppppbVar46;
                        if (pppppppppppbVar19 == (byte ***********)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c925d3a;
                  }
LAB_0c926cee:
                  pppppppppppbVar15 = pppppppbRam2013d764;
                  pppppppbRam2013d75c[(uint)pppppppppppbVar34 & uVar26] =
                       (byte **********)&pppppppbRam2013d764;
                  uVar22 = (uint)pppppppppppbVar34 & uVar26;
                  pppppppppppbVar34 = (byte ***********)*pppppppppppbVar15;
                  while (pppppppppppbVar17 = pppppppppppbVar34,
                        pppppppppppbVar17 != (byte ***********)0x0) {
                    uVar24 = (uint)pppppppppppbVar17[1] & uVar26;
                    if (uVar24 != uVar22) {
                      if (pppppppbRam2013d75c[uVar24] == (byte **********)0x0) {
                        pppppppbRam2013d75c[uVar24] = (byte **********)pppppppppppbVar15;
                      }
                      else {
                        *pppppppppppbVar15 = *pppppppppppbVar17;
                        *pppppppppppbVar17 = (byte **********)*pppppppbRam2013d75c[uVar24];
                        *pppppppbRam2013d75c[uVar24] = (byte *********)pppppppppppbVar17;
                        pppppppppppbVar17 = pppppppppppbVar15;
                        uVar24 = uVar22;
                      }
                    }
                    uVar22 = uVar24;
                    pppppppppppbVar15 = pppppppppppbVar17;
                    pppppppppppbVar34 = (byte ***********)*pppppppppppbVar17;
                  }
                }
              }
            }
          }
        }
LAB_0c925d3a:
        pppppppppppbVar17 = pppppppbRam2013d760;
        pppppppppppbVar46 = pppppppbRam2013d75c;
        if (((int)pppppppbRam2013d760 - 1U & (uint)pppppppbRam2013d760) == 0) {
          pppppppppppbVar32 =
               (byte ***********)((uint)pppppppppppbVar32 & (int)pppppppbRam2013d760 - 1U);
LAB_0c925df4:
          pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar32 << 2);
          goto LAB_0c925820;
        }
        if (pppppppppppbVar32 < pppppppbRam2013d760) goto LAB_0c925df4;
        iVar4 = (int)pppppppppppbVar32 -
                (int)pppppppbRam2013d760 * ((uint)pppppppppppbVar32 / (uint)pppppppbRam2013d760);
        pppppppppppbVar34 = (byte ***********)(iVar4 * 4);
        ppppppppppbVar31 = pppppppbRam2013d75c[iVar4];
        if (ppppppppppbVar31 == (byte **********)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
        *pppppppppppbVar28 = (byte **********)*ppppppppppbVar31;
        *ppppppppppbVar31 = (byte *********)pppppppppppbVar28;
      }
      uRam2013d768 = uRam2013d768 + 1;
joined_r0x0c92586a:
      if (pppppppppppbVar35 == &ppppppppppbStack_90) goto LAB_0c9253b2;
      pppppppppppbVar35 = pppppppppppbVar35 + 7;
      pppppppppppbVar32 = (byte ***********)pppppppppppbVar35[-7];
      pppppppppppbVar17 = pppppppbRam2013d760;
    } while( true );
  }
  auStack_40 = (undefined1  [4])*param_1;
  pppppppppppbStack_3c = (byte ***********)param_1[1];
  pppppppppppbStack_38 = (byte ***********)param_1[2];
  pppppppppppbVar28 = (byte ***********)ppppppppppppbVar27;
LAB_0c92462e:
  pppppppppppbStack_2c = pppppppppppbStack_44;
  pppppppppppbStack_30 = pppppppppppbStack_48;
  if (pppppppppppbStack_44 == (byte ***********)0x0) {
    pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
    if (((uint)auStack_40 & 1) == 0) goto LAB_0c924cd4;
LAB_0c92465a:
    pppppppppppbStack_54 = pppppppppppbStack_38;
    pppppppppppbVar34 = pppppppppppbStack_3c;
  }
  else {
    pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
    pppppppppppbStack_48 = (byte ***********)0x0;
    pppppppppppbStack_44 = (byte ***********)0x0;
    pppppppppppbStack_4c = (byte ***********)ppppppppppppbVar27;
    pppppppppppbStack_34 = pppppppppppbVar28;
    if (((uint)auStack_40 & 1) != 0) goto LAB_0c92465a;
LAB_0c924cd4:
    pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
    pppppppppppbVar34 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
  }
  pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
  pppppppppppbVar32 = pppppppppppbVar34;
  pppppppppppbVar15 = pppppppppppbVar34;
  pppppppppppbVar28 = pppppppppppbStack_54;
  if ((byte ***********)0x3 < pppppppppppbVar34) {
    pppppppppppbVar28 =
         (byte ***********)
         ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar34 + -1) & 0xfffffffc) + 4);
    pppppppppppbVar32 = pppppppppppbStack_54;
    do {
      pppppppppppbVar17 = pppppppppppbVar32 + 1;
      pppppppppppbVar15 =
           (byte ***********)
           (((int)*pppppppppppbVar32 * 0x5bd1e995 ^
            (uint)((int)*pppppppppppbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (int)pppppppppppbVar15 * 0x5bd1e995);
      pppppppppppbVar32 = pppppppppppbVar17;
    } while (pppppppppppbVar17 != pppppppppppbVar28);
    pppppppppppbVar32 = (byte ***********)((uint)pppppppppppbVar34 & 3);
  }
  if (pppppppppppbVar32 == (byte ***********)0x2) {
LAB_0c924d20:
    pppppppppppbVar15 =
         (byte ***********)
         ((uint)pppppppppppbVar15 ^ (uint)*(byte *)((int)pppppppppppbVar28 + 1) << 8);
LAB_0c9246ae:
    pppppppppppbVar15 =
         (byte ***********)
         (((uint)*(byte *)pppppppppppbVar28 ^ (uint)pppppppppppbVar15) * 0x5bd1e995);
  }
  else {
    if (pppppppppppbVar32 == (byte ***********)0x3) {
      pppppppppppbVar15 =
           (byte ***********)
           ((uint)pppppppppppbVar15 ^ (uint)*(byte *)((int)pppppppppppbVar28 + 2) << 0x10);
      goto LAB_0c924d20;
    }
    if (pppppppppppbVar32 == (byte ***********)0x1) goto LAB_0c9246ae;
  }
  pppppppppppbVar32 = (byte ***********)param_3[1];
  uVar26 = ((uint)pppppppppppbVar15 ^ (uint)pppppppppppbVar15 >> 0xd) * 0x5bd1e995;
  ppppppppppppbVar27 = (byte ************)(uVar26 ^ uVar26 >> 0xf);
  if (pppppppppppbVar32 == (byte ***********)0x0) {
    pppppppppppbStack_60 = (byte ***********)0x0;
  }
  else {
    pbVar12 = (byte *)((int)pppppppppppbVar32 + -1);
    pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar32 & (uint)pbVar12);
    if (pppppppppppbStack_64 == (byte ***********)0x0) {
      pppppppppppbVar35 = (byte ***********)((uint)ppppppppppppbVar27 & (uint)pbVar12);
    }
    else {
      pppppppppppbVar35 = (byte ***********)ppppppppppppbVar27;
      if (pppppppppppbVar32 <= ppppppppppppbVar27) {
        pppppppppppbVar35 =
             (byte ***********)
             ((int)ppppppppppppbVar27 -
             (int)pppppppppppbVar32 * ((uint)ppppppppppppbVar27 / (uint)pppppppppppbVar32));
      }
    }
    pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar35 << 2);
    if ((*param_3)[(int)pppppppppppbVar35] != (byte *********)0x0) {
      for (ppppppppbVar13 = *(*param_3)[(int)pppppppppppbVar35];
          ppppppppbVar13 != (byte ********)0x0; ppppppppbVar13 = (byte ********)*ppppppppbVar13) {
        pppppppppppbVar15 = (byte ***********)ppppppppbVar13[1];
        pppppppppppbStack_5c = param_3;
        if (ppppppppppppbVar27 == (byte ************)pppppppppppbVar15) {
LAB_0c924724:
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          ppppppppbVar36 = ppppppppbVar13 + 2;
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c924730;
LAB_0c924c8c:
          if (pppppppppppbVar34 == (byte ***********)(uVar26 >> 1)) {
            if (pppppppppppbVar34 == (byte ***********)0x0) goto LAB_0c9247e8;
            pbVar10 = (byte *)((int)pppppppppppbStack_54 + -1);
            ppppppppbVar18 = ppppppppbVar36;
            while( true ) {
              ppppppppbVar18 = (byte ********)((int)ppppppppbVar18 + 1);
              pbVar10 = pbVar10 + 1;
              if (*(byte *)ppppppppbVar18 != *pbVar10) break;
              if ((byte *)((int)ppppppppbVar36 + ((uVar26 >> 1) - (int)ppppppppbVar18)) ==
                  (byte *)0x0) goto LAB_0c9247e8;
            }
          }
        }
        else {
          if (pppppppppppbStack_64 != (byte ***********)0x0) {
            do {
              if (pppppppppppbVar32 <= pppppppppppbVar15) {
                pppppppppppbVar15 =
                     (byte ***********)
                     ((int)pppppppppppbVar15 -
                     (int)pppppppppppbVar32 * ((uint)pppppppppppbVar15 / (uint)pppppppppppbVar32));
              }
              if ((pppppppppppbVar35 != pppppppppppbVar15) ||
                 (ppppppppbVar13 = (byte ********)*ppppppppbVar13,
                 ppppppppbVar13 == (byte ********)0x0)) goto LAB_0c924752;
              pppppppppppbVar15 = (byte ***********)ppppppppbVar13[1];
            } while (ppppppppppppbVar27 != (byte ************)pppppppppppbVar15);
            goto LAB_0c924724;
          }
          do {
            if ((pppppppppppbVar35 != (byte ***********)((uint)pppppppppppbVar15 & (uint)pbVar12))
               || (ppppppppbVar13 = (byte ********)*ppppppppbVar13,
                  ppppppppbVar13 == (byte ********)0x0)) goto LAB_0c924752;
            pppppppppppbVar15 = (byte ***********)ppppppppbVar13[1];
          } while (ppppppppppppbVar27 != (byte ************)pppppppppppbVar15);
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          ppppppppbVar36 = ppppppppbVar13 + 2;
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c924c8c;
LAB_0c924730:
          if (((byte ***********)ppppppppbVar36[1] == pppppppppppbVar34) &&
             (iVar4 = FUN_0c130b48(ppppppppbVar36[2],pppppppppppbStack_54,pppppppppppbVar34),
             param_3 = pppppppppppbStack_5c, iVar4 == 0)) goto LAB_0c9247e8;
        }
        param_3 = pppppppppppbStack_5c;
      }
    }
  }
LAB_0c924752:
  ppppppppppppbVar29 = (byte ************)FUN_0c689664(0x20);
  auVar2 = auStack_40;
  if (ppppppppppppbVar29 + 2 != (byte ************)0x0) {
    ppppppppppppbVar29[5] = pppppppppppbStack_34;
    ppppppppppppbVar29[6] = pppppppppppbStack_30;
    ppppppppppppbVar29[7] = pppppppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    ppppppppppppbVar29[2] = (byte ***********)auVar2;
    ppppppppppppbVar29[3] = pppppppppppbStack_3c;
    ppppppppppppbVar29[4] = pppppppppppbStack_38;
    pppppppppppbStack_3c = (byte ***********)0x0;
    pppppppppppbStack_38 = (byte ***********)0x0;
    pppppppppppbVar35 = pppppppppppbStack_30;
    if (pppppppppppbStack_2c == (byte ***********)0x0) {
      ppppppppppppbVar29[5] = (byte ***********)(ppppppppppppbVar29 + 6);
    }
    else {
      pppppppppppbStack_30[2] = (byte **********)(ppppppppppppbVar29 + 6);
      pppppppppppbStack_34 = pppppppppppbStack_68;
      pppppppppppbStack_2c = (byte ***********)0x0;
      pppppppppppbStack_30 = (byte ***********)0x0;
    }
  }
  ppppppppppbVar31 = param_3[4];
  fVar44 = (float)((int)param_3[3] + 1);
  fVar43 = (float)pppppppppppbVar32 * (float)ppppppppppbVar31;
  ppppppppppppbVar29[1] = (byte ***********)ppppppppppppbVar27;
  *ppppppppppppbVar29 = (byte ***********)0x0;
  if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
    if (pppppppppppbVar32 == (byte ***********)0x0) {
      pppppppppppbVar15 = (byte ***********)0x1;
      goto LAB_0c924d38;
    }
    ppppppppppbVar31 = *param_3;
  }
  else {
    pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar32 * 2);
    if (pppppppppppbVar32 < (byte ***********)0x3) {
      pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar15 + 1);
    }
    else if (((uint)((int)pppppppppppbVar32 + -1) & (uint)pppppppppppbVar32) != 0) {
      pppppppppppbVar15 = (byte ***********)((int)pppppppppppbVar15 + 1);
    }
LAB_0c924d38:
    fVar43 = (float)FPRoundInt(fVar44 / (float)ppppppppppbVar31,0x20,1,0);
    pppppppppppbVar34 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
    if (pppppppppppbVar34 < pppppppppppbVar15) {
      pppppppppppbVar34 = pppppppppppbVar15;
    }
    if (pppppppppppbVar34 == (byte ***********)0x1) {
      pppppppppppbVar32 = (byte ***********)param_3[1];
      if ((byte ***********)0x1 < pppppppppppbVar32) {
        pppppppppppbVar34 = (byte ***********)0x2;
        goto LAB_0c924e68;
      }
      ppppppppppbVar39 = (byte **********)FUN_0c689664(8);
      ppppppppppbVar31 = *param_3;
      *param_3 = ppppppppppbVar39;
      if (ppppppppppbVar31 != (byte **********)0x0) {
        pppppppppppbVar34 = (byte ***********)0x2;
LAB_0c924d80:
        FUN_0c688864(ppppppppppbVar31,(int)param_3[1] << 2);
        ppppppppppbVar39 = *param_3;
        goto LAB_0c924d8a;
      }
      pppppppppppbVar34 = (byte ***********)0x2;
      *ppppppppppbVar39 = (byte *********)0x0;
      param_3[1] = (byte **********)0x2;
LAB_0c924d9c:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppppppbVar39 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)pppppppppppbVar34 * 4 == iVar4) break;
        ppppppppppbVar39 = *param_3;
      }
      ppppppppppbVar31 = param_3[2];
      if (ppppppppppbVar31 != (byte **********)0x0) {
        pbVar12 = (byte *)((int)pppppppppppbVar34 + -1);
        pppppppppppbVar35 = (byte ***********)ppppppppppbVar31[1];
        if (((uint)pbVar12 & (uint)pppppppppppbVar34) == 0) {
LAB_0c925080:
          (*param_3)[(uint)pppppppppppbVar35 & (uint)pbVar12] = (byte *********)(param_3 + 2);
          uVar26 = (uint)pppppppppppbVar35 & (uint)pbVar12;
          ppppppppppbVar39 = (byte **********)*ppppppppppbVar31;
          while (ppppppppppbVar9 = ppppppppppbVar39, ppppppppppbVar9 != (byte **********)0x0) {
            uVar22 = (uint)ppppppppppbVar9[1] & (uint)pbVar12;
            if (uVar22 != uVar26) {
              if ((*param_3)[uVar22] == (byte *********)0x0) {
                (*param_3)[uVar22] = (byte *********)ppppppppppbVar31;
              }
              else {
                *ppppppppppbVar31 = *ppppppppppbVar9;
                *ppppppppppbVar9 = (byte *********)*(*param_3)[uVar22];
                *(*param_3)[uVar22] = (byte ********)ppppppppppbVar9;
                uVar22 = uVar26;
                ppppppppppbVar9 = ppppppppppbVar31;
              }
            }
            uVar26 = uVar22;
            ppppppppppbVar31 = ppppppppppbVar9;
            ppppppppppbVar39 = (byte **********)*ppppppppppbVar9;
          }
        }
        else {
          if (pppppppppppbVar34 <= pppppppppppbVar35) {
            pppppppppppbVar35 =
                 (byte ***********)
                 ((int)pppppppppppbVar35 -
                 (int)pppppppppppbVar34 * ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar34));
          }
          (*param_3)[(int)pppppppppppbVar35] = (byte *********)(param_3 + 2);
          for (ppppppppppbVar39 = (byte **********)*ppppppppppbVar31;
              ppppppppppbVar39 != (byte **********)0x0;
              ppppppppppbVar39 = (byte **********)*ppppppppppbVar39) {
            pppppppppppbVar32 = (byte ***********)ppppppppppbVar39[1];
            if (pppppppppppbVar34 <= pppppppppppbVar32) {
              pppppppppppbVar32 =
                   (byte ***********)
                   ((int)pppppppppppbVar32 -
                   (int)pppppppppppbVar34 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar34));
            }
            if (pppppppppppbVar32 != pppppppppppbVar35) {
              if ((*param_3)[(int)pppppppppppbVar32] == (byte *********)0x0) {
                (*param_3)[(int)pppppppppppbVar32] = (byte *********)ppppppppppbVar31;
              }
              else {
                *ppppppppppbVar31 = *ppppppppppbVar39;
                *ppppppppppbVar39 = (byte *********)*(*param_3)[(int)pppppppppppbVar32];
                *(*param_3)[(int)pppppppppppbVar32] = (byte ********)ppppppppppbVar39;
                pppppppppppbVar32 = pppppppppppbVar35;
                ppppppppppbVar39 = ppppppppppbVar31;
              }
            }
            ppppppppppbVar31 = ppppppppppbVar39;
            pppppppppppbVar35 = pppppppppppbVar32;
          }
        }
      }
LAB_0c924e2e:
      pppppppppppbVar32 = (byte ***********)param_3[1];
LAB_0c924e32:
      ppppppppppbVar31 = *param_3;
      if (((uint)((int)pppppppppppbVar32 + -1) & (uint)pppppppppppbVar32) == 0) {
        ppppppppppppbVar27 =
             (byte ************)((uint)ppppppppppppbVar27 & (uint)((int)pppppppppppbVar32 + -1));
      }
      else if (pppppppppppbVar32 <= ppppppppppppbVar27) {
        pppppppppppbStack_60 =
             (byte ***********)
             (((int)ppppppppppppbVar27 -
              (int)pppppppppppbVar32 * ((uint)ppppppppppppbVar27 / (uint)pppppppppppbVar32)) * 4);
        goto LAB_0c9247d4;
      }
    }
    else {
      if (((uint)((int)pppppppppppbVar34 + -1) & (uint)pppppppppppbVar34) != 0) {
        pppppppppppbVar34 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar34);
      }
      pppppppppppbVar32 = (byte ***********)param_3[1];
      if (pppppppppppbVar32 < pppppppppppbVar34) {
        if ((byte ***********)0x3fffffff < pppppppppppbVar34) goto LAB_0c9251ba;
        ppppppppppbVar39 = (byte **********)FUN_0c689664((int)pppppppppppbVar34 << 2);
        ppppppppppbVar31 = *param_3;
        *param_3 = ppppppppppbVar39;
        if (ppppppppppbVar31 != (byte **********)0x0) goto LAB_0c924d80;
LAB_0c924d8a:
        pbVar12 = (byte *)0x0;
        param_3[1] = (byte **********)pppppppppppbVar34;
        *ppppppppppbVar39 = (byte *********)0x0;
        if (pppppppppppbVar34 != (byte ***********)0x1) {
          ppppppppppbVar39 = *param_3;
          goto LAB_0c924d9c;
        }
        ppppppppppbVar31 = param_3[2];
        if (ppppppppppbVar31 != (byte **********)0x0) {
          pppppppppppbVar35 = (byte ***********)ppppppppppbVar31[1];
          goto LAB_0c925080;
        }
        goto LAB_0c924e2e;
      }
LAB_0c924e68:
      if (pppppppppppbVar32 <= pppppppppppbVar34) goto LAB_0c924e32;
      fVar43 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppppppbVar15 = (byte ***********)((uint)(0.0 < fVar43) * (int)fVar43);
      pppppppppppbVar35 = pppppppppppbVar34;
      if (((byte ***********)0x2 < pppppppppppbVar32) &&
         (((uint)((int)pppppppppppbVar32 + -1) & (uint)pppppppppppbVar32) == 0)) {
        if ((byte ***********)0x1 < pppppppppppbVar15) {
          pppppppppppbVar15 =
               (byte ***********)
               (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar15 + -1)) & 0xff));
          if (pppppppppppbVar34 < pppppppppppbVar15) goto LAB_0c924e9c;
          goto LAB_0c924ea0;
        }
        if (pppppppppppbVar15 <= pppppppppppbVar34) goto LAB_0c9250fe;
        pppppppppppbVar35 = (byte ***********)0x1;
LAB_0c924ea8:
        ppppppppppbVar31 = (byte **********)FUN_0c689664((int)pppppppppppbVar35 * 4);
        ppppppppppbVar39 = *param_3;
        *param_3 = ppppppppppbVar31;
        if (ppppppppppbVar39 == (byte **********)0x0) {
          param_3[1] = (byte **********)pppppppppppbVar35;
        }
        else {
          FUN_0c688864(ppppppppppbVar39,(int)param_3[1] << 2);
          ppppppppppbVar31 = *param_3;
          param_3[1] = (byte **********)pppppppppppbVar35;
        }
        *ppppppppppbVar31 = (byte *********)0x0;
        if (pppppppppppbVar35 == (byte ***********)0x1) {
          ppppppppppbVar31 = param_3[2];
          if (ppppppppppbVar31 != (byte **********)0x0) {
            pbVar12 = (byte *)0x0;
            pppppppppppbVar34 = (byte ***********)ppppppppppbVar31[1];
LAB_0c925156:
            (*param_3)[(uint)pppppppppppbVar34 & (uint)pbVar12] = (byte *********)(param_3 + 2);
            uVar26 = (uint)pppppppppppbVar34 & (uint)pbVar12;
            ppppppppppbVar39 = (byte **********)*ppppppppppbVar31;
            while (ppppppppppbVar9 = ppppppppppbVar39, ppppppppppbVar9 != (byte **********)0x0) {
              uVar22 = (uint)ppppppppppbVar9[1] & (uint)pbVar12;
              if (uVar22 != uVar26) {
                if ((*param_3)[uVar22] == (byte *********)0x0) {
                  (*param_3)[uVar22] = (byte *********)ppppppppppbVar31;
                }
                else {
                  *ppppppppppbVar31 = *ppppppppppbVar9;
                  *ppppppppppbVar9 = (byte *********)*(*param_3)[uVar22];
                  *(*param_3)[uVar22] = (byte ********)ppppppppppbVar9;
                  uVar22 = uVar26;
                  ppppppppppbVar9 = ppppppppppbVar31;
                }
              }
              uVar26 = uVar22;
              ppppppppppbVar31 = ppppppppppbVar9;
              ppppppppppbVar39 = (byte **********)*ppppppppppbVar9;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppppppbVar35 * 4 != iVar4);
          ppppppppppbVar31 = param_3[2];
          if (ppppppppppbVar31 != (byte **********)0x0) {
            pbVar12 = (byte *)((int)pppppppppppbVar35 + -1);
            pppppppppppbVar34 = (byte ***********)ppppppppppbVar31[1];
            if (((uint)pppppppppppbVar35 & (uint)pbVar12) == 0) goto LAB_0c925156;
            if (pppppppppppbVar35 <= pppppppppppbVar34) {
              pppppppppppbVar34 =
                   (byte ***********)
                   ((int)pppppppppppbVar34 -
                   (int)pppppppppppbVar35 * ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar35));
            }
            (*param_3)[(int)pppppppppppbVar34] = (byte *********)(param_3 + 2);
            for (ppppppppppbVar39 = (byte **********)*ppppppppppbVar31;
                ppppppppppbVar39 != (byte **********)0x0;
                ppppppppppbVar39 = (byte **********)*ppppppppppbVar39) {
              pppppppppppbVar32 = (byte ***********)ppppppppppbVar39[1];
              if (pppppppppppbVar35 <= pppppppppppbVar32) {
                pppppppppppbVar32 =
                     (byte ***********)
                     ((int)pppppppppppbVar32 -
                     (int)pppppppppppbVar35 * ((uint)pppppppppppbVar32 / (uint)pppppppppppbVar35));
              }
              if (pppppppppppbVar32 != pppppppppppbVar34) {
                if ((*param_3)[(int)pppppppppppbVar32] == (byte *********)0x0) {
                  (*param_3)[(int)pppppppppppbVar32] = (byte *********)ppppppppppbVar31;
                }
                else {
                  *ppppppppppbVar31 = *ppppppppppbVar39;
                  *ppppppppppbVar39 = (byte *********)*(*param_3)[(int)pppppppppppbVar32];
                  *(*param_3)[(int)pppppppppppbVar32] = (byte ********)ppppppppppbVar39;
                  pppppppppppbVar32 = pppppppppppbVar34;
                  ppppppppppbVar39 = ppppppppppbVar31;
                }
              }
              ppppppppppbVar31 = ppppppppppbVar39;
              pppppppppppbVar34 = pppppppppppbVar32;
            }
          }
        }
        goto LAB_0c924e2e;
      }
      pppppppppppbVar15 = (byte ***********)FUN_0c14b6ec();
      if (pppppppppppbVar34 < pppppppppppbVar15) {
LAB_0c924e9c:
        pppppppppppbVar35 = pppppppppppbVar15;
        if (pppppppppppbVar32 <= pppppppppppbVar15) goto LAB_0c924e2e;
LAB_0c924ea0:
        if ((byte ***********)0x3fffffff < pppppppppppbVar35) goto LAB_0c9251ba;
        goto LAB_0c924ea8;
      }
LAB_0c9250fe:
      if (pppppppppppbVar34 != (byte ***********)0x0) goto LAB_0c924ea0;
      ppppppppppbVar31 = *param_3;
      *param_3 = (byte **********)0x0;
      if (ppppppppppbVar31 == (byte **********)0x0) {
        param_3[1] = (byte **********)0x0;
        ppppppppppbVar31 = (byte **********)0x0;
      }
      else {
        FUN_0c688864(ppppppppppbVar31,(int)param_3[1] << 2);
        ppppppppppbVar31 = *param_3;
        param_3[1] = (byte **********)0x0;
      }
      pppppppppppbVar32 = (byte ***********)0x0;
    }
    pppppppppppbStack_60 = (byte ***********)((int)ppppppppppppbVar27 << 2);
  }
LAB_0c9247d4:
  puVar16 = *(undefined4 **)((int)ppppppppppbVar31 + (int)pppppppppppbStack_60);
  if (puVar16 == (undefined4 *)0x0) {
    pppppppppppbVar35 = (byte ***********)param_3[2];
    param_3[2] = (byte **********)ppppppppppppbVar29;
    *ppppppppppppbVar29 = pppppppppppbVar35;
    *(byte ************)((int)ppppppppppbVar31 + (int)pppppppppppbStack_60) = param_3 + 2;
    if (*ppppppppppppbVar29 != (byte ***********)0x0) {
      pppppppppppbVar35 = (byte ***********)(*ppppppppppppbVar29)[1];
      if (((uint)pppppppppppbVar32 & (uint)((int)pppppppppppbVar32 + -1)) == 0) {
        pppppppppppbVar35 =
             (byte ***********)((uint)pppppppppppbVar35 & (uint)((int)pppppppppppbVar32 + -1));
      }
      else if (pppppppppppbVar32 <= pppppppppppbVar35) {
        pppppppppppbVar35 =
             (byte ***********)
             ((int)pppppppppppbVar35 -
             (int)pppppppppppbVar32 * ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar32));
      }
      (*param_3)[(int)pppppppppppbVar35] = (byte *********)ppppppppppppbVar29;
    }
  }
  else {
    *ppppppppppppbVar29 = (byte ***********)*puVar16;
    *puVar16 = ppppppppppppbVar29;
  }
  param_3[3] = (byte **********)((int)param_3[3] + 1);
LAB_0c9247e8:
  if (pppppppppppbStack_30 != (byte ***********)0x0) {
    FUN_0c9234f8();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppppppbStack_48 != (byte ***********)0x0) {
    FUN_0c9234f8();
  }
  ppppppppppppbVar29 = (byte ************)param_3[1];
  if (((uint)*param_1 & 1) == 0) {
LAB_0c924958:
    ppppppppppbVar9 = (byte **********)((int)param_1 + 1);
    ppppppppppbVar31 = (byte **********)(uint)(*(byte *)param_1 >> 1);
    ppppppppppbVar39 = ppppppppppbVar31;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar9;
    if (ppppppppppbVar31 < (byte **********)0x4) goto LAB_0c92496a;
LAB_0c924820:
    ppppppppppbVar9 =
         (byte **********)
         ((int)pppppppppppbStack_5c + ((uint)(ppppppppppbVar39 + -1) & 0xfffffffc) + 4);
    ppppppppppbVar5 = (byte **********)pppppppppppbStack_5c;
    ppppppppppbVar31 = ppppppppppbVar39;
    do {
      ppppppppppbVar25 = ppppppppppbVar5 + 1;
      ppppppppppbVar31 =
           (byte **********)
           ((int)ppppppppppbVar31 * 0x5bd1e995 ^
           ((int)*ppppppppppbVar5 * 0x5bd1e995 ^ (uint)((int)*ppppppppppbVar5 * 0x5bd1e995) >> 0x18)
           * 0x5bd1e995);
      ppppppppppbVar5 = ppppppppppbVar25;
    } while (ppppppppppbVar25 != ppppppppppbVar9);
    ppppppppppbVar5 = (byte **********)((uint)ppppppppppbVar39 & 3);
    if ((byte **********)((uint)ppppppppppbVar39 & 3) != (byte **********)0x2) goto LAB_0c924858;
LAB_0c924976:
    ppppppppppbVar31 =
         (byte **********)((uint)ppppppppppbVar31 ^ (uint)*(byte *)((int)ppppppppppbVar9 + 1) << 8);
  }
  else {
LAB_0c924814:
    ppppppppppbVar31 = param_1[1];
    ppppppppppbVar9 = param_1[2];
    ppppppppppbVar39 = ppppppppppbVar31;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar9;
    if ((byte **********)0x3 < ppppppppppbVar31) goto LAB_0c924820;
LAB_0c92496a:
    ppppppppppbVar5 = ppppppppppbVar31;
    ppppppppppbVar39 = ppppppppppbVar31;
    pppppppppppbStack_5c = (byte ***********)ppppppppppbVar9;
    if (ppppppppppbVar31 == (byte **********)0x2) goto LAB_0c924976;
LAB_0c924858:
    if (ppppppppppbVar5 == (byte **********)0x3) {
      ppppppppppbVar31 =
           (byte **********)
           ((uint)ppppppppppbVar31 ^ (uint)*(byte *)((int)ppppppppppbVar9 + 2) << 0x10 ^
           (uint)*(byte *)((int)ppppppppppbVar9 + 1) << 8);
    }
    else if (ppppppppppbVar5 != (byte **********)0x1) goto LAB_0c92486c;
  }
  ppppppppppbVar31 =
       (byte **********)(((uint)*(byte *)ppppppppppbVar9 ^ (uint)ppppppppppbVar31) * 0x5bd1e995);
LAB_0c92486c:
  if (ppppppppppppbVar29 != (byte ************)0x0) {
    uVar26 = ((uint)ppppppppppbVar31 ^ (uint)ppppppppppbVar31 >> 0xd) * 0x5bd1e995;
    pbVar12 = (byte *)((int)ppppppppppppbVar29 + -1);
    pppppppppppbStack_54 = (byte ***********)((uint)pbVar12 & (uint)ppppppppppppbVar29);
    ppppppppppppbVar27 = (byte ************)(uVar26 ^ uVar26 >> 0xf);
    if (pppppppppppbStack_54 == (byte ***********)0x0) {
      ppppppppppppbVar33 = (byte ************)((uint)ppppppppppppbVar27 & (uint)pbVar12);
    }
    else {
      ppppppppppppbVar33 = ppppppppppppbVar27;
      if (ppppppppppppbVar29 <= ppppppppppppbVar27) {
        ppppppppppppbVar33 =
             (byte ************)
             ((int)ppppppppppppbVar27 -
             (int)ppppppppppppbVar29 * ((uint)ppppppppppppbVar27 / (uint)ppppppppppppbVar29));
      }
    }
    if ((*param_3)[(int)ppppppppppppbVar33] != (byte *********)0x0) {
      for (ppppppppbVar13 = *(*param_3)[(int)ppppppppppppbVar33];
          ppppppppbVar13 != (byte ********)0x0; ppppppppbVar13 = (byte ********)*ppppppppbVar13) {
        ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
        if (ppppppppppppbVar27 == ppppppppppppbVar14) {
LAB_0c9248be:
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          pppppppppppbVar35 = (byte ***********)(ppppppppbVar13 + 2);
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c9248d0;
LAB_0c9249a2:
          if (ppppppppppbVar39 == (byte **********)(uVar26 >> 1)) {
            if (ppppppppppbVar39 != (byte **********)0x0) {
              pbVar10 = (byte *)((int)pppppppppppbStack_5c + -1);
              pppppppppppbVar34 = pppppppppppbVar35;
              while( true ) {
                pppppppppppbVar34 = (byte ***********)((int)pppppppppppbVar34 + 1);
                pbVar10 = pbVar10 + 1;
                if (*(byte *)pppppppppppbVar34 != *pbVar10) break;
                if ((byte *)((int)pppppppppppbVar35 + ((uVar26 >> 1) - (int)pppppppppppbVar34)) ==
                    (byte *)0x0) goto LAB_0c9249cc;
              }
              goto LAB_0c9248ea;
            }
            goto LAB_0c9249cc;
          }
        }
        else {
          if (pppppppppppbStack_54 != (byte ***********)0x0) {
            do {
              while (ppppppppppppbVar14 < ppppppppppppbVar29) {
                if (ppppppppppppbVar14 != ppppppppppppbVar33) {
                  return;
                }
                ppppppppbVar13 = (byte ********)*ppppppppbVar13;
                if (ppppppppbVar13 == (byte ********)0x0) {
                  return;
                }
                ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
                if (ppppppppppppbVar27 == ppppppppppppbVar14) goto LAB_0c9248be;
              }
              if (ppppppppppppbVar33 !=
                  (byte ************)
                  ((int)ppppppppppppbVar14 -
                  (int)ppppppppppppbVar29 * ((uint)ppppppppppppbVar14 / (uint)ppppppppppppbVar29)))
              {
                return;
              }
              ppppppppbVar13 = (byte ********)*ppppppppbVar13;
              if (ppppppppbVar13 == (byte ********)0x0) {
                return;
              }
              ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
            } while (ppppppppppppbVar14 != ppppppppppppbVar27);
            goto LAB_0c9248be;
          }
          do {
            if (ppppppppppppbVar33 != (byte ************)((uint)ppppppppppppbVar14 & (uint)pbVar12))
            {
              return;
            }
            ppppppppbVar13 = (byte ********)*ppppppppbVar13;
            if (ppppppppbVar13 == (byte ********)0x0) {
              return;
            }
            ppppppppppppbVar14 = (byte ************)ppppppppbVar13[1];
          } while (ppppppppppppbVar27 != ppppppppppppbVar14);
          uVar26 = (uint)*(byte *)(ppppppppbVar13 + 2);
          pppppppppppbVar35 = (byte ***********)(ppppppppbVar13 + 2);
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c9249a2;
LAB_0c9248d0:
          if ((pppppppppppbVar35[1] == ppppppppppbVar39) &&
             (iVar4 = FUN_0c130b48(pppppppppppbVar35[2],pppppppppppbStack_5c,ppppppppppbVar39),
             iVar4 == 0)) {
LAB_0c9249cc:
            pppppppppppbVar34 = (byte ***********)pppppppppppbStack_58[2];
            if (pppppppppppbVar34 == (byte ***********)0x0) {
              return;
            }
            pppppppppppbStack_5c = (byte ***********)(ppppppppbVar13 + 6);
            pppppppppppbStack_58 = pppppppppppbVar35;
            pppppppppppbStack_54 = pppppppppppbVar34;
            goto LAB_0c924a0c;
          }
        }
LAB_0c9248ea:
      }
    }
  }
  return;
LAB_0c924a0c:
  pppppppppppbVar32 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  ppppppppppppbVar27 = (byte ************)pppppppppppbStack_5c;
  ppppppppppppbVar29 = (byte ************)pppppppppppbStack_5c;
  if (pppppppppppbVar32 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar15 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar12 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          ppppppppppppbVar27 = (byte ************)pppppppppppbVar32;
          if ((int)((uint)*(byte *)((byte ***********)ppppppppppppbVar27 + 4) << 0x1f) < 0) {
            pppppppppppbVar32 = (byte ***********)((byte ***********)ppppppppppppbVar27)[5];
            pppppppppppbVar35 = (byte ***********)((byte ***********)ppppppppppppbVar27)[6];
          }
          else {
            pppppppppppbVar32 =
                 (byte ***********)(uint)(*(byte *)((byte ***********)ppppppppppppbVar27 + 4) >> 1);
            pppppppppppbVar35 = (byte ***********)((int)ppppppppppppbVar27 + 0x11);
          }
          pppppppppppbVar34 = pppppppppppbVar15;
          if (pppppppppppbVar32 <= pppppppppppbVar15) {
            pppppppppppbVar34 = pppppppppppbVar32;
          }
          iVar4 = FUN_0c130b48(pbVar12,pppppppppppbVar35,pppppppppppbVar34);
          if (iVar4 == 0) break;
          if (iVar4 < 0) goto LAB_0c924ac0;
LAB_0c924aa2:
          iVar4 = FUN_0c130b48(pppppppppppbVar35,pbVar12,pppppppppppbVar34);
          if (iVar4 == 0) {
            if (pppppppppppbVar15 <= pppppppppppbVar32) goto LAB_0c9249fa;
            pppppppppppbVar32 = (byte ***********)((byte ***********)ppppppppppppbVar27)[1];
          }
          else {
            if (-1 < iVar4) goto LAB_0c9249fa;
            pppppppppppbVar32 = (byte ***********)((byte ***********)ppppppppppppbVar27)[1];
          }
          if (pppppppppppbVar32 == (byte ***********)0x0) goto LAB_0c924ad4;
          ppppppppppppbVar29 = (byte ************)((byte ***********)ppppppppppppbVar27 + 1);
        }
        if (pppppppppppbVar32 <= pppppppppppbVar15) goto LAB_0c924aa2;
LAB_0c924ac0:
        pppppppppppbVar32 = *ppppppppppppbVar27;
        ppppppppppppbVar29 = ppppppppppppbVar27;
      } while (*ppppppppppppbVar27 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar15 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar31 = pppppppppppbStack_54[4];
LAB_0c924a2c:
      do {
        ppppppppppppbVar27 = (byte ************)pppppppppppbVar32;
        if ((int)((uint)*(byte *)(ppppppppppppbVar27 + 4) << 0x1f) < 0) {
          pppppppppppbVar32 = ppppppppppppbVar27[5];
          pppppppppppbVar34 = ppppppppppppbVar27[6];
        }
        else {
          pppppppppppbVar32 = (byte ***********)(uint)(*(byte *)(ppppppppppppbVar27 + 4) >> 1);
          pppppppppppbVar34 = (byte ***********)((int)ppppppppppppbVar27 + 0x11);
        }
        pppppppppppbVar35 = pppppppppppbVar32;
        if (pppppppppppbVar15 <= pppppppppppbVar32) {
          pppppppppppbVar35 = pppppppppppbVar15;
        }
        iVar4 = FUN_0c130b48(ppppppppppbVar31,pppppppppppbVar34,pppppppppppbVar35);
        if (iVar4 == 0) {
          if (pppppppppppbVar32 <= pppppppppppbVar15) {
LAB_0c9249e8:
            iVar4 = FUN_0c130b48(pppppppppppbVar34,ppppppppppbVar31,pppppppppppbVar35);
            if (iVar4 == 0) {
              if (pppppppppppbVar15 <= pppppppppppbVar32) goto LAB_0c9249fa;
            }
            else if (-1 < iVar4) goto LAB_0c9249fa;
            if (ppppppppppppbVar27[1] == (byte ***********)0x0) goto LAB_0c924ad4;
            pppppppppppbVar32 = ppppppppppppbVar27[1];
            ppppppppppppbVar29 = ppppppppppppbVar27 + 1;
            goto LAB_0c924a2c;
          }
        }
        else if (-1 < iVar4) goto LAB_0c9249e8;
        pppppppppppbVar32 = *ppppppppppppbVar27;
        ppppppppppppbVar29 = ppppppppppppbVar27;
      } while (*ppppppppppppbVar27 != (byte ***********)0x0);
    }
  }
  goto LAB_0c924ada;
LAB_0c9249fa:
  if (*ppppppppppppbVar29 != (byte ***********)0x0) goto LAB_0c924a00;
  goto LAB_0c924ada;
LAB_0c924ad4:
  ppppppppppppbVar29 = ppppppppppppbVar27 + 1;
LAB_0c924ada:
  param_3 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar32 = (byte ***********)pppppppppppbStack_60[1];
    param_1 = (byte ***********)pppppppppppbStack_60[2];
    if (pppppppppppbVar32 < (byte ***********)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppppppbVar32 << 1);
      ppppppppppbVar31 = (byte **********)((int)param_3 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar32) goto LAB_0c9251ba;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar32 + 4) & 0xfffffff0);
      ppppppppppbVar31 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      param_3[6] = ppppppppppbVar31;
      param_3[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      param_3[5] = (byte **********)pppppppppppbVar32;
    }
    func_0x0ca00680(ppppppppppbVar31,param_1,(byte *)((int)pppppppppppbVar32 + 1));
  }
  else {
    ppppppppppbVar31 = pppppppppppbStack_60[1];
    ppppppppppbVar39 = pppppppppppbStack_60[2];
    param_3[4] = *pppppppppppbStack_60;
    param_3[5] = ppppppppppbVar31;
    param_3[6] = ppppppppppbVar39;
  }
  *param_3 = (byte **********)0x0;
  param_3[1] = (byte **********)0x0;
  param_3[2] = (byte **********)ppppppppppppbVar27;
  *ppppppppppppbVar29 = param_3;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    param_3 = *ppppppppppppbVar29;
  }
  pppppppppppbVar15 = (byte ***********)pppppppppppbStack_58[4];
  bVar41 = pppppppppppbVar15 == param_3;
  pppppppppppbVar32 = pppppppppppbStack_58;
  if (bVar41) {
    pppppppppppbVar32 = (byte ***********)0x1;
  }
  bVar11 = (byte)pppppppppppbVar32;
  if (!bVar41) {
    bVar11 = 0;
  }
  *(byte *)(param_3 + 3) = bVar11;
  if (!bVar41) {
    do {
      pppppppppppbVar32 = (byte ***********)param_3[2];
      if (*(byte *)(pppppppppppbVar32 + 3) != 0) break;
      pppppppppppbVar17 = (byte ***********)pppppppppppbVar32[2];
      pppppppppppbVar28 = (byte ***********)*pppppppppppbVar17;
      if (pppppppppppbVar32 == pppppppppppbVar28) {
        pppppppppppbVar28 = (byte ***********)pppppppppppbVar17[1];
        if ((pppppppppppbVar28 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar28 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar32 != param_3) {
            pppppppppppbVar15 = (byte ***********)pppppppppppbVar32[1];
            ppppppppppbVar31 = *pppppppppppbVar15;
            pppppppppppbVar32[1] = ppppppppppbVar31;
            if (ppppppppppbVar31 != (byte **********)0x0) {
              ppppppppppbVar31[2] = (byte *********)pppppppppppbVar32;
              pppppppppppbVar17 = (byte ***********)pppppppppppbVar32[2];
            }
            pppppppppppbVar15[2] = (byte **********)pppppppppppbVar17;
            pppppppppppbVar28 = (byte ***********)*pppppppppppbVar17;
            if (pppppppppppbVar32 == pppppppppppbVar28) {
              *pppppppppppbVar17 = (byte **********)pppppppppppbVar15;
            }
            if (pppppppppppbVar32 != pppppppppppbVar28) {
              pppppppppppbVar17[1] = (byte **********)pppppppppppbVar15;
            }
            *pppppppppppbVar15 = (byte **********)pppppppppppbVar32;
            pppppppppppbVar32[2] = (byte **********)pppppppppppbVar15;
            pppppppppppbVar17 = (byte ***********)pppppppppppbVar15[2];
            pppppppppppbVar32 = pppppppppppbVar15;
          }
          *(byte *)(pppppppppppbVar32 + 3) = 1;
          ppppppppppbVar39 = *pppppppppppbVar17;
          *(byte *)(pppppppppppbVar17 + 3) = 0;
          ppppppppppbVar31 = (byte **********)ppppppppppbVar39[1];
          *pppppppppppbVar17 = ppppppppppbVar31;
          if (ppppppppppbVar31 != (byte **********)0x0) {
            ppppppppppbVar31[2] = (byte *********)pppppppppppbVar17;
          }
          ppppppppppbVar31 = pppppppppppbVar17[2];
          ppppppppppbVar39[2] = (byte *********)ppppppppppbVar31;
          pppppppppppbVar32 = (byte ***********)*ppppppppppbVar31;
          if (pppppppppppbVar32 == pppppppppppbVar17) {
            *ppppppppppbVar31 = (byte *********)ppppppppppbVar39;
          }
          if (pppppppppppbVar32 != pppppppppppbVar17) {
            ppppppppppbVar31[1] = (byte *********)ppppppppppbVar39;
          }
          ppppppppppbVar39[1] = (byte *********)pppppppppppbVar17;
          pppppppppppbVar17[2] = ppppppppppbVar39;
          break;
        }
      }
      else if ((pppppppppppbVar28 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar28 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar32 == param_3) {
          ppppppppppbVar31 = param_3[1];
          *pppppppppppbVar32 = ppppppppppbVar31;
          if (ppppppppppbVar31 != (byte **********)0x0) {
            ppppppppppbVar31[2] = (byte *********)pppppppppppbVar32;
            pppppppppppbVar17 = (byte ***********)pppppppppppbVar32[2];
          }
          param_3[2] = (byte **********)pppppppppppbVar17;
          pppppppppppbVar15 = (byte ***********)*pppppppppppbVar17;
          if (pppppppppppbVar32 == pppppppppppbVar15) {
            *pppppppppppbVar17 = (byte **********)param_3;
          }
          if (pppppppppppbVar32 != pppppppppppbVar15) {
            pppppppppppbVar17[1] = (byte **********)param_3;
          }
          param_3[1] = (byte **********)pppppppppppbVar32;
          pppppppppppbVar32[2] = (byte **********)param_3;
          pppppppppppbVar17 = (byte ***********)param_3[2];
          pppppppppppbVar32 = param_3;
        }
        *(byte *)(pppppppppppbVar32 + 3) = 1;
        ppppppppppbVar39 = pppppppppppbVar17[1];
        *(byte *)(pppppppppppbVar17 + 3) = 0;
        ppppppppppbVar31 = (byte **********)*ppppppppppbVar39;
        pppppppppppbVar17[1] = ppppppppppbVar31;
        if (ppppppppppbVar31 != (byte **********)0x0) {
          ppppppppppbVar31[2] = (byte *********)pppppppppppbVar17;
        }
        ppppppppppbVar31 = pppppppppppbVar17[2];
        ppppppppppbVar39[2] = (byte *********)ppppppppppbVar31;
        pppppppppppbVar32 = (byte ***********)*ppppppppppbVar31;
        if (pppppppppppbVar32 == pppppppppppbVar17) {
          *ppppppppppbVar31 = (byte *********)ppppppppppbVar39;
        }
        if (pppppppppppbVar32 != pppppppppppbVar17) {
          ppppppppppbVar31[1] = (byte *********)ppppppppppbVar39;
        }
        *ppppppppppbVar39 = (byte *********)pppppppppppbVar17;
        pppppppppppbVar17[2] = ppppppppppbVar39;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c924a00;
      }
      *(byte *)(pppppppppppbVar32 + 3) = 1;
      *(bool *)(pppppppppppbVar17 + 3) = pppppppppppbVar15 == pppppppppppbVar17;
      *(byte *)(pppppppppppbVar28 + 3) = 1;
      param_3 = pppppppppppbVar17;
    } while (pppppppppppbVar15 != pppppppppppbVar17);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c924a00:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c924a0c;
code_r0x0c9266c8:
  *pppppppppppbVar15 = *pppppppppppbVar46;
  *pppppppppppbVar46 = (byte **********)*pppppppbRam2013d75c[(int)pppppppppppbVar19];
  *pppppppbRam2013d75c[(int)pppppppppppbVar19] = (byte *********)pppppppppppbVar46;
  pppppppppppbVar46 = (byte ***********)*pppppppppppbVar15;
  goto joined_r0x0c9266b6;
code_r0x0c92601c:
  *pppppppppppbVar17 = *pppppppppppbVar15;
  *pppppppppppbVar15 = (byte **********)*pppppppbRam2013d75c[(int)pppppppppppbVar46];
  *pppppppbRam2013d75c[(int)pppppppppppbVar46] = (byte *********)pppppppppppbVar15;
  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar17;
  goto joined_r0x0c926004;
code_r0x0c925cfa:
  *pppppppppppbVar34 = *pppppppppppbVar17;
  *pppppppppppbVar17 = (byte **********)*pppppppbRam2013d75c[(int)pppppppppppbVar19];
  *pppppppbRam2013d75c[(int)pppppppppppbVar19] = (byte *********)pppppppppppbVar17;
  pppppppppppbVar17 = (byte ***********)*pppppppppppbVar34;
  goto joined_r0x0c925ce8;
code_r0x0c925ba0:
  *pppppppppppbVar35 = *pppppppppppbVar46;
  *pppppppppppbVar46 = (byte **********)*pppppppbRam2013d748[(int)pppppppppppbVar19];
  *pppppppbRam2013d748[(int)pppppppppppbVar19] = (byte *********)pppppppppppbVar46;
  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar35;
  goto joined_r0x0c925b90;
code_r0x0c925660:
  *pppppppppppbVar35 = *pppppppppppbVar19;
  *pppppppppppbVar19 = (byte **********)*pppppppbRam2013d748[(int)pppppppppppbVar21];
  *pppppppbRam2013d748[(int)pppppppppppbVar21] = (byte *********)pppppppppppbVar19;
  pppppppppppbVar15 = (byte ***********)*pppppppppppbVar35;
  goto joined_r0x0c92563a;
}


