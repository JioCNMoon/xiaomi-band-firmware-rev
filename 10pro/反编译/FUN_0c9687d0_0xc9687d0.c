// FUN_0c9687d0 @ 0xc9687d0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9687d0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *unaff_r4;
  uint uVar18;
  int *piVar19;
  undefined1 unaff_r6;
  int unaff_r7;
  int *piVar20;
  int *piVar21;
  int *unaff_r10;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
  iVar5 = unaff_r4[1];
  *(undefined1 *)(unaff_r7 + 0x134) = unaff_r6;
  iVar14 = param_4;
  if (iVar5 != 0) {
    do {
      param_3 = (int *)*unaff_r4;
      param_3[iVar14] = param_4;
      iVar14 = iVar14 + 1;
    } while (iVar5 != iVar14);
    piVar22 = (int *)unaff_r4[2];
    unaff_r4[2] = param_4;
    unaff_r4[3] = param_4;
    if (piVar22 != (int *)0x0) {
      piVar21 = (int *)(unaff_r7 + 200);
      goto FUN_0c968800;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xac;
LAB_0c968d10:
  piVar19 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  piVar20 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  do {
    piVar21 = piVar19;
    if (piVar19 != (int *)0x0) {
      uVar6 = (int)piVar19 - 1;
      param_3 = (int *)((uint)piVar19 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar20 & uVar6);
      }
      else {
        piVar22 = piVar20;
        if (piVar19 <= piVar20) {
          piVar22 = (int *)((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
        }
      }
      piVar21 = (int *)((int)piVar22 << 2);
      piVar2 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar20 == (int *)piVar2[1]) {
              param_3 = (int *)piVar2[2];
              if (piVar20 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar2[1] & uVar6);
              if (piVar22 != param_3) break;
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar2[1];
            if (piVar20 == param_3) {
              param_3 = (int *)piVar2[2];
              if (piVar20 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (piVar19 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar19 * ((uint)param_3 / (uint)piVar19));
              }
              if (piVar22 != param_3) break;
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
      }
    }
    piVar2 = (int *)FUN_0c689664(0x24);
    piVar23 = piVar2 + 2;
    piVar22 = unaff_r10;
    if (piVar23 != (int *)0x0) {
      iVar14 = unaff_r10[-6];
      piVar2[2] = unaff_r10[-7];
      iVar5 = unaff_r10[-5];
      piVar2[3] = iVar14;
      piVar2[4] = iVar5;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar2 + 5) = (char)((int)param_3 << 1);
          iVar14 = (int)piVar2 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)param_3,0x11);
          cVar27 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar23;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar14 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = *(uint *)(unaff_r7 + 0x18);
          piVar23 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar23[4] = (int)param_3;
          piVar23[5] = iVar14;
          piVar23[3] = uVar6 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar23;
        func_0x0ca00680(iVar14,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar23 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar14 = unaff_r10[-3];
        iVar5 = unaff_r10[-2];
        piVar2[5] = unaff_r10[-4];
        piVar2[6] = iVar14;
        piVar2[7] = iVar5;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar23 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)piVar19 * fVar30;
    piVar2[1] = (int)piVar20;
    *piVar2 = 0;
    if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
      if (piVar19 == (int *)0x0) {
        piVar23 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar14 = *unaff_r4;
LAB_0c968dfa:
      puVar15 = *(undefined4 **)(iVar14 + (int)piVar21);
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar2;
      *piVar2 = iVar5;
      *(undefined4 *)(iVar14 + (int)piVar21) = 0x2013db04;
      if (*piVar2 != 0) {
        piVar22 = *(int **)(*piVar2 + 4);
        if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar19 - 1U);
        }
        else if (piVar19 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar22] = (int)piVar2;
      }
    }
    else {
      piVar23 = (int *)((int)piVar19 * 2);
      if (piVar19 < (int *)0x3) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
      else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar21 < piVar23) {
        piVar21 = piVar23;
      }
      if (piVar21 == (int *)0x1) {
        piVar19 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar19) {
          piVar21 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *unaff_r4;
        *unaff_r4 = (int)puVar15;
        if (iVar14 != 0) {
          piVar21 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar15 = 0;
        piVar21 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar14 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)piVar21 * 4);
        piVar22 = (int *)unaff_r4[2];
        if (piVar22 != (int *)0x0) {
          param_3 = (int *)((int)piVar21 + -1);
          piVar19 = (int *)piVar22[1];
          if (((uint)param_3 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013db04;
            piVar23 = (int *)*piVar22;
joined_r0x0c96925e:
            if (piVar23 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar23[1];
                if (piVar21 <= piVar17) {
                  param_3 = (int *)((uint)piVar17 / (uint)piVar21);
                  piVar17 = (int *)((int)piVar17 - (int)piVar21 * (int)param_3);
                }
                if (piVar17 != piVar19) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar17] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar17] = (int)piVar22;
                }
                piVar24 = (int *)*piVar23;
                piVar19 = piVar17;
                piVar22 = piVar23;
                piVar23 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013db04;
          uVar6 = (uint)piVar19 & (uint)param_3;
          piVar21 = (int *)*piVar22;
          while (piVar19 = piVar21, piVar19 != (int *)0x0) {
            uVar25 = piVar19[1] & (uint)param_3;
            if (uVar25 != uVar6) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar19;
                *piVar19 = **(int **)(*unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar19;
                uVar25 = uVar6;
                piVar19 = piVar22;
              }
            }
            uVar6 = uVar25;
            piVar22 = piVar19;
            piVar21 = (int *)*piVar19;
          }
        }
