// FUN_0c3e9428 @ 0xc3e9428  (thumb)

undefined4 FUN_0c3e9428(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined1 *puVar17;
  uint uVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 auStack_28 [4];
  
  puVar8 = puRam20103520;
  puVar11 = (undefined4 *)0x0;
  uStack_40 = 0xc3e8af5;
  uStack_3c = 0;
  auStack_38[0] = 0;
  uStack_48 = 0xc3e8ae5;
  iStack_44 = 0;
  uStack_4c = 0xde;
  uStack_2c = 2;
  if (puRam20103520 == (undefined4 *)0x0) {
LAB_0c3e959c:
    puVar17 = auStack_28;
    puVar8 = (undefined4 *)0xde;
    puVar11 = puRam20103520;
joined_r0x0c3e95b0:
    puVar7 = puVar11;
    puRam20103520 = puVar11;
    if (puVar11 != (undefined4 *)0x0) {
      uVar2 = (int)puVar11 - 1;
      if (((uint)puVar11 & uVar2) == 0) {
        puVar5 = (undefined4 *)((uint)puVar8 & uVar2);
      }
      else {
        puVar5 = puVar8;
        if (puVar11 <= puVar8) {
          puVar5 = (undefined4 *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
        }
      }
      puVar7 = (undefined4 *)((int)puVar5 << 2);
      if (((int *)puRam2010351c[(int)puVar5] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2010351c[(int)puVar5], piVar13 != (int *)0x0)) {
        if (((uint)puVar11 & uVar2) == 0) {
          do {
            if (puVar8 == (undefined4 *)piVar13[1]) {
              if (puVar8 == (undefined4 *)piVar13[2]) goto joined_r0x0c3e96fa;
            }
            else if (puVar5 != (undefined4 *)((uint)piVar13[1] & uVar2)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar9 = (undefined4 *)piVar13[1];
            if (puVar8 == puVar9) {
              if (puVar8 == (undefined4 *)piVar13[2]) goto joined_r0x0c3e96fa;
            }
            else {
              if (puVar11 <= puVar9) {
                puVar9 = (undefined4 *)((int)puVar9 - (int)puVar11 * ((uint)puVar9 / (uint)puVar11))
                ;
              }
              if (puVar5 != puVar9) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar13 = (int *)FUN_0c9c1e5c(0x2c);
    if (piVar13 != (int *)0xfffffff8) {
      bVar1 = puVar17[-0x10];
      piVar13[2] = *(int *)(puVar17 + -0x24);
      iVar14 = *(int *)(puVar17 + -0x1c);
      piVar13[3] = *(int *)(puVar17 + -0x20);
      piVar13[4] = iVar14;
      iVar14 = *(int *)(puVar17 + -0x14);
      piVar13[5] = *(int *)(puVar17 + -0x18);
      piVar13[6] = iVar14;
      if ((bVar1 & 1) == 0) {
        iVar14 = *(int *)(puVar17 + -0xc);
        iVar6 = *(int *)(puVar17 + -8);
        piVar13[7] = *(int *)(puVar17 + -0x10);
        piVar13[8] = iVar14;
        piVar13[9] = iVar6;
      }
      else {
        uVar2 = *(uint *)(puVar17 + -0xc);
        uVar3 = *(undefined4 *)(puVar17 + -8);
        if (uVar2 < 0xb) {
          *(char *)(piVar13 + 7) = (char)(uVar2 << 1);
          iVar14 = (int)piVar13 + 0x1d;
        }
        else {
          if (0xffffffef < uVar2) goto LAB_0c3ea122;
          uVar18 = uVar2 + 0x10 & 0xfffffff0;
          iVar14 = FUN_0c9c1e5c(uVar18);
          piVar13[7] = uVar18 | 1;
          piVar13[8] = uVar2;
          piVar13[9] = iVar14;
        }
        func_0x0c595c58(iVar14,uVar3,uVar2 + 1);
      }
      *(undefined1 *)(piVar13 + 10) = puVar17[-4];
    }
    fVar20 = fRam2010352c;
    fVar21 = (float)(uRam20103528 + 1);
    fVar22 = (float)puVar11 * fRam2010352c;
    piVar13[1] = (int)puVar8;
    *piVar13 = 0;
    if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) {
      puVar5 = puRam2010351c;
      if (puVar11 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x1;
        goto LAB_0c3e9726;
      }
LAB_0c3e96ac:
      piVar16 = *(int **)((int)puVar5 + (int)puVar7);
      if (piVar16 != (int *)0x0) goto LAB_0c3e96b6;
LAB_0c3e9846:
      piVar16 = piVar13;
      *piVar13 = (int)piRam20103524;
      piRam20103524 = piVar16;
      *(undefined4 *)((int)puVar5 + (int)puVar7) = 0x20103524;
      if (*piVar13 != 0) {
        puVar8 = *(undefined4 **)(*piVar13 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar8 = (undefined4 *)((uint)puVar8 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar8) {
          puVar8 = (undefined4 *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
        }
        puRam2010351c[(int)puVar8] = piVar13;
      }
    }
    else {
      puVar7 = (undefined4 *)((int)puVar11 * 2);
      if (puVar11 < (undefined4 *)0x3) {
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      else if (((int)puVar11 - 1U & (uint)puVar11) != 0) {
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
LAB_0c3e9726:
      fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
      puVar9 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar9 < puVar7) {
        puVar9 = puVar7;
      }
      if (puVar9 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103520) {
          puVar9 = (undefined4 *)0x2;
          goto LAB_0c3e988a;
        }
        puVar11 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam2010351c != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x2;
          puVar7 = puRam2010351c;
          puRam2010351c = puVar11;
          goto LAB_0c3e9774;
        }
        puRam2010351c = puVar11;
        *puVar11 = 0;
        puVar9 = (undefined4 *)0x2;
        puRam20103520 = (undefined4 *)0x2;
LAB_0c3e9792:
        iVar14 = 4;
        do {
          *(undefined4 *)((int)puRam2010351c + iVar14) = 0;
          piVar16 = piRam20103524;
          iVar14 = iVar14 + 4;
        } while ((int)puVar9 * 4 != iVar14);
        if (piRam20103524 != (int *)0x0) {
          uVar2 = (int)puVar9 - 1;
          puVar11 = (undefined4 *)piRam20103524[1];
          if ((uVar2 & (uint)puVar9) != 0) {
            if (puVar9 <= puVar11) {
              puVar11 = (undefined4 *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
            }
            puRam2010351c[(int)puVar11] = 0x20103524;
            piVar12 = (int *)*piVar16;
joined_r0x0c3e97d0:
            if (piVar12 != (int *)0x0) {
              do {
                piVar4 = piVar12;
                puVar7 = (undefined4 *)piVar4[1];
                if (puVar9 <= puVar7) {
                  puVar7 = (undefined4 *)((int)puVar7 - (int)puVar9 * ((uint)puVar7 / (uint)puVar9))
                  ;
                }
                if (puVar7 != puVar11) {
                  if (puRam2010351c[(int)puVar7] != 0) goto code_r0x0c3e97e2;
                  puRam2010351c[(int)puVar7] = piVar16;
                }
                piVar12 = (int *)*piVar4;
                piVar16 = piVar4;
                puVar11 = puVar7;
                if ((int *)*piVar4 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3e9822;
          }
LAB_0c3e9cb8:
          piVar16 = piRam20103524;
          puRam2010351c[(uint)puVar11 & uVar2] = 0x20103524;
          uVar18 = (uint)puVar11 & uVar2;
          piVar12 = (int *)*piVar16;
          while (piVar4 = piVar12, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & uVar2;
            if (uVar15 != uVar18) {
              if (puRam2010351c[uVar15] == 0) {
                puRam2010351c[uVar15] = piVar16;
              }
              else {
                *piVar16 = *piVar4;
                *piVar4 = *(int *)puRam2010351c[uVar15];
                *(int **)puRam2010351c[uVar15] = piVar4;
                piVar4 = piVar16;
                uVar15 = uVar18;
              }
            }
            uVar18 = uVar15;
            piVar16 = piVar4;
            piVar12 = (int *)*piVar4;
          }
        }
      }
      else {
        if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
          puVar9 = (undefined4 *)FUN_0c9b1a94(puVar9);
        }
        if (puRam20103520 < puVar9) {
          if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c3ea122;
          puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 << 2);
          bVar19 = puRam2010351c != (undefined4 *)0x0;
          puVar7 = puRam2010351c;
          puRam2010351c = puVar11;
          if (bVar19) {
LAB_0c3e9774:
            FUN_0c9c1eac(puVar7,(int)puRam20103520 << 2);
          }
          puRam20103520 = puVar9;
          *puRam2010351c = 0;
          if (puVar9 != (undefined4 *)0x1) goto LAB_0c3e9792;
          if (piRam20103524 != (int *)0x0) {
            uVar2 = 0;
            puVar11 = (undefined4 *)piRam20103524[1];
            goto LAB_0c3e9cb8;
          }
        }
        else {
LAB_0c3e988a:
          puVar11 = puRam20103520;
          if (puVar9 < puRam20103520) {
            fVar20 = (float)FPRoundInt((float)uRam20103528 / fRam2010352c,0x20,1,0);
            puVar7 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((puRam20103520 < (undefined4 *)0x3) ||
               (((int)puRam20103520 - 1U & (uint)puRam20103520) != 0)) {
              puVar7 = (undefined4 *)FUN_0c9b1a94();
              if (puVar9 < puVar7) {
LAB_0c3e99b6:
                puVar9 = puVar7;
                if (puVar11 <= puVar7) goto LAB_0c3e9822;
              }
              else {
LAB_0c3e9da2:
                puVar11 = puRam2010351c;
                if (puVar9 == (undefined4 *)0x0) {
                  if (puRam2010351c == (undefined4 *)0x0) {
                    puVar5 = (undefined4 *)0x0;
                    puRam2010351c = puVar9;
                  }
                  else {
                    puRam2010351c = puVar9;
                    FUN_0c9c1eac(puVar11,(int)puRam20103520 << 2);
                    puVar5 = puRam2010351c;
                  }
                  puVar11 = (undefined4 *)0x0;
                  puVar7 = (undefined4 *)((int)puVar8 << 2);
                  puRam20103520 = puVar9;
                  goto LAB_0c3e96ac;
                }
              }
LAB_0c3e98ce:
              if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c3ea122;
            }
            else {
              if ((undefined4 *)0x1 < puVar7) {
                puVar7 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                if (puVar9 < puVar7) goto LAB_0c3e99b6;
                goto LAB_0c3e98ce;
              }
              if (puVar7 <= puVar9) goto LAB_0c3e9da2;
              puVar9 = (undefined4 *)0x1;
            }
            puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 * 4);
            puVar11 = puRam2010351c;
            bVar19 = puRam2010351c != (undefined4 *)0x0;
            puRam2010351c = puVar7;
            if (bVar19) {
              FUN_0c9c1eac(puVar11,(int)puRam20103520 << 2);
            }
            uVar2 = 0;
            puRam20103520 = puVar9;
            *puRam2010351c = 0;
            if (puVar9 == (undefined4 *)0x1) {
              if (piRam20103524 != (int *)0x0) {
                puVar11 = (undefined4 *)piRam20103524[1];
                goto LAB_0c3ea024;
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)((int)puRam2010351c + iVar14) = 0;
                piVar16 = piRam20103524;
                iVar14 = iVar14 + 4;
              } while ((int)puVar9 * 4 - iVar14 != 0);
              if (piRam20103524 != (int *)0x0) {
                uVar2 = (int)puVar9 - 1;
                puVar11 = (undefined4 *)piRam20103524[1];
                if ((uVar2 & (uint)puVar9) != 0) {
                  if (puVar9 <= puVar11) {
                    puVar11 = (undefined4 *)
                              ((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
                  }
                  puRam2010351c[(int)puVar11] = 0x20103524;
                  piVar12 = (int *)*piVar16;
joined_r0x0c3e9952:
                  if (piVar12 != (int *)0x0) {
                    do {
                      piVar4 = piVar12;
                      puVar7 = (undefined4 *)piVar4[1];
                      if (puVar9 <= puVar7) {
                        puVar7 = (undefined4 *)
                                 ((int)puVar7 - (int)puVar9 * ((uint)puVar7 / (uint)puVar9));
                      }
                      if (puVar7 != puVar11) {
                        if (puRam2010351c[(int)puVar7] != 0) goto code_r0x0c3e996a;
                        puRam2010351c[(int)puVar7] = piVar16;
                      }
                      piVar12 = (int *)*piVar4;
                      piVar16 = piVar4;
                      puVar11 = puVar7;
                      if ((int *)*piVar4 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3e9822;
                }
LAB_0c3ea024:
                piVar16 = piRam20103524;
                puRam2010351c[uVar2 & (uint)puVar11] = 0x20103524;
                uVar18 = uVar2 & (uint)puVar11;
                piVar12 = (int *)*piVar16;
                while (piVar4 = piVar12, piVar4 != (int *)0x0) {
                  uVar15 = piVar4[1] & uVar2;
                  if (uVar15 != uVar18) {
                    if (puRam2010351c[uVar15] == 0) {
                      puRam2010351c[uVar15] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar4;
                      *piVar4 = *(int *)puRam2010351c[uVar15];
                      *(int **)puRam2010351c[uVar15] = piVar4;
                      piVar4 = piVar16;
                      uVar15 = uVar18;
                    }
                  }
                  uVar18 = uVar15;
                  piVar16 = piVar4;
                  piVar12 = (int *)*piVar4;
                }
              }
            }
          }
        }
      }
LAB_0c3e9822:
      puVar5 = puRam2010351c;
      puVar11 = puRam20103520;
      if (((int)puRam20103520 - 1U & (uint)puRam20103520) == 0) {
        puVar8 = (undefined4 *)((uint)puVar8 & (int)puRam20103520 - 1U);
LAB_0c3e9876:
        puVar7 = (undefined4 *)((int)puVar8 << 2);
        goto LAB_0c3e96ac;
      }
      if (puVar8 < puRam20103520) goto LAB_0c3e9876;
      iVar14 = (int)puVar8 - (int)puRam20103520 * ((uint)puVar8 / (uint)puRam20103520);
      puVar7 = (undefined4 *)(iVar14 * 4);
      piVar16 = (int *)puRam2010351c[iVar14];
      if (piVar16 == (int *)0x0) goto LAB_0c3e9846;
LAB_0c3e96b6:
      *piVar13 = *piVar16;
      *piVar16 = (int)piVar13;
    }
    uRam20103528 = uRam20103528 + 1;
    if (puVar17 != auStack_28) goto LAB_0c3e960a;
    goto LAB_0c3e955e;
  }
  do {
    puRam2010351c[(int)puVar11] = 0;
    piVar13 = piRam20103524;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  } while (puVar8 != puVar11);
  piRam20103524 = (int *)0x0;
  uRam20103528 = 0;
  if (piVar13 == (int *)0x0) goto LAB_0c3e959c;
  piVar13[2] = 0xde;
  piVar13[3] = 0xc3e8ae5;
  piVar13[4] = 0;
  piVar13[5] = 0xc3e8af5;
  piVar13[6] = 0;
  FUN_0c9c2ef4(piVar13 + 7,auStack_38);
  *(undefined1 *)(piVar13 + 10) = uStack_2c;
  puVar8 = (undefined4 *)piVar13[2];
  piVar16 = (int *)*piVar13;
  piVar13[1] = (int)puVar8;
  if (puRam20103520 == (undefined4 *)0x0) {
    fVar20 = (float)FPRoundInt((float)(uRam20103528 + 1) / fRam2010352c,0x20,1,0);
    puVar11 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (puVar11 < (undefined4 *)0x2) {
      puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
      if (puRam2010351c != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x2;
        puVar7 = puRam2010351c;
        puRam2010351c = puVar8;
LAB_0c3e9a1c:
        FUN_0c9c1eac(puVar7,(int)puRam20103520 << 2);
        goto LAB_0c3e9a2a;
      }
      puVar11 = (undefined4 *)0x2;
      puRam2010351c = puVar8;
      *puVar8 = 0;
      puRam20103520 = (undefined4 *)0x2;
LAB_0c3e9a38:
      iVar14 = 4;
      do {
        *(undefined4 *)((int)puRam2010351c + iVar14) = 0;
        piVar12 = piRam20103524;
        iVar14 = iVar14 + 4;
      } while ((int)puVar11 * 4 - iVar14 != 0);
      if (piRam20103524 != (int *)0x0) {
        uVar2 = (int)puVar11 - 1;
        puVar8 = (undefined4 *)piRam20103524[1];
        if ((uVar2 & (uint)puVar11) != 0) {
          if (puVar11 <= puVar8) {
            puVar8 = (undefined4 *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
          }
          puRam2010351c[(int)puVar8] = 0x20103524;
          piVar4 = (int *)*piVar12;
joined_r0x0c3e9a72:
          if (piVar4 != (int *)0x0) {
            do {
              piVar10 = piVar4;
              puVar7 = (undefined4 *)piVar10[1];
              if (puVar11 <= puVar7) {
                puVar7 = (undefined4 *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11))
                ;
              }
              if (puVar7 != puVar8) {
                if (puRam2010351c[(int)puVar7] != 0) goto code_r0x0c3e9a8a;
                puRam2010351c[(int)puVar7] = piVar12;
              }
              piVar4 = (int *)*piVar10;
              piVar12 = piVar10;
              puVar8 = puVar7;
              if ((int *)*piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3e9aca;
        }
LAB_0c3e9de0:
        piVar12 = piRam20103524;
        puRam2010351c[(uint)puVar8 & uVar2] = 0x20103524;
        uVar18 = (uint)puVar8 & uVar2;
        piVar4 = (int *)*piVar12;
        while (piVar10 = piVar4, piVar10 != (int *)0x0) {
          uVar15 = piVar10[1] & uVar2;
          if (uVar15 != uVar18) {
            if (puRam2010351c[uVar15] == 0) {
              puRam2010351c[uVar15] = piVar12;
            }
            else {
              *piVar12 = *piVar10;
              *piVar10 = *(int *)puRam2010351c[uVar15];
              *(int **)puRam2010351c[uVar15] = piVar10;
              piVar10 = piVar12;
              uVar15 = uVar18;
            }
          }
          uVar18 = uVar15;
          piVar12 = piVar10;
          piVar4 = (int *)*piVar10;
        }
      }
    }
    else {
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x1;
      }
      if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3e9b5e;
LAB_0c3e9a02:
      if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3ea122;
      puVar8 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 << 2);
      bVar19 = puRam2010351c != (undefined4 *)0x0;
      puVar7 = puRam2010351c;
      puRam2010351c = puVar8;
      if (bVar19) goto LAB_0c3e9a1c;
LAB_0c3e9a2a:
      uVar2 = 0;
      puRam20103520 = puVar11;
      *puRam2010351c = 0;
      if (puVar11 != (undefined4 *)0x1) goto LAB_0c3e9a38;
      if (piRam20103524 != (int *)0x0) {
        puVar8 = (undefined4 *)piRam20103524[1];
        goto LAB_0c3e9de0;
      }
    }
LAB_0c3e9aca:
    uVar18 = (int)puRam20103520 - 1;
    puVar8 = (undefined4 *)piVar13[1];
    uVar2 = (uint)puRam20103520 & uVar18;
LAB_0c3e9ad8:
    puVar7 = puRam20103520;
    puVar5 = puRam2010351c;
    if (uVar2 == 0) goto LAB_0c3e9bd4;
    if (puRam20103520 <= puVar8) {
      puVar8 = (undefined4 *)
               ((int)puVar8 - (int)puRam20103520 * ((uint)puVar8 / (uint)puRam20103520));
    }
    piVar12 = (int *)puRam2010351c[(int)puVar8];
    if (piVar12 == (int *)0x0) goto LAB_0c3e9be0;
LAB_0c3e9af0:
    *piVar13 = *piVar12;
    *piVar12 = (int)piVar13;
  }
  else {
    uVar18 = (int)puRam20103520 - 1;
    uVar2 = (uint)puRam20103520 & uVar18;
    if (uVar2 == 0) {
      puVar11 = (undefined4 *)((uint)puVar8 & uVar18);
    }
    else {
      puVar11 = puVar8;
      if (puRam20103520 <= puVar8) {
        puVar11 = (undefined4 *)
                  ((int)puVar8 - (int)puRam20103520 * ((uint)puVar8 / (uint)puRam20103520));
      }
    }
    if (((int *)puRam2010351c[(int)puVar11] == (int *)0x0) ||
       (piVar12 = *(int **)puRam2010351c[(int)puVar11], piVar12 == (int *)0x0)) {
      fVar22 = (float)(uRam20103528 + 1);
      fVar20 = (float)puRam20103520 * fRam2010352c;
      if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) goto LAB_0c3e9b2a;
      goto LAB_0c3e9ad8;
    }
    if (uVar2 == 0) {
      do {
        while (puVar8 != (undefined4 *)piVar12[1]) {
          if ((puVar11 != (undefined4 *)(uVar18 & (uint)piVar12[1])) ||
             (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c3e9c36;
        }
        if (piVar12[2] == piVar13[2]) goto LAB_0c3e9520;
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    else {
      do {
        puVar7 = (undefined4 *)piVar12[1];
        if (puVar8 == puVar7) {
          if (piVar13[2] == piVar12[2]) goto LAB_0c3e9520;
        }
        else {
          if (puRam20103520 <= puVar7) {
            puVar7 = (undefined4 *)
                     ((int)puVar7 - (int)puRam20103520 * ((uint)puVar7 / (uint)puRam20103520));
          }
          if (puVar11 != puVar7) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
LAB_0c3e9c36:
    fVar22 = (float)(uRam20103528 + 1);
    fVar20 = (float)puRam20103520 * fRam2010352c;
    if (fVar22 == fVar20 || fVar22 < fVar20 != (NAN(fVar22) || NAN(fVar20))) {
      uVar2 = (uint)puRam20103520 & uVar18;
      goto LAB_0c3e9ad8;
    }
LAB_0c3e9b2a:
    puVar8 = (undefined4 *)((int)puRam20103520 * 2);
    if (puRam20103520 < (undefined4 *)0x3) {
      fVar20 = (float)FPRoundInt(fVar22 / fRam2010352c,0x20,1,0);
      puVar11 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar11 < (undefined4 *)((int)puVar8 + 1)) {
        puVar11 = (undefined4 *)((int)puVar8 + 1);
      }
      if (((int)puVar11 - 1U & (uint)puVar11) == 0) goto LAB_0c3e9a02;
LAB_0c3e9b5e:
      puVar11 = (undefined4 *)FUN_0c9b1a94(puVar11);
LAB_0c3e9b6a:
      if (puRam20103520 < puVar11) goto LAB_0c3e9a02;
      if (puVar11 < puRam20103520) goto LAB_0c3e9b72;
      goto LAB_0c3e9aca;
    }
    fVar20 = (float)FPRoundInt(fVar22 / fRam2010352c,0x20,1,0);
    puVar7 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar2 != 0) {
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    puVar11 = puVar8;
    if (puVar8 < puVar7) {
      puVar11 = puVar7;
    }
    if (puVar11 != (undefined4 *)0x1) {
      if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3e9b5e;
      goto LAB_0c3e9b6a;
    }
    puVar11 = (undefined4 *)0x2;
LAB_0c3e9b72:
    puVar8 = puRam20103520;
    fVar20 = (float)FPRoundInt((float)uRam20103528 / fRam2010352c,0x20,1,0);
    puVar7 = (undefined4 *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (((undefined4 *)0x2 < puRam20103520) &&
       (((int)puRam20103520 - 1U & (uint)puRam20103520) == 0)) {
      if ((undefined4 *)0x1 < puVar7) {
        puVar7 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
        if (puVar11 < puVar7) goto LAB_0c3e9e8e;
        goto LAB_0c3e9e94;
      }
      if (puVar7 <= puVar11) goto LAB_0c3e9ba2;
      puVar11 = (undefined4 *)0x1;
LAB_0c3e9e9c:
      puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 * 4);
      puVar8 = puRam2010351c;
      bVar19 = puRam2010351c != (undefined4 *)0x0;
      puRam2010351c = puVar7;
      if (bVar19) {
        FUN_0c9c1eac(puVar8,(int)puRam20103520 << 2);
      }
      uVar2 = 0;
      puRam20103520 = puVar11;
      *puRam2010351c = 0;
      if (puVar11 == (undefined4 *)0x1) {
        if (piRam20103524 != (int *)0x0) {
          puVar8 = (undefined4 *)piRam20103524[1];
LAB_0c3ea096:
          piVar12 = piRam20103524;
          puRam2010351c[(uint)puVar8 & uVar2] = 0x20103524;
          uVar18 = (uint)puVar8 & uVar2;
          piVar4 = (int *)*piVar12;
          while (piVar10 = piVar4, piVar10 != (int *)0x0) {
            uVar15 = piVar10[1] & uVar2;
            if (uVar15 != uVar18) {
              if (puRam2010351c[uVar15] == 0) {
                puRam2010351c[uVar15] = piVar12;
              }
              else {
                *piVar12 = *piVar10;
                *piVar10 = *(int *)puRam2010351c[uVar15];
                *(int **)puRam2010351c[uVar15] = piVar10;
                piVar10 = piVar12;
                uVar15 = uVar18;
              }
            }
            uVar18 = uVar15;
            piVar12 = piVar10;
            piVar4 = (int *)*piVar10;
          }
        }
      }
      else {
        iVar14 = 4;
        do {
          *(undefined4 *)((int)puRam2010351c + iVar14) = 0;
          piVar12 = piRam20103524;
          iVar14 = iVar14 + 4;
        } while ((int)puVar11 * 4 != iVar14);
        if (piRam20103524 != (int *)0x0) {
          uVar2 = (int)puVar11 - 1;
          puVar8 = (undefined4 *)piRam20103524[1];
          if ((uVar2 & (uint)puVar11) == 0) goto LAB_0c3ea096;
          if (puVar11 <= puVar8) {
            puVar8 = (undefined4 *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
          }
          puRam2010351c[(int)puVar8] = 0x20103524;
          piVar4 = (int *)*piVar12;
          while (piVar10 = piVar4, piVar10 != (int *)0x0) {
            puVar7 = (undefined4 *)piVar10[1];
            if (puVar11 <= puVar7) {
              puVar7 = (undefined4 *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11));
            }
            if (puVar7 != puVar8) {
              if (puRam2010351c[(int)puVar7] == 0) {
                puRam2010351c[(int)puVar7] = piVar12;
              }
              else {
                *piVar12 = *piVar10;
                *piVar10 = *(int *)puRam2010351c[(int)puVar7];
                *(int **)puRam2010351c[(int)puVar7] = piVar10;
                piVar10 = piVar12;
                puVar7 = puVar8;
              }
            }
            puVar8 = puVar7;
            piVar12 = piVar10;
            piVar4 = (int *)*piVar10;
          }
        }
      }
      goto LAB_0c3e9aca;
    }
    puVar7 = (undefined4 *)FUN_0c9b1a94();
    if (puVar11 < puVar7) {
LAB_0c3e9e8e:
      puVar11 = puVar7;
      if (puVar8 <= puVar7) goto LAB_0c3e9aca;
LAB_0c3e9e94:
      if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3ea122;
      goto LAB_0c3e9e9c;
    }
LAB_0c3e9ba2:
    puVar8 = puRam2010351c;
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c3e9e94;
    bVar19 = puRam2010351c != (undefined4 *)0x0;
    puVar5 = puRam2010351c;
    puRam2010351c = puVar11;
    if (bVar19) {
      FUN_0c9c1eac(puVar8,(int)puRam20103520 << 2);
      puVar5 = puRam2010351c;
    }
    puVar7 = (undefined4 *)0x0;
    uVar18 = 0xffffffff;
    puVar8 = (undefined4 *)piVar13[1];
    puRam20103520 = puVar11;
LAB_0c3e9bd4:
    puVar8 = (undefined4 *)((uint)puVar8 & uVar18);
    piVar12 = (int *)puVar5[(int)puVar8];
    uVar2 = 0;
    if (piVar12 != (int *)0x0) goto LAB_0c3e9af0;
LAB_0c3e9be0:
    *piVar13 = (int)piRam20103524;
    piRam20103524 = piVar13;
    puRam2010351c[(int)puVar8] = 0x20103524;
    if (*piVar13 != 0) {
      puVar8 = *(undefined4 **)(*piVar13 + 4);
      if (uVar2 == 0) {
        puVar8 = (undefined4 *)((uint)puVar8 & uVar18);
      }
      else if (puVar7 <= puVar8) {
        puVar8 = (undefined4 *)((int)puVar8 - (int)puVar7 * ((uint)puVar8 / (uint)puVar7));
      }
      puRam2010351c[(int)puVar8] = piVar13;
    }
  }
  uRam20103528 = uRam20103528 + 1;
LAB_0c3e9520:
  if (piVar16 != (int *)0x0) {
    bVar1 = *(byte *)(piVar16 + 7);
    piVar13 = (int *)*piVar16;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar16[9],piVar16[7] & 0xfffffffe);
        FUN_0c9c1eac(piVar16,0x2c);
      }
      else {
        FUN_0c9c1eac(piVar16,0x2c);
      }
      if (piVar13 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar13 + 7);
      piVar16 = piVar13;
      piVar13 = (int *)*piVar13;
    }
  }
LAB_0c3e955e:
  uVar2 = uRam20103514;
  iVar14 = iRam20103518;
  if ((int)(auStack_38[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_30,auStack_38[0] & 0xfffffffe);
    uVar2 = uRam20103514;
    iVar14 = iRam20103518;
  }
  uRam20103514 = uVar2;
  iRam20103518 = iVar14;
  uVar18 = uRam20103510;
  if ((int)(uRam20103510 << 0x1f) < 0) {
    if (uVar2 < 0xb) {
      uVar18 = uStack_4c >> 8;
      uStack_4c = CONCAT31((int3)uVar18,(char)(uVar2 << 1));
      iVar6 = (int)&uStack_4c + 1;
    }
    else {
      if (0xffffffef < uVar2) {
LAB_0c3ea122:
        FUN_0ca47fd4();
        uRam20103534 = 0;
        uRam20103538 = 0;
        uRam20103530 = 0;
        uRam20103540 = 0x3f800000;
        uRam2010353c = 0;
        FUN_0ca41f00(0x20103530,0xc3e8a5d,0x200ee6fc);
        puRam2010351c = (undefined4 *)0x0;
        puRam20103520 = (undefined4 *)0x0;
        piRam20103524 = (int *)0x0;
        uRam20103528 = 0;
        fRam2010352c = 1.0;
        FUN_0ca41f00(0x2010351c,0xc3e8a89,0x200ee6fc);
        FUN_0c9c21e8(0x20103510,0x2cc9229c,1);
        return 0;
      }
      uVar18 = uVar2 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar18);
      uStack_4c = uVar18 | 1;
      uStack_48 = uVar2;
      iStack_44 = iVar6;
    }
    func_0x0c595c58(iVar6,iVar14,uVar2 + 1);
    uVar18 = uStack_4c;
    uVar2 = uStack_48;
    iVar14 = iStack_44;
  }
  iStack_44 = iVar14;
  uStack_48 = uVar2;
  uStack_4c = uVar18;
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c3e8bb4(&uStack_4c,0x2010351c,uVar3);
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_44,uStack_4c & 0xfffffffe);
  return uVar3;
joined_r0x0c3e96fa:
  if (puVar17 == auStack_28) goto LAB_0c3e955e;
LAB_0c3e960a:
  puVar17 = puVar17 + 0x24;
  puVar8 = *(undefined4 **)(puVar17 + -0x24);
  puVar11 = puRam20103520;
  goto joined_r0x0c3e95b0;
code_r0x0c3e996a:
  *piVar16 = *piVar4;
  *piVar4 = *(int *)puRam2010351c[(int)puVar7];
  *(int **)puRam2010351c[(int)puVar7] = piVar4;
  piVar12 = (int *)*piVar16;
  goto joined_r0x0c3e9952;
code_r0x0c3e97e2:
  *piVar16 = *piVar4;
  *piVar4 = *(int *)puRam2010351c[(int)puVar7];
  *(int **)puRam2010351c[(int)puVar7] = piVar4;
  piVar12 = (int *)*piVar16;
  goto joined_r0x0c3e97d0;
code_r0x0c3e9a8a:
  *piVar12 = *piVar10;
  *piVar10 = *(int *)puRam2010351c[(int)puVar7];
  *(int **)puRam2010351c[(int)puVar7] = piVar10;
  piVar4 = (int *)*piVar12;
  goto joined_r0x0c3e9a72;
}


