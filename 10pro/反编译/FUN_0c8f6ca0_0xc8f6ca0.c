// FUN_0c8f6ca0 @ 0xc8f6ca0  (thumb)

uint * FUN_0c8f6ca0(int *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *unaff_r5;
  uint uVar18;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  uint uVar19;
  uint *puVar20;
  uint unaff_r11;
  uint in_r12;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  do {
    *param_3 = param_2;
    *param_1 = **(int **)(*(int *)(unaff_r7 + 0x98) + param_4 * 4);
    **(undefined4 **)(*(int *)(unaff_r7 + 0x98) + param_4 * 4) = param_1;
    param_1 = param_3;
    param_4 = unaff_r6;
FUN_0c8f6cb8:
    do {
      unaff_r6 = param_4;
      param_3 = param_1;
      param_1 = (int *)*param_3;
      if (param_1 == (int *)0x0) {
LAB_0c8f6b4c:
        uVar18 = *(uint *)(unaff_r7 + 0x9c);
LAB_0c8f6b50:
        iVar6 = *(int *)(unaff_r7 + 0x98);
        if ((uVar18 - 1 & uVar18) == 0) {
          in_r12 = in_r12 & uVar18 - 1;
          goto LAB_0c8f6ba6;
        }
        if (in_r12 < uVar18) goto LAB_0c8f6ba6;
        iVar14 = (in_r12 - uVar18 * (in_r12 / uVar18)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar14;
        piVar15 = *(int **)(iVar6 + iVar14);
        if (piVar15 != (int *)0x0) goto LAB_0c8f5538;
LAB_0c8f6b72:
        iVar14 = *(int *)(unaff_r7 + 0x1c);
        *unaff_r5 = *(int *)(unaff_r7 + 0xa0);
        *(int **)(unaff_r7 + 0xa0) = unaff_r5;
        *(int *)(iVar6 + iVar14) = unaff_r7 + 0xa0;
        if (*unaff_r5 != 0) {
          uVar16 = *(uint *)(*unaff_r5 + 4);
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar16 = uVar16 & uVar18 - 1;
          }
          else if (uVar18 <= uVar16) {
            uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
          }
          *(int **)(*(int *)(unaff_r7 + 0x98) + uVar16 * 4) = unaff_r5;
        }
        do {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + 1;
LAB_0c8f5548:
          unaff_r9 = (int *)*unaff_r9;
          if (unaff_r9 == (int *)0x0) {
            puVar20 = *(uint **)(unaff_r7 + 8);
            piVar15 = *(int **)(unaff_r7 + 0xa0);
            *(undefined1 *)(unaff_r7 + 0x4f) = 0;
            uVar3 = uRam2cca60ac;
            uVar2 = uRam2cca60a8;
            uVar9 = uRam2cca60a4;
            *(undefined4 *)(unaff_r7 + 0x44) = 0x14;
            *(undefined2 *)(unaff_r7 + 0x4d) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x45) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x49) = uVar2;
            piVar13 = piVar15;
            goto joined_r0x0c8f557a;
          }
          bVar1 = *(byte *)(unaff_r9 + 2);
          bVar21 = (bVar1 & 1) == 0;
          if (bVar21) {
            bVar1 = bVar1 >> 1;
          }
          uVar16 = (uint)bVar1;
          if (bVar21) {
            pbVar7 = (byte *)((int)unaff_r9 + 9);
          }
          else {
            uVar16 = unaff_r9[3];
            pbVar7 = (byte *)unaff_r9[4];
          }
          *(int **)(unaff_r7 + 0x14) = unaff_r9 + 2;
          pbVar4 = pbVar7;
          uVar18 = uVar16;
          uVar17 = uVar16;
          if (3 < uVar16) {
            do {
              pbVar10 = pbVar4 + 4;
              uVar17 = unaff_r10 * uVar17 ^
                       unaff_r10 *
                       (unaff_r10 * *(int *)pbVar4 ^ (uint)(unaff_r10 * *(int *)pbVar4) >> 0x18);
              pbVar4 = pbVar10;
            } while (pbVar10 != pbVar7 + (uVar16 - 4 & 0xfffffffc) + 4);
            pbVar4 = pbVar7 + (uVar16 - 4 & 0xfffffffc) + 4;
            uVar18 = uVar16 & 3;
          }
          if (uVar18 == 2) {
LAB_0c8f6452:
            uVar17 = uVar17 ^ (uint)pbVar4[1] << 8;
LAB_0c8f5432:
            uVar17 = unaff_r10 * (*pbVar4 ^ uVar17);
          }
          else {
            if (uVar18 == 3) {
              uVar17 = uVar17 ^ (uint)pbVar4[2] << 0x10;
              goto LAB_0c8f6452;
            }
            if (uVar18 == 1) goto LAB_0c8f5432;
          }
          uVar17 = unaff_r10 * (uVar17 ^ uVar17 >> 0xd);
          uVar18 = *(uint *)(unaff_r7 + 0x9c);
          in_r12 = uVar17 ^ uVar17 >> 0xf;
          if (uVar18 == 0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            uVar17 = uVar18 - 1;
            *(uint *)(unaff_r7 + 0x18) = uVar18 & uVar17;
            if ((uVar18 & uVar17) == 0) {
              uVar19 = in_r12 & uVar17;
            }
            else {
              uVar19 = in_r12;
              if (uVar18 <= in_r12) {
                uVar19 = in_r12 - uVar18 * (in_r12 / uVar18);
              }
            }
            piVar15 = *(int **)(*(int *)(unaff_r7 + 0x98) + uVar19 * 4);
            *(uint *)(unaff_r7 + 0x1c) = uVar19 << 2;
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              *(int **)(unaff_r7 + 0xc) = unaff_r9;
              *(byte **)(unaff_r7 + 0x10) = pbVar7;
              do {
                uVar12 = piVar15[1];
                if (in_r12 == uVar12) {
LAB_0c8f549e:
                  uVar12 = (uint)*(byte *)(piVar15 + 2);
                  piVar13 = piVar15 + 2;
                  if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c8f54aa;
LAB_0c8f63ee:
                  if (uVar16 == uVar12 >> 1) {
                    if (uVar16 == 0) goto LAB_0c8f641e;
                    pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                    piVar11 = piVar13;
                    while( true ) {
                      piVar11 = (int *)((int)piVar11 + 1);
                      pcVar8 = pcVar8 + 1;
                      if (*(char *)piVar11 != *pcVar8) break;
                      if ((char *)((int)piVar13 + ((uVar12 >> 1) - (int)piVar11)) == (char *)0x0)
                      goto LAB_0c8f641e;
                    }
                  }
                }
                else {
                  if (*(int *)(unaff_r7 + 0x18) != 0) {
                    do {
                      if (uVar18 <= uVar12) {
                        uVar12 = uVar12 - uVar18 * (uVar12 / uVar18);
                      }
                      if ((uVar19 != uVar12) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                      goto LAB_0c8f54ca;
                      uVar12 = piVar15[1];
                    } while (in_r12 != uVar12);
                    goto LAB_0c8f549e;
                  }
                  do {
                    if ((uVar19 != (uVar17 & uVar12)) ||
                       (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8f54ca;
                    uVar12 = piVar15[1];
                  } while (in_r12 != uVar12);
                  uVar12 = (uint)*(byte *)(piVar15 + 2);
                  piVar13 = piVar15 + 2;
                  if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c8f63ee;
LAB_0c8f54aa:
                  if ((piVar13[1] == uVar16) &&
                     (iVar6 = FUN_0c130b48(piVar13[2],*(undefined4 *)(unaff_r7 + 0x10),uVar16),
                     iVar6 == 0)) goto LAB_0c8f641e;
                }
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
LAB_0c8f54ca:
                  unaff_r9 = *(int **)(unaff_r7 + 0xc);
                  break;
                }
              } while( true );
            }
          }
          unaff_r5 = (int *)FUN_0c689664(0x18);
          if (unaff_r5 + 2 != (int *)0x0) {
            pbVar7 = *(byte **)(unaff_r7 + 0x14);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
              uVar16 = *(uint *)(pbVar7 + 4);
              uVar9 = *(undefined4 *)(pbVar7 + 8);
              if (uVar16 < 0xb) {
                *(char *)(unaff_r5 + 2) = (char)(uVar16 << 1);
                iVar6 = (int)unaff_r5 + 9;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
                if (0xffffffef < uVar16) goto LAB_0c8f8458;
                uVar17 = uVar16 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar17;
                iVar6 = FUN_0c689664(uVar17);
                uVar17 = *(uint *)(unaff_r7 + 0x18);
                unaff_r5[4] = iVar6;
                unaff_r5[2] = uVar17 | 1;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
                unaff_r5[3] = uVar16;
              }
              func_0x0ca00680(iVar6,uVar9,uVar16 + 1);
            }
            else {
              iVar6 = *(int *)(pbVar7 + 4);
              iVar14 = *(int *)(pbVar7 + 8);
              unaff_r5[2] = *(int *)pbVar7;
              unaff_r5[3] = iVar6;
              unaff_r5[4] = iVar14;
            }
            *(undefined1 *)(unaff_r5 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
          }
          *unaff_r5 = 0;
          fVar22 = *(float *)(unaff_r7 + 0xa8);
          fVar24 = (float)(*(int *)(unaff_r7 + 0xa4) + 1);
          fVar23 = (float)uVar18 * fVar22;
          unaff_r5[1] = in_r12;
          if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) {
            uVar16 = uVar18 * 2;
            if (uVar18 < 3) {
              uVar16 = uVar16 + 1;
            }
            else if ((uVar18 - 1 & uVar18) != 0) {
              uVar16 = uVar16 + 1;
            }
LAB_0c8f64aa:
            fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
            unaff_r11 = (uint)(0.0 < fVar22) * (int)fVar22;
            if (unaff_r11 < uVar16) {
              unaff_r11 = uVar16;
            }
            if (unaff_r11 == 1) {
              uVar18 = *(uint *)(unaff_r7 + 0x9c);
              if (uVar18 < 2) {
                puVar5 = (undefined4 *)FUN_0c689664(8);
                iVar6 = *(int *)(unaff_r7 + 0x98);
                *(undefined4 **)(unaff_r7 + 0x98) = puVar5;
                if (iVar6 != 0) {
                  unaff_r11 = 2;
LAB_0c8f64f8:
                  FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x9c) << 2);
                  puVar5 = *(undefined4 **)(unaff_r7 + 0x98);
                  goto LAB_0c8f6506;
                }
                *puVar5 = 0;
                unaff_r11 = 2;
                *(undefined4 *)(unaff_r7 + 0x9c) = 2;
LAB_0c8f651a:
                iVar6 = 4;
                while( true ) {
                  *(undefined4 *)((int)puVar5 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                  if (iVar6 == unaff_r11 * 4) break;
                  puVar5 = *(undefined4 **)(unaff_r7 + 0x98);
                }
                piVar15 = *(int **)(unaff_r7 + 0xa0);
                if (piVar15 != (int *)0x0) {
                  uVar16 = unaff_r11 - 1;
                  uVar18 = piVar15[1];
                  if ((unaff_r11 & uVar16) == 0) goto LAB_0c8f74c2;
                  if (unaff_r11 <= uVar18) {
                    uVar18 = uVar18 - unaff_r11 * (uVar18 / unaff_r11);
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x98) + uVar18 * 4) = unaff_r7 + 0xa0;
                  for (piVar13 = (int *)*piVar15; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13)
                  {
                    uVar16 = piVar13[1];
                    if (unaff_r11 <= uVar16) {
                      uVar16 = uVar16 - unaff_r11 * (uVar16 / unaff_r11);
                    }
                    if (uVar16 != uVar18) {
                      if (*(int *)(*(int *)(unaff_r7 + 0x98) + uVar16 * 4) == 0) {
                        *(int **)(*(int *)(unaff_r7 + 0x98) + uVar16 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar13;
                        *piVar13 = **(int **)(*(int *)(unaff_r7 + 0x98) + uVar16 * 4);
                        **(undefined4 **)(*(int *)(unaff_r7 + 0x98) + uVar16 * 4) = piVar13;
                        piVar13 = piVar15;
                        uVar16 = uVar18;
                      }
                    }
                    piVar15 = piVar13;
                    uVar18 = uVar16;
                  }
                }
              }
              else {
                unaff_r11 = 2;
LAB_0c8f6bbc:
                if (uVar18 <= unaff_r11) goto LAB_0c8f6b50;
                fVar22 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0xa4) /
                                           *(float *)(unaff_r7 + 0xa8),0x20,1,0);
                uVar16 = (uint)(0.0 < fVar22) * (int)fVar22;
                if ((uVar18 < 3) || ((uVar18 - 1 & uVar18) != 0)) {
                  uVar16 = FUN_0c14b6ec();
                  if (unaff_r11 < uVar16) {
LAB_0c8f6c06:
                    unaff_r11 = uVar16;
                    if (uVar18 <= uVar16) goto LAB_0c8f6b4c;
                  }
                  else {
LAB_0c8f7468:
                    if (unaff_r11 == 0) {
                      iVar6 = *(int *)(unaff_r7 + 0x98);
                      *(undefined4 *)(unaff_r7 + 0x98) = 0;
                      if (iVar6 == 0) {
                        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                        iVar6 = 0;
                      }
                      else {
                        FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x9c) << 2);
                        iVar6 = *(int *)(unaff_r7 + 0x98);
                        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                      }
                      uVar18 = 0;
LAB_0c8f6ba6:
                      iVar14 = in_r12 << 2;
                      *(int *)(unaff_r7 + 0x1c) = iVar14;
                      goto LAB_0c8f5530;
                    }
                  }
LAB_0c8f6c0a:
                  if (0x3fffffff < unaff_r11) goto LAB_0c8f8458;
                }
                else {
                  if (1 < uVar16) {
                    uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
                    if (unaff_r11 < uVar16) goto LAB_0c8f6c06;
                    goto LAB_0c8f6c0a;
                  }
                  if (uVar16 <= unaff_r11) goto LAB_0c8f7468;
                  unaff_r11 = 1;
                }
                puVar5 = (undefined4 *)FUN_0c689664(unaff_r11 * 4);
                iVar6 = *(int *)(unaff_r7 + 0x98);
                *(undefined4 **)(unaff_r7 + 0x98) = puVar5;
                if (iVar6 == 0) {
                  *(uint *)(unaff_r7 + 0x9c) = unaff_r11;
                }
                else {
                  FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x9c) << 2);
                  puVar5 = *(undefined4 **)(unaff_r7 + 0x98);
                  *(uint *)(unaff_r7 + 0x9c) = unaff_r11;
                }
                uVar18 = 0;
                *puVar5 = 0;
                if (unaff_r11 == 1) {
                  param_3 = *(int **)(unaff_r7 + 0xa0);
                  if (param_3 != (int *)0x0) {
                    unaff_r6 = param_3[1];
LAB_0c8f7ed2:
                    *(int *)(*(int *)(unaff_r7 + 0x98) + (unaff_r6 & uVar18) * 4) = unaff_r7 + 0xa0;
                    uVar16 = unaff_r6 & uVar18;
                    piVar15 = (int *)*param_3;
                    while (piVar13 = piVar15, piVar13 != (int *)0x0) {
                      uVar17 = piVar13[1] & uVar18;
                      if (uVar17 != uVar16) {
                        if (*(int *)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) == 0) {
                          *(int **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) = param_3;
                        }
                        else {
                          *param_3 = *piVar13;
                          *piVar13 = **(undefined4 **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4);
                          **(int **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) = (int)piVar13;
                          piVar13 = param_3;
                          uVar17 = uVar16;
                        }
                      }
                      uVar16 = uVar17;
                      param_3 = piVar13;
                      piVar15 = (int *)*piVar13;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)(*(int *)(unaff_r7 + 0x98) + iVar6) = 0;
                    iVar6 = iVar6 + 4;
                  } while (unaff_r11 * 4 != iVar6);
                  param_3 = *(int **)(unaff_r7 + 0xa0);
                  if (param_3 != (int *)0x0) {
                    uVar18 = unaff_r11 - 1;
                    unaff_r6 = param_3[1];
                    if ((uVar18 & unaff_r11) == 0) goto LAB_0c8f7ed2;
                    if (unaff_r11 <= unaff_r6) {
                      unaff_r6 = unaff_r6 - unaff_r11 * (unaff_r6 / unaff_r11);
                    }
                    *(int *)(*(int *)(unaff_r7 + 0x98) + unaff_r6 * 4) = unaff_r7 + 0xa0;
                    param_1 = (int *)*param_3;
                    if (param_1 != (int *)0x0) break;
                  }
                }
              }
            }
            else {
              if ((unaff_r11 - 1 & unaff_r11) != 0) {
                unaff_r11 = FUN_0c14b6ec(unaff_r11);
              }
              uVar18 = *(uint *)(unaff_r7 + 0x9c);
              if (unaff_r11 <= uVar18) goto LAB_0c8f6bbc;
              if (0x3fffffff < unaff_r11) goto LAB_0c8f8458;
              puVar5 = (undefined4 *)FUN_0c689664(unaff_r11 << 2);
              iVar6 = *(int *)(unaff_r7 + 0x98);
              *(undefined4 **)(unaff_r7 + 0x98) = puVar5;
              if (iVar6 != 0) goto LAB_0c8f64f8;
LAB_0c8f6506:
              *(uint *)(unaff_r7 + 0x9c) = unaff_r11;
              *puVar5 = 0;
              if (unaff_r11 != 1) {
                puVar5 = *(undefined4 **)(unaff_r7 + 0x98);
                goto LAB_0c8f651a;
              }
              piVar15 = *(int **)(unaff_r7 + 0xa0);
              if (piVar15 != (int *)0x0) {
                uVar16 = 0;
                uVar18 = piVar15[1];
LAB_0c8f74c2:
                *(int *)(*(int *)(unaff_r7 + 0x98) + (uVar18 & uVar16) * 4) = unaff_r7 + 0xa0;
                uVar18 = uVar18 & uVar16;
                piVar13 = (int *)*piVar15;
                while (piVar11 = piVar13, piVar11 != (int *)0x0) {
                  uVar17 = piVar11[1] & uVar16;
                  if (uVar17 != uVar18) {
                    if (*(int *)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar11;
                      *piVar11 = **(undefined4 **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4);
                      **(int **)(*(int *)(unaff_r7 + 0x98) + uVar17 * 4) = (int)piVar11;
                      piVar11 = piVar15;
                      uVar17 = uVar18;
                    }
                  }
                  uVar18 = uVar17;
                  piVar15 = piVar11;
                  piVar13 = (int *)*piVar11;
                }
              }
            }
            goto LAB_0c8f6b4c;
          }
          if (uVar18 == 0) {
            uVar16 = 1;
            goto LAB_0c8f64aa;
          }
          iVar6 = *(int *)(unaff_r7 + 0x98);
          iVar14 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8f5530:
          piVar15 = *(int **)(iVar6 + iVar14);
          if (piVar15 == (int *)0x0) goto LAB_0c8f6b72;
