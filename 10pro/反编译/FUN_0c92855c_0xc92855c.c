// FUN_0c92855c @ 0xc92855c  (thumb)

/* WARNING: Instruction at (ram,0x0c92ab94) overlaps instruction at (ram,0x0c92ab92)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c92855c(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *******pppppppuVar4;
  undefined *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *****pppppuVar9;
  undefined4 ******ppppppuVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  uint uVar17;
  undefined4 *******pppppppuVar18;
  int *piVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  int *piVar22;
  int *piVar23;
  undefined4 ******ppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  undefined4 ****ppppuVar27;
  byte *pbVar28;
  undefined4 *******pppppppuVar29;
  int *piVar30;
  int *piVar31;
  undefined4 *******pppppppuVar32;
  undefined4 ******ppppppuVar33;
  undefined4 *******pppppppuVar34;
  undefined4 *******pppppppuVar35;
  undefined4 *******pppppppuVar36;
  uint uVar37;
  undefined4 *******unaff_r10;
  undefined4 *******pppppppuVar38;
  byte *pbVar39;
  byte *pbVar40;
  undefined4 *******pppppppuVar41;
  bool bVar42;
  char cVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined4 *******pppppppuVar47;
  undefined8 uVar48;
  int *piStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 *******pppppppuStack_170;
  undefined4 *******pppppppuStack_16c;
  undefined1 *puStack_168;
  undefined4 *******pppppppuStack_164;
  undefined4 *******pppppppuStack_160;
  undefined4 *******pppppppuStack_15c;
  undefined4 *******pppppppuStack_158;
  undefined4 *******pppppppuStack_154;
  undefined4 *******pppppppuStack_150;
  undefined4 *******pppppppuStack_14c;
  uint uStack_148;
  undefined1 uStack_144;
  undefined2 uStack_143;
  undefined1 uStack_141;
  uint uStack_140;
  uint uStack_13c;
  undefined1 uStack_138;
  undefined2 uStack_137;
  undefined1 uStack_135;
  undefined4 *******pppppppuStack_134;
  uint uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 *******pppppppuStack_108;
  undefined4 ******ppppppuStack_100;
  undefined *puStack_fc;
  undefined *puStack_f8;
  uint uStack_f4;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 ******ppppppuStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *******pppppppuStack_c4;
  undefined *puStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined1 uStack_b0;
  undefined4 ******ppppppuStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 *******pppppppuStack_98;
  undefined1 uStack_94;
  undefined4 ******ppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *******pppppppuStack_3c;
  byte *pbStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar6 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar37 = (uint)(bVar1 >> 1);
    pbVar39 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar37 = param_1[1];
    pbVar39 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar11 = uVar37;
  uVar17 = uVar37;
  pbVar7 = pbVar39;
  if (3 < uVar37) {
    do {
      pbVar28 = pbVar7 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar7 = pbVar28;
    } while (pbVar28 != pbVar39 + (uVar37 - 4 & 0xfffffffc) + 4);
    uVar17 = uVar37 & 3;
    pbVar7 = pbVar39 + (uVar37 - 4 & 0xfffffffc) + 4;
  }
  if (uVar17 == 2) {
LAB_0c9288d2:
    uVar11 = uVar11 ^ (uint)pbVar7[1] << 8;
LAB_0c9288d8:
    pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
    uVar11 = (*pbVar7 ^ uVar11) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar7[2] << 0x10;
      goto LAB_0c9288d2;
    }
    if (uVar17 == 1) goto LAB_0c9288d8;
    pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
  }
  pbVar28 = pbVar39;
  if (pppppppuVar35 != (undefined4 *******)0x0) {
    uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    pbVar3 = (byte *)((int)pppppppuVar35 - 1);
    pppppppuVar29 = (undefined4 *******)(uVar11 ^ uVar11 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar35 & (uint)pbVar3);
    if ((byte *)((uint)pppppppuVar35 & (uint)pbVar3) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar29 & (uint)pbVar3);
    }
    else {
      unaff_r10 = pppppppuVar29;
      if (pppppppuVar35 <= pppppppuVar29) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar29 -
                    (int)pppppppuVar35 * ((uint)pppppppuVar29 / (uint)pppppppuVar35));
      }
    }
    puVar20 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    if ((puVar20 != (undefined4 *)0x0) && (pbVar7 = (byte *)*puVar20, pbVar7 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar6;
      do {
        pppppppuVar36 = *(undefined4 ********)(pbVar7 + 4);
        pbVar28 = pbVar3;
        if (pppppppuVar29 == pppppppuVar36) {
LAB_0c928956:
          uVar6 = (uint)pbVar7[8];
          pbVar40 = pbVar7 + 8;
          if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c928960;
LAB_0c9289a0:
          if (uVar37 == uVar6 >> 1) {
            if (uVar37 != 0) {
              pbVar8 = pbVar39 + -1;
              pbVar21 = pbVar40;
              while( true ) {
                pbVar21 = pbVar21 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar21 != *pbVar8) break;
                if (pbVar40 + ((uVar6 >> 1) - (int)pbVar21) == (byte *)0x0) goto LAB_0c9289ca;
              }
              goto LAB_0c928976;
            }
            goto LAB_0c9289ca;
          }
        }
        else {
          uVar6 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppuVar35 <= pppppppuVar36) {
                pppppppuVar36 =
                     (undefined4 *******)
                     ((int)pppppppuVar36 -
                     (int)pppppppuVar35 * ((uint)pppppppuVar36 / (uint)pppppppuVar35));
              }
              if ((unaff_r10 != pppppppuVar36) || (pbVar7 = *(byte **)pbVar7, pbVar7 == (byte *)0x0)
                 ) goto LAB_0c9285d8;
              pppppppuVar36 = *(undefined4 ********)(pbVar7 + 4);
            } while (pppppppuVar29 != pppppppuVar36);
            goto LAB_0c928956;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pbVar3 & (uint)pppppppuVar36)) ||
               (pbVar7 = *(byte **)pbVar7, pbVar7 == (byte *)0x0)) goto LAB_0c9285d8;
            pppppppuVar36 = *(undefined4 ********)(pbVar7 + 4);
          } while (pppppppuVar29 != pppppppuVar36);
          uVar6 = (uint)pbVar7[8];
          pbVar40 = pbVar7 + 8;
          if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c9289a0;
LAB_0c928960:
          if ((*(uint *)(pbVar40 + 4) == uVar37) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar40 + 8),pbVar39,uVar37), iVar2 == 0)) {
LAB_0c9289ca:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c9289d4;
            goto LAB_0c9287de;
          }
        }
LAB_0c928976:
        pbVar7 = *(byte **)pbVar7;
        uVar6 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar7 != (byte *)0x0);
    }
  }
LAB_0c9285d8:
  pppppppuVar35 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar35;
  pppppppuStack_48 = (undefined4 *******)0x0;
  iStack_44 = 0;
  if (uVar6 != 0) {
    pppppppuVar36 = (undefined4 *******)puStack_54[1];
    pppppppuVar29 = (undefined4 *******)puStack_54[2];
    if (pppppppuVar36 < (undefined4 *******)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar36 << 1));
      pbVar39 = (byte *)((int)&uStack_40 + 1);
LAB_0c928c72:
      pppppppuVar18 = pppppppuStack_4c;
      func_0x0ca00680(pbVar39,pppppppuVar29,(int)pppppppuVar36 + 1);
      goto LAB_0c9285f8;
    }
    if (pppppppuVar36 < (undefined4 *******)0xfffffff0) {
      pbVar39 = (byte *)FUN_0c689664((uint)(pppppppuVar36 + 4) & 0xfffffff0);
      uStack_40 = (uint)(pppppppuVar36 + 4) & 0xfffffff0 | 1;
      pppppppuStack_3c = pppppppuVar36;
      pbStack_38 = pbVar39;
      goto LAB_0c928c72;
    }
LAB_0c92911c:
    uVar15 = 0xc929121;
    heapcheck();
    pppppppuVar18 = pppppppuRam2013d780;
    uStack_6c = uVar15;
    pbStack_70 = pbVar28;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar29;
    pppppppuStack_7c = pppppppuVar36;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pbStack_84 = pbVar7;
    pbStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar35;
    pppppppuVar36 = (undefined4 *******)0x0;
    pppppppuVar35 = (undefined4 *******)0x2;
    puStack_fc = &UNK_0c9e76f9;
    pppppppuVar29 = (undefined4 *******)0x2013d77c;
    puStack_f8 = &UNK_0c9e7579;
    uStack_f4 = 0;
    puStack_e0 = &UNK_0c9e7689;
    uStack_e8 = 2;
    puStack_dc = &UNK_0c9e759d;
    ppppppuStack_100 = (undefined4 ******)0x112;
    ppppppuStack_e4 = (undefined4 ******)0x113;
    uStack_d8 = 0;
    uStack_cc = 2;
    if (pppppppuRam2013d780 != (undefined4 *******)0x0) {
      do {
        pppppppuVar35 = pppppppuRam2013d77c;
        pppppppuRam2013d77c[(int)pppppppuVar36] = (undefined4 ******)0x0;
        pppppppuVar38 = pppppppuRam2013d784;
        pppppppuVar36 = (undefined4 *******)((int)pppppppuVar36 + 1);
      } while (pppppppuVar18 != pppppppuVar36);
      pppppppuRam2013d784 = (undefined4 *******)0x0;
      uRam2013d788 = 0;
      if (pppppppuVar38 != (undefined4 *******)0x0) {
        pppppppuVar18 = &ppppppuStack_e4;
        pppppppuVar36 = pppppppuVar38;
        do {
          pppppppuVar34 = pppppppuVar36 + 2;
          pppppppuVar36[2] = pppppppuVar18[-7];
          pppppppuVar36[3] = pppppppuVar18[-6];
          pppppppuVar36[4] = pppppppuVar18[-5];
          pppppppuStack_14c = pppppppuVar18;
          FUN_0c15daf8(pppppppuVar36 + 5,pppppppuVar18 + -4);
          pppppppuVar4 = (undefined4 *******)*pppppppuVar34;
          *(undefined1 *)(pppppppuVar36 + 8) = *(undefined1 *)(pppppppuVar18 + -1);
          pppppppuVar32 = (undefined4 *******)*pppppppuVar36;
          pppppppuVar36[1] = pppppppuVar4;
          if (pppppppuRam2013d780 == (undefined4 *******)0x0) {
            fVar44 = (float)FPRoundInt((float)(uRam2013d788 + 1) / fRam2013d78c,0x20,1,0);
            pppppppuVar34 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppuVar34 < (undefined4 *******)0x2) {
              pppppppuVar35 = (undefined4 *******)FUN_0c689664(8);
              if (pppppppuRam2013d77c != (undefined4 *******)0x0) {
                pppppppuVar34 = (undefined4 *******)0x2;
                pppppppuVar38 = pppppppuRam2013d77c;
                pppppppuRam2013d77c = pppppppuVar35;
                goto LAB_0c92a2de;
              }
              pppppppuVar34 = (undefined4 *******)0x2;
              pppppppuRam2013d77c = pppppppuVar35;
              *pppppppuVar35 = (undefined4 ******)0x0;
              pppppppuRam2013d780 = (undefined4 *******)0x2;
LAB_0c92a2fa:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013d77c + iVar2) = 0;
                pppppppuVar35 = pppppppuRam2013d784;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)pppppppuVar34 * 4);
              if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
                uVar6 = (int)pppppppuVar34 - 1;
                pppppppuVar38 = (undefined4 *******)pppppppuRam2013d784[1];
                if ((uVar6 & (uint)pppppppuVar34) != 0) {
                  if (pppppppuVar34 <= pppppppuVar38) {
                    pppppppuVar38 =
                         (undefined4 *******)
                         ((int)pppppppuVar38 -
                         (int)pppppppuVar34 * ((uint)pppppppuVar38 / (uint)pppppppuVar34));
                  }
                  pppppppuRam2013d77c[(int)pppppppuVar38] = (undefined4 ******)0x2013d784;
                  pppppppuVar4 = (undefined4 *******)*pppppppuVar35;
joined_r0x0c92a338:
                  if (pppppppuVar4 != (undefined4 *******)0x0) {
                    do {
                      pppppppuVar25 = (undefined4 *******)pppppppuVar4[1];
                      if (pppppppuVar34 <= pppppppuVar25) {
                        pppppppuVar25 =
                             (undefined4 *******)
                             ((int)pppppppuVar25 -
                             (int)pppppppuVar34 * ((uint)pppppppuVar25 / (uint)pppppppuVar34));
                      }
                      if (pppppppuVar25 != pppppppuVar38) {
                        if (pppppppuRam2013d77c[(int)pppppppuVar25] != (undefined4 ******)0x0)
                        goto code_r0x0c92a34a;
                        pppppppuRam2013d77c[(int)pppppppuVar25] = pppppppuVar35;
                      }
                      pppppppuVar47 = (undefined4 *******)*pppppppuVar4;
                      pppppppuVar38 = pppppppuVar25;
                      pppppppuVar35 = pppppppuVar4;
                      pppppppuVar4 = pppppppuVar47;
                      if (pppppppuVar47 == (undefined4 *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c92a38a;
                }
                goto LAB_0c92a818;
              }
            }
            else {
              if (pppppppuVar34 == (undefined4 *******)0x0) {
                pppppppuVar34 = (undefined4 *******)0x1;
              }
              pppppppuVar4 = (undefined4 *******)((int)pppppppuVar34 + -1);
              if (((uint)pppppppuVar4 & (uint)pppppppuVar34) != 0) goto LAB_0c92a63e;
LAB_0c92a2c4:
              cVar43 = SBORROW4((int)pppppppuVar34,0x40000000);
              pppppppuVar25 = pppppppuRam2013d780;
              if ((undefined4 *******)0x3fffffff < pppppppuVar34) goto LAB_0c92ac5a;
              pppppppuVar35 = (undefined4 *******)FUN_0c689664((int)pppppppuVar34 << 2);
              bVar42 = pppppppuRam2013d77c != (undefined4 *******)0x0;
              pppppppuVar38 = pppppppuRam2013d77c;
              pppppppuRam2013d77c = pppppppuVar35;
              if (bVar42) {
LAB_0c92a2de:
                FUN_0c688864(pppppppuVar38,(int)pppppppuRam2013d780 << 2);
              }
              pppppppuRam2013d780 = pppppppuVar34;
              *pppppppuRam2013d77c = (undefined4 ******)0x0;
              if (pppppppuVar34 != (undefined4 *******)0x1) goto LAB_0c92a2fa;
              if (pppppppuRam2013d784 == (undefined4 *******)0x0) goto LAB_0c92a38a;
              uVar6 = 0;
              pppppppuVar38 = (undefined4 *******)pppppppuRam2013d784[1];
LAB_0c92a818:
              pppppppuVar35 = pppppppuRam2013d784;
              pppppppuRam2013d77c[(uint)pppppppuVar38 & uVar6] = (undefined4 ******)0x2013d784;
              uVar37 = (uint)pppppppuVar38 & uVar6;
              pppppppuVar38 = (undefined4 *******)*pppppppuVar35;
              while (pppppppuVar4 = pppppppuVar38, pppppppuVar4 != (undefined4 *******)0x0) {
                uVar11 = (uint)pppppppuVar4[1] & uVar6;
                if (uVar11 != uVar37) {
                  if (pppppppuRam2013d77c[uVar11] == (undefined4 ******)0x0) {
                    pppppppuRam2013d77c[uVar11] = pppppppuVar35;
                  }
                  else {
                    *pppppppuVar35 = *pppppppuVar4;
                    *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[uVar11];
                    *pppppppuRam2013d77c[uVar11] = pppppppuVar4;
                    uVar11 = uVar37;
                    pppppppuVar4 = pppppppuVar35;
                  }
                }
                uVar37 = uVar11;
                pppppppuVar35 = pppppppuVar4;
                pppppppuVar38 = (undefined4 *******)*pppppppuVar4;
              }
            }
LAB_0c92a38a:
            uVar6 = (int)pppppppuRam2013d780 - 1;
            pppppppuVar4 = (undefined4 *******)pppppppuVar36[1];
            pppppppuVar35 = (undefined4 *******)((uint)pppppppuRam2013d780 & uVar6);
LAB_0c92a39a:
            pppppppuVar47 = pppppppuRam2013d780;
            pppppppuVar38 = pppppppuRam2013d77c;
            if (pppppppuVar35 == (undefined4 *******)0x0) goto LAB_0c92a4b0;
            if (pppppppuRam2013d780 <= pppppppuVar4) {
              pppppppuVar4 = (undefined4 *******)
                             ((int)pppppppuVar4 -
                             (int)pppppppuRam2013d780 *
                             ((uint)pppppppuVar4 / (uint)pppppppuRam2013d780));
            }
            ppppppuVar24 = pppppppuRam2013d77c[(int)pppppppuVar4];
            if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c92a3b6;
LAB_0c92a4c0:
            *pppppppuVar36 = pppppppuRam2013d784;
            pppppppuRam2013d784 = pppppppuVar36;
            pppppppuRam2013d77c[(int)pppppppuVar4] = (undefined4 ******)0x2013d784;
            pppppppuVar4 = pppppppuRam2013d77c;
            pppppppuVar25 = pppppppuVar35;
            if (*pppppppuVar36 != (undefined4 ******)0x0) {
              pppppppuVar34 = (undefined4 *******)(*pppppppuVar36)[1];
              if (pppppppuVar35 == (undefined4 *******)0x0) {
                pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & uVar6);
              }
              else if (pppppppuVar47 <= pppppppuVar34) {
                pppppppuVar34 =
                     (undefined4 *******)
                     ((int)pppppppuVar34 -
                     (int)pppppppuVar47 * ((uint)pppppppuVar34 / (uint)pppppppuVar47));
              }
              pppppppuRam2013d77c[(int)pppppppuVar34] = pppppppuVar36;
              pppppppuVar25 = pppppppuVar4;
            }
          }
          else {
            uVar6 = (int)pppppppuRam2013d780 - 1;
            pppppppuVar35 = (undefined4 *******)((uint)pppppppuRam2013d780 & uVar6);
            pppppppuVar38 = pppppppuRam2013d77c;
            if (pppppppuVar35 == (undefined4 *******)0x0) {
              pppppppuStack_150 = (undefined4 *******)((uint)pppppppuVar4 & uVar6);
LAB_0c9291e2:
              ppppppuVar24 = pppppppuRam2013d77c[(int)pppppppuStack_150];
              if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c92a596;
LAB_0c9291f0:
              pppppuVar9 = *ppppppuVar24;
              if (pppppuVar9 == (undefined4 *****)0x0) goto LAB_0c92a596;
              if (pppppppuVar35 == (undefined4 *******)0x0) {
                do {
                  while (pppppppuVar4 != (undefined4 *******)pppppuVar9[1]) {
                    if ((pppppppuStack_150 != (undefined4 *******)(uVar6 & (uint)pppppuVar9[1])) ||
                       (pppppuVar9 = (undefined4 *****)*pppppuVar9,
                       pppppuVar9 == (undefined4 *****)0x0)) goto LAB_0c92a6a4;
                  }
                  pppppppuVar25 = (undefined4 *******)pppppuVar9[2];
                  pppppppuVar38 = (undefined4 *******)0x0;
                  pppppppuVar47 = pppppppuStack_150;
                  if (pppppppuVar25 == (undefined4 *******)*pppppppuVar34) goto LAB_0c929230;
                  pppppuVar9 = (undefined4 *****)*pppppuVar9;
                } while (pppppuVar9 != (undefined4 *****)0x0);
LAB_0c92a6a4:
                pppppppuVar38 = (undefined4 *******)0x0;
                pppppppuVar47 = pppppppuStack_150;
              }
              else {
                do {
                  pppppppuVar25 = (undefined4 *******)pppppuVar9[1];
                  pppppppuVar47 = pppppppuVar35;
                  if (pppppppuVar4 == pppppppuVar25) {
                    pppppppuVar25 = (undefined4 *******)*pppppppuVar34;
                    if (pppppppuVar25 == (undefined4 *******)pppppuVar9[2]) goto LAB_0c929230;
                  }
                  else {
                    if (pppppppuRam2013d780 <= pppppppuVar25) {
                      pppppppuVar38 =
                           (undefined4 *******)((uint)pppppppuVar25 / (uint)pppppppuRam2013d780);
                      pppppppuVar25 =
                           (undefined4 *******)
                           ((int)pppppppuVar25 - (int)pppppppuRam2013d780 * (int)pppppppuVar38);
                    }
                    if (pppppppuStack_150 != pppppppuVar25) break;
                  }
                  pppppuVar9 = (undefined4 *****)*pppppuVar9;
                } while (pppppuVar9 != (undefined4 *****)0x0);
              }
              pppppppuStack_150 = pppppppuVar47;
              fVar45 = (float)(uRam2013d788 + 1);
              fVar44 = (float)pppppppuRam2013d780 * fRam2013d78c;
              if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c92a40a;
              pppppppuVar35 = (undefined4 *******)((uint)pppppppuRam2013d780 & uVar6);
              goto LAB_0c92a39a;
            }
            pppppppuStack_150 = pppppppuVar4;
            if (pppppppuVar4 < pppppppuRam2013d780) goto LAB_0c9291e2;
            pppppppuStack_150 =
                 (undefined4 *******)
                 ((int)pppppppuVar4 -
                 (int)pppppppuRam2013d780 * ((uint)pppppppuVar4 / (uint)pppppppuRam2013d780));
            ppppppuVar24 = pppppppuRam2013d77c[(int)pppppppuStack_150];
            if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c9291f0;
LAB_0c92a596:
            fVar45 = (float)(uRam2013d788 + 1);
            if (-1 < (int)((uint)((float)pppppppuRam2013d780 * fRam2013d78c < fVar45) << 0x1f))
            goto LAB_0c92a39a;
LAB_0c92a40a:
            pppppppuVar25 = (undefined4 *******)((int)pppppppuRam2013d780 * 2);
            if (pppppppuRam2013d780 < (undefined4 *******)0x3) {
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d78c,0x20,1,0);
              pppppppuVar34 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
              if (pppppppuVar34 < (undefined4 *******)((int)pppppppuVar25 + 1)) {
                pppppppuVar34 = (undefined4 *******)((int)pppppppuVar25 + 1);
              }
              pppppppuVar4 = (undefined4 *******)((int)pppppppuVar34 + -1);
              if (((uint)pppppppuVar4 & (uint)pppppppuVar34) == 0) goto LAB_0c92a2c4;
LAB_0c92a63e:
              pppppppuVar34 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar34);
LAB_0c92a43e:
              if (pppppppuRam2013d780 < pppppppuVar34) goto LAB_0c92a2c4;
              if (pppppppuVar34 < pppppppuRam2013d780) goto LAB_0c92a446;
              goto LAB_0c92a38a;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d78c,0x20,1,0);
            pppppppuVar4 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppuVar35 != (undefined4 *******)0x0) {
              pppppppuVar25 = (undefined4 *******)((int)pppppppuVar25 + 1);
            }
            pppppppuVar34 = pppppppuVar25;
            if (pppppppuVar25 < pppppppuVar4) {
              pppppppuVar34 = pppppppuVar4;
            }
            if (pppppppuVar34 != (undefined4 *******)0x1) {
              pppppppuVar4 = (undefined4 *******)((int)pppppppuVar34 + -1);
              if (((uint)pppppppuVar4 & (uint)pppppppuVar34) != 0) goto LAB_0c92a63e;
              goto LAB_0c92a43e;
            }
            pppppppuVar34 = (undefined4 *******)0x2;
LAB_0c92a446:
            pppppppuVar25 = pppppppuRam2013d780;
            fVar44 = (float)FPRoundInt((float)uRam2013d788 / fRam2013d78c,0x20,1,0);
            pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
            pppppppuVar38 = pppppppuVar34;
            if (((undefined4 *******)0x2 < pppppppuRam2013d780) &&
               (pppppppuVar4 = (undefined4 *******)((int)pppppppuRam2013d780 + -1),
               ((uint)pppppppuVar4 & (uint)pppppppuRam2013d780) == 0)) {
              if ((undefined4 *******)0x1 < pppppppuVar47) {
                pppppppuVar4 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar47 + -1));
                pppppppuVar47 = (undefined4 *******)(1 << ((uint)pppppppuVar4 & 0xff));
                if (pppppppuVar34 < pppppppuVar47) goto LAB_0c92a6ca;
                goto LAB_0c92a6d0;
              }
              if (pppppppuVar47 <= pppppppuVar34) goto LAB_0c92a47c;
              pppppppuVar38 = (undefined4 *******)0x1;
LAB_0c92a6d8:
              pppppppuVar4 = (undefined4 *******)FUN_0c689664((int)pppppppuVar38 * 4);
              pppppppuVar35 = pppppppuRam2013d77c;
              bVar42 = pppppppuRam2013d77c != (undefined4 *******)0x0;
              pppppppuRam2013d77c = pppppppuVar4;
              if (bVar42) {
                FUN_0c688864(pppppppuVar35,(int)pppppppuRam2013d780 << 2);
              }
              uVar6 = 0;
              pppppppuRam2013d780 = pppppppuVar38;
              *pppppppuRam2013d77c = (undefined4 ******)0x0;
              if (pppppppuVar38 == (undefined4 *******)0x1) {
                if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
                  pppppppuVar35 = (undefined4 *******)pppppppuRam2013d784[1];
LAB_0c92abdc:
                  pppppppuVar38 = pppppppuRam2013d784;
                  pppppppuRam2013d77c[(uint)pppppppuVar35 & uVar6] = (undefined4 ******)0x2013d784;
                  uVar37 = (uint)pppppppuVar35 & uVar6;
                  pppppppuVar35 = (undefined4 *******)*pppppppuVar38;
                  while (pppppppuVar4 = pppppppuVar35, pppppppuVar4 != (undefined4 *******)0x0) {
                    uVar11 = (uint)pppppppuVar4[1] & uVar6;
                    if (uVar11 != uVar37) {
                      if (pppppppuRam2013d77c[uVar11] == (undefined4 ******)0x0) {
                        pppppppuRam2013d77c[uVar11] = pppppppuVar38;
                      }
                      else {
                        *pppppppuVar38 = *pppppppuVar4;
                        *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[uVar11];
                        *pppppppuRam2013d77c[uVar11] = pppppppuVar4;
                        uVar11 = uVar37;
                        pppppppuVar4 = pppppppuVar38;
                      }
                    }
                    uVar37 = uVar11;
                    pppppppuVar38 = pppppppuVar4;
                    pppppppuVar35 = (undefined4 *******)*pppppppuVar4;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013d77c + iVar2) = 0;
                  pppppppuVar4 = pppppppuRam2013d784;
                  iVar2 = iVar2 + 4;
                } while ((int)pppppppuVar38 * 4 != iVar2);
                if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
                  uVar6 = (int)pppppppuVar38 - 1;
                  pppppppuVar35 = (undefined4 *******)pppppppuRam2013d784[1];
                  if ((uVar6 & (uint)pppppppuVar38) == 0) goto LAB_0c92abdc;
                  if (pppppppuVar38 <= pppppppuVar35) {
                    pppppppuVar35 =
                         (undefined4 *******)
                         ((int)pppppppuVar35 -
                         (int)pppppppuVar38 * ((uint)pppppppuVar35 / (uint)pppppppuVar38));
                  }
                  pppppppuRam2013d77c[(int)pppppppuVar35] = (undefined4 ******)0x2013d784;
LAB_0c92a746:
                  pppppppuVar25 = pppppppuVar4;
                  pppppppuVar34 = pppppppuVar35;
                  pppppppuVar4 = (undefined4 *******)*pppppppuVar25;
                  if (pppppppuVar4 != (undefined4 *******)0x0) {
                    while( true ) {
                      pppppppuVar35 = (undefined4 *******)pppppppuVar4[1];
                      if (pppppppuVar38 <= pppppppuVar35) {
                        pppppppuVar35 =
                             (undefined4 *******)
                             ((int)pppppppuVar35 -
                             (int)pppppppuVar38 * ((uint)pppppppuVar35 / (uint)pppppppuVar38));
                      }
                      if (pppppppuVar35 == pppppppuVar34) goto LAB_0c92a746;
                      if (pppppppuRam2013d77c[(int)pppppppuVar35] == (undefined4 ******)0x0) break;
                      *pppppppuVar25 = *pppppppuVar4;
                      *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[(int)pppppppuVar35];
                      *pppppppuRam2013d77c[(int)pppppppuVar35] = pppppppuVar4;
                      pppppppuVar4 = (undefined4 *******)*pppppppuVar25;
                      if (pppppppuVar4 == (undefined4 *******)0x0) goto LAB_0c92a38a;
                    }
                    pppppppuRam2013d77c[(int)pppppppuVar35] = pppppppuVar25;
                    goto LAB_0c92a746;
                  }
                }
              }
              goto LAB_0c92a38a;
            }
            pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec();
            if (pppppppuVar34 < pppppppuVar47) {
LAB_0c92a6ca:
              pppppppuVar38 = pppppppuVar47;
              if (pppppppuVar25 <= pppppppuVar47) goto LAB_0c92a38a;
LAB_0c92a6d0:
              cVar43 = SBORROW4((int)pppppppuVar38,0x40000000);
              if ((undefined4 *******)0x3fffffff < pppppppuVar38) goto LAB_0c92ac5a;
              goto LAB_0c92a6d8;
            }
LAB_0c92a47c:
            pppppppuVar47 = pppppppuRam2013d77c;
            if (pppppppuVar34 != (undefined4 *******)0x0) goto LAB_0c92a6d0;
            if (pppppppuRam2013d77c == (undefined4 *******)0x0) {
              pppppppuVar38 = (undefined4 *******)0x0;
              pppppppuRam2013d77c = pppppppuVar34;
            }
            else {
              pppppppuRam2013d77c = pppppppuVar34;
              FUN_0c688864(pppppppuVar47,(int)pppppppuRam2013d780 << 2);
              pppppppuVar38 = pppppppuRam2013d77c;
            }
            uVar6 = 0xffffffff;
            pppppppuVar4 = (undefined4 *******)pppppppuVar36[1];
            pppppppuVar47 = (undefined4 *******)0x0;
            pppppppuRam2013d780 = pppppppuVar34;
LAB_0c92a4b0:
            pppppppuVar4 = (undefined4 *******)((uint)pppppppuVar4 & uVar6);
            ppppppuVar24 = pppppppuVar38[(int)pppppppuVar4];
            pppppppuVar35 = (undefined4 *******)0x0;
            if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c92a4c0;
LAB_0c92a3b6:
            pppppppuVar25 = (undefined4 *******)*ppppppuVar24;
            *pppppppuVar36 = pppppppuVar25;
            *ppppppuVar24 = pppppppuVar36;
          }
          uRam2013d788 = uRam2013d788 + 1;
          pppppppuVar47 = pppppppuStack_150;
LAB_0c929230:
          pppppppuStack_150 = pppppppuVar47;
          if (pppppppuVar32 == (undefined4 *******)0x0) goto LAB_0c92927c;
          pppppppuVar18 = pppppppuVar18 + 7;
          pppppppuVar35 = pppppppuVar25;
          pppppppuVar36 = pppppppuVar32;
        } while (pppppppuVar18 != &ppppppuStack_ac);
        bVar1 = *(byte *)(pppppppuVar32 + 5);
        pppppppuVar35 = (undefined4 *******)*pppppppuVar32;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(pppppppuVar32[7],(uint)pppppppuVar32[5] & 0xfffffffe);
            FUN_0c688864(pppppppuVar32,0x24);
          }
          else {
            FUN_0c688864(pppppppuVar32,0x24);
          }
          if (pppppppuVar35 == (undefined4 *******)0x0) break;
          bVar1 = *(byte *)(pppppppuVar35 + 5);
          pppppppuVar32 = pppppppuVar35;
          pppppppuVar35 = (undefined4 *******)*pppppppuVar35;
        }
LAB_0c92927c:
        pppppppuStack_158 = (undefined4 *******)&uStack_c8;
        pppppppuVar35 = pppppppuStack_14c;
        if (pppppppuStack_14c == pppppppuStack_158) {
joined_r0x0c92928e:
          if ((int)(uStack_d8 << 0x1f) < 0) {
            pppppppuStack_158 = (undefined4 *******)&uStack_c8;
            FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
          }
          else {
            pppppppuStack_158 = (undefined4 *******)&uStack_c8;
          }
          if ((int)(uStack_f4 << 0x1f) < 0) {
            FUN_0c688864(uStack_ec,uStack_f4 & 0xfffffffe);
          }
          iVar2 = iRam2013d794;
          iVar14 = 0;
          pppppppuVar36 = (undefined4 *******)0x2;
          uStack_143 = uRam2cca6804;
          uStack_137 = uRam2cca680c;
          uStack_135 = uRam2cca680e;
          uStack_141 = uRam2cca6806;
          pppppppuStack_c4 = (undefined4 *******)&UNK_0c9e7675;
          uStack_148 = CONCAT31((int3)uRam2cca6800,0xe);
          uStack_144 = (undefined1)((uint)uRam2cca6800 >> 0x18);
          uStack_140 = uStack_140 & 0xffffff00;
          uStack_c8 = (undefined4 ******)0x25;
          puStack_c0 = &UNK_0c9eae1d;
          uStack_b0 = 2;
          uStack_124 = CONCAT13(uRam2cca6806,CONCAT21(uRam2cca6804,uStack_144));
          uStack_128 = uStack_148;
          uStack_120 = uStack_140;
          uStack_bc = uStack_148;
          uStack_b8 = uStack_124;
          uStack_b4 = uStack_140;
          pppppppuStack_134 = (undefined4 *******)((uint)pppppppuStack_134 & 0xffffff00);
          uStack_13c = CONCAT31((int3)uRam2cca6808,0xe);
          uStack_138 = (undefined1)((uint)uRam2cca6808 >> 0x18);
          uStack_10c = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_138));
          pppppppuVar25 = (undefined4 *******)0x2013d790;
          uStack_110 = uStack_13c;
          pppppppuStack_108 = pppppppuStack_134;
          puStack_a8 = &UNK_0c9e76a1;
          puStack_a4 = &UNK_0c9eae59;
          ppppppuStack_ac = (undefined4 ******)0xb;
          uStack_94 = 2;
          uStack_a0 = uStack_13c;
          uStack_9c = uStack_10c;
          pppppppuStack_98 = pppppppuStack_134;
          pppppppuVar35 = pppppppuStack_134;
          if (iRam2013d794 != 0) {
            do {
              pppppppuVar35 = pppppppuRam2013d790;
              pppppppuRam2013d790[iVar14] = (undefined4 ******)0x0;
              pppppppuVar29 = pppppppuRam2013d798;
              iVar14 = iVar14 + 1;
            } while (iVar2 != iVar14);
            pppppppuRam2013d798 = (undefined4 *******)0x0;
            uRam2013d79c = 0;
            if (pppppppuVar29 != (undefined4 *******)0x0) {
              pppppppuVar38 = (undefined4 *******)0x0;
              pppppppuVar36 = &ppppppuStack_ac;
              goto LAB_0c929432;
            }
          }
          pppppppuStack_154 = pppppppuStack_158;
LAB_0c92968c:
          pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
          pppppppuVar29 = pppppppuStack_154 + 7;
          pppppppuVar38 = (undefined4 *******)0x0;
          pppppppuVar34 = (undefined4 *******)*pppppppuStack_154;
joined_r0x0c9296a0:
          pppppppuVar18 = pppppppuVar32;
          pppppppuStack_14c = pppppppuVar29;
          if (pppppppuVar32 != (undefined4 *******)0x0) {
            uVar6 = (int)pppppppuVar32 - 1;
            pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar32 & uVar6);
            if (pppppppuVar35 == (undefined4 *******)0x0) {
              pppppppuVar4 = (undefined4 *******)((uint)pppppppuVar34 & uVar6);
            }
            else {
              pppppppuVar4 = pppppppuVar34;
              if (pppppppuVar32 <= pppppppuVar34) {
                pppppppuVar4 = (undefined4 *******)
                               ((int)pppppppuVar34 -
                               (int)pppppppuVar32 * ((uint)pppppppuVar34 / (uint)pppppppuVar32));
              }
            }
            pppppppuVar18 = (undefined4 *******)((int)pppppppuVar4 << 2);
            if (((*pppppppuVar25)[(int)pppppppuVar4] != (undefined4 *****)0x0) &&
               (ppppuVar27 = *(*pppppppuVar25)[(int)pppppppuVar4],
               ppppuVar27 != (undefined4 ****)0x0)) {
              if (pppppppuVar35 == (undefined4 *******)0x0) {
                do {
                  if (pppppppuVar34 == (undefined4 *******)ppppuVar27[1]) {
                    pppppppuVar35 = (undefined4 *******)ppppuVar27[2];
                    if (pppppppuVar34 == pppppppuVar35) goto joined_r0x0c9297ca;
                  }
                  else {
                    pppppppuVar35 = (undefined4 *******)((uint)ppppuVar27[1] & uVar6);
                    if (pppppppuVar4 != pppppppuVar35) break;
                  }
                  ppppuVar27 = (undefined4 ****)*ppppuVar27;
                } while (ppppuVar27 != (undefined4 ****)0x0);
              }
              else {
                do {
                  pppppppuVar35 = (undefined4 *******)ppppuVar27[1];
                  if (pppppppuVar34 == pppppppuVar35) {
                    pppppppuVar35 = (undefined4 *******)ppppuVar27[2];
                    if (pppppppuVar34 == pppppppuVar35) goto joined_r0x0c9297ca;
                  }
                  else {
                    if (pppppppuVar32 <= pppppppuVar35) {
                      pppppppuVar35 =
                           (undefined4 *******)
                           ((int)pppppppuVar35 -
                           (int)pppppppuVar32 * ((uint)pppppppuVar35 / (uint)pppppppuVar32));
                    }
                    if (pppppppuVar4 != pppppppuVar35) break;
                  }
                  ppppuVar27 = (undefined4 ****)*ppppuVar27;
                } while (ppppuVar27 != (undefined4 ****)0x0);
              }
            }
          }
          pppppppuVar36 = (undefined4 *******)FUN_0c689664(0x24);
          pppppppuVar4 = pppppppuVar36 + 2;
          if (pppppppuVar4 != (undefined4 *******)0x0) {
            ppppppuVar24 = pppppppuVar29[-6];
            pppppppuVar36[2] = pppppppuVar29[-7];
            ppppppuVar10 = pppppppuVar29[-5];
            pppppppuVar36[3] = ppppppuVar24;
            pppppppuVar36[4] = ppppppuVar10;
            if ((int)((uint)*(byte *)(pppppppuVar29 + -4) << 0x1f) < 0) {
              pppppppuVar35 = (undefined4 *******)pppppppuVar29[-3];
              pppppppuStack_150 = (undefined4 *******)pppppppuVar29[-2];
              if (pppppppuVar35 < (undefined4 *******)0xb) {
                *(char *)(pppppppuVar36 + 5) = (char)((int)pppppppuVar35 << 1);
                ppppppuVar24 = (undefined4 ******)((int)pppppppuVar36 + 0x15);
                pppppppuStack_154 = pppppppuVar4;
              }
              else {
                cVar43 = SCARRY4((int)pppppppuVar35,0x11);
                pppppppuStack_160 = pppppppuVar4;
                if ((undefined4 *******)0xffffffef < pppppppuVar35) goto LAB_0c92ac5a;
                pppppppuStack_154 = (undefined4 *******)((uint)(pppppppuVar35 + 4) & 0xfffffff0);
                pppppppuStack_15c = pppppppuVar35;
                ppppppuVar24 = (undefined4 ******)FUN_0c689664(pppppppuStack_154);
                pppppppuStack_160[4] = pppppppuStack_15c;
                pppppppuStack_160[5] = ppppppuVar24;
                pppppppuStack_160[3] = (undefined4 ******)((uint)pppppppuStack_154 | 1);
                pppppppuVar35 = pppppppuStack_15c;
                pppppppuStack_154 = pppppppuStack_160;
              }
              func_0x0ca00680(ppppppuVar24,pppppppuStack_150,(int)pppppppuVar35 + 1);
              pppppppuVar4 = pppppppuStack_154;
            }
            else {
              ppppppuVar24 = pppppppuVar29[-3];
              ppppppuVar10 = pppppppuVar29[-2];
              pppppppuVar36[5] = pppppppuVar29[-4];
              pppppppuVar36[6] = ppppppuVar24;
              pppppppuVar36[7] = ppppppuVar10;
            }
            pppppppuVar35 = (undefined4 *******)(uint)*(byte *)(pppppppuVar29 + -1);
            *(byte *)(pppppppuVar4 + 6) = *(byte *)(pppppppuVar29 + -1);
          }
          ppppppuVar24 = pppppppuVar25[4];
          fVar45 = (float)((int)pppppppuVar25[3] + 1);
          fVar44 = (float)pppppppuVar32 * (float)ppppppuVar24;
          pppppppuVar36[1] = pppppppuVar34;
          *pppppppuVar36 = (undefined4 ******)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            if (pppppppuVar32 == (undefined4 *******)0x0) {
              pppppppuVar18 = (undefined4 *******)0x1;
              goto LAB_0c9297ea;
            }
            ppppppuVar24 = *pppppppuVar25;
LAB_0c92977c:
            pppppuVar9 = *(undefined4 ******)((int)ppppppuVar24 + (int)pppppppuVar18);
            if (pppppuVar9 != (undefined4 *****)0x0) goto LAB_0c929786;
LAB_0c9298f4:
            ppppppuVar10 = pppppppuVar25[2];
            pppppppuVar25[2] = pppppppuVar36;
            *pppppppuVar36 = ppppppuVar10;
            *(undefined4 *)((int)ppppppuVar24 + (int)pppppppuVar18) = 0x2013d798;
            if (*pppppppuVar36 != (undefined4 ******)0x0) {
              pppppppuVar35 = (undefined4 *******)(*pppppppuVar36)[1];
              if (((uint)pppppppuVar32 & (int)pppppppuVar32 - 1U) == 0) {
                pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar32 - 1U);
              }
              else if (pppppppuVar32 <= pppppppuVar35) {
                pppppppuVar35 =
                     (undefined4 *******)
                     ((int)pppppppuVar35 -
                     (int)pppppppuVar32 * ((uint)pppppppuVar35 / (uint)pppppppuVar32));
              }
              (*pppppppuVar25)[(int)pppppppuVar35] = pppppppuVar36;
            }
          }
          else {
            pppppppuVar18 = (undefined4 *******)((int)pppppppuVar32 * 2);
            if (pppppppuVar32 < (undefined4 *******)0x3) {
              pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
            }
            else if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) {
              pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
            }
LAB_0c9297ea:
            fVar44 = (float)FPRoundInt(fVar45 / (float)ppppppuVar24,0x20,1,0);
            pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
            if (pppppppuVar47 < pppppppuVar18) {
              pppppppuVar47 = pppppppuVar18;
            }
            if (pppppppuVar47 == (undefined4 *******)0x1) {
              pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
              if ((undefined4 *******)0x1 < pppppppuVar32) {
                pppppppuVar47 = (undefined4 *******)0x2;
                goto LAB_0c929a9a;
              }
              ppppppuVar10 = (undefined4 ******)FUN_0c689664(8);
              ppppppuVar24 = *pppppppuVar25;
              *pppppppuVar25 = ppppppuVar10;
              if (ppppppuVar24 != (undefined4 ******)0x0) {
                pppppppuVar47 = (undefined4 *******)0x2;
                goto LAB_0c929832;
              }
              *ppppppuVar10 = (undefined4 *****)0x0;
              pppppppuVar47 = (undefined4 *******)0x2;
              pppppppuVar25[1] = (undefined4 ******)0x2;
LAB_0c92984c:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)*pppppppuVar25 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)pppppppuVar47 * 4 != iVar2);
              ppppppuVar24 = pppppppuVar25[2];
              if (ppppppuVar24 != (undefined4 ******)0x0) {
                uVar6 = (int)pppppppuVar47 - 1;
                pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
                if ((uVar6 & (uint)pppppppuVar47) != 0) {
                  if (pppppppuVar47 <= pppppppuVar35) {
                    pppppppuVar35 =
                         (undefined4 *******)
                         ((int)pppppppuVar35 -
                         (int)pppppppuVar47 * ((uint)pppppppuVar35 / (uint)pppppppuVar47));
                  }
                  (*pppppppuVar25)[(int)pppppppuVar35] = (undefined4 *****)0x2013d798;
                  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
joined_r0x0c929884:
                  if (ppppppuVar10 != (undefined4 ******)0x0) {
                    do {
                      ppppppuVar33 = ppppppuVar10;
                      pppppppuVar18 = (undefined4 *******)ppppppuVar33[1];
                      if (pppppppuVar47 <= pppppppuVar18) {
                        pppppppuVar18 =
                             (undefined4 *******)
                             ((int)pppppppuVar18 -
                             (int)pppppppuVar47 * ((uint)pppppppuVar18 / (uint)pppppppuVar47));
                      }
                      if (pppppppuVar18 != pppppppuVar35) {
                        if ((*pppppppuVar25)[(int)pppppppuVar18] != (undefined4 *****)0x0)
                        goto code_r0x0c929894;
                        (*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar24;
                      }
                      ppppppuVar10 = (undefined4 ******)*ppppppuVar33;
                      ppppppuVar24 = ppppppuVar33;
                      pppppppuVar35 = pppppppuVar18;
                      if ((undefined4 ******)*ppppppuVar33 == (undefined4 ******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9298cc;
                }
LAB_0c929e32:
                (*pppppppuVar25)[(uint)pppppppuVar35 & uVar6] = (undefined4 *****)0x2013d798;
                uVar37 = (uint)pppppppuVar35 & uVar6;
                ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
                while (ppppppuVar33 = ppppppuVar10, ppppppuVar33 != (undefined4 ******)0x0) {
                  uVar11 = (uint)ppppppuVar33[1] & uVar6;
                  if (uVar11 != uVar37) {
                    if ((*pppppppuVar25)[uVar11] == (undefined4 *****)0x0) {
                      (*pppppppuVar25)[uVar11] = ppppppuVar24;
                    }
                    else {
                      *ppppppuVar24 = *ppppppuVar33;
                      *ppppppuVar33 = (undefined4 *****)*(*pppppppuVar25)[uVar11];
                      *(*pppppppuVar25)[uVar11] = ppppppuVar33;
                      ppppppuVar33 = ppppppuVar24;
                      uVar11 = uVar37;
                    }
                  }
                  uVar37 = uVar11;
                  ppppppuVar24 = ppppppuVar33;
                  ppppppuVar10 = (undefined4 ******)*ppppppuVar33;
                }
              }
LAB_0c9298cc:
              pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
            }
            else {
              pppppppuVar4 = (undefined4 *******)((int)pppppppuVar47 + -1);
              if (((uint)pppppppuVar4 & (uint)pppppppuVar47) != 0) {
                pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar47);
              }
              pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
              if (pppppppuVar32 < pppppppuVar47) {
                cVar43 = SBORROW4((int)pppppppuVar47,0x40000000);
                if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c92ac5a;
                ppppppuVar10 = (undefined4 ******)FUN_0c689664((int)pppppppuVar47 << 2);
                ppppppuVar24 = *pppppppuVar25;
                *pppppppuVar25 = ppppppuVar10;
                if (ppppppuVar24 != (undefined4 ******)0x0) {
LAB_0c929832:
                  FUN_0c688864(ppppppuVar24,(int)pppppppuVar25[1] << 2);
                  ppppppuVar10 = *pppppppuVar25;
                }
                pppppppuVar25[1] = pppppppuVar47;
                *ppppppuVar10 = (undefined4 *****)0x0;
                if (pppppppuVar47 != (undefined4 *******)0x1) goto LAB_0c92984c;
                ppppppuVar24 = pppppppuVar25[2];
                if (ppppppuVar24 != (undefined4 ******)0x0) {
                  uVar6 = 0;
                  pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
                  goto LAB_0c929e32;
                }
                goto LAB_0c9298cc;
              }
LAB_0c929a9a:
              if (pppppppuVar47 < pppppppuVar32) {
                fVar44 = (float)FPRoundInt((float)pppppppuVar25[3] / (float)pppppppuVar25[4],0x20,1,
                                           0);
                pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
                if ((pppppppuVar32 < (undefined4 *******)0x3) ||
                   (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0)) {
                  pppppppuVar18 = (undefined4 *******)FUN_0c14b6ec();
                  if (pppppppuVar47 < pppppppuVar18) {
LAB_0c929bb6:
                    pppppppuVar47 = pppppppuVar18;
                    if (pppppppuVar32 <= pppppppuVar18) goto LAB_0c9298cc;
                  }
                  else {
LAB_0c929f78:
                    if (pppppppuVar47 == (undefined4 *******)0x0) {
                      ppppppuVar24 = *pppppppuVar25;
                      *pppppppuVar25 = (undefined4 ******)0x0;
                      if (ppppppuVar24 == (undefined4 ******)0x0) {
                        pppppppuVar25[1] = (undefined4 ******)0x0;
                        ppppppuVar24 = (undefined4 ******)0x0;
                      }
                      else {
                        FUN_0c688864(ppppppuVar24,(int)pppppppuVar25[1] << 2);
                        ppppppuVar24 = *pppppppuVar25;
                        pppppppuVar25[1] = (undefined4 ******)0x0;
                      }
                      pppppppuVar32 = (undefined4 *******)0x0;
                      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar34 << 2);
                      goto LAB_0c92977c;
                    }
                  }
LAB_0c929ae0:
                  cVar43 = SBORROW4((int)pppppppuVar47,0x40000000);
                  pppppppuVar4 = pppppppuVar47;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c92ac5a;
                }
                else {
                  if ((undefined4 *******)0x1 < pppppppuVar18) {
                    pppppppuVar35 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar18 + -1));
                    pppppppuVar18 = (undefined4 *******)(1 << ((uint)pppppppuVar35 & 0xff));
                    if (pppppppuVar47 < pppppppuVar18) goto LAB_0c929bb6;
                    goto LAB_0c929ae0;
                  }
                  if (pppppppuVar18 <= pppppppuVar47) goto LAB_0c929f78;
                  pppppppuVar47 = (undefined4 *******)0x1;
                }
                pppppppuStack_150 = pppppppuVar47;
                ppppppuVar24 = (undefined4 ******)FUN_0c689664((int)pppppppuVar47 * 4);
                ppppppuVar10 = *pppppppuVar25;
                *pppppppuVar25 = ppppppuVar24;
                if (ppppppuVar10 == (undefined4 ******)0x0) {
                  pppppppuVar25[1] = pppppppuStack_150;
                }
                else {
                  FUN_0c688864(ppppppuVar10,(int)pppppppuVar25[1] << 2);
                  ppppppuVar24 = *pppppppuVar25;
                  pppppppuVar25[1] = pppppppuStack_150;
                }
                *ppppppuVar24 = (undefined4 *****)0x0;
                if (pppppppuStack_150 == (undefined4 *******)0x1) {
                  ppppppuVar24 = pppppppuVar25[2];
                  if (ppppppuVar24 != (undefined4 ******)0x0) {
                    uVar6 = 0;
                    pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
                    goto LAB_0c92aaf0;
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    *(undefined4 *)((int)*pppppppuVar25 + iVar2) = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)pppppppuVar47 * 4 - iVar2 != 0);
                  ppppppuVar24 = pppppppuVar25[2];
                  if (ppppppuVar24 != (undefined4 ******)0x0) {
                    uVar6 = (int)pppppppuStack_150 - 1;
                    pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
                    if ((uVar6 & (uint)pppppppuStack_150) != 0) {
                      if (pppppppuStack_150 <= pppppppuVar35) {
                        pppppppuVar35 =
                             (undefined4 *******)
                             ((int)pppppppuVar35 -
                             (int)pppppppuStack_150 *
                             ((uint)pppppppuVar35 / (uint)pppppppuStack_150));
                      }
                      (*pppppppuVar25)[(int)pppppppuVar35] = (undefined4 *****)0x2013d798;
                      ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
joined_r0x0c929b56:
                      if (ppppppuVar10 != (undefined4 ******)0x0) {
                        do {
                          pppppppuVar18 = (undefined4 *******)ppppppuVar10[1];
                          if (pppppppuStack_150 <= pppppppuVar18) {
                            pppppppuVar18 =
                                 (undefined4 *******)
                                 ((int)pppppppuVar18 -
                                 (int)pppppppuStack_150 *
                                 ((uint)pppppppuVar18 / (uint)pppppppuStack_150));
                          }
                          if (pppppppuVar18 != pppppppuVar35) {
                            if ((*pppppppuVar25)[(int)pppppppuVar18] != (undefined4 *****)0x0)
                            goto code_r0x0c929b70;
                            (*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar24;
                          }
                          ppppppuVar33 = (undefined4 ******)*ppppppuVar10;
                          ppppppuVar24 = ppppppuVar10;
                          ppppppuVar10 = ppppppuVar33;
                          pppppppuVar35 = pppppppuVar18;
                          if (ppppppuVar33 == (undefined4 ******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c9298cc;
                    }
LAB_0c92aaf0:
                    (*pppppppuVar25)[uVar6 & (uint)pppppppuVar35] = (undefined4 *****)0x2013d798;
                    uVar37 = uVar6 & (uint)pppppppuVar35;
                    ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
                    while (ppppppuVar33 = ppppppuVar10, ppppppuVar33 != (undefined4 ******)0x0) {
                      uVar11 = uVar6 & (uint)ppppppuVar33[1];
                      if (uVar11 != uVar37) {
                        if ((*pppppppuVar25)[uVar11] == (undefined4 *****)0x0) {
                          (*pppppppuVar25)[uVar11] = ppppppuVar24;
                        }
                        else {
                          *ppppppuVar24 = *ppppppuVar33;
                          *ppppppuVar33 = (undefined4 *****)*(*pppppppuVar25)[uVar11];
                          *(*pppppppuVar25)[uVar11] = ppppppuVar33;
                          ppppppuVar33 = ppppppuVar24;
                          uVar11 = uVar37;
                        }
                      }
                      uVar37 = uVar11;
                      ppppppuVar24 = ppppppuVar33;
                      ppppppuVar10 = (undefined4 ******)*ppppppuVar33;
                    }
                  }
                }
                goto LAB_0c9298cc;
              }
            }
            ppppppuVar24 = *pppppppuVar25;
            if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0) {
              pppppppuVar34 = (undefined4 *******)((uint)pppppppuVar34 & (int)pppppppuVar32 - 1U);
LAB_0c929a88:
              pppppppuVar18 = (undefined4 *******)((int)pppppppuVar34 << 2);
              goto LAB_0c92977c;
            }
            if (pppppppuVar34 < pppppppuVar32) goto LAB_0c929a88;
            iVar2 = (int)pppppppuVar34 -
                    (int)pppppppuVar32 * ((uint)pppppppuVar34 / (uint)pppppppuVar32);
            pppppppuVar18 = (undefined4 *******)(iVar2 * 4);
            pppppuVar9 = ppppppuVar24[iVar2];
            if (pppppuVar9 == (undefined4 *****)0x0) goto LAB_0c9298f4;
LAB_0c929786:
            *pppppppuVar36 = (undefined4 ******)*pppppuVar9;
            *pppppuVar9 = pppppppuVar36;
          }
          pppppppuVar25[3] = (undefined4 ******)((int)pppppppuVar25[3] + 1);
          pppppppuVar18 = pppppppuVar29 + 7;
          pppppppuVar32 = pppppppuVar38;
          if (pppppppuStack_14c != &ppppppuStack_90) goto LAB_0c9296f8;
          goto LAB_0c929530;
        }
        goto LAB_0c9292bc;
      }
    }
    pppppppuStack_14c = &ppppppuStack_100;
LAB_0c9292bc:
    pppppppuVar38 = pppppppuStack_14c + 7;
LAB_0c9292c2:
    do {
      pppppppuVar25 = pppppppuRam2013d780;
      pppppppuVar32 = (undefined4 *******)pppppppuVar38[-7];
      if (pppppppuRam2013d780 == (undefined4 *******)0x0) {
        pppppppuVar36 = (undefined4 *******)0x0;
      }
      else {
        uVar6 = (int)pppppppuRam2013d780 - 1;
        pppppppuVar35 = (undefined4 *******)((uint)pppppppuRam2013d780 & uVar6);
        if (pppppppuVar35 == (undefined4 *******)0x0) {
          pppppppuVar18 = (undefined4 *******)((uint)pppppppuVar32 & uVar6);
        }
        else {
          pppppppuVar18 = pppppppuVar32;
          if (pppppppuRam2013d780 <= pppppppuVar32) {
            pppppppuVar18 =
                 (undefined4 *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuRam2013d780 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013d780));
          }
        }
        pppppppuVar36 = (undefined4 *******)((int)pppppppuVar18 << 2);
        if ((pppppppuRam2013d77c[(int)pppppppuVar18] != (undefined4 ******)0x0) &&
           (pppppuVar9 = *pppppppuRam2013d77c[(int)pppppppuVar18],
           pppppuVar9 != (undefined4 *****)0x0)) {
          if (pppppppuVar35 == (undefined4 *******)0x0) {
            do {
              while (pppppppuVar32 != (undefined4 *******)pppppuVar9[1]) {
                pppppppuVar35 = (undefined4 *******)((uint)pppppuVar9[1] & uVar6);
                if ((pppppppuVar18 != pppppppuVar35) ||
                   (pppppuVar9 = (undefined4 *****)*pppppuVar9, pppppuVar9 == (undefined4 *****)0x0)
                   ) goto LAB_0c9295c0;
              }
              pppppppuVar35 = (undefined4 *******)pppppuVar9[2];
              if (pppppppuVar32 == pppppppuVar35) goto LAB_0c929340;
              pppppuVar9 = (undefined4 *****)*pppppuVar9;
            } while (pppppuVar9 != (undefined4 *****)0x0);
          }
          else {
            do {
              pppppppuVar35 = (undefined4 *******)pppppuVar9[1];
              if (pppppppuVar32 == pppppppuVar35) {
                pppppppuVar35 = (undefined4 *******)pppppuVar9[2];
                if (pppppppuVar32 == pppppppuVar35) goto LAB_0c929340;
              }
              else {
                if (pppppppuRam2013d780 <= pppppppuVar35) {
                  pppppppuVar35 =
                       (undefined4 *******)
                       ((int)pppppppuVar35 -
                       (int)pppppppuRam2013d780 * ((uint)pppppppuVar35 / (uint)pppppppuRam2013d780))
                  ;
                }
                if (pppppppuVar18 != pppppppuVar35) break;
              }
              pppppuVar9 = (undefined4 *****)*pppppuVar9;
            } while (pppppuVar9 != (undefined4 *****)0x0);
          }
        }
      }
LAB_0c9295c0:
      pppppppuVar34 = (undefined4 *******)FUN_0c689664(0x24);
      pppppppuVar4 = pppppppuVar34 + 2;
      if (pppppppuVar4 != (undefined4 *******)0x0) {
        ppppppuVar24 = pppppppuVar38[-5];
        pppppppuVar34[2] = pppppppuVar38[-7];
        pppppppuVar34[4] = ppppppuVar24;
        bVar1 = *(byte *)(pppppppuVar38 + -4);
        pppppppuVar34[3] = pppppppuVar38[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pppppppuVar35 = (undefined4 *******)pppppppuVar38[-3];
          pppppppuStack_14c = (undefined4 *******)pppppppuVar38[-2];
          if (pppppppuVar35 < (undefined4 *******)0xb) {
            *(char *)(pppppppuVar34 + 5) = (char)((int)pppppppuVar35 << 1);
            ppppppuVar24 = (undefined4 ******)((int)pppppppuVar34 + 0x15);
            pppppppuStack_150 = pppppppuVar4;
          }
          else {
            cVar43 = SCARRY4((int)pppppppuVar35,0x11);
            pppppppuStack_158 = pppppppuVar4;
            if ((undefined4 *******)0xffffffef < pppppppuVar35) goto LAB_0c92ac5a;
            pppppppuStack_150 = (undefined4 *******)((uint)(pppppppuVar35 + 4) & 0xfffffff0);
            pppppppuStack_154 = pppppppuVar35;
            ppppppuVar24 = (undefined4 ******)FUN_0c689664(pppppppuStack_150);
            pppppppuStack_158[4] = pppppppuStack_154;
            pppppppuStack_158[5] = ppppppuVar24;
            pppppppuStack_158[3] = (undefined4 ******)((uint)pppppppuStack_150 | 1);
            pppppppuVar35 = pppppppuStack_154;
            pppppppuStack_150 = pppppppuStack_158;
          }
          func_0x0ca00680(ppppppuVar24,pppppppuStack_14c,(int)pppppppuVar35 + 1);
          pppppppuVar4 = pppppppuStack_150;
        }
        else {
          ppppppuVar24 = pppppppuVar38[-3];
          ppppppuVar10 = pppppppuVar38[-2];
          pppppppuVar34[5] = pppppppuVar38[-4];
          pppppppuVar34[6] = ppppppuVar24;
          pppppppuVar34[7] = ppppppuVar10;
        }
        pppppppuVar35 = (undefined4 *******)(uint)*(byte *)(pppppppuVar38 + -1);
        *(byte *)(pppppppuVar4 + 6) = *(byte *)(pppppppuVar38 + -1);
      }
      fVar44 = fRam2013d78c;
      fVar46 = (float)(uRam2013d788 + 1);
      fVar45 = (float)pppppppuVar25 * fRam2013d78c;
      pppppppuVar34[1] = pppppppuVar32;
      *pppppppuVar34 = (undefined4 ******)0x0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        pppppppuVar18 = pppppppuRam2013d77c;
        if (pppppppuVar25 == (undefined4 *******)0x0) {
          pppppppuVar36 = (undefined4 *******)0x1;
          goto LAB_0c929930;
        }
LAB_0c929638:
        ppppppuVar24 = *(undefined4 *******)((int)pppppppuVar18 + (int)pppppppuVar36);
        if (ppppppuVar24 != (undefined4 ******)0x0) goto LAB_0c929642;
LAB_0c929a50:
        pppppppuVar32 = pppppppuVar34;
        *pppppppuVar34 = pppppppuRam2013d784;
        pppppppuRam2013d784 = pppppppuVar32;
        *(undefined4 *)((int)pppppppuVar18 + (int)pppppppuVar36) = 0x2013d784;
        pppppppuVar36 = pppppppuRam2013d77c;
        if (*pppppppuVar34 != (undefined4 ******)0x0) {
          pppppppuVar35 = (undefined4 *******)(*pppppppuVar34)[1];
          if (((uint)pppppppuVar25 & (int)pppppppuVar25 - 1U) == 0) {
            pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar25 - 1U);
          }
          else if (pppppppuVar25 <= pppppppuVar35) {
            pppppppuVar35 =
                 (undefined4 *******)
                 ((int)pppppppuVar35 -
                 (int)pppppppuVar25 * ((uint)pppppppuVar35 / (uint)pppppppuVar25));
          }
          pppppppuRam2013d77c[(int)pppppppuVar35] = pppppppuVar34;
          pppppppuVar35 = pppppppuVar36;
        }
      }
      else {
        pppppppuVar36 = (undefined4 *******)((int)pppppppuVar25 * 2);
        if (pppppppuVar25 < (undefined4 *******)0x3) {
          pppppppuVar36 = (undefined4 *******)((int)pppppppuVar36 + 1);
        }
        else if (((int)pppppppuVar25 - 1U & (uint)pppppppuVar25) != 0) {
          pppppppuVar36 = (undefined4 *******)((int)pppppppuVar36 + 1);
        }
LAB_0c929930:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
        if (pppppppuVar47 < pppppppuVar36) {
          pppppppuVar47 = pppppppuVar36;
        }
        if (pppppppuVar47 == (undefined4 *******)0x1) {
          if ((undefined4 *******)0x1 < pppppppuRam2013d780) {
            pppppppuVar47 = (undefined4 *******)0x2;
            goto LAB_0c929bca;
          }
          pppppppuVar35 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013d77c != (undefined4 *******)0x0) {
            pppppppuVar47 = (undefined4 *******)0x2;
            pppppppuVar36 = pppppppuRam2013d77c;
            pppppppuRam2013d77c = pppppppuVar35;
            goto LAB_0c92997e;
          }
          pppppppuRam2013d77c = pppppppuVar35;
          *pppppppuVar35 = (undefined4 ******)0x0;
          pppppppuVar47 = (undefined4 *******)0x2;
          pppppppuRam2013d780 = (undefined4 *******)0x2;
LAB_0c92999c:
          iVar2 = 4;
          do {
            pppppppuVar35 = pppppppuRam2013d77c;
            *(undefined4 *)((int)pppppppuRam2013d77c + iVar2) = 0;
            pppppppuVar36 = pppppppuRam2013d784;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)pppppppuVar47 * 4);
          if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
            pppppppuVar35 = (undefined4 *******)((int)pppppppuVar47 + -1);
            pppppppuVar18 = (undefined4 *******)pppppppuRam2013d784[1];
            if (((uint)pppppppuVar35 & (uint)pppppppuVar47) != 0) {
              if (pppppppuVar47 <= pppppppuVar18) {
                pppppppuVar18 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar47 * ((uint)pppppppuVar18 / (uint)pppppppuVar47));
              }
              pppppppuVar35 = (undefined4 *******)0x2013d784;
              pppppppuRam2013d77c[(int)pppppppuVar18] = (undefined4 ******)0x2013d784;
              pppppppuVar4 = (undefined4 *******)*pppppppuVar36;
joined_r0x0c9299da:
              if (pppppppuVar4 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar25 = pppppppuRam2013d77c;
                  pppppppuVar41 = (undefined4 *******)pppppppuVar4[1];
                  if (pppppppuVar47 <= pppppppuVar41) {
                    pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar41 / (uint)pppppppuVar47);
                    pppppppuVar41 =
                         (undefined4 *******)
                         ((int)pppppppuVar41 - (int)pppppppuVar47 * (int)pppppppuVar35);
                  }
                  if (pppppppuVar41 != pppppppuVar18) {
                    if (pppppppuRam2013d77c[(int)pppppppuVar41] != (undefined4 ******)0x0)
                    goto code_r0x0c9299ec;
                    pppppppuRam2013d77c[(int)pppppppuVar41] = pppppppuVar36;
                    pppppppuVar35 = pppppppuVar25;
                  }
                  pppppppuVar25 = (undefined4 *******)*pppppppuVar4;
                  pppppppuVar18 = pppppppuVar41;
                  pppppppuVar36 = pppppppuVar4;
                  pppppppuVar4 = pppppppuVar25;
                  if (pppppppuVar25 == (undefined4 *******)0x0) break;
                } while( true );
              }
              goto LAB_0c929a2c;
            }
LAB_0c929dc2:
            pppppppuVar36 = pppppppuRam2013d784;
            pppppppuRam2013d77c[(uint)pppppppuVar18 & (uint)pppppppuVar35] =
                 (undefined4 ******)0x2013d784;
            uVar6 = (uint)pppppppuVar18 & (uint)pppppppuVar35;
            pppppppuVar18 = (undefined4 *******)*pppppppuVar36;
            while (pppppppuVar4 = pppppppuVar18, pppppppuVar4 != (undefined4 *******)0x0) {
              uVar37 = (uint)pppppppuVar4[1] & (uint)pppppppuVar35;
              if (uVar37 != uVar6) {
                if (pppppppuRam2013d77c[uVar37] == (undefined4 ******)0x0) {
                  pppppppuRam2013d77c[uVar37] = pppppppuVar36;
                }
                else {
                  *pppppppuVar36 = *pppppppuVar4;
                  *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[uVar37];
                  *pppppppuRam2013d77c[uVar37] = pppppppuVar4;
                  uVar37 = uVar6;
                  pppppppuVar4 = pppppppuVar36;
                }
              }
              uVar6 = uVar37;
              pppppppuVar36 = pppppppuVar4;
              pppppppuVar18 = (undefined4 *******)*pppppppuVar4;
            }
          }
        }
        else {
          pppppppuVar4 = (undefined4 *******)((int)pppppppuVar47 + -1);
          if (((uint)pppppppuVar4 & (uint)pppppppuVar47) != 0) {
            pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar47);
          }
          if (pppppppuRam2013d780 < pppppppuVar47) {
            cVar43 = SBORROW4((int)pppppppuVar47,0x40000000);
            pppppppuVar25 = pppppppuRam2013d780;
            pppppppuVar36 = pppppppuVar47;
            if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c92ac5a;
            pppppppuVar35 = (undefined4 *******)FUN_0c689664((int)pppppppuVar47 << 2);
            bVar42 = pppppppuRam2013d77c != (undefined4 *******)0x0;
            pppppppuVar36 = pppppppuRam2013d77c;
            pppppppuRam2013d77c = pppppppuVar35;
            if (bVar42) {
LAB_0c92997e:
              FUN_0c688864(pppppppuVar36,(int)pppppppuRam2013d780 << 2);
            }
            pppppppuVar35 = (undefined4 *******)0x0;
            pppppppuRam2013d780 = pppppppuVar47;
            *pppppppuRam2013d77c = (undefined4 ******)0x0;
            if (pppppppuVar47 != (undefined4 *******)0x1) goto LAB_0c92999c;
            if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
              pppppppuVar35 = (undefined4 *******)0x0;
              pppppppuVar18 = (undefined4 *******)pppppppuRam2013d784[1];
              goto LAB_0c929dc2;
            }
          }
          else {
LAB_0c929bca:
            pppppppuVar25 = pppppppuRam2013d780;
            if (pppppppuVar47 < pppppppuRam2013d780) {
              fVar44 = (float)FPRoundInt((float)uRam2013d788 / fRam2013d78c,0x20,1,0);
              pppppppuVar36 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
              pppppppuVar4 = pppppppuVar47;
              if ((pppppppuRam2013d780 < (undefined4 *******)0x3) ||
                 (((int)pppppppuRam2013d780 - 1U & (uint)pppppppuRam2013d780) != 0)) {
                pppppppuVar36 = (undefined4 *******)FUN_0c14b6ec();
                if (pppppppuVar47 < pppppppuVar36) {
LAB_0c929cf8:
                  pppppppuVar4 = pppppppuVar36;
                  if (pppppppuVar25 <= pppppppuVar36) goto LAB_0c929a2c;
                }
                else {
LAB_0c929f3c:
                  pppppppuVar36 = pppppppuRam2013d77c;
                  if (pppppppuVar47 == (undefined4 *******)0x0) {
                    if (pppppppuRam2013d77c == (undefined4 *******)0x0) {
                      pppppppuVar18 = (undefined4 *******)0x0;
                      pppppppuRam2013d77c = pppppppuVar47;
                    }
                    else {
                      pppppppuRam2013d77c = pppppppuVar47;
                      FUN_0c688864(pppppppuVar36,(int)pppppppuRam2013d780 << 2);
                      pppppppuVar18 = pppppppuRam2013d77c;
                    }
                    pppppppuVar25 = (undefined4 *******)0x0;
                    pppppppuVar36 = (undefined4 *******)((int)pppppppuVar32 << 2);
                    pppppppuRam2013d780 = pppppppuVar47;
                    goto LAB_0c929638;
                  }
                }
LAB_0c929c10:
                cVar43 = SBORROW4((int)pppppppuVar4,0x40000000);
                pppppppuVar36 = pppppppuVar47;
                if ((undefined4 *******)0x3fffffff < pppppppuVar4) goto LAB_0c92ac5a;
              }
              else {
                if ((undefined4 *******)0x1 < pppppppuVar36) {
                  pppppppuVar35 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar36 + -1));
                  pppppppuVar36 = (undefined4 *******)(1 << ((uint)pppppppuVar35 & 0xff));
                  if (pppppppuVar47 < pppppppuVar36) goto LAB_0c929cf8;
                  goto LAB_0c929c10;
                }
                if (pppppppuVar36 <= pppppppuVar47) goto LAB_0c929f3c;
                pppppppuVar4 = (undefined4 *******)0x1;
              }
              pppppppuStack_14c = pppppppuVar4;
              pppppppuVar36 = (undefined4 *******)FUN_0c689664((int)pppppppuVar4 * 4);
              pppppppuVar35 = pppppppuRam2013d77c;
              bVar42 = pppppppuRam2013d77c != (undefined4 *******)0x0;
              pppppppuRam2013d77c = pppppppuVar36;
              if (bVar42) {
                FUN_0c688864(pppppppuVar35,(int)pppppppuRam2013d780 << 2);
              }
              pppppppuVar35 = (undefined4 *******)0x0;
              pppppppuRam2013d780 = pppppppuStack_14c;
              *pppppppuRam2013d77c = (undefined4 ******)0x0;
              if (pppppppuStack_14c == (undefined4 *******)0x1) {
                if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
                  pppppppuVar36 = (undefined4 *******)pppppppuRam2013d784[1];
                  goto LAB_0c92aa7e;
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam2013d77c + iVar2) = 0;
                  pppppppuVar18 = pppppppuRam2013d784;
                  pppppppuVar25 = pppppppuRam2013d77c;
                  iVar2 = iVar2 + 4;
                } while ((int)pppppppuVar4 * 4 - iVar2 != 0);
                if (pppppppuRam2013d784 != (undefined4 *******)0x0) {
                  pppppppuVar35 = (undefined4 *******)((int)pppppppuStack_14c + -1);
                  pppppppuVar36 = (undefined4 *******)pppppppuRam2013d784[1];
                  if (((uint)pppppppuVar35 & (uint)pppppppuStack_14c) != 0) {
                    if (pppppppuStack_14c <= pppppppuVar36) {
                      pppppppuVar36 =
                           (undefined4 *******)
                           ((int)pppppppuVar36 -
                           (int)pppppppuStack_14c * ((uint)pppppppuVar36 / (uint)pppppppuStack_14c))
                      ;
                    }
                    pppppppuRam2013d77c[(int)pppppppuVar36] = (undefined4 ******)0x2013d784;
                    pppppppuVar4 = (undefined4 *******)*pppppppuVar18;
                    pppppppuVar35 = pppppppuVar25;
joined_r0x0c929c94:
                    if (pppppppuVar4 != (undefined4 *******)0x0) {
                      do {
                        pppppppuVar35 = (undefined4 *******)pppppppuVar4[1];
                        if (pppppppuStack_14c <= pppppppuVar35) {
                          pppppppuVar35 =
                               (undefined4 *******)
                               ((int)pppppppuVar35 -
                               (int)pppppppuStack_14c *
                               ((uint)pppppppuVar35 / (uint)pppppppuStack_14c));
                        }
                        if (pppppppuVar35 != pppppppuVar36) {
                          if (pppppppuRam2013d77c[(int)pppppppuVar35] != (undefined4 ******)0x0)
                          goto code_r0x0c929cac;
                          pppppppuRam2013d77c[(int)pppppppuVar35] = pppppppuVar18;
                        }
                        pppppppuVar25 = (undefined4 *******)*pppppppuVar4;
                        pppppppuVar18 = pppppppuVar4;
                        pppppppuVar4 = pppppppuVar25;
                        pppppppuVar36 = pppppppuVar35;
                        if (pppppppuVar25 == (undefined4 *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c929a2c;
                  }
LAB_0c92aa7e:
                  pppppppuVar18 = pppppppuRam2013d784;
                  pppppppuRam2013d77c[(uint)pppppppuVar36 & (uint)pppppppuVar35] =
                       (undefined4 ******)0x2013d784;
                  uVar6 = (uint)pppppppuVar36 & (uint)pppppppuVar35;
                  pppppppuVar36 = (undefined4 *******)*pppppppuVar18;
                  while (pppppppuVar4 = pppppppuVar36, pppppppuVar4 != (undefined4 *******)0x0) {
                    uVar37 = (uint)pppppppuVar4[1] & (uint)pppppppuVar35;
                    if (uVar37 != uVar6) {
                      if (pppppppuRam2013d77c[uVar37] == (undefined4 ******)0x0) {
                        pppppppuRam2013d77c[uVar37] = pppppppuVar18;
                      }
                      else {
                        *pppppppuVar18 = *pppppppuVar4;
                        *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[uVar37];
                        *pppppppuRam2013d77c[uVar37] = pppppppuVar4;
                        pppppppuVar4 = pppppppuVar18;
                        uVar37 = uVar6;
                      }
                    }
                    uVar6 = uVar37;
                    pppppppuVar18 = pppppppuVar4;
                    pppppppuVar36 = (undefined4 *******)*pppppppuVar4;
                  }
                }
              }
            }
          }
        }
LAB_0c929a2c:
        pppppppuVar25 = pppppppuRam2013d780;
        pppppppuVar18 = pppppppuRam2013d77c;
        if (((int)pppppppuRam2013d780 - 1U & (uint)pppppppuRam2013d780) == 0) {
          pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuRam2013d780 - 1U);
LAB_0c929a80:
          pppppppuVar36 = (undefined4 *******)((int)pppppppuVar32 << 2);
          goto LAB_0c929638;
        }
        if (pppppppuVar32 < pppppppuRam2013d780) goto LAB_0c929a80;
        iVar2 = (int)pppppppuVar32 -
                (int)pppppppuRam2013d780 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013d780);
        pppppppuVar36 = (undefined4 *******)(iVar2 * 4);
        ppppppuVar24 = pppppppuRam2013d77c[iVar2];
        if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c929a50;
LAB_0c929642:
        pppppppuVar35 = (undefined4 *******)*ppppppuVar24;
        *pppppppuVar34 = pppppppuVar35;
        *ppppppuVar24 = pppppppuVar34;
      }
      uRam2013d788 = uRam2013d788 + 1;
      bVar42 = pppppppuVar38 != (undefined4 *******)&uStack_c8;
      pppppppuVar38 = pppppppuVar38 + 7;
    } while (bVar42);
    goto joined_r0x0c92928e;
  }
  uStack_40 = *puStack_54;
  pppppppuStack_3c = (undefined4 *******)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pppppppuVar18 = pppppppuVar35;
LAB_0c9285f8:
  pppppppuStack_34 = pppppppuVar18;
  pppppppuStack_30 = pppppppuStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_34 = &pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = &pppppppuStack_30;
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar35;
    pppppppuStack_48 = (undefined4 *******)0x0;
    iStack_44 = 0;
  }
  bVar42 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar42) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pppppppuVar29 = pppppppuStack_3c;
  pbVar28 = pbStack_38;
  if (bVar42) {
    pppppppuVar29 = (undefined4 *******)(uint)bVar1;
    pbVar28 = (byte *)((int)&uStack_40 + 1);
  }
  pppppppuVar35 = pppppppuVar29;
  pppppppuVar18 = pppppppuVar29;
  pbVar39 = pbVar28;
  if ((undefined4 *******)0x3 < pppppppuVar29) {
    do {
      pbVar7 = pbVar39 + 4;
      pppppppuVar18 =
           (undefined4 *******)
           ((*(int *)pbVar39 * 0x5bd1e995 ^ (uint)(*(int *)pbVar39 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar18 * 0x5bd1e995);
      pbVar39 = pbVar7;
    } while (pbVar7 != pbVar28 + ((uint)(pppppppuVar29 + -1) & 0xfffffffc) + 4);
    pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar29 & 3);
    pbVar39 = pbVar28 + ((uint)(pppppppuVar29 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar35 == (undefined4 *******)0x2) {
LAB_0c928c84:
    pppppppuVar18 = (undefined4 *******)((uint)pppppppuVar18 ^ (uint)pbVar39[1] << 8);
LAB_0c928678:
    pppppppuVar18 = (undefined4 *******)(((uint)*pbVar39 ^ (uint)pppppppuVar18) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar35 == (undefined4 *******)0x3) {
      pppppppuVar18 = (undefined4 *******)((uint)pppppppuVar18 ^ (uint)pbVar39[2] << 0x10);
      goto LAB_0c928c84;
    }
    if (pppppppuVar35 == (undefined4 *******)0x1) goto LAB_0c928678;
  }
  pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
  uVar6 = ((uint)pppppppuVar18 ^ (uint)pppppppuVar18 >> 0xd) * 0x5bd1e995;
  pppppppuVar35 = (undefined4 *******)(uVar6 ^ uVar6 >> 0xf);
  if (pppppppuVar36 == (undefined4 *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar6 = (int)pppppppuVar36 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar36 & uVar6);
    if ((byte *)((uint)pppppppuVar36 & uVar6) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar35 & uVar6);
    }
    else {
      unaff_r10 = pppppppuVar35;
      if (pppppppuVar36 <= pppppppuVar35) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar35 -
                    (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36));
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppuVar18 = (undefined4 *******)piVar19[1];
        param_3 = pbStack_58;
        if (pppppppuVar35 == pppppppuVar18) {
LAB_0c9286ee:
          uVar37 = (uint)*(byte *)(piVar19 + 2);
          pbVar39 = (byte *)(piVar19 + 2);
          if ((int)(uVar37 << 0x1f) < 0) goto LAB_0c9286fa;
LAB_0c928c04:
          if (pppppppuVar29 == (undefined4 *******)(uVar37 >> 1)) {
            if (pppppppuVar29 == (undefined4 *******)0x0) goto LAB_0c9287b2;
            pbVar3 = pbVar28 + -1;
            pbVar7 = pbVar39;
            while( true ) {
              pbVar7 = pbVar7 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar7 != *pbVar3) break;
              if (pbVar39 + ((uVar37 >> 1) - (int)pbVar7) == (byte *)0x0) goto LAB_0c9287b2;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppuVar36 <= pppppppuVar18) {
                pppppppuVar18 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar36 * ((uint)pppppppuVar18 / (uint)pppppppuVar36));
              }
              if ((unaff_r10 != pppppppuVar18) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)
                 ) goto LAB_0c92871c;
              pppppppuVar18 = (undefined4 *******)piVar19[1];
            } while (pppppppuVar35 != pppppppuVar18);
            goto LAB_0c9286ee;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar18 & uVar6)) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c92871c;
            pppppppuVar18 = (undefined4 *******)piVar19[1];
          } while (pppppppuVar35 != pppppppuVar18);
          uVar37 = (uint)*(byte *)(piVar19 + 2);
          pbVar39 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar37 << 0x1f)) goto LAB_0c928c04;
LAB_0c9286fa:
          if ((*(undefined4 ********)(pbVar39 + 4) == pppppppuVar29) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar39 + 8),pbVar28,pppppppuVar29),
             param_3 = pbStack_58, iVar2 == 0)) goto LAB_0c9287b2;
        }
        piVar19 = (int *)*piVar19;
        param_3 = pbStack_58;
      } while (piVar19 != (int *)0x0);
    }
  }
LAB_0c92871c:
  pbVar7 = (byte *)FUN_0c689664(0x20);
  uVar6 = uStack_40;
  if ((uint *)(pbVar7 + 8) != (uint *)0x0) {
    *(undefined4 ********)(pbVar7 + 0x14) = pppppppuStack_34;
    *(undefined4 ********)(pbVar7 + 0x18) = pppppppuStack_30;
    *(int *)(pbVar7 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar7 + 8) = uVar6;
    *(undefined4 ********)(pbVar7 + 0xc) = pppppppuStack_3c;
    *(byte **)(pbVar7 + 0x10) = pbStack_38;
    pppppppuStack_3c = (undefined4 *******)0x0;
    pbStack_38 = (byte *)0x0;
    unaff_r10 = pppppppuStack_30;
    if (iStack_2c == 0) {
      *(byte **)(pbVar7 + 0x14) = pbVar7 + 0x18;
    }
    else {
      pppppppuStack_30[2] = (undefined4 ******)(pbVar7 + 0x18);
      pppppppuStack_34 = pppppppuStack_68;
      iStack_2c = 0;
      pppppppuStack_30 = (undefined4 *******)0x0;
    }
  }
  fVar44 = *(float *)(param_3 + 0x10);
  fVar46 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar45 = (float)pppppppuVar36 * fVar44;
  *(undefined4 ********)(pbVar7 + 4) = pppppppuVar35;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
    if (pppppppuVar36 == (undefined4 *******)0x0) {
      pppppppuVar18 = (undefined4 *******)0x1;
      goto LAB_0c928c9c;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    pppppppuVar18 = (undefined4 *******)((int)pppppppuVar36 * 2);
    if (pppppppuVar36 < (undefined4 *******)0x3) {
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
    else if (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) != 0) {
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
LAB_0c928c9c:
    fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
    pppppppuVar29 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
    if (pppppppuVar29 < pppppppuVar18) {
      pppppppuVar29 = pppppppuVar18;
    }
    if (pppppppuVar29 == (undefined4 *******)0x1) {
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
      if ((undefined4 *******)0x1 < pppppppuVar36) {
        pppppppuVar29 = (undefined4 *******)0x2;
        goto LAB_0c928dcc;
      }
      puVar20 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar20;
      if (iVar2 != 0) {
        pppppppuVar29 = (undefined4 *******)0x2;
LAB_0c928ce4:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar20 = *(undefined4 **)param_3;
        goto LAB_0c928cee;
      }
      pppppppuVar29 = (undefined4 *******)0x2;
      *puVar20 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c928d00:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar20 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pppppppuVar29 * 4 == iVar2) break;
        puVar20 = *(undefined4 **)param_3;
      }
      piVar19 = *(int **)(param_3 + 8);
      if (piVar19 != (int *)0x0) {
        uVar6 = (int)pppppppuVar29 - 1;
        pppppppuVar36 = (undefined4 *******)piVar19[1];
        if ((uVar6 & (uint)pppppppuVar29) == 0) {
LAB_0c928fe0:
          *(byte **)(*(int *)param_3 + ((uint)pppppppuVar36 & uVar6) * 4) = param_3 + 8;
          uVar37 = (uint)pppppppuVar36 & uVar6;
          piVar12 = (int *)*piVar19;
          while (piVar31 = piVar12, piVar31 != (int *)0x0) {
            uVar11 = piVar31[1] & uVar6;
            if (uVar11 != uVar37) {
              if (*(int *)(*(int *)param_3 + uVar11 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar11 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar31;
                *piVar31 = **(undefined4 **)(*(int *)param_3 + uVar11 * 4);
                **(int **)(*(int *)param_3 + uVar11 * 4) = (int)piVar31;
                uVar11 = uVar37;
                piVar31 = piVar19;
              }
            }
            uVar37 = uVar11;
            piVar19 = piVar31;
            piVar12 = (int *)*piVar31;
          }
        }
        else {
          if (pppppppuVar29 <= pppppppuVar36) {
            pppppppuVar36 =
                 (undefined4 *******)
                 ((int)pppppppuVar36 -
                 (int)pppppppuVar29 * ((uint)pppppppuVar36 / (uint)pppppppuVar29));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = param_3 + 8;
          for (piVar12 = (int *)*piVar19; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            pppppppuVar18 = (undefined4 *******)piVar12[1];
            if (pppppppuVar29 <= pppppppuVar18) {
              pppppppuVar18 =
                   (undefined4 *******)
                   ((int)pppppppuVar18 -
                   (int)pppppppuVar29 * ((uint)pppppppuVar18 / (uint)pppppppuVar29));
            }
            if (pppppppuVar18 != pppppppuVar36) {
              if (*(int *)(*(int *)param_3 + (int)pppppppuVar18 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppuVar18 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar12;
                *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar18 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar18 * 4) = piVar12;
                pppppppuVar18 = pppppppuVar36;
                piVar12 = piVar19;
              }
            }
            piVar19 = piVar12;
            pppppppuVar36 = pppppppuVar18;
          }
        }
      }
LAB_0c928d92:
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
LAB_0c928d96:
      iVar2 = *(int *)param_3;
      if (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) == 0) {
        pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar36 - 1U);
      }
      else if (pppppppuVar36 <= pppppppuVar35) {
        uStack_60 = ((int)pppppppuVar35 -
                    (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36)) * 4;
        goto LAB_0c92879e;
      }
    }
    else {
      if (((int)pppppppuVar29 - 1U & (uint)pppppppuVar29) != 0) {
        pppppppuVar29 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar29);
      }
      pppppppuVar36 = *(undefined4 ********)(param_3 + 4);
      if (pppppppuVar36 < pppppppuVar29) {
        if ((undefined4 *******)0x3fffffff < pppppppuVar29) goto LAB_0c92911c;
        puVar20 = (undefined4 *)FUN_0c689664((int)pppppppuVar29 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar20;
        if (iVar2 != 0) goto LAB_0c928ce4;
LAB_0c928cee:
        uVar6 = 0;
        *(undefined4 ********)(param_3 + 4) = pppppppuVar29;
        *puVar20 = 0;
        if (pppppppuVar29 != (undefined4 *******)0x1) {
          puVar20 = *(undefined4 **)param_3;
          goto LAB_0c928d00;
        }
        piVar19 = *(int **)(param_3 + 8);
        if (piVar19 != (int *)0x0) {
          pppppppuVar36 = (undefined4 *******)piVar19[1];
          goto LAB_0c928fe0;
        }
        goto LAB_0c928d92;
      }
LAB_0c928dcc:
      if (pppppppuVar36 <= pppppppuVar29) goto LAB_0c928d96;
      fVar44 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
      unaff_r10 = pppppppuVar29;
      if (((undefined4 *******)0x2 < pppppppuVar36) &&
         (((int)pppppppuVar36 - 1U & (uint)pppppppuVar36) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar18) {
          pppppppuVar18 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar18 + -1) & 0xff));
          if (pppppppuVar29 < pppppppuVar18) goto LAB_0c928e00;
          goto LAB_0c928e04;
        }
        if (pppppppuVar18 <= pppppppuVar29) goto LAB_0c92905e;
        unaff_r10 = (undefined4 *******)0x1;
LAB_0c928e0c:
        puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar20;
        if (iVar2 == 0) {
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar20 = *(undefined4 **)param_3;
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        *puVar20 = 0;
        if (unaff_r10 == (undefined4 *******)0x1) {
          piVar19 = *(int **)(param_3 + 8);
          if (piVar19 != (int *)0x0) {
            uVar6 = 0;
            pppppppuVar29 = (undefined4 *******)piVar19[1];
LAB_0c9290ac:
            *(byte **)(*(int *)param_3 + ((uint)pppppppuVar29 & uVar6) * 4) = param_3 + 8;
            uVar37 = (uint)pppppppuVar29 & uVar6;
            piVar12 = (int *)*piVar19;
            while (piVar31 = piVar12, piVar31 != (int *)0x0) {
              uVar11 = piVar31[1] & uVar6;
              if (uVar11 != uVar37) {
                if (*(int *)(*(int *)param_3 + uVar11 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar11 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar31;
                  *piVar31 = **(undefined4 **)(*(int *)param_3 + uVar11 * 4);
                  **(int **)(*(int *)param_3 + uVar11 * 4) = (int)piVar31;
                  uVar11 = uVar37;
                  piVar31 = piVar19;
                }
              }
              uVar37 = uVar11;
              piVar19 = piVar31;
              piVar12 = (int *)*piVar31;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar19 = *(int **)(param_3 + 8);
          if (piVar19 != (int *)0x0) {
            uVar6 = (int)unaff_r10 - 1;
            pppppppuVar29 = (undefined4 *******)piVar19[1];
            if ((uVar6 & (uint)unaff_r10) == 0) goto LAB_0c9290ac;
            if (unaff_r10 <= pppppppuVar29) {
              pppppppuVar29 =
                   (undefined4 *******)
                   ((int)pppppppuVar29 - (int)unaff_r10 * ((uint)pppppppuVar29 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppuVar29 * 4) = param_3 + 8;
            for (piVar12 = (int *)*piVar19; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              pppppppuVar36 = (undefined4 *******)piVar12[1];
              if (unaff_r10 <= pppppppuVar36) {
                pppppppuVar36 =
                     (undefined4 *******)
                     ((int)pppppppuVar36 - (int)unaff_r10 * ((uint)pppppppuVar36 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar36 != pppppppuVar29) {
                if (*(int *)(*(int *)param_3 + (int)pppppppuVar36 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar12;
                  *piVar12 = **(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar36 * 4) = piVar12;
                  pppppppuVar36 = pppppppuVar29;
                  piVar12 = piVar19;
                }
              }
              piVar19 = piVar12;
              pppppppuVar29 = pppppppuVar36;
            }
          }
        }
        goto LAB_0c928d92;
      }
      pppppppuVar18 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar29 < pppppppuVar18) {
LAB_0c928e00:
        unaff_r10 = pppppppuVar18;
        if (pppppppuVar36 <= pppppppuVar18) goto LAB_0c928d92;
LAB_0c928e04:
        if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c92911c;
        goto LAB_0c928e0c;
      }
LAB_0c92905e:
      if (pppppppuVar29 != (undefined4 *******)0x0) goto LAB_0c928e04;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar2 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppuVar36 = (undefined4 *******)0x0;
    }
    uStack_60 = (int)pppppppuVar35 << 2;
  }
LAB_0c92879e:
  puVar20 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar20 == (undefined4 *)0x0) {
    uVar15 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar7;
    *(undefined4 *)pbVar7 = uVar15;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar7 != 0) {
      pppppppuVar35 = *(undefined4 ********)(*(int *)pbVar7 + 4);
      if (((uint)pppppppuVar36 & (int)pppppppuVar36 - 1U) == 0) {
        pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar35 & (int)pppppppuVar36 - 1U);
      }
      else if (pppppppuVar36 <= pppppppuVar35) {
        pppppppuVar35 =
             (undefined4 *******)
             ((int)pppppppuVar35 - (int)pppppppuVar36 * ((uint)pppppppuVar35 / (uint)pppppppuVar36))
        ;
      }
      *(byte **)(*(int *)param_3 + (int)pppppppuVar35 * 4) = pbVar7;
    }
  }
  else {
    *(undefined4 *)pbVar7 = *puVar20;
    *puVar20 = pbVar7;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c9287b2:
  if (pppppppuStack_30 != (undefined4 *******)0x0) {
    FUN_0c9277b0();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (undefined4 *******)0x0) {
    FUN_0c9277b0();
  }
  pppppppuVar35 = *(undefined4 ********)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c9289d4:
    pbVar7 = (byte *)((int)puStack_54 + 1);
    uVar6 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar37 = uVar6;
    pbVar39 = pbVar7;
    if (uVar6 < 4) goto LAB_0c9289e8;
LAB_0c9287ec:
    pbVar7 = pbVar39 + (uVar37 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbVar39;
    uVar6 = uVar37;
    do {
      pbVar3 = pbVar28 + 4;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar28 = pbVar3;
    } while (pbVar3 != pbVar7);
    uVar11 = uVar37 & 3;
    if ((uVar37 & 3) != 2) goto LAB_0c928824;
LAB_0c9289f4:
    uVar6 = uVar6 ^ (uint)pbVar7[1] << 8;
  }
  else {
LAB_0c9287de:
    uVar6 = puStack_54[1];
    pbVar7 = (byte *)puStack_54[2];
    uVar37 = uVar6;
    pbVar39 = pbVar7;
    if (3 < uVar6) goto LAB_0c9287ec;
LAB_0c9289e8:
    uVar11 = uVar6;
    uVar37 = uVar6;
    pbVar39 = pbVar7;
    if (uVar6 == 2) goto LAB_0c9289f4;
LAB_0c928824:
    if (uVar11 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else if (uVar11 != 1) goto LAB_0c928838;
  }
  uVar6 = (*pbVar7 ^ uVar6) * 0x5bd1e995;
LAB_0c928838:
  if (pppppppuVar35 != (undefined4 *******)0x0) {
    uVar11 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar6 = (int)pppppppuVar35 - 1;
    puStack_54 = (uint *)(uVar6 & (uint)pppppppuVar35);
    pppppppuVar29 = (undefined4 *******)(uVar11 ^ uVar11 >> 0xf);
    if (puStack_54 == (uint *)0x0) {
      pppppppuVar36 = (undefined4 *******)((uint)pppppppuVar29 & uVar6);
    }
    else {
      pppppppuVar36 = pppppppuVar29;
      if (pppppppuVar35 <= pppppppuVar29) {
        pppppppuVar36 =
             (undefined4 *******)
             ((int)pppppppuVar29 - (int)pppppppuVar35 * ((uint)pppppppuVar29 / (uint)pppppppuVar35))
        ;
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + (int)pppppppuVar36 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        pppppppuVar18 = (undefined4 *******)piVar19[1];
        if (pppppppuVar29 == pppppppuVar18) {
LAB_0c92889a:
          uVar11 = (uint)*(byte *)(piVar19 + 2);
          pbVar7 = (byte *)(piVar19 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c9288a6;
LAB_0c928a26:
          if (uVar37 == uVar11 >> 1) {
            if (uVar37 == 0) goto LAB_0c928a52;
            pbVar3 = pbVar39 + -1;
            pbVar28 = pbVar7;
            while( true ) {
              pbVar28 = pbVar28 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar28 != *pbVar3) break;
              if (pbVar7 + ((uVar11 >> 1) - (int)pbVar28) == (byte *)0x0) goto LAB_0c928a52;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppuVar35 <= pppppppuVar18) {
                pppppppuVar18 =
                     (undefined4 *******)
                     ((int)pppppppuVar18 -
                     (int)pppppppuVar35 * ((uint)pppppppuVar18 / (uint)pppppppuVar35));
              }
              if (pppppppuVar36 != pppppppuVar18) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              pppppppuVar18 = (undefined4 *******)piVar19[1];
            } while (pppppppuVar29 != pppppppuVar18);
            goto LAB_0c92889a;
          }
          do {
            if (pppppppuVar36 != (undefined4 *******)((uint)pppppppuVar18 & uVar6)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            pppppppuVar18 = (undefined4 *******)piVar19[1];
          } while (pppppppuVar18 != pppppppuVar29);
          uVar11 = (uint)*(byte *)(piVar19 + 2);
          pbVar7 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c928a26;
LAB_0c9288a6:
          if ((*(uint *)(pbVar7 + 4) == uVar37) &&
             (pbStack_58 = pbVar39, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar39,uVar37)
             , pbVar39 = pbStack_58, iVar2 == 0)) {
LAB_0c928a52:
            piVar12 = *(int **)(iStack_5c + 8);
            if (piVar12 == (int *)0x0) {
              return;
            }
            piVar19 = piVar19 + 6;
            do {
              piVar30 = *(int **)(pbVar7 + 0x10);
              piVar13 = piVar19;
              piVar31 = piVar19;
              if (piVar30 != (int *)0x0) {
                iVar2 = piVar30[4];
                do {
                  piVar13 = piVar30;
                  if (piVar12[2] < iVar2) {
                    piVar22 = (int *)*piVar30;
                    piVar31 = piVar30;
                  }
                  else {
                    if (piVar12[2] <= iVar2) {
                      if (*piVar31 != 0) goto LAB_0c928b70;
                      break;
                    }
                    piVar22 = (int *)piVar30[1];
                    piVar31 = piVar30 + 1;
                  }
                  if (piVar22 == (int *)0x0) break;
                  iVar2 = piVar22[4];
                  piVar30 = piVar22;
                } while( true );
              }
              piVar30 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar12[2];
              *piVar30 = 0;
              piVar30[1] = 0;
              piVar30[4] = iVar2;
              piVar30[2] = (int)piVar13;
              *piVar31 = (int)piVar30;
              iVar2 = **(int **)(pbVar7 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar7 + 0xc) = iVar2;
                piVar30 = (int *)*piVar31;
              }
              piVar31 = *(int **)(pbVar7 + 0x10);
              bVar42 = piVar31 == piVar30;
              if (bVar42) {
                iVar2 = 1;
              }
              uVar16 = (undefined1)iVar2;
              if (!bVar42) {
                uVar16 = 0;
              }
              *(undefined1 *)(piVar30 + 3) = uVar16;
              if (!bVar42) {
                do {
                  piVar13 = (int *)piVar30[2];
                  if ((char)piVar13[3] != '\0') break;
                  piVar23 = (int *)piVar13[2];
                  piVar22 = (int *)*piVar23;
                  if (piVar13 == piVar22) {
                    piVar22 = (int *)piVar23[1];
                    if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                      if ((int *)*piVar13 != piVar30) {
                        piVar31 = (int *)piVar13[1];
                        iVar2 = *piVar31;
                        piVar13[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar13;
                          piVar23 = (int *)piVar13[2];
                        }
                        piVar31[2] = (int)piVar23;
                        piVar30 = (int *)*piVar23;
                        if (piVar13 == piVar30) {
                          *piVar23 = (int)piVar31;
                        }
                        if (piVar13 != piVar30) {
                          piVar23[1] = (int)piVar31;
                        }
                        *piVar31 = (int)piVar13;
                        piVar13[2] = (int)piVar31;
                        piVar23 = (int *)piVar31[2];
                        piVar13 = piVar31;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      iVar14 = *piVar23;
                      *(undefined1 *)(piVar23 + 3) = 0;
                      iVar2 = *(int *)(iVar14 + 4);
                      *piVar23 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar23;
                      }
                      piVar30 = (int *)piVar23[2];
                      *(int **)(iVar14 + 8) = piVar30;
                      piVar31 = (int *)*piVar30;
                      if (piVar31 == piVar23) {
                        *piVar30 = iVar14;
                      }
                      if (piVar31 != piVar23) {
                        piVar30[1] = iVar14;
                      }
                      *(int **)(iVar14 + 4) = piVar23;
                      piVar23[2] = iVar14;
                      break;
                    }
                  }
                  else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                    if ((int *)*piVar13 == piVar30) {
                      iVar2 = piVar30[1];
                      *piVar13 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar13;
                        piVar23 = (int *)piVar13[2];
                      }
                      piVar30[2] = (int)piVar23;
                      piVar31 = (int *)*piVar23;
                      if (piVar13 == piVar31) {
                        *piVar23 = (int)piVar30;
                      }
                      if (piVar13 != piVar31) {
                        piVar23[1] = (int)piVar30;
                      }
                      piVar30[1] = (int)piVar13;
                      piVar13[2] = (int)piVar30;
                      piVar23 = (int *)piVar30[2];
                      piVar13 = piVar30;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar31 = (int *)piVar23[1];
                    *(undefined1 *)(piVar23 + 3) = 0;
                    iVar2 = *piVar31;
                    piVar23[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar23;
                    }
                    puVar20 = (undefined4 *)piVar23[2];
                    piVar31[2] = (int)puVar20;
                    piVar30 = (int *)*puVar20;
                    if (piVar30 == piVar23) {
                      *puVar20 = piVar31;
                    }
                    if (piVar30 != piVar23) {
                      puVar20[1] = piVar31;
                    }
                    *piVar31 = (int)piVar23;
                    piVar23[2] = (int)piVar31;
                    *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
                    goto LAB_0c928b70;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(bool *)(piVar23 + 3) = piVar31 == piVar23;
                  *(undefined1 *)(piVar22 + 3) = 1;
                  piVar30 = piVar23;
                } while (piVar31 != piVar23);
              }
              *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
LAB_0c928b70:
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c92a34a:
  *pppppppuVar35 = *pppppppuVar4;
  *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[(int)pppppppuVar25];
  *pppppppuRam2013d77c[(int)pppppppuVar25] = pppppppuVar4;
  pppppppuVar4 = (undefined4 *******)*pppppppuVar35;
  goto joined_r0x0c92a338;
LAB_0c929340:
  bVar42 = pppppppuVar38 == (undefined4 *******)&uStack_c8;
  pppppppuVar38 = pppppppuVar38 + 7;
  if (bVar42) goto joined_r0x0c92928e;
  goto LAB_0c9292c2;
code_r0x0c929cac:
  *pppppppuVar18 = *pppppppuVar4;
  *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[(int)pppppppuVar35];
  pppppppuVar35 = (undefined4 *******)pppppppuRam2013d77c[(int)pppppppuVar35];
  *pppppppuVar35 = pppppppuVar4;
  pppppppuVar4 = (undefined4 *******)*pppppppuVar18;
  goto joined_r0x0c929c94;
code_r0x0c9299ec:
  *pppppppuVar36 = *pppppppuVar4;
  *pppppppuVar4 = (undefined4 ******)*pppppppuRam2013d77c[(int)pppppppuVar41];
  pppppppuVar35 = pppppppuRam2013d77c;
  *pppppppuRam2013d77c[(int)pppppppuVar41] = pppppppuVar4;
  pppppppuVar4 = (undefined4 *******)*pppppppuVar36;
  goto joined_r0x0c9299da;
joined_r0x0c9297ca:
  pppppppuVar18 = pppppppuVar29 + 7;
  pppppppuVar32 = (undefined4 *******)0x0;
  if (pppppppuVar29 == &ppppppuStack_90) goto LAB_0c929530;
LAB_0c9296f8:
  pppppppuVar29 = pppppppuVar29 + 7;
  pppppppuVar35 = &ppppppuStack_90;
  pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
  pppppppuVar34 = (undefined4 *******)pppppppuVar29[-7];
  goto joined_r0x0c9296a0;
code_r0x0c929894:
  *ppppppuVar24 = *ppppppuVar33;
  *ppppppuVar33 = (undefined4 *****)*(*pppppppuVar25)[(int)pppppppuVar18];
  *(*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar33;
  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
  goto joined_r0x0c929884;
code_r0x0c929b70:
  *ppppppuVar24 = *ppppppuVar10;
  *ppppppuVar10 = (undefined4 *****)*(*pppppppuVar25)[(int)pppppppuVar18];
  *(*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar10;
  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
  goto joined_r0x0c929b56;
LAB_0c929530:
  do {
    pppppppuVar38 = pppppppuVar32;
    pppppppuVar35 = &ppppppuStack_90;
    if ((int)(uStack_a0 << 0x1f) < 0) {
      FUN_0c688864(pppppppuStack_98,uStack_a0 & 0xfffffffe);
    }
    if ((int)(uStack_bc << 0x1f) < 0) {
      FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
    }
    pppppppuVar47 = pppppppuRam2013d778;
    pppppppuVar32 = pppppppuRam2013d774;
    pppppppuVar25 = (undefined4 *******)0x2013d770;
    pppppppuVar29 = pppppppuVar18;
    if (-1 < (int)((uint)ppppppuRam2013d770 & 0xff) << 0x1f) {
      *pppppppuStack_158 = ppppppuRam2013d770;
      pppppppuStack_158[1] = pppppppuRam2013d774;
      pppppppuStack_158[2] = pppppppuRam2013d778;
LAB_0c929558:
      uVar15 = FUN_0c8cb898();
      FUN_0c927998(pppppppuStack_158,0x2013d77c,uVar15);
      if ((int)uStack_c8 << 0x1f < 0) {
        FUN_0c688864(puStack_c0,(uint)uStack_c8 & 0xfffffffe);
      }
      pppppppuVar34 = pppppppuRam2013d778;
      pppppppuVar18 = pppppppuRam2013d774;
      pppppppuVar35 = (undefined4 *******)((int)((uint)ppppppuRam2013d770 & 0xff) << 0x1f);
      if (-1 < (int)pppppppuVar35) {
        *pppppppuStack_158 = ppppppuRam2013d770;
        pppppppuStack_158[1] = pppppppuRam2013d774;
        pppppppuStack_158[2] = pppppppuRam2013d778;
        goto LAB_0c929582;
      }
      if (pppppppuRam2013d774 < (undefined4 *******)0xb) {
        uStack_c8 = (undefined4 ******)
                    CONCAT31(uStack_c8._1_3_,(char)((int)pppppppuRam2013d774 << 1));
        puVar5 = (undefined *)((int)&uStack_c8 + 1);
      }
      else {
        cVar43 = SCARRY4((int)pppppppuRam2013d774,0x11);
        pppppppuVar4 = (undefined4 *******)((uint)ppppppuRam2013d770 & 0xff);
        pppppppuVar32 = pppppppuRam2013d774;
        if ((undefined4 *******)0xffffffef < pppppppuRam2013d774) goto LAB_0c92ac5a;
        pppppppuVar35 = pppppppuRam2013d774 + 4;
        puVar5 = (undefined *)FUN_0c689664((uint)pppppppuVar35 & 0xfffffff0);
        uStack_c8 = (undefined4 ******)((uint)pppppppuVar35 & 0xfffffff0 | 1);
        pppppppuStack_c4 = pppppppuVar18;
        puStack_c0 = puVar5;
      }
      func_0x0ca00680(puVar5,pppppppuVar34,(int)pppppppuVar18 + 1);
LAB_0c929582:
      uVar15 = FUN_0c8cb898();
      FUN_0c92855c(pppppppuStack_158,0x2013d790,uVar15);
      if (-1 < (int)uStack_c8 << 0x1f) {
        return;
      }
      FUN_0c688864(puStack_c0,(uint)uStack_c8 & 0xfffffffe);
      return;
    }
    if (pppppppuRam2013d774 < (undefined4 *******)0xb) {
      uStack_c8 = (undefined4 ******)CONCAT31(uStack_c8._1_3_,(char)((int)pppppppuRam2013d774 << 1))
      ;
      puVar5 = (undefined *)((int)&uStack_c8 + 1);
LAB_0c92a978:
      func_0x0ca00680(puVar5,pppppppuVar47,(int)pppppppuVar32 + 1);
      goto LAB_0c929558;
    }
    cVar43 = SCARRY4((int)pppppppuRam2013d774,0x11);
    pppppppuVar4 = (undefined4 *******)((uint)ppppppuRam2013d770 & 0xff);
    if (pppppppuRam2013d774 < (undefined4 *******)0xfffffff0) {
      pppppppuVar35 = pppppppuRam2013d774 + 4;
      puVar5 = (undefined *)FUN_0c689664((uint)pppppppuVar35 & 0xfffffff0);
      uStack_c8 = (undefined4 ******)((uint)pppppppuVar35 & 0xfffffff0 | 1);
      pppppppuStack_c4 = pppppppuVar32;
      puStack_c0 = puVar5;
      goto LAB_0c92a978;
    }
LAB_0c92ac5a:
    pppppppuVar18 = (undefined4 *******)0xc92ac5f;
    uVar48 = heapcheck();
    iStack_178 = iRam0000001f;
    piVar19 = piRam0000001b;
    uVar37 = uRam00000017;
    iVar2 = iRam00000013;
    uVar6 = (uint)((ulonglong)uVar48 >> 0x20);
    if (cVar43 == '\0') {
      *pppppppuVar25 = pppppppuVar4;
      goto LAB_0c92ab8e;
    }
    if (cVar43 != '\0') {
      uStack_174 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_17c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_178 != 0) {
        uVar6 = piVar19[1];
        if ((uVar37 & uVar37 - 1) == 0) {
          uVar6 = uVar6 & uVar37 - 1;
        }
        else if (uVar37 <= uVar6) {
          uVar6 = uVar6 - uVar37 * (uVar6 / uVar37);
        }
        *(int ***)(iVar2 + uVar6 * 4) = &piStack_17c;
        if (iRam0000001f != 0) {
          uVar6 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar6 = uVar6 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar6) {
            uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
        }
      }
      pppppppuStack_170 = pppppppuVar25;
      pppppppuStack_16c = pppppppuVar32;
      puStack_168 = (undefined1 *)&pppppppuStack_160;
      pppppppuStack_164 = pppppppuVar18;
      if (piVar19 == (int *)0x0) goto LAB_0c92ad0c;
      piVar12 = (int *)*piVar19;
      puStack_168 = (undefined1 *)&pppppppuStack_160;
      pppppppuVar35 = &pppppppuStack_160;
      if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c92acf4;
      goto LAB_0c92acdc;
    }
LAB_0c92ab70:
    pppppppuVar18 = (undefined4 *******)pppppppuVar35[1];
LAB_0c92ab72:
    (*pppppppuVar25)[(int)((uint)pppppppuVar18 & uVar6)] = (undefined4 *****)0x2013d798;
    pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar18 & uVar6);
    pppppppuVar18 = (undefined4 *******)*pppppppuVar35;
    while (pppppppuVar47 = pppppppuVar18, pppppppuVar47 != (undefined4 *******)0x0) {
      uVar48 = CONCAT44(uVar6,pppppppuVar47);
      pppppppuVar4 = (undefined4 *******)((uint)pppppppuVar47[1] & uVar6);
      pppppppuVar18 = pppppppuVar34;
      if (pppppppuVar4 != pppppppuVar32) {
LAB_0c92ab8e:
        uVar6 = (uint)((ulonglong)uVar48 >> 0x20);
        pppppppuVar47 = (undefined4 *******)uVar48;
        pppppppuVar34 = pppppppuVar18;
        if ((*pppppppuVar25)[(int)pppppppuVar4] == (undefined4 *****)0x0) {
          (*pppppppuVar25)[(int)pppppppuVar4] = pppppppuVar35;
        }
        else {
          *pppppppuVar35 = *pppppppuVar47;
          *pppppppuVar47 = (undefined4 ******)*(*pppppppuVar25)[(int)pppppppuVar4];
          *(*pppppppuVar25)[(int)pppppppuVar4] = pppppppuVar47;
          pppppppuVar47 = pppppppuVar35;
          pppppppuVar4 = pppppppuVar32;
        }
      }
      pppppppuVar32 = pppppppuVar4;
      pppppppuVar35 = pppppppuVar47;
      pppppppuVar18 = (undefined4 *******)*pppppppuVar47;
    }
LAB_0c92a24c:
    pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
LAB_0c92a24e:
    pppppppuStack_150 = (undefined4 *******)((int)pppppppuVar32 + -1);
    pppppppuStack_14c = (undefined4 *******)((uint)pppppppuStack_150 & (uint)pppppppuVar32);
    pppppppuVar4 = (undefined4 *******)pppppppuVar29[1];
    ppppppuVar24 = *pppppppuVar25;
LAB_0c92a25e:
    if (pppppppuStack_14c == (undefined4 *******)0x0) goto LAB_0c92a52c;
    if (pppppppuVar32 <= pppppppuVar4) {
      pppppppuVar4 = (undefined4 *******)
                     ((int)pppppppuVar4 -
                     (int)pppppppuVar32 * ((uint)pppppppuVar4 / (uint)pppppppuVar32));
    }
    pppppuVar9 = ppppppuVar24[(int)pppppppuVar4];
    if (pppppuVar9 != (undefined4 *****)0x0) goto LAB_0c92a27a;
LAB_0c92a53e:
    pppppppuVar35 = (undefined4 *******)0x2013d798;
    *pppppppuVar29 = pppppppuVar25[2];
    pppppppuVar25[2] = pppppppuVar29;
    (*pppppppuVar25)[(int)pppppppuVar4] = (undefined4 *****)0x2013d798;
    if (*pppppppuVar29 != (undefined4 ******)0x0) {
      pppppppuVar18 = (undefined4 *******)(*pppppppuVar29)[1];
      if (pppppppuStack_14c == (undefined4 *******)0x0) {
        pppppppuVar18 = (undefined4 *******)((uint)pppppppuVar18 & (uint)pppppppuStack_150);
      }
      else if (pppppppuVar32 <= pppppppuVar18) {
        pppppppuVar18 =
             (undefined4 *******)
             ((int)pppppppuVar18 - (int)pppppppuVar32 * ((uint)pppppppuVar18 / (uint)pppppppuVar32))
        ;
      }
      pppppppuVar35 = (undefined4 *******)*pppppppuVar25;
      pppppppuVar35[(int)pppppppuVar18] = pppppppuVar29;
    }
LAB_0c92a284:
    pppppppuVar25[3] = (undefined4 ******)((int)pppppppuVar25[3] + 1);
    pppppppuVar18 = pppppppuVar29;
LAB_0c9294d8:
    pppppppuVar29 = pppppppuVar34;
    if (pppppppuVar29 != (undefined4 *******)0x0) {
      pppppppuVar36 = pppppppuVar36 + 7;
      if ((undefined4 ********)pppppppuVar36 != &pppppppuStack_74) {
LAB_0c929432:
        pppppppuVar47 = pppppppuVar29 + 2;
        pppppppuVar29[2] = pppppppuVar36[-7];
        pppppppuVar29[3] = pppppppuVar36[-6];
        pppppppuVar29[4] = pppppppuVar36[-5];
        pppppppuStack_154 = pppppppuVar36;
        FUN_0c15daf8(pppppppuVar29 + 5,pppppppuVar36 + -4);
        pppppppuVar4 = (undefined4 *******)*pppppppuVar47;
        *(undefined1 *)(pppppppuVar29 + 8) = *(undefined1 *)(pppppppuVar36 + -1);
        pppppppuVar34 = (undefined4 *******)*pppppppuVar29;
        pppppppuVar29[1] = pppppppuVar4;
        pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
        if (pppppppuVar32 != (undefined4 *******)0x0) {
          pppppppuStack_150 = (undefined4 *******)((int)pppppppuVar32 + -1);
          pppppppuStack_14c = (undefined4 *******)((uint)pppppppuVar32 & (uint)pppppppuStack_150);
          if (pppppppuStack_14c == (undefined4 *******)0x0) {
            ppppppuVar24 = *pppppppuVar25;
            pppppppuVar41 = (undefined4 *******)((uint)pppppppuVar4 & (uint)pppppppuStack_150);
            pppppppuVar35 = (undefined4 *******)ppppppuVar24[(int)pppppppuVar41];
          }
          else {
            pppppppuVar41 = pppppppuVar4;
            if (pppppppuVar32 <= pppppppuVar4) {
              pppppppuVar41 =
                   (undefined4 *******)
                   ((int)pppppppuVar4 -
                   (int)pppppppuVar32 * ((uint)pppppppuVar4 / (uint)pppppppuVar32));
            }
            ppppppuVar24 = *pppppppuVar25;
            pppppppuVar35 = (undefined4 *******)ppppppuVar24[(int)pppppppuVar41];
          }
          if ((pppppppuVar35 != (undefined4 *******)0x0) &&
             (ppppppuVar10 = *pppppppuVar35, ppppppuVar10 != (undefined4 ******)0x0)) {
            pppppppuVar18 = pppppppuVar29;
            if (pppppppuStack_14c != (undefined4 *******)0x0) {
              do {
                pppppppuVar26 = (undefined4 *******)ppppppuVar10[1];
                if (pppppppuVar4 == pppppppuVar26) {
                  pppppppuVar35 = (undefined4 *******)*pppppppuVar47;
                  if (pppppppuVar35 == (undefined4 *******)ppppppuVar10[2]) goto LAB_0c9294d8;
                }
                else {
                  if (pppppppuVar32 <= pppppppuVar26) {
                    pppppppuVar35 = (undefined4 *******)((uint)pppppppuVar26 / (uint)pppppppuVar32);
                    pppppppuVar26 =
                         (undefined4 *******)
                         ((int)pppppppuVar26 - (int)pppppppuVar32 * (int)pppppppuVar35);
                  }
                  if (pppppppuVar41 != pppppppuVar26) goto LAB_0c929fdc;
                }
                ppppppuVar10 = (undefined4 ******)*ppppppuVar10;
                if (ppppppuVar10 == (undefined4 ******)0x0) goto LAB_0c929fdc;
              } while( true );
            }
            do {
              if (pppppppuVar4 == (undefined4 *******)ppppppuVar10[1]) {
                pppppppuVar35 = (undefined4 *******)ppppppuVar10[2];
                if (pppppppuVar35 == (undefined4 *******)*pppppppuVar47) goto LAB_0c9294d8;
                ppppppuVar10 = (undefined4 ******)*ppppppuVar10;
              }
              else {
                if (pppppppuVar41 !=
                    (undefined4 *******)((uint)pppppppuStack_150 & (uint)ppppppuVar10[1]))
                goto LAB_0c929fdc;
                ppppppuVar10 = (undefined4 ******)*ppppppuVar10;
              }
              if (ppppppuVar10 == (undefined4 ******)0x0) goto LAB_0c929fdc;
            } while( true );
          }
          ppppppuVar10 = pppppppuVar25[4];
          pppppppuVar35 = (undefined4 *******)((int)pppppppuVar25[3] + 1);
          fVar45 = (float)pppppppuVar35;
          if ((int)((uint)((float)pppppppuVar32 * (float)ppppppuVar10 < fVar45) << 0x1f) < 0)
          goto LAB_0c92a004;
          goto LAB_0c92a25e;
        }
        fVar44 = (float)FPRoundInt((float)((int)pppppppuVar25[3] + 1) / (float)pppppppuVar25[4],0x20
                                   ,1,0);
        pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
        if (pppppppuVar47 < (undefined4 *******)0x2) {
          ppppppuVar10 = (undefined4 ******)FUN_0c689664(8);
          ppppppuVar24 = *pppppppuVar25;
          *pppppppuVar25 = ppppppuVar10;
          if (ppppppuVar24 != (undefined4 ******)0x0) {
            pppppppuVar47 = (undefined4 *******)0x2;
            goto LAB_0c92a1ac;
          }
          *ppppppuVar10 = (undefined4 *****)0x0;
          pppppppuVar47 = (undefined4 *******)0x2;
          pppppppuVar25[1] = (undefined4 ******)0x2;
          goto LAB_0c92a1c6;
        }
        if (pppppppuVar47 == (undefined4 *******)0x0) {
          pppppppuVar47 = (undefined4 *******)0x1;
        }
        pppppppuVar4 = (undefined4 *******)((int)pppppppuVar47 + -1);
        uVar6 = (uint)pppppppuVar4 & (uint)pppppppuVar47;
        goto joined_r0x0c92a66e;
      }
      bVar1 = *(byte *)(pppppppuVar29 + 5);
      pppppppuVar35 = (undefined4 *******)*pppppppuVar29;
      pppppppuVar18 = pppppppuVar29;
      while( true ) {
        pppppppuVar32 = pppppppuVar35;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(pppppppuVar18[7],(uint)pppppppuVar18[5] & 0xfffffffe);
          FUN_0c688864(pppppppuVar18,0x24);
        }
        else {
          FUN_0c688864(pppppppuVar18,0x24);
        }
        if (pppppppuVar32 == (undefined4 *******)0x0) break;
        bVar1 = *(byte *)(pppppppuVar32 + 5);
        pppppppuVar35 = (undefined4 *******)*pppppppuVar32;
        pppppppuVar18 = pppppppuVar32;
      }
    }
    pppppppuVar35 = &ppppppuStack_90;
    pppppppuVar34 = pppppppuVar29;
    pppppppuVar32 = pppppppuVar38;
  } while (pppppppuStack_154 == pppppppuVar35);
  goto LAB_0c92968c;
LAB_0c92acdc:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar12;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c92ad0c:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar37 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar19;
    pppppppuVar35 = (undefined4 *******)puStack_168;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c92acdc;
LAB_0c92acf4:
    puStack_168 = (undefined1 *)pppppppuVar35;
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar12;
  } while( true );
LAB_0c929fdc:
  ppppppuVar10 = pppppppuVar25[4];
  fVar45 = (float)((int)pppppppuVar25[3] + 1);
  fVar44 = (float)pppppppuVar32 * (float)ppppppuVar10;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    pppppppuStack_14c = (undefined4 *******)((uint)pppppppuVar32 & (uint)pppppppuStack_150);
    ppppppuVar24 = *pppppppuVar25;
    goto LAB_0c92a25e;
  }
LAB_0c92a004:
  pppppppuVar18 = (undefined4 *******)((int)pppppppuVar32 * 2);
  if (pppppppuVar32 < (undefined4 *******)0x3) {
    fVar44 = (float)FPRoundInt(fVar45 / (float)ppppppuVar10,0x20,1,0);
    pppppppuVar47 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
    if (pppppppuVar47 < (undefined4 *******)((int)pppppppuVar18 + 1)) {
      pppppppuVar47 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
    pppppppuVar4 = (undefined4 *******)((int)pppppppuVar47 + -1);
    uVar6 = (uint)pppppppuVar4 & (uint)pppppppuVar47;
joined_r0x0c92a66e:
    if (uVar6 == 0) goto LAB_0c92a194;
LAB_0c92a672:
    pppppppuVar47 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar47);
    pppppppuVar32 = (undefined4 *******)pppppppuVar25[1];
LAB_0c92a042:
    if (pppppppuVar32 < pppppppuVar47) goto LAB_0c92a194;
    if (pppppppuVar32 <= pppppppuVar47) goto LAB_0c92a24e;
  }
  else {
    fVar44 = (float)FPRoundInt(fVar45 / (float)ppppppuVar10,0x20,1,0);
    pppppppuVar4 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
    if (pppppppuStack_14c != (undefined4 *******)0x0) {
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    }
    pppppppuVar47 = pppppppuVar18;
    if (pppppppuVar18 < pppppppuVar4) {
      pppppppuVar47 = pppppppuVar4;
    }
    if (pppppppuVar47 != (undefined4 *******)0x1) {
      pppppppuVar4 = (undefined4 *******)((int)pppppppuVar47 + -1);
      if (((uint)pppppppuVar4 & (uint)pppppppuVar47) != 0) goto LAB_0c92a672;
      goto LAB_0c92a042;
    }
    pppppppuVar47 = (undefined4 *******)0x2;
  }
  fVar44 = (float)FPRoundInt((float)pppppppuVar25[3] / (float)pppppppuVar25[4],0x20,1,0);
  pppppppuVar18 = (undefined4 *******)((uint)(0.0 < fVar44) * (int)fVar44);
  if ((pppppppuVar32 < (undefined4 *******)0x3) ||
     (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0)) {
    pppppppuStack_14c = (undefined4 *******)FUN_0c14b6ec();
    if (pppppppuStack_14c <= pppppppuVar47) goto LAB_0c92a4fc;
LAB_0c92a6b4:
    pppppppuVar47 = pppppppuStack_14c;
    if (pppppppuVar32 <= pppppppuStack_14c) goto LAB_0c92a24c;
  }
  else if (pppppppuVar18 < (undefined4 *******)0x2) {
    if (pppppppuVar47 < pppppppuVar18) {
      pppppppuStack_14c = (undefined4 *******)0x1;
      goto LAB_0c92a0a2;
    }
LAB_0c92a4fc:
    if (pppppppuVar47 == (undefined4 *******)0x0) {
      ppppppuVar24 = *pppppppuVar25;
      *pppppppuVar25 = (undefined4 ******)0x0;
      if (ppppppuVar24 == (undefined4 ******)0x0) {
        pppppppuVar25[1] = (undefined4 ******)0x0;
        ppppppuVar24 = (undefined4 ******)0x0;
      }
      else {
        FUN_0c688864(ppppppuVar24,(int)pppppppuVar25[1] << 2);
        ppppppuVar24 = *pppppppuVar25;
        pppppppuVar25[1] = (undefined4 ******)0x0;
      }
      pppppppuVar32 = (undefined4 *******)0x0;
      pppppppuVar4 = (undefined4 *******)pppppppuVar29[1];
      pppppppuStack_150 = (undefined4 *******)0xffffffff;
LAB_0c92a52c:
      pppppppuVar4 = (undefined4 *******)((uint)pppppppuVar4 & (uint)pppppppuStack_150);
      pppppuVar9 = ppppppuVar24[(int)pppppppuVar4];
      pppppppuStack_14c = (undefined4 *******)0x0;
      if (pppppuVar9 == (undefined4 *****)0x0) goto LAB_0c92a53e;
LAB_0c92a27a:
      pppppppuVar35 = (undefined4 *******)*pppppuVar9;
      *pppppppuVar29 = pppppppuVar35;
      *pppppuVar9 = pppppppuVar29;
      goto LAB_0c92a284;
    }
  }
  else {
    pppppppuVar35 = (undefined4 *******)0x1;
    pppppppuStack_14c = (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar18 + -1) & 0xff))
    ;
    if (pppppppuVar47 < pppppppuStack_14c) goto LAB_0c92a6b4;
  }
  pppppppuStack_14c = pppppppuVar47;
  cVar43 = SBORROW4((int)pppppppuStack_14c,0x40000000);
  pppppppuVar4 = pppppppuStack_14c;
  if ((undefined4 *******)0x3fffffff < pppppppuStack_14c) goto LAB_0c92ac5a;
LAB_0c92a0a2:
  iVar2 = (int)pppppppuStack_14c * 4;
  ppppppuVar24 = (undefined4 ******)FUN_0c689664(iVar2);
  ppppppuVar10 = *pppppppuVar25;
  *pppppppuVar25 = ppppppuVar24;
  if (ppppppuVar10 == (undefined4 ******)0x0) {
    pppppppuVar25[1] = pppppppuStack_14c;
  }
  else {
    FUN_0c688864(ppppppuVar10,(int)pppppppuVar25[1] << 2);
    pppppppuVar25[1] = pppppppuStack_14c;
    ppppppuVar24 = *pppppppuVar25;
  }
  uVar6 = 0;
  *ppppppuVar24 = (undefined4 *****)0x0;
  if (pppppppuStack_14c == (undefined4 *******)0x1) {
    pppppppuVar35 = (undefined4 *******)pppppppuVar25[2];
    if (pppppppuVar35 == (undefined4 *******)0x0) goto LAB_0c92a24c;
    goto LAB_0c92ab70;
  }
  iVar14 = 4;
  do {
    *(undefined4 *)((int)*pppppppuVar25 + iVar14) = 0;
    iVar14 = iVar14 + 4;
  } while (iVar2 - iVar14 != 0);
  pppppppuVar35 = (undefined4 *******)pppppppuVar25[2];
  if (pppppppuVar35 == (undefined4 *******)0x0) goto LAB_0c92a24c;
  pppppppuVar18 = (undefined4 *******)pppppppuVar35[1];
  uVar6 = (int)pppppppuStack_14c - 1;
  if ((uVar6 & (uint)pppppppuStack_14c) != 0) {
    if (pppppppuStack_14c <= pppppppuVar18) {
      pppppppuVar18 =
           (undefined4 *******)
           ((int)pppppppuVar18 -
           (int)pppppppuStack_14c * ((uint)pppppppuVar18 / (uint)pppppppuStack_14c));
    }
    (*pppppppuVar25)[(int)pppppppuVar18] = (undefined4 *****)0x2013d798;
    for (pppppppuVar32 = (undefined4 *******)*pppppppuVar35;
        pppppppuVar32 != (undefined4 *******)0x0; pppppppuVar32 = (undefined4 *******)*pppppppuVar32
        ) {
      pppppppuVar4 = (undefined4 *******)pppppppuVar32[1];
      if (pppppppuStack_14c <= pppppppuVar4) {
        pppppppuVar4 = (undefined4 *******)
                       ((int)pppppppuVar4 -
                       (int)pppppppuStack_14c * ((uint)pppppppuVar4 / (uint)pppppppuStack_14c));
      }
      if (pppppppuVar4 != pppppppuVar18) {
        if ((*pppppppuVar25)[(int)pppppppuVar4] == (undefined4 *****)0x0) {
          (*pppppppuVar25)[(int)pppppppuVar4] = pppppppuVar35;
        }
        else {
          *pppppppuVar35 = *pppppppuVar32;
          *pppppppuVar32 = (undefined4 ******)*(*pppppppuVar25)[(int)pppppppuVar4];
          *(*pppppppuVar25)[(int)pppppppuVar4] = pppppppuVar32;
          pppppppuVar32 = pppppppuVar35;
          pppppppuVar4 = pppppppuVar18;
        }
      }
      pppppppuVar35 = pppppppuVar32;
      pppppppuVar18 = pppppppuVar4;
    }
    goto LAB_0c92a24c;
  }
  goto LAB_0c92ab72;
LAB_0c92a194:
  cVar43 = SBORROW4((int)pppppppuVar47,0x40000000);
  if ((undefined4 *******)0x3fffffff < pppppppuVar47) goto LAB_0c92ac5a;
  ppppppuVar10 = (undefined4 ******)FUN_0c689664((int)pppppppuVar47 << 2);
  ppppppuVar24 = *pppppppuVar25;
  *pppppppuVar25 = ppppppuVar10;
  if (ppppppuVar24 != (undefined4 ******)0x0) {
LAB_0c92a1ac:
    FUN_0c688864(ppppppuVar24,(int)pppppppuVar25[1] << 2);
    ppppppuVar10 = *pppppppuVar25;
  }
  pppppppuVar25[1] = pppppppuVar47;
  *ppppppuVar10 = pppppppuVar38;
  if (pppppppuVar47 == (undefined4 *******)0x1) {
    ppppppuVar24 = pppppppuVar25[2];
    if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c92a24c;
    uVar6 = 0;
    pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
    goto LAB_0c92a79e;
  }
LAB_0c92a1c6:
  iVar2 = 4;
  do {
    *(undefined4 ********)((int)*pppppppuVar25 + iVar2) = pppppppuVar38;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)pppppppuVar47 * 4);
  ppppppuVar24 = pppppppuVar25[2];
  if (ppppppuVar24 == (undefined4 ******)0x0) goto LAB_0c92a24c;
  uVar6 = (int)pppppppuVar47 - 1;
  pppppppuVar35 = (undefined4 *******)ppppppuVar24[1];
  if ((uVar6 & (uint)pppppppuVar47) == 0) goto LAB_0c92a79e;
  if (pppppppuVar47 <= pppppppuVar35) {
    pppppppuVar35 =
         (undefined4 *******)
         ((int)pppppppuVar35 - (int)pppppppuVar47 * ((uint)pppppppuVar35 / (uint)pppppppuVar47));
  }
  (*pppppppuVar25)[(int)pppppppuVar35] = (undefined4 *****)0x2013d798;
  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
joined_r0x0c92a204:
  if (ppppppuVar10 != (undefined4 ******)0x0) {
    do {
      ppppppuVar33 = ppppppuVar10;
      pppppppuVar18 = (undefined4 *******)ppppppuVar33[1];
      if (pppppppuVar47 <= pppppppuVar18) {
        pppppppuVar18 =
             (undefined4 *******)
             ((int)pppppppuVar18 - (int)pppppppuVar47 * ((uint)pppppppuVar18 / (uint)pppppppuVar47))
        ;
      }
      if (pppppppuVar18 != pppppppuVar35) {
        if ((*pppppppuVar25)[(int)pppppppuVar18] != (undefined4 *****)0x0) goto code_r0x0c92a214;
        (*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar24;
      }
      ppppppuVar10 = (undefined4 ******)*ppppppuVar33;
      ppppppuVar24 = ppppppuVar33;
      pppppppuVar35 = pppppppuVar18;
      if ((undefined4 ******)*ppppppuVar33 == (undefined4 ******)0x0) break;
    } while( true );
  }
  goto LAB_0c92a24c;
LAB_0c92a79e:
  (*pppppppuVar25)[(uint)pppppppuVar35 & uVar6] = (undefined4 *****)0x2013d798;
  uVar37 = (uint)pppppppuVar35 & uVar6;
  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
  while (ppppppuVar33 = ppppppuVar10, ppppppuVar33 != (undefined4 ******)0x0) {
    while (uVar11 = (uint)ppppppuVar33[1] & uVar6, uVar11 != uVar37) {
      if ((*pppppppuVar25)[uVar11] == (undefined4 *****)0x0) {
        (*pppppppuVar25)[uVar11] = ppppppuVar24;
        break;
      }
      *ppppppuVar24 = *ppppppuVar33;
      *ppppppuVar33 = (undefined4 *****)*(*pppppppuVar25)[uVar11];
      *(*pppppppuVar25)[uVar11] = ppppppuVar33;
      ppppppuVar33 = (undefined4 ******)*ppppppuVar24;
      if (ppppppuVar33 == (undefined4 ******)0x0) goto LAB_0c92a24c;
    }
    uVar37 = uVar11;
    ppppppuVar24 = ppppppuVar33;
    ppppppuVar10 = (undefined4 ******)*ppppppuVar33;
  }
  goto LAB_0c92a24c;
code_r0x0c92a214:
  *ppppppuVar24 = *ppppppuVar33;
  *ppppppuVar33 = (undefined4 *****)*(*pppppppuVar25)[(int)pppppppuVar18];
  *(*pppppppuVar25)[(int)pppppppuVar18] = ppppppuVar33;
  ppppppuVar10 = (undefined4 ******)*ppppppuVar24;
  goto joined_r0x0c92a204;
}


