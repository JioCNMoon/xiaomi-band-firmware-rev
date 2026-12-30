// FUN_0c9064c4 @ 0xc9064c4  (thumb)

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

void FUN_0c9064c4(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *unaff_r5;
  int *unaff_r7;
  int *piVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int *unaff_r10;
  byte *pbVar27;
  byte *pbVar28;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined1 *puStack_64;
  uint auStack_54 [2];
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  *unaff_r7 = (int)(unaff_r7 + 0xe);
  unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar29 = (bVar1 & 1) == 0;
  if (bVar29) {
    bVar1 = bVar1 >> 1;
  }
  uVar24 = (uint)bVar1;
  if (bVar29) {
    pbVar27 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    uVar24 = unaff_r7[0xb];
    pbVar27 = (byte *)unaff_r7[0xc];
  }
  uVar19 = uVar24;
  uVar13 = uVar24;
  pbVar28 = pbVar27;
  if (3 < uVar24) {
    do {
      pbVar6 = pbVar28 + 4;
      uVar13 = (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar13 * 0x5bd1e995;
      pbVar28 = pbVar6;
    } while (pbVar6 != pbVar27 + (uVar24 - 4 & 0xfffffffc) + 4);
    uVar19 = uVar24 & 3;
    pbVar28 = pbVar27 + (uVar24 - 4 & 0xfffffffc) + 4;
  }
  if (uVar19 == 2) {
LAB_0c906510:
    uVar13 = uVar13 ^ (uint)pbVar28[1] << 8;
LAB_0c905f04:
    uVar13 = (*pbVar28 ^ uVar13) * 0x5bd1e995;
  }
  else {
    if (uVar19 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar28[2] << 0x10;
      goto LAB_0c906510;
    }
    if (uVar19 == 1) goto LAB_0c905f04;
  }
  piVar23 = (int *)unaff_r5[1];
  uVar19 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
  piVar20 = (int *)(uVar19 ^ uVar19 >> 0xf);
  if (piVar23 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar19 = (int)piVar23 - 1;
    unaff_r7[1] = (uint)piVar23 & uVar19;
    if (((uint)piVar23 & uVar19) == 0) {
      unaff_r10 = (int *)((uint)piVar20 & uVar19);
    }
    else {
      unaff_r10 = piVar20;
      if (piVar23 <= piVar20) {
        unaff_r10 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
      }
    }
    piVar14 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      unaff_r7[4] = (int)unaff_r5;
      do {
        piVar15 = (int *)piVar14[1];
        if (piVar20 == piVar15) {
LAB_0c905f7a:
          uVar13 = (uint)*(byte *)(piVar14 + 2);
          pbVar28 = (byte *)(piVar14 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c905f86;
LAB_0c906490:
          if (uVar24 == uVar13 >> 1) {
            if (uVar24 != 0) {
              pbVar3 = pbVar27 + -1;
              pbVar6 = pbVar28;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar6 != *pbVar3) break;
                if (pbVar28 + ((uVar13 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c9064c0;
              }
              goto LAB_0c905fa0;
            }
            goto LAB_0c9064c0;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (piVar23 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
              }
              if ((unaff_r10 != piVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c905fa6;
              piVar15 = (int *)piVar14[1];
            } while (piVar20 != piVar15);
            goto LAB_0c905f7a;
          }
          do {
            if ((unaff_r10 != (int *)((uint)piVar15 & uVar19)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c905fa6;
            piVar15 = (int *)piVar14[1];
          } while (piVar20 != piVar15);
          uVar13 = (uint)*(byte *)(piVar14 + 2);
          pbVar28 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c906490;
LAB_0c905f86:
          if ((*(uint *)(pbVar28 + 4) == uVar24) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbVar27,uVar24), iVar2 == 0)) {
LAB_0c9064c0:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c90603e;
          }
        }
LAB_0c905fa0:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
LAB_0c905fa6:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar14 = (int *)FUN_0c689664(0x20);
  if (piVar14 + 2 != (int *)0x0) {
    unaff_r10 = (int *)unaff_r7[0xe];
    iVar25 = unaff_r7[0xf];
    piVar14[5] = unaff_r7[0xd];
    piVar14[6] = (int)unaff_r10;
    iVar2 = unaff_r7[10];
    iVar7 = unaff_r7[0xb];
    iVar10 = unaff_r7[0xc];
    piVar14[7] = iVar25;
    unaff_r7[10] = 0;
    piVar14[2] = iVar2;
    piVar14[3] = iVar7;
    piVar14[4] = iVar10;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar25 == 0) {
      piVar14[5] = (int)(piVar14 + 6);
    }
    else {
      unaff_r10[2] = (int)(piVar14 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar31 = (float)unaff_r5[4];
  fVar33 = (float)(unaff_r5[3] + 1);
  fVar32 = (float)piVar23 * fVar31;
  piVar14[1] = (int)piVar20;
  *piVar14 = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (piVar23 == (int *)0x0) {
      piVar15 = (int *)0x1;
      goto LAB_0c906528;
    }
    iVar2 = *unaff_r5;
    iVar7 = unaff_r7[2];
  }
  else {
    piVar15 = (int *)((int)piVar23 * 2);
    if (piVar23 < (int *)0x3) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
    else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
LAB_0c906528:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (piVar11 < piVar15) {
      piVar11 = piVar15;
    }
    if (piVar11 == (int *)0x1) {
      piVar23 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar23) {
        piVar11 = (int *)0x2;
        goto LAB_0c906658;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar8;
      if (iVar2 != 0) {
        piVar11 = (int *)0x2;
LAB_0c906570:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar8 = (undefined4 *)*unaff_r5;
        goto LAB_0c90657a;
      }
      piVar11 = (int *)0x2;
      *puVar8 = 0;
      unaff_r5[1] = 2;
LAB_0c90658c:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar8 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar11 * 4 == iVar2) break;
        puVar8 = (undefined4 *)*unaff_r5;
      }
      piVar23 = (int *)unaff_r5[2];
      if (piVar23 != (int *)0x0) {
        uVar24 = (int)piVar11 - 1;
        piVar15 = (int *)piVar23[1];
        if ((uVar24 & (uint)piVar11) == 0) {
LAB_0c90686c:
          *(int **)(*unaff_r5 + ((uint)piVar15 & uVar24) * 4) = unaff_r5 + 2;
          uVar19 = (uint)piVar15 & uVar24;
          piVar15 = (int *)*piVar23;
          while (piVar11 = piVar15, piVar11 != (int *)0x0) {
            uVar13 = piVar11[1] & uVar24;
            if (uVar13 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar13 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar11;
                *piVar11 = **(int **)(*unaff_r5 + uVar13 * 4);
                **(undefined4 **)(*unaff_r5 + uVar13 * 4) = piVar11;
                uVar13 = uVar19;
                piVar11 = piVar23;
              }
            }
            uVar19 = uVar13;
            piVar23 = piVar11;
            piVar15 = (int *)*piVar11;
          }
        }
        else {
          if (piVar11 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar11 * ((uint)piVar15 / (uint)piVar11));
          }
          *(int **)(*unaff_r5 + (int)piVar15 * 4) = unaff_r5 + 2;
          for (piVar17 = (int *)*piVar23; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            piVar18 = (int *)piVar17[1];
            if (piVar11 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
            }
            if (piVar18 != piVar15) {
              if (*(int *)(*unaff_r5 + (int)piVar18 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar18 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar17;
                *piVar17 = **(undefined4 **)(*unaff_r5 + (int)piVar18 * 4);
                **(int **)(*unaff_r5 + (int)piVar18 * 4) = (int)piVar17;
                piVar18 = piVar15;
                piVar17 = piVar23;
              }
            }
            piVar23 = piVar17;
            piVar15 = piVar18;
          }
        }
      }
      goto LAB_0c90661e;
    }
    if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
      piVar11 = (int *)FUN_0c14b6ec(piVar11);
    }
    piVar23 = (int *)unaff_r5[1];
    if (piVar23 < piVar11) {
      if (piVar11 < (int *)0x40000000) {
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar2 != 0) goto LAB_0c906570;
LAB_0c90657a:
        uVar24 = 0;
        unaff_r5[1] = (int)piVar11;
        *puVar8 = 0;
        if (piVar11 != (int *)0x1) {
          puVar8 = (undefined4 *)*unaff_r5;
          goto LAB_0c90658c;
        }
        piVar23 = (int *)unaff_r5[2];
        if (piVar23 != (int *)0x0) {
          piVar15 = (int *)piVar23[1];
          goto LAB_0c90686c;
        }
        goto LAB_0c90661e;
      }
LAB_0c9069a8:
      heapcheck();
      piVar15 = piRam2013d5d8;
      piStack_1c = piVar14;
      piStack_20 = unaff_r5;
      piStack_24 = piVar20;
      piVar14 = (int *)0x0;
      piVar23 = (int *)0x2;
      piVar20 = (int *)0x2013d5d4;
      auStack_54[0] = 0;
      uStack_48 = 2;
      if (piRam2013d5d8 == (int *)0x0) {
LAB_0c906c4a:
        piVar14 = (int *)0x29;
        unaff_r10 = (int *)auStack_44;
        piVar11 = piRam2013d5d8;
        do {
          piVar15 = piVar11;
          piRam2013d5d8 = piVar11;
          if (piVar11 != (int *)0x0) {
            uVar24 = (int)piVar11 - 1;
            piVar23 = (int *)((uint)piVar11 & uVar24);
            if (piVar23 == (int *)0x0) {
              piVar17 = (int *)((uint)piVar14 & uVar24);
            }
            else {
              piVar17 = piVar14;
              if (piVar11 <= piVar14) {
                piVar17 = (int *)((int)piVar14 - (int)piVar11 * ((uint)piVar14 / (uint)piVar11));
              }
            }
            piVar15 = (int *)((int)piVar17 << 2);
            if (((int *)piRam2013d5d4[(int)piVar17] != (int *)0x0) &&
               (piVar18 = *(int **)piRam2013d5d4[(int)piVar17], piVar18 != (int *)0x0)) {
              if (piVar23 == (int *)0x0) {
                do {
                  if (piVar14 == (int *)piVar18[1]) {
                    piVar23 = (int *)piVar18[2];
                    if (piVar14 == piVar23) goto joined_r0x0c906da0;
                  }
                  else {
                    piVar23 = (int *)((uint)piVar18[1] & uVar24);
                    if (piVar17 != piVar23) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
              else {
                do {
                  piVar23 = (int *)piVar18[1];
                  if (piVar14 == piVar23) {
                    piVar23 = (int *)piVar18[2];
                    if (piVar14 == piVar23) goto joined_r0x0c906da0;
                  }
                  else {
                    if (piVar11 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar11 * ((uint)piVar23 / (uint)piVar11));
                    }
                    if (piVar17 != piVar23) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
          }
          piVar17 = (int *)FUN_0c689664(0x24);
          if (piVar17 != (int *)0xfffffff8) {
            iVar2 = unaff_r10[-6];
            piVar17[2] = unaff_r10[-7];
            iVar7 = unaff_r10[-5];
            piVar17[3] = iVar2;
            piVar17[4] = iVar7;
            if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
              piVar23 = (int *)unaff_r10[-3];
              iVar2 = unaff_r10[-2];
              if (piVar23 < (int *)0xb) {
                *(char *)(piVar17 + 5) = (char)((int)piVar23 << 1);
                iVar7 = (int)piVar17 + 0x15;
              }
              else {
                cVar30 = (int)piVar23 + 0x11 < 0;
                if ((int *)0xffffffef < piVar23) goto LAB_0c9082d2;
                iVar7 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
                piVar17[6] = (int)piVar23;
                piVar17[7] = iVar7;
                piVar17[5] = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
              }
              func_0x0ca00680(iVar7,iVar2,(int)piVar23 + 1);
            }
            else {
              iVar2 = unaff_r10[-3];
              iVar7 = unaff_r10[-2];
              piVar17[5] = unaff_r10[-4];
              piVar17[6] = iVar2;
              piVar17[7] = iVar7;
            }
            piVar23 = (int *)(uint)*(byte *)(unaff_r10 + -1);
            *(byte *)(piVar17 + 8) = *(byte *)(unaff_r10 + -1);
          }
          fVar31 = fRam2013d5e4;
          fVar33 = (float)(uRam2013d5e0 + 1);
          fVar32 = (float)piVar11 * fRam2013d5e4;
          piVar17[1] = (int)piVar14;
          *piVar17 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            piVar18 = piRam2013d5d4;
            if (piVar11 == (int *)0x0) {
              piVar15 = (int *)0x1;
              goto LAB_0c907046;
            }
LAB_0c906d5a:
            puVar8 = *(undefined4 **)((int)piVar18 + (int)piVar15);
            if (puVar8 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
            piVar23 = (int *)*puVar8;
            *piVar17 = (int)piVar23;
            *puVar8 = piVar17;
          }
          else {
            piVar15 = (int *)((int)piVar11 * 2);
            if (piVar11 < (int *)0x3) {
              piVar15 = (int *)((int)piVar15 + 1);
            }
            else if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
              piVar15 = (int *)((int)piVar15 + 1);
            }
LAB_0c907046:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (piVar9 < piVar15) {
              piVar9 = piVar15;
            }
            if (piVar9 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5d8) {
                piVar9 = (int *)0x2;
                goto LAB_0c9071b2;
              }
              piVar23 = (int *)FUN_0c689664(8);
              if (piRam2013d5d4 != (int *)0x0) {
                piVar9 = (int *)0x2;
                piVar15 = piRam2013d5d4;
                piRam2013d5d4 = piVar23;
                goto LAB_0c907094;
              }
              piRam2013d5d4 = piVar23;
              *piVar23 = 0;
              piVar9 = (int *)0x2;
              piRam2013d5d8 = (int *)0x2;
LAB_0c9070b2:
              iVar2 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5d4 + iVar2) = 0;
                piVar23 = piRam2013d5dc;
                iVar2 = iVar2 + 4;
              } while ((int)piVar9 * 4 != iVar2);
              if (piRam2013d5dc != (int *)0x0) {
                uVar24 = (int)piVar9 - 1;
                piVar15 = (int *)piRam2013d5dc[1];
                if ((uVar24 & (uint)piVar9) != 0) {
                  if (piVar9 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
                  }
                  piRam2013d5d4[(int)piVar15] = 0x2013d5dc;
                  piVar11 = (int *)*piVar23;
joined_r0x0c9070f0:
                  piVar18 = piVar23;
                  if (piVar11 != (int *)0x0) {
                    do {
                      piVar23 = piVar11;
                      piVar5 = (int *)piVar23[1];
                      if (piVar9 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar9 * ((uint)piVar5 / (uint)piVar9));
                      }
                      if (piVar5 != piVar15) {
                        if (piRam2013d5d4[(int)piVar5] != 0) goto code_r0x0c907102;
                        piRam2013d5d4[(int)piVar5] = (int)piVar18;
                      }
                      piVar11 = (int *)*piVar23;
                      piVar18 = piVar23;
                      piVar15 = piVar5;
                      if ((int *)*piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c907142;
                }
LAB_0c907748:
                piVar23 = piRam2013d5dc;
                piRam2013d5d4[(uint)piVar15 & uVar24] = 0x2013d5dc;
                uVar19 = (uint)piVar15 & uVar24;
                piVar15 = (int *)*piVar23;
                while (piVar11 = piVar15, piVar11 != (int *)0x0) {
                  uVar13 = piVar11[1] & uVar24;
                  if (uVar19 != uVar13) {
                    if (piRam2013d5d4[uVar13] == 0) {
                      piRam2013d5d4[uVar13] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar11;
                      *piVar11 = *(int *)piRam2013d5d4[uVar13];
                      *(int **)piRam2013d5d4[uVar13] = piVar11;
                      piVar11 = piVar23;
                      uVar13 = uVar19;
                    }
                  }
                  uVar19 = uVar13;
                  piVar23 = piVar11;
                  piVar15 = (int *)*piVar11;
                }
              }
            }
            else {
              if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
                piVar9 = (int *)FUN_0c14b6ec(piVar9);
              }
              if (piRam2013d5d8 < piVar9) {
                cVar30 = (int)(piVar9 + -0x10000000) < 0;
                piVar11 = piRam2013d5d8;
                if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                piVar23 = (int *)FUN_0c689664((int)piVar9 << 2);
                bVar29 = piRam2013d5d4 != (int *)0x0;
                piVar15 = piRam2013d5d4;
                piRam2013d5d4 = piVar23;
                if (bVar29) {
LAB_0c907094:
                  FUN_0c688864(piVar15,(int)piRam2013d5d8 << 2);
                }
                piRam2013d5d8 = piVar9;
                *piRam2013d5d4 = 0;
                if (piVar9 != (int *)0x1) goto LAB_0c9070b2;
                piVar23 = piRam2013d5dc;
                if (piRam2013d5dc != (int *)0x0) {
                  uVar24 = 0;
                  piVar15 = (int *)piRam2013d5dc[1];
                  goto LAB_0c907748;
                }
              }
              else {
LAB_0c9071b2:
                piVar11 = piRam2013d5d8;
                if (piVar9 < piRam2013d5d8) {
                  fVar31 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
                  piVar15 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                  if ((piRam2013d5d8 < (int *)0x3) ||
                     (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
                    piVar15 = (int *)FUN_0c14b6ec();
                    if (piVar9 < piVar15) {
LAB_0c9072ea:
                      piVar9 = piVar15;
                      if (piVar11 <= piVar15) goto LAB_0c907142;
                    }
                    else {
LAB_0c907926:
                      piVar15 = piRam2013d5d4;
                      if (piVar9 == (int *)0x0) {
                        if (piRam2013d5d4 == (int *)0x0) {
                          piVar18 = (int *)0x0;
                          piRam2013d5d4 = piVar9;
                        }
                        else {
                          piRam2013d5d4 = piVar9;
                          FUN_0c688864(piVar15,(int)piRam2013d5d8 << 2);
                          piVar18 = piRam2013d5d4;
                        }
                        piVar11 = (int *)0x0;
                        piVar15 = (int *)((int)piVar14 << 2);
                        piRam2013d5d8 = piVar9;
                        goto LAB_0c906d5a;
                      }
                    }
LAB_0c9071f8:
                    cVar30 = (int)(piVar9 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar15) {
                      piVar23 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
                      piVar15 = (int *)(1 << ((uint)piVar23 & 0xff));
                      if (piVar9 < piVar15) goto LAB_0c9072ea;
                      goto LAB_0c9071f8;
                    }
                    if (piVar15 <= piVar9) goto LAB_0c907926;
                    piVar9 = (int *)0x1;
                  }
                  piVar15 = (int *)FUN_0c689664((int)piVar9 * 4);
                  piVar23 = piRam2013d5d4;
                  bVar29 = piRam2013d5d4 != (int *)0x0;
                  piRam2013d5d4 = piVar15;
                  if (bVar29) {
                    FUN_0c688864(piVar23,(int)piRam2013d5d8 << 2);
                  }
                  uVar24 = 0;
                  piRam2013d5d8 = piVar9;
                  *piRam2013d5d4 = 0;
                  if (piVar9 == (int *)0x1) {
                    piVar23 = piRam2013d5dc;
                    if (piRam2013d5dc != (int *)0x0) {
                      piVar15 = (int *)piRam2013d5dc[1];
                      goto LAB_0c90813a;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5d4 + iVar2) = 0;
                      piVar11 = piRam2013d5dc;
                      iVar2 = iVar2 + 4;
                    } while ((int)piVar9 * 4 - iVar2 != 0);
                    piVar23 = piRam2013d5dc;
                    if (piRam2013d5dc != (int *)0x0) {
                      uVar24 = (int)piVar9 - 1;
                      piVar15 = (int *)piRam2013d5dc[1];
                      if ((uVar24 & (uint)piVar9) != 0) {
                        if (piVar9 <= piVar15) {
                          piVar15 = (int *)((int)piVar15 -
                                           (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
                        }
                        piRam2013d5d4[(int)piVar15] = 0x2013d5dc;
                        piVar18 = (int *)*piVar11;
joined_r0x0c90727c:
                        piVar23 = piVar11;
                        if (piVar18 != (int *)0x0) {
                          do {
                            piVar23 = piVar18;
                            piVar5 = (int *)piVar23[1];
                            if (piVar9 <= piVar5) {
                              piVar5 = (int *)((int)piVar5 -
                                              (int)piVar9 * ((uint)piVar5 / (uint)piVar9));
                            }
                            if (piVar5 != piVar15) {
                              if (piRam2013d5d4[(int)piVar5] != 0) goto code_r0x0c90729e;
                              piRam2013d5d4[(int)piVar5] = (int)piVar11;
                            }
                            piVar18 = (int *)*piVar23;
                            piVar11 = piVar23;
                            piVar15 = piVar5;
                            if ((int *)*piVar23 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c907142;
                      }
LAB_0c90813a:
                      piVar23 = piRam2013d5dc;
                      piRam2013d5d4[(uint)piVar15 & uVar24] = 0x2013d5dc;
                      uVar19 = (uint)piVar15 & uVar24;
                      piVar15 = (int *)*piVar23;
                      while (piVar11 = piVar15, piVar11 != (int *)0x0) {
                        uVar13 = piVar11[1] & uVar24;
                        if (uVar13 != uVar19) {
                          if (piRam2013d5d4[uVar13] == 0) {
                            piRam2013d5d4[uVar13] = (int)piVar23;
                          }
                          else {
                            *piVar23 = *piVar11;
                            *piVar11 = *(int *)piRam2013d5d4[uVar13];
                            *(int **)piRam2013d5d4[uVar13] = piVar11;
                            piVar11 = piVar23;
                            uVar13 = uVar19;
                          }
                        }
                        uVar19 = uVar13;
                        piVar23 = piVar11;
                        piVar15 = (int *)*piVar11;
                      }
                    }
                  }
                }
              }
            }
LAB_0c907142:
            piVar11 = piRam2013d5d8;
            piVar18 = piRam2013d5d4;
            if (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) == 0) {
              piVar14 = (int *)((uint)piVar14 & (int)piRam2013d5d8 - 1U);
LAB_0c90719e:
              piVar15 = (int *)((int)piVar14 << 2);
              goto LAB_0c906d5a;
            }
            if (piVar14 < piRam2013d5d8) goto LAB_0c90719e;
            iVar2 = (int)piVar14 - (int)piRam2013d5d8 * ((uint)piVar14 / (uint)piRam2013d5d8);
            piVar15 = (int *)(iVar2 * 4);
            puVar8 = (undefined4 *)piRam2013d5d4[iVar2];
            if (puVar8 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
            piVar14 = piVar17;
            *piVar17 = (int)piRam2013d5dc;
            piRam2013d5dc = piVar14;
            *(undefined4 *)((int)piVar18 + (int)piVar15) = 0x2013d5dc;
            piVar14 = piRam2013d5d4;
            if (*piVar17 != 0) {
              piVar23 = *(int **)(*piVar17 + 4);
              if (((uint)piVar11 & (int)piVar11 - 1U) == 0) {
                piVar23 = (int *)((uint)piVar23 & (int)piVar11 - 1U);
              }
              else if (piVar11 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar11 * ((uint)piVar23 / (uint)piVar11));
              }
              piRam2013d5d4[(int)piVar23] = (int)piVar17;
              piVar23 = piVar14;
            }
          }
          uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
          if (unaff_r10 == (int *)auStack_44) goto LAB_0c906ac4;
          unaff_r10 = unaff_r10 + 7;
          piVar14 = (int *)unaff_r10[-7];
          piVar11 = piRam2013d5d8;
        } while( true );
      }
      do {
        piVar23 = piRam2013d5d4;
        piRam2013d5d4[(int)piVar14] = 0;
        piVar11 = piRam2013d5dc;
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar15 != piVar14);
      piRam2013d5dc = (int *)0x0;
      uRam2013d5e0 = 0;
      if (piVar11 == (int *)0x0) goto LAB_0c906c4a;
      piVar11[2] = 0x29;
      piVar11[3] = (int)&UNK_0c9c4efd;
      piVar11[4] = (int)&UNK_0c9c4ff1;
      FUN_0c15daf8(piVar11 + 5,auStack_54);
      *(undefined1 *)(piVar11 + 8) = uStack_48;
      piVar23 = (int *)piVar11[2];
      piVar17 = (int *)*piVar11;
      piVar11[1] = (int)piVar23;
      if (piRam2013d5d8 == (int *)0x0) {
        fVar31 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (piVar14 < (int *)0x2) {
          piVar23 = (int *)FUN_0c689664(8);
          if (piRam2013d5d4 != (int *)0x0) {
            piVar14 = (int *)0x2;
            piVar15 = piRam2013d5d4;
            piRam2013d5d4 = piVar23;
            goto LAB_0c907b34;
          }
          piVar14 = (int *)0x2;
          piRam2013d5d4 = piVar23;
          *piVar23 = 0;
          piRam2013d5d8 = (int *)0x2;
        }
        else {
          if (piVar14 == (int *)0x0) {
            piVar14 = (int *)0x1;
          }
          if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
          cVar30 = (int)(piVar14 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar14) goto LAB_0c9082d2;
          piVar23 = (int *)FUN_0c689664((int)piVar14 << 2);
          bVar29 = piRam2013d5d4 != (int *)0x0;
          piVar15 = piRam2013d5d4;
          piRam2013d5d4 = piVar23;
          if (bVar29) {
LAB_0c907b34:
            FUN_0c688864(piVar15,(int)piRam2013d5d8 << 2);
          }
          uVar24 = 0;
          piRam2013d5d8 = piVar14;
          *piRam2013d5d4 = 0;
          if (piVar14 == (int *)0x1) {
            if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
            piVar23 = (int *)piRam2013d5dc[1];
            goto LAB_0c907ecc;
          }
        }
        iVar2 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5d4 + iVar2) = 0;
          piVar15 = piRam2013d5dc;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)piVar14 * 4);
        if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
        uVar24 = (int)piVar14 - 1;
        piVar23 = (int *)piRam2013d5dc[1];
        if ((uVar24 & (uint)piVar14) != 0) {
          if (piVar14 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
          }
          piRam2013d5d4[(int)piVar23] = 0x2013d5dc;
          piVar18 = (int *)*piVar15;
          do {
            while( true ) {
              piVar9 = piVar18;
              if (piVar9 == (int *)0x0) goto LAB_0c907bde;
              piVar5 = (int *)piVar9[1];
              if (piVar14 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar14 * ((uint)piVar5 / (uint)piVar14));
              }
              if (piVar5 != piVar23) break;
LAB_0c907bd6:
              piVar18 = (int *)*piVar9;
              piVar23 = piVar5;
              piVar15 = piVar9;
            }
            if (piRam2013d5d4[(int)piVar5] == 0) {
              piRam2013d5d4[(int)piVar5] = (int)piVar15;
              goto LAB_0c907bd6;
            }
            *piVar15 = *piVar9;
            *piVar9 = *(int *)piRam2013d5d4[(int)piVar5];
            *(int **)piRam2013d5d4[(int)piVar5] = piVar9;
            piVar18 = (int *)*piVar15;
          } while( true );
        }
LAB_0c907ecc:
        piVar14 = piRam2013d5dc;
        piRam2013d5d4[uVar24 & (uint)piVar23] = 0x2013d5dc;
        uVar19 = uVar24 & (uint)piVar23;
        piVar23 = (int *)*piVar14;
        do {
          piVar15 = piVar23;
          if (piVar15 == (int *)0x0) goto LAB_0c907bde;
          uVar13 = piVar15[1] & uVar24;
          if (uVar13 != uVar19) {
            if (piRam2013d5d4[uVar13] == 0) {
              piRam2013d5d4[uVar13] = (int)piVar14;
            }
            else {
              *piVar14 = *piVar15;
              *piVar15 = *(int *)piRam2013d5d4[uVar13];
              *(int **)piRam2013d5d4[uVar13] = piVar15;
              piVar15 = piVar14;
              uVar13 = uVar19;
            }
          }
          uVar19 = uVar13;
          piVar23 = (int *)*piVar15;
          piVar14 = piVar15;
        } while( true );
      }
      uVar19 = (int)piRam2013d5d8 - 1;
      uVar24 = (uint)piRam2013d5d8 & uVar19;
      piVar15 = piRam2013d5d8;
      unaff_r10 = piRam2013d5d4;
      if (uVar24 == 0) {
        piVar14 = (int *)((uint)piVar23 & uVar19);
        piVar18 = (int *)piRam2013d5d4[(int)piVar14];
        if (piVar18 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c907d54;
        if (uVar24 == 0) {
          do {
            while (piVar23 != (int *)piVar18[1]) {
              if ((piVar14 != (int *)(uVar19 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c907de6;
            }
            unaff_r10 = (int *)0x0;
            if (piVar18[2] == piVar11[2]) goto LAB_0c906a86;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
LAB_0c907de6:
          unaff_r10 = (int *)0x0;
        }
        else {
          do {
            piVar9 = (int *)piVar18[1];
            if (piVar23 == piVar9) {
              if (piVar11[2] == piVar18[2]) goto LAB_0c906a86;
            }
            else {
              if (piRam2013d5d8 <= piVar9) {
                unaff_r10 = (int *)((uint)piVar9 / (uint)piRam2013d5d8);
                piVar9 = (int *)((int)piVar9 - (int)piRam2013d5d8 * (int)unaff_r10);
              }
              if (piVar14 != piVar9) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        fVar32 = (float)(uRam2013d5e0 + 1);
        fVar31 = (float)piRam2013d5d8 * fRam2013d5e4;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
          uVar24 = (uint)piRam2013d5d8 & uVar19;
          unaff_r10 = piRam2013d5d4;
          goto LAB_0c907bf0;
        }
      }
      else {
        piVar14 = piVar23;
        if (piRam2013d5d8 <= piVar23) {
          piVar14 = (int *)((int)piVar23 -
                           (int)piRam2013d5d8 * ((uint)piVar23 / (uint)piRam2013d5d8));
        }
        piVar18 = (int *)piRam2013d5d4[(int)piVar14];
        if (piVar18 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
        fVar32 = (float)(uRam2013d5e0 + 1);
        fVar31 = (float)piRam2013d5d8 * fRam2013d5e4;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c907bf0;
      }
      piVar15 = (int *)((int)piRam2013d5d8 * 2);
      if (piRam2013d5d8 < (int *)0x3) {
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d5e4,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (piVar14 < (int *)((int)piVar15 + 1)) {
          piVar14 = (int *)((int)piVar15 + 1);
        }
        if (((int)piVar14 - 1U & (uint)piVar14) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
        piVar14 = (int *)FUN_0c14b6ec(piVar14);
LAB_0c907c86:
        if (piRam2013d5d8 < piVar14) goto LAB_0c907b1a;
        piVar15 = piRam2013d5d8;
        if (piRam2013d5d8 <= piVar14) goto LAB_0c907be2;
      }
      else {
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d5e4,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (uVar24 != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        piVar14 = piVar15;
        if (piVar15 < piVar18) {
          piVar14 = piVar18;
        }
        if (piVar14 != (int *)0x1) {
          if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c907db2;
          goto LAB_0c907c86;
        }
        piVar14 = (int *)0x2;
      }
      piVar15 = piRam2013d5d8;
      fVar31 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r10 = piVar14;
      if ((piRam2013d5d8 < (int *)0x3) || (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
        piVar18 = (int *)FUN_0c14b6ec();
        if (piVar18 <= piVar14) goto LAB_0c907cca;
LAB_0c907df6:
        unaff_r10 = piVar18;
        if (piVar15 <= piVar18) goto LAB_0c907bde;
      }
      else if (piVar18 < (int *)0x2) {
        if (piVar14 < piVar18) {
          unaff_r10 = (int *)0x1;
          goto LAB_0c907e04;
        }
LAB_0c907cca:
        piVar15 = piRam2013d5d4;
        if (piVar14 == (int *)0x0) {
          bVar29 = piRam2013d5d4 != (int *)0x0;
          unaff_r10 = piRam2013d5d4;
          piRam2013d5d4 = piVar14;
          if (bVar29) {
            FUN_0c688864(piVar15,(int)piRam2013d5d8 << 2);
            unaff_r10 = piRam2013d5d4;
          }
          piVar15 = (int *)0x0;
          uVar19 = 0xffffffff;
          piVar23 = (int *)piVar11[1];
          piRam2013d5d8 = (int *)0x0;
          goto LAB_0c907cfc;
        }
      }
      else {
        piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
        if (piVar14 < piVar18) goto LAB_0c907df6;
      }
      cVar30 = (int)(unaff_r10 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
      puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar2 = *piVar20;
      *piVar20 = (int)puVar8;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,piVar20[1] << 2);
        puVar8 = (undefined4 *)*piVar20;
      }
      uVar24 = 0;
      piVar20[1] = (int)unaff_r10;
      *puVar8 = 0;
      if (unaff_r10 == (int *)0x1) {
        piVar23 = (int *)piVar20[2];
        if (piVar23 == (int *)0x0) goto LAB_0c907bde;
        piVar14 = (int *)piVar23[1];
      }
      else {
        iVar2 = 4;
        do {
          *(undefined4 *)(*piVar20 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r10 * 4 != iVar2);
        piVar23 = (int *)piVar20[2];
        if (piVar23 == (int *)0x0) goto LAB_0c907bde;
        uVar24 = (int)unaff_r10 - 1;
        piVar14 = (int *)piVar23[1];
        if ((uVar24 & (uint)unaff_r10) != 0) {
          if (unaff_r10 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
          }
          *(undefined4 *)(*piVar20 + (int)piVar14 * 4) = 0x2013d5dc;
          piVar15 = (int *)*piVar23;
          do {
            if (piVar15 == (int *)0x0) goto LAB_0c907bde;
            piVar18 = (int *)piVar15[1];
            if (unaff_r10 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
            }
            if (piVar18 != piVar14) {
              if (*(int *)(*piVar20 + (int)piVar18 * 4) == 0) {
                *(int **)(*piVar20 + (int)piVar18 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar15;
                *piVar15 = **(int **)(*piVar20 + (int)piVar18 * 4);
                **(undefined4 **)(*piVar20 + (int)piVar18 * 4) = piVar15;
                piVar15 = piVar23;
                piVar18 = piVar14;
              }
            }
            piVar23 = piVar15;
            piVar15 = (int *)*piVar15;
            piVar14 = piVar18;
          } while( true );
        }
      }
      *(undefined4 *)(*piVar20 + (int)((uint)piVar14 & uVar24) * 4) = 0x2013d5dc;
      iVar2 = *piVar23;
      uVar34 = CONCAT44(iVar2,uVar24);
      piVar14 = (int *)((uint)piVar14 & uVar24);
      do {
        piVar15 = piVar11;
        if (iVar2 == 0) {
LAB_0c907bde:
          piVar15 = (int *)piVar20[1];
LAB_0c907be2:
          uVar19 = (int)piVar15 - 1;
          piVar23 = (int *)piVar11[1];
          uVar24 = (uint)piVar15 & uVar19;
          unaff_r10 = (int *)*piVar20;
LAB_0c907bf0:
          if (uVar24 == 0) {
LAB_0c907cfc:
            piVar23 = (int *)((uint)piVar23 & uVar19);
            piVar14 = (int *)unaff_r10[(int)piVar23];
            uVar24 = 0;
            if (piVar14 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
            *piVar11 = piVar20[2];
            piVar20[2] = (int)piVar11;
            *(undefined4 *)(*piVar20 + (int)piVar23 * 4) = 0x2013d5dc;
            if (*piVar11 != 0) {
              piVar23 = *(int **)(*piVar11 + 4);
              if (uVar24 == 0) {
                piVar23 = (int *)((uint)piVar23 & uVar19);
              }
              else if (piVar15 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
              }
              *(int **)(*piVar20 + (int)piVar23 * 4) = piVar11;
            }
          }
          else {
            if (piVar15 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
            }
            piVar14 = (int *)unaff_r10[(int)piVar23];
            if (piVar14 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
            *piVar11 = *piVar14;
            *piVar14 = (int)piVar11;
          }
          piVar20[3] = piVar20[3] + 1;
LAB_0c906a86:
          if (piVar17 != (int *)0x0) {
            bVar1 = *(byte *)(piVar17 + 5);
            piVar23 = (int *)*piVar17;
            while( true ) {
              piVar20 = piVar23;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
                FUN_0c688864(piVar17,0x24);
              }
              else {
                FUN_0c688864(piVar17,0x24);
              }
              if (piVar20 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar20 + 5);
              piVar23 = (int *)*piVar20;
              piVar17 = piVar20;
            }
          }
LAB_0c906ac4:
          if ((int)(auStack_54[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
          }
          piVar20 = piRam2013d5c4;
          piVar15 = (int *)0x0;
          piVar23 = (int *)0x2;
          piVar11 = (int *)0x2013d5c0;
          auStack_44 = (undefined1  [4])0x112;
          piStack_40 = (int *)&UNK_0c9c4fe1;
          piStack_3c = (int *)&UNK_0c9c4f09;
          auStack_38[0] = 0;
          uStack_2c = 2;
          if (piRam2013d5c4 == (int *)0x0) {
LAB_0c906da4:
            piVar20 = &iStack_28;
            piVar17 = (int *)0x112;
            piVar14 = piRam2013d5c4;
joined_r0x0c906db6:
            piVar15 = piVar14;
            piRam2013d5c4 = piVar14;
            if (piVar14 != (int *)0x0) {
              uVar24 = (int)piVar14 - 1;
              piVar23 = (int *)((uint)piVar14 & uVar24);
              if (piVar23 == (int *)0x0) {
                piVar18 = (int *)((uint)piVar17 & uVar24);
              }
              else {
                piVar18 = piVar17;
                if (piVar14 <= piVar17) {
                  piVar18 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                }
              }
              piVar15 = (int *)((int)piVar18 << 2);
              if (((int *)piRam2013d5c0[(int)piVar18] != (int *)0x0) &&
                 (piVar9 = *(int **)piRam2013d5c0[(int)piVar18], piVar9 != (int *)0x0)) {
                if (piVar23 == (int *)0x0) {
                  do {
                    if (piVar17 == (int *)piVar9[1]) {
                      piVar23 = (int *)piVar9[2];
                      if (piVar17 == piVar23) goto joined_r0x0c906ee0;
                    }
                    else {
                      piVar23 = (int *)((uint)piVar9[1] & uVar24);
                      if (piVar18 != piVar23) break;
                    }
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                }
                else {
                  do {
                    piVar23 = (int *)piVar9[1];
                    if (piVar17 == piVar23) {
                      piVar23 = (int *)piVar9[2];
                      if (piVar17 == piVar23) goto joined_r0x0c906ee0;
                    }
                    else {
                      if (piVar14 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
                      }
                      if (piVar18 != piVar23) break;
                    }
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                }
              }
            }
            unaff_r10 = (int *)FUN_0c689664(0x24);
            if (unaff_r10 != (int *)0xfffffff8) {
              iVar2 = piVar20[-5];
              unaff_r10[2] = piVar20[-7];
              unaff_r10[4] = iVar2;
              bVar1 = *(byte *)(piVar20 + -4);
              unaff_r10[3] = piVar20[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar23 = (int *)piVar20[-3];
                iVar2 = piVar20[-2];
                if (piVar23 < (int *)0xb) {
                  *(char *)(unaff_r10 + 5) = (char)((int)piVar23 << 1);
                  iVar7 = (int)unaff_r10 + 0x15;
                }
                else {
                  cVar30 = (int)piVar23 + 0x11 < 0;
                  if ((int *)0xffffffef < piVar23) goto LAB_0c9082d2;
                  iVar7 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
                  unaff_r10[6] = (int)piVar23;
                  unaff_r10[7] = iVar7;
                  unaff_r10[5] = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
                }
                func_0x0ca00680(iVar7,iVar2,(int)piVar23 + 1);
              }
              else {
                iVar2 = piVar20[-3];
                iVar7 = piVar20[-2];
                unaff_r10[5] = piVar20[-4];
                unaff_r10[6] = iVar2;
                unaff_r10[7] = iVar7;
              }
              piVar23 = (int *)(uint)*(byte *)(piVar20 + -1);
              *(byte *)(unaff_r10 + 8) = *(byte *)(piVar20 + -1);
            }
            fVar31 = fRam2013d5d0;
            fVar33 = (float)(uRam2013d5cc + 1);
            fVar32 = (float)piVar14 * fRam2013d5d0;
            unaff_r10[1] = (int)piVar17;
            *unaff_r10 = 0;
            if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
              piVar18 = piRam2013d5c0;
              if (piVar14 == (int *)0x0) {
                piVar15 = (int *)0x1;
                goto LAB_0c906f00;
              }
LAB_0c906e92:
              piVar23 = *(int **)((int)piVar18 + (int)piVar15);
              if (piVar23 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
              *unaff_r10 = *piVar23;
              *piVar23 = (int)unaff_r10;
            }
            else {
              piVar15 = (int *)((int)piVar14 * 2);
              if (piVar14 < (int *)0x3) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
LAB_0c906f00:
              fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (piVar9 < piVar15) {
                piVar9 = piVar15;
              }
              if (piVar9 == (int *)0x1) {
                if ((int *)0x1 < piRam2013d5c4) {
                  piVar9 = (int *)0x2;
                  goto LAB_0c9072fc;
                }
                piVar23 = (int *)FUN_0c689664(8);
                if (piRam2013d5c0 != (int *)0x0) {
                  piVar9 = (int *)0x2;
                  piVar14 = piRam2013d5c0;
                  piRam2013d5c0 = piVar23;
                  goto LAB_0c906f48;
                }
                piRam2013d5c0 = piVar23;
                *piVar23 = 0;
                piVar9 = (int *)0x2;
                piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
                iVar2 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d5c0 + iVar2) = 0;
                  piVar23 = piRam2013d5c8;
                  iVar2 = iVar2 + 4;
                } while ((int)piVar9 * 4 != iVar2);
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar24 = (int)piVar9 - 1;
                  piVar14 = (int *)piRam2013d5c8[1];
                  if ((uVar24 & (uint)piVar9) != 0) {
                    if (piVar9 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 - (int)piVar9 * ((uint)piVar14 / (uint)piVar9))
                      ;
                    }
                    piRam2013d5c0[(int)piVar14] = 0x2013d5c8;
                    piVar15 = (int *)*piVar23;
joined_r0x0c906f9a:
                    if (piVar15 != (int *)0x0) {
                      do {
                        piVar18 = piVar15;
                        piVar5 = (int *)piVar18[1];
                        if (piVar9 <= piVar5) {
                          piVar5 = (int *)((int)piVar5 - (int)piVar9 * ((uint)piVar5 / (uint)piVar9)
                                          );
                        }
                        if (piVar5 != piVar14) {
                          if (piRam2013d5c0[(int)piVar5] != 0) goto code_r0x0c906faa;
                          piRam2013d5c0[(int)piVar5] = (int)piVar23;
                        }
                        piVar15 = (int *)*piVar18;
                        piVar23 = piVar18;
                        piVar14 = piVar5;
                        if ((int *)*piVar18 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c906fe4;
                  }
LAB_0c9077b8:
                  piVar23 = piRam2013d5c8;
                  piRam2013d5c0[(uint)piVar14 & uVar24] = 0x2013d5c8;
                  uVar19 = (uint)piVar14 & uVar24;
                  piVar14 = (int *)*piVar23;
                  while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                    uVar13 = piVar15[1] & uVar24;
                    if (uVar13 != uVar19) {
                      if (piRam2013d5c0[uVar13] == 0) {
                        piRam2013d5c0[uVar13] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar15;
                        *piVar15 = *(int *)piRam2013d5c0[uVar13];
                        *(int **)piRam2013d5c0[uVar13] = piVar15;
                        piVar15 = piVar23;
                        uVar13 = uVar19;
                      }
                    }
                    uVar19 = uVar13;
                    piVar23 = piVar15;
                    piVar14 = (int *)*piVar15;
                  }
                }
              }
              else {
                if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
                  piVar9 = (int *)FUN_0c14b6ec(piVar9);
                }
                if (piRam2013d5c4 < piVar9) {
                  cVar30 = (int)(piVar9 + -0x10000000) < 0;
                  piVar14 = piRam2013d5c4;
                  if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                  piVar23 = (int *)FUN_0c689664((int)piVar9 << 2);
                  bVar29 = piRam2013d5c0 != (int *)0x0;
                  piVar14 = piRam2013d5c0;
                  piRam2013d5c0 = piVar23;
                  if (bVar29) {
LAB_0c906f48:
                    FUN_0c688864(piVar14,(int)piRam2013d5c4 << 2);
                  }
                  piRam2013d5c4 = piVar9;
                  *piRam2013d5c0 = 0;
                  if (piVar9 != (int *)0x1) goto LAB_0c906f62;
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar24 = 0;
                    piVar14 = (int *)piRam2013d5c8[1];
                    goto LAB_0c9077b8;
                  }
                }
                else {
LAB_0c9072fc:
                  piVar14 = piRam2013d5c4;
                  if (piVar9 < piRam2013d5c4) {
                    fVar31 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                    piVar15 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                    if ((piRam2013d5c4 < (int *)0x3) ||
                       (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                      piVar15 = (int *)FUN_0c14b6ec();
                      if (piVar9 < piVar15) {
LAB_0c90740e:
                        piVar9 = piVar15;
                        if (piVar14 <= piVar15) goto LAB_0c906fe4;
                      }
                      else {
LAB_0c9078fa:
                        piVar15 = piRam2013d5c0;
                        if (piVar9 == (int *)0x0) {
                          bVar29 = piRam2013d5c0 != (int *)0x0;
                          piVar18 = piRam2013d5c0;
                          piRam2013d5c0 = piVar9;
                          if (bVar29) {
                            FUN_0c688864(piVar15,(int)piRam2013d5c4 << 2);
                            piVar18 = piRam2013d5c0;
                          }
                          piVar14 = (int *)0x0;
                          piVar15 = (int *)((int)piVar17 << 2);
                          piRam2013d5c4 = piVar9;
                          goto LAB_0c906e92;
                        }
                      }
LAB_0c907342:
                      cVar30 = (int)(piVar9 + -0x10000000) < 0;
                      if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                    }
                    else {
                      if ((int *)0x1 < piVar15) {
                        piVar23 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
                        piVar15 = (int *)(1 << ((uint)piVar23 & 0xff));
                        if (piVar9 < piVar15) goto LAB_0c90740e;
                        goto LAB_0c907342;
                      }
                      if (piVar15 <= piVar9) goto LAB_0c9078fa;
                      piVar9 = (int *)0x1;
                    }
                    piVar14 = (int *)FUN_0c689664((int)piVar9 * 4);
                    piVar23 = piRam2013d5c0;
                    bVar29 = piRam2013d5c0 != (int *)0x0;
                    piRam2013d5c0 = piVar14;
                    if (bVar29) {
                      FUN_0c688864(piVar23,(int)piRam2013d5c4 << 2);
                    }
                    piRam2013d5c4 = piVar9;
                    *piRam2013d5c0 = 0;
                    if (piVar9 == (int *)0x1) {
                      if (piRam2013d5c8 != (int *)0x0) {
                        uVar24 = 0;
                        piVar23 = (int *)piRam2013d5c8[1];
                        goto LAB_0c9080d8;
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        *(undefined4 *)((int)piRam2013d5c0 + iVar2) = 0;
                        piVar14 = piRam2013d5c8;
                        iVar2 = iVar2 + 4;
                      } while ((int)piVar9 * 4 - iVar2 != 0);
                      if (piRam2013d5c8 != (int *)0x0) {
                        uVar24 = (int)piVar9 - 1;
                        piVar23 = (int *)piRam2013d5c8[1];
                        if ((uVar24 & (uint)piVar9) != 0) {
                          if (piVar9 <= piVar23) {
                            piVar23 = (int *)((int)piVar23 -
                                             (int)piVar9 * ((uint)piVar23 / (uint)piVar9));
                          }
                          piRam2013d5c0[(int)piVar23] = 0x2013d5c8;
                          piVar15 = (int *)*piVar14;
joined_r0x0c9073b8:
                          if (piVar15 != (int *)0x0) {
                            do {
                              piVar18 = (int *)piVar15[1];
                              if (piVar9 <= piVar18) {
                                piVar18 = (int *)((int)piVar18 -
                                                 (int)piVar9 * ((uint)piVar18 / (uint)piVar9));
                              }
                              if (piVar18 != piVar23) {
                                if (piRam2013d5c0[(int)piVar18] != 0) goto code_r0x0c9073c8;
                                piRam2013d5c0[(int)piVar18] = (int)piVar14;
                              }
                              piVar5 = (int *)*piVar15;
                              piVar14 = piVar15;
                              piVar15 = piVar5;
                              piVar23 = piVar18;
                              if (piVar5 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c906fe4;
                        }
LAB_0c9080d8:
                        piVar14 = piRam2013d5c8;
                        piRam2013d5c0[(uint)piVar23 & uVar24] = 0x2013d5c8;
                        uVar19 = (uint)piVar23 & uVar24;
                        piVar23 = (int *)*piVar14;
                        while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                          uVar13 = uVar24 & piVar15[1];
                          if (uVar13 != uVar19) {
                            if (piRam2013d5c0[uVar13] == 0) {
                              piRam2013d5c0[uVar13] = (int)piVar14;
                            }
                            else {
                              *piVar14 = *piVar15;
                              *piVar15 = *(int *)piRam2013d5c0[uVar13];
                              *(int **)piRam2013d5c0[uVar13] = piVar15;
                              piVar15 = piVar14;
                              uVar13 = uVar19;
                            }
                          }
                          uVar19 = uVar13;
                          piVar14 = piVar15;
                          piVar23 = (int *)*piVar15;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c906fe4:
              piVar14 = piRam2013d5c4;
              piVar18 = piRam2013d5c0;
              if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
                piVar17 = (int *)((uint)piVar17 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
                piVar15 = (int *)((int)piVar17 << 2);
                goto LAB_0c906e92;
              }
              if (piVar17 < piRam2013d5c4) goto LAB_0c907196;
              iVar2 = (int)piVar17 - (int)piRam2013d5c4 * ((uint)piVar17 / (uint)piRam2013d5c4);
              piVar15 = (int *)(iVar2 * 4);
              piVar23 = (int *)piRam2013d5c0[iVar2];
              if (piVar23 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
              piVar23 = unaff_r10;
              *unaff_r10 = (int)piRam2013d5c8;
              piRam2013d5c8 = piVar23;
              *(undefined4 *)((int)piVar18 + (int)piVar15) = 0x2013d5c8;
              if (*unaff_r10 != 0) {
                piVar23 = *(int **)(*unaff_r10 + 4);
                if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
                  piVar23 = (int *)((uint)piVar23 & (int)piVar14 - 1U);
                }
                else if (piVar14 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
                }
                piRam2013d5c0[(int)piVar23] = (int)unaff_r10;
              }
            }
            piVar23 = &iStack_28;
            uRam2013d5cc = uRam2013d5cc + 1;
            piVar15 = piVar20 + 7;
            if (piVar20 != piVar23) goto LAB_0c906e0e;
            goto LAB_0c906bde;
          }
          do {
            piVar23 = piRam2013d5c0;
            piRam2013d5c0[(int)piVar15] = 0;
            piVar14 = piRam2013d5c8;
            piVar15 = (int *)((int)piVar15 + 1);
          } while (piVar20 != piVar15);
          piRam2013d5c8 = (int *)0x0;
          uRam2013d5cc = 0;
          if (piVar14 == (int *)0x0) goto LAB_0c906da4;
          piVar17 = piVar14 + 2;
          piVar14[2] = 0x112;
          piVar14[3] = (int)&UNK_0c9c4fe1;
          piVar14[4] = (int)&UNK_0c9c4f09;
          FUN_0c15daf8(piVar14 + 5,auStack_38);
          *(undefined1 *)(piVar14 + 8) = uStack_2c;
          piVar20 = (int *)piVar14[2];
          puVar8 = (undefined4 *)*piVar14;
          piVar14[1] = (int)piVar20;
          if (piRam2013d5c4 != (int *)0x0) {
            piVar18 = (int *)((int)piRam2013d5c4 + -1);
            uVar24 = (uint)piRam2013d5c4 & (uint)piVar18;
            if (uVar24 == 0) {
              piVar9 = (int *)((uint)piVar20 & (uint)piVar18);
            }
            else {
              piVar9 = piVar20;
              if (piRam2013d5c4 <= piVar20) {
                piVar9 = (int *)((int)piVar20 -
                                (int)piRam2013d5c4 * ((uint)piVar20 / (uint)piRam2013d5c4));
              }
            }
            unaff_r10 = piVar18;
            if (((int *)piRam2013d5c0[(int)piVar9] == (int *)0x0) ||
               (piVar5 = *(int **)piRam2013d5c0[(int)piVar9], piVar5 == (int *)0x0)) {
              fVar32 = (float)(uRam2013d5cc + 1);
              fVar31 = (float)piRam2013d5c4 * fRam2013d5d0;
              if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c907570;
LAB_0c907522:
              piVar15 = piRam2013d5c4;
              piVar23 = piRam2013d5c0;
              if (uVar24 == 0) goto LAB_0c907614;
              if (piRam2013d5c4 <= piVar20) {
                piVar20 = (int *)((int)piVar20 -
                                 (int)piRam2013d5c4 * ((uint)piVar20 / (uint)piRam2013d5c4));
              }
              piVar23 = (int *)piRam2013d5c0[(int)piVar20];
              if (piVar23 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
              *piVar14 = *piVar23;
              *piVar23 = (int)piVar14;
              unaff_r10 = piVar18;
            }
            else {
              piVar15 = piRam2013d5c4;
              if (uVar24 == 0) {
                do {
                  while (piVar20 != (int *)piVar5[1]) {
                    if ((piVar9 != (int *)((uint)piVar18 & (uint)piVar5[1])) ||
                       (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c90789a;
                  }
                  piVar23 = (int *)*piVar17;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar5[2] == piVar23) goto LAB_0c906b9c;
                  piVar5 = (int *)*piVar5;
                } while (piVar5 != (int *)0x0);
LAB_0c90789a:
                unaff_r10 = (int *)0x0;
              }
              else {
                do {
                  piVar23 = (int *)piVar5[1];
                  if (piVar20 == piVar23) {
                    piVar23 = (int *)piVar5[2];
                    if ((int *)*piVar17 == piVar23) goto LAB_0c906b9c;
                  }
                  else {
                    if (piRam2013d5c4 <= piVar23) {
                      unaff_r10 = (int *)((uint)piVar23 / (uint)piRam2013d5c4);
                      piVar23 = (int *)((int)piVar23 - (int)piRam2013d5c4 * (int)unaff_r10);
                    }
                    if (piVar9 != piVar23) break;
                  }
                  piVar5 = (int *)*piVar5;
                } while (piVar5 != (int *)0x0);
              }
              fVar32 = (float)(uRam2013d5cc + 1);
              fVar31 = (float)piRam2013d5c4 * fRam2013d5d0;
              if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
                uVar24 = (uint)piRam2013d5c4 & (uint)piVar18;
                goto LAB_0c907522;
              }
LAB_0c907570:
              piVar23 = (int *)(uRam2013d5cc + 1);
              piVar20 = (int *)((int)piRam2013d5c4 * 2);
              if (piRam2013d5c4 < (int *)0x3) {
                fVar31 = (float)FPRoundInt(fVar32 / fRam2013d5d0,0x20,1,0);
                piVar17 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                if (piVar17 < (int *)((int)piVar20 + 1)) {
                  piVar17 = (int *)((int)piVar20 + 1);
                }
                if (((int)piVar17 - 1U & (uint)piVar17) == 0) goto LAB_0c907468;
LAB_0c9075a4:
                piVar17 = (int *)FUN_0c14b6ec(piVar17);
LAB_0c9075b0:
                if (piRam2013d5c4 < piVar17) goto LAB_0c907468;
                if (piVar17 < piRam2013d5c4) goto LAB_0c9075b8;
                goto LAB_0c907514;
              }
              fVar31 = (float)FPRoundInt(fVar32 / fRam2013d5d0,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (uVar24 != 0) {
                piVar20 = (int *)((int)piVar20 + 1);
              }
              piVar17 = piVar20;
              if (piVar20 < piVar15) {
                piVar17 = piVar15;
              }
              if (piVar17 != (int *)0x1) {
                if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c9075a4;
                goto LAB_0c9075b0;
              }
              piVar17 = (int *)0x2;
LAB_0c9075b8:
              piVar20 = piRam2013d5c4;
              fVar31 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              unaff_r10 = piVar17;
              if (((int *)0x2 < piRam2013d5c4) &&
                 (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)) {
                if ((int *)0x1 < piVar15) {
                  piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                  if (piVar17 < piVar15) goto LAB_0c907a16;
                  goto LAB_0c907a1c;
                }
                if (piVar15 <= piVar17) goto LAB_0c9075e8;
                unaff_r10 = (int *)0x1;
LAB_0c907a24:
                piVar17 = (int *)((int)unaff_r10 * 4);
                piVar20 = (int *)FUN_0c689664(piVar17);
                piVar23 = piRam2013d5c0;
                bVar29 = piRam2013d5c0 != (int *)0x0;
                piRam2013d5c0 = piVar20;
                if (bVar29) {
                  FUN_0c688864(piVar23,(int)piRam2013d5c4 << 2);
                }
                uVar24 = 0;
                piRam2013d5c4 = unaff_r10;
                *piRam2013d5c0 = 0;
                if (unaff_r10 == (int *)0x1) {
                  if (piRam2013d5c8 != (int *)0x0) {
                    piVar17 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                    piVar23 = piRam2013d5c8;
                    piRam2013d5c0[(int)((uint)piVar17 & uVar24)] = 0x2013d5c8;
                    piVar17 = (int *)((uint)piVar17 & uVar24);
                    piVar20 = (int *)*piVar23;
                    while (piVar15 = piVar20, piVar15 != (int *)0x0) {
                      piVar20 = (int *)(piVar15[1] & uVar24);
                      if (piVar20 != piVar17) {
                        if (piRam2013d5c0[(int)piVar20] == 0) {
                          piRam2013d5c0[(int)piVar20] = (int)piVar23;
                        }
                        else {
                          *piVar23 = *piVar15;
                          *piVar15 = *(int *)piRam2013d5c0[(int)piVar20];
                          *(int **)piRam2013d5c0[(int)piVar20] = piVar15;
                          piVar15 = piVar23;
                          piVar20 = piVar17;
                        }
                      }
                      piVar17 = piVar20;
                      piVar23 = piVar15;
                      piVar20 = (int *)*piVar15;
                    }
                  }
                }
                else {
                  piVar23 = (int *)0x4;
                  do {
                    *(undefined4 *)((int)piRam2013d5c0 + (int)piVar23) = 0;
                    piVar20 = piRam2013d5c8;
                    piVar23 = piVar23 + 1;
                  } while (piVar17 != piVar23);
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar24 = (int)unaff_r10 - 1;
                    piVar17 = (int *)piRam2013d5c8[1];
                    if ((uVar24 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                    if (unaff_r10 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
                    }
                    piRam2013d5c0[(int)piVar17] = 0x2013d5c8;
                    piVar23 = (int *)*piVar20;
                    while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                      piVar11 = (int *)piVar15[1];
                      if (unaff_r10 <= piVar11) {
                        piVar11 = (int *)((int)piVar11 -
                                         (int)unaff_r10 * ((uint)piVar11 / (uint)unaff_r10));
                      }
                      if (piVar11 != piVar17) {
                        if (piRam2013d5c0[(int)piVar11] == 0) {
                          piRam2013d5c0[(int)piVar11] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar15;
                          *piVar15 = *(int *)piRam2013d5c0[(int)piVar11];
                          *(int **)piRam2013d5c0[(int)piVar11] = piVar15;
                          piVar15 = piVar20;
                          piVar11 = piVar17;
                        }
                      }
                      piVar17 = piVar11;
                      piVar20 = piVar15;
                      piVar23 = (int *)*piVar15;
                    }
                  }
                }
LAB_0c907514:
                piVar18 = (int *)((int)piRam2013d5c4 + -1);
                piVar20 = (int *)piVar14[1];
                uVar24 = (uint)piRam2013d5c4 & (uint)piVar18;
                goto LAB_0c907522;
              }
              piVar15 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar15) {
LAB_0c907a16:
                unaff_r10 = piVar15;
                if (piVar20 <= piVar15) goto LAB_0c907514;
LAB_0c907a1c:
                cVar30 = (int)(unaff_r10 + -0x10000000) < 0;
                if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
                goto LAB_0c907a24;
              }
LAB_0c9075e8:
              piVar15 = piRam2013d5c0;
              if (piVar17 != (int *)0x0) goto LAB_0c907a1c;
              bVar29 = piRam2013d5c0 != (int *)0x0;
              piVar23 = piRam2013d5c0;
              piRam2013d5c0 = piVar17;
              if (bVar29) {
                FUN_0c688864(piVar15,(int)piRam2013d5c4 << 2);
                piVar23 = piRam2013d5c0;
              }
              piVar15 = (int *)0x0;
              piVar18 = (int *)0xffffffff;
              piVar20 = (int *)piVar14[1];
              piRam2013d5c4 = piVar17;
LAB_0c907614:
              piVar20 = (int *)((uint)piVar20 & (uint)piVar18);
              piVar23 = (int *)piVar23[(int)piVar20];
              uVar24 = 0;
              if (piVar23 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
              *piVar14 = (int)piRam2013d5c8;
              piVar23 = piRam2013d5c0;
              piRam2013d5c8 = piVar14;
              piRam2013d5c0[(int)piVar20] = 0x2013d5c8;
              piVar20 = piRam2013d5c0;
              unaff_r10 = piVar18;
              if (*piVar14 != 0) {
                piVar23 = *(int **)(*piVar14 + 4);
                if (uVar24 == 0) {
                  piVar23 = (int *)((uint)piVar23 & (uint)piVar18);
                }
                else if (piVar15 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
                }
                piRam2013d5c0[(int)piVar23] = (int)piVar14;
                piVar23 = piVar20;
              }
            }
            uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
            if (puVar8 != (undefined4 *)0x0) {
              puVar22 = (undefined4 *)*puVar8;
              piVar23 = (int *)(uint)*(byte *)(puVar8 + 5);
              if ((int)piVar23 << 0x1f < 0) goto LAB_0c906bc6;
              while (FUN_0c688864(puVar8,0x24), puVar8 = puVar22, puVar22 != (undefined4 *)0x0) {
                while( true ) {
                  puVar22 = (undefined4 *)*puVar8;
                  piVar23 = (int *)(uint)*(byte *)(puVar8 + 5);
                  if (-1 < (int)piVar23 << 0x1f) break;
LAB_0c906bc6:
                  FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
                  FUN_0c688864(puVar8,0x24);
                  puVar8 = puVar22;
                  if (puVar22 == (undefined4 *)0x0) goto LAB_0c906bde;
                }
              }
            }
LAB_0c906bde:
            piVar20 = piVar15;
            if ((int)(auStack_38[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
              if (-1 < (int)(uRam2013d5b4 << 0x1f)) goto LAB_0c906bf2;
LAB_0c907f86:
              piVar15 = piRam2013d5bc;
              piVar14 = piRam2013d5b8;
              if (piRam2013d5b8 < (int *)0xb) {
                auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
                piVar23 = (int *)(auStack_44 + 1);
              }
              else {
                cVar30 = (int)piRam2013d5b8 + 0x11 < 0;
                piVar11 = (int *)0x2013d5b4;
                if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
                piVar11 = piRam2013d5b8 + 4;
                piVar23 = (int *)FUN_0c689664((uint)piVar11 & 0xfffffff0);
                auStack_44 = (undefined1  [4])((uint)piVar11 & 0xfffffff0 | 1);
                piStack_40 = piVar14;
                piStack_3c = piVar23;
              }
              func_0x0ca00680(piVar23,piVar15,(int)piVar14 + 1);
            }
            else {
              if ((int)(uRam2013d5b4 << 0x1f) < 0) goto LAB_0c907f86;
LAB_0c906bf2:
              auStack_44 = (undefined1  [4])uRam2013d5b4;
              piStack_40 = piRam2013d5b8;
              piStack_3c = piRam2013d5bc;
            }
            puStack_64 = auStack_44;
            uVar4 = FUN_0c8cb898();
            FUN_0c905224(puStack_64,0x2013d5d4,uVar4);
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar15 = piRam2013d5bc;
            piVar14 = piRam2013d5b8;
            piVar23 = (int *)(uRam2013d5b4 << 0x1f);
            if (-1 < (int)piVar23) {
              auStack_44 = (undefined1  [4])uRam2013d5b4;
              piStack_40 = piRam2013d5b8;
              piStack_3c = piRam2013d5bc;
              goto LAB_0c906c2a;
            }
            if (piRam2013d5b8 < (int *)0xb) {
              auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
              piVar23 = (int *)(auStack_44 + 1);
            }
            else {
              cVar30 = (int)piRam2013d5b8 + 0x11 < 0;
              piVar11 = (int *)0x2013d5b4;
              piVar17 = piRam2013d5bc;
              if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
              piVar20 = piRam2013d5b8 + 4;
              piVar23 = (int *)FUN_0c689664((uint)piVar20 & 0xfffffff0);
              auStack_44 = (undefined1  [4])((uint)piVar20 & 0xfffffff0 | 1);
              piStack_40 = piVar14;
              piStack_3c = piVar23;
            }
            func_0x0ca00680(piVar23,piVar15,(int)piVar14 + 1);
LAB_0c906c2a:
            uVar4 = FUN_0c8cb898();
            FUN_0c905de8(puStack_64,0x2013d5c0,uVar4);
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
              return;
            }
            return;
          }
          fVar31 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (piVar17 < (int *)0x2) {
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d5c0 != (int *)0x0) {
              piVar17 = (int *)0x2;
              piVar20 = piRam2013d5c0;
              piRam2013d5c0 = piVar23;
LAB_0c90747e:
              FUN_0c688864(piVar20,(int)piRam2013d5c4 << 2);
              goto LAB_0c907488;
            }
            piVar17 = (int *)0x2;
            piRam2013d5c0 = piVar23;
            *piVar23 = 0;
            piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
            iVar2 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + iVar2) = 0;
              piVar23 = piRam2013d5c8;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)piVar17 * 4);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar24 = (int)piVar17 - 1;
              piVar20 = (int *)piRam2013d5c8[1];
              if ((uVar24 & (uint)piVar17) != 0) {
                if (piVar17 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
                }
                piRam2013d5c0[(int)piVar20] = 0x2013d5c8;
                piVar15 = (int *)*piVar23;
joined_r0x0c9074c8:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar11 = piVar15;
                    piVar18 = (int *)piVar11[1];
                    if (piVar17 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
                    }
                    if (piVar18 != piVar20) {
                      if (piRam2013d5c0[(int)piVar18] != 0) goto code_r0x0c9074d8;
                      piRam2013d5c0[(int)piVar18] = (int)piVar23;
                    }
                    piVar15 = (int *)*piVar11;
                    piVar23 = piVar11;
                    piVar20 = piVar18;
                    if ((int *)*piVar11 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c907514;
              }
LAB_0c907964:
              piVar15 = piRam2013d5c8;
              piRam2013d5c0[(uint)piVar20 & uVar24] = 0x2013d5c8;
              uVar19 = (uint)piVar20 & uVar24;
              piVar20 = (int *)*piVar15;
              piVar23 = piRam2013d5c0;
              while (piVar11 = piVar20, piRam2013d5c0 = piVar23, piVar11 != (int *)0x0) {
                uVar13 = piVar11[1] & uVar24;
                if (uVar13 != uVar19) {
                  if (piVar23[uVar13] == 0) {
                    piVar23[uVar13] = (int)piVar15;
                    piVar17 = piVar23;
                  }
                  else {
                    *piVar15 = *piVar11;
                    *piVar11 = *(int *)piRam2013d5c0[uVar13];
                    piVar17 = piRam2013d5c0;
                    *(int **)piRam2013d5c0[uVar13] = piVar11;
                    piVar11 = piVar15;
                    uVar13 = uVar19;
                  }
                }
                uVar19 = uVar13;
                piVar23 = piRam2013d5c0;
                piVar15 = piVar11;
                piVar20 = (int *)*piVar11;
              }
            }
            goto LAB_0c907514;
          }
          if (piVar17 == (int *)0x0) {
            piVar17 = (int *)0x1;
          }
          if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c9075a4;
LAB_0c907468:
          cVar30 = (int)(piVar17 + -0x10000000) < 0;
          piVar20 = piRam2013d5c4;
          if (piVar17 < (int *)0x40000000) {
            piVar23 = (int *)FUN_0c689664((int)piVar17 << 2);
            bVar29 = piRam2013d5c0 != (int *)0x0;
            piVar20 = piRam2013d5c0;
            piRam2013d5c0 = piVar23;
            if (bVar29) goto LAB_0c90747e;
LAB_0c907488:
            uVar24 = 0;
            piRam2013d5c4 = piVar17;
            *piRam2013d5c0 = 0;
            if (piVar17 != (int *)0x1) goto LAB_0c907494;
            if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
            piVar20 = (int *)piRam2013d5c8[1];
            goto LAB_0c907964;
          }
LAB_0c9082d2:
          piVar15 = (int *)0xc9082d7;
          uVar34 = heapcheck();
          if (cVar30 != '\0') goto LAB_0c907e04;
        }
        piVar11 = (int *)((ulonglong)uVar34 >> 0x20);
        piVar18 = (int *)(piVar11[1] & (uint)uVar34);
        if (piVar18 != piVar14) {
          if (*(int *)(*piVar20 + (int)piVar18 * 4) == 0) {
            *(int **)(*piVar20 + (int)piVar18 * 4) = piVar23;
          }
          else {
            *piVar23 = *piVar11;
            *piVar11 = **(int **)(*piVar20 + (int)piVar18 * 4);
            **(undefined4 **)(*piVar20 + (int)piVar18 * 4) = piVar11;
            piVar11 = piVar23;
            piVar18 = piVar14;
          }
        }
        iVar2 = *piVar11;
        uVar34 = CONCAT44(iVar2,(uint)uVar34);
        piVar14 = piVar18;
        piVar23 = piVar11;
        piVar11 = piVar15;
      } while( true );
    }
LAB_0c906658:
    if (piVar11 < piVar23) {
      fVar31 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar15 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (((int *)0x2 < piVar23) && (((int)piVar23 - 1U & (uint)piVar23) == 0)) {
        if ((int *)0x1 < piVar15) {
          piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
          if (piVar11 < piVar15) goto LAB_0c90668c;
          goto LAB_0c906690;
        }
        if (piVar15 <= piVar11) goto LAB_0c9068ea;
        piVar11 = (int *)0x1;
LAB_0c906698:
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar2 == 0) {
          unaff_r5[1] = (int)piVar11;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar8 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar11;
        }
        *puVar8 = 0;
        if (piVar11 == (int *)0x1) {
          piVar23 = (int *)unaff_r5[2];
          if (piVar23 != (int *)0x0) {
            uVar24 = 0;
            piVar15 = (int *)piVar23[1];
LAB_0c906938:
            *(int **)(*unaff_r5 + ((uint)piVar15 & uVar24) * 4) = unaff_r5 + 2;
            uVar19 = (uint)piVar15 & uVar24;
            piVar15 = (int *)*piVar23;
            while (piVar11 = piVar15, piVar11 != (int *)0x0) {
              uVar13 = piVar11[1] & uVar24;
              if (uVar13 != uVar19) {
                if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar13 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r5 + uVar13 * 4);
                  **(int **)(*unaff_r5 + uVar13 * 4) = (int)piVar11;
                  uVar13 = uVar19;
                  piVar11 = piVar23;
                }
              }
              uVar19 = uVar13;
              piVar23 = piVar11;
              piVar15 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar11 * 4 != iVar2);
          piVar23 = (int *)unaff_r5[2];
          if (piVar23 != (int *)0x0) {
            uVar24 = (int)piVar11 - 1;
            piVar15 = (int *)piVar23[1];
            if ((uVar24 & (uint)piVar11) == 0) goto LAB_0c906938;
            if (piVar11 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar11 * ((uint)piVar15 / (uint)piVar11));
            }
            *(int **)(*unaff_r5 + (int)piVar15 * 4) = unaff_r5 + 2;
            for (piVar17 = (int *)*piVar23; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              piVar18 = (int *)piVar17[1];
              if (piVar11 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
              }
              if (piVar18 != piVar15) {
                if (*(int *)(*unaff_r5 + (int)piVar18 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar18 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r5 + (int)piVar18 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar18 * 4) = piVar17;
                  piVar18 = piVar15;
                  piVar17 = piVar23;
                }
              }
              piVar23 = piVar17;
              piVar15 = piVar18;
            }
          }
        }
LAB_0c90661e:
        piVar23 = (int *)unaff_r5[1];
        goto LAB_0c906622;
      }
      piVar15 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar15) {
LAB_0c90668c:
        piVar11 = piVar15;
        if (piVar23 <= piVar15) goto LAB_0c90661e;
LAB_0c906690:
        unaff_r10 = piVar11;
        if ((int *)0x3fffffff < piVar11) goto LAB_0c9069a8;
        goto LAB_0c906698;
      }
LAB_0c9068ea:
      if (piVar11 != (int *)0x0) goto LAB_0c906690;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      piVar23 = (int *)0x0;
    }
    else {
LAB_0c906622:
      iVar2 = *unaff_r5;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar23 - 1U);
      }
      else if (piVar23 <= piVar20) {
        iVar7 = ((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23)) * 4;
        unaff_r7[2] = iVar7;
        goto LAB_0c90602a;
      }
    }
    iVar7 = (int)piVar20 << 2;
    unaff_r7[2] = iVar7;
  }
LAB_0c90602a:
  piVar20 = *(int **)(iVar2 + iVar7);
  if (piVar20 == (int *)0x0) {
    iVar7 = unaff_r5[2];
    unaff_r5[2] = (int)piVar14;
    *piVar14 = iVar7;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar14 != 0) {
      piVar20 = *(int **)(*piVar14 + 4);
      if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar23 - 1U);
      }
      else if (piVar23 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
      }
      *(int **)(*unaff_r5 + (int)piVar20 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar20;
    *piVar20 = (int)piVar14;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c90603e:
  if (unaff_r7[0xe] != 0) {
    FUN_0c905074();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c905074();
  }
  uVar24 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar28 = (byte *)unaff_r7[5] + 1;
    uVar19 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar13 = uVar19;
    pbVar27 = pbVar28;
    if (3 < uVar19) goto LAB_0c906078;
LAB_0c906274:
    uVar21 = uVar19;
    uVar13 = uVar19;
    pbVar27 = pbVar28;
    if (uVar19 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar19 = uVar19 ^ (uint)pbVar28[1] << 8;
  }
  else {
    uVar19 = *(uint *)(unaff_r7[5] + 4);
    pbVar28 = *(byte **)(unaff_r7[5] + 8);
    uVar13 = uVar19;
    pbVar27 = pbVar28;
    if (uVar19 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar28 = pbVar27 + (uVar13 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar27;
    uVar19 = uVar13;
    do {
      pbVar3 = pbVar6 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar3;
    } while (pbVar3 != pbVar28);
    uVar21 = uVar13 & 3;
    if ((uVar13 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar21 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c9060c4;
  }
  uVar19 = (*pbVar28 ^ uVar19) * 0x5bd1e995;
LAB_0c9060c4:
  if (uVar24 != 0) {
    uVar21 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar24 - 1;
    uVar21 = uVar21 ^ uVar21 >> 0xf;
    unaff_r7[5] = uVar19 & uVar24;
    if ((uVar19 & uVar24) == 0) {
      uVar26 = uVar21 & uVar19;
    }
    else {
      uVar26 = uVar21;
      if (uVar24 <= uVar21) {
        uVar26 = uVar21 - uVar24 * (uVar21 / uVar24);
      }
    }
    piVar23 = *(int **)(*unaff_r5 + uVar26 * 4);
    if (piVar23 != (int *)0x0) {
      for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        uVar16 = piVar23[1];
        if (uVar21 == uVar16) {
LAB_0c906126:
          uVar16 = (uint)*(byte *)(piVar23 + 2);
          pbVar28 = (byte *)(piVar23 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar13 == uVar16 >> 1) {
            if (uVar13 == 0) goto LAB_0c9062de;
            pbVar3 = pbVar27 + -1;
            pbVar6 = pbVar28;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar6 != *pbVar3) break;
              if (pbVar28 + ((uVar16 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar24 <= uVar16) {
                uVar16 = uVar16 - uVar24 * (uVar16 / uVar24);
              }
              if (uVar26 != uVar16) {
                return;
              }
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) {
                return;
              }
              uVar16 = piVar23[1];
            } while (uVar21 != uVar16);
            goto LAB_0c906126;
          }
          do {
            if (uVar26 != (uVar16 & uVar19)) {
              return;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) {
              return;
            }
            uVar16 = piVar23[1];
          } while (uVar16 != uVar21);
          uVar16 = (uint)*(byte *)(piVar23 + 2);
          pbVar28 = (byte *)(piVar23 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar28 + 4) == uVar13) {
            uVar4 = *(undefined4 *)(pbVar28 + 8);
            unaff_r7[4] = (int)pbVar27;
            iVar2 = FUN_0c130b48(uVar4,pbVar27,uVar13);
            pbVar27 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c9062de:
              piVar20 = *(int **)(unaff_r7[3] + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar23 = piVar23 + 6;
              do {
                piVar15 = *(int **)(pbVar28 + 0x10);
                piVar11 = piVar23;
                piVar14 = piVar23;
                if (piVar15 != (int *)0x0) {
                  iVar2 = piVar15[4];
                  do {
                    piVar11 = piVar15;
                    if (piVar20[2] < iVar2) {
                      piVar17 = (int *)*piVar15;
                      piVar14 = piVar15;
                    }
                    else {
                      if (piVar20[2] <= iVar2) {
                        if (*piVar14 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar17 = (int *)piVar15[1];
                      piVar14 = piVar15 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar2 = piVar17[4];
                    piVar15 = piVar17;
                  } while( true );
                }
                piVar15 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar20[2];
                *piVar15 = 0;
                piVar15[1] = 0;
                piVar15[4] = iVar2;
                piVar15[2] = (int)piVar11;
                *piVar14 = (int)piVar15;
                iVar2 = **(int **)(pbVar28 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar28 + 0xc) = iVar2;
                  piVar15 = (int *)*piVar14;
                }
                piVar14 = *(int **)(pbVar28 + 0x10);
                bVar29 = piVar14 == piVar15;
                if (bVar29) {
                  iVar2 = 1;
                }
                uVar12 = (undefined1)iVar2;
                if (!bVar29) {
                  uVar12 = 0;
                }
                *(undefined1 *)(piVar15 + 3) = uVar12;
                if (!bVar29) {
                  do {
                    piVar11 = (int *)piVar15[2];
                    if ((char)piVar11[3] != '\0') break;
                    piVar18 = (int *)piVar11[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar11 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar11 != piVar15) {
                          piVar14 = (int *)piVar11[1];
                          iVar2 = *piVar14;
                          piVar11[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar11;
                            piVar18 = (int *)piVar11[2];
                          }
                          piVar14[2] = (int)piVar18;
                          piVar15 = (int *)*piVar18;
                          if (piVar11 == piVar15) {
                            *piVar18 = (int)piVar14;
                          }
                          if (piVar11 != piVar15) {
                            piVar18[1] = (int)piVar14;
                          }
                          *piVar14 = (int)piVar11;
                          piVar11[2] = (int)piVar14;
                          piVar18 = (int *)piVar14[2];
                          piVar11 = piVar14;
                        }
                        *(undefined1 *)(piVar11 + 3) = 1;
                        iVar7 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar2 = *(int *)(iVar7 + 4);
                        *piVar18 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar18;
                        }
                        piVar15 = (int *)piVar18[2];
                        *(int **)(iVar7 + 8) = piVar15;
                        piVar14 = (int *)*piVar15;
                        if (piVar14 == piVar18) {
                          *piVar15 = iVar7;
                        }
                        if (piVar14 != piVar18) {
                          piVar15[1] = iVar7;
                        }
                        *(int **)(iVar7 + 4) = piVar18;
                        piVar18[2] = iVar7;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar11 == piVar15) {
                        iVar2 = piVar15[1];
                        *piVar11 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar11;
                          piVar18 = (int *)piVar11[2];
                        }
                        piVar15[2] = (int)piVar18;
                        piVar14 = (int *)*piVar18;
                        if (piVar11 == piVar14) {
                          *piVar18 = (int)piVar15;
                        }
                        if (piVar11 != piVar14) {
                          piVar18[1] = (int)piVar15;
                        }
                        piVar15[1] = (int)piVar11;
                        piVar11[2] = (int)piVar15;
                        piVar18 = (int *)piVar15[2];
                        piVar11 = piVar15;
                      }
                      *(undefined1 *)(piVar11 + 3) = 1;
                      piVar14 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar2 = *piVar14;
                      piVar18[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar18;
                      }
                      puVar8 = (undefined4 *)piVar18[2];
                      piVar14[2] = (int)puVar8;
                      piVar15 = (int *)*puVar8;
                      if (piVar15 == piVar18) {
                        *puVar8 = piVar14;
                      }
                      if (piVar15 != piVar18) {
                        puVar8[1] = piVar14;
                      }
                      *piVar14 = (int)piVar18;
                      piVar18[2] = (int)piVar14;
                      *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar11 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar14 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar15 = piVar18;
                  } while (piVar14 != piVar18);
                }
                *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
LAB_0c9063fc:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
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
code_r0x0c90729e:
  *piVar11 = *piVar23;
  *piVar23 = *(int *)piRam2013d5d4[(int)piVar5];
  *(int **)piRam2013d5d4[(int)piVar5] = piVar23;
  piVar18 = (int *)*piVar11;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *piVar18 = *piVar23;
  *piVar23 = *(int *)piRam2013d5d4[(int)piVar5];
  *(int **)piRam2013d5d4[(int)piVar5] = piVar23;
  piVar11 = (int *)*piVar18;
  piVar23 = piVar18;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  piVar15 = piVar20 + 7;
  piVar23 = &iStack_28;
  if (piVar20 == piVar23) goto LAB_0c906bde;
LAB_0c906e0e:
  piVar20 = piVar20 + 7;
  piVar23 = &iStack_28;
  piVar17 = (int *)piVar20[-7];
  piVar14 = piRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *piVar23 = *piVar18;
  *piVar18 = *(int *)piRam2013d5c0[(int)piVar5];
  *(int **)piRam2013d5c0[(int)piVar5] = piVar18;
  piVar15 = (int *)*piVar23;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar14 = *piVar15;
  *piVar15 = *(int *)piRam2013d5c0[(int)piVar18];
  *(int **)piRam2013d5c0[(int)piVar18] = piVar15;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar23 = *piVar11;
  *piVar11 = *(int *)piRam2013d5c0[(int)piVar18];
  *(int **)piRam2013d5c0[(int)piVar18] = piVar11;
  piVar15 = (int *)*piVar23;
  goto joined_r0x0c9074c8;
}