LAB_0c8f5538:
          *unaff_r5 = *piVar15;
          *piVar15 = (int)unaff_r5;
        } while( true );
      }
      param_4 = param_1[1];
      if (unaff_r11 <= param_4) {
        param_4 = param_4 - unaff_r11 * (param_4 / unaff_r11);
      }
    } while (param_4 == unaff_r6);
    if (*(int *)(*(int *)(unaff_r7 + 0x98) + param_4 * 4) == 0) {
      *(int **)(*(int *)(unaff_r7 + 0x98) + param_4 * 4) = param_3;
      goto FUN_0c8f6cb8;
    }
    param_2 = *param_1;
  } while( true );
joined_r0x0c8f557a:
  if (piVar13 == (int *)0x0) {
    uVar18 = *(uint *)(unaff_r7 + 0x48);
    uVar16 = *(uint *)(unaff_r7 + 0x4c);
    *puVar20 = *(uint *)(unaff_r7 + 0x44);
    puVar20[1] = uVar18;
    puVar20[2] = uVar16;
joined_r0x0c8f81b0:
    if (piVar15 != (int *)0x0) {
LAB_0c8f55a0:
      bVar1 = *(byte *)(piVar15 + 2);
      piVar13 = (int *)*piVar15;
      while( true ) {
        piVar11 = piVar13;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar15[4],piVar15[2] & 0xfffffffe);
          FUN_0c688864(piVar15,0x18);
        }
        else {
          FUN_0c688864(piVar15,0x18);
        }
        if (piVar11 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar11 + 2);
        piVar13 = (int *)*piVar11;
        piVar15 = piVar11;
      }
    }
    iVar6 = *(int *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x9c) << 2);
    }
    return puVar20;
  }
  if (*(uint *)(unaff_r7 + 4) == (uint)*(byte *)(piVar13 + 5)) {
    if (-1 < (int)((uint)*(byte *)(piVar13 + 2) << 0x1f)) {
      uVar18 = piVar13[3];
      uVar16 = piVar13[4];
      *puVar20 = piVar13[2];
      puVar20[1] = uVar18;
      puVar20[2] = uVar16;
      goto LAB_0c8f55a0;
    }
    uVar18 = piVar13[3];
    iVar6 = piVar13[4];
    if (uVar18 < 0xb) {
      *(char *)puVar20 = (char)(uVar18 << 1);
      func_0x0ca00680((undefined1 *)((int)puVar20 + 1),iVar6,uVar18 + 1);
      goto LAB_0c8f55a0;
    }
    if (0xffffffef < uVar18) {
LAB_0c8f8458:
      uVar25 = heapcheck();
      puVar20 = (uint *)uVar25;
      *puVar20 = 0x2cdb3f48;
      puVar20[1] = (uint)((ulonglong)uVar25 >> 0x20);
      puVar20[2] = 0;
      return puVar20;
    }
    uVar17 = uVar18 + 0x10 & 0xfffffff0;
    uVar16 = FUN_0c689664(uVar17);
    *puVar20 = uVar17 | 1;
    puVar20[1] = uVar18;
    piVar15 = *(int **)(unaff_r7 + 0xa0);
    puVar20[2] = uVar16;
    func_0x0ca00680(uVar16,iVar6,uVar18 + 1);
    goto joined_r0x0c8f81b0;
  }
  piVar13 = (int *)*piVar13;
  goto joined_r0x0c8f557a;
LAB_0c8f641e:
  unaff_r9 = *(int **)(unaff_r7 + 0xc);
  goto LAB_0c8f5548;
}


