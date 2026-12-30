// FUN_0c968ea0 @ 0xc968ea0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968ea0(byte *param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  int *extraout_r1;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint unaff_r4;
  int *piVar23;
  byte *unaff_r5;
  int *piVar24;
  int *piVar25;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar7;
  
  while (pbVar9 = param_2, uVar12 = unaff_r4, in_ZR == '\0') {
LAB_0c968e86:
    param_2 = pbVar9 + 4;
    unaff_r4 = (int)unaff_r10 * uVar12 ^
               (int)unaff_r10 *
               ((int)unaff_r10 * *(int *)pbVar9 ^ (uint)((int)unaff_r10 * *(int *)pbVar9) >> 0x18);
    in_ZR = param_2 == unaff_r5;
  }
  uVar12 = unaff_r8 & 3;
  if (uVar12 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar12 == 3) {
    unaff_r4 = unaff_r4 ^ (uint)unaff_r5[2] << 0x10 ^ (uint)unaff_r5[1] << 8;
  }
  else if (uVar12 != 1) goto LAB_0c968ebe;
  do {
    unaff_r4 = (int)unaff_r10 * (*unaff_r5 ^ unaff_r4);
LAB_0c968ebe:
    uVar12 = (int)unaff_r10 * (unaff_r4 ^ unaff_r4 >> 0xd);
    piVar25 = (int *)unaff_r11[1];
    piVar23 = (int *)(uVar12 ^ uVar12 >> 0xf);
    if (piVar25 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar12 = (int)piVar25 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar25 & uVar12;
      if (((uint)piVar25 & uVar12) == 0) {
        unaff_r9 = (int *)((uint)piVar23 & uVar12);
      }
      else {
        unaff_r9 = piVar23;
        if (piVar25 <= piVar23) {
          unaff_r9 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
        }
      }
      piVar13 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar12;
        *(byte **)(unaff_r7 + 0xc) = param_4;
        *(byte **)(unaff_r7 + 0x10) = param_1;
        do {
          piVar19 = (int *)piVar13[1];
          if (piVar23 != piVar19) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((unaff_r9 != (int *)((uint)piVar19 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968f50;
                piVar19 = (int *)piVar13[1];
              } while (piVar23 != piVar19);
            }
            else {
              do {
                if (piVar25 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
                }
                if ((unaff_r9 != piVar19) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c968f50;
                piVar19 = (int *)piVar13[1];
              } while (piVar23 != piVar19);
            }
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar13[3] == unaff_r8) &&
               (iVar3 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
               iVar3 == 0)) {
LAB_0c969046:
              iVar3 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (unaff_r8 == bVar1 >> 1) {
            if (unaff_r8 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar19 = piVar13 + 2;
            while( true ) {
              piVar19 = (int *)((int)piVar19 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar19 != *pcVar11) break;
              if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c968f50:
        param_4 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = param_4;
    piVar19 = (int *)FUN_0c689664(0x18);
    piVar13 = piVar19 + 2;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    if (piVar13 != (int *)0x0) {
      piVar14 = (int *)((uint)*(byte *)(iVar3 + -1) << 0x1f);
      if ((int)piVar14 < 0) {
        unaff_r9 = *(int **)(iVar3 + 3);
        uVar2 = *(undefined4 *)(iVar3 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar19 + 2) = (char)((int)unaff_r9 << 1);
          iVar10 = (int)piVar19 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar27 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar3;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar3 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar12 = *(uint *)(unaff_r7 + 0x14);
          piVar19[4] = iVar10;
          piVar19[2] = uVar12 | 1;
          piVar19[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar3;
        func_0x0ca00680(iVar10,uVar2,(int)unaff_r9 + 1);
        iVar3 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar10 = *(int *)(iVar3 + 3);
        iVar15 = *(int *)(iVar3 + 7);
        *piVar13 = *(int *)(iVar3 + -1);
        piVar19[3] = iVar10;
        piVar19[4] = iVar15;
      }
      *(undefined1 *)(piVar19 + 5) = *(undefined1 *)(iVar3 + 0xb);
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)piVar25 * fVar29;
    piVar19[1] = (int)piVar23;
    *piVar19 = 0;
    piVar16 = unaff_r9;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar25 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar10 = *unaff_r11;
      iVar15 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar23 = *(int **)(iVar10 + iVar15);
      if (piVar23 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar19 = unaff_r11[2];
      iVar15 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar19;
      *(undefined4 *)(iVar10 + iVar15) = 0x2013daf0;
      if (*piVar19 != 0) {
        piVar23 = *(int **)(*piVar19 + 4);
        if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar25 - 1U);
        }
        else if (piVar25 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
        }
        *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar19;
      }
    }
    else {
      piVar14 = (int *)((int)piVar25 * 2);
      if (piVar25 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar13 < piVar14) {
        piVar13 = piVar14;
      }
      if (piVar13 == (int *)0x1) {
        piVar25 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar25) {
          piVar13 = (int *)0x2;
          piVar14 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar3;
        puVar21 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r11;
        iVar3 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar21;
        if (iVar10 != 0) {
          piVar13 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar13 = (int *)0x2;
        *puVar21 = 0;
        unaff_r11[1] = 2;
LAB_0c9690cc:
        iVar10 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while ((int)piVar13 * 4 - iVar10 != 0);
        piVar25 = (int *)unaff_r11[2];
        if (piVar25 != (int *)0x0) {
          uVar12 = (int)piVar13 - 1;
          piVar14 = (int *)piVar25[1];
          if ((uVar12 & (uint)piVar13) != 0) {
            if (piVar13 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013daf0;
            piVar16 = (int *)*piVar25;
joined_r0x0c96910c:
            if (piVar16 != (int *)0x0) {
              do {
                piVar8 = (int *)piVar16[1];
                if (piVar13 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar13 * ((uint)piVar8 / (uint)piVar13));
                }
                if (piVar8 != piVar14) {
                  if (*(int *)(*unaff_r11 + (int)piVar8 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r11 + (int)piVar8 * 4) = piVar25;
                }
                piVar20 = (int *)*piVar16;
                piVar25 = piVar16;
                piVar16 = piVar20;
                piVar14 = piVar8;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & uVar12) * 4) = 0x2013daf0;
          uVar22 = (uint)piVar14 & uVar12;
          piVar13 = (int *)*piVar25;
          while (piVar14 = piVar13, piVar14 != (int *)0x0) {
            uVar17 = piVar14[1] & uVar12;
            if (uVar17 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar17 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + uVar17 * 4);
                **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar14;
                piVar14 = piVar25;
                uVar17 = uVar22;
              }
            }
            uVar22 = uVar17;
            piVar25 = piVar14;
            piVar13 = (int *)*piVar14;
          }
        }
LAB_0c96915a:
        piVar25 = (int *)unaff_r11[1];
        piVar16 = unaff_r9;
      }
      else {
        piVar14 = (int *)((int)piVar13 + -1);
        if (((uint)piVar14 & (uint)piVar13) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar3;
          piVar13 = (int *)FUN_0c14b6ec(piVar13);
          iVar3 = *(int *)(unaff_r7 + 0x18);
        }
        piVar25 = (int *)unaff_r11[1];
        if (piVar25 < piVar13) {
          cVar28 = SBORROW4((int)piVar13,0x40000000);
          cVar27 = (int)(piVar13 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar3;
          if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          puVar21 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
          iVar10 = *unaff_r11;
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar21;
          if (iVar10 != 0) {
LAB_0c9690ac:
            iVar15 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar3;
            FUN_0c688864(iVar10,iVar15 << 2);
            puVar21 = (undefined4 *)*unaff_r11;
            iVar3 = *(int *)(unaff_r7 + 0x18);
          }
          uVar12 = 0;
          unaff_r11[1] = (int)piVar13;
          *puVar21 = 0;
          if (piVar13 != (int *)0x1) goto LAB_0c9690cc;
          piVar25 = (int *)unaff_r11[2];
          if (piVar25 != (int *)0x0) {
            piVar14 = (int *)piVar25[1];
            goto LAB_0c96967a;
          }
          goto LAB_0c96915a;
        }
LAB_0c96933c:
        if (piVar13 < piVar25) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((piVar25 < (int *)0x3) ||
             (piVar14 = (int *)((int)piVar25 + -1), ((uint)piVar14 & (uint)piVar25) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar3;
            piVar16 = (int *)FUN_0c14b6ec();
            iVar3 = *(int *)(unaff_r7 + 0x18);
            if (piVar13 < piVar16) {
LAB_0c96946e:
              unaff_r9 = piVar16;
              if (piVar25 <= piVar16) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar13;
              if (piVar13 == (int *)0x0) {
                iVar10 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar10 == 0) {
                  unaff_r11[1] = 0;
                  iVar10 = 0;
                }
                else {
                  iVar15 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  FUN_0c688864(iVar10,iVar15 << 2);
                  iVar10 = *unaff_r11;
                  iVar3 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar15 = (int)piVar23 << 2;
                piVar25 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar15;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar28 = SBORROW4((int)unaff_r9,0x40000000);
            cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar8) {
              piVar14 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
              piVar16 = (int *)(1 << ((uint)piVar14 & 0xff));
              unaff_r9 = piVar13;
              if (piVar13 < piVar16) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar8 <= piVar13) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar3;
          puVar21 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar10 = *unaff_r11;
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar21;
          if (iVar10 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar15 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar3;
            FUN_0c688864(iVar10,iVar15 << 2);
            puVar21 = (undefined4 *)*unaff_r11;
            iVar3 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          uVar12 = 0;
          *puVar21 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 != (int *)0x0) {
              piVar13 = (int *)piVar25[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)unaff_r9 * 4 != iVar10);
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 != (int *)0x0) {
              uVar12 = (int)unaff_r9 - 1;
              piVar13 = (int *)piVar25[1];
              if ((uVar12 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
                piVar14 = (int *)*piVar25;
joined_r0x0c96940e:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar16 = (int *)piVar14[1];
                    if (unaff_r9 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
                    }
                    if (piVar16 != piVar13) {
                      if (*(int *)(*unaff_r11 + (int)piVar16 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar25;
                    }
                    piVar8 = (int *)*piVar14;
                    piVar25 = piVar14;
                    piVar14 = piVar8;
                    piVar13 = piVar16;
                    if (piVar8 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar12) * 4) = 0x2013daf0;
              uVar22 = (uint)piVar13 & uVar12;
              piVar13 = (int *)*piVar25;
              while (piVar14 = piVar13, piVar14 != (int *)0x0) {
                uVar17 = piVar14[1] & uVar12;
                if (uVar17 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar17 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                    **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar14;
                    piVar14 = piVar25;
                    uVar17 = uVar22;
                  }
                }
                uVar22 = uVar17;
                piVar25 = piVar14;
                piVar13 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar10 = *unaff_r11;
      if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar25 - 1U);
LAB_0c9692fa:
        iVar15 = (int)piVar23 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar15;
        goto LAB_0c968fb8;
      }
      if (piVar23 < piVar25) goto LAB_0c9692fa;
      iVar15 = ((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar15;
      piVar23 = *(int **)(iVar10 + iVar15);
      if (piVar23 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar19 = *piVar23;
      *piVar23 = (int)piVar19;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    unaff_r9 = piVar16;
LAB_0c968fd4:
    iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar10;
    param_4 = (byte *)(iVar3 + 0x10);
    if (iVar10 == unaff_r7 + 0xac) {
LAB_0c968cbe:
      piVar23 = (int *)(unaff_r7 + 0xac);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      piVar13 = piRam2013dae0;
      uVar2 = uRam2013dae4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
        piVar13 = piRam2013dae0;
        uVar2 = uRam2013dae4;
      }
      piVar14 = (int *)(iRam2013dadc << 0x1f);
      piRam2013dae0 = piVar13;
      uRam2013dae4 = uVar2;
      if ((int)piVar14 < 0) {
        if (piVar13 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xac) = (char)((int)piVar13 << 1);
          iVar3 = unaff_r7 + 0xad;
        }
        else {
          cVar28 = SCARRY4((int)piVar13,0x11);
          cVar27 = (int)piVar13 + 0x11 < 0;
          if ((int *)0xffffffef < piVar13) {
LAB_0c96a406:
            piVar25 = (int *)heapcheck();
            if (cVar27 == cVar28) {
              if (cVar28 == '\0') {
                func_0x0cd64a0c();
                piVar25 = extraout_r1;
                do {
                  *(undefined4 *)(*piVar23 + (int)piVar25 * 4) = 0x2013db04;
                  piVar19 = (int *)*piVar14;
                  while (piVar16 = piVar19, piVar16 != (int *)0x0) {
                    piVar8 = (int *)piVar16[1];
                    if (unaff_r10 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 -
                                      (int)unaff_r10 * ((uint)piVar8 / (uint)unaff_r10));
                    }
                    if (piVar8 != piVar25) {
                      if (*(int *)(*piVar23 + (int)piVar8 * 4) == 0) {
                        *(int **)(*piVar23 + (int)piVar8 * 4) = piVar14;
                      }
                      else {
                        *piVar14 = *piVar16;
                        *piVar16 = **(int **)(*piVar23 + (int)piVar8 * 4);
                        **(undefined4 **)(*piVar23 + (int)piVar8 * 4) = piVar16;
                        piVar8 = piVar25;
                        piVar16 = piVar14;
                      }
                    }
                    piVar25 = piVar8;
                    piVar14 = piVar16;
                    piVar19 = (int *)*piVar16;
                  }
LAB_0c9699b0:
                  piVar25 = (int *)piVar23[1];
LAB_0c9699b4:
                  piVar16 = (int *)((int)piVar25 + -1);
                  piVar19 = (int *)unaff_r11[1];
                  unaff_r10 = (int *)*piVar23;
                  uVar12 = (uint)piVar25 & (uint)piVar16;
LAB_0c9699c4:
                  if (uVar12 == 0) goto LAB_0c969c00;
                  if (piVar25 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25))
                    ;
                  }
                  puVar21 = (undefined4 *)unaff_r10[(int)piVar19];
                  piVar14 = piVar16;
joined_r0x0c9699dc:
                  if (puVar21 == (undefined4 *)0x0) {
                    *unaff_r11 = piVar23[2];
                    piVar23[2] = (int)unaff_r11;
                    *(undefined4 *)(*piVar23 + (int)piVar19 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar19 = *(int **)(*unaff_r11 + 4);
                      if (uVar12 == 0) {
                        piVar19 = (int *)((uint)piVar19 & (uint)piVar14);
                      }
                      else if (piVar25 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
                      }
                      piVar14 = (int *)*piVar23;
                      piVar14[(int)piVar19] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar14 = (int *)*puVar21;
                    *unaff_r11 = (int)piVar14;
                    *puVar21 = unaff_r11;
                  }
                  piVar23[3] = piVar23[3] + 1;
                  piVar8 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = piVar13;
                  unaff_r9 = piVar8;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar8 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar20 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar8;
                  unaff_r11[3] = piVar8[1];
                  unaff_r11[4] = piVar8[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar8 + 3);
                  piVar19 = (int *)*piVar20;
                  *(char *)(unaff_r11 + 8) = (char)piVar8[6];
                  piVar13 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar19;
                  piVar25 = (int *)piVar23[1];
                  if (piVar25 == (int *)0x0) {
                    fVar29 = (float)FPRoundInt((float)(piVar23[3] + 1) / (float)piVar23[4],0x20,1,0)
                    ;
                    piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                    if (piVar19 < (int *)0x2) {
                      puVar21 = (undefined4 *)FUN_0c689664(8);
                      iVar3 = *piVar23;
                      *piVar23 = (int)puVar21;
                      if (iVar3 != 0) {
                        piVar19 = (int *)0x2;
                        goto LAB_0c96990e;
                      }
                      piVar19 = (int *)0x2;
                      *puVar21 = 0;
                      piVar23[1] = 2;
                      goto LAB_0c969924;
                    }
                    if (piVar19 == (int *)0x0) {
                      piVar19 = (int *)0x1;
                    }
                    uVar12 = (int)piVar19 - 1U & (uint)piVar19;
                    goto joined_r0x0c9698f4;
                  }
                  piVar16 = (int *)((int)piVar25 + -1);
                  uVar12 = (uint)piVar25 & (uint)piVar16;
                  if (uVar12 == 0) {
                    unaff_r10 = (int *)*piVar23;
                    piVar24 = (int *)((uint)piVar19 & (uint)piVar16);
                    puVar21 = (undefined4 *)unaff_r10[(int)piVar24];
                  }
                  else {
                    piVar24 = piVar19;
                    if (piVar25 <= piVar19) {
                      piVar24 = (int *)((int)piVar19 -
                                       (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
                    }
                    unaff_r10 = (int *)*piVar23;
                    puVar21 = (undefined4 *)unaff_r10[(int)piVar24];
                  }
                  if ((puVar21 == (undefined4 *)0x0) ||
                     (piVar18 = (int *)*puVar21, piVar18 == (int *)0x0)) {
                    fVar29 = (float)piVar23[4];
                    fVar31 = (float)(piVar23[3] + 1);
                    fVar30 = (float)piVar25 * fVar29;
                    piVar14 = piVar16;
                    if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                    goto LAB_0c969b54;
                    goto LAB_0c9699c4;
                  }
                  piVar8 = unaff_r9;
                  if (uVar12 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar12;
LAB_0c9688c8:
                    piVar14 = (int *)piVar18[1];
                    if (piVar19 != piVar14) {
                      if (piVar25 <= piVar14) {
                        unaff_r10 = (int *)((uint)piVar14 / (uint)piVar25);
                        piVar14 = (int *)((int)piVar14 - (int)piVar25 * (int)unaff_r10);
                      }
                      if (piVar24 == piVar14) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar14 = (int *)piVar18[2];
                    if ((int *)*piVar20 != piVar14) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar19 != (int *)piVar18[1]) {
                      piVar14 = (int *)((uint)piVar16 & (uint)piVar18[1]);
                      if (piVar24 == piVar14) {
                        piVar18 = (int *)*piVar18;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar14 = (int *)*piVar20;
                    unaff_r10 = (int *)0x0;
                    if ((int *)piVar18[2] == piVar14) goto LAB_0c9688d6;
                    piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
                  } while (piVar18 != (int *)0x0);
                  unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                  fVar29 = (float)piVar23[4];
                  fVar31 = (float)(piVar23[3] + 1);
                  fVar30 = (float)piVar25 * fVar29;
                  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar16 = (int *)((int)piVar25 * 2);
                  if (piVar25 < (int *)0x3) goto LAB_0c969d10;
                  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
                  piVar8 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if (uVar12 != 0) {
                    piVar16 = (int *)((int)piVar16 + 1);
                  }
                  piVar19 = piVar16;
                  if (piVar16 < piVar8) {
                    piVar19 = piVar8;
                  }
                  if (piVar19 == (int *)0x1) {
                    piVar19 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar19 - 1U & (uint)piVar19) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar25 < piVar19) goto LAB_0c9698f8;
                    if (piVar25 <= piVar19) goto LAB_0c9699b4;
                  }
                  fVar29 = (float)FPRoundInt((float)(uint)piVar23[3] / (float)piVar23[4],0x20,1,0);
                  piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  unaff_r10 = piVar19;
                  if ((piVar25 < (int *)0x3) || (((int)piVar25 - 1U & (uint)piVar25) != 0)) {
                    piVar16 = (int *)FUN_0c14b6ec(piVar16);
                    if (piVar19 < piVar16) {
LAB_0c969e64:
                      unaff_r10 = piVar16;
                      if (piVar25 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                      cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                      if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar19 != (int *)0x0) goto LAB_0c969e6a;
                    iVar3 = *piVar23;
                    *piVar23 = 0;
                    if (iVar3 == 0) {
                      piVar23[1] = 0;
                      unaff_r10 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar3,piVar23[1] << 2);
                      unaff_r10 = (int *)*piVar23;
                      piVar23[1] = 0;
                    }
                    piVar25 = (int *)0x0;
                    piVar16 = (int *)0xffffffff;
                    piVar19 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar19 = (int *)((uint)piVar19 & (uint)piVar16);
                    puVar21 = (undefined4 *)unaff_r10[(int)piVar19];
                    uVar12 = 0;
                    piVar14 = piVar16;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar16) {
                    piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                    if (piVar19 < piVar16) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar16 <= piVar19) goto LAB_0c969bd0;
                  unaff_r10 = (int *)0x1;
LAB_0c969e72:
                  puVar21 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                  iVar3 = *piVar23;
                  *piVar23 = (int)puVar21;
                  if (iVar3 == 0) {
                    piVar23[1] = (int)unaff_r10;
                  }
                  else {
                    FUN_0c688864(iVar3,piVar23[1] << 2);
                    puVar21 = (undefined4 *)*piVar23;
                    piVar23[1] = (int)unaff_r10;
                  }
                  uVar12 = 0;
                  *puVar21 = 0;
                  if (unaff_r10 == (int *)0x1) {
                    piVar14 = (int *)piVar23[2];
                    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
                    piVar25 = (int *)piVar14[1];
                    goto LAB_0c96a382;
                  }
                  iVar3 = 4;
                  do {
                    *(undefined4 *)(*piVar23 + iVar3) = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)unaff_r10 * 4 != iVar3);
                  piVar14 = (int *)piVar23[2];
                  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
                  uVar12 = (int)unaff_r10 - 1;
                  piVar25 = (int *)piVar14[1];
                  if ((uVar12 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*piVar23 + ((uint)piVar25 & uVar12) * 4) = 0x2013db04;
                    uVar22 = (uint)piVar25 & uVar12;
                    piVar25 = (int *)*piVar14;
                    while (piVar19 = piVar25, piVar19 != (int *)0x0) {
                      uVar17 = piVar19[1] & uVar12;
                      if (uVar17 != uVar22) {
                        if (*(int *)(*piVar23 + uVar17 * 4) == 0) {
                          *(int **)(*piVar23 + uVar17 * 4) = piVar14;
                        }
                        else {
                          *piVar14 = *piVar19;
                          *piVar19 = **(int **)(*piVar23 + uVar17 * 4);
                          **(undefined4 **)(*piVar23 + uVar17 * 4) = piVar19;
                          piVar19 = piVar14;
                          uVar17 = uVar22;
                        }
                      }
                      uVar22 = uVar17;
                      piVar14 = piVar19;
                      piVar25 = (int *)*piVar19;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (unaff_r10 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 -
                                     (int)unaff_r10 * ((uint)piVar25 / (uint)unaff_r10));
                  }
                } while( true );
              }
              piVar25 = (int *)0x13;
              piStack_c = piVar13;
              piStack_10 = piVar23;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar10 = *piVar25;
            *(int *)((int)register0x00000054 + 0x14) = piVar25[4];
            iVar3 = piVar25[3];
            piVar25[4] = 0x3f800000;
            *piVar25 = 0;
            uVar12 = piVar25[1];
            piVar23 = (int *)piVar25[2];
            piVar25[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar10;
            *(uint *)((int)register0x00000054 + 8) = uVar12;
            piVar25[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar23;
            piVar25[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar3;
            if (iVar3 != 0) {
              uVar22 = piVar23[1];
              if ((uVar12 & uVar12 - 1) == 0) {
                uVar22 = uVar22 & uVar12 - 1;
              }
              else if (uVar12 <= uVar22) {
                uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
              }
              *(undefined1 **)(iVar10 + uVar22 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar25[3] != 0) {
                uVar12 = piVar25[1];
                uVar22 = *(uint *)(piVar25[2] + 4);
                if ((uVar12 & uVar12 - 1) == 0) {
                  uVar22 = uVar22 & uVar12 - 1;
                }
                else if (uVar12 <= uVar22) {
                  uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
                }
                *(int **)(*piVar25 + uVar22 * 4) = piVar25 + 2;
              }
              piVar23 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
            piVar25 = (int *)*piVar23;
            if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
          iVar3 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xac) = (uint)(piVar13 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0xb0) = piVar13;
          *(int *)(unaff_r7 + 0xb4) = iVar3;
        }
        func_0x0ca00680(iVar3,uVar2,(int)piVar13 + 1);
      }
      else {
        *piVar23 = iRam2013dadc;
        *(int **)(unaff_r7 + 0xb0) = piVar13;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
      }
      uVar2 = FUN_0c8cb898();
      FUN_0c967b00(piVar23,_FUN_0c968e4c,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
      return;
    }
    bVar1 = *(byte *)(iVar3 + 0xf);
joined_r0x0c968e62:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar12 = *(uint *)(param_4 + 3);
      param_1 = *(byte **)(param_4 + 7);
    }
    else {
      uVar12 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      param_1 = param_4;
    }
    unaff_r8 = uVar12;
    if (3 < uVar12) {
      unaff_r5 = param_1 + (uVar12 - 4 & 0xfffffffc) + 4;
      pbVar9 = param_1;
      goto LAB_0c968e86;
    }
    unaff_r4 = uVar12;
    unaff_r5 = param_1;
    if (uVar12 != 2) goto LAB_0c968eac;
LAB_0c969012:
    unaff_r4 = unaff_r4 ^ (uint)unaff_r5[1] << 8;
  } while( true );
code_r0x0c96911e:
  *piVar25 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar8 * 4) = piVar16;
  piVar16 = (int *)*piVar25;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar25 = *piVar14;
  *piVar14 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar14;
  piVar14 = (int *)*piVar25;
  goto joined_r0x0c96940e;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar25;
    if (piVar25 == (int *)0x0) break;
LAB_0c9688e4:
    piVar25 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar25;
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
  piVar25 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar23 = piRam2013daec;
  puVar21 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar21;
  uVar4 = puVar21[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar23 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar25] = 0;
      piVar19 = piRam2013daf0;
      piVar25 = (int *)((int)piVar25 + 1);
    } while (piVar23 != piVar25);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar19 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      pbVar9 = (byte *)(piVar19 + 2);
      FUN_0c15daf8(pbVar9,iVar3);
      piVar23 = (int *)(uint)*pbVar9;
      bVar26 = -1 < (int)piVar23 << 0x1f;
      if (bVar26) {
        piVar23 = (int *)(uint)(*pbVar9 >> 1);
      }
      *(undefined1 *)(piVar19 + 5) = *(undefined1 *)(iVar3 + 0xc);
      if (bVar26) {
        pbVar5 = (byte *)((int)piVar19 + 9);
      }
      else {
        piVar23 = (int *)piVar19[3];
        pbVar5 = (byte *)piVar19[4];
      }
      unaff_r10 = (int *)*piVar19;
      piVar13 = piVar23;
      if ((int *)0x3 < piVar23) {
        pbVar7 = pbVar5;
        piVar25 = piVar23;
        do {
          pbVar6 = pbVar7 + 4;
          piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                           (*(int *)pbVar7 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar7 = pbVar6;
        } while (pbVar6 != pbVar5 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
        piVar13 = (int *)((uint)piVar23 & 3);
        pbVar5 = pbVar5 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
        piVar23 = piVar25;
      }
      if (piVar13 == (int *)0x2) {
LAB_0c969a64:
        piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar5[1] << 8);
LAB_0c968a1e:
        piVar23 = (int *)(((uint)*pbVar5 ^ (uint)piVar23) * 0x5bd1e995);
      }
      else {
        if (piVar13 == (int *)0x3) {
          piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar5[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar13 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar12 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
      piVar14 = (int *)(uVar12 ^ uVar12 >> 0xf);
      piVar19[1] = (int)piVar14;
      piVar25 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          piVar23 = (int *)0x0;
LAB_0c969cca:
          piVar14 = (int *)((int)piVar23 + 1);
        }
        else {
          piVar14 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar23 < piVar14) {
          piVar23 = piVar14;
        }
        if (piVar23 == (int *)0x1) {
          if ((int *)0x1 < piVar25) {
            piVar23 = (int *)0x2;
            piVar14 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar19;
          piVar25 = (int *)FUN_0c689664(8);
          piVar19 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            piVar23 = (int *)0x2;
            piVar13 = piRam2013dae8;
            piRam2013dae8 = piVar25;
            goto LAB_0c968b62;
          }
          piVar23 = (int *)0x2;
          piRam2013dae8 = piVar25;
          *piVar25 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
            piVar13 = piRam2013daf0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)piVar23 * 4);
          piVar25 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar12 = (int)piVar23 - 1;
            piVar14 = (int *)piRam2013daf0[1];
            if ((uVar12 & (uint)piVar23) != 0) {
              if (piVar23 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar16 = (int *)*piVar13;
joined_r0x0c968bc0:
              piVar25 = piRam2013daec;
              if (piVar16 != (int *)0x0) {
                do {
                  piVar25 = (int *)piVar16[1];
                  if (piVar23 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23))
                    ;
                  }
                  if (piVar25 != piVar14) {
                    if (piRam2013dae8[(int)piVar25] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar25] = (int)piVar13;
                  }
                  piVar8 = (int *)*piVar16;
                  piVar13 = piVar16;
                  piVar16 = piVar8;
                  piVar14 = piVar25;
                  piVar25 = piRam2013daec;
                  if (piVar8 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar23 = piRam2013daf0;
            piRam2013dae8[(uint)piVar14 & uVar12] = 0x2013daf0;
            uVar22 = (uint)piVar14 & uVar12;
            piVar25 = (int *)*piVar23;
            while (piVar13 = piVar25, piVar25 = piRam2013daec, piVar13 != (int *)0x0) {
              uVar17 = piVar13[1] & uVar12;
              if (uVar17 != uVar22) {
                if (piRam2013dae8[uVar17] == 0) {
                  piRam2013dae8[uVar17] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar13;
                  *piVar13 = *(int *)piRam2013dae8[uVar17];
                  *(int **)piRam2013dae8[uVar17] = piVar13;
                  piVar13 = piVar23;
                  uVar17 = uVar22;
                }
              }
              uVar22 = uVar17;
              piVar23 = piVar13;
              piVar25 = (int *)*piVar13;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar14 = (int *)((int)piVar23 + -1);
          if (((uint)piVar14 & (uint)piVar23) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar19;
            piVar23 = (int *)FUN_0c14b6ec(piVar23);
            piVar19 = *(int **)(unaff_r7 + 0x18);
            piVar25 = piRam2013daec;
          }
          if (piVar25 < piVar23) {
            cVar28 = SBORROW4((int)piVar23,0x40000000);
            cVar27 = (int)(piVar23 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar19;
            if (piVar23 < (int *)0x40000000) {
              piVar25 = (int *)FUN_0c689664((int)piVar23 << 2);
              piVar19 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar13 = piRam2013dae8;
              piRam2013dae8 = piVar25;
              if (bVar26) {
LAB_0c968b62:
                piVar25 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar19;
                FUN_0c688864(piVar13,(int)piVar25 << 2);
                piVar19 = *(int **)(unaff_r7 + 0x18);
              }
              uVar12 = 0;
              piRam2013daec = piVar23;
              *piRam2013dae8 = 0;
              if (piVar23 != (int *)0x1) goto LAB_0c968b82;
              piVar25 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (piVar23 < piVar25) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar12 = (int)piVar25 - 1;
        piVar14 = (int *)piVar19[1];
        uVar22 = (uint)piVar25 & uVar12;
        piVar8 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar12 = (int)piRam2013daec - 1;
      uVar22 = (uint)piRam2013daec & uVar12;
      *(uint *)(unaff_r7 + 0x14) = uVar12;
      piVar23 = piRam2013dae8;
      if (uVar22 == 0) {
        piVar16 = (int *)(uVar12 & (uint)piVar14);
      }
      else {
        piVar16 = piVar14;
        if (piVar25 <= piVar14) {
          piVar16 = (int *)((int)piVar14 - (int)piVar25 * ((uint)piVar14 / (uint)piVar25));
        }
      }
      piVar8 = piRam2013dae8;
      if (((undefined4 *)piRam2013dae8[(int)piVar16] != (undefined4 *)0x0) &&
         (piVar13 = *(int **)piRam2013dae8[(int)piVar16], piVar13 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar12;
        *(int **)(unaff_r7 + 0xc) = piVar19;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        *(int **)(unaff_r7 + 4) = piVar23;
        do {
          piVar23 = (int *)piVar13[1];
          if (piVar14 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar16 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)piVar13[1];
              } while (piVar14 != piVar23);
            }
            else {
              do {
                if (piVar25 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
                }
                if ((piVar16 != piVar23) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)piVar13[1];
              } while (piVar14 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar9 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar12 != *pbVar9 >> 1) goto LAB_0c968aca;
            iVar3 = (int)piVar19 + 9;
LAB_0c96989a:
            if (uVar12 != 0) {
              pcVar11 = (char *)(iVar3 + -1);
              piVar23 = piVar13 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar23 != *pcVar11) break;
                if ((int)piVar13 + (uVar12 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar12 = piVar13[3];
          if ((int)((uint)*pbVar9 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar19[3] == uVar12) {
              iVar3 = piVar19[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar10 = piVar13[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar12 == *pbVar9 >> 1) {
            iVar10 = piVar13[4];
            iVar3 = (int)piVar19 + 9;
FUN_0c968ac0:
            iVar3 = FUN_0c130b48(iVar10,iVar3);
            if (iVar3 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c968ad0:
        uVar12 = *(uint *)(unaff_r7 + 8);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        piVar8 = *(int **)(unaff_r7 + 4);
        piVar19 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar25 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar22 == 0) goto LAB_0c969ae0;
        if (piVar25 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar25 * ((uint)piVar14 / (uint)piVar25));
        }
        piVar23 = (int *)piVar8[(int)piVar14];
        if (piVar23 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar19 = *piVar23;
        *piVar23 = (int)piVar19;
      }
      else {
        piVar23 = (int *)((int)piVar25 * 2);
        if (piVar25 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar25) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        if (piVar23 < piVar14) {
          piVar23 = piVar14;
        }
        if (piVar23 != (int *)0x1) goto LAB_0c968b36;
        piVar23 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar13 = piVar23;
        if (((int *)0x2 < piVar25) &&
           (piVar14 = (int *)((int)piVar25 + -1), ((uint)piVar14 & (uint)piVar25) == 0)) {
          if ((int *)0x1 < piVar16) {
            piVar14 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
            piVar16 = (int *)(1 << ((uint)piVar14 & 0xff));
            if (piVar23 < piVar16) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar14 = piVar16;
          if (piVar16 <= piVar23) goto LAB_0c969aac;
          piVar13 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar19;
          piVar14 = (int *)FUN_0c689664((int)piVar13 * 4);
          piVar25 = piRam2013daec;
          piVar23 = piRam2013dae8;
          piVar19 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar14;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar19;
            FUN_0c688864(piVar23,(int)piVar25 << 2);
            piVar19 = *(int **)(unaff_r7 + 0x18);
          }
          uVar12 = 0;
          piRam2013daec = piVar13;
          *piRam2013dae8 = 0;
          if (piVar13 == (int *)0x1) {
            piVar25 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar23 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar13 = piRam2013daf0;
              piRam2013dae8[(uint)piVar23 & uVar12] = 0x2013daf0;
              uVar22 = (uint)piVar23 & uVar12;
              piVar23 = (int *)*piVar13;
              while (piVar14 = piVar23, piVar25 = piRam2013daec, piVar14 != (int *)0x0) {
                uVar17 = piVar14[1] & uVar12;
                if (uVar17 != uVar22) {
                  if (piRam2013dae8[uVar17] == 0) {
                    piRam2013dae8[uVar17] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[uVar17];
                    *(int **)piRam2013dae8[uVar17] = piVar14;
                    piVar14 = piVar13;
                    uVar17 = uVar22;
                  }
                }
                uVar22 = uVar17;
                piVar13 = piVar14;
                piVar23 = (int *)*piVar14;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
              piVar14 = piRam2013daf0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar13 * 4 - iVar3 != 0);
            piVar25 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar12 = (int)piVar13 - 1;
              piVar23 = (int *)piRam2013daf0[1];
              if ((uVar12 & (uint)piVar13) == 0) goto LAB_0c96a31e;
              if (piVar13 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
              }
              piRam2013dae8[(int)piVar23] = 0x2013daf0;
              piVar16 = (int *)*piVar14;
              piVar25 = piRam2013daec;
              while (piVar8 = piVar16, piRam2013daec = piVar25, piVar8 != (int *)0x0) {
                piVar25 = (int *)piVar8[1];
                if (piVar13 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
                }
                if (piVar25 != piVar23) {
                  if (piRam2013dae8[(int)piVar25] == 0) {
                    piRam2013dae8[(int)piVar25] = (int)piVar14;
                  }
                  else {
                    *piVar14 = *piVar8;
                    *piVar8 = *(int *)piRam2013dae8[(int)piVar25];
                    *(int **)piRam2013dae8[(int)piVar25] = piVar8;
                    piVar8 = piVar14;
                    piVar25 = piVar23;
                  }
                }
                piVar23 = piVar25;
                piVar25 = piRam2013daec;
                piVar14 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar19;
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        piVar19 = *(int **)(unaff_r7 + 0x18);
        if (piVar23 < piVar16) {
LAB_0c969d7e:
          bVar26 = piVar25 <= piVar16;
          piVar13 = piVar16;
          piVar25 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar13,0x40000000);
          cVar27 = (int)(piVar13 + -0x10000000) < 0;
          if (piVar13 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar16 = piRam2013daec;
        piVar25 = piRam2013dae8;
        if (piVar23 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar8 = piRam2013dae8;
        piRam2013dae8 = piVar23;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar19;
          FUN_0c688864(piVar25,(int)piVar16 << 2);
          piVar19 = *(int **)(unaff_r7 + 0x18);
          piVar8 = piRam2013dae8;
        }
        piVar25 = (int *)0x0;
        uVar12 = 0xffffffff;
        piVar14 = (int *)piVar19[1];
        piRam2013daec = piVar23;
LAB_0c969ae0:
        piVar14 = (int *)((uint)piVar14 & uVar12);
        piVar23 = (int *)piVar8[(int)piVar14];
        uVar22 = 0;
        if (piVar23 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar19 = (int)piRam2013daf0;
        piRam2013daf0 = piVar19;
        piRam2013dae8[(int)piVar14] = 0x2013daf0;
        if (*piVar19 != 0) {
          piVar23 = *(int **)(*piVar19 + 4);
          if (uVar22 == 0) {
            piVar23 = (int *)((uint)piVar23 & uVar12);
          }
          else if (piVar25 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
          }
          piRam2013dae8[(int)piVar23] = (int)piVar19;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      if (unaff_r10 == (int *)0x0) {
        if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar19 = unaff_r10;
      if (iVar3 != unaff_r7 + 0xac) goto LAB_0c9689ae;
      bVar1 = *(byte *)(unaff_r10 + 2);
      piVar23 = (int *)*unaff_r10;
      while( true ) {
        piVar25 = piVar23;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
          FUN_0c688864(unaff_r10,0x18);
        }
        else {
          FUN_0c688864(unaff_r10,0x18);
        }
        if (piVar25 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar25 + 2);
        piVar23 = (int *)*piVar25;
        unaff_r10 = piVar25;
      }
      goto LAB_0c968cbe;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  bVar1 = **(byte **)(unaff_r7 + 0x1c);
  param_4 = *(byte **)(unaff_r7 + 0x1c) + 1;
  goto joined_r0x0c968e62;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar14 = (int *)(unaff_r7 + 0x138);
    piVar13 = (int *)piVar23[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar25 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar12 = (int)piVar13 - 1;
      piVar14 = (int *)((uint)piVar13 & uVar12);
      if (piVar14 == (int *)0x0) {
        piVar19 = (int *)((uint)piVar25 & uVar12);
      }
      else {
        piVar19 = piVar25;
        if (piVar13 <= piVar25) {
          piVar19 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
        }
      }
      unaff_r9 = (int *)((int)piVar19 << 2);
      piVar16 = *(int **)(*piVar23 + (int)piVar19 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (piVar14 == (int *)0x0) {
          do {
            if (piVar25 == (int *)piVar16[1]) {
              piVar14 = (int *)piVar16[2];
              if (piVar25 == piVar14) goto joined_r0x0c968e44;
            }
            else {
              piVar14 = (int *)((uint)piVar16[1] & uVar12);
              if (piVar19 != piVar14) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar14 = (int *)piVar16[1];
            if (piVar25 == piVar14) {
              piVar14 = (int *)piVar16[2];
              if (piVar25 == piVar14) goto joined_r0x0c968e44;
            }
            else {
              if (piVar13 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
              }
              if (piVar19 != piVar14) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar19 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar19 + 2;
    unaff_r11 = unaff_r10;
    if (piVar16 != (int *)0x0) {
      iVar3 = unaff_r10[-6];
      piVar19[2] = unaff_r10[-7];
      iVar10 = unaff_r10[-5];
      piVar19[3] = iVar3;
      piVar19[4] = iVar10;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar14 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar14 < (int *)0xb) {
          *(char *)(piVar19 + 5) = (char)((int)piVar14 << 1);
          iVar3 = (int)piVar19 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar14,0x11);
          cVar27 = (int)piVar14 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < piVar14) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar14;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar14 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
          uVar12 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          piVar14 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)piVar14;
          piVar16[5] = iVar3;
          piVar16[3] = uVar12 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar14 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r10[-3];
        iVar10 = unaff_r10[-2];
        piVar19[5] = unaff_r10[-4];
        piVar19[6] = iVar3;
        piVar19[7] = iVar10;
      }
      piVar14 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar29 = (float)piVar23[4];
    fVar31 = (float)(piVar23[3] + 1);
    fVar30 = (float)piVar13 * fVar29;
    piVar19[1] = (int)piVar25;
    *piVar19 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar13 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *piVar23;
LAB_0c968dfa:
      puVar21 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar10 = piVar23[2];
      piVar23[2] = (int)piVar19;
      *piVar19 = iVar10;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar19 != 0) {
        piVar25 = *(int **)(*piVar19 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
        }
        piVar14 = (int *)*piVar23;
        piVar14[(int)piVar25] = (int)piVar19;
      }
    }
    else {
      piVar16 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar16) {
        unaff_r9 = piVar16;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar13 = (int *)piVar23[1];
        if ((int *)0x1 < piVar13) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar21 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *piVar23;
        *piVar23 = (int)puVar21;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar21 = 0;
        unaff_r9 = (int *)0x2;
        piVar23[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar14 = (int *)*piVar23;
          *(undefined4 *)((int)piVar14 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar13 = (int *)piVar23[2];
        if (piVar13 != (int *)0x0) {
          piVar14 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar13[1];
          if (((uint)piVar14 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            piVar14 = (int *)0x2013db04;
            *(undefined4 *)(*piVar23 + (int)piVar16 * 4) = 0x2013db04;
            piVar8 = (int *)*piVar13;
joined_r0x0c96925e:
            if (piVar8 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar8[1];
                if (unaff_r9 <= piVar20) {
                  piVar14 = (int *)((uint)piVar20 / (uint)unaff_r9);
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r9 * (int)piVar14);
                }
                if (piVar20 != piVar16) {
                  piVar14 = (int *)*piVar23;
                  if (piVar14[(int)piVar20] != 0) goto code_r0x0c96926e;
                  piVar14[(int)piVar20] = (int)piVar13;
                }
                piVar24 = (int *)*piVar8;
                piVar16 = piVar20;
                piVar13 = piVar8;
                piVar8 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar23 + ((uint)piVar16 & (uint)piVar14) * 4) = 0x2013db04;
          uVar12 = (uint)piVar16 & (uint)piVar14;
          piVar16 = (int *)*piVar13;
          while (piVar8 = piVar16, piVar8 != (int *)0x0) {
            uVar22 = piVar8[1] & (uint)piVar14;
            if (uVar22 != uVar12) {
              if (*(int *)(*piVar23 + uVar22 * 4) == 0) {
                *(int **)(*piVar23 + uVar22 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar8;
                *piVar8 = **(int **)(*piVar23 + uVar22 * 4);
                **(undefined4 **)(*piVar23 + uVar22 * 4) = piVar8;
                uVar22 = uVar12;
                piVar8 = piVar13;
              }
            }
            uVar12 = uVar22;
            piVar13 = piVar8;
            piVar16 = (int *)*piVar8;
          }
        }
LAB_0c9692a6:
        piVar13 = (int *)piVar23[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar13 = (int *)piVar23[1];
        if (piVar13 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar21 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *piVar23;
            *piVar23 = (int)puVar21;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,piVar23[1] << 2);
              puVar21 = (undefined4 *)*piVar23;
            }
            piVar14 = (int *)0x0;
            piVar23[1] = (int)unaff_r9;
            *puVar21 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar13 = (int *)piVar23[2];
            if (piVar13 != (int *)0x0) {
              piVar14 = (int *)0x0;
              piVar16 = (int *)piVar13[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar13) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar23[3] / (float)piVar23[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar16 = unaff_r9;
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar8 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar8) {
LAB_0c96959a:
              piVar16 = piVar8;
              if (piVar13 <= piVar8) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *piVar23;
                *piVar23 = 0;
                if (iVar3 == 0) {
                  piVar23[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,piVar23[1] << 2);
                  iVar3 = *piVar23;
                  piVar23[1] = 0;
                }
                piVar13 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar25 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar16,0x40000000);
            cVar27 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar8) {
              piVar14 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
              piVar8 = (int *)(1 << ((uint)piVar14 & 0xff));
              if (unaff_r9 < piVar8) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar8 <= unaff_r9) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar21 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar3 = *piVar23;
          piVar13 = *(int **)(unaff_r7 + 0x1c);
          *piVar23 = (int)puVar21;
          if (iVar3 == 0) {
            piVar23[1] = (int)piVar13;
          }
          else {
            iVar10 = piVar23[1];
            *(int **)(unaff_r7 + 0x1c) = piVar13;
            FUN_0c688864(iVar3,iVar10 << 2);
            piVar13 = *(int **)(unaff_r7 + 0x1c);
            puVar21 = (undefined4 *)*piVar23;
            piVar23[1] = (int)piVar13;
          }
          piVar14 = (int *)0x0;
          *puVar21 = 0;
          if (piVar13 == (int *)0x1) {
            piVar16 = (int *)piVar23[2];
            if (piVar16 != (int *)0x0) {
              piVar8 = (int *)piVar16[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*piVar23 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar16 * 4 - iVar3 != 0);
            piVar16 = (int *)piVar23[2];
            if (piVar16 != (int *)0x0) {
              piVar14 = (int *)((int)piVar13 + -1);
              piVar8 = (int *)piVar16[1];
              if (((uint)piVar14 & (uint)piVar13) != 0) {
                if (piVar13 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar13 * ((uint)piVar8 / (uint)piVar13));
                }
                piVar14 = (int *)*piVar23;
                piVar14[(int)piVar8] = 0x2013db04;
                piVar20 = (int *)*piVar16;
joined_r0x0c96953a:
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar14 = (int *)piVar20[1];
                    if (piVar13 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
                    }
                    if (piVar14 != piVar8) {
                      if (*(int *)(*piVar23 + (int)piVar14 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar23 + (int)piVar14 * 4) = piVar16;
                    }
                    piVar24 = (int *)*piVar20;
                    piVar16 = piVar20;
                    piVar20 = piVar24;
                    piVar8 = piVar14;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar23 + ((uint)piVar8 & (uint)piVar14) * 4) = 0x2013db04;
              uVar12 = (uint)piVar8 & (uint)piVar14;
              piVar13 = (int *)*piVar16;
              while (piVar8 = piVar13, piVar8 != (int *)0x0) {
                uVar22 = piVar8[1] & (uint)piVar14;
                if (uVar22 != uVar12) {
                  if (*(int *)(*piVar23 + uVar22 * 4) == 0) {
                    *(int **)(*piVar23 + uVar22 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar8;
                    *piVar8 = **(undefined4 **)(*piVar23 + uVar22 * 4);
                    **(int **)(*piVar23 + uVar22 * 4) = (int)piVar8;
                    piVar8 = piVar16;
                    uVar22 = uVar12;
                  }
                }
                uVar12 = uVar22;
                piVar16 = piVar8;
                piVar13 = (int *)*piVar8;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *piVar23;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar25 = (int *)((uint)piVar25 & (int)piVar13 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar25 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar25 < piVar13) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13)) * 4);
      puVar21 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar14 = (int *)*puVar21;
      *piVar19 = (int)piVar14;
      *puVar21 = piVar19;
    }
    piVar23[3] = piVar23[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar13 = (int *)piVar23[1];
  piVar25 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar13 = *piVar8;
  *piVar8 = **(int **)(*piVar23 + (int)piVar20 * 4);
  piVar14 = (int *)*piVar23;
  *(int **)piVar14[(int)piVar20] = piVar8;
  piVar8 = (int *)*piVar13;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar16 = *piVar20;
  *piVar20 = **(int **)(*piVar23 + (int)piVar14 * 4);
  piVar14 = *(int **)(*piVar23 + (int)piVar14 * 4);
  *piVar14 = (int)piVar20;
  piVar20 = (int *)*piVar16;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar13 = *piVar16;
  *piVar16 = *(int *)piRam2013dae8[(int)piVar25];
  *(int **)piRam2013dae8[(int)piVar25] = piVar16;
  piVar16 = (int *)*piVar13;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar12 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar23;
  uVar12 = (uint)piVar25 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar19 < (int *)((int)piVar16 + 1)) {
    piVar19 = (int *)((int)piVar16 + 1);
  }
  uVar12 = (int)piVar19 - 1U & (uint)piVar19;
joined_r0x0c9698f4:
  if (uVar12 != 0) {
LAB_0c969d32:
    piVar19 = (int *)FUN_0c14b6ec(piVar19);
    piVar25 = (int *)piVar23[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar19,0x40000000);
  cVar27 = (int)(piVar19 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
  puVar21 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
  iVar3 = *piVar23;
  *piVar23 = (int)puVar21;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,piVar23[1] << 2);
    puVar21 = (undefined4 *)*piVar23;
  }
  piVar23[1] = (int)piVar19;
  *puVar21 = 0;
  if (piVar19 == (int *)0x1) {
    piVar25 = (int *)piVar23[2];
    if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
    uVar12 = 0;
    piVar14 = (int *)piVar25[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*piVar23 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar19 * 4);
  piVar25 = (int *)piVar23[2];
  if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
  uVar12 = (int)piVar19 - 1;
  piVar14 = (int *)piVar25[1];
  if ((uVar12 & (uint)piVar19) != 0) {
    if (piVar19 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar19 * ((uint)piVar14 / (uint)piVar19));
    }
    *(undefined4 *)(*piVar23 + (int)piVar14 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar25;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar8 = piVar16;
        piVar20 = (int *)piVar8[1];
        if (piVar19 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
        }
        if (piVar20 != piVar14) {
          if (*(int *)(*piVar23 + (int)piVar20 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar23 + (int)piVar20 * 4) = piVar25;
        }
        piVar16 = (int *)*piVar8;
        piVar14 = piVar20;
        piVar25 = piVar8;
        if ((int *)*piVar8 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar23 + ((uint)piVar14 & uVar12) * 4) = 0x2013db04;
  uVar22 = (uint)piVar14 & uVar12;
  piVar19 = (int *)*piVar25;
  while (piVar14 = piVar19, piVar14 != (int *)0x0) {
    uVar17 = piVar14[1] & uVar12;
    if (uVar17 != uVar22) {
      if (*(int *)(*piVar23 + uVar17 * 4) == 0) {
        *(int **)(*piVar23 + uVar17 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar14;
        *piVar14 = **(undefined4 **)(*piVar23 + uVar17 * 4);
        **(int **)(*piVar23 + uVar17 * 4) = (int)piVar14;
        piVar14 = piVar25;
        uVar17 = uVar22;
      }
    }
    uVar22 = uVar17;
    piVar25 = piVar14;
    piVar19 = (int *)*piVar14;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar25 = *piVar8;
  *piVar8 = **(int **)(*piVar23 + (int)piVar20 * 4);
  **(undefined4 **)(*piVar23 + (int)piVar20 * 4) = piVar8;
  piVar16 = (int *)*piVar25;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar25;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar25 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar25;
  } while( true );
}


