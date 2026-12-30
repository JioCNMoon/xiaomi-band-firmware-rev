// FUN_0c8f4d80 @ 0xc8f4d80  (thumb)

uint * FUN_0c8f4d80(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint unaff_r4;
  uint uVar17;
  uint uVar18;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *puVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  undefined8 uVar25;
  
  do {
    pbVar4 = param_2 + (unaff_r8 - 4 & 0xfffffffc) + 4;
    uVar17 = unaff_r4;
    do {
      pbVar9 = param_3 + 4;
      uVar17 = unaff_r10 * uVar17 ^
               unaff_r10 *
               (unaff_r10 * *(int *)param_3 ^ (uint)(unaff_r10 * *(int *)param_3) >> 0x18);
      param_3 = pbVar9;
    } while (pbVar9 != pbVar4);
    unaff_r4 = unaff_r8 & 3;
    do {
      if (unaff_r4 == 2) {
LAB_0c8f6462:
        uVar17 = uVar17 ^ (uint)pbVar4[1] << 8;
LAB_0c8f4dbc:
        uVar17 = unaff_r10 * (*pbVar4 ^ uVar17);
      }
      else {
        if (unaff_r4 == 3) {
          uVar17 = uVar17 ^ (uint)pbVar4[2] << 0x10;
          goto LAB_0c8f6462;
        }
        if (unaff_r4 == 1) goto LAB_0c8f4dbc;
      }
      uVar17 = unaff_r10 * (uVar17 ^ uVar17 >> 0xd);
      uVar18 = *(uint *)(unaff_r7 + 0x60);
      uVar17 = uVar17 ^ uVar17 >> 0xf;
      if (uVar18 == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        uVar13 = uVar18 - 1;
        *(uint *)(unaff_r7 + 0x18) = uVar18 & uVar13;
        if ((uVar18 & uVar13) == 0) {
          uVar24 = uVar17 & uVar13;
        }
        else {
          uVar24 = uVar17;
          if (uVar18 <= uVar17) {
            uVar24 = uVar17 - uVar18 * (uVar17 / uVar18);
          }
        }
        piVar14 = *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4);
        *(uint *)(unaff_r7 + 0x1c) = uVar24 << 2;
        if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0xc) = unaff_r9;
          *(byte **)(unaff_r7 + 0x10) = param_2;
          do {
            uVar15 = piVar14[1];
            if (uVar17 == uVar15) {
LAB_0c8f4e2a:
              uVar15 = (uint)*(byte *)(piVar14 + 2);
              piVar16 = piVar14 + 2;
              if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c8f4e36;
LAB_0c8f6336:
              if (unaff_r8 == uVar15 >> 1) {
                if (unaff_r8 != 0) {
                  pcVar7 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                  piVar11 = piVar16;
                  while( true ) {
                    piVar11 = (int *)((int)piVar11 + 1);
                    pcVar7 = pcVar7 + 1;
                    if (*(char *)piVar11 != *pcVar7) break;
                    if ((char *)((int)piVar16 + ((uVar15 >> 1) - (int)piVar11)) == (char *)0x0)
                    goto LAB_0c8f6366;
                  }
                  goto LAB_0c8f4e50;
                }
                goto LAB_0c8f6366;
              }
            }
            else {
              if (*(int *)(unaff_r7 + 0x18) != 0) {
                do {
                  if (uVar18 <= uVar15) {
                    uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
                  }
                  if ((uVar24 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                  goto LAB_0c8f4e56;
                  uVar15 = piVar14[1];
                } while (uVar17 != uVar15);
                goto LAB_0c8f4e2a;
              }
              do {
                if ((uVar24 != (uVar13 & uVar15)) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8f4e56;
                uVar15 = piVar14[1];
              } while (uVar17 != uVar15);
              uVar15 = (uint)*(byte *)(piVar14 + 2);
              piVar16 = piVar14 + 2;
              if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8f6336;
LAB_0c8f4e36:
              if ((piVar16[1] == unaff_r8) &&
                 (iVar5 = FUN_0c130b48(piVar16[2],*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
                 iVar5 == 0)) {
LAB_0c8f6366:
                unaff_r9 = *(int **)(unaff_r7 + 0xc);
                goto LAB_0c8f4ecc;
              }
            }
LAB_0c8f4e50:
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
LAB_0c8f4e56:
          unaff_r9 = *(int **)(unaff_r7 + 0xc);
        }
      }
      piVar14 = (int *)FUN_0c689664(0x18);
      if (piVar14 + 2 != (int *)0x0) {
        pbVar4 = *(byte **)(unaff_r7 + 0x14);
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar4 + 4);
          uVar8 = *(undefined4 *)(pbVar4 + 8);
          if (uVar13 < 0xb) {
            *(char *)(piVar14 + 2) = (char)(uVar13 << 1);
            iVar5 = (int)piVar14 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
            if (0xffffffef < uVar13) goto LAB_0c8f8458;
            uVar24 = uVar13 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar24;
            iVar5 = FUN_0c689664(uVar24);
            uVar24 = *(uint *)(unaff_r7 + 0x18);
            piVar14[4] = iVar5;
            piVar14[2] = uVar24 | 1;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
            piVar14[3] = uVar13;
          }
          func_0x0ca00680(iVar5,uVar8,uVar13 + 1);
        }
        else {
          iVar5 = *(int *)(pbVar4 + 4);
          iVar10 = *(int *)(pbVar4 + 8);
          piVar14[2] = *(int *)pbVar4;
          piVar14[3] = iVar5;
          piVar14[4] = iVar10;
        }
        *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      }
      *piVar14 = 0;
      fVar21 = *(float *)(unaff_r7 + 0x6c);
      fVar23 = (float)(*(int *)(unaff_r7 + 0x68) + 1);
      fVar22 = (float)uVar18 * fVar21;
      piVar14[1] = uVar17;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
        if (uVar18 == 0) {
          uVar13 = 1;
          goto LAB_0c8f67ce;
        }
        iVar5 = *(int *)(unaff_r7 + 0x5c);
        iVar10 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8f4eb8:
        piVar16 = *(int **)(iVar5 + iVar10);
        if (piVar16 != (int *)0x0) goto LAB_0c8f4ec0;
LAB_0c8f6a56:
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        *piVar14 = *(int *)(unaff_r7 + 100);
        *(int **)(unaff_r7 + 100) = piVar14;
        *(int *)(iVar5 + iVar10) = unaff_r7 + 100;
        if (*piVar14 != 0) {
          uVar17 = *(uint *)(*piVar14 + 4);
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar17 = uVar17 & uVar18 - 1;
          }
          else if (uVar18 <= uVar17) {
            uVar17 = uVar17 - uVar18 * (uVar17 / uVar18);
          }
          *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar17 * 4) = piVar14;
        }
      }
      else {
        uVar13 = uVar18 * 2;
        if (uVar18 < 3) {
          uVar13 = uVar13 + 1;
        }
        else if ((uVar18 - 1 & uVar18) != 0) {
          uVar13 = uVar13 + 1;
        }
LAB_0c8f67ce:
        fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
        uVar24 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar24 < uVar13) {
          uVar24 = uVar13;
        }
        if (uVar24 == 1) {
          uVar18 = *(uint *)(unaff_r7 + 0x60);
          if (uVar18 < 2) {
            puVar6 = (undefined4 *)FUN_0c689664(8);
            iVar5 = *(int *)(unaff_r7 + 0x5c);
            *(undefined4 **)(unaff_r7 + 0x5c) = puVar6;
            if (iVar5 != 0) {
              uVar24 = 2;
LAB_0c8f6816:
              FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x60) << 2);
              puVar6 = *(undefined4 **)(unaff_r7 + 0x5c);
              goto LAB_0c8f6820;
            }
            *puVar6 = 0;
            uVar24 = 2;
            *(undefined4 *)(unaff_r7 + 0x60) = 2;
