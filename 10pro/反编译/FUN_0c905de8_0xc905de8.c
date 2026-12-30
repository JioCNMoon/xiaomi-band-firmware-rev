// FUN_0c905de8 @ 0xc905de8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9082de) */
/* WARNING: Removing unreachable block (ram,0x0c90830c) */
/* WARNING: Removing unreachable block (ram,0x0c90839a) */
/* WARNING: Removing unreachable block (ram,0x0c908314) */
/* WARNING: Removing unreachable block (ram,0x0c908318) */
/* WARNING: Removing unreachable block (ram,0x0c90831c) */
/* WARNING: Removing unreachable block (ram,0x0c908320) */
/* WARNING: Removing unreachable block (ram,0x0c90832c) */
/* WARNING: Removing unreachable block (ram,0x0c90839e) */
/* WARNING: Removing unreachable block (ram,0x0c9083a2) */
/* WARNING: Removing unreachable block (ram,0x0c9083a6) */
/* WARNING: Removing unreachable block (ram,0x0c9083aa) */
/* WARNING: Removing unreachable block (ram,0x0c90833c) */
/* WARNING: Removing unreachable block (ram,0x0c90833e) */
/* WARNING: Removing unreachable block (ram,0x0c908344) */
/* WARNING: Removing unreachable block (ram,0x0c908346) */
/* WARNING: Removing unreachable block (ram,0x0c908348) */
/* WARNING: Removing unreachable block (ram,0x0c908354) */
/* WARNING: Removing unreachable block (ram,0x0c90835e) */
/* WARNING: Removing unreachable block (ram,0x0c90836c) */
/* WARNING: Removing unreachable block (ram,0x0c908384) */
/* WARNING: Removing unreachable block (ram,0x0c90838c) */
/* WARNING: Removing unreachable block (ram,0x0c908394) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c905de8(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *******pppppppiVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  int *******pppppppiVar15;
  int *piVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  int ******ppppppiVar21;
  int *****pppppiVar22;
  int *******pppppppiVar23;
  byte *pbVar24;
  int *******pppppppiVar25;
  int *piVar26;
  int *piVar27;
  int *******pppppppiVar28;
  int ******ppppppiVar29;
  int *******pppppppiVar30;
  int *******pppppppiVar31;
  int *******pppppppiVar32;
  uint uVar33;
  int *******unaff_r10;
  byte *pbVar34;
  byte *pbVar35;
  bool bVar36;
  char cVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int *******pppppppiVar41;
  undefined8 uVar42;
  undefined1 *puStack_cc;
  uint auStack_bc [2];
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined1 auStack_ac [4];
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  uint auStack_a0 [2];
  undefined4 uStack_98;
  undefined1 uStack_94;
  int ******ppppppiStack_90;
  int *******pppppppiStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  int *******pppppppiStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *******pppppppiStack_3c;
  byte *pbStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar33 = (uint)(bVar1 >> 1);
    pbVar34 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar33 = param_1[1];
    pbVar34 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar8 = uVar33;
  uVar14 = uVar33;
  pbVar5 = pbVar34;
  if (3 < uVar33) {
    do {
      pbVar24 = pbVar5 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar5 = pbVar24;
    } while (pbVar24 != pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar33 & 3;
    pbVar5 = pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c90615e:
    uVar8 = uVar8 ^ (uint)pbVar5[1] << 8;
LAB_0c906164:
    pppppppiVar31 = *(int ********)(param_3 + 4);
    uVar8 = (*pbVar5 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar14 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar5[2] << 0x10;
      goto LAB_0c90615e;
    }
    if (uVar14 == 1) goto LAB_0c906164;
    pppppppiVar31 = *(int ********)(param_3 + 4);
  }
  pbVar24 = pbVar34;
  if (pppppppiVar31 != (int *******)0x0) {
    uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar3 = (byte *)((int)pppppppiVar31 + -1);
    pppppppiVar25 = (int *******)(uVar8 ^ uVar8 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppiVar31 & (uint)pbVar3);
    if ((byte *)((uint)pppppppiVar31 & (uint)pbVar3) == (byte *)0x0) {
      unaff_r10 = (int *******)((uint)pppppppiVar25 & (uint)pbVar3);
    }
    else {
      unaff_r10 = pppppppiVar25;
      if (pppppppiVar31 <= pppppppiVar25) {
        unaff_r10 = (int *******)
                    ((int)pppppppiVar25 -
                    (int)pppppppiVar31 * ((uint)pppppppiVar25 / (uint)pppppppiVar31));
      }
    }
    puVar17 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    if ((puVar17 != (undefined4 *)0x0) && (pbVar5 = (byte *)*puVar17, pbVar5 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar4;
      do {
        pppppppiVar32 = *(int ********)(pbVar5 + 4);
        pbVar24 = pbVar3;
        if (pppppppiVar25 == pppppppiVar32) {
LAB_0c9061e2:
          uVar4 = (uint)pbVar5[8];
          pbVar35 = pbVar5 + 8;
          if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c9061ec;
LAB_0c90622c:
          if (uVar33 == uVar4 >> 1) {
            if (uVar33 != 0) {
              pbVar6 = pbVar34 + -1;
              pbVar18 = pbVar35;
              while( true ) {
                pbVar18 = pbVar18 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar18 != *pbVar6) break;
                if (pbVar35 + ((uVar4 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c906256;
              }
              goto LAB_0c906202;
            }
            goto LAB_0c906256;
          }
        }
        else {
          uVar4 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppiVar31 <= pppppppiVar32) {
                pppppppiVar32 =
                     (int *******)
                     ((int)pppppppiVar32 -
                     (int)pppppppiVar31 * ((uint)pppppppiVar32 / (uint)pppppppiVar31));
              }
              if ((unaff_r10 != pppppppiVar32) || (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0)
                 ) goto LAB_0c905e64;
              pppppppiVar32 = *(int ********)(pbVar5 + 4);
            } while (pppppppiVar25 != pppppppiVar32);
            goto LAB_0c9061e2;
          }
          do {
            if ((unaff_r10 != (int *******)((uint)pbVar3 & (uint)pppppppiVar32)) ||
               (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0)) goto LAB_0c905e64;
            pppppppiVar32 = *(int ********)(pbVar5 + 4);
          } while (pppppppiVar25 != pppppppiVar32);
          uVar4 = (uint)pbVar5[8];
          pbVar35 = pbVar5 + 8;
          if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c90622c;
LAB_0c9061ec:
          if ((*(uint *)(pbVar35 + 4) == uVar33) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar35 + 8),pbVar34,uVar33), iVar2 == 0)) {
LAB_0c906256:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c90606a;
            goto LAB_0c906260;
          }
        }
LAB_0c906202:
        pbVar5 = *(byte **)pbVar5;
        uVar4 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar5 != (byte *)0x0);
    }
  }
LAB_0c905e64:
  pppppppiVar31 = (int *******)&pppppppiStack_48;
  pppppppiStack_4c = pppppppiVar31;
  pppppppiStack_48 = (int *******)0x0;
  iStack_44 = 0;
  if (uVar4 != 0) {
    pppppppiVar32 = (int *******)puStack_54[1];
    pppppppiVar25 = (int *******)puStack_54[2];
    if (pppppppiVar32 < (int *******)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppiVar32 << 1));
      pbVar34 = (byte *)((int)&uStack_40 + 1);
LAB_0c9064fe:
      pppppppiVar15 = pppppppiStack_4c;
      func_0x0ca00680(pbVar34,pppppppiVar25,(int)pppppppiVar32 + 1);
      goto LAB_0c905e84;
    }
    if (pppppppiVar32 < (int *******)0xfffffff0) {
      pbVar34 = (byte *)FUN_0c689664((uint)(pppppppiVar32 + 4) & 0xfffffff0);
      uStack_40 = (uint)(pppppppiVar32 + 4) & 0xfffffff0 | 1;
      pppppppiStack_3c = pppppppiVar32;
      pbStack_38 = pbVar34;
      goto LAB_0c9064fe;
    }
LAB_0c9069a8:
    uVar12 = 0xc9069ad;
    heapcheck();
    pppppppiVar15 = pppppppiRam2013d5d8;
    uStack_6c = uVar12;
    pbStack_70 = pbVar24;
    pppppppiStack_74 = unaff_r10;
    pppppppiStack_78 = pppppppiVar25;
    pppppppiStack_7c = pppppppiVar32;
    puStack_80 = (undefined1 *)&pppppppiStack_68;
    pbStack_84 = pbVar5;
    pbStack_88 = param_3;
    pppppppiStack_8c = pppppppiVar31;
    pppppppiVar32 = (int *******)0x0;
    pppppppiVar31 = (int *******)0x2;
    pppppppiVar25 = (int *******)0x2013d5d4;
    auStack_bc[0] = 0;
    uStack_b0 = 2;
    if (pppppppiRam2013d5d8 == (int *******)0x0) {
LAB_0c906c4a:
      pppppppiVar32 = (int *******)0x29;
      unaff_r10 = (int *******)auStack_ac;
      pppppppiVar28 = pppppppiRam2013d5d8;
      do {
        pppppppiVar15 = pppppppiVar28;
        pppppppiRam2013d5d8 = pppppppiVar28;
        if (pppppppiVar28 != (int *******)0x0) {
          uVar4 = (int)pppppppiVar28 - 1;
          pppppppiVar31 = (int *******)((uint)pppppppiVar28 & uVar4);
          if (pppppppiVar31 == (int *******)0x0) {
            pppppppiVar30 = (int *******)((uint)pppppppiVar32 & uVar4);
          }
          else {
            pppppppiVar30 = pppppppiVar32;
            if (pppppppiVar28 <= pppppppiVar32) {
              pppppppiVar30 =
                   (int *******)
                   ((int)pppppppiVar32 -
                   (int)pppppppiVar28 * ((uint)pppppppiVar32 / (uint)pppppppiVar28));
            }
          }
          pppppppiVar15 = (int *******)((int)pppppppiVar30 << 2);
          if ((pppppppiRam2013d5d4[(int)pppppppiVar30] != (int ******)0x0) &&
             (pppppiVar22 = *pppppppiRam2013d5d4[(int)pppppppiVar30], pppppiVar22 != (int *****)0x0)
             ) {
            if (pppppppiVar31 == (int *******)0x0) {
              do {
                if (pppppppiVar32 == (int *******)pppppiVar22[1]) {
                  pppppppiVar31 = (int *******)pppppiVar22[2];
                  if (pppppppiVar32 == pppppppiVar31) goto joined_r0x0c906da0;
                }
                else {
                  pppppppiVar31 = (int *******)((uint)pppppiVar22[1] & uVar4);
                  if (pppppppiVar30 != pppppppiVar31) break;
                }
                pppppiVar22 = (int *****)*pppppiVar22;
              } while (pppppiVar22 != (int *****)0x0);
            }
            else {
              do {
                pppppppiVar31 = (int *******)pppppiVar22[1];
                if (pppppppiVar32 == pppppppiVar31) {
                  pppppppiVar31 = (int *******)pppppiVar22[2];
                  if (pppppppiVar32 == pppppppiVar31) goto joined_r0x0c906da0;
                }
                else {
                  if (pppppppiVar28 <= pppppppiVar31) {
                    pppppppiVar31 =
                         (int *******)
                         ((int)pppppppiVar31 -
                         (int)pppppppiVar28 * ((uint)pppppppiVar31 / (uint)pppppppiVar28));
                  }
                  if (pppppppiVar30 != pppppppiVar31) break;
                }
                pppppiVar22 = (int *****)*pppppiVar22;
              } while (pppppiVar22 != (int *****)0x0);
            }
          }
        }
        pppppppiVar30 = (int *******)FUN_0c689664(0x24);
        if (pppppppiVar30 != (int *******)0xfffffff8) {
          ppppppiVar21 = unaff_r10[-6];
          pppppppiVar30[2] = unaff_r10[-7];
          ppppppiVar29 = unaff_r10[-5];
          pppppppiVar30[3] = ppppppiVar21;
          pppppppiVar30[4] = ppppppiVar29;
          if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
            pppppppiVar31 = (int *******)unaff_r10[-3];
            ppppppiVar21 = unaff_r10[-2];
            if (pppppppiVar31 < (int *******)0xb) {
              *(char *)(pppppppiVar30 + 5) = (char)((int)pppppppiVar31 << 1);
              ppppppiVar29 = (int ******)((int)pppppppiVar30 + 0x15);
            }
            else {
              cVar37 = (int)pppppppiVar31 + 0x11 < 0;
              if ((int *******)0xffffffef < pppppppiVar31) goto LAB_0c9082d2;
              ppppppiVar29 = (int ******)FUN_0c689664((uint)(pppppppiVar31 + 4) & 0xfffffff0);
              pppppppiVar30[6] = (int ******)pppppppiVar31;
              pppppppiVar30[7] = ppppppiVar29;
              pppppppiVar30[5] = (int ******)((uint)(pppppppiVar31 + 4) & 0xfffffff0 | 1);
            }
            func_0x0ca00680(ppppppiVar29,ppppppiVar21,(int)pppppppiVar31 + 1);
          }
          else {
            ppppppiVar21 = unaff_r10[-3];
            ppppppiVar29 = unaff_r10[-2];
            pppppppiVar30[5] = unaff_r10[-4];
            pppppppiVar30[6] = ppppppiVar21;
            pppppppiVar30[7] = ppppppiVar29;
          }
          pppppppiVar31 = (int *******)(uint)*(byte *)(unaff_r10 + -1);
          *(byte *)(pppppppiVar30 + 8) = *(byte *)(unaff_r10 + -1);
        }
        fVar38 = fRam2013d5e4;
        fVar40 = (float)(uRam2013d5e0 + 1);
        fVar39 = (float)pppppppiVar28 * fRam2013d5e4;
        pppppppiVar30[1] = (int ******)pppppppiVar32;
        *pppppppiVar30 = (int ******)0x0;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
          pppppppiVar7 = pppppppiRam2013d5d4;
          if (pppppppiVar28 == (int *******)0x0) {
            pppppppiVar15 = (int *******)0x1;
            goto LAB_0c907046;
          }
LAB_0c906d5a:
          ppppppiVar21 = *(int *******)((int)pppppppiVar7 + (int)pppppppiVar15);
          if (ppppppiVar21 == (int ******)0x0) goto LAB_0c907166;
LAB_0c906d64:
          pppppppiVar31 = (int *******)*ppppppiVar21;
          *pppppppiVar30 = (int ******)pppppppiVar31;
          *ppppppiVar21 = (int *****)pppppppiVar30;
        }
        else {
          pppppppiVar15 = (int *******)((int)pppppppiVar28 * 2);
          if (pppppppiVar28 < (int *******)0x3) {
            pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
          }
          else if (((int)pppppppiVar28 - 1U & (uint)pppppppiVar28) != 0) {
            pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
          }
LAB_0c907046:
          fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
          pppppppiVar41 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
          if (pppppppiVar41 < pppppppiVar15) {
            pppppppiVar41 = pppppppiVar15;
          }
          if (pppppppiVar41 == (int *******)0x1) {
            if ((int *******)0x1 < pppppppiRam2013d5d8) {
              pppppppiVar41 = (int *******)0x2;
              goto LAB_0c9071b2;
            }
            pppppppiVar31 = (int *******)FUN_0c689664(8);
            if (pppppppiRam2013d5d4 != (int *******)0x0) {
              pppppppiVar41 = (int *******)0x2;
              pppppppiVar15 = pppppppiRam2013d5d4;
              pppppppiRam2013d5d4 = pppppppiVar31;
              goto LAB_0c907094;
            }
            pppppppiRam2013d5d4 = pppppppiVar31;
            *pppppppiVar31 = (int ******)0x0;
            pppppppiVar41 = (int *******)0x2;
            pppppppiRam2013d5d8 = (int *******)0x2;
LAB_0c9070b2:
            iVar2 = 4;
            do {
              *(undefined4 *)((int)pppppppiRam2013d5d4 + iVar2) = 0;
              pppppppiVar31 = pppppppiRam2013d5dc;
              iVar2 = iVar2 + 4;
            } while ((int)pppppppiVar41 * 4 != iVar2);
            if (pppppppiRam2013d5dc != (int *******)0x0) {
              uVar4 = (int)pppppppiVar41 - 1;
              pppppppiVar15 = (int *******)pppppppiRam2013d5dc[1];
              if ((uVar4 & (uint)pppppppiVar41) != 0) {
                if (pppppppiVar41 <= pppppppiVar15) {
                  pppppppiVar15 =
                       (int *******)
                       ((int)pppppppiVar15 -
                       (int)pppppppiVar41 * ((uint)pppppppiVar15 / (uint)pppppppiVar41));
                }
                pppppppiRam2013d5d4[(int)pppppppiVar15] = (int ******)0x2013d5dc;
                pppppppiVar28 = (int *******)*pppppppiVar31;
joined_r0x0c9070f0:
                pppppppiVar7 = pppppppiVar31;
                if (pppppppiVar28 != (int *******)0x0) {
                  do {
                    pppppppiVar31 = pppppppiVar28;
                    pppppppiVar23 = (int *******)pppppppiVar31[1];
                    if (pppppppiVar41 <= pppppppiVar23) {
                      pppppppiVar23 =
                           (int *******)
                           ((int)pppppppiVar23 -
                           (int)pppppppiVar41 * ((uint)pppppppiVar23 / (uint)pppppppiVar41));
                    }
                    if (pppppppiVar23 != pppppppiVar15) {
                      if (pppppppiRam2013d5d4[(int)pppppppiVar23] != (int ******)0x0)
                      goto code_r0x0c907102;
                      pppppppiRam2013d5d4[(int)pppppppiVar23] = (int ******)pppppppiVar7;
                    }
                    pppppppiVar28 = (int *******)*pppppppiVar31;
                    pppppppiVar7 = pppppppiVar31;
                    pppppppiVar15 = pppppppiVar23;
                    if ((int *******)*pppppppiVar31 == (int *******)0x0) break;
                  } while( true );
                }
                goto LAB_0c907142;
              }
LAB_0c907748:
              pppppppiVar31 = pppppppiRam2013d5dc;
              pppppppiRam2013d5d4[(uint)pppppppiVar15 & uVar4] = (int ******)0x2013d5dc;
              uVar33 = (uint)pppppppiVar15 & uVar4;
              pppppppiVar15 = (int *******)*pppppppiVar31;
              while (pppppppiVar28 = pppppppiVar15, pppppppiVar28 != (int *******)0x0) {
                uVar8 = (uint)pppppppiVar28[1] & uVar4;
                if (uVar33 != uVar8) {
                  if (pppppppiRam2013d5d4[uVar8] == (int ******)0x0) {
                    pppppppiRam2013d5d4[uVar8] = (int ******)pppppppiVar31;
                  }
                  else {
                    *pppppppiVar31 = *pppppppiVar28;
                    *pppppppiVar28 = (int ******)*pppppppiRam2013d5d4[uVar8];
                    *pppppppiRam2013d5d4[uVar8] = (int *****)pppppppiVar28;
                    pppppppiVar28 = pppppppiVar31;
                    uVar8 = uVar33;
                  }
                }
                uVar33 = uVar8;
                pppppppiVar31 = pppppppiVar28;
                pppppppiVar15 = (int *******)*pppppppiVar28;
              }
            }
          }
          else {
            if (((int)pppppppiVar41 - 1U & (uint)pppppppiVar41) != 0) {
              pppppppiVar41 = (int *******)FUN_0c14b6ec(pppppppiVar41);
            }
            if (pppppppiRam2013d5d8 < pppppppiVar41) {
              cVar37 = (int)(pppppppiVar41 + -0x10000000) < 0;
              pppppppiVar28 = pppppppiRam2013d5d8;
              if ((int *******)0x3fffffff < pppppppiVar41) goto LAB_0c9082d2;
              pppppppiVar31 = (int *******)FUN_0c689664((int)pppppppiVar41 << 2);
              bVar36 = pppppppiRam2013d5d4 != (int *******)0x0;
              pppppppiVar15 = pppppppiRam2013d5d4;
              pppppppiRam2013d5d4 = pppppppiVar31;
              if (bVar36) {
LAB_0c907094:
                FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5d8 << 2);
              }
              pppppppiRam2013d5d8 = pppppppiVar41;
              *pppppppiRam2013d5d4 = (int ******)0x0;
              if (pppppppiVar41 != (int *******)0x1) goto LAB_0c9070b2;
              pppppppiVar31 = pppppppiRam2013d5dc;
              if (pppppppiRam2013d5dc != (int *******)0x0) {
                uVar4 = 0;
                pppppppiVar15 = (int *******)pppppppiRam2013d5dc[1];
                goto LAB_0c907748;
              }
            }
            else {
LAB_0c9071b2:
              pppppppiVar28 = pppppppiRam2013d5d8;
              if (pppppppiVar41 < pppppppiRam2013d5d8) {
                fVar38 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
                pppppppiVar15 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
                if ((pppppppiRam2013d5d8 < (int *******)0x3) ||
                   (((int)pppppppiRam2013d5d8 - 1U & (uint)pppppppiRam2013d5d8) != 0)) {
                  pppppppiVar15 = (int *******)FUN_0c14b6ec();
                  if (pppppppiVar41 < pppppppiVar15) {
LAB_0c9072ea:
                    pppppppiVar41 = pppppppiVar15;
                    if (pppppppiVar28 <= pppppppiVar15) goto LAB_0c907142;
                  }
                  else {
LAB_0c907926:
                    pppppppiVar15 = pppppppiRam2013d5d4;
                    if (pppppppiVar41 == (int *******)0x0) {
                      if (pppppppiRam2013d5d4 == (int *******)0x0) {
                        pppppppiVar7 = (int *******)0x0;
                        pppppppiRam2013d5d4 = pppppppiVar41;
                      }
                      else {
                        pppppppiRam2013d5d4 = pppppppiVar41;
                        FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5d8 << 2);
                        pppppppiVar7 = pppppppiRam2013d5d4;
                      }
                      pppppppiVar28 = (int *******)0x0;
                      pppppppiVar15 = (int *******)((int)pppppppiVar32 << 2);
                      pppppppiRam2013d5d8 = pppppppiVar41;
                      goto LAB_0c906d5a;
                    }
                  }
LAB_0c9071f8:
                  cVar37 = (int)(pppppppiVar41 + -0x10000000) < 0;
                  if ((int *******)0x3fffffff < pppppppiVar41) goto LAB_0c9082d2;
                }
                else {
                  if ((int *******)0x1 < pppppppiVar15) {
                    pppppppiVar31 = (int *******)(0x20 - LZCOUNT((int)pppppppiVar15 + -1));
                    pppppppiVar15 = (int *******)(1 << ((uint)pppppppiVar31 & 0xff));
                    if (pppppppiVar41 < pppppppiVar15) goto LAB_0c9072ea;
                    goto LAB_0c9071f8;
                  }
                  if (pppppppiVar15 <= pppppppiVar41) goto LAB_0c907926;
                  pppppppiVar41 = (int *******)0x1;
                }
                pppppppiVar15 = (int *******)FUN_0c689664((int)pppppppiVar41 * 4);
                pppppppiVar31 = pppppppiRam2013d5d4;
                bVar36 = pppppppiRam2013d5d4 != (int *******)0x0;
                pppppppiRam2013d5d4 = pppppppiVar15;
                if (bVar36) {
                  FUN_0c688864(pppppppiVar31,(int)pppppppiRam2013d5d8 << 2);
                }
                uVar4 = 0;
                pppppppiRam2013d5d8 = pppppppiVar41;
                *pppppppiRam2013d5d4 = (int ******)0x0;
                if (pppppppiVar41 == (int *******)0x1) {
                  pppppppiVar31 = pppppppiRam2013d5dc;
                  if (pppppppiRam2013d5dc != (int *******)0x0) {
                    pppppppiVar15 = (int *******)pppppppiRam2013d5dc[1];
                    goto LAB_0c90813a;
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    *(undefined4 *)((int)pppppppiRam2013d5d4 + iVar2) = 0;
                    pppppppiVar28 = pppppppiRam2013d5dc;
                    iVar2 = iVar2 + 4;
                  } while ((int)pppppppiVar41 * 4 - iVar2 != 0);
                  pppppppiVar31 = pppppppiRam2013d5dc;
                  if (pppppppiRam2013d5dc != (int *******)0x0) {
                    uVar4 = (int)pppppppiVar41 - 1;
                    pppppppiVar15 = (int *******)pppppppiRam2013d5dc[1];
                    if ((uVar4 & (uint)pppppppiVar41) != 0) {
                      if (pppppppiVar41 <= pppppppiVar15) {
                        pppppppiVar15 =
                             (int *******)
                             ((int)pppppppiVar15 -
                             (int)pppppppiVar41 * ((uint)pppppppiVar15 / (uint)pppppppiVar41));
                      }
                      pppppppiRam2013d5d4[(int)pppppppiVar15] = (int ******)0x2013d5dc;
                      pppppppiVar7 = (int *******)*pppppppiVar28;
joined_r0x0c90727c:
                      pppppppiVar31 = pppppppiVar28;
                      if (pppppppiVar7 != (int *******)0x0) {
                        do {
                          pppppppiVar31 = pppppppiVar7;
                          pppppppiVar23 = (int *******)pppppppiVar31[1];
                          if (pppppppiVar41 <= pppppppiVar23) {
                            pppppppiVar23 =
                                 (int *******)
                                 ((int)pppppppiVar23 -
                                 (int)pppppppiVar41 * ((uint)pppppppiVar23 / (uint)pppppppiVar41));
                          }
                          if (pppppppiVar23 != pppppppiVar15) {
                            if (pppppppiRam2013d5d4[(int)pppppppiVar23] != (int ******)0x0)
                            goto code_r0x0c90729e;
                            pppppppiRam2013d5d4[(int)pppppppiVar23] = (int ******)pppppppiVar28;
                          }
                          pppppppiVar7 = (int *******)*pppppppiVar31;
                          pppppppiVar28 = pppppppiVar31;
                          pppppppiVar15 = pppppppiVar23;
                          if ((int *******)*pppppppiVar31 == (int *******)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c907142;
                    }
LAB_0c90813a:
                    pppppppiVar31 = pppppppiRam2013d5dc;
                    pppppppiRam2013d5d4[(uint)pppppppiVar15 & uVar4] = (int ******)0x2013d5dc;
                    uVar33 = (uint)pppppppiVar15 & uVar4;
                    pppppppiVar15 = (int *******)*pppppppiVar31;
                    while (pppppppiVar28 = pppppppiVar15, pppppppiVar28 != (int *******)0x0) {
                      uVar8 = (uint)pppppppiVar28[1] & uVar4;
                      if (uVar8 != uVar33) {
                        if (pppppppiRam2013d5d4[uVar8] == (int ******)0x0) {
                          pppppppiRam2013d5d4[uVar8] = (int ******)pppppppiVar31;
                        }
                        else {
                          *pppppppiVar31 = *pppppppiVar28;
                          *pppppppiVar28 = (int ******)*pppppppiRam2013d5d4[uVar8];
                          *pppppppiRam2013d5d4[uVar8] = (int *****)pppppppiVar28;
                          pppppppiVar28 = pppppppiVar31;
                          uVar8 = uVar33;
                        }
                      }
                      uVar33 = uVar8;
                      pppppppiVar31 = pppppppiVar28;
                      pppppppiVar15 = (int *******)*pppppppiVar28;
                    }
                  }
                }
              }
            }
          }
LAB_0c907142:
          pppppppiVar28 = pppppppiRam2013d5d8;
          pppppppiVar7 = pppppppiRam2013d5d4;
          if (((int)pppppppiRam2013d5d8 - 1U & (uint)pppppppiRam2013d5d8) == 0) {
            pppppppiVar32 = (int *******)((uint)pppppppiVar32 & (int)pppppppiRam2013d5d8 - 1U);
LAB_0c90719e:
            pppppppiVar15 = (int *******)((int)pppppppiVar32 << 2);
            goto LAB_0c906d5a;
          }
          if (pppppppiVar32 < pppppppiRam2013d5d8) goto LAB_0c90719e;
          iVar2 = (int)pppppppiVar32 -
                  (int)pppppppiRam2013d5d8 * ((uint)pppppppiVar32 / (uint)pppppppiRam2013d5d8);
          pppppppiVar15 = (int *******)(iVar2 * 4);
          ppppppiVar21 = pppppppiRam2013d5d4[iVar2];
          if (ppppppiVar21 != (int ******)0x0) goto LAB_0c906d64;
LAB_0c907166:
          pppppppiVar32 = pppppppiVar30;
          *pppppppiVar30 = (int ******)pppppppiRam2013d5dc;
          pppppppiRam2013d5dc = pppppppiVar32;
          *(undefined4 *)((int)pppppppiVar7 + (int)pppppppiVar15) = 0x2013d5dc;
          pppppppiVar32 = pppppppiRam2013d5d4;
          if (*pppppppiVar30 != (int ******)0x0) {
            pppppppiVar31 = (int *******)(*pppppppiVar30)[1];
            if (((uint)pppppppiVar28 & (int)pppppppiVar28 - 1U) == 0) {
              pppppppiVar31 = (int *******)((uint)pppppppiVar31 & (int)pppppppiVar28 - 1U);
            }
            else if (pppppppiVar28 <= pppppppiVar31) {
              pppppppiVar31 =
                   (int *******)
                   ((int)pppppppiVar31 -
                   (int)pppppppiVar28 * ((uint)pppppppiVar31 / (uint)pppppppiVar28));
            }
            pppppppiRam2013d5d4[(int)pppppppiVar31] = (int ******)pppppppiVar30;
            pppppppiVar31 = pppppppiVar32;
          }
        }
        uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
        if (unaff_r10 == (int *******)auStack_ac) goto LAB_0c906ac4;
        unaff_r10 = unaff_r10 + 7;
        pppppppiVar32 = (int *******)unaff_r10[-7];
        pppppppiVar28 = pppppppiRam2013d5d8;
      } while( true );
    }
    do {
      pppppppiVar31 = pppppppiRam2013d5d4;
      pppppppiRam2013d5d4[(int)pppppppiVar32] = (int ******)0x0;
      pppppppiVar28 = pppppppiRam2013d5dc;
      pppppppiVar32 = (int *******)((int)pppppppiVar32 + 1);
    } while (pppppppiVar15 != pppppppiVar32);
    pppppppiRam2013d5dc = (int *******)0x0;
    uRam2013d5e0 = 0;
    if (pppppppiVar28 == (int *******)0x0) goto LAB_0c906c4a;
    pppppppiVar28[2] = (int ******)0x29;
    pppppppiVar28[3] = (int ******)&UNK_0c9c4efd;
    pppppppiVar28[4] = (int ******)&UNK_0c9c4ff1;
    FUN_0c15daf8(pppppppiVar28 + 5,auStack_bc);
    *(undefined1 *)(pppppppiVar28 + 8) = uStack_b0;
    pppppppiVar31 = (int *******)pppppppiVar28[2];
    pppppppiVar30 = (int *******)*pppppppiVar28;
    pppppppiVar28[1] = (int ******)pppppppiVar31;
    if (pppppppiRam2013d5d8 == (int *******)0x0) {
      fVar38 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
      pppppppiVar32 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
      if (pppppppiVar32 < (int *******)0x2) {
        pppppppiVar31 = (int *******)FUN_0c689664(8);
        if (pppppppiRam2013d5d4 != (int *******)0x0) {
          pppppppiVar32 = (int *******)0x2;
          pppppppiVar15 = pppppppiRam2013d5d4;
          pppppppiRam2013d5d4 = pppppppiVar31;
          goto LAB_0c907b34;
        }
        pppppppiVar32 = (int *******)0x2;
        pppppppiRam2013d5d4 = pppppppiVar31;
        *pppppppiVar31 = (int ******)0x0;
        pppppppiRam2013d5d8 = (int *******)0x2;
      }
      else {
        if (pppppppiVar32 == (int *******)0x0) {
          pppppppiVar32 = (int *******)0x1;
        }
        if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
        cVar37 = (int)(pppppppiVar32 + -0x10000000) < 0;
        if ((int *******)0x3fffffff < pppppppiVar32) goto LAB_0c9082d2;
        pppppppiVar31 = (int *******)FUN_0c689664((int)pppppppiVar32 << 2);
        bVar36 = pppppppiRam2013d5d4 != (int *******)0x0;
        pppppppiVar15 = pppppppiRam2013d5d4;
        pppppppiRam2013d5d4 = pppppppiVar31;
        if (bVar36) {
LAB_0c907b34:
          FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5d8 << 2);
        }
        uVar4 = 0;
        pppppppiRam2013d5d8 = pppppppiVar32;
        *pppppppiRam2013d5d4 = (int ******)0x0;
        if (pppppppiVar32 == (int *******)0x1) {
          if (pppppppiRam2013d5dc == (int *******)0x0) goto LAB_0c907bde;
          pppppppiVar31 = (int *******)pppppppiRam2013d5dc[1];
          goto LAB_0c907ecc;
        }
      }
      iVar2 = 4;
      do {
        *(undefined4 *)((int)pppppppiRam2013d5d4 + iVar2) = 0;
        pppppppiVar15 = pppppppiRam2013d5dc;
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)pppppppiVar32 * 4);
      if (pppppppiRam2013d5dc == (int *******)0x0) goto LAB_0c907bde;
      uVar4 = (int)pppppppiVar32 - 1;
      pppppppiVar31 = (int *******)pppppppiRam2013d5dc[1];
      if ((uVar4 & (uint)pppppppiVar32) != 0) {
        if (pppppppiVar32 <= pppppppiVar31) {
          pppppppiVar31 =
               (int *******)
               ((int)pppppppiVar31 -
               (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32));
        }
        pppppppiRam2013d5d4[(int)pppppppiVar31] = (int ******)0x2013d5dc;
        pppppppiVar7 = (int *******)*pppppppiVar15;
        do {
          while( true ) {
            pppppppiVar41 = pppppppiVar7;
            if (pppppppiVar41 == (int *******)0x0) goto LAB_0c907bde;
            pppppppiVar23 = (int *******)pppppppiVar41[1];
            if (pppppppiVar32 <= pppppppiVar23) {
              pppppppiVar23 =
                   (int *******)
                   ((int)pppppppiVar23 -
                   (int)pppppppiVar32 * ((uint)pppppppiVar23 / (uint)pppppppiVar32));
            }
            if (pppppppiVar23 != pppppppiVar31) break;
LAB_0c907bd6:
            pppppppiVar7 = (int *******)*pppppppiVar41;
            pppppppiVar31 = pppppppiVar23;
            pppppppiVar15 = pppppppiVar41;
          }
          if (pppppppiRam2013d5d4[(int)pppppppiVar23] == (int ******)0x0) {
            pppppppiRam2013d5d4[(int)pppppppiVar23] = (int ******)pppppppiVar15;
            goto LAB_0c907bd6;
          }
          *pppppppiVar15 = *pppppppiVar41;
          *pppppppiVar41 = (int ******)*pppppppiRam2013d5d4[(int)pppppppiVar23];
          *pppppppiRam2013d5d4[(int)pppppppiVar23] = (int *****)pppppppiVar41;
          pppppppiVar7 = (int *******)*pppppppiVar15;
        } while( true );
      }
LAB_0c907ecc:
      pppppppiVar32 = pppppppiRam2013d5dc;
      pppppppiRam2013d5d4[uVar4 & (uint)pppppppiVar31] = (int ******)0x2013d5dc;
      uVar33 = uVar4 & (uint)pppppppiVar31;
      pppppppiVar31 = (int *******)*pppppppiVar32;
      do {
        pppppppiVar15 = pppppppiVar31;
        if (pppppppiVar15 == (int *******)0x0) goto LAB_0c907bde;
        uVar8 = (uint)pppppppiVar15[1] & uVar4;
        if (uVar8 != uVar33) {
          if (pppppppiRam2013d5d4[uVar8] == (int ******)0x0) {
            pppppppiRam2013d5d4[uVar8] = (int ******)pppppppiVar32;
          }
          else {
            *pppppppiVar32 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)*pppppppiRam2013d5d4[uVar8];
            *pppppppiRam2013d5d4[uVar8] = (int *****)pppppppiVar15;
            pppppppiVar15 = pppppppiVar32;
            uVar8 = uVar33;
          }
        }
        uVar33 = uVar8;
        pppppppiVar31 = (int *******)*pppppppiVar15;
        pppppppiVar32 = pppppppiVar15;
      } while( true );
    }
    uVar33 = (int)pppppppiRam2013d5d8 - 1;
    uVar4 = (uint)pppppppiRam2013d5d8 & uVar33;
    pppppppiVar15 = pppppppiRam2013d5d8;
    unaff_r10 = pppppppiRam2013d5d4;
    if (uVar4 == 0) {
      pppppppiVar32 = (int *******)((uint)pppppppiVar31 & uVar33);
      ppppppiVar21 = pppppppiRam2013d5d4[(int)pppppppiVar32];
      if (ppppppiVar21 == (int ******)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
      pppppiVar22 = *ppppppiVar21;
      if (pppppiVar22 == (int *****)0x0) goto LAB_0c907d54;
      if (uVar4 == 0) {
        do {
          while (pppppppiVar31 != (int *******)pppppiVar22[1]) {
            if ((pppppppiVar32 != (int *******)(uVar33 & (uint)pppppiVar22[1])) ||
               (pppppiVar22 = (int *****)*pppppiVar22, pppppiVar22 == (int *****)0x0))
            goto LAB_0c907de6;
          }
          unaff_r10 = (int *******)0x0;
          if ((int ******)pppppiVar22[2] == pppppppiVar28[2]) goto LAB_0c906a86;
          pppppiVar22 = (int *****)*pppppiVar22;
        } while (pppppiVar22 != (int *****)0x0);
LAB_0c907de6:
        unaff_r10 = (int *******)0x0;
      }
      else {
        do {
          pppppppiVar7 = (int *******)pppppiVar22[1];
          if (pppppppiVar31 == pppppppiVar7) {
            if (pppppppiVar28[2] == (int ******)pppppiVar22[2]) goto LAB_0c906a86;
          }
          else {
            if (pppppppiRam2013d5d8 <= pppppppiVar7) {
              unaff_r10 = (int *******)((uint)pppppppiVar7 / (uint)pppppppiRam2013d5d8);
              pppppppiVar7 = (int *******)
                             ((int)pppppppiVar7 - (int)pppppppiRam2013d5d8 * (int)unaff_r10);
            }
            if (pppppppiVar32 != pppppppiVar7) break;
          }
          pppppiVar22 = (int *****)*pppppiVar22;
        } while (pppppiVar22 != (int *****)0x0);
      }
      fVar39 = (float)(uRam2013d5e0 + 1);
      fVar38 = (float)pppppppiRam2013d5d8 * fRam2013d5e4;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        uVar4 = (uint)pppppppiRam2013d5d8 & uVar33;
        unaff_r10 = pppppppiRam2013d5d4;
        goto LAB_0c907bf0;
      }
    }
    else {
      pppppppiVar32 = pppppppiVar31;
      if (pppppppiRam2013d5d8 <= pppppppiVar31) {
        pppppppiVar32 =
             (int *******)
             ((int)pppppppiVar31 -
             (int)pppppppiRam2013d5d8 * ((uint)pppppppiVar31 / (uint)pppppppiRam2013d5d8));
      }
      ppppppiVar21 = pppppppiRam2013d5d4[(int)pppppppiVar32];
      if (ppppppiVar21 != (int ******)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
      fVar39 = (float)(uRam2013d5e0 + 1);
      fVar38 = (float)pppppppiRam2013d5d8 * fRam2013d5e4;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) goto LAB_0c907bf0;
    }
    pppppppiVar15 = (int *******)((int)pppppppiRam2013d5d8 * 2);
    if (pppppppiRam2013d5d8 < (int *******)0x3) {
      fVar38 = (float)FPRoundInt(fVar39 / fRam2013d5e4,0x20,1,0);
      pppppppiVar32 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
      if (pppppppiVar32 < (int *******)((int)pppppppiVar15 + 1)) {
        pppppppiVar32 = (int *******)((int)pppppppiVar15 + 1);
      }
      if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
      pppppppiVar32 = (int *******)FUN_0c14b6ec(pppppppiVar32);
LAB_0c907c86:
      if (pppppppiRam2013d5d8 < pppppppiVar32) goto LAB_0c907b1a;
      pppppppiVar15 = pppppppiRam2013d5d8;
      if (pppppppiRam2013d5d8 <= pppppppiVar32) goto LAB_0c907be2;
    }
    else {
      fVar38 = (float)FPRoundInt(fVar39 / fRam2013d5e4,0x20,1,0);
      pppppppiVar7 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
      if (uVar4 != 0) {
        pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
      }
      pppppppiVar32 = pppppppiVar15;
      if (pppppppiVar15 < pppppppiVar7) {
        pppppppiVar32 = pppppppiVar7;
      }
      if (pppppppiVar32 != (int *******)0x1) {
        if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) != 0) goto LAB_0c907db2;
        goto LAB_0c907c86;
      }
      pppppppiVar32 = (int *******)0x2;
    }
    pppppppiVar15 = pppppppiRam2013d5d8;
    fVar38 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
    pppppppiVar7 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
    unaff_r10 = pppppppiVar32;
    if ((pppppppiRam2013d5d8 < (int *******)0x3) ||
       (((int)pppppppiRam2013d5d8 - 1U & (uint)pppppppiRam2013d5d8) != 0)) {
      pppppppiVar7 = (int *******)FUN_0c14b6ec();
      if (pppppppiVar7 <= pppppppiVar32) goto LAB_0c907cca;
LAB_0c907df6:
      unaff_r10 = pppppppiVar7;
      if (pppppppiVar15 <= pppppppiVar7) goto LAB_0c907bde;
    }
    else if (pppppppiVar7 < (int *******)0x2) {
      if (pppppppiVar32 < pppppppiVar7) {
        unaff_r10 = (int *******)0x1;
        goto LAB_0c907e04;
      }
LAB_0c907cca:
      pppppppiVar15 = pppppppiRam2013d5d4;
      if (pppppppiVar32 == (int *******)0x0) {
        bVar36 = pppppppiRam2013d5d4 != (int *******)0x0;
        unaff_r10 = pppppppiRam2013d5d4;
        pppppppiRam2013d5d4 = pppppppiVar32;
        if (bVar36) {
          FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5d8 << 2);
          unaff_r10 = pppppppiRam2013d5d4;
        }
        pppppppiVar15 = (int *******)0x0;
        uVar33 = 0xffffffff;
        pppppppiVar31 = (int *******)pppppppiVar28[1];
        pppppppiRam2013d5d8 = (int *******)0x0;
        goto LAB_0c907cfc;
      }
    }
    else {
      pppppppiVar7 = (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar7 + -1) & 0xff));
      if (pppppppiVar32 < pppppppiVar7) goto LAB_0c907df6;
    }
    cVar37 = (int)(unaff_r10 + -0x10000000) < 0;
    if ((int *******)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
    ppppppiVar21 = (int ******)FUN_0c689664((int)unaff_r10 * 4);
    ppppppiVar29 = *pppppppiVar25;
    *pppppppiVar25 = ppppppiVar21;
    if (ppppppiVar29 != (int ******)0x0) {
      FUN_0c688864(ppppppiVar29,(int)pppppppiVar25[1] << 2);
      ppppppiVar21 = *pppppppiVar25;
    }
    uVar4 = 0;
    pppppppiVar25[1] = (int ******)unaff_r10;
    *ppppppiVar21 = (int *****)0x0;
    if (unaff_r10 == (int *******)0x1) {
      pppppppiVar31 = (int *******)pppppppiVar25[2];
      if (pppppppiVar31 == (int *******)0x0) goto LAB_0c907bde;
      pppppppiVar32 = (int *******)pppppppiVar31[1];
    }
    else {
      iVar2 = 4;
      do {
        *(undefined4 *)((int)*pppppppiVar25 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while ((int)unaff_r10 * 4 != iVar2);
      pppppppiVar31 = (int *******)pppppppiVar25[2];
      if (pppppppiVar31 == (int *******)0x0) goto LAB_0c907bde;
      uVar4 = (int)unaff_r10 - 1;
      pppppppiVar32 = (int *******)pppppppiVar31[1];
      if ((uVar4 & (uint)unaff_r10) != 0) {
        if (unaff_r10 <= pppppppiVar32) {
          pppppppiVar32 =
               (int *******)
               ((int)pppppppiVar32 - (int)unaff_r10 * ((uint)pppppppiVar32 / (uint)unaff_r10));
        }
        (*pppppppiVar25)[(int)pppppppiVar32] = (int *****)0x2013d5dc;
        pppppppiVar15 = (int *******)*pppppppiVar31;
        do {
          if (pppppppiVar15 == (int *******)0x0) goto LAB_0c907bde;
          pppppppiVar7 = (int *******)pppppppiVar15[1];
          if (unaff_r10 <= pppppppiVar7) {
            pppppppiVar7 = (int *******)
                           ((int)pppppppiVar7 -
                           (int)unaff_r10 * ((uint)pppppppiVar7 / (uint)unaff_r10));
          }
          if (pppppppiVar7 != pppppppiVar32) {
            if ((*pppppppiVar25)[(int)pppppppiVar7] == (int *****)0x0) {
              (*pppppppiVar25)[(int)pppppppiVar7] = (int *****)pppppppiVar31;
            }
            else {
              *pppppppiVar31 = *pppppppiVar15;
              *pppppppiVar15 = (int ******)*(*pppppppiVar25)[(int)pppppppiVar7];
              *(*pppppppiVar25)[(int)pppppppiVar7] = (int ****)pppppppiVar15;
              pppppppiVar15 = pppppppiVar31;
              pppppppiVar7 = pppppppiVar32;
            }
          }
          pppppppiVar31 = pppppppiVar15;
          pppppppiVar15 = (int *******)*pppppppiVar15;
          pppppppiVar32 = pppppppiVar7;
        } while( true );
      }
    }
    (*pppppppiVar25)[(int)((uint)pppppppiVar32 & uVar4)] = (int *****)0x2013d5dc;
    ppppppiVar21 = *pppppppiVar31;
    uVar42 = CONCAT44(ppppppiVar21,uVar4);
    pppppppiVar32 = (int *******)((uint)pppppppiVar32 & uVar4);
    do {
      pppppppiVar15 = pppppppiVar28;
      if (ppppppiVar21 == (int ******)0x0) {
LAB_0c907bde:
        pppppppiVar15 = (int *******)pppppppiVar25[1];
LAB_0c907be2:
        uVar33 = (int)pppppppiVar15 - 1;
        pppppppiVar31 = (int *******)pppppppiVar28[1];
        uVar4 = (uint)pppppppiVar15 & uVar33;
        unaff_r10 = (int *******)*pppppppiVar25;
LAB_0c907bf0:
        if (uVar4 == 0) {
LAB_0c907cfc:
          pppppppiVar31 = (int *******)((uint)pppppppiVar31 & uVar33);
          ppppppiVar21 = unaff_r10[(int)pppppppiVar31];
          uVar4 = 0;
          if (ppppppiVar21 != (int ******)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
          *pppppppiVar28 = pppppppiVar25[2];
          pppppppiVar25[2] = (int ******)pppppppiVar28;
          (*pppppppiVar25)[(int)pppppppiVar31] = (int *****)0x2013d5dc;
          if (*pppppppiVar28 != (int ******)0x0) {
            pppppppiVar31 = (int *******)(*pppppppiVar28)[1];
            if (uVar4 == 0) {
              pppppppiVar31 = (int *******)((uint)pppppppiVar31 & uVar33);
            }
            else if (pppppppiVar15 <= pppppppiVar31) {
              pppppppiVar31 =
                   (int *******)
                   ((int)pppppppiVar31 -
                   (int)pppppppiVar15 * ((uint)pppppppiVar31 / (uint)pppppppiVar15));
            }
            (*pppppppiVar25)[(int)pppppppiVar31] = (int *****)pppppppiVar28;
          }
        }
        else {
          if (pppppppiVar15 <= pppppppiVar31) {
            pppppppiVar31 =
                 (int *******)
                 ((int)pppppppiVar31 -
                 (int)pppppppiVar15 * ((uint)pppppppiVar31 / (uint)pppppppiVar15));
          }
          ppppppiVar21 = unaff_r10[(int)pppppppiVar31];
          if (ppppppiVar21 == (int ******)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
          *pppppppiVar28 = (int ******)*ppppppiVar21;
          *ppppppiVar21 = (int *****)pppppppiVar28;
        }
        pppppppiVar25[3] = (int ******)((int)pppppppiVar25[3] + 1);
LAB_0c906a86:
        if (pppppppiVar30 != (int *******)0x0) {
          bVar1 = *(byte *)(pppppppiVar30 + 5);
          pppppppiVar31 = (int *******)*pppppppiVar30;
          while( true ) {
            pppppppiVar25 = pppppppiVar31;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(pppppppiVar30[7],(uint)pppppppiVar30[5] & 0xfffffffe);
              FUN_0c688864(pppppppiVar30,0x24);
            }
            else {
              FUN_0c688864(pppppppiVar30,0x24);
            }
            if (pppppppiVar25 == (int *******)0x0) break;
            bVar1 = *(byte *)(pppppppiVar25 + 5);
            pppppppiVar31 = (int *******)*pppppppiVar25;
            pppppppiVar30 = pppppppiVar25;
          }
        }
LAB_0c906ac4:
        if ((int)(auStack_bc[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_b4,auStack_bc[0] & 0xfffffffe);
        }
        pppppppiVar25 = pppppppiRam2013d5c4;
        pppppppiVar15 = (int *******)0x0;
        pppppppiVar31 = (int *******)0x2;
        pppppppiVar28 = (int *******)0x2013d5c0;
        auStack_ac = (undefined1  [4])0x112;
        pppppppiStack_a8 = (int *******)&UNK_0c9c4fe1;
        pppppppiStack_a4 = (int *******)&UNK_0c9c4f09;
        auStack_a0[0] = 0;
        uStack_94 = 2;
        if (pppppppiRam2013d5c4 == (int *******)0x0) {
LAB_0c906da4:
          pppppppiVar25 = &ppppppiStack_90;
          pppppppiVar30 = (int *******)0x112;
          pppppppiVar32 = pppppppiRam2013d5c4;
joined_r0x0c906db6:
          pppppppiVar15 = pppppppiVar32;
          pppppppiRam2013d5c4 = pppppppiVar32;
          if (pppppppiVar32 != (int *******)0x0) {
            uVar4 = (int)pppppppiVar32 - 1;
            pppppppiVar31 = (int *******)((uint)pppppppiVar32 & uVar4);
            if (pppppppiVar31 == (int *******)0x0) {
              pppppppiVar7 = (int *******)((uint)pppppppiVar30 & uVar4);
            }
            else {
              pppppppiVar7 = pppppppiVar30;
              if (pppppppiVar32 <= pppppppiVar30) {
                pppppppiVar7 = (int *******)
                               ((int)pppppppiVar30 -
                               (int)pppppppiVar32 * ((uint)pppppppiVar30 / (uint)pppppppiVar32));
              }
            }
            pppppppiVar15 = (int *******)((int)pppppppiVar7 << 2);
            if ((pppppppiRam2013d5c0[(int)pppppppiVar7] != (int ******)0x0) &&
               (pppppiVar22 = *pppppppiRam2013d5c0[(int)pppppppiVar7], pppppiVar22 != (int *****)0x0
               )) {
              if (pppppppiVar31 == (int *******)0x0) {
                do {
                  if (pppppppiVar30 == (int *******)pppppiVar22[1]) {
                    pppppppiVar31 = (int *******)pppppiVar22[2];
                    if (pppppppiVar30 == pppppppiVar31) goto joined_r0x0c906ee0;
                  }
                  else {
                    pppppppiVar31 = (int *******)((uint)pppppiVar22[1] & uVar4);
                    if (pppppppiVar7 != pppppppiVar31) break;
                  }
                  pppppiVar22 = (int *****)*pppppiVar22;
                } while (pppppiVar22 != (int *****)0x0);
              }
              else {
                do {
                  pppppppiVar31 = (int *******)pppppiVar22[1];
                  if (pppppppiVar30 == pppppppiVar31) {
                    pppppppiVar31 = (int *******)pppppiVar22[2];
                    if (pppppppiVar30 == pppppppiVar31) goto joined_r0x0c906ee0;
                  }
                  else {
                    if (pppppppiVar32 <= pppppppiVar31) {
                      pppppppiVar31 =
                           (int *******)
                           ((int)pppppppiVar31 -
                           (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32));
                    }
                    if (pppppppiVar7 != pppppppiVar31) break;
                  }
                  pppppiVar22 = (int *****)*pppppiVar22;
                } while (pppppiVar22 != (int *****)0x0);
              }
            }
          }
          unaff_r10 = (int *******)FUN_0c689664(0x24);
          if (unaff_r10 != (int *******)0xfffffff8) {
            ppppppiVar21 = pppppppiVar25[-5];
            unaff_r10[2] = pppppppiVar25[-7];
            unaff_r10[4] = ppppppiVar21;
            bVar1 = *(byte *)(pppppppiVar25 + -4);
            unaff_r10[3] = pppppppiVar25[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pppppppiVar31 = (int *******)pppppppiVar25[-3];
              ppppppiVar21 = pppppppiVar25[-2];
              if (pppppppiVar31 < (int *******)0xb) {
                *(char *)(unaff_r10 + 5) = (char)((int)pppppppiVar31 << 1);
                ppppppiVar29 = (int ******)((int)unaff_r10 + 0x15);
              }
              else {
                cVar37 = (int)pppppppiVar31 + 0x11 < 0;
                if ((int *******)0xffffffef < pppppppiVar31) goto LAB_0c9082d2;
                ppppppiVar29 = (int ******)FUN_0c689664((uint)(pppppppiVar31 + 4) & 0xfffffff0);
                unaff_r10[6] = (int ******)pppppppiVar31;
                unaff_r10[7] = ppppppiVar29;
                unaff_r10[5] = (int ******)((uint)(pppppppiVar31 + 4) & 0xfffffff0 | 1);
              }
              func_0x0ca00680(ppppppiVar29,ppppppiVar21,(int)pppppppiVar31 + 1);
            }
            else {
              ppppppiVar21 = pppppppiVar25[-3];
              ppppppiVar29 = pppppppiVar25[-2];
              unaff_r10[5] = pppppppiVar25[-4];
              unaff_r10[6] = ppppppiVar21;
              unaff_r10[7] = ppppppiVar29;
            }
            pppppppiVar31 = (int *******)(uint)*(byte *)(pppppppiVar25 + -1);
            *(byte *)(unaff_r10 + 8) = *(byte *)(pppppppiVar25 + -1);
          }
          fVar38 = fRam2013d5d0;
          fVar40 = (float)(uRam2013d5cc + 1);
          fVar39 = (float)pppppppiVar32 * fRam2013d5d0;
          unaff_r10[1] = (int ******)pppppppiVar30;
          *unaff_r10 = (int ******)0x0;
          if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
            pppppppiVar7 = pppppppiRam2013d5c0;
            if (pppppppiVar32 == (int *******)0x0) {
              pppppppiVar15 = (int *******)0x1;
              goto LAB_0c906f00;
            }
LAB_0c906e92:
            ppppppiVar21 = *(int *******)((int)pppppppiVar7 + (int)pppppppiVar15);
            if (ppppppiVar21 == (int ******)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
            *unaff_r10 = (int ******)*ppppppiVar21;
            *ppppppiVar21 = (int *****)unaff_r10;
          }
          else {
            pppppppiVar15 = (int *******)((int)pppppppiVar32 * 2);
            if (pppppppiVar32 < (int *******)0x3) {
              pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
            }
            else if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) != 0) {
              pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
            }
LAB_0c906f00:
            fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
            pppppppiVar41 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
            if (pppppppiVar41 < pppppppiVar15) {
              pppppppiVar41 = pppppppiVar15;
            }
            if (pppppppiVar41 == (int *******)0x1) {
              if ((int *******)0x1 < pppppppiRam2013d5c4) {
                pppppppiVar41 = (int *******)0x2;
                goto LAB_0c9072fc;
              }
              pppppppiVar31 = (int *******)FUN_0c689664(8);
              if (pppppppiRam2013d5c0 != (int *******)0x0) {
                pppppppiVar41 = (int *******)0x2;
                pppppppiVar32 = pppppppiRam2013d5c0;
                pppppppiRam2013d5c0 = pppppppiVar31;
                goto LAB_0c906f48;
              }
              pppppppiRam2013d5c0 = pppppppiVar31;
              *pppppppiVar31 = (int ******)0x0;
              pppppppiVar41 = (int *******)0x2;
              pppppppiRam2013d5c4 = (int *******)0x2;
LAB_0c906f62:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)pppppppiRam2013d5c0 + iVar2) = 0;
                pppppppiVar31 = pppppppiRam2013d5c8;
                iVar2 = iVar2 + 4;
              } while ((int)pppppppiVar41 * 4 != iVar2);
              if (pppppppiRam2013d5c8 != (int *******)0x0) {
                uVar4 = (int)pppppppiVar41 - 1;
                pppppppiVar32 = (int *******)pppppppiRam2013d5c8[1];
                if ((uVar4 & (uint)pppppppiVar41) != 0) {
                  if (pppppppiVar41 <= pppppppiVar32) {
                    pppppppiVar32 =
                         (int *******)
                         ((int)pppppppiVar32 -
                         (int)pppppppiVar41 * ((uint)pppppppiVar32 / (uint)pppppppiVar41));
                  }
                  pppppppiRam2013d5c0[(int)pppppppiVar32] = (int ******)0x2013d5c8;
                  pppppppiVar15 = (int *******)*pppppppiVar31;
joined_r0x0c906f9a:
                  if (pppppppiVar15 != (int *******)0x0) {
                    do {
                      pppppppiVar7 = pppppppiVar15;
                      pppppppiVar23 = (int *******)pppppppiVar7[1];
                      if (pppppppiVar41 <= pppppppiVar23) {
                        pppppppiVar23 =
                             (int *******)
                             ((int)pppppppiVar23 -
                             (int)pppppppiVar41 * ((uint)pppppppiVar23 / (uint)pppppppiVar41));
                      }
                      if (pppppppiVar23 != pppppppiVar32) {
                        if (pppppppiRam2013d5c0[(int)pppppppiVar23] != (int ******)0x0)
                        goto code_r0x0c906faa;
                        pppppppiRam2013d5c0[(int)pppppppiVar23] = (int ******)pppppppiVar31;
                      }
                      pppppppiVar15 = (int *******)*pppppppiVar7;
                      pppppppiVar31 = pppppppiVar7;
                      pppppppiVar32 = pppppppiVar23;
                      if ((int *******)*pppppppiVar7 == (int *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c906fe4;
                }
LAB_0c9077b8:
                pppppppiVar31 = pppppppiRam2013d5c8;
                pppppppiRam2013d5c0[(uint)pppppppiVar32 & uVar4] = (int ******)0x2013d5c8;
                uVar33 = (uint)pppppppiVar32 & uVar4;
                pppppppiVar32 = (int *******)*pppppppiVar31;
                while (pppppppiVar15 = pppppppiVar32, pppppppiVar15 != (int *******)0x0) {
                  uVar8 = (uint)pppppppiVar15[1] & uVar4;
                  if (uVar8 != uVar33) {
                    if (pppppppiRam2013d5c0[uVar8] == (int ******)0x0) {
                      pppppppiRam2013d5c0[uVar8] = (int ******)pppppppiVar31;
                    }
                    else {
                      *pppppppiVar31 = *pppppppiVar15;
                      *pppppppiVar15 = (int ******)*pppppppiRam2013d5c0[uVar8];
                      *pppppppiRam2013d5c0[uVar8] = (int *****)pppppppiVar15;
                      pppppppiVar15 = pppppppiVar31;
                      uVar8 = uVar33;
                    }
                  }
                  uVar33 = uVar8;
                  pppppppiVar31 = pppppppiVar15;
                  pppppppiVar32 = (int *******)*pppppppiVar15;
                }
              }
            }
            else {
              if (((int)pppppppiVar41 - 1U & (uint)pppppppiVar41) != 0) {
                pppppppiVar41 = (int *******)FUN_0c14b6ec(pppppppiVar41);
              }
              if (pppppppiRam2013d5c4 < pppppppiVar41) {
                cVar37 = (int)(pppppppiVar41 + -0x10000000) < 0;
                pppppppiVar32 = pppppppiRam2013d5c4;
                if ((int *******)0x3fffffff < pppppppiVar41) goto LAB_0c9082d2;
                pppppppiVar31 = (int *******)FUN_0c689664((int)pppppppiVar41 << 2);
                bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
                pppppppiVar32 = pppppppiRam2013d5c0;
                pppppppiRam2013d5c0 = pppppppiVar31;
                if (bVar36) {
LAB_0c906f48:
                  FUN_0c688864(pppppppiVar32,(int)pppppppiRam2013d5c4 << 2);
                }
                pppppppiRam2013d5c4 = pppppppiVar41;
                *pppppppiRam2013d5c0 = (int ******)0x0;
                if (pppppppiVar41 != (int *******)0x1) goto LAB_0c906f62;
                if (pppppppiRam2013d5c8 != (int *******)0x0) {
                  uVar4 = 0;
                  pppppppiVar32 = (int *******)pppppppiRam2013d5c8[1];
                  goto LAB_0c9077b8;
                }
              }
              else {
LAB_0c9072fc:
                pppppppiVar32 = pppppppiRam2013d5c4;
                if (pppppppiVar41 < pppppppiRam2013d5c4) {
                  fVar38 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                  pppppppiVar15 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
                  if ((pppppppiRam2013d5c4 < (int *******)0x3) ||
                     (((int)pppppppiRam2013d5c4 - 1U & (uint)pppppppiRam2013d5c4) != 0)) {
                    pppppppiVar15 = (int *******)FUN_0c14b6ec();
                    if (pppppppiVar41 < pppppppiVar15) {
LAB_0c90740e:
                      pppppppiVar41 = pppppppiVar15;
                      if (pppppppiVar32 <= pppppppiVar15) goto LAB_0c906fe4;
                    }
                    else {
LAB_0c9078fa:
                      pppppppiVar15 = pppppppiRam2013d5c0;
                      if (pppppppiVar41 == (int *******)0x0) {
                        bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
                        pppppppiVar7 = pppppppiRam2013d5c0;
                        pppppppiRam2013d5c0 = pppppppiVar41;
                        if (bVar36) {
                          FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5c4 << 2);
                          pppppppiVar7 = pppppppiRam2013d5c0;
                        }
                        pppppppiVar32 = (int *******)0x0;
                        pppppppiVar15 = (int *******)((int)pppppppiVar30 << 2);
                        pppppppiRam2013d5c4 = pppppppiVar41;
                        goto LAB_0c906e92;
                      }
                    }
LAB_0c907342:
                    cVar37 = (int)(pppppppiVar41 + -0x10000000) < 0;
                    if ((int *******)0x3fffffff < pppppppiVar41) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *******)0x1 < pppppppiVar15) {
                      pppppppiVar31 = (int *******)(0x20 - LZCOUNT((int)pppppppiVar15 + -1));
                      pppppppiVar15 = (int *******)(1 << ((uint)pppppppiVar31 & 0xff));
                      if (pppppppiVar41 < pppppppiVar15) goto LAB_0c90740e;
                      goto LAB_0c907342;
                    }
                    if (pppppppiVar15 <= pppppppiVar41) goto LAB_0c9078fa;
                    pppppppiVar41 = (int *******)0x1;
                  }
                  pppppppiVar32 = (int *******)FUN_0c689664((int)pppppppiVar41 * 4);
                  pppppppiVar31 = pppppppiRam2013d5c0;
                  bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
                  pppppppiRam2013d5c0 = pppppppiVar32;
                  if (bVar36) {
                    FUN_0c688864(pppppppiVar31,(int)pppppppiRam2013d5c4 << 2);
                  }
                  pppppppiRam2013d5c4 = pppppppiVar41;
                  *pppppppiRam2013d5c0 = (int ******)0x0;
                  if (pppppppiVar41 == (int *******)0x1) {
                    if (pppppppiRam2013d5c8 != (int *******)0x0) {
                      uVar4 = 0;
                      pppppppiVar31 = (int *******)pppppppiRam2013d5c8[1];
                      goto LAB_0c9080d8;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)pppppppiRam2013d5c0 + iVar2) = 0;
                      pppppppiVar32 = pppppppiRam2013d5c8;
                      iVar2 = iVar2 + 4;
                    } while ((int)pppppppiVar41 * 4 - iVar2 != 0);
                    if (pppppppiRam2013d5c8 != (int *******)0x0) {
                      uVar4 = (int)pppppppiVar41 - 1;
                      pppppppiVar31 = (int *******)pppppppiRam2013d5c8[1];
                      if ((uVar4 & (uint)pppppppiVar41) != 0) {
                        if (pppppppiVar41 <= pppppppiVar31) {
                          pppppppiVar31 =
                               (int *******)
                               ((int)pppppppiVar31 -
                               (int)pppppppiVar41 * ((uint)pppppppiVar31 / (uint)pppppppiVar41));
                        }
                        pppppppiRam2013d5c0[(int)pppppppiVar31] = (int ******)0x2013d5c8;
                        pppppppiVar15 = (int *******)*pppppppiVar32;
joined_r0x0c9073b8:
                        if (pppppppiVar15 != (int *******)0x0) {
                          do {
                            pppppppiVar7 = (int *******)pppppppiVar15[1];
                            if (pppppppiVar41 <= pppppppiVar7) {
                              pppppppiVar7 = (int *******)
                                             ((int)pppppppiVar7 -
                                             (int)pppppppiVar41 *
                                             ((uint)pppppppiVar7 / (uint)pppppppiVar41));
                            }
                            if (pppppppiVar7 != pppppppiVar31) {
                              if (pppppppiRam2013d5c0[(int)pppppppiVar7] != (int ******)0x0)
                              goto code_r0x0c9073c8;
                              pppppppiRam2013d5c0[(int)pppppppiVar7] = (int ******)pppppppiVar32;
                            }
                            pppppppiVar23 = (int *******)*pppppppiVar15;
                            pppppppiVar32 = pppppppiVar15;
                            pppppppiVar15 = pppppppiVar23;
                            pppppppiVar31 = pppppppiVar7;
                            if (pppppppiVar23 == (int *******)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c906fe4;
                      }
LAB_0c9080d8:
                      pppppppiVar32 = pppppppiRam2013d5c8;
                      pppppppiRam2013d5c0[(uint)pppppppiVar31 & uVar4] = (int ******)0x2013d5c8;
                      uVar33 = (uint)pppppppiVar31 & uVar4;
                      pppppppiVar31 = (int *******)*pppppppiVar32;
                      while (pppppppiVar15 = pppppppiVar31, pppppppiVar15 != (int *******)0x0) {
                        uVar8 = uVar4 & (uint)pppppppiVar15[1];
                        if (uVar8 != uVar33) {
                          if (pppppppiRam2013d5c0[uVar8] == (int ******)0x0) {
                            pppppppiRam2013d5c0[uVar8] = (int ******)pppppppiVar32;
                          }
                          else {
                            *pppppppiVar32 = *pppppppiVar15;
                            *pppppppiVar15 = (int ******)*pppppppiRam2013d5c0[uVar8];
                            *pppppppiRam2013d5c0[uVar8] = (int *****)pppppppiVar15;
                            pppppppiVar15 = pppppppiVar32;
                            uVar8 = uVar33;
                          }
                        }
                        uVar33 = uVar8;
                        pppppppiVar32 = pppppppiVar15;
                        pppppppiVar31 = (int *******)*pppppppiVar15;
                      }
                    }
                  }
                }
              }
            }
LAB_0c906fe4:
            pppppppiVar32 = pppppppiRam2013d5c4;
            pppppppiVar7 = pppppppiRam2013d5c0;
            if (((int)pppppppiRam2013d5c4 - 1U & (uint)pppppppiRam2013d5c4) == 0) {
              pppppppiVar30 = (int *******)((uint)pppppppiVar30 & (int)pppppppiRam2013d5c4 - 1U);
LAB_0c907196:
              pppppppiVar15 = (int *******)((int)pppppppiVar30 << 2);
              goto LAB_0c906e92;
            }
            if (pppppppiVar30 < pppppppiRam2013d5c4) goto LAB_0c907196;
            iVar2 = (int)pppppppiVar30 -
                    (int)pppppppiRam2013d5c4 * ((uint)pppppppiVar30 / (uint)pppppppiRam2013d5c4);
            pppppppiVar15 = (int *******)(iVar2 * 4);
            ppppppiVar21 = pppppppiRam2013d5c0[iVar2];
            if (ppppppiVar21 != (int ******)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
            pppppppiVar31 = unaff_r10;
            *unaff_r10 = (int ******)pppppppiRam2013d5c8;
            pppppppiRam2013d5c8 = pppppppiVar31;
            *(undefined4 *)((int)pppppppiVar7 + (int)pppppppiVar15) = 0x2013d5c8;
            if (*unaff_r10 != (int ******)0x0) {
              pppppppiVar31 = (int *******)(*unaff_r10)[1];
              if (((uint)pppppppiVar32 & (int)pppppppiVar32 - 1U) == 0) {
                pppppppiVar31 = (int *******)((uint)pppppppiVar31 & (int)pppppppiVar32 - 1U);
              }
              else if (pppppppiVar32 <= pppppppiVar31) {
                pppppppiVar31 =
                     (int *******)
                     ((int)pppppppiVar31 -
                     (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32));
              }
              pppppppiRam2013d5c0[(int)pppppppiVar31] = (int ******)unaff_r10;
            }
          }
          pppppppiVar31 = &ppppppiStack_90;
          uRam2013d5cc = uRam2013d5cc + 1;
          pppppppiVar15 = pppppppiVar25 + 7;
          if (pppppppiVar25 != pppppppiVar31) goto LAB_0c906e0e;
          goto LAB_0c906bde;
        }
        do {
          pppppppiVar31 = pppppppiRam2013d5c0;
          pppppppiRam2013d5c0[(int)pppppppiVar15] = (int ******)0x0;
          pppppppiVar32 = pppppppiRam2013d5c8;
          pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
        } while (pppppppiVar25 != pppppppiVar15);
        pppppppiRam2013d5c8 = (int *******)0x0;
        uRam2013d5cc = 0;
        if (pppppppiVar32 == (int *******)0x0) goto LAB_0c906da4;
        pppppppiVar30 = pppppppiVar32 + 2;
        pppppppiVar32[2] = (int ******)0x112;
        pppppppiVar32[3] = (int ******)&UNK_0c9c4fe1;
        pppppppiVar32[4] = (int ******)&UNK_0c9c4f09;
        FUN_0c15daf8(pppppppiVar32 + 5,auStack_a0);
        *(undefined1 *)(pppppppiVar32 + 8) = uStack_94;
        pppppppiVar25 = (int *******)pppppppiVar32[2];
        ppppppiVar21 = *pppppppiVar32;
        pppppppiVar32[1] = (int ******)pppppppiVar25;
        if (pppppppiRam2013d5c4 != (int *******)0x0) {
          pppppppiVar7 = (int *******)((int)pppppppiRam2013d5c4 + -1);
          uVar4 = (uint)pppppppiRam2013d5c4 & (uint)pppppppiVar7;
          if (uVar4 == 0) {
            pppppppiVar41 = (int *******)((uint)pppppppiVar25 & (uint)pppppppiVar7);
          }
          else {
            pppppppiVar41 = pppppppiVar25;
            if (pppppppiRam2013d5c4 <= pppppppiVar25) {
              pppppppiVar41 =
                   (int *******)
                   ((int)pppppppiVar25 -
                   (int)pppppppiRam2013d5c4 * ((uint)pppppppiVar25 / (uint)pppppppiRam2013d5c4));
            }
          }
          unaff_r10 = pppppppiVar7;
          if ((pppppppiRam2013d5c0[(int)pppppppiVar41] == (int ******)0x0) ||
             (pppppiVar22 = *pppppppiRam2013d5c0[(int)pppppppiVar41], pppppiVar22 == (int *****)0x0)
             ) {
            fVar39 = (float)(uRam2013d5cc + 1);
            fVar38 = (float)pppppppiRam2013d5c4 * fRam2013d5d0;
            if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38)))
            goto LAB_0c907570;
LAB_0c907522:
            pppppppiVar15 = pppppppiRam2013d5c4;
            pppppppiVar31 = pppppppiRam2013d5c0;
            if (uVar4 == 0) goto LAB_0c907614;
            if (pppppppiRam2013d5c4 <= pppppppiVar25) {
              pppppppiVar25 =
                   (int *******)
                   ((int)pppppppiVar25 -
                   (int)pppppppiRam2013d5c4 * ((uint)pppppppiVar25 / (uint)pppppppiRam2013d5c4));
            }
            pppppppiVar31 = (int *******)pppppppiRam2013d5c0[(int)pppppppiVar25];
            if (pppppppiVar31 == (int *******)0x0) goto LAB_0c907622;
LAB_0c90753a:
            *pppppppiVar32 = *pppppppiVar31;
            *pppppppiVar31 = (int ******)pppppppiVar32;
            unaff_r10 = pppppppiVar7;
          }
          else {
            pppppppiVar15 = pppppppiRam2013d5c4;
            if (uVar4 == 0) {
              do {
                while (pppppppiVar25 != (int *******)pppppiVar22[1]) {
                  if ((pppppppiVar41 != (int *******)((uint)pppppppiVar7 & (uint)pppppiVar22[1])) ||
                     (pppppiVar22 = (int *****)*pppppiVar22, pppppiVar22 == (int *****)0x0))
                  goto LAB_0c90789a;
                }
                pppppppiVar31 = (int *******)*pppppppiVar30;
                unaff_r10 = (int *******)0x0;
                if ((int *******)pppppiVar22[2] == pppppppiVar31) goto LAB_0c906b9c;
                pppppiVar22 = (int *****)*pppppiVar22;
              } while (pppppiVar22 != (int *****)0x0);
LAB_0c90789a:
              unaff_r10 = (int *******)0x0;
            }
            else {
              do {
                pppppppiVar31 = (int *******)pppppiVar22[1];
                if (pppppppiVar25 == pppppppiVar31) {
                  pppppppiVar31 = (int *******)pppppiVar22[2];
                  if ((int *******)*pppppppiVar30 == pppppppiVar31) goto LAB_0c906b9c;
                }
                else {
                  if (pppppppiRam2013d5c4 <= pppppppiVar31) {
                    unaff_r10 = (int *******)((uint)pppppppiVar31 / (uint)pppppppiRam2013d5c4);
                    pppppppiVar31 =
                         (int *******)
                         ((int)pppppppiVar31 - (int)pppppppiRam2013d5c4 * (int)unaff_r10);
                  }
                  if (pppppppiVar41 != pppppppiVar31) break;
                }
                pppppiVar22 = (int *****)*pppppiVar22;
              } while (pppppiVar22 != (int *****)0x0);
            }
            fVar39 = (float)(uRam2013d5cc + 1);
            fVar38 = (float)pppppppiRam2013d5c4 * fRam2013d5d0;
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
              uVar4 = (uint)pppppppiRam2013d5c4 & (uint)pppppppiVar7;
              goto LAB_0c907522;
            }
LAB_0c907570:
            pppppppiVar31 = (int *******)(uRam2013d5cc + 1);
            pppppppiVar25 = (int *******)((int)pppppppiRam2013d5c4 * 2);
            if (pppppppiRam2013d5c4 < (int *******)0x3) {
              fVar38 = (float)FPRoundInt(fVar39 / fRam2013d5d0,0x20,1,0);
              pppppppiVar30 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
              if (pppppppiVar30 < (int *******)((int)pppppppiVar25 + 1)) {
                pppppppiVar30 = (int *******)((int)pppppppiVar25 + 1);
              }
              if (((int)pppppppiVar30 - 1U & (uint)pppppppiVar30) == 0) goto LAB_0c907468;
LAB_0c9075a4:
              pppppppiVar30 = (int *******)FUN_0c14b6ec(pppppppiVar30);
LAB_0c9075b0:
              if (pppppppiRam2013d5c4 < pppppppiVar30) goto LAB_0c907468;
              if (pppppppiVar30 < pppppppiRam2013d5c4) goto LAB_0c9075b8;
              goto LAB_0c907514;
            }
            fVar38 = (float)FPRoundInt(fVar39 / fRam2013d5d0,0x20,1,0);
            pppppppiVar15 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
            if (uVar4 != 0) {
              pppppppiVar25 = (int *******)((int)pppppppiVar25 + 1);
            }
            pppppppiVar30 = pppppppiVar25;
            if (pppppppiVar25 < pppppppiVar15) {
              pppppppiVar30 = pppppppiVar15;
            }
            if (pppppppiVar30 != (int *******)0x1) {
              if (((int)pppppppiVar30 - 1U & (uint)pppppppiVar30) != 0) goto LAB_0c9075a4;
              goto LAB_0c9075b0;
            }
            pppppppiVar30 = (int *******)0x2;
LAB_0c9075b8:
            pppppppiVar25 = pppppppiRam2013d5c4;
            fVar38 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
            pppppppiVar15 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
            unaff_r10 = pppppppiVar30;
            if (((int *******)0x2 < pppppppiRam2013d5c4) &&
               (((int)pppppppiRam2013d5c4 - 1U & (uint)pppppppiRam2013d5c4) == 0)) {
              if ((int *******)0x1 < pppppppiVar15) {
                pppppppiVar15 =
                     (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar15 + -1) & 0xff));
                if (pppppppiVar30 < pppppppiVar15) goto LAB_0c907a16;
                goto LAB_0c907a1c;
              }
              if (pppppppiVar15 <= pppppppiVar30) goto LAB_0c9075e8;
              unaff_r10 = (int *******)0x1;
LAB_0c907a24:
              pppppppiVar30 = (int *******)((int)unaff_r10 * 4);
              pppppppiVar25 = (int *******)FUN_0c689664(pppppppiVar30);
              pppppppiVar31 = pppppppiRam2013d5c0;
              bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
              pppppppiRam2013d5c0 = pppppppiVar25;
              if (bVar36) {
                FUN_0c688864(pppppppiVar31,(int)pppppppiRam2013d5c4 << 2);
              }
              uVar4 = 0;
              pppppppiRam2013d5c4 = unaff_r10;
              *pppppppiRam2013d5c0 = (int ******)0x0;
              if (unaff_r10 == (int *******)0x1) {
                if (pppppppiRam2013d5c8 != (int *******)0x0) {
                  pppppppiVar30 = (int *******)pppppppiRam2013d5c8[1];
LAB_0c9081c8:
                  pppppppiVar31 = pppppppiRam2013d5c8;
                  pppppppiRam2013d5c0[(int)((uint)pppppppiVar30 & uVar4)] = (int ******)0x2013d5c8;
                  pppppppiVar30 = (int *******)((uint)pppppppiVar30 & uVar4);
                  pppppppiVar25 = (int *******)*pppppppiVar31;
                  while (pppppppiVar15 = pppppppiVar25, pppppppiVar15 != (int *******)0x0) {
                    pppppppiVar25 = (int *******)((uint)pppppppiVar15[1] & uVar4);
                    if (pppppppiVar25 != pppppppiVar30) {
                      if (pppppppiRam2013d5c0[(int)pppppppiVar25] == (int ******)0x0) {
                        pppppppiRam2013d5c0[(int)pppppppiVar25] = (int ******)pppppppiVar31;
                      }
                      else {
                        *pppppppiVar31 = *pppppppiVar15;
                        *pppppppiVar15 = (int ******)*pppppppiRam2013d5c0[(int)pppppppiVar25];
                        *pppppppiRam2013d5c0[(int)pppppppiVar25] = (int *****)pppppppiVar15;
                        pppppppiVar15 = pppppppiVar31;
                        pppppppiVar25 = pppppppiVar30;
                      }
                    }
                    pppppppiVar30 = pppppppiVar25;
                    pppppppiVar31 = pppppppiVar15;
                    pppppppiVar25 = (int *******)*pppppppiVar15;
                  }
                }
              }
              else {
                pppppppiVar31 = (int *******)0x4;
                do {
                  *(undefined4 *)((int)pppppppiRam2013d5c0 + (int)pppppppiVar31) = 0;
                  pppppppiVar25 = pppppppiRam2013d5c8;
                  pppppppiVar31 = pppppppiVar31 + 1;
                } while (pppppppiVar30 != pppppppiVar31);
                if (pppppppiRam2013d5c8 != (int *******)0x0) {
                  uVar4 = (int)unaff_r10 - 1;
                  pppppppiVar30 = (int *******)pppppppiRam2013d5c8[1];
                  if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                  if (unaff_r10 <= pppppppiVar30) {
                    pppppppiVar30 =
                         (int *******)
                         ((int)pppppppiVar30 -
                         (int)unaff_r10 * ((uint)pppppppiVar30 / (uint)unaff_r10));
                  }
                  pppppppiRam2013d5c0[(int)pppppppiVar30] = (int ******)0x2013d5c8;
                  pppppppiVar31 = (int *******)*pppppppiVar25;
                  while (pppppppiVar15 = pppppppiVar31, pppppppiVar15 != (int *******)0x0) {
                    pppppppiVar28 = (int *******)pppppppiVar15[1];
                    if (unaff_r10 <= pppppppiVar28) {
                      pppppppiVar28 =
                           (int *******)
                           ((int)pppppppiVar28 -
                           (int)unaff_r10 * ((uint)pppppppiVar28 / (uint)unaff_r10));
                    }
                    if (pppppppiVar28 != pppppppiVar30) {
                      if (pppppppiRam2013d5c0[(int)pppppppiVar28] == (int ******)0x0) {
                        pppppppiRam2013d5c0[(int)pppppppiVar28] = (int ******)pppppppiVar25;
                      }
                      else {
                        *pppppppiVar25 = *pppppppiVar15;
                        *pppppppiVar15 = (int ******)*pppppppiRam2013d5c0[(int)pppppppiVar28];
                        *pppppppiRam2013d5c0[(int)pppppppiVar28] = (int *****)pppppppiVar15;
                        pppppppiVar15 = pppppppiVar25;
                        pppppppiVar28 = pppppppiVar30;
                      }
                    }
                    pppppppiVar30 = pppppppiVar28;
                    pppppppiVar25 = pppppppiVar15;
                    pppppppiVar31 = (int *******)*pppppppiVar15;
                  }
                }
              }
LAB_0c907514:
              pppppppiVar7 = (int *******)((int)pppppppiRam2013d5c4 + -1);
              pppppppiVar25 = (int *******)pppppppiVar32[1];
              uVar4 = (uint)pppppppiRam2013d5c4 & (uint)pppppppiVar7;
              goto LAB_0c907522;
            }
            pppppppiVar15 = (int *******)FUN_0c14b6ec();
            if (pppppppiVar30 < pppppppiVar15) {
LAB_0c907a16:
              unaff_r10 = pppppppiVar15;
              if (pppppppiVar25 <= pppppppiVar15) goto LAB_0c907514;
LAB_0c907a1c:
              cVar37 = (int)(unaff_r10 + -0x10000000) < 0;
              if ((int *******)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
              goto LAB_0c907a24;
            }
LAB_0c9075e8:
            pppppppiVar15 = pppppppiRam2013d5c0;
            if (pppppppiVar30 != (int *******)0x0) goto LAB_0c907a1c;
            bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
            pppppppiVar31 = pppppppiRam2013d5c0;
            pppppppiRam2013d5c0 = pppppppiVar30;
            if (bVar36) {
              FUN_0c688864(pppppppiVar15,(int)pppppppiRam2013d5c4 << 2);
              pppppppiVar31 = pppppppiRam2013d5c0;
            }
            pppppppiVar15 = (int *******)0x0;
            pppppppiVar7 = (int *******)0xffffffff;
            pppppppiVar25 = (int *******)pppppppiVar32[1];
            pppppppiRam2013d5c4 = pppppppiVar30;
LAB_0c907614:
            pppppppiVar25 = (int *******)((uint)pppppppiVar25 & (uint)pppppppiVar7);
            pppppppiVar31 = (int *******)pppppppiVar31[(int)pppppppiVar25];
            uVar4 = 0;
            if (pppppppiVar31 != (int *******)0x0) goto LAB_0c90753a;
LAB_0c907622:
            *pppppppiVar32 = (int ******)pppppppiRam2013d5c8;
            pppppppiVar31 = pppppppiRam2013d5c0;
            pppppppiRam2013d5c8 = pppppppiVar32;
            pppppppiRam2013d5c0[(int)pppppppiVar25] = (int ******)0x2013d5c8;
            pppppppiVar25 = pppppppiRam2013d5c0;
            unaff_r10 = pppppppiVar7;
            if (*pppppppiVar32 != (int ******)0x0) {
              pppppppiVar31 = (int *******)(*pppppppiVar32)[1];
              if (uVar4 == 0) {
                pppppppiVar31 = (int *******)((uint)pppppppiVar31 & (uint)pppppppiVar7);
              }
              else if (pppppppiVar15 <= pppppppiVar31) {
                pppppppiVar31 =
                     (int *******)
                     ((int)pppppppiVar31 -
                     (int)pppppppiVar15 * ((uint)pppppppiVar31 / (uint)pppppppiVar15));
              }
              pppppppiRam2013d5c0[(int)pppppppiVar31] = (int ******)pppppppiVar32;
              pppppppiVar31 = pppppppiVar25;
            }
          }
          uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
          if (ppppppiVar21 != (int ******)0x0) {
            ppppppiVar29 = (int ******)*ppppppiVar21;
            pppppppiVar31 = (int *******)(uint)*(byte *)(ppppppiVar21 + 5);
            if ((int)pppppppiVar31 << 0x1f < 0) goto LAB_0c906bc6;
            while (FUN_0c688864(ppppppiVar21,0x24), ppppppiVar21 = ppppppiVar29,
                  ppppppiVar29 != (int ******)0x0) {
              while( true ) {
                ppppppiVar29 = (int ******)*ppppppiVar21;
                pppppppiVar31 = (int *******)(uint)*(byte *)(ppppppiVar21 + 5);
                if (-1 < (int)pppppppiVar31 << 0x1f) break;
LAB_0c906bc6:
                FUN_0c688864(ppppppiVar21[7],(uint)ppppppiVar21[5] & 0xfffffffe);
                FUN_0c688864(ppppppiVar21,0x24);
                ppppppiVar21 = ppppppiVar29;
                if (ppppppiVar29 == (int ******)0x0) goto LAB_0c906bde;
              }
            }
          }
LAB_0c906bde:
          pppppppiVar25 = pppppppiVar15;
          if ((int)(auStack_a0[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_98,auStack_a0[0] & 0xfffffffe);
            if (-1 < (int)ppppppiRam2013d5b4 << 0x1f) goto LAB_0c906bf2;
LAB_0c907f86:
            pppppppiVar15 = pppppppiRam2013d5bc;
            pppppppiVar32 = pppppppiRam2013d5b8;
            if (pppppppiRam2013d5b8 < (int *******)0xb) {
              auStack_ac[0] = (char)((int)pppppppiRam2013d5b8 << 1);
              pppppppiVar31 = (int *******)(auStack_ac + 1);
            }
            else {
              cVar37 = (int)pppppppiRam2013d5b8 + 0x11 < 0;
              pppppppiVar28 = (int *******)0x2013d5b4;
              if ((int *******)0xffffffef < pppppppiRam2013d5b8) goto LAB_0c9082d2;
              pppppppiVar28 = pppppppiRam2013d5b8 + 4;
              pppppppiVar31 = (int *******)FUN_0c689664((uint)pppppppiVar28 & 0xfffffff0);
              auStack_ac = (undefined1  [4])((uint)pppppppiVar28 & 0xfffffff0 | 1);
              pppppppiStack_a8 = pppppppiVar32;
              pppppppiStack_a4 = pppppppiVar31;
            }
            func_0x0ca00680(pppppppiVar31,pppppppiVar15,(int)pppppppiVar32 + 1);
          }
          else {
            if ((int)ppppppiRam2013d5b4 << 0x1f < 0) goto LAB_0c907f86;
LAB_0c906bf2:
            auStack_ac = (undefined1  [4])ppppppiRam2013d5b4;
            pppppppiStack_a8 = pppppppiRam2013d5b8;
            pppppppiStack_a4 = pppppppiRam2013d5bc;
          }
          puStack_cc = auStack_ac;
          uVar12 = FUN_0c8cb898();
          FUN_0c905224(puStack_cc,0x2013d5d4,uVar12);
          if ((int)auStack_ac << 0x1f < 0) {
            FUN_0c688864(pppppppiStack_a4,(uint)auStack_ac & 0xfffffffe);
          }
          pppppppiVar15 = pppppppiRam2013d5bc;
          pppppppiVar32 = pppppppiRam2013d5b8;
          pppppppiVar31 = (int *******)((int)ppppppiRam2013d5b4 << 0x1f);
          if (-1 < (int)pppppppiVar31) {
            auStack_ac = (undefined1  [4])ppppppiRam2013d5b4;
            pppppppiStack_a8 = pppppppiRam2013d5b8;
            pppppppiStack_a4 = pppppppiRam2013d5bc;
            goto LAB_0c906c2a;
          }
          if (pppppppiRam2013d5b8 < (int *******)0xb) {
            auStack_ac[0] = (char)((int)pppppppiRam2013d5b8 << 1);
            pppppppiVar31 = (int *******)(auStack_ac + 1);
          }
          else {
            cVar37 = (int)pppppppiRam2013d5b8 + 0x11 < 0;
            pppppppiVar28 = (int *******)0x2013d5b4;
            pppppppiVar30 = pppppppiRam2013d5bc;
            if ((int *******)0xffffffef < pppppppiRam2013d5b8) goto LAB_0c9082d2;
            pppppppiVar25 = pppppppiRam2013d5b8 + 4;
            pppppppiVar31 = (int *******)FUN_0c689664((uint)pppppppiVar25 & 0xfffffff0);
            auStack_ac = (undefined1  [4])((uint)pppppppiVar25 & 0xfffffff0 | 1);
            pppppppiStack_a8 = pppppppiVar32;
            pppppppiStack_a4 = pppppppiVar31;
          }
          func_0x0ca00680(pppppppiVar31,pppppppiVar15,(int)pppppppiVar32 + 1);
LAB_0c906c2a:
          uVar12 = FUN_0c8cb898();
          FUN_0c905de8(puStack_cc,0x2013d5c0,uVar12);
          if ((int)auStack_ac << 0x1f < 0) {
            FUN_0c688864(pppppppiStack_a4,(uint)auStack_ac & 0xfffffffe);
            return;
          }
          return;
        }
        fVar38 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
        pppppppiVar30 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
        if (pppppppiVar30 < (int *******)0x2) {
          pppppppiVar31 = (int *******)FUN_0c689664(8);
          if (pppppppiRam2013d5c0 != (int *******)0x0) {
            pppppppiVar30 = (int *******)0x2;
            pppppppiVar25 = pppppppiRam2013d5c0;
            pppppppiRam2013d5c0 = pppppppiVar31;
LAB_0c90747e:
            FUN_0c688864(pppppppiVar25,(int)pppppppiRam2013d5c4 << 2);
            goto LAB_0c907488;
          }
          pppppppiVar30 = (int *******)0x2;
          pppppppiRam2013d5c0 = pppppppiVar31;
          *pppppppiVar31 = (int ******)0x0;
          pppppppiRam2013d5c4 = (int *******)0x2;
LAB_0c907494:
          iVar2 = 4;
          do {
            *(undefined4 *)((int)pppppppiRam2013d5c0 + iVar2) = 0;
            pppppppiVar31 = pppppppiRam2013d5c8;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)pppppppiVar30 * 4);
          if (pppppppiRam2013d5c8 != (int *******)0x0) {
            uVar4 = (int)pppppppiVar30 - 1;
            pppppppiVar25 = (int *******)pppppppiRam2013d5c8[1];
            if ((uVar4 & (uint)pppppppiVar30) != 0) {
              if (pppppppiVar30 <= pppppppiVar25) {
                pppppppiVar25 =
                     (int *******)
                     ((int)pppppppiVar25 -
                     (int)pppppppiVar30 * ((uint)pppppppiVar25 / (uint)pppppppiVar30));
              }
              pppppppiRam2013d5c0[(int)pppppppiVar25] = (int ******)0x2013d5c8;
              pppppppiVar15 = (int *******)*pppppppiVar31;
joined_r0x0c9074c8:
              if (pppppppiVar15 != (int *******)0x0) {
                do {
                  pppppppiVar28 = pppppppiVar15;
                  pppppppiVar7 = (int *******)pppppppiVar28[1];
                  if (pppppppiVar30 <= pppppppiVar7) {
                    pppppppiVar7 = (int *******)
                                   ((int)pppppppiVar7 -
                                   (int)pppppppiVar30 * ((uint)pppppppiVar7 / (uint)pppppppiVar30));
                  }
                  if (pppppppiVar7 != pppppppiVar25) {
                    if (pppppppiRam2013d5c0[(int)pppppppiVar7] != (int ******)0x0)
                    goto code_r0x0c9074d8;
                    pppppppiRam2013d5c0[(int)pppppppiVar7] = (int ******)pppppppiVar31;
                  }
                  pppppppiVar15 = (int *******)*pppppppiVar28;
                  pppppppiVar31 = pppppppiVar28;
                  pppppppiVar25 = pppppppiVar7;
                  if ((int *******)*pppppppiVar28 == (int *******)0x0) break;
                } while( true );
              }
              goto LAB_0c907514;
            }
LAB_0c907964:
            pppppppiVar15 = pppppppiRam2013d5c8;
            pppppppiRam2013d5c0[(uint)pppppppiVar25 & uVar4] = (int ******)0x2013d5c8;
            uVar33 = (uint)pppppppiVar25 & uVar4;
            pppppppiVar25 = (int *******)*pppppppiVar15;
            pppppppiVar31 = pppppppiRam2013d5c0;
            while (pppppppiVar28 = pppppppiVar25, pppppppiRam2013d5c0 = pppppppiVar31,
                  pppppppiVar28 != (int *******)0x0) {
              uVar8 = (uint)pppppppiVar28[1] & uVar4;
              if (uVar8 != uVar33) {
                if (pppppppiVar31[uVar8] == (int ******)0x0) {
                  pppppppiVar31[uVar8] = (int ******)pppppppiVar15;
                  pppppppiVar30 = pppppppiVar31;
                }
                else {
                  *pppppppiVar15 = *pppppppiVar28;
                  *pppppppiVar28 = (int ******)*pppppppiRam2013d5c0[uVar8];
                  pppppppiVar30 = pppppppiRam2013d5c0;
                  *pppppppiRam2013d5c0[uVar8] = (int *****)pppppppiVar28;
                  pppppppiVar28 = pppppppiVar15;
                  uVar8 = uVar33;
                }
              }
              uVar33 = uVar8;
              pppppppiVar31 = pppppppiRam2013d5c0;
              pppppppiVar15 = pppppppiVar28;
              pppppppiVar25 = (int *******)*pppppppiVar28;
            }
          }
          goto LAB_0c907514;
        }
        if (pppppppiVar30 == (int *******)0x0) {
          pppppppiVar30 = (int *******)0x1;
        }
        if (((int)pppppppiVar30 - 1U & (uint)pppppppiVar30) != 0) goto LAB_0c9075a4;
LAB_0c907468:
        cVar37 = (int)(pppppppiVar30 + -0x10000000) < 0;
        pppppppiVar25 = pppppppiRam2013d5c4;
        if (pppppppiVar30 < (int *******)0x40000000) {
          pppppppiVar31 = (int *******)FUN_0c689664((int)pppppppiVar30 << 2);
          bVar36 = pppppppiRam2013d5c0 != (int *******)0x0;
          pppppppiVar25 = pppppppiRam2013d5c0;
          pppppppiRam2013d5c0 = pppppppiVar31;
          if (bVar36) goto LAB_0c90747e;
LAB_0c907488:
          uVar4 = 0;
          pppppppiRam2013d5c4 = pppppppiVar30;
          *pppppppiRam2013d5c0 = (int ******)0x0;
          if (pppppppiVar30 != (int *******)0x1) goto LAB_0c907494;
          if (pppppppiRam2013d5c8 == (int *******)0x0) goto LAB_0c907514;
          pppppppiVar25 = (int *******)pppppppiRam2013d5c8[1];
          goto LAB_0c907964;
        }
LAB_0c9082d2:
        pppppppiVar15 = (int *******)0xc9082d7;
        uVar42 = heapcheck();
        if (cVar37 != '\0') goto LAB_0c907e04;
      }
      pppppppiVar28 = (int *******)((ulonglong)uVar42 >> 0x20);
      pppppppiVar7 = (int *******)((uint)pppppppiVar28[1] & (uint)uVar42);
      if (pppppppiVar7 != pppppppiVar32) {
        if ((*pppppppiVar25)[(int)pppppppiVar7] == (int *****)0x0) {
          (*pppppppiVar25)[(int)pppppppiVar7] = (int *****)pppppppiVar31;
        }
        else {
          *pppppppiVar31 = *pppppppiVar28;
          *pppppppiVar28 = (int ******)*(*pppppppiVar25)[(int)pppppppiVar7];
          *(*pppppppiVar25)[(int)pppppppiVar7] = (int ****)pppppppiVar28;
          pppppppiVar28 = pppppppiVar31;
          pppppppiVar7 = pppppppiVar32;
        }
      }
      ppppppiVar21 = *pppppppiVar28;
      uVar42 = CONCAT44(ppppppiVar21,(uint)uVar42);
      pppppppiVar32 = pppppppiVar7;
      pppppppiVar31 = pppppppiVar28;
      pppppppiVar28 = pppppppiVar15;
    } while( true );
  }
  uStack_40 = *puStack_54;
  pppppppiStack_3c = (int *******)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pppppppiVar15 = pppppppiVar31;
LAB_0c905e84:
  pppppppiStack_34 = pppppppiVar15;
  pppppppiStack_30 = pppppppiStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pppppppiStack_68 = (int *******)&pppppppiStack_30;
    pppppppiStack_34 = (int *******)&pppppppiStack_30;
  }
  else {
    pppppppiStack_48[2] = (int ******)&pppppppiStack_30;
    pppppppiStack_68 = (int *******)&pppppppiStack_30;
    pppppppiStack_4c = pppppppiVar31;
    pppppppiStack_48 = (int *******)0x0;
    iStack_44 = 0;
  }
  bVar36 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar36) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pppppppiVar25 = pppppppiStack_3c;
  pbVar24 = pbStack_38;
  if (bVar36) {
    pppppppiVar25 = (int *******)(uint)bVar1;
    pbVar24 = (byte *)((int)&uStack_40 + 1);
  }
  pppppppiVar31 = pppppppiVar25;
  pppppppiVar15 = pppppppiVar25;
  pbVar34 = pbVar24;
  if ((int *******)0x3 < pppppppiVar25) {
    do {
      pbVar5 = pbVar34 + 4;
      pppppppiVar15 =
           (int *******)
           ((*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppiVar15 * 0x5bd1e995);
      pbVar34 = pbVar5;
    } while (pbVar5 != pbVar24 + ((uint)(pppppppiVar25 + -1) & 0xfffffffc) + 4);
    pppppppiVar31 = (int *******)((uint)pppppppiVar25 & 3);
    pbVar34 = pbVar24 + ((uint)(pppppppiVar25 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppiVar31 == (int *******)0x2) {
LAB_0c906510:
    pppppppiVar15 = (int *******)((uint)pppppppiVar15 ^ (uint)pbVar34[1] << 8);
LAB_0c905f04:
    pppppppiVar15 = (int *******)(((uint)*pbVar34 ^ (uint)pppppppiVar15) * 0x5bd1e995);
  }
  else {
    if (pppppppiVar31 == (int *******)0x3) {
      pppppppiVar15 = (int *******)((uint)pppppppiVar15 ^ (uint)pbVar34[2] << 0x10);
      goto LAB_0c906510;
    }
    if (pppppppiVar31 == (int *******)0x1) goto LAB_0c905f04;
  }
  pppppppiVar32 = *(int ********)(param_3 + 4);
  uVar4 = ((uint)pppppppiVar15 ^ (uint)pppppppiVar15 >> 0xd) * 0x5bd1e995;
  pppppppiVar31 = (int *******)(uVar4 ^ uVar4 >> 0xf);
  if (pppppppiVar32 == (int *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar4 = (int)pppppppiVar32 - 1;
    pbStack_64 = (byte *)((uint)pppppppiVar32 & uVar4);
    if ((byte *)((uint)pppppppiVar32 & uVar4) == (byte *)0x0) {
      unaff_r10 = (int *******)((uint)pppppppiVar31 & uVar4);
    }
    else {
      unaff_r10 = pppppppiVar31;
      if (pppppppiVar32 <= pppppppiVar31) {
        unaff_r10 = (int *******)
                    ((int)pppppppiVar31 -
                    (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32));
      }
    }
    piVar16 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppiVar15 = (int *******)piVar16[1];
        param_3 = pbStack_58;
        if (pppppppiVar31 == pppppppiVar15) {
LAB_0c905f7a:
          uVar33 = (uint)*(byte *)(piVar16 + 2);
          pbVar34 = (byte *)(piVar16 + 2);
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c905f86;
LAB_0c906490:
          if (pppppppiVar25 == (int *******)(uVar33 >> 1)) {
            if (pppppppiVar25 == (int *******)0x0) goto LAB_0c90603e;
            pbVar3 = pbVar24 + -1;
            pbVar5 = pbVar34;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar5 != *pbVar3) break;
              if (pbVar34 + ((uVar33 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c90603e;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppiVar32 <= pppppppiVar15) {
                pppppppiVar15 =
                     (int *******)
                     ((int)pppppppiVar15 -
                     (int)pppppppiVar32 * ((uint)pppppppiVar15 / (uint)pppppppiVar32));
              }
              if ((unaff_r10 != pppppppiVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)
                 ) goto LAB_0c905fa8;
              pppppppiVar15 = (int *******)piVar16[1];
            } while (pppppppiVar31 != pppppppiVar15);
            goto LAB_0c905f7a;
          }
          do {
            if ((unaff_r10 != (int *******)((uint)pppppppiVar15 & uVar4)) ||
               (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c905fa8;
            pppppppiVar15 = (int *******)piVar16[1];
          } while (pppppppiVar31 != pppppppiVar15);
          uVar33 = (uint)*(byte *)(piVar16 + 2);
          pbVar34 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c906490;
LAB_0c905f86:
          if ((*(int ********)(pbVar34 + 4) == pppppppiVar25) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar34 + 8),pbVar24,pppppppiVar25),
             param_3 = pbStack_58, iVar2 == 0)) goto LAB_0c90603e;
        }
        piVar16 = (int *)*piVar16;
        param_3 = pbStack_58;
      } while (piVar16 != (int *)0x0);
    }
  }
LAB_0c905fa8:
  pbVar5 = (byte *)FUN_0c689664(0x20);
  uVar4 = uStack_40;
  if ((uint *)(pbVar5 + 8) != (uint *)0x0) {
    *(int ********)(pbVar5 + 0x14) = pppppppiStack_34;
    *(int ********)(pbVar5 + 0x18) = pppppppiStack_30;
    *(int *)(pbVar5 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar5 + 8) = uVar4;
    *(int ********)(pbVar5 + 0xc) = pppppppiStack_3c;
    *(byte **)(pbVar5 + 0x10) = pbStack_38;
    pppppppiStack_3c = (int *******)0x0;
    pbStack_38 = (byte *)0x0;
    unaff_r10 = pppppppiStack_30;
    if (iStack_2c == 0) {
      *(byte **)(pbVar5 + 0x14) = pbVar5 + 0x18;
    }
    else {
      pppppppiStack_30[2] = (int ******)(pbVar5 + 0x18);
      pppppppiStack_34 = pppppppiStack_68;
      iStack_2c = 0;
      pppppppiStack_30 = (int *******)0x0;
    }
  }
  fVar38 = *(float *)(param_3 + 0x10);
  fVar40 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar39 = (float)pppppppiVar32 * fVar38;
  *(int ********)(pbVar5 + 4) = pppppppiVar31;
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
    if (pppppppiVar32 == (int *******)0x0) {
      pppppppiVar15 = (int *******)0x1;
      goto LAB_0c906528;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    pppppppiVar15 = (int *******)((int)pppppppiVar32 * 2);
    if (pppppppiVar32 < (int *******)0x3) {
      pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
    }
    else if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) != 0) {
      pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
    }
LAB_0c906528:
    fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
    pppppppiVar25 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
    if (pppppppiVar25 < pppppppiVar15) {
      pppppppiVar25 = pppppppiVar15;
    }
    if (pppppppiVar25 == (int *******)0x1) {
      pppppppiVar32 = *(int ********)(param_3 + 4);
      if ((int *******)0x1 < pppppppiVar32) {
        pppppppiVar25 = (int *******)0x2;
        goto LAB_0c906658;
      }
      puVar17 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar17;
      if (iVar2 != 0) {
        pppppppiVar25 = (int *******)0x2;
LAB_0c906570:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar17 = *(undefined4 **)param_3;
        goto LAB_0c90657a;
      }
      pppppppiVar25 = (int *******)0x2;
      *puVar17 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c90658c:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar17 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pppppppiVar25 * 4 == iVar2) break;
        puVar17 = *(undefined4 **)param_3;
      }
      piVar16 = *(int **)(param_3 + 8);
      if (piVar16 != (int *)0x0) {
        uVar4 = (int)pppppppiVar25 - 1;
        pppppppiVar32 = (int *******)piVar16[1];
        if ((uVar4 & (uint)pppppppiVar25) == 0) {
LAB_0c90686c:
          *(byte **)(*(int *)param_3 + ((uint)pppppppiVar32 & uVar4) * 4) = param_3 + 8;
          uVar33 = (uint)pppppppiVar32 & uVar4;
          piVar9 = (int *)*piVar16;
          while (piVar27 = piVar9, piVar27 != (int *)0x0) {
            uVar8 = piVar27[1] & uVar4;
            if (uVar8 != uVar33) {
              if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar8 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar27;
                *piVar27 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar27;
                uVar8 = uVar33;
                piVar27 = piVar16;
              }
            }
            uVar33 = uVar8;
            piVar16 = piVar27;
            piVar9 = (int *)*piVar27;
          }
        }
        else {
          if (pppppppiVar25 <= pppppppiVar32) {
            pppppppiVar32 =
                 (int *******)
                 ((int)pppppppiVar32 -
                 (int)pppppppiVar25 * ((uint)pppppppiVar32 / (uint)pppppppiVar25));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppiVar32 * 4) = param_3 + 8;
          for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            pppppppiVar15 = (int *******)piVar9[1];
            if (pppppppiVar25 <= pppppppiVar15) {
              pppppppiVar15 =
                   (int *******)
                   ((int)pppppppiVar15 -
                   (int)pppppppiVar25 * ((uint)pppppppiVar15 / (uint)pppppppiVar25));
            }
            if (pppppppiVar15 != pppppppiVar32) {
              if (*(int *)(*(int *)param_3 + (int)pppppppiVar15 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppiVar15 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar9;
                *piVar9 = **(int **)(*(int *)param_3 + (int)pppppppiVar15 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppiVar15 * 4) = piVar9;
                pppppppiVar15 = pppppppiVar32;
                piVar9 = piVar16;
              }
            }
            piVar16 = piVar9;
            pppppppiVar32 = pppppppiVar15;
          }
        }
      }
LAB_0c90661e:
      pppppppiVar32 = *(int ********)(param_3 + 4);
LAB_0c906622:
      iVar2 = *(int *)param_3;
      if (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) == 0) {
        pppppppiVar31 = (int *******)((uint)pppppppiVar31 & (int)pppppppiVar32 - 1U);
      }
      else if (pppppppiVar32 <= pppppppiVar31) {
        uStack_60 = ((int)pppppppiVar31 -
                    (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32)) * 4;
        goto LAB_0c90602a;
      }
    }
    else {
      if (((int)pppppppiVar25 - 1U & (uint)pppppppiVar25) != 0) {
        pppppppiVar25 = (int *******)FUN_0c14b6ec(pppppppiVar25);
      }
      pppppppiVar32 = *(int ********)(param_3 + 4);
      if (pppppppiVar32 < pppppppiVar25) {
        if ((int *******)0x3fffffff < pppppppiVar25) goto LAB_0c9069a8;
        puVar17 = (undefined4 *)FUN_0c689664((int)pppppppiVar25 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar17;
        if (iVar2 != 0) goto LAB_0c906570;
LAB_0c90657a:
        uVar4 = 0;
        *(int ********)(param_3 + 4) = pppppppiVar25;
        *puVar17 = 0;
        if (pppppppiVar25 != (int *******)0x1) {
          puVar17 = *(undefined4 **)param_3;
          goto LAB_0c90658c;
        }
        piVar16 = *(int **)(param_3 + 8);
        if (piVar16 != (int *)0x0) {
          pppppppiVar32 = (int *******)piVar16[1];
          goto LAB_0c90686c;
        }
        goto LAB_0c90661e;
      }
LAB_0c906658:
      if (pppppppiVar32 <= pppppppiVar25) goto LAB_0c906622;
      fVar38 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppiVar15 = (int *******)((uint)(0.0 < fVar38) * (int)fVar38);
      unaff_r10 = pppppppiVar25;
      if (((int *******)0x2 < pppppppiVar32) &&
         (((int)pppppppiVar32 - 1U & (uint)pppppppiVar32) == 0)) {
        if ((int *******)0x1 < pppppppiVar15) {
          pppppppiVar15 = (int *******)(1 << (0x20U - LZCOUNT((int)pppppppiVar15 + -1) & 0xff));
          if (pppppppiVar25 < pppppppiVar15) goto LAB_0c90668c;
          goto LAB_0c906690;
        }
        if (pppppppiVar15 <= pppppppiVar25) goto LAB_0c9068ea;
        unaff_r10 = (int *******)0x1;
LAB_0c906698:
        puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar17;
        if (iVar2 == 0) {
          *(int ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar17 = *(undefined4 **)param_3;
          *(int ********)(param_3 + 4) = unaff_r10;
        }
        *puVar17 = 0;
        if (unaff_r10 == (int *******)0x1) {
          piVar16 = *(int **)(param_3 + 8);
          if (piVar16 != (int *)0x0) {
            uVar4 = 0;
            pppppppiVar25 = (int *******)piVar16[1];
LAB_0c906938:
            *(byte **)(*(int *)param_3 + ((uint)pppppppiVar25 & uVar4) * 4) = param_3 + 8;
            uVar33 = (uint)pppppppiVar25 & uVar4;
            piVar9 = (int *)*piVar16;
            while (piVar27 = piVar9, piVar27 != (int *)0x0) {
              uVar8 = piVar27[1] & uVar4;
              if (uVar8 != uVar33) {
                if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar8 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar27;
                  *piVar27 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                  **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar27;
                  uVar8 = uVar33;
                  piVar27 = piVar16;
                }
              }
              uVar33 = uVar8;
              piVar16 = piVar27;
              piVar9 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar16 = *(int **)(param_3 + 8);
          if (piVar16 != (int *)0x0) {
            uVar4 = (int)unaff_r10 - 1;
            pppppppiVar25 = (int *******)piVar16[1];
            if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c906938;
            if (unaff_r10 <= pppppppiVar25) {
              pppppppiVar25 =
                   (int *******)
                   ((int)pppppppiVar25 - (int)unaff_r10 * ((uint)pppppppiVar25 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppiVar25 * 4) = param_3 + 8;
            for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              pppppppiVar32 = (int *******)piVar9[1];
              if (unaff_r10 <= pppppppiVar32) {
                pppppppiVar32 =
                     (int *******)
                     ((int)pppppppiVar32 - (int)unaff_r10 * ((uint)pppppppiVar32 / (uint)unaff_r10))
                ;
              }
              if (pppppppiVar32 != pppppppiVar25) {
                if (*(int *)(*(int *)param_3 + (int)pppppppiVar32 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppiVar32 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(int **)(*(int *)param_3 + (int)pppppppiVar32 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppiVar32 * 4) = piVar9;
                  pppppppiVar32 = pppppppiVar25;
                  piVar9 = piVar16;
                }
              }
              piVar16 = piVar9;
              pppppppiVar25 = pppppppiVar32;
            }
          }
        }
        goto LAB_0c90661e;
      }
      pppppppiVar15 = (int *******)FUN_0c14b6ec();
      if (pppppppiVar25 < pppppppiVar15) {
LAB_0c90668c:
        unaff_r10 = pppppppiVar15;
        if (pppppppiVar32 <= pppppppiVar15) goto LAB_0c90661e;
LAB_0c906690:
        if ((int *******)0x3fffffff < unaff_r10) goto LAB_0c9069a8;
        goto LAB_0c906698;
      }
LAB_0c9068ea:
      if (pppppppiVar25 != (int *******)0x0) goto LAB_0c906690;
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
      pppppppiVar32 = (int *******)0x0;
    }
    uStack_60 = (int)pppppppiVar31 << 2;
  }
LAB_0c90602a:
  puVar17 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar17 == (undefined4 *)0x0) {
    uVar12 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar5;
    *(undefined4 *)pbVar5 = uVar12;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar5 != 0) {
      pppppppiVar31 = *(int ********)(*(int *)pbVar5 + 4);
      if (((uint)pppppppiVar32 & (int)pppppppiVar32 - 1U) == 0) {
        pppppppiVar31 = (int *******)((uint)pppppppiVar31 & (int)pppppppiVar32 - 1U);
      }
      else if (pppppppiVar32 <= pppppppiVar31) {
        pppppppiVar31 =
             (int *******)
             ((int)pppppppiVar31 - (int)pppppppiVar32 * ((uint)pppppppiVar31 / (uint)pppppppiVar32))
        ;
      }
      *(byte **)(*(int *)param_3 + (int)pppppppiVar31 * 4) = pbVar5;
    }
  }
  else {
    *(undefined4 *)pbVar5 = *puVar17;
    *puVar17 = pbVar5;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c90603e:
  if (pppppppiStack_30 != (int *******)0x0) {
    FUN_0c905074();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pppppppiStack_48 != (int *******)0x0) {
    FUN_0c905074();
  }
  pppppppiVar31 = *(int ********)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c906260:
    pbVar5 = (byte *)((int)puStack_54 + 1);
    uVar4 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar33 = uVar4;
    pbVar34 = pbVar5;
    if (3 < uVar4) goto LAB_0c906078;
LAB_0c906274:
    uVar8 = uVar4;
    uVar33 = uVar4;
    pbVar34 = pbVar5;
    if (uVar4 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar4 = uVar4 ^ (uint)pbVar5[1] << 8;
  }
  else {
LAB_0c90606a:
    uVar4 = puStack_54[1];
    pbVar5 = (byte *)puStack_54[2];
    uVar33 = uVar4;
    pbVar34 = pbVar5;
    if (uVar4 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar5 = pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4;
    pbVar24 = pbVar34;
    uVar4 = uVar33;
    do {
      pbVar3 = pbVar24 + 4;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar24 = pbVar3;
    } while (pbVar3 != pbVar5);
    uVar8 = uVar33 & 3;
    if ((uVar33 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar8 == 3) {
      uVar4 = uVar4 ^ (uint)pbVar5[2] << 0x10 ^ (uint)pbVar5[1] << 8;
    }
    else if (uVar8 != 1) goto LAB_0c9060c4;
  }
  uVar4 = (*pbVar5 ^ uVar4) * 0x5bd1e995;
LAB_0c9060c4:
  if (pppppppiVar31 != (int *******)0x0) {
    uVar8 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = (int)pppppppiVar31 - 1;
    puStack_54 = (uint *)(uVar4 & (uint)pppppppiVar31);
    pppppppiVar25 = (int *******)(uVar8 ^ uVar8 >> 0xf);
    if (puStack_54 == (uint *)0x0) {
      pppppppiVar32 = (int *******)((uint)pppppppiVar25 & uVar4);
    }
    else {
      pppppppiVar32 = pppppppiVar25;
      if (pppppppiVar31 <= pppppppiVar25) {
        pppppppiVar32 =
             (int *******)
             ((int)pppppppiVar25 - (int)pppppppiVar31 * ((uint)pppppppiVar25 / (uint)pppppppiVar31))
        ;
      }
    }
    piVar16 = *(int **)(*(int *)param_3 + (int)pppppppiVar32 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        pppppppiVar15 = (int *******)piVar16[1];
        if (pppppppiVar25 == pppppppiVar15) {
LAB_0c906126:
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          pbVar5 = (byte *)(piVar16 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar33 == uVar8 >> 1) {
            if (uVar33 == 0) goto LAB_0c9062de;
            pbVar3 = pbVar34 + -1;
            pbVar24 = pbVar5;
            while( true ) {
              pbVar24 = pbVar24 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar24 != *pbVar3) break;
              if (pbVar5 + ((uVar8 >> 1) - (int)pbVar24) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppiVar31 <= pppppppiVar15) {
                pppppppiVar15 =
                     (int *******)
                     ((int)pppppppiVar15 -
                     (int)pppppppiVar31 * ((uint)pppppppiVar15 / (uint)pppppppiVar31));
              }
              if (pppppppiVar32 != pppppppiVar15) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              pppppppiVar15 = (int *******)piVar16[1];
            } while (pppppppiVar25 != pppppppiVar15);
            goto LAB_0c906126;
          }
          do {
            if (pppppppiVar32 != (int *******)((uint)pppppppiVar15 & uVar4)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            pppppppiVar15 = (int *******)piVar16[1];
          } while (pppppppiVar15 != pppppppiVar25);
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          pbVar5 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if ((*(uint *)(pbVar5 + 4) == uVar33) &&
             (pbStack_58 = pbVar34, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar34,uVar33)
             , pbVar34 = pbStack_58, iVar2 == 0)) {
LAB_0c9062de:
            piVar9 = *(int **)(iStack_5c + 8);
            if (piVar9 == (int *)0x0) {
              return;
            }
            piVar16 = piVar16 + 6;
            do {
              piVar26 = *(int **)(pbVar5 + 0x10);
              piVar10 = piVar16;
              piVar27 = piVar16;
              if (piVar26 != (int *)0x0) {
                iVar2 = piVar26[4];
                do {
                  piVar10 = piVar26;
                  if (piVar9[2] < iVar2) {
                    piVar19 = (int *)*piVar26;
                    piVar27 = piVar26;
                  }
                  else {
                    if (piVar9[2] <= iVar2) {
                      if (*piVar27 != 0) goto LAB_0c9063fc;
                      break;
                    }
                    piVar19 = (int *)piVar26[1];
                    piVar27 = piVar26 + 1;
                  }
                  if (piVar19 == (int *)0x0) break;
                  iVar2 = piVar19[4];
                  piVar26 = piVar19;
                } while( true );
              }
              piVar26 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar9[2];
              *piVar26 = 0;
              piVar26[1] = 0;
              piVar26[4] = iVar2;
              piVar26[2] = (int)piVar10;
              *piVar27 = (int)piVar26;
              iVar2 = **(int **)(pbVar5 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar5 + 0xc) = iVar2;
                piVar26 = (int *)*piVar27;
              }
              piVar27 = *(int **)(pbVar5 + 0x10);
              bVar36 = piVar27 == piVar26;
              if (bVar36) {
                iVar2 = 1;
              }
              uVar13 = (undefined1)iVar2;
              if (!bVar36) {
                uVar13 = 0;
              }
              *(undefined1 *)(piVar26 + 3) = uVar13;
              if (!bVar36) {
                do {
                  piVar10 = (int *)piVar26[2];
                  if ((char)piVar10[3] != '\0') break;
                  piVar20 = (int *)piVar10[2];
                  piVar19 = (int *)*piVar20;
                  if (piVar10 == piVar19) {
                    piVar19 = (int *)piVar20[1];
                    if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar10 != piVar26) {
                        piVar27 = (int *)piVar10[1];
                        iVar2 = *piVar27;
                        piVar10[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar10;
                          piVar20 = (int *)piVar10[2];
                        }
                        piVar27[2] = (int)piVar20;
                        piVar26 = (int *)*piVar20;
                        if (piVar10 == piVar26) {
                          *piVar20 = (int)piVar27;
                        }
                        if (piVar10 != piVar26) {
                          piVar20[1] = (int)piVar27;
                        }
                        *piVar27 = (int)piVar10;
                        piVar10[2] = (int)piVar27;
                        piVar20 = (int *)piVar27[2];
                        piVar10 = piVar27;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      iVar11 = *piVar20;
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar2 = *(int *)(iVar11 + 4);
                      *piVar20 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar20;
                      }
                      piVar26 = (int *)piVar20[2];
                      *(int **)(iVar11 + 8) = piVar26;
                      piVar27 = (int *)*piVar26;
                      if (piVar27 == piVar20) {
                        *piVar26 = iVar11;
                      }
                      if (piVar27 != piVar20) {
                        piVar26[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar20;
                      piVar20[2] = iVar11;
                      break;
                    }
                  }
                  else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                    if ((int *)*piVar10 == piVar26) {
                      iVar2 = piVar26[1];
                      *piVar10 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar10;
                        piVar20 = (int *)piVar10[2];
                      }
                      piVar26[2] = (int)piVar20;
                      piVar27 = (int *)*piVar20;
                      if (piVar10 == piVar27) {
                        *piVar20 = (int)piVar26;
                      }
                      if (piVar10 != piVar27) {
                        piVar20[1] = (int)piVar26;
                      }
                      piVar26[1] = (int)piVar10;
                      piVar10[2] = (int)piVar26;
                      piVar20 = (int *)piVar26[2];
                      piVar10 = piVar26;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    piVar27 = (int *)piVar20[1];
                    *(undefined1 *)(piVar20 + 3) = 0;
                    iVar2 = *piVar27;
                    piVar20[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar20;
                    }
                    puVar17 = (undefined4 *)piVar20[2];
                    piVar27[2] = (int)puVar17;
                    piVar26 = (int *)*puVar17;
                    if (piVar26 == piVar20) {
                      *puVar17 = piVar27;
                    }
                    if (piVar26 != piVar20) {
                      puVar17[1] = piVar27;
                    }
                    *piVar27 = (int)piVar20;
                    piVar20[2] = (int)piVar27;
                    *(int *)(pbVar5 + 0x14) = *(int *)(pbVar5 + 0x14) + 1;
                    goto LAB_0c9063fc;
                  }
                  *(undefined1 *)(piVar10 + 3) = 1;
                  *(bool *)(piVar20 + 3) = piVar27 == piVar20;
                  *(undefined1 *)(piVar19 + 3) = 1;
                  piVar26 = piVar20;
                } while (piVar27 != piVar20);
              }
              *(int *)(pbVar5 + 0x14) = *(int *)(pbVar5 + 0x14) + 1;
LAB_0c9063fc:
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
code_r0x0c90729e:
  *pppppppiVar28 = *pppppppiVar31;
  *pppppppiVar31 = (int ******)*pppppppiRam2013d5d4[(int)pppppppiVar23];
  *pppppppiRam2013d5d4[(int)pppppppiVar23] = (int *****)pppppppiVar31;
  pppppppiVar7 = (int *******)*pppppppiVar28;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *pppppppiVar7 = *pppppppiVar31;
  *pppppppiVar31 = (int ******)*pppppppiRam2013d5d4[(int)pppppppiVar23];
  *pppppppiRam2013d5d4[(int)pppppppiVar23] = (int *****)pppppppiVar31;
  pppppppiVar28 = (int *******)*pppppppiVar7;
  pppppppiVar31 = pppppppiVar7;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  pppppppiVar15 = pppppppiVar25 + 7;
  pppppppiVar31 = &ppppppiStack_90;
  if (pppppppiVar25 == pppppppiVar31) goto LAB_0c906bde;
LAB_0c906e0e:
  pppppppiVar25 = pppppppiVar25 + 7;
  pppppppiVar31 = &ppppppiStack_90;
  pppppppiVar30 = (int *******)pppppppiVar25[-7];
  pppppppiVar32 = pppppppiRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *pppppppiVar31 = *pppppppiVar7;
  *pppppppiVar7 = (int ******)*pppppppiRam2013d5c0[(int)pppppppiVar23];
  *pppppppiRam2013d5c0[(int)pppppppiVar23] = (int *****)pppppppiVar7;
  pppppppiVar15 = (int *******)*pppppppiVar31;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *pppppppiVar32 = *pppppppiVar15;
  *pppppppiVar15 = (int ******)*pppppppiRam2013d5c0[(int)pppppppiVar7];
  *pppppppiRam2013d5c0[(int)pppppppiVar7] = (int *****)pppppppiVar15;
  pppppppiVar15 = (int *******)*pppppppiVar32;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *pppppppiVar31 = *pppppppiVar28;
  *pppppppiVar28 = (int ******)*pppppppiRam2013d5c0[(int)pppppppiVar7];
  *pppppppiRam2013d5c0[(int)pppppppiVar7] = (int *****)pppppppiVar28;
  pppppppiVar15 = (int *******)*pppppppiVar31;
  goto joined_r0x0c9074c8;
}


