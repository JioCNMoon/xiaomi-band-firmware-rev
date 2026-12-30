// FUN_0c8f6488 @ 0xc8f6488  (thumb)

uint * FUN_0c8f6488(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint unaff_r4;
  uint uVar17;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *puVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  undefined8 uVar24;
  
  do {
    unaff_r4 = unaff_r10 * (*param_1 ^ unaff_r4);
    do {
      uVar16 = unaff_r10 * (unaff_r4 ^ unaff_r4 >> 0xd);
      uVar17 = *(uint *)(unaff_r7 + 0xb0);
      uVar16 = uVar16 ^ uVar16 >> 0xf;
      if (uVar17 == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        uVar12 = uVar17 - 1;
        *(uint *)(unaff_r7 + 0x18) = uVar17 & uVar12;
        if ((uVar17 & uVar12) == 0) {
          uVar23 = uVar16 & uVar12;
        }
        else {
          uVar23 = uVar16;
          if (uVar17 <= uVar16) {
            uVar23 = uVar16 - uVar17 * (uVar16 / uVar17);
          }
        }
        piVar13 = *(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4);
        *(uint *)(unaff_r7 + 0x1c) = uVar23 << 2;
        if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0xc) = unaff_r9;
          *(byte **)(unaff_r7 + 0x10) = param_2;
          do {
            uVar14 = piVar13[1];
            if (uVar16 == uVar14) {
LAB_0c8f57e4:
              uVar14 = (uint)*(byte *)(piVar13 + 2);
              piVar15 = piVar13 + 2;
              if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c8f57f0;
LAB_0c8f62da:
              if (unaff_r8 == uVar14 >> 1) {
                if (unaff_r8 != 0) {
                  pcVar5 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                  piVar10 = piVar15;
                  while( true ) {
                    piVar10 = (int *)((int)piVar10 + 1);
                    pcVar5 = pcVar5 + 1;
                    if (*(char *)piVar10 != *pcVar5) break;
                    if ((char *)((int)piVar15 + ((uVar14 >> 1) - (int)piVar10)) == (char *)0x0)
                    goto LAB_0c8f630a;
                  }
                  goto LAB_0c8f580a;
                }
                goto LAB_0c8f630a;
              }
            }
            else {
              if (*(int *)(unaff_r7 + 0x18) != 0) {
                do {
                  if (uVar17 <= uVar14) {
                    uVar14 = uVar14 - uVar17 * (uVar14 / uVar17);
                  }
                  if ((uVar23 != uVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                  goto LAB_0c8f5810;
                  uVar14 = piVar13[1];
                } while (uVar16 != uVar14);
                goto LAB_0c8f57e4;
              }
              do {
                if ((uVar23 != (uVar12 & uVar14)) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8f5810;
                uVar14 = piVar13[1];
              } while (uVar16 != uVar14);
              uVar14 = (uint)*(byte *)(piVar13 + 2);
              piVar15 = piVar13 + 2;
              if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c8f62da;
LAB_0c8f57f0:
              if ((piVar15[1] == unaff_r8) &&
                 (iVar3 = FUN_0c130b48(piVar15[2],*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
                 iVar3 == 0)) {
LAB_0c8f630a:
                unaff_r9 = *(int **)(unaff_r7 + 0xc);
                goto LAB_0c8f588e;
              }
            }
LAB_0c8f580a:
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
LAB_0c8f5810:
          unaff_r9 = *(int **)(unaff_r7 + 0xc);
        }
      }
      piVar13 = (int *)FUN_0c689664(0x18);
      if (piVar13 + 2 != (int *)0x0) {
        pbVar8 = *(byte **)(unaff_r7 + 0x14);
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar8 + 4);
          uVar6 = *(undefined4 *)(pbVar8 + 8);
          if (uVar12 < 0xb) {
            *(char *)(piVar13 + 2) = (char)(uVar12 << 1);
            iVar3 = (int)piVar13 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
            if (0xffffffef < uVar12) goto LAB_0c8f8458;
            uVar23 = uVar12 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar23;
            iVar3 = FUN_0c689664(uVar23);
            uVar23 = *(uint *)(unaff_r7 + 0x18);
            piVar13[4] = iVar3;
            piVar13[2] = uVar23 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
            piVar13[3] = uVar12;
          }
          func_0x0ca00680(iVar3,uVar6,uVar12 + 1);
        }
        else {
          iVar3 = *(int *)(pbVar8 + 4);
          iVar9 = *(int *)(pbVar8 + 8);
          piVar13[2] = *(int *)pbVar8;
          piVar13[3] = iVar3;
          piVar13[4] = iVar9;
        }
        *(undefined1 *)(piVar13 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      }
      *piVar13 = 0;
      fVar20 = *(float *)(unaff_r7 + 0xbc);
      fVar22 = (float)(*(int *)(unaff_r7 + 0xb8) + 1);
      fVar21 = (float)uVar17 * fVar20;
      piVar13[1] = uVar16;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (uVar17 == 0) {
          uVar12 = 1;
          goto LAB_0c8f68ca;
        }
        iVar3 = *(int *)(unaff_r7 + 0xac);
        iVar9 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8f5876:
        piVar15 = *(int **)(iVar3 + iVar9);
        if (piVar15 != (int *)0x0) goto LAB_0c8f587e;
LAB_0c8f69f6:
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        *piVar13 = *(int *)(unaff_r7 + 0xb4);
        *(int **)(unaff_r7 + 0xb4) = piVar13;
        *(int *)(iVar3 + iVar9) = unaff_r7 + 0xb4;
        if (*piVar13 != 0) {
          uVar16 = *(uint *)(*piVar13 + 4);
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar16 = uVar16 & uVar17 - 1;
          }
          else if (uVar17 <= uVar16) {
            uVar16 = uVar16 - uVar17 * (uVar16 / uVar17);
          }
          *(int **)(*(int *)(unaff_r7 + 0xac) + uVar16 * 4) = piVar13;
        }
      }
      else {
        uVar12 = uVar17 * 2;
        if (uVar17 < 3) {
          uVar12 = uVar12 + 1;
        }
        else if ((uVar17 - 1 & uVar17) != 0) {
          uVar12 = uVar12 + 1;
        }
LAB_0c8f68ca:
        fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
        uVar23 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar23 < uVar12) {
          uVar23 = uVar12;
        }
        if (uVar23 == 1) {
          uVar17 = *(uint *)(unaff_r7 + 0xb0);
          if (uVar17 < 2) {
            puVar4 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *(int *)(unaff_r7 + 0xac);
            *(undefined4 **)(unaff_r7 + 0xac) = puVar4;
            if (iVar3 != 0) {
              uVar23 = 2;
LAB_0c8f6918:
              FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
              puVar4 = *(undefined4 **)(unaff_r7 + 0xac);
              goto LAB_0c8f6926;
            }
            *puVar4 = 0;
            uVar23 = 2;
            *(undefined4 *)(unaff_r7 + 0xb0) = 2;
LAB_0c8f693a:
            iVar3 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
              if (iVar3 == uVar23 * 4) break;
              puVar4 = *(undefined4 **)(unaff_r7 + 0xac);
            }
            piVar15 = *(int **)(unaff_r7 + 0xb4);
            if (piVar15 != (int *)0x0) {
              uVar12 = uVar23 - 1;
              uVar17 = piVar15[1];
              if ((uVar23 & uVar12) == 0) {
LAB_0c8f7536:
                uVar17 = uVar17 & uVar12;
                *(int *)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = unaff_r7 + 0xb4;
                piVar10 = (int *)*piVar15;
                while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                  uVar23 = piVar11[1] & uVar12;
                  if (uVar23 != uVar17) {
                    if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar11;
                      *piVar11 = **(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4);
                      **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) = piVar11;
                      piVar11 = piVar15;
                      uVar23 = uVar17;
                    }
                  }
                  piVar15 = piVar11;
                  uVar17 = uVar23;
                  piVar10 = (int *)*piVar11;
                }
              }
              else {
                if (uVar23 <= uVar17) {
                  uVar17 = uVar17 - uVar23 * (uVar17 / uVar23);
                }
                *(int *)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = unaff_r7 + 0xb4;
                for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  uVar12 = piVar10[1];
                  if (uVar23 <= uVar12) {
                    uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
                  }
                  if (uVar12 != uVar17) {
                    if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar12 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0xac) + uVar12 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar10;
                      *piVar10 = **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar12 * 4);
                      **(int **)(*(int *)(unaff_r7 + 0xac) + uVar12 * 4) = (int)piVar10;
                      piVar10 = piVar15;
                      uVar12 = uVar17;
                    }
                  }
                  piVar15 = piVar10;
                  uVar17 = uVar12;
                }
              }
            }
            goto LAB_0c8f69d0;
          }
          uVar23 = 2;