LAB_0c8f6832:
            iVar5 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar6 + iVar5) = 0;
              iVar5 = iVar5 + 4;
              if (uVar24 * 4 == iVar5) break;
              puVar6 = *(undefined4 **)(unaff_r7 + 0x5c);
            }
            piVar16 = *(int **)(unaff_r7 + 100);
            if (piVar16 != (int *)0x0) {
              uVar13 = uVar24 - 1;
              uVar18 = piVar16[1];
              if ((uVar13 & uVar24) == 0) {
LAB_0c8f7614:
                uVar18 = uVar18 & uVar13;
                *(int *)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4) = unaff_r7 + 100;
                piVar11 = (int *)*piVar16;
                while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                  uVar24 = piVar12[1] & uVar13;
                  if (uVar24 != uVar18) {
                    if (*(int *)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar12;
                      *piVar12 = **(int **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4);
                      **(undefined4 **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) = piVar12;
                      piVar12 = piVar16;
                      uVar24 = uVar18;
                    }
                  }
                  piVar16 = piVar12;
                  uVar18 = uVar24;
                  piVar11 = (int *)*piVar12;
                }
              }
              else {
                if (uVar24 <= uVar18) {
                  uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
                }
                *(int *)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4) = unaff_r7 + 100;
                for (piVar11 = (int *)*piVar16; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                  uVar13 = piVar11[1];
                  if (uVar24 <= uVar13) {
                    uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
                  }
                  if (uVar13 != uVar18) {
                    if (*(int *)(*(int *)(unaff_r7 + 0x5c) + uVar13 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar13 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar11;
                      *piVar11 = **(undefined4 **)(*(int *)(unaff_r7 + 0x5c) + uVar13 * 4);
                      **(int **)(*(int *)(unaff_r7 + 0x5c) + uVar13 * 4) = (int)piVar11;
                      piVar11 = piVar16;
                      uVar13 = uVar18;
                    }
                  }
                  piVar16 = piVar11;
                  uVar18 = uVar13;
                }
              }
            }
            goto LAB_0c8f6a34;
          }
          uVar24 = 2;
