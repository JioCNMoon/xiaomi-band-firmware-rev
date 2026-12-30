// FUN_0c968e4c @ 0xc968e4c  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968e4c(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  int *extraout_r1;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *in_r3;
  byte *pbVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *unaff_r4;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *unaff_r8;
  uint uVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar25;
  int *unaff_r11;
  int *piVar26;
  char in_NG;
  char in_OV;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
  while (in_NG == in_OV) {
    if (in_NG == in_OV) goto LAB_0c968e04;
    in_NG = '\0';
  }
LAB_0c968e50:
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
  unaff_r10 = unaff_r11;
LAB_0c968e56:
  piVar25 = (int *)0x5bd1e995;
  pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar16;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar16 + 3);
  pbVar3 = *(byte **)(pbVar16 + 7);
  uVar10 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar21 = pbVar3 + (uVar24 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar3;
  uVar19 = uVar24;
  do {
    pbVar7 = pbVar6 + 4;
    uVar19 = uVar19 * 0x5bd1e995 ^
             (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar21);
  uVar10 = uVar24 & 3;
  if (uVar10 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar10 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
  }
  else if (uVar10 != 1) goto LAB_0c968ebe;
  do {
    uVar19 = (*pbVar21 ^ uVar19) * 0x5bd1e995;
LAB_0c968ebe:
    uVar10 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    piVar22 = (int *)unaff_r10[1];
    unaff_r4 = (int *)(uVar10 ^ uVar10 >> 0xf);
    if (piVar22 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar10 = (int)piVar22 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar22 & uVar10;
      if (((uint)piVar22 & uVar10) == 0) {
        unaff_r9 = (int *)((uint)unaff_r4 & uVar10);
      }
      else {
        unaff_r9 = unaff_r4;
        if (piVar22 <= unaff_r4) {
          unaff_r9 = (int *)((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22));
        }
      }
      piVar11 = *(int **)(*unaff_r10 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar10;
        *(byte **)(unaff_r7 + 0xc) = pbVar16;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar17 = (int *)piVar11[1];
          if (unaff_r4 != piVar17) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((unaff_r9 != (int *)((uint)piVar17 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c968f50;
                piVar17 = (int *)piVar11[1];
              } while (unaff_r4 != piVar17);
            }
            else {
              do {
                if (piVar22 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                }
                if ((unaff_r9 != piVar17) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto LAB_0c968f50;
                piVar17 = (int *)piVar11[1];
              } while (unaff_r4 != piVar17);
            }
          }
          bVar1 = *(byte *)(piVar11 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar11[3] == uVar24) &&
               (iVar4 = FUN_0c130b48(piVar11[4],*(undefined4 *)(unaff_r7 + 0x10),uVar24), iVar4 == 0
               )) {
LAB_0c969046:
              iVar4 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar24 == bVar1 >> 1) {
            if (uVar24 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar17 = piVar11 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar17 != *pcVar9) break;
              if ((char *)((int)(piVar11 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
LAB_0c968f50:
        pbVar16 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar16;
    piVar17 = (int *)FUN_0c689664(0x18);
    piVar11 = piVar17 + 2;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    if (piVar11 != (int *)0x0) {
      piVar12 = (int *)((uint)*(byte *)(iVar4 + -1) << 0x1f);
      if ((int)piVar12 < 0) {
        unaff_r9 = *(int **)(iVar4 + 3);
        uVar2 = *(undefined4 *)(iVar4 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar17 + 2) = (char)((int)unaff_r9 << 1);
          iVar8 = (int)piVar17 + 9;
        }
        else {
          cVar29 = SCARRY4((int)unaff_r9,0x11);
          cVar28 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar4;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar4 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar10 = *(uint *)(unaff_r7 + 0x14);
          piVar17[4] = iVar8;
          piVar17[2] = uVar10 | 1;
          piVar17[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar4;
        func_0x0ca00680(iVar8,uVar2,(int)unaff_r9 + 1);
        iVar4 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar8 = *(int *)(iVar4 + 3);
        iVar13 = *(int *)(iVar4 + 7);
        *piVar11 = *(int *)(iVar4 + -1);
        piVar17[3] = iVar8;
        piVar17[4] = iVar13;
      }
      *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar4 + 0xb);
    }
    fVar30 = (float)unaff_r10[4];
    fVar32 = (float)(unaff_r10[3] + 1);
    fVar31 = (float)piVar22 * fVar30;
    piVar17[1] = (int)unaff_r4;
    *piVar17 = 0;
    piVar14 = unaff_r9;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar22 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar8 = *unaff_r10;
      iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar11 = *(int **)(iVar8 + iVar13);
      if (piVar11 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar17 = unaff_r10[2];
      iVar13 = *(int *)(unaff_r7 + 0x18);
      unaff_r10[2] = (int)piVar17;
      *(undefined4 *)(iVar8 + iVar13) = 0x2013daf0;
      if (*piVar17 != 0) {
        piVar11 = *(int **)(*piVar17 + 4);
        if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)piVar22 - 1U);
        }
        else if (piVar22 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
        }
        *(int **)(*unaff_r10 + (int)piVar11 * 4) = piVar17;
      }
    }
    else {
      piVar12 = (int *)((int)piVar22 * 2);
      if (piVar22 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c96905e:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar11 < piVar12) {
        piVar11 = piVar12;
      }
      if (piVar11 == (int *)0x1) {
        piVar22 = (int *)unaff_r10[1];
        if ((int *)0x1 < piVar22) {
          piVar11 = (int *)0x2;
          piVar12 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar4;
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r10;
        iVar4 = *(int *)(unaff_r7 + 0x18);
        *unaff_r10 = (int)puVar18;
        if (iVar8 != 0) {
          piVar11 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar11 = (int *)0x2;
        *puVar18 = 0;
        unaff_r10[1] = 2;
LAB_0c9690cc:
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)piVar11 * 4 - iVar8 != 0);
        piVar22 = (int *)unaff_r10[2];
        if (piVar22 != (int *)0x0) {
          uVar10 = (int)piVar11 - 1;
          piVar12 = (int *)piVar22[1];
          if ((uVar10 & (uint)piVar11) != 0) {
            if (piVar11 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11));
            }
            *(undefined4 *)(*unaff_r10 + (int)piVar12 * 4) = 0x2013daf0;
            piVar14 = (int *)*piVar22;
joined_r0x0c96910c:
            if (piVar14 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar14[1];
                if (piVar11 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
                }
                if (piVar20 != piVar12) {
                  if (*(int *)(*unaff_r10 + (int)piVar20 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r10 + (int)piVar20 * 4) = piVar22;
                }
                piVar23 = (int *)*piVar14;
                piVar22 = piVar14;
                piVar14 = piVar23;
                piVar12 = piVar20;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r10 + ((uint)piVar12 & uVar10) * 4) = 0x2013daf0;
          uVar24 = (uint)piVar12 & uVar10;
          piVar11 = (int *)*piVar22;
          while (piVar12 = piVar11, piVar12 != (int *)0x0) {
            uVar19 = piVar12[1] & uVar10;
            if (uVar19 != uVar24) {
              if (*(int *)(*unaff_r10 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r10 + uVar19 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar12;
                *piVar12 = **(int **)(*unaff_r10 + uVar19 * 4);
                **(undefined4 **)(*unaff_r10 + uVar19 * 4) = piVar12;
                piVar12 = piVar22;
                uVar19 = uVar24;
              }
            }
            uVar24 = uVar19;
            piVar22 = piVar12;
            piVar11 = (int *)*piVar12;
          }
        }
LAB_0c96915a:
        piVar22 = (int *)unaff_r10[1];
        piVar14 = unaff_r9;
      }
      else {
        piVar12 = (int *)((int)piVar11 + -1);
        if (((uint)piVar12 & (uint)piVar11) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar4;
          piVar11 = (int *)FUN_0c14b6ec(piVar11);
          iVar4 = *(int *)(unaff_r7 + 0x18);
        }
        piVar22 = (int *)unaff_r10[1];
        if (piVar22 < piVar11) {
          cVar29 = SBORROW4((int)piVar11,0x40000000);
          cVar28 = (int)(piVar11 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar4;
          if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
          iVar8 = *unaff_r10;
          iVar4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r10 = (int)puVar18;
          if (iVar8 != 0) {
LAB_0c9690ac:
            iVar13 = unaff_r10[1];
            *(int *)(unaff_r7 + 0x18) = iVar4;
            FUN_0c688864(iVar8,iVar13 << 2);
            puVar18 = (undefined4 *)*unaff_r10;
            iVar4 = *(int *)(unaff_r7 + 0x18);
          }
          uVar10 = 0;
          unaff_r10[1] = (int)piVar11;
          *puVar18 = 0;
          if (piVar11 != (int *)0x1) goto LAB_0c9690cc;
          piVar22 = (int *)unaff_r10[2];
          if (piVar22 != (int *)0x0) {
            piVar12 = (int *)piVar22[1];
            goto LAB_0c96967a;
          }
          goto LAB_0c96915a;
        }
LAB_0c96933c:
        if (piVar11 < piVar22) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((piVar22 < (int *)0x3) ||
             (piVar12 = (int *)((int)piVar22 + -1), ((uint)piVar12 & (uint)piVar22) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar4;
            piVar14 = (int *)FUN_0c14b6ec();
            iVar4 = *(int *)(unaff_r7 + 0x18);
            if (piVar11 < piVar14) {
LAB_0c96946e:
              unaff_r9 = piVar14;
              if (piVar22 <= piVar14) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar11;
              if (piVar11 == (int *)0x0) {
                iVar8 = *unaff_r10;
                *unaff_r10 = 0;
                if (iVar8 == 0) {
                  unaff_r10[1] = 0;
                  iVar8 = 0;
                }
                else {
                  iVar13 = unaff_r10[1];
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  FUN_0c688864(iVar8,iVar13 << 2);
                  iVar8 = *unaff_r10;
                  iVar4 = *(int *)(unaff_r7 + 0x18);
                  unaff_r10[1] = 0;
                }
                iVar13 = (int)unaff_r4 << 2;
                piVar22 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar13;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar29 = SBORROW4((int)unaff_r9,0x40000000);
            cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar20) {
              piVar12 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
              piVar14 = (int *)(1 << ((uint)piVar12 & 0xff));
              unaff_r9 = piVar11;
              if (piVar11 < piVar14) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar20 <= piVar11) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar4;
          puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar8 = *unaff_r10;
          iVar4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r10 = (int)puVar18;
          if (iVar8 == 0) {
            unaff_r10[1] = (int)unaff_r9;
          }
          else {
            iVar13 = unaff_r10[1];
            *(int *)(unaff_r7 + 0x18) = iVar4;
            FUN_0c688864(iVar8,iVar13 << 2);
            puVar18 = (undefined4 *)*unaff_r10;
            iVar4 = *(int *)(unaff_r7 + 0x18);
            unaff_r10[1] = (int)unaff_r9;
          }
          uVar10 = 0;
          *puVar18 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar22 = (int *)unaff_r10[2];
            if (piVar22 != (int *)0x0) {
              piVar11 = (int *)piVar22[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r10 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r9 * 4 != iVar8);
            piVar22 = (int *)unaff_r10[2];
            if (piVar22 != (int *)0x0) {
              uVar10 = (int)unaff_r9 - 1;
              piVar11 = (int *)piVar22[1];
              if ((uVar10 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r10 + (int)piVar11 * 4) = 0x2013daf0;
                piVar12 = (int *)*piVar22;
joined_r0x0c96940e:
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar14 = (int *)piVar12[1];
                    if (unaff_r9 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                    }
                    if (piVar14 != piVar11) {
                      if (*(int *)(*unaff_r10 + (int)piVar14 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r10 + (int)piVar14 * 4) = piVar22;
                    }
                    piVar20 = (int *)*piVar12;
                    piVar22 = piVar12;
                    piVar12 = piVar20;
                    piVar11 = piVar14;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r10 + ((uint)piVar11 & uVar10) * 4) = 0x2013daf0;
              uVar24 = (uint)piVar11 & uVar10;
              piVar11 = (int *)*piVar22;
              while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                uVar19 = piVar12[1] & uVar10;
                if (uVar19 != uVar24) {
                  if (*(int *)(*unaff_r10 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar19 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar12;
                    *piVar12 = **(undefined4 **)(*unaff_r10 + uVar19 * 4);
                    **(int **)(*unaff_r10 + uVar19 * 4) = (int)piVar12;
                    piVar12 = piVar22;
                    uVar19 = uVar24;
                  }
                }
                uVar24 = uVar19;
                piVar22 = piVar12;
                piVar11 = (int *)*piVar12;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar8 = *unaff_r10;
      if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar22 - 1U);
LAB_0c9692fa:
        iVar13 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piVar22) goto LAB_0c9692fa;
      iVar13 = ((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar13;
      piVar11 = *(int **)(iVar8 + iVar13);
      if (piVar11 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar17 = *piVar11;
      *piVar11 = (int)piVar17;
    }
    unaff_r10[3] = unaff_r10[3] + 1;
    unaff_r9 = piVar14;
LAB_0c968fd4:
    iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar8;
    pbVar16 = (byte *)(iVar4 + 0x10);
    if (iVar8 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar16;
    if ((int)((uint)*(byte *)(iVar4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar16 = pbVar3;
    uVar10 = uVar24;
    if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
    uVar19 = uVar10;
    pbVar21 = pbVar3;
    uVar24 = uVar10;
    if (uVar10 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar19 = uVar19 ^ (uint)pbVar21[1] << 8;
  } while( true );
code_r0x0c96911e:
  *piVar22 = *piVar14;
  *piVar14 = **(int **)(*unaff_r10 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r10 + (int)piVar20 * 4) = piVar14;
  piVar14 = (int *)*piVar22;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar22 = *piVar12;
  *piVar12 = **(int **)(*unaff_r10 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r10 + (int)piVar14 * 4) = piVar12;
  piVar12 = (int *)*piVar22;
  goto joined_r0x0c96940e;
  while( true ) {
    FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    FUN_0c688864(unaff_r10,0x24);
    unaff_r10 = piVar25;
    if (piVar25 == (int *)0x0) break;
LAB_0c9688e4:
    piVar25 = (int *)*unaff_r10;
    if (-1 < (int)((uint)*(byte *)(unaff_r10 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r10,0x24);
      unaff_r10 = piVar25;
      if (piVar25 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  piVar22 = (int *)0x0;
  unaff_r10 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar25 = piRam2013daec;
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar18;
  uVar5 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  unaff_r11 = unaff_r10;
  if (piVar25 == (int *)0x0) goto LAB_0c968e50;
  do {
    piRam2013dae8[(int)piVar22] = 0;
    piVar17 = piRam2013daf0;
    piVar22 = (int *)((int)piVar22 + 1);
  } while (piVar25 != piVar22);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c968e50;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  pbVar3 = (byte *)(piVar17 + 2);
  FUN_0c15daf8(pbVar3,iVar4);
  piVar22 = (int *)(uint)*pbVar3;
  bVar27 = -1 < (int)piVar22 << 0x1f;
  if (bVar27) {
    piVar22 = (int *)(uint)(*pbVar3 >> 1);
  }
  *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar4 + 0xc);
  if (bVar27) {
    pbVar16 = (byte *)((int)piVar17 + 9);
  }
  else {
    piVar22 = (int *)piVar17[3];
    pbVar16 = (byte *)piVar17[4];
  }
  piVar25 = (int *)*piVar17;
  piVar11 = piVar22;
  if ((int *)0x3 < piVar22) {
    pbVar6 = pbVar16;
    piVar12 = piVar22;
    do {
      pbVar21 = pbVar6 + 4;
      piVar12 = (int *)((int)piVar12 * 0x5bd1e995 ^
                       (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar6 = pbVar21;
    } while (pbVar21 != pbVar16 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
    piVar11 = (int *)((uint)piVar22 & 3);
    pbVar16 = pbVar16 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    piVar22 = piVar12;
  }
  if (piVar11 == (int *)0x2) {
LAB_0c969a64:
    piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar16[1] << 8);
LAB_0c968a1e:
    piVar22 = (int *)(((uint)*pbVar16 ^ (uint)piVar22) * 0x5bd1e995);
  }
  else {
    if (piVar11 == (int *)0x3) {
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar16[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (piVar11 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar10 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
  piVar12 = (int *)(uVar10 ^ uVar10 >> 0xf);
  piVar17[1] = (int)piVar12;
  piVar22 = piRam2013daec;
  if (piRam2013daec == (int *)0x0) {
    fVar31 = (float)(uRam2013daf4 + 1);
    if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
LAB_0c969cca:
      piVar12 = (int *)((int)unaff_r4 + 1);
    }
    else {
      piVar12 = (int *)0x1;
    }
    fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (unaff_r4 < piVar12) {
      unaff_r4 = piVar12;
    }
    if (unaff_r4 == (int *)0x1) {
      if ((int *)0x1 < piVar22) {
        unaff_r4 = (int *)0x2;
        piVar12 = (int *)0x1;
        goto LAB_0c969a70;
      }
      *(int **)(unaff_r7 + 0x18) = piVar17;
      piVar22 = (int *)FUN_0c689664(8);
      piVar17 = *(int **)(unaff_r7 + 0x18);
      if (piRam2013dae8 != (int *)0x0) {
        unaff_r4 = (int *)0x2;
        piVar11 = piRam2013dae8;
        piRam2013dae8 = piVar22;
        goto LAB_0c968b62;
      }
      unaff_r4 = (int *)0x2;
      piRam2013dae8 = piVar22;
      *piVar22 = 0;
      piRam2013daec = (int *)0x2;
LAB_0c968b82:
      iVar4 = 4;
      do {
        *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
        piVar11 = piRam2013daf0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)unaff_r4 * 4);
      piVar22 = piRam2013daec;
      if (piRam2013daf0 != (int *)0x0) {
        uVar10 = (int)unaff_r4 - 1;
        piVar12 = (int *)piRam2013daf0[1];
        if ((uVar10 & (uint)unaff_r4) != 0) {
          if (unaff_r4 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
          }
          piRam2013dae8[(int)piVar12] = 0x2013daf0;
          piVar14 = (int *)*piVar11;
joined_r0x0c968bc0:
          piVar22 = piRam2013daec;
          if (piVar14 != (int *)0x0) {
            do {
              piVar22 = (int *)piVar14[1];
              if (unaff_r4 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
              }
              if (piVar22 != piVar12) {
                if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c968bea;
                piRam2013dae8[(int)piVar22] = (int)piVar11;
              }
              piVar20 = (int *)*piVar14;
              piVar11 = piVar14;
              piVar14 = piVar20;
              piVar12 = piVar22;
              piVar22 = piRam2013daec;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c968c2a;
        }
LAB_0c969f28:
        piVar11 = piRam2013daf0;
        piRam2013dae8[(uint)piVar12 & uVar10] = 0x2013daf0;
        uVar24 = (uint)piVar12 & uVar10;
        piVar22 = (int *)*piVar11;
        while (piVar12 = piVar22, piVar22 = piRam2013daec, piVar12 != (int *)0x0) {
          uVar19 = piVar12[1] & uVar10;
          if (uVar19 != uVar24) {
            if (piRam2013dae8[uVar19] == 0) {
              piRam2013dae8[uVar19] = (int)piVar11;
            }
            else {
              *piVar11 = *piVar12;
              *piVar12 = *(int *)piRam2013dae8[uVar19];
              *(int **)piRam2013dae8[uVar19] = piVar12;
              piVar12 = piVar11;
              uVar19 = uVar24;
            }
          }
          uVar24 = uVar19;
          piVar11 = piVar12;
          piVar22 = (int *)*piVar12;
        }
      }
    }
    else {
LAB_0c968b36:
      piVar12 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar12 & (uint)unaff_r4) != 0) {
        *(int **)(unaff_r7 + 0x18) = piVar17;
        unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
        piVar17 = *(int **)(unaff_r7 + 0x18);
        piVar22 = piRam2013daec;
      }
      if (piVar22 < unaff_r4) {
        cVar29 = SBORROW4((int)unaff_r4,0x40000000);
        cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar17;
        if (unaff_r4 < (int *)0x40000000) {
          piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
          piVar17 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar11 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          if (bVar27) {
LAB_0c968b62:
            piVar22 = piRam2013daec;
            *(int **)(unaff_r7 + 0x18) = piVar17;
            FUN_0c688864(piVar11,(int)piVar22 << 2);
            piVar17 = *(int **)(unaff_r7 + 0x18);
          }
          uVar10 = 0;
          piRam2013daec = unaff_r4;
          *piRam2013dae8 = 0;
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
          piVar22 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            piVar12 = (int *)piRam2013daf0[1];
            goto LAB_0c969f28;
          }
          goto LAB_0c968c2a;
        }
        goto LAB_0c96a406;
      }
LAB_0c969a70:
      if (unaff_r4 < piVar22) goto LAB_0c969a76;
    }
LAB_0c968c2a:
    uVar10 = (int)piVar22 - 1;
    piVar12 = (int *)piVar17[1];
    uVar24 = (uint)piVar22 & uVar10;
    piVar14 = piRam2013dae8;
    goto LAB_0c968c36;
  }
  uVar10 = (int)piRam2013daec - 1;
  uVar24 = (uint)piRam2013daec & uVar10;
  *(uint *)(unaff_r7 + 0x14) = uVar10;
  piVar14 = piRam2013dae8;
  if (uVar24 == 0) {
    piVar20 = (int *)(uVar10 & (uint)piVar12);
  }
  else {
    piVar20 = piVar12;
    if (piVar22 <= piVar12) {
      piVar20 = (int *)((int)piVar12 - (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
    }
  }
  if (((undefined4 *)piRam2013dae8[(int)piVar20] != (undefined4 *)0x0) &&
     (piVar11 = *(int **)piRam2013dae8[(int)piVar20], piVar11 != (int *)0x0)) {
    *(int **)(unaff_r7 + 0x10) = piVar25;
    *(uint *)(unaff_r7 + 8) = uVar10;
    *(int **)(unaff_r7 + 0xc) = piVar17;
    *(uint *)(unaff_r7 + 0x18) = uVar24;
    *(int **)(unaff_r7 + 4) = piVar14;
    do {
      piVar25 = (int *)piVar11[1];
      if (piVar12 != piVar25) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          do {
            if ((piVar20 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c968ad0;
            piVar25 = (int *)piVar11[1];
          } while (piVar12 != piVar25);
        }
        else {
          do {
            if (piVar22 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22));
            }
            if ((piVar20 != piVar25) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c968ad0;
            piVar25 = (int *)piVar11[1];
          } while (piVar12 != piVar25);
        }
      }
      bVar1 = *(byte *)(piVar11 + 2);
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
        if (uVar10 != *pbVar3 >> 1) goto LAB_0c968aca;
        iVar4 = (int)piVar17 + 9;
LAB_0c96989a:
        if (uVar10 != 0) {
          pcVar9 = (char *)(iVar4 + -1);
          piVar25 = piVar11 + 2;
          while( true ) {
            piVar25 = (int *)((int)piVar25 + 1);
            pcVar9 = pcVar9 + 1;
            if (*(char *)piVar25 != *pcVar9) break;
            if ((int)piVar11 + (uVar10 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
          }
          goto LAB_0c968aca;
        }
LAB_0c9698bc:
        piVar25 = *(int **)(unaff_r7 + 0x10);
        goto LAB_0c968c64;
      }
      uVar10 = piVar11[3];
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
        if (piVar17[3] == uVar10) {
          iVar4 = piVar17[4];
          if ((bVar1 & 1) == 0) goto LAB_0c96989a;
          iVar8 = piVar11[4];
          goto FUN_0c968ac0;
        }
      }
      else if (uVar10 == *pbVar3 >> 1) {
        iVar8 = piVar11[4];
        iVar4 = (int)piVar17 + 9;
FUN_0c968ac0:
        iVar4 = FUN_0c130b48(iVar8,iVar4);
        if (iVar4 == 0) goto LAB_0c9698bc;
      }
LAB_0c968aca:
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
LAB_0c968ad0:
    uVar10 = *(uint *)(unaff_r7 + 8);
    uVar24 = *(uint *)(unaff_r7 + 0x18);
    piVar14 = *(int **)(unaff_r7 + 4);
    piVar17 = *(int **)(unaff_r7 + 0xc);
    piVar25 = *(int **)(unaff_r7 + 0x10);
  }
  fVar31 = (float)(uRam2013daf4 + 1);
  fVar30 = (float)piVar22 * fRam2013daf8;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
    if (uVar24 == 0) goto LAB_0c969ae0;
    if (piVar22 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
    }
    piVar11 = (int *)piVar14[(int)piVar12];
    if (piVar11 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
    *piVar17 = *piVar11;
    *piVar11 = (int)piVar17;
  }
  else {
    unaff_r4 = (int *)((int)piVar22 * 2);
    if (piVar22 < (int *)0x3) goto LAB_0c969cca;
    fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar22) != 0) {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < piVar12) {
      unaff_r4 = piVar12;
    }
    if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
    unaff_r4 = (int *)0x2;
LAB_0c969a76:
    fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    piVar11 = unaff_r4;
    if (((int *)0x2 < piVar22) &&
       (piVar12 = (int *)((int)piVar22 + -1), ((uint)piVar12 & (uint)piVar22) == 0)) {
      if ((int *)0x1 < piVar14) {
        piVar12 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
        piVar14 = (int *)(1 << ((uint)piVar12 & 0xff));
        if (unaff_r4 < piVar14) goto LAB_0c969d7e;
        goto LAB_0c969d84;
      }
      piVar12 = piVar14;
      if (piVar14 <= unaff_r4) goto LAB_0c969aac;
      piVar11 = (int *)0x1;
LAB_0c969d8c:
      *(int **)(unaff_r7 + 0x18) = piVar17;
      piVar14 = (int *)FUN_0c689664((int)piVar11 * 4);
      piVar12 = piRam2013daec;
      piVar22 = piRam2013dae8;
      piVar17 = *(int **)(unaff_r7 + 0x18);
      bVar27 = piRam2013dae8 != (int *)0x0;
      piRam2013dae8 = piVar14;
      if (bVar27) {
        *(int **)(unaff_r7 + 0x18) = piVar17;
        FUN_0c688864(piVar22,(int)piVar12 << 2);
        piVar17 = *(int **)(unaff_r7 + 0x18);
      }
      uVar10 = 0;
      piRam2013daec = piVar11;
      *piRam2013dae8 = 0;
      if (piVar11 == (int *)0x1) {
        piVar22 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar12 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
          piVar11 = piRam2013daf0;
          piRam2013dae8[(uint)piVar12 & uVar10] = 0x2013daf0;
          uVar24 = (uint)piVar12 & uVar10;
          piVar22 = (int *)*piVar11;
          while (piVar12 = piVar22, piVar22 = piRam2013daec, piVar12 != (int *)0x0) {
            uVar19 = piVar12[1] & uVar10;
            if (uVar19 != uVar24) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar11;
              }
              else {
                *piVar11 = *piVar12;
                *piVar12 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar12;
                piVar12 = piVar11;
                uVar19 = uVar24;
              }
            }
            uVar24 = uVar19;
            piVar11 = piVar12;
            piVar22 = (int *)*piVar12;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
          piVar14 = piRam2013daf0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar11 * 4 - iVar4 != 0);
        piVar22 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar10 = (int)piVar11 - 1;
          piVar12 = (int *)piRam2013daf0[1];
          if ((uVar10 & (uint)piVar11) == 0) goto LAB_0c96a31e;
          if (piVar11 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11));
          }
          piRam2013dae8[(int)piVar12] = 0x2013daf0;
          piVar20 = (int *)*piVar14;
          piVar22 = piRam2013daec;
          while (piVar23 = piVar20, piRam2013daec = piVar22, piVar23 != (int *)0x0) {
            piVar22 = (int *)piVar23[1];
            if (piVar11 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
            }
            if (piVar22 != piVar12) {
              if (piRam2013dae8[(int)piVar22] == 0) {
                piRam2013dae8[(int)piVar22] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar23;
                *piVar23 = *(int *)piRam2013dae8[(int)piVar22];
                *(int **)piRam2013dae8[(int)piVar22] = piVar23;
                piVar23 = piVar14;
                piVar22 = piVar12;
              }
            }
            piVar12 = piVar22;
            piVar22 = piRam2013daec;
            piVar14 = piVar23;
            piVar20 = (int *)*piVar23;
          }
        }
      }
      goto LAB_0c968c2a;
    }
    *(int **)(unaff_r7 + 0x18) = piVar17;
    piVar14 = (int *)FUN_0c14b6ec(piVar14);
    piVar17 = *(int **)(unaff_r7 + 0x18);
    if (unaff_r4 < piVar14) {
LAB_0c969d7e:
      bVar27 = piVar22 <= piVar14;
      piVar11 = piVar14;
      piVar22 = piRam2013daec;
      if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
      cVar29 = SBORROW4((int)piVar11,0x40000000);
      cVar28 = (int)(piVar11 + -0x10000000) < 0;
      if (piVar11 < (int *)0x40000000) goto LAB_0c969d8c;
      goto LAB_0c96a406;
    }
LAB_0c969aac:
    piVar20 = piRam2013daec;
    piVar22 = piRam2013dae8;
    if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
    bVar27 = piRam2013dae8 != (int *)0x0;
    piVar14 = piRam2013dae8;
    piRam2013dae8 = unaff_r4;
    if (bVar27) {
      *(int **)(unaff_r7 + 0x18) = piVar17;
      FUN_0c688864(piVar22,(int)piVar20 << 2);
      piVar17 = *(int **)(unaff_r7 + 0x18);
      piVar14 = piRam2013dae8;
    }
    piVar22 = (int *)0x0;
    uVar10 = 0xffffffff;
    piVar12 = (int *)piVar17[1];
    piRam2013daec = unaff_r4;
LAB_0c969ae0:
    piVar12 = (int *)((uint)piVar12 & uVar10);
    piVar11 = (int *)piVar14[(int)piVar12];
    uVar24 = 0;
    if (piVar11 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
    *piVar17 = (int)piRam2013daf0;
    piRam2013daf0 = piVar17;
    piRam2013dae8[(int)piVar12] = 0x2013daf0;
    if (*piVar17 != 0) {
      piVar11 = *(int **)(*piVar17 + 4);
      if (uVar24 == 0) {
        piVar11 = (int *)((uint)piVar11 & uVar10);
      }
      else if (piVar22 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
      }
      piRam2013dae8[(int)piVar11] = (int)piVar17;
    }
  }
  uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
  iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar4;
  if (piVar25 == (int *)0x0) {
    if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
    goto LAB_0c968cbe;
  }
  piVar17 = piVar25;
  if (iVar4 != unaff_r7 + 0xac) goto LAB_0c9689ae;
  bVar1 = *(byte *)(piVar25 + 2);
  piVar22 = (int *)*piVar25;
  while( true ) {
    piVar11 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
      FUN_0c688864(piVar25,0x18);
    }
    else {
      FUN_0c688864(piVar25,0x18);
    }
    if (piVar11 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar11 + 2);
    piVar22 = (int *)*piVar11;
    piVar25 = piVar11;
  }
  goto LAB_0c968cbe;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar12 = (int *)(unaff_r7 + 0x138);
    piVar11 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar11;
    unaff_r11 = unaff_r10;
    if (piVar11 != (int *)0x0) {
      uVar10 = (int)piVar11 - 1;
      piVar12 = (int *)((uint)piVar11 & uVar10);
      if (piVar12 == (int *)0x0) {
        piVar25 = (int *)((uint)piVar22 & uVar10);
      }
      else {
        piVar25 = piVar22;
        if (piVar11 <= piVar22) {
          piVar25 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
      }
      unaff_r9 = (int *)((int)piVar25 << 2);
      piVar17 = *(int **)(*unaff_r4 + (int)piVar25 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (piVar12 == (int *)0x0) {
          do {
            if (piVar22 == (int *)piVar17[1]) {
              piVar12 = (int *)piVar17[2];
              if (piVar22 == piVar12) goto joined_r0x0c968e44;
            }
            else {
              piVar12 = (int *)((uint)piVar17[1] & uVar10);
              if (piVar25 != piVar12) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            piVar12 = (int *)piVar17[1];
            if (piVar22 == piVar12) {
              piVar12 = (int *)piVar17[2];
              if (piVar22 == piVar12) goto joined_r0x0c968e44;
            }
            else {
              if (piVar11 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar11 * ((uint)piVar12 / (uint)piVar11));
              }
              if (piVar25 != piVar12) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar17 = unaff_r8 + 2;
    piVar25 = unaff_r10;
    if (piVar17 != (int *)0x0) {
      iVar4 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar8 = unaff_r10[-5];
      unaff_r8[3] = iVar4;
      unaff_r8[4] = iVar8;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar12 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar12 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)piVar12 << 1);
          iVar4 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar12,0x11);
          cVar28 = (int)piVar12 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar17;
          if ((int *)0xffffffef < piVar12) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar12;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar12 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
          uVar10 = *(uint *)(unaff_r7 + 0x18);
          piVar17 = *(int **)(unaff_r7 + 0x10);
          piVar12 = *(int **)(unaff_r7 + 0x14);
          piVar17[4] = (int)piVar12;
          piVar17[5] = iVar4;
          piVar17[3] = uVar10 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar17;
        func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar12 + 1);
        piVar17 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar4 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar4;
        unaff_r8[7] = iVar8;
      }
      piVar12 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar17 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar32 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar11 * fVar30;
    unaff_r8[1] = (int)piVar22;
    *unaff_r8 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar11 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar4 = *unaff_r4;
LAB_0c968dfa:
      in_r3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (in_r3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar8;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
      if (*unaff_r8 != 0) {
        piVar25 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar11 & (int)piVar11 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar11 - 1U);
        }
        else if (piVar11 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar11 * ((uint)piVar25 / (uint)piVar11));
        }
        piVar12 = (int *)*unaff_r4;
        piVar12[(int)piVar25] = (int)unaff_r8;
      }
    }
    else {
      piVar17 = (int *)((int)piVar11 * 2);
      if (piVar11 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar17) {
        unaff_r9 = piVar17;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar11 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar11) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar4 = 4;
        do {
          piVar12 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar12 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r9 * 4);
        piVar25 = (int *)unaff_r4[2];
        if (piVar25 != (int *)0x0) {
          piVar12 = (int *)((int)unaff_r9 + -1);
          piVar11 = (int *)piVar25[1];
          if (((uint)piVar12 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
            }
            piVar12 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013db04;
            piVar17 = (int *)*piVar25;
joined_r0x0c96925e:
            if (piVar17 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar17[1];
                if (unaff_r9 <= piVar14) {
                  piVar12 = (int *)((uint)piVar14 / (uint)unaff_r9);
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)piVar12);
                }
                if (piVar14 != piVar11) {
                  piVar12 = (int *)*unaff_r4;
                  if (piVar12[(int)piVar14] != 0) goto code_r0x0c96926e;
                  piVar12[(int)piVar14] = (int)piVar25;
                }
                piVar20 = (int *)*piVar17;
                piVar11 = piVar14;
                piVar25 = piVar17;
                piVar17 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & (uint)piVar12) * 4) = 0x2013db04;
          uVar10 = (uint)piVar11 & (uint)piVar12;
          piVar11 = (int *)*piVar25;
          while (piVar17 = piVar11, piVar17 != (int *)0x0) {
            uVar24 = piVar17[1] & (uint)piVar12;
            if (uVar24 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar17;
                *piVar17 = **(int **)(*unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar17;
                uVar24 = uVar10;
                piVar17 = piVar25;
              }
            }
            uVar10 = uVar24;
            piVar25 = piVar17;
            piVar11 = (int *)*piVar17;
          }
        }
LAB_0c9692a6:
        piVar11 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar11 = (int *)unaff_r4[1];
        if (piVar11 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar18;
            if (iVar4 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar18 = (undefined4 *)*unaff_r4;
            }
            piVar12 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar18 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar25 = (int *)unaff_r4[2];
            if (piVar25 != (int *)0x0) {
              piVar12 = (int *)0x0;
              piVar11 = (int *)piVar25[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar11) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar17 = unaff_r9;
          if ((piVar11 < (int *)0x3) || (((int)piVar11 - 1U & (uint)piVar11) != 0)) {
            piVar14 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar14) {
LAB_0c96959a:
              piVar17 = piVar14;
              if (piVar11 <= piVar14) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar11 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar22 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar17,0x40000000);
            cVar28 = (int)(piVar17 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar14) {
              piVar12 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar14 = (int *)(1 << ((uint)piVar12 & 0xff));
              if (unaff_r9 < piVar14) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar14 <= unaff_r9) goto LAB_0c96982e;
            piVar17 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar17;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
          iVar4 = *unaff_r4;
          piVar25 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar18;
          if (iVar4 == 0) {
            unaff_r4[1] = (int)piVar25;
          }
          else {
            iVar8 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar25;
            FUN_0c688864(iVar4,iVar8 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar25;
          }
          piVar12 = (int *)0x0;
          *puVar18 = 0;
          if (piVar25 == (int *)0x1) {
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar17 = (int *)piVar11[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar17 * 4 - iVar4 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar12 = (int *)((int)piVar25 + -1);
              piVar17 = (int *)piVar11[1];
              if (((uint)piVar12 & (uint)piVar25) != 0) {
                if (piVar25 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar25 * ((uint)piVar17 / (uint)piVar25));
                }
                piVar12 = (int *)*unaff_r4;
                piVar12[(int)piVar17] = 0x2013db04;
                piVar14 = (int *)*piVar11;
joined_r0x0c96953a:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar12 = (int *)piVar14[1];
                    if (piVar25 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar25 * ((uint)piVar12 / (uint)piVar25));
                    }
                    if (piVar12 != piVar17) {
                      if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar11;
                    }
                    piVar20 = (int *)*piVar14;
                    piVar11 = piVar14;
                    piVar14 = piVar20;
                    piVar17 = piVar12;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)piVar12) * 4) = 0x2013db04;
              uVar10 = (uint)piVar17 & (uint)piVar12;
              piVar25 = (int *)*piVar11;
              while (piVar17 = piVar25, piVar17 != (int *)0x0) {
                uVar24 = piVar17[1] & (uint)piVar12;
                if (uVar24 != uVar10) {
                  if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar24 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                    **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar17;
                    piVar17 = piVar11;
                    uVar24 = uVar10;
                  }
                }
                uVar10 = uVar24;
                piVar11 = piVar17;
                piVar25 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)piVar11 - 1U & (uint)piVar11) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar11 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar22 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar22 < piVar11) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11)) * 4);
      in_r3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (in_r3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar12 = (int *)*in_r3;
      *unaff_r8 = (int)piVar12;
      *in_r3 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r11 + 7;
  piVar11 = (int *)unaff_r4[1];
  piVar22 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar25 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  piVar12 = (int *)*unaff_r4;
  *(int **)piVar12[(int)piVar14] = piVar17;
  piVar17 = (int *)*piVar25;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar11 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  piVar12 = *(int **)(*unaff_r4 + (int)piVar12 * 4);
  *piVar12 = (int)piVar14;
  piVar14 = (int *)*piVar11;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar11 = *piVar14;
  *piVar14 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar14;
  piVar14 = (int *)*piVar11;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar10 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar25 = (int *)*unaff_r4;
  uVar10 = (uint)piVar17 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar22 < (int *)((int)piVar14 + 1)) {
    piVar22 = (int *)((int)piVar14 + 1);
  }
  uVar10 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar10 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar17 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar22,0x40000000);
  cVar28 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar18 = 0;
  if (piVar22 == (int *)0x1) {
    piVar25 = (int *)unaff_r4[2];
    if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
    uVar10 = 0;
    piVar17 = (int *)piVar25[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar22 * 4);
  piVar25 = (int *)unaff_r4[2];
  if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
  uVar10 = (int)piVar22 - 1;
  piVar17 = (int *)piVar25[1];
  if ((uVar10 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
    piVar12 = (int *)*piVar25;
joined_r0x0c969960:
    if (piVar12 != (int *)0x0) {
      do {
        piVar14 = piVar12;
        piVar20 = (int *)piVar14[1];
        if (piVar22 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
        }
        if (piVar20 != piVar17) {
          if (*(int *)(*unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar25;
        }
        piVar12 = (int *)*piVar14;
        piVar17 = piVar20;
        piVar25 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar10) * 4) = 0x2013db04;
  uVar24 = (uint)piVar17 & uVar10;
  piVar22 = (int *)*piVar25;
  while (piVar17 = piVar22, piVar17 != (int *)0x0) {
    uVar19 = piVar17[1] & uVar10;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar17;
        piVar17 = piVar25;
        uVar19 = uVar24;
      }
    }
    uVar24 = uVar19;
    piVar25 = piVar17;
    piVar22 = (int *)*piVar17;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar25 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar14;
  piVar12 = (int *)*piVar25;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar25,0x24);
  piVar25 = piVar22;
  do {
    if (piVar25 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar25;
    if (-1 < (int)((uint)*(byte *)(piVar25 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
    FUN_0c688864(piVar25,0x24);
    piVar25 = piVar22;
  } while( true );
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar11 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar11 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar12 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar11;
  uRam2013dae4 = uVar2;
  if ((int)piVar12 < 0) {
    if (piVar11 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar11 << 1);
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar11,0x11);
      cVar28 = (int)piVar11 + 0x11 < 0;
      if ((int *)0xffffffef < piVar11) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar17 = extraout_r1;
            piVar22 = piVar25;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
              piVar25 = (int *)*piVar12;
              while (piVar14 = piVar25, piVar14 != (int *)0x0) {
                piVar20 = (int *)piVar14[1];
                if (piVar22 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                }
                if (piVar20 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar20 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar14;
                    *piVar14 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar14;
                    piVar20 = piVar17;
                    piVar14 = piVar12;
                  }
                }
                piVar17 = piVar20;
                piVar12 = piVar14;
                piVar25 = (int *)*piVar14;
              }
LAB_0c9699b0:
              piVar17 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar14 = (int *)((int)piVar17 + -1);
              piVar22 = (int *)unaff_r10[1];
              piVar25 = (int *)*unaff_r4;
              uVar10 = (uint)piVar17 & (uint)piVar14;
LAB_0c9699c4:
              if (uVar10 == 0) goto LAB_0c969c00;
              if (piVar17 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
              }
              puVar18 = (undefined4 *)piVar25[(int)piVar22];
              piVar12 = piVar14;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r10 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r10;
                *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
                if (*unaff_r10 != 0) {
                  piVar22 = *(int **)(*unaff_r10 + 4);
                  if (uVar10 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar12);
                  }
                  else if (piVar17 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17))
                    ;
                  }
                  piVar12 = (int *)*unaff_r4;
                  piVar12[(int)piVar22] = (int)unaff_r10;
                }
              }
              else {
                piVar12 = (int *)*puVar18;
                *unaff_r10 = (int)piVar12;
                *puVar18 = unaff_r10;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar20 = unaff_r9;
LAB_0c9688d6:
              unaff_r10 = piVar11;
              unaff_r9 = piVar20;
              if (unaff_r10 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar20 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar23 = unaff_r10 + 2;
              unaff_r10[2] = *piVar20;
              unaff_r10[3] = piVar20[1];
              unaff_r10[4] = piVar20[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r10 + 5,piVar20 + 3);
              piVar22 = (int *)*piVar23;
              *(char *)(unaff_r10 + 8) = (char)piVar20[6];
              piVar11 = (int *)*unaff_r10;
              unaff_r10[1] = (int)piVar22;
              piVar17 = (int *)unaff_r4[1];
              if (piVar17 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar22 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar4 != 0) {
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar22 = (int *)0x2;
                  *puVar18 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar10 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar14 = (int *)((int)piVar17 + -1);
              uVar10 = (uint)piVar17 & (uint)piVar14;
              if (uVar10 == 0) {
                piVar25 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar25[(int)piVar26];
              }
              else {
                piVar26 = piVar22;
                if (piVar17 <= piVar22) {
                  piVar26 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
                }
                piVar25 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)piVar25[(int)piVar26];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar15 = (int *)*puVar18, piVar15 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar32 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar17 * fVar30;
                piVar12 = piVar14;
                if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar20 = unaff_r9;
              if (uVar10 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar10;
LAB_0c9688c8:
                piVar12 = (int *)piVar15[1];
                if (piVar22 != piVar12) {
                  if (piVar17 <= piVar12) {
                    piVar25 = (int *)((uint)piVar12 / (uint)piVar17);
                    piVar12 = (int *)((int)piVar12 - (int)piVar17 * (int)piVar25);
                  }
                  if (piVar26 == piVar12) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar12 = (int *)piVar15[2];
                if ((int *)*piVar23 != piVar12) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar22 != (int *)piVar15[1]) {
                  piVar12 = (int *)((uint)piVar14 & (uint)piVar15[1]);
                  if (piVar26 == piVar12) {
                    piVar15 = (int *)*piVar15;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar12 = (int *)*piVar23;
                piVar25 = (int *)0x0;
                if ((int *)piVar15[2] == piVar12) goto LAB_0c9688d6;
                piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
              } while (piVar15 != (int *)0x0);
              piVar25 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar32 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar17 * fVar30;
              if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar14 = (int *)((int)piVar17 * 2);
              if (piVar17 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
              piVar20 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar10 != 0) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
              piVar22 = piVar14;
              if (piVar14 < piVar20) {
                piVar22 = piVar20;
              }
              if (piVar22 == (int *)0x1) {
                piVar22 = (int *)0x2;
              }
              else {
                if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar17 < piVar22) goto LAB_0c9698f8;
                if (piVar17 <= piVar22) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
                if (piVar22 < piVar25) {
LAB_0c969e64:
                  piVar22 = piVar25;
                  if (piVar17 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)piVar22,0x40000000);
                  cVar28 = (int)(piVar22 + -0x10000000) < 0;
                  piVar25 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  piVar25 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  piVar25 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                piVar14 = (int *)0xffffffff;
                piVar22 = (int *)unaff_r10[1];
LAB_0c969c00:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar25[(int)piVar22];
                uVar10 = 0;
                piVar12 = piVar14;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar25) {
                piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                if (piVar22 < piVar25) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar25 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar4 == 0) {
                unaff_r4[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar22;
              }
              uVar10 = 0;
              *puVar18 = 0;
              if (piVar22 == (int *)0x1) {
                piVar12 = (int *)unaff_r4[2];
                if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
                piVar17 = (int *)piVar12[1];
                goto LAB_0c96a382;
              }
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)piVar22 * 4 != iVar4);
              piVar12 = (int *)unaff_r4[2];
              if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
              uVar10 = (int)piVar22 - 1;
              piVar17 = (int *)piVar12[1];
              if ((uVar10 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar10) * 4) = 0x2013db04;
                uVar24 = (uint)piVar17 & uVar10;
                piVar25 = (int *)*piVar12;
                while (piVar22 = piVar25, piVar22 != (int *)0x0) {
                  uVar19 = piVar22[1] & uVar10;
                  if (uVar19 != uVar24) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar22;
                      *piVar22 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar22;
                      piVar22 = piVar12;
                      uVar19 = uVar24;
                    }
                  }
                  uVar24 = uVar19;
                  piVar12 = piVar22;
                  piVar25 = (int *)*piVar22;
                }
                goto LAB_0c9699b0;
              }
              if (piVar22 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = piVar11;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar8 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar4 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar10 = piVar22[1];
        piVar25 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar8;
        *(uint *)((int)register0x00000054 + 8) = uVar10;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar25;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar4;
        if (iVar4 != 0) {
          uVar24 = piVar25[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar24 = uVar24 & uVar10 - 1;
          }
          else if (uVar10 <= uVar24) {
            uVar24 = uVar24 - uVar10 * (uVar24 / uVar10);
          }
          *(undefined1 **)(iVar8 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar10 = piVar22[1];
            uVar24 = *(uint *)(piVar22[2] + 4);
            if ((uVar10 & uVar10 - 1) == 0) {
              uVar24 = uVar24 & uVar10 - 1;
            }
            else if (uVar10 <= uVar24) {
              uVar24 = uVar24 - uVar10 * (uVar24 / uVar10);
            }
            *(int **)(*piVar22 + uVar24 * 4) = piVar22 + 2;
          }
          piVar25 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar25 == (int *)0x0) goto LAB_0c96a4b8;
        piVar22 = (int *)*piVar25;
        if ((int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar4 = FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar11 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar11;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar11 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar11;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