LAB_0c8f7054:
          if (uVar17 <= uVar23) goto LAB_0c8f69d4;
          fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0xb8) / *(float *)(unaff_r7 + 0xbc)
                                     ,0x20,1,0);
          uVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
          if ((uVar17 < 3) || ((uVar17 - 1 & uVar17) != 0)) {
            uVar12 = FUN_0c14b6ec();
            if (uVar23 < uVar12) {
LAB_0c8f70a0:
              uVar23 = uVar12;
              if (uVar17 <= uVar12) goto LAB_0c8f69d0;
              goto LAB_0c8f70a6;
            }
LAB_0c8f738c:
            if (uVar23 != 0) goto LAB_0c8f70a6;
            iVar3 = *(int *)(unaff_r7 + 0xac);
            *(undefined4 *)(unaff_r7 + 0xac) = 0;
            if (iVar3 == 0) {
              *(undefined4 *)(unaff_r7 + 0xb0) = 0;
              iVar3 = 0;
            }
            else {
              FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
              iVar3 = *(int *)(unaff_r7 + 0xac);
              *(undefined4 *)(unaff_r7 + 0xb0) = 0;
            }
            uVar17 = 0;
LAB_0c8f6a2a:
            iVar9 = uVar16 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar9;
            goto LAB_0c8f5876;
          }
          if (uVar12 < 2) {
            if (uVar12 <= uVar23) goto LAB_0c8f738c;
            uVar23 = 1;
          }
          else {
            uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
            if (uVar23 < uVar12) goto LAB_0c8f70a0;
LAB_0c8f70a6:
            if (0x3fffffff < uVar23) goto LAB_0c8f8458;
          }
          puVar4 = (undefined4 *)FUN_0c689664(uVar23 * 4);
          iVar3 = *(int *)(unaff_r7 + 0xac);
          *(undefined4 **)(unaff_r7 + 0xac) = puVar4;
          if (iVar3 == 0) {
            *(uint *)(unaff_r7 + 0xb0) = uVar23;
          }
          else {
            FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
            puVar4 = *(undefined4 **)(unaff_r7 + 0xac);
            *(uint *)(unaff_r7 + 0xb0) = uVar23;
          }
          uVar17 = 0;
          *puVar4 = 0;
          if (uVar23 == 1) {
            piVar15 = *(int **)(unaff_r7 + 0xb4);
            if (piVar15 != (int *)0x0) {
              uVar12 = piVar15[1];
LAB_0c8f7fa6:
              *(int *)(*(int *)(unaff_r7 + 0xac) + (uVar12 & uVar17) * 4) = unaff_r7 + 0xb4;
              uVar12 = uVar12 & uVar17;
              piVar10 = (int *)*piVar15;
              while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                uVar23 = piVar11[1] & uVar17;
                if (uVar23 != uVar12) {
                  if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar11;
                    *piVar11 = **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4);
                    **(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4) = (int)piVar11;
                    piVar11 = piVar15;
                    uVar23 = uVar12;
                  }
                }
                uVar12 = uVar23;
                piVar15 = piVar11;
                piVar10 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r7 + 0xac) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while (uVar23 * 4 != iVar3);
            piVar15 = *(int **)(unaff_r7 + 0xb4);
            if (piVar15 != (int *)0x0) {
              uVar17 = uVar23 - 1;
              uVar12 = piVar15[1];
              if ((uVar17 & uVar23) == 0) goto LAB_0c8f7fa6;
              if (uVar23 <= uVar12) {
                uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
              }
              *(int *)(*(int *)(unaff_r7 + 0xac) + uVar12 * 4) = unaff_r7 + 0xb4;
              for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                uVar17 = piVar10[1];
                if (uVar23 <= uVar17) {
                  uVar17 = uVar17 - uVar23 * (uVar17 / uVar23);
                }
                if (uVar17 != uVar12) {
                  if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar10;
                    *piVar10 = **(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4);
                    **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = piVar10;
                    piVar10 = piVar15;
                    uVar17 = uVar12;
                  }
                }
                piVar15 = piVar10;
                uVar12 = uVar17;
              }
            }
          }
          goto LAB_0c8f69d0;
        }
        if ((uVar23 - 1 & uVar23) != 0) {
          uVar23 = FUN_0c14b6ec(uVar23);
        }
        uVar17 = *(uint *)(unaff_r7 + 0xb0);
        if (uVar23 <= uVar17) goto LAB_0c8f7054;
        if (0x3fffffff < uVar23) goto LAB_0c8f8458;
        puVar4 = (undefined4 *)FUN_0c689664(uVar23 << 2);
        iVar3 = *(int *)(unaff_r7 + 0xac);
        *(undefined4 **)(unaff_r7 + 0xac) = puVar4;
        if (iVar3 != 0) goto LAB_0c8f6918;