LAB_0c8f6f36:
          if (uVar18 <= uVar24) goto LAB_0c8f6a36;
          fVar21 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0x68) / *(float *)(unaff_r7 + 0x6c)
                                     ,0x20,1,0);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if ((uVar18 < 3) || ((uVar18 - 1 & uVar18) != 0)) {
            uVar13 = FUN_0c14b6ec();
            if (uVar24 < uVar13) {
LAB_0c8f6f82:
              uVar24 = uVar13;
              if (uVar18 <= uVar13) goto LAB_0c8f6a34;
              goto LAB_0c8f6f88;
            }
LAB_0c8f73c6:
            if (uVar24 != 0) goto LAB_0c8f6f88;
            iVar5 = *(int *)(unaff_r7 + 0x5c);
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            if (iVar5 == 0) {
              *(undefined4 *)(unaff_r7 + 0x60) = 0;
              iVar5 = 0;
            }
            else {
              FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x60) << 2);
              iVar5 = *(int *)(unaff_r7 + 0x5c);
              *(undefined4 *)(unaff_r7 + 0x60) = 0;
            }
            uVar18 = 0;
LAB_0c8f6a84:
            iVar10 = uVar17 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar10;
            goto LAB_0c8f4eb8;
          }
          if (uVar13 < 2) {
            if (uVar13 <= uVar24) goto LAB_0c8f73c6;
            uVar24 = 1;
          }
          else {
            uVar13 = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
            if (uVar24 < uVar13) goto LAB_0c8f6f82;
LAB_0c8f6f88:
            if (0x3fffffff < uVar24) goto LAB_0c8f8458;
          }
          puVar6 = (undefined4 *)FUN_0c689664(uVar24 * 4);
          iVar5 = *(int *)(unaff_r7 + 0x5c);
          *(undefined4 **)(unaff_r7 + 0x5c) = puVar6;
          if (iVar5 == 0) {
            *(uint *)(unaff_r7 + 0x60) = uVar24;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x60) << 2);
            puVar6 = *(undefined4 **)(unaff_r7 + 0x5c);
            *(uint *)(unaff_r7 + 0x60) = uVar24;
          }
          uVar18 = 0;
          *puVar6 = 0;
          if (uVar24 == 1) {
            piVar16 = *(int **)(unaff_r7 + 100);
            if (piVar16 != (int *)0x0) {
              uVar13 = piVar16[1];
LAB_0c8f7f3e:
              *(int *)(*(int *)(unaff_r7 + 0x5c) + (uVar13 & uVar18) * 4) = unaff_r7 + 100;
              uVar13 = uVar13 & uVar18;
              piVar11 = (int *)*piVar16;
              while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                uVar24 = piVar12[1] & uVar18;
                if (uVar24 != uVar13) {
                  if (*(int *)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar12;
                    *piVar12 = **(undefined4 **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4);
                    **(int **)(*(int *)(unaff_r7 + 0x5c) + uVar24 * 4) = (int)piVar12;
                    piVar12 = piVar16;
                    uVar24 = uVar13;
                  }
                }
                uVar13 = uVar24;
                piVar16 = piVar12;
                piVar11 = (int *)*piVar12;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r7 + 0x5c) + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while (uVar24 * 4 != iVar5);
            piVar16 = *(int **)(unaff_r7 + 100);
            if (piVar16 != (int *)0x0) {
              uVar18 = uVar24 - 1;
              uVar13 = piVar16[1];
              if ((uVar18 & uVar24) == 0) goto LAB_0c8f7f3e;
              if (uVar24 <= uVar13) {
                uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
              }
              *(int *)(*(int *)(unaff_r7 + 0x5c) + uVar13 * 4) = unaff_r7 + 100;
              for (piVar11 = (int *)*piVar16; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                uVar18 = piVar11[1];
                if (uVar24 <= uVar18) {
                  uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
                }
                if (uVar18 != uVar13) {
                  if (*(int *)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar11;
                    *piVar11 = **(int **)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4);
                    **(undefined4 **)(*(int *)(unaff_r7 + 0x5c) + uVar18 * 4) = piVar11;
                    piVar11 = piVar16;
                    uVar18 = uVar13;
                  }
                }
                piVar16 = piVar11;
                uVar13 = uVar18;
              }
            }
          }
          goto LAB_0c8f6a34;
        }
        if ((uVar24 - 1 & uVar24) != 0) {
          uVar24 = FUN_0c14b6ec(uVar24);
        }
        uVar18 = *(uint *)(unaff_r7 + 0x60);
        if (uVar24 <= uVar18) goto LAB_0c8f6f36;
        if (0x3fffffff < uVar24) goto LAB_0c8f8458;
        puVar6 = (undefined4 *)FUN_0c689664(uVar24 << 2);
        iVar5 = *(int *)(unaff_r7 + 0x5c);
        *(undefined4 **)(unaff_r7 + 0x5c) = puVar6;
        if (iVar5 != 0) goto LAB_0c8f6816;