LAB_0c9692a6:
        piVar19 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        piVar19 = (int *)unaff_r4[1];
        if (piVar19 < piVar21) {
          cVar28 = SBORROW4((int)piVar21,0x40000000);
          cVar27 = (int)(piVar21 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
          puVar15 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
          iVar14 = *unaff_r4;
          *unaff_r4 = (int)puVar15;
          if (iVar14 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar14,unaff_r4[1] << 2);
            puVar15 = (undefined4 *)*unaff_r4;
          }
          param_3 = (int *)0x0;
          unaff_r4[1] = (int)piVar21;
          *puVar15 = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c969226;
          piVar22 = (int *)unaff_r4[2];
          if (piVar22 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar19 = (int *)piVar22[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar21 < piVar19) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar23 = piVar21;
          if ((piVar19 < (int *)0x3) || (((int)piVar19 - 1U & (uint)piVar19) != 0)) {
            piVar17 = (int *)FUN_0c14b6ec();
            if (piVar21 < piVar17) {
LAB_0c96959a:
              piVar23 = piVar17;
              if (piVar19 <= piVar17) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar21 == (int *)0x0) {
                iVar14 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar14 == 0) {
                  unaff_r4[1] = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0c688864(iVar14,unaff_r4[1] << 2);
                  iVar14 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar19 = (int *)0x0;
                piVar21 = (int *)((int)piVar20 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar23,0x40000000);
            cVar27 = (int)(piVar23 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar17) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar21 < piVar17) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar17 <= piVar21) goto LAB_0c96982e;
            piVar23 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar23;
          puVar15 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
          iVar14 = *unaff_r4;
          piVar22 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar15;
          if (iVar14 == 0) {
            unaff_r4[1] = (int)piVar22;
          }
          else {
            iVar5 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar22;
            FUN_0c688864(iVar14,iVar5 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            puVar15 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar22;
          }
          param_3 = (int *)0x0;
          *puVar15 = 0;
          if (piVar22 == (int *)0x1) {
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              piVar19 = (int *)piVar21[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)piVar23 * 4 - iVar14 != 0);
            piVar21 = (int *)unaff_r4[2];
            if (piVar21 != (int *)0x0) {
              param_3 = (int *)((int)piVar22 + -1);
              piVar19 = (int *)piVar21[1];
              if (((uint)param_3 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar19] = 0x2013db04;
                piVar23 = (int *)*piVar21;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar23[1];
                    if (piVar22 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar22 * ((uint)param_3 / (uint)piVar22));
                    }
                    if (param_3 != piVar19) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar21;
                    }
                    piVar17 = (int *)*piVar23;
                    piVar21 = piVar23;
                    piVar23 = piVar17;
                    piVar19 = param_3;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013db04;
              uVar6 = (uint)piVar19 & (uint)param_3;
              piVar22 = (int *)*piVar21;
              while (piVar19 = piVar22, piVar19 != (int *)0x0) {
                uVar25 = piVar19[1] & (uint)param_3;
                if (uVar25 != uVar6) {
                  if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar25 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar19;
                    *piVar19 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
                    **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar19;
                    piVar19 = piVar21;
                    uVar25 = uVar6;
                  }
                }
                uVar6 = uVar25;
                piVar21 = piVar19;
                piVar22 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar14 = *unaff_r4;
      if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar19 - 1U);
LAB_0c96931c:
        piVar21 = (int *)((int)piVar20 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar20 < piVar19) goto LAB_0c96931c;
      piVar21 = (int *)(((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19)) * 4);
      puVar15 = *(undefined4 **)(iVar14 + (int)piVar21);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar15;
      *piVar2 = (int)param_3;
      *puVar15 = piVar2;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c968e44:
    if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
    unaff_r10 = unaff_r10 + 7;
    piVar19 = (int *)unaff_r4[1];
    piVar20 = (int *)unaff_r10[-7];
  } while( true );
code_r0x0c96926e:
  *piVar22 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar17] = piVar23;
  piVar23 = (int *)*piVar22;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar21 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar23;
  piVar23 = (int *)*piVar21;
  goto joined_r0x0c96953a;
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
  uVar3 = uRam2cc9d19c;
  piVar20 = (int *)0x0;
  piVar22 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar19 = piRam2013daec;
  puVar15 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar3 = *puVar15;
  uVar7 = puVar15[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar19 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar20] = 0;
      piVar2 = piRam2013daf0;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar19 != piVar20);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar2 != (int *)0x0) {
      piVar21 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar2 + 2);
      FUN_0c15daf8(pbVar4,iVar14);
      piVar20 = (int *)(uint)*pbVar4;
      bVar26 = -1 < (int)piVar20 << 0x1f;
      if (bVar26) {
        piVar20 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar2 + 5) = *(undefined1 *)(iVar14 + 0xc);
      if (bVar26) {
        pbVar8 = (byte *)((int)piVar2 + 9);
      }
      else {
        piVar20 = (int *)piVar2[3];
        pbVar8 = (byte *)piVar2[4];
      }
      unaff_r10 = (int *)*piVar2;
      piVar19 = piVar20;
      if ((int *)0x3 < piVar20) {
        pbVar10 = pbVar8;
        piVar23 = piVar20;
        do {
          pbVar9 = pbVar10 + 4;
          piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                           (*(int *)pbVar10 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
        piVar19 = (int *)((uint)piVar20 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
        piVar20 = piVar23;
      }
      if (piVar19 == (int *)0x2) {
LAB_0c969a64:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar20 = (int *)(((uint)*pbVar8 ^ (uint)piVar20) * 0x5bd1e995);
      }
      else {
        if (piVar19 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar19 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar6 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar23 = (int *)(uVar6 ^ uVar6 >> 0xf);
      piVar2[1] = (int)piVar23;
      piVar20 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar6 = (int)piRam2013daec - 1;
        uVar25 = (uint)piRam2013daec & uVar6;
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        piVar17 = piRam2013dae8;
        if (uVar25 == 0) {
          piVar24 = (int *)(uVar6 & (uint)piVar23);
        }
        else {
          piVar24 = piVar23;
          if (piVar20 <= piVar23) {
            piVar24 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar24] != (undefined4 *)0x0) &&
           (piVar19 = *(int **)piRam2013dae8[(int)piVar24], piVar19 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r10;
          *(uint *)(unaff_r7 + 8) = uVar6;
          *(int **)(unaff_r7 + 0xc) = piVar2;
          *(uint *)(unaff_r7 + 0x18) = uVar25;
          *(int **)(unaff_r7 + 4) = piVar17;
          do {
            piVar17 = (int *)piVar19[1];
            if (piVar23 != piVar17) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar24 != (int *)((uint)piVar17 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar17 = (int *)piVar19[1];
                } while (piVar23 != piVar17);
              }
              else {
                do {
                  if (piVar20 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar20 * ((uint)piVar17 / (uint)piVar20))
                    ;
                  }
                  if ((piVar24 != piVar17) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar17 = (int *)piVar19[1];
                } while (piVar23 != piVar17);
              }
            }
            bVar1 = *(byte *)(piVar19 + 2);
            if ((bVar1 & 1) == 0) {
              uVar6 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar6 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar14 = (int)piVar2 + 9;
LAB_0c96989a:
              if (uVar6 != 0) {
                pcVar12 = (char *)(iVar14 + -1);
                piVar17 = piVar19 + 2;
                while( true ) {
                  piVar17 = (int *)((int)piVar17 + 1);
                  pcVar12 = pcVar12 + 1;
                  if (*(char *)piVar17 != *pcVar12) break;
                  if ((int)piVar19 + (uVar6 - (int)piVar17) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar6 = piVar19[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar2[3] == uVar6) {
                iVar14 = piVar2[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar5 = piVar19[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar6 == *pbVar4 >> 1) {
              iVar5 = piVar19[4];
              iVar14 = (int)piVar2 + 9;
FUN_0c968ac0:
              iVar14 = FUN_0c130b48(iVar5,iVar14);
              if (iVar14 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
LAB_0c968ad0:
          uVar6 = *(uint *)(unaff_r7 + 8);
          uVar25 = *(uint *)(unaff_r7 + 0x18);
          piVar17 = *(int **)(unaff_r7 + 4);
          piVar2 = *(int **)(unaff_r7 + 0xc);
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
        }
        fVar30 = (float)(uRam2013daf4 + 1);
        fVar29 = (float)piVar20 * fRam2013daf8;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
          if (uVar25 == 0) goto LAB_0c969ae0;
          if (piVar20 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
          }
          piVar19 = (int *)piVar17[(int)piVar23];
          if (piVar19 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar2 = *piVar19;
          *piVar19 = (int)piVar2;
        }
        else {
          unaff_r4 = (int *)((int)piVar20 * 2);
          if (piVar20 < (int *)0x3) goto LAB_0c969cca;
          fVar30 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
          param_3 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar20) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < param_3) {
            unaff_r4 = param_3;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar19 = unaff_r4;
          if (((int *)0x2 < piVar20) &&
             (param_3 = (int *)((int)piVar20 + -1), ((uint)param_3 & (uint)piVar20) == 0)) {
            if ((int *)0x1 < piVar23) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
              piVar23 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar23) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            param_3 = piVar23;
            if (piVar23 <= unaff_r4) goto LAB_0c969aac;
            piVar19 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar2;
            piVar17 = (int *)FUN_0c689664((int)piVar19 * 4);
            piVar23 = piRam2013daec;
            piVar20 = piRam2013dae8;
            piVar2 = *(int **)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar17;
            if (bVar26) {
              *(int **)(unaff_r7 + 0x18) = piVar2;
              FUN_0c688864(piVar20,(int)piVar23 << 2);
              piVar2 = *(int **)(unaff_r7 + 0x18);
            }
            uVar6 = 0;
            piRam2013daec = piVar19;
            *piRam2013dae8 = 0;
            if (piVar19 == (int *)0x1) {
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar23 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar19 = piRam2013daf0;
                piRam2013dae8[(uint)piVar23 & uVar6] = 0x2013daf0;
                uVar25 = (uint)piVar23 & uVar6;
                piVar20 = (int *)*piVar19;
                while (piVar23 = piVar20, piVar20 = piRam2013daec, piVar23 != (int *)0x0) {
                  uVar18 = piVar23[1] & uVar6;
                  if (uVar18 != uVar25) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar19;
                    }
                    else {
                      *piVar19 = *piVar23;
                      *piVar23 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar23;
                      piVar23 = piVar19;
                      uVar18 = uVar25;
                    }
                  }
                  uVar25 = uVar18;
                  piVar19 = piVar23;
                  piVar20 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar14) = 0;
                piVar17 = piRam2013daf0;
                iVar14 = iVar14 + 4;
              } while ((int)piVar19 * 4 - iVar14 != 0);
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar6 = (int)piVar19 - 1;
                piVar23 = (int *)piRam2013daf0[1];
                if ((uVar6 & (uint)piVar19) == 0) goto LAB_0c96a31e;
                if (piVar19 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                }
                piRam2013dae8[(int)piVar23] = 0x2013daf0;
                piVar24 = (int *)*piVar17;
                piVar20 = piRam2013daec;
                while (piVar16 = piVar24, piRam2013daec = piVar20, piVar16 != (int *)0x0) {
                  piVar20 = (int *)piVar16[1];
                  if (piVar19 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19))
                    ;
                  }
                  if (piVar20 != piVar23) {
                    if (piRam2013dae8[(int)piVar20] == 0) {
                      piRam2013dae8[(int)piVar20] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar16;
                      *piVar16 = *(int *)piRam2013dae8[(int)piVar20];
                      *(int **)piRam2013dae8[(int)piVar20] = piVar16;
                      piVar16 = piVar17;
                      piVar20 = piVar23;
                    }
                  }
                  piVar23 = piVar20;
                  piVar20 = piRam2013daec;
                  piVar17 = piVar16;
                  piVar24 = (int *)*piVar16;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar2;
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          piVar2 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar23) {
LAB_0c969d7e:
            bVar26 = piVar20 <= piVar23;
            piVar19 = piVar23;
            piVar20 = piRam2013daec;
            if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar28 = SBORROW4((int)piVar19,0x40000000);
            cVar27 = (int)(piVar19 + -0x10000000) < 0;
            if (piVar19 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar23 = piRam2013daec;
          piVar20 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar2;
            FUN_0c688864(piVar20,(int)piVar23 << 2);
            piVar2 = *(int **)(unaff_r7 + 0x18);
            piVar17 = piRam2013dae8;
          }
          piVar20 = (int *)0x0;
          uVar6 = 0xffffffff;
          piVar23 = (int *)piVar2[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar23 = (int *)((uint)piVar23 & uVar6);
          piVar19 = (int *)piVar17[(int)piVar23];
          uVar25 = 0;
          if (piVar19 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar2 = (int)piRam2013daf0;
          piRam2013daf0 = piVar2;
          piRam2013dae8[(int)piVar23] = 0x2013daf0;
          if (*piVar2 != 0) {
            piVar19 = *(int **)(*piVar2 + 4);
            if (uVar25 == 0) {
              piVar19 = (int *)((uint)piVar19 & uVar6);
            }
            else if (piVar20 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar20 * ((uint)piVar19 / (uint)piVar20));
            }
            piRam2013dae8[(int)piVar19] = (int)piVar2;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar14 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar14;
        if (unaff_r10 == (int *)0x0) {
          if (iVar14 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar2 = unaff_r10;
        if (iVar14 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
        unaff_r4 = (int *)0x0;
LAB_0c969cca:
        piVar23 = (int *)((int)unaff_r4 + 1);
      }
      else {
        piVar23 = (int *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r4 < piVar23) {
        unaff_r4 = piVar23;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar20) {
          unaff_r4 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar2;
        piVar19 = (int *)FUN_0c689664(8);
        piVar2 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar20 = piRam2013dae8;
          piRam2013dae8 = piVar19;
          goto LAB_0c968b62;
        }
        unaff_r4 = (int *)0x2;
        piRam2013dae8 = piVar19;
        *piVar19 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar14 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar14) = 0;
          piVar19 = piRam2013daf0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)unaff_r4 * 4);
        piVar20 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar6 = (int)unaff_r4 - 1;
          piVar23 = (int *)piRam2013daf0[1];
          if ((uVar6 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
            }
            piRam2013dae8[(int)piVar23] = 0x2013daf0;
            piVar17 = (int *)*piVar19;
joined_r0x0c968bc0:
            piVar20 = piRam2013daec;
            if (piVar17 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar17[1];
                if (unaff_r4 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4))
                  ;
                }
                if (piVar20 != piVar23) {
                  if (piRam2013dae8[(int)piVar20] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar20] = (int)piVar19;
                }
                piVar24 = (int *)*piVar17;
                piVar19 = piVar17;
                piVar17 = piVar24;
                piVar23 = piVar20;
                piVar20 = piRam2013daec;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar19 = piRam2013daf0;
          piRam2013dae8[(uint)piVar23 & uVar6] = 0x2013daf0;
          uVar25 = (uint)piVar23 & uVar6;
          piVar20 = (int *)*piVar19;
          while (piVar23 = piVar20, piVar20 = piRam2013daec, piVar23 != (int *)0x0) {
            uVar18 = piVar23[1] & uVar6;
            if (uVar18 != uVar25) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar19;
              }
              else {
                *piVar19 = *piVar23;
                *piVar23 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar23;
                piVar23 = piVar19;
                uVar18 = uVar25;
              }
            }
            uVar25 = uVar18;
            piVar19 = piVar23;
            piVar20 = (int *)*piVar23;
          }
        }
      }
      else {
LAB_0c968b36:
        param_3 = (int *)((int)unaff_r4 + -1);
        if (((uint)param_3 & (uint)unaff_r4) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar2;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar2 = *(int **)(unaff_r7 + 0x18);
          piVar20 = piRam2013daec;
        }
        if (unaff_r4 <= piVar20) {
LAB_0c969a70:
          if (unaff_r4 < piVar20) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar28 = SBORROW4((int)unaff_r4,0x40000000);
        cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar2;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        piVar19 = (int *)FUN_0c689664((int)unaff_r4 << 2);
        piVar2 = *(int **)(unaff_r7 + 0x18);
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar20 = piRam2013dae8;
        piRam2013dae8 = piVar19;
        if (bVar26) {
LAB_0c968b62:
          piVar19 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar2;
          FUN_0c688864(piVar20,(int)piVar19 << 2);
          piVar2 = *(int **)(unaff_r7 + 0x18);
        }
        uVar6 = 0;
        piRam2013daec = unaff_r4;
        *piRam2013dae8 = 0;
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
        piVar20 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar23 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar6 = (int)piVar20 - 1;
      piVar23 = (int *)piVar2[1];
      uVar25 = (uint)piVar20 & uVar6;
      piVar17 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar8;
  piVar20 = piVar21;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar8 + 3);
  pbVar4 = *(byte **)(pbVar8 + 7);
  uVar6 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar4 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar4;
  uVar18 = uVar25;
  do {
    pbVar11 = pbVar10 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar6 = uVar25 & 3;
  if (uVar6 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar6 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    piVar21 = piVar20;
    if (uVar6 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar9 ^ uVar18) * 0x5bd1e995;
    piVar21 = piVar20;
LAB_0c968ebe:
    piVar2 = piRam2013daec;
    uVar6 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar6 ^ uVar6 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar18 = (int)piRam2013daec - 1;
      uVar6 = (uint)piRam2013daec & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar6;
      if (uVar6 == 0) {
        piVar20 = (int *)((uint)unaff_r4 & uVar18);
      }
      else {
        piVar20 = unaff_r4;
        if (piVar2 <= unaff_r4) {
          piVar20 = (int *)((int)unaff_r4 - (int)piVar2 * ((uint)unaff_r4 / (uint)piVar2));
        }
      }
      piVar19 = (int *)piRam2013dae8[(int)piVar20];
      *(int *)(unaff_r7 + 0x18) = (int)piVar20 << 2;
      piVar21 = piVar20;
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar23 = (int *)piVar19[1];
          if (unaff_r4 != piVar23) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar20 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c968f50;
                piVar23 = (int *)piVar19[1];
              } while (unaff_r4 != piVar23);
            }
            else {
              do {
                if (piVar2 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar2 * ((uint)piVar23 / (uint)piVar2));
                }
                if ((piVar20 != piVar23) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c968f50;
                piVar23 = (int *)piVar19[1];
              } while (unaff_r4 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar19 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar19[3] == uVar25) &&
               (iVar14 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
               iVar14 == 0)) {
LAB_0c969046:
              iVar14 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar23 = piVar19 + 2;
            while( true ) {
              piVar23 = (int *)((int)piVar23 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar23 != *pcVar12) break;
              if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar23 + 2;
    iVar14 = *(int *)(unaff_r7 + 0x14);
    if (piVar19 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar14 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        piVar21 = *(int **)(iVar14 + 3);
        uVar3 = *(undefined4 *)(iVar14 + 7);
        if (piVar21 < (int *)0xb) {
          *(char *)(piVar23 + 2) = (char)((int)piVar21 << 1);
          iVar5 = (int)piVar23 + 9;
        }
        else {
          cVar28 = SCARRY4((int)piVar21,0x11);
          cVar27 = (int)piVar21 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar14;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
          if ((int *)0xffffffef < piVar21) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar21 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
          iVar14 = *(int *)(unaff_r7 + 0xc);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar6 = *(uint *)(unaff_r7 + 0x14);
          piVar23[4] = iVar5;
          piVar23[2] = uVar6 | 1;
          piVar23[3] = (int)piVar21;
        }
        *(int *)(unaff_r7 + 0x14) = iVar14;
        func_0x0ca00680(iVar5,uVar3,(int)piVar21 + 1);
        iVar14 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar5 = *(int *)(iVar14 + 3);
        iVar13 = *(int *)(iVar14 + 7);
        *piVar19 = *(int *)(iVar14 + -1);
        piVar23[3] = iVar5;
        piVar23[4] = iVar13;
      }
      *(undefined1 *)(piVar23 + 5) = *(undefined1 *)(iVar14 + 0xb);
    }
    fVar30 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar29 = (float)piVar2 * fRam2013daf8;
    piVar23[1] = (int)unaff_r4;
    *piVar23 = 0;
    piVar20 = piVar21;
    if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
      if (piVar2 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar5 = *(int *)(unaff_r7 + 0x18);
      piVar21 = piRam2013dae8;
LAB_0c968fb8:
      piVar19 = *(int **)((int)piVar21 + iVar5);
      if (piVar19 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar23 = (int)piRam2013daf0;
      piRam2013daf0 = piVar23;
      *(undefined4 *)((int)piVar21 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar23 != 0) {
        piVar21 = *(int **)(*piVar23 + 4);
        if (((uint)piVar2 & (int)piVar2 - 1U) == 0) {
          piVar21 = (int *)((uint)piVar21 & (int)piVar2 - 1U);
        }
        else if (piVar2 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar2 * ((uint)piVar21 / (uint)piVar2));
        }
        piRam2013dae8[(int)piVar21] = (int)piVar23;
      }
    }
    else {
      piVar17 = (int *)((int)piVar2 * 2);
      if (piVar2 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c96905e:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar19 < piVar17) {
        piVar19 = piVar17;
      }
      if (piVar19 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar19 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar21 = (int *)FUN_0c689664(8);
        iVar14 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar19 = (int *)0x2;
          piVar2 = piRam2013dae8;
          piRam2013dae8 = piVar21;
          goto LAB_0c9690ac;
        }
        piVar19 = (int *)0x2;
        piRam2013dae8 = piVar21;
        *piVar21 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
          piVar21 = piRam2013daf0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar19 * 4 - iVar5 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar6 = (int)piVar19 - 1;
          piVar2 = (int *)piRam2013daf0[1];
          if ((uVar6 & (uint)piVar19) != 0) {
            if (piVar19 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar19 * ((uint)piVar2 / (uint)piVar19));
            }
            piRam2013dae8[(int)piVar2] = 0x2013daf0;
            piVar17 = (int *)*piVar21;
joined_r0x0c96910c:
            if (piVar17 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar17[1];
                if (piVar19 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
                }
                if (piVar24 != piVar2) {
                  if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar24] = (int)piVar21;
                }
                piVar16 = (int *)*piVar17;
                piVar21 = piVar17;
                piVar17 = piVar16;
                piVar2 = piVar24;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar21 = piRam2013daf0;
          piRam2013dae8[(uint)piVar2 & uVar6] = 0x2013daf0;
          uVar25 = (uint)piVar2 & uVar6;
          piVar19 = (int *)*piVar21;
          while (piVar2 = piVar19, piVar2 != (int *)0x0) {
            uVar18 = piVar2[1] & uVar6;
            if (uVar18 != uVar25) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar21;
              }
              else {
                *piVar21 = *piVar2;
                *piVar2 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar2;
                piVar2 = piVar21;
                uVar18 = uVar25;
              }
            }
            uVar25 = uVar18;
            piVar21 = piVar2;
            piVar19 = (int *)*piVar2;
          }
        }
      }
      else {
        param_3 = (int *)((int)piVar19 + -1);
        if (((uint)param_3 & (uint)piVar19) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar14;
          piVar19 = (int *)FUN_0c14b6ec(piVar19);
          iVar14 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar19) {
          cVar28 = SBORROW4((int)piVar19,0x40000000);
          cVar27 = (int)(piVar19 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar14;
          if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
          piVar21 = (int *)FUN_0c689664((int)piVar19 << 2);
          iVar14 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar2 = piRam2013dae8;
          piRam2013dae8 = piVar21;
          if (bVar26) {
LAB_0c9690ac:
            piVar21 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar14;
            FUN_0c688864(piVar2,(int)piVar21 << 2);
            iVar14 = *(int *)(unaff_r7 + 0x18);
          }
          uVar6 = 0;
          piRam2013daec = piVar19;
          *piRam2013dae8 = 0;
          if (piVar19 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar2 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar2 = piRam2013daec;
          if (piVar19 < piRam2013daec) {
            fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar14;
              piVar20 = (int *)FUN_0c14b6ec();
              iVar14 = *(int *)(unaff_r7 + 0x18);
              if (piVar19 < piVar20) {
LAB_0c96946e:
                piVar21 = piVar20;
                if (piVar2 <= piVar20) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar17 = piRam2013daec;
                piVar2 = piRam2013dae8;
                piVar21 = piVar19;
                if (piVar19 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar21 = piRam2013dae8;
                  piRam2013dae8 = piVar19;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar14;
                    FUN_0c688864(piVar2,(int)piVar17 << 2);
                    iVar14 = *(int *)(unaff_r7 + 0x18);
                    piVar21 = piRam2013dae8;
                  }
                  iVar5 = (int)unaff_r4 << 2;
                  piVar2 = (int *)0x0;
                  piRam2013daec = piVar19;
                  *(int *)(unaff_r7 + 0x18) = iVar5;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)piVar21,0x40000000);
              cVar27 = (int)(piVar21 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar21) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
                piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
                piVar21 = piVar19;
                if (piVar19 < piVar20) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar21 <= piVar19) goto LAB_0c9697fa;
              piVar21 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar14;
            piVar2 = (int *)FUN_0c689664((int)piVar21 * 4);
            piVar20 = piRam2013daec;
            piVar19 = piRam2013dae8;
            iVar14 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar2;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar14;
              FUN_0c688864(piVar19,(int)piVar20 << 2);
              iVar14 = *(int *)(unaff_r7 + 0x18);
            }
            uVar6 = 0;
            piRam2013daec = piVar21;
            *piRam2013dae8 = 0;
            piVar20 = piVar21;
            if (piVar21 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar19 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
                piVar2 = piRam2013daf0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar21 * 4 != iVar5);
              if (piRam2013daf0 != (int *)0x0) {
                uVar6 = (int)piVar21 - 1;
                piVar19 = (int *)piRam2013daf0[1];
                if ((uVar6 & (uint)piVar21) != 0) {
                  if (piVar21 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21))
                    ;
                  }
                  piRam2013dae8[(int)piVar19] = 0x2013daf0;
                  piVar17 = (int *)*piVar2;
joined_r0x0c96940e:
                  if (piVar17 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar17[1];
                      if (piVar21 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
                      }
                      if (piVar24 != piVar19) {
                        if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar24] = (int)piVar2;
                      }
                      piVar16 = (int *)*piVar17;
                      piVar2 = piVar17;
                      piVar17 = piVar16;
                      piVar19 = piVar24;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar21 = piRam2013daf0;
                piRam2013dae8[(uint)piVar19 & uVar6] = 0x2013daf0;
                uVar25 = (uint)piVar19 & uVar6;
                piVar19 = (int *)*piVar21;
                while (piVar2 = piVar19, piVar2 != (int *)0x0) {
                  uVar18 = piVar2[1] & uVar6;
                  if (uVar18 != uVar25) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar2;
                      *piVar2 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar2;
                      piVar2 = piVar21;
                      uVar18 = uVar25;
                    }
                  }
                  uVar25 = uVar18;
                  piVar21 = piVar2;
                  piVar19 = (int *)*piVar2;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar2 = piRam2013daec;
      piVar21 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar5 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar5;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar5 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
      piVar19 = (int *)piVar21[iVar5];
      if (piVar19 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar23 = *piVar19;
      *piVar19 = (int)piVar23;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar5 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar5;
    pbVar8 = (byte *)(iVar14 + 0x10);
    piVar21 = piVar20;
    if (iVar5 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar8;
    if ((int)((uint)*(byte *)(iVar14 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar4;
    uVar6 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar6;
    pbVar9 = pbVar4;
    uVar25 = uVar6;
    if (uVar6 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar19 = *piVar17;
  *piVar17 = *(int *)piRam2013dae8[(int)piVar20];
  *(int **)piRam2013dae8[(int)piVar20] = piVar17;
  piVar17 = (int *)*piVar19;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar2 = *piVar17;
  *piVar17 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar17;
  piVar17 = (int *)*piVar2;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar21 = *piVar17;
  *piVar17 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar17;
  piVar17 = (int *)*piVar21;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(piVar22,0x24), piVar22 = piVar19, piVar19 != (int *)0x0) {
LAB_0c9688e4:
    piVar19 = (int *)*piVar22;
    if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
      FUN_0c688864(piVar22,0x24);
      piVar22 = piVar19;
      if (piVar19 == (int *)0x0) {
        param_3 = (int *)(unaff_r7 + 0x138);
        if (*(int **)(unaff_r7 + 0x1c) == param_3) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  param_3 = (int *)(unaff_r7 + 0x138);
  if (*(int **)(unaff_r7 + 0x1c) != param_3) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar6 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar6 = (uint)piVar20 & (uint)piVar23;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
  piVar2 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar2 < (int *)((int)piVar23 + 1)) {
    piVar2 = (int *)((int)piVar23 + 1);
  }
  uVar6 = (int)piVar2 - 1U & (uint)piVar2;
joined_r0x0c9698f4:
  if (uVar6 != 0) {
LAB_0c969d32:
    piVar2 = (int *)FUN_0c14b6ec(piVar2);
    piVar20 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar2,0x40000000);
  cVar27 = (int)(piVar2 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar2) goto LAB_0c96a406;
  puVar15 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar15;
  if (iVar14 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar15 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar2;
  *puVar15 = 0;
  if (piVar2 == (int *)0x1) {
    piVar20 = (int *)unaff_r4[2];
    if (piVar20 == (int *)0x0) goto LAB_0c9699b0;
    uVar6 = 0;
    piVar23 = (int *)piVar20[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar14 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar14) = 0;
    iVar14 = iVar14 + 4;
  } while (iVar14 != (int)piVar2 * 4);
  piVar20 = (int *)unaff_r4[2];
  if (piVar20 == (int *)0x0) goto LAB_0c9699b0;
  uVar6 = (int)piVar2 - 1;
  piVar23 = (int *)piVar20[1];
  if ((uVar6 & (uint)piVar2) != 0) {
    if (piVar2 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)piVar2 * ((uint)piVar23 / (uint)piVar2));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
    piVar17 = (int *)*piVar20;
joined_r0x0c969960:
    if (piVar17 != (int *)0x0) {
      do {
        piVar24 = piVar17;
        piVar16 = (int *)piVar24[1];
        if (piVar2 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar2 * ((uint)piVar16 / (uint)piVar2));
        }
        if (piVar16 != piVar23) {
          if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar20;
        }
        piVar17 = (int *)*piVar24;
        piVar23 = piVar16;
        piVar20 = piVar24;
        if ((int *)*piVar24 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar6) * 4) = 0x2013db04;
  uVar25 = (uint)piVar23 & uVar6;
  piVar2 = (int *)*piVar20;
  while (piVar23 = piVar2, piVar23 != (int *)0x0) {
    uVar18 = piVar23[1] & uVar6;
    if (uVar18 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar23;
        piVar23 = piVar20;
        uVar18 = uVar25;
      }
    }
    uVar25 = uVar18;
    piVar20 = piVar23;
    piVar2 = (int *)*piVar23;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar20 = *piVar24;
  *piVar24 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar24;
  piVar17 = (int *)*piVar20;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar21;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar14 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar14 != 0) {
        FUN_0c688864(iVar14,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar21;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar19 = (int *)*unaff_r10;
  while( true ) {
    piVar20 = piVar19;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 2);
    piVar19 = (int *)*piVar20;
    unaff_r10 = piVar20;
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar19 = piRam2013dae0;
  uVar3 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar19 = piRam2013dae0;
    uVar3 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar19;
  uRam2013dae4 = uVar3;
  if ((int)param_3 < 0) {
    if (piVar19 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar19 << 1);
      iVar14 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar19,0x11);
      cVar27 = (int)piVar19 + 0x11 < 0;
      if ((int *)0xffffffef < piVar19) {
LAB_0c96a406:
        piVar20 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar20 = extraout_r1;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
              piVar2 = (int *)*param_3;
              while (piVar23 = piVar2, piVar23 != (int *)0x0) {
                piVar17 = (int *)piVar23[1];
                if (unaff_r10 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 -
                                   (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
                }
                if (piVar17 != piVar20) {
                  if (*(int *)(*unaff_r4 + (int)piVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar17 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar23;
                    *piVar23 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar23;
                    piVar17 = piVar20;
                    piVar23 = param_3;
                  }
                }
                piVar20 = piVar17;
                param_3 = piVar23;
                piVar2 = (int *)*piVar23;
              }
LAB_0c9699b0:
              piVar20 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar23 = (int *)((int)piVar20 + -1);
              piVar2 = (int *)piVar22[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar6 = (uint)piVar20 & (uint)piVar23;
LAB_0c9699c4:
              if (uVar6 == 0) goto LAB_0c969c00;
              if (piVar20 <= piVar2) {
                piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
              }
              puVar15 = (undefined4 *)unaff_r10[(int)piVar2];
              param_3 = piVar23;
joined_r0x0c9699dc:
              if (puVar15 == (undefined4 *)0x0) {
                *piVar22 = unaff_r4[2];
                unaff_r4[2] = (int)piVar22;
                *(undefined4 *)(*unaff_r4 + (int)piVar2 * 4) = 0x2013db04;
                if (*piVar22 != 0) {
                  piVar2 = *(int **)(*piVar22 + 4);
                  if (uVar6 == 0) {
                    piVar2 = (int *)((uint)piVar2 & (uint)param_3);
                  }
                  else if (piVar20 <= piVar2) {
                    piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar2] = (int)piVar22;
                }
              }
              else {
                param_3 = (int *)*puVar15;
                *piVar22 = (int)param_3;
                *puVar15 = piVar22;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c9688d6:
              piVar22 = piVar19;
              if (piVar22 == (int *)0x0) goto LAB_0c968900;
              piVar21 = piVar21 + 7;
              if (piVar21 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
FUN_0c968800:
              piVar17 = piVar22 + 2;
              piVar22[2] = piVar21[-7];
              piVar22[3] = piVar21[-6];
              piVar22[4] = piVar21[-5];
              *(int **)(unaff_r7 + 0x1c) = piVar21;
              FUN_0c15daf8(piVar22 + 5,piVar21 + -4);
              piVar2 = (int *)*piVar17;
              *(char *)(piVar22 + 8) = (char)piVar21[-1];
              piVar19 = (int *)*piVar22;
              piVar22[1] = (int)piVar2;
              piVar20 = (int *)unaff_r4[1];
              if (piVar20 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar2 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar2 < (int *)0x2) {
                  puVar15 = (undefined4 *)FUN_0c689664(8);
                  iVar14 = *unaff_r4;
                  *unaff_r4 = (int)puVar15;
                  if (iVar14 == 0) {
                    piVar2 = (int *)0x2;
                    *puVar15 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar2 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar2 == (int *)0x0) {
                  piVar2 = (int *)0x1;
                }
                uVar6 = (int)piVar2 - 1U & (uint)piVar2;
                goto joined_r0x0c9698f4;
              }
              piVar23 = (int *)((int)piVar20 + -1);
              uVar6 = (uint)piVar20 & (uint)piVar23;
              if (uVar6 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar2 & (uint)piVar23);
                puVar15 = (undefined4 *)unaff_r10[(int)piVar24];
              }
              else {
                piVar24 = piVar2;
                if (piVar20 <= piVar2) {
                  piVar24 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar15 = (undefined4 *)unaff_r10[(int)piVar24];
              }
              if ((puVar15 == (undefined4 *)0x0) ||
                 (piVar16 = (int *)*puVar15, piVar16 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar29 = (float)piVar20 * fVar30;
                param_3 = piVar23;
                if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              if (uVar6 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar6;
LAB_0c9688c8:
                param_3 = (int *)piVar16[1];
                if (piVar2 != param_3) {
                  if (piVar20 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar20);
                    param_3 = (int *)((int)param_3 - (int)piVar20 * (int)unaff_r10);
                  }
                  if (piVar24 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar16[2];
                if ((int *)*piVar17 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar2 != (int *)piVar16[1]) {
                  param_3 = (int *)((uint)piVar23 & (uint)piVar16[1]);
                  if (piVar24 == param_3) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar17;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar16[2] == param_3) goto LAB_0c9688d6;
                piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
              } while (piVar16 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar29 = (float)piVar20 * fVar30;
              if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar23 = (int *)((int)piVar20 * 2);
              if (piVar20 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
              piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar6 != 0) {
                piVar23 = (int *)((int)piVar23 + 1);
              }
              piVar2 = piVar23;
              if (piVar23 < piVar17) {
                piVar2 = piVar17;
              }
              if (piVar2 == (int *)0x1) {
                piVar2 = (int *)0x2;
              }
              else {
                if (((int)piVar2 - 1U & (uint)piVar2) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar20 < piVar2) goto LAB_0c9698f8;
                if (piVar20 <= piVar2) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              unaff_r10 = piVar2;
              if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                if (piVar2 < piVar23) {
LAB_0c969e64:
                  unaff_r10 = piVar23;
                  if (piVar20 <= piVar23) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                  cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                  if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar2 != (int *)0x0) goto LAB_0c969e6a;
                iVar14 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar14 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar14,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar20 = (int *)0x0;
                piVar23 = (int *)0xffffffff;
                piVar2 = (int *)piVar22[1];
LAB_0c969c00:
                piVar2 = (int *)((uint)piVar2 & (uint)piVar23);
                puVar15 = (undefined4 *)unaff_r10[(int)piVar2];
                uVar6 = 0;
                param_3 = piVar23;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
                if (piVar2 < piVar23) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar23 <= piVar2) goto LAB_0c969bd0;
              unaff_r10 = (int *)0x1;
LAB_0c969e72:
              puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
              iVar14 = *unaff_r4;
              *unaff_r4 = (int)puVar15;
              if (iVar14 == 0) {
                unaff_r4[1] = (int)unaff_r10;
              }
              else {
                FUN_0c688864(iVar14,unaff_r4[1] << 2);
                puVar15 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)unaff_r10;
              }
              uVar6 = 0;
              *puVar15 = 0;
              if (unaff_r10 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar20 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar14 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar14) = 0;
                iVar14 = iVar14 + 4;
              } while ((int)unaff_r10 * 4 != iVar14);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar6 = (int)unaff_r10 - 1;
              piVar20 = (int *)param_3[1];
              if ((uVar6 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & uVar6) * 4) = 0x2013db04;
                uVar25 = (uint)piVar20 & uVar6;
                piVar20 = (int *)*param_3;
                while (piVar2 = piVar20, piVar2 != (int *)0x0) {
                  uVar18 = piVar2[1] & uVar6;
                  if (uVar18 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar2;
                      *piVar2 = **(int **)(*unaff_r4 + uVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar2;
                      piVar2 = param_3;
                      uVar18 = uVar25;
                    }
                  }
                  uVar25 = uVar18;
                  param_3 = piVar2;
                  piVar20 = (int *)*piVar2;
                }
                goto LAB_0c9699b0;
              }
              if (unaff_r10 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10))
                ;
              }
            } while( true );
          }
          piVar20 = (int *)0x13;
          piStack_c = piVar19;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar5 = *piVar20;
        *(int *)((int)register0x00000054 + 0x14) = piVar20[4];
        iVar14 = piVar20[3];
        piVar20[4] = 0x3f800000;
        *piVar20 = 0;
        uVar6 = piVar20[1];
        piVar22 = (int *)piVar20[2];
        piVar20[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar5;
        *(uint *)((int)register0x00000054 + 8) = uVar6;
        piVar20[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar20[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar14;
        if (iVar14 != 0) {
          uVar25 = piVar22[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar25 = uVar25 & uVar6 - 1;
          }
          else if (uVar6 <= uVar25) {
            uVar25 = uVar25 - uVar6 * (uVar25 / uVar6);
          }
          *(undefined1 **)(iVar5 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar20[3] != 0) {
            uVar6 = piVar20[1];
            uVar25 = *(uint *)(piVar20[2] + 4);
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar25 = uVar25 & uVar6 - 1;
            }
            else if (uVar6 <= uVar25) {
              uVar25 = uVar25 - uVar6 * (uVar25 / uVar6);
            }
            *(int **)(*piVar20 + uVar25 * 4) = piVar20 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar21 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar14 = FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar19 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar19;
      *(int *)(unaff_r7 + 0xb4) = iVar14;
    }
    func_0x0ca00680(iVar14,uVar3,(int)piVar19 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar19;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar3;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