LAB_0c8f6926:
        *(uint *)(unaff_r7 + 0xb0) = uVar23;
        *puVar4 = 0;
        if (uVar23 != 1) {
          puVar4 = *(undefined4 **)(unaff_r7 + 0xac);
          goto LAB_0c8f693a;
        }
        piVar15 = *(int **)(unaff_r7 + 0xb4);
        if (piVar15 != (int *)0x0) {
          uVar12 = 0;
          uVar17 = piVar15[1];
          goto LAB_0c8f7536;
        }
LAB_0c8f69d0:
        uVar17 = *(uint *)(unaff_r7 + 0xb0);
LAB_0c8f69d4:
        iVar3 = *(int *)(unaff_r7 + 0xac);
        if ((uVar17 - 1 & uVar17) == 0) {
          uVar16 = uVar16 & uVar17 - 1;
          goto LAB_0c8f6a2a;
        }
        if (uVar16 < uVar17) goto LAB_0c8f6a2a;
        iVar9 = (uVar16 - uVar17 * (uVar16 / uVar17)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar9;
        piVar15 = *(int **)(iVar3 + iVar9);
        if (piVar15 == (int *)0x0) goto LAB_0c8f69f6;
LAB_0c8f587e:
        *piVar13 = *piVar15;
        *piVar15 = (int)piVar13;
      }
      *(int *)(unaff_r7 + 0xb8) = *(int *)(unaff_r7 + 0xb8) + 1;