LAB_0c8f6820:
        *(uint *)(unaff_r7 + 0x60) = uVar24;
        *puVar6 = 0;
        if (uVar24 != 1) {
          puVar6 = *(undefined4 **)(unaff_r7 + 0x5c);
          goto LAB_0c8f6832;
        }
        piVar16 = *(int **)(unaff_r7 + 100);
        if (piVar16 != (int *)0x0) {
          uVar13 = 0;
          uVar18 = piVar16[1];
          goto LAB_0c8f7614;
        }
LAB_0c8f6a34:
        uVar18 = *(uint *)(unaff_r7 + 0x60);
LAB_0c8f6a36:
        iVar5 = *(int *)(unaff_r7 + 0x5c);
        if ((uVar18 - 1 & uVar18) == 0) {
          uVar17 = uVar17 & uVar18 - 1;
          goto LAB_0c8f6a84;
        }
        if (uVar17 < uVar18) goto LAB_0c8f6a84;
        iVar10 = (uVar17 - uVar18 * (uVar17 / uVar18)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar10;
        piVar16 = *(int **)(iVar5 + iVar10);
        if (piVar16 == (int *)0x0) goto LAB_0c8f6a56;
LAB_0c8f4ec0:
        *piVar14 = *piVar16;
        *piVar16 = (int)piVar14;
      }
      *(int *)(unaff_r7 + 0x68) = *(int *)(unaff_r7 + 0x68) + 1;