LAB_0c8f588e:
      uVar2 = uRam2cca72b0;
      uVar6 = uRam2cca72ac;
      unaff_r9 = (int *)*unaff_r9;
      if (unaff_r9 == (int *)0x0) {
        puVar18 = *(uint **)(unaff_r7 + 8);
        piVar13 = *(int **)(unaff_r7 + 0xb4);
        *(undefined4 *)(unaff_r7 + 0x50) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x55) = uVar2;
        *(undefined1 *)(unaff_r7 + 0x59) = 0;
        *(undefined4 *)(unaff_r7 + 0x51) = uVar6;
        piVar15 = piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8f79a8;
        goto LAB_0c8f58c8;
      }
      bVar1 = *(byte *)(unaff_r9 + 2);
      bVar19 = (bVar1 & 1) == 0;
      if (bVar19) {
        bVar1 = bVar1 >> 1;
      }
      unaff_r8 = (uint)bVar1;
      if (bVar19) {
        param_2 = (byte *)((int)unaff_r9 + 9);
      }
      else {
        unaff_r8 = unaff_r9[3];
        param_2 = (byte *)unaff_r9[4];
      }
      *(int **)(unaff_r7 + 0x14) = unaff_r9 + 2;
      param_1 = param_2;
      uVar16 = unaff_r8;
      unaff_r4 = unaff_r8;
      if (3 < unaff_r8) {
        pbVar8 = param_2;
        do {
          pbVar7 = pbVar8 + 4;
          unaff_r4 = unaff_r10 * unaff_r4 ^
                     unaff_r10 *
                     (unaff_r10 * *(int *)pbVar8 ^ (uint)(unaff_r10 * *(int *)pbVar8) >> 0x18);
          pbVar8 = pbVar7;
        } while (pbVar7 != param_2 + (unaff_r8 - 4 & 0xfffffffc) + 4);
        param_1 = param_2 + (unaff_r8 - 4 & 0xfffffffc) + 4;
        uVar16 = unaff_r8 & 3;
      }
      if (uVar16 == 2) {
LAB_0c8f6482:
        unaff_r4 = unaff_r4 ^ (uint)param_1[1] << 8;
        break;
      }
      if (uVar16 == 3) {
        unaff_r4 = unaff_r4 ^ (uint)param_1[2] << 0x10;
        goto LAB_0c8f6482;
      }
    } while (uVar16 != 1);
  } while( true );
  while (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0) {
LAB_0c8f58c8:
    if (*(uint *)(unaff_r7 + 4) == (uint)*(byte *)(piVar15 + 5)) {
      if (-1 < (int)((uint)*(byte *)(piVar15 + 2) << 0x1f)) {
        uVar16 = piVar15[3];
        uVar17 = piVar15[4];
        *puVar18 = piVar15[2];
        puVar18[1] = uVar16;
        puVar18[2] = uVar17;
        goto LAB_0c8f58e0;
      }
      uVar16 = piVar15[3];
      iVar3 = piVar15[4];
      if (uVar16 < 0xb) {
        *(char *)puVar18 = (char)(uVar16 << 1);
        func_0x0ca00680((undefined1 *)((int)puVar18 + 1),iVar3,uVar16 + 1);
        goto LAB_0c8f58e0;
      }
      if (0xffffffef < uVar16) {
LAB_0c8f8458:
        uVar24 = heapcheck();
        puVar18 = (uint *)uVar24;
        *puVar18 = 0x2cdb3f48;
        puVar18[1] = (uint)((ulonglong)uVar24 >> 0x20);
        puVar18[2] = 0;
        return puVar18;
      }
      uVar12 = uVar16 + 0x10 & 0xfffffff0;
      uVar17 = FUN_0c689664(uVar12);
      *puVar18 = uVar12 | 1;
      puVar18[1] = uVar16;
      piVar13 = *(int **)(unaff_r7 + 0xb4);
      puVar18[2] = uVar17;
      func_0x0ca00680(uVar17,iVar3,uVar16 + 1);
      if (piVar13 == (int *)0x0) goto LAB_0c8f591c;
      goto LAB_0c8f58e0;
    }
  }
LAB_0c8f79a8:
  uVar16 = *(uint *)(unaff_r7 + 0x54);
  uVar17 = *(uint *)(unaff_r7 + 0x58);
  *puVar18 = *(uint *)(unaff_r7 + 0x50);
  puVar18[1] = uVar16;
  puVar18[2] = uVar17;
  if (piVar13 != (int *)0x0) {
LAB_0c8f58e0:
    bVar1 = *(byte *)(piVar13 + 2);
    piVar15 = (int *)*piVar13;
    while( true ) {
      piVar10 = piVar15;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[4],piVar13[2] & 0xfffffffe);
        FUN_0c688864(piVar13,0x18);
      }
      else {
        FUN_0c688864(piVar13,0x18);
      }
      if (piVar10 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar10 + 2);
      piVar15 = (int *)*piVar10;
      piVar13 = piVar10;
    }
  }
LAB_0c8f591c:
  iVar3 = *(int *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xac) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
  }
  return puVar18;
}