LAB_0c8f4ecc:
      uVar3 = uRam2ccba906;
      uVar2 = uRam2ccba904;
      unaff_r9 = (int *)*unaff_r9;
      if (unaff_r9 == (int *)0x0) {
        puVar19 = *(uint **)(unaff_r7 + 8);
        piVar14 = *(int **)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x20) = 6;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        *(undefined1 *)(unaff_r7 + 0x23) = uVar3;
        *(undefined2 *)(unaff_r7 + 0x21) = uVar2;
        piVar16 = piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c8f79be;
        goto LAB_0c8f4f24;
      }
      bVar1 = *(byte *)(unaff_r9 + 2);
      bVar20 = (bVar1 & 1) == 0;
      if (bVar20) {
        bVar1 = bVar1 >> 1;
      }
      unaff_r4 = (uint)bVar1;
      if (bVar20) {
        pbVar4 = (byte *)((int)unaff_r9 + 9);
      }
      else {
        unaff_r4 = unaff_r9[3];
        pbVar4 = (byte *)unaff_r9[4];
      }
      *(int **)(unaff_r7 + 0x14) = unaff_r9 + 2;
      param_2 = pbVar4;
      param_3 = pbVar4;
      uVar17 = unaff_r4;
      unaff_r8 = unaff_r4;
    } while (unaff_r4 < 4);
  } while( true );
  while (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0) {
LAB_0c8f4f24:
    if (*(uint *)(unaff_r7 + 4) == (uint)*(byte *)(piVar16 + 5)) {
      if (-1 < (int)((uint)*(byte *)(piVar16 + 2) << 0x1f)) {
        uVar17 = piVar16[3];
        uVar18 = piVar16[4];
        *puVar19 = piVar16[2];
        puVar19[1] = uVar17;
        puVar19[2] = uVar18;
        goto LAB_0c8f4f3c;
      }
      uVar17 = piVar16[3];
      iVar5 = piVar16[4];
      if (uVar17 < 0xb) {
        *(char *)puVar19 = (char)(uVar17 << 1);
        func_0x0ca00680((undefined1 *)((int)puVar19 + 1),iVar5,uVar17 + 1);
        goto LAB_0c8f4f3c;
      }
      if (0xffffffef < uVar17) {
LAB_0c8f8458:
        uVar25 = heapcheck();
        puVar19 = (uint *)uVar25;
        *puVar19 = 0x2cdb3f48;
        puVar19[1] = (uint)((ulonglong)uVar25 >> 0x20);
        puVar19[2] = 0;
        return puVar19;
      }
      uVar13 = uVar17 + 0x10 & 0xfffffff0;
      uVar18 = FUN_0c689664(uVar13);
      *puVar19 = uVar13 | 1;
      puVar19[1] = uVar17;
      piVar14 = *(int **)(unaff_r7 + 100);
      puVar19[2] = uVar18;
      func_0x0ca00680(uVar18,iVar5,uVar17 + 1);
      if (piVar14 == (int *)0x0) goto LAB_0c8f4f78;
      goto LAB_0c8f4f3c;
    }
  }
LAB_0c8f79be:
  uVar17 = *(uint *)(unaff_r7 + 0x24);
  uVar18 = *(uint *)(unaff_r7 + 0x28);
  *puVar19 = *(uint *)(unaff_r7 + 0x20);
  puVar19[1] = uVar17;
  puVar19[2] = uVar18;
  if (piVar14 != (int *)0x0) {
LAB_0c8f4f3c:
    bVar1 = *(byte *)(piVar14 + 2);
    piVar16 = (int *)*piVar14;
    while( true ) {
      piVar11 = piVar16;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
        FUN_0c688864(piVar14,0x18);
      }
      else {
        FUN_0c688864(piVar14,0x18);
      }
      if (piVar11 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar11 + 2);
      piVar16 = (int *)*piVar11;
      piVar14 = piVar11;
    }
  }
LAB_0c8f4f78:
  iVar5 = *(int *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x60) << 2);
  }
  return puVar19;
}


