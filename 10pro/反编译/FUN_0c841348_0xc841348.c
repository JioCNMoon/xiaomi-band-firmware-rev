// FUN_0c841348 @ 0xc841348  (thumb)

void FUN_0c841348(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r6;
  int unaff_r7;
  uint uVar14;
  uint unaff_r9;
  int *unaff_r10;
  byte *in_r12;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  
  if (param_4 == 2) {
LAB_0c8414ae:
    unaff_r4 = unaff_r4 ^ (uint)in_r12[1] << 8;
LAB_0c8414b6:
    unaff_r4 = (*in_r12 ^ unaff_r4) * 0x5bd1e995;
  }
  else {
    if (param_4 == 3) {
      unaff_r4 = unaff_r4 ^ (uint)in_r12[2] << 0x10;
      goto LAB_0c8414ae;
    }
    if (param_4 == 1) goto LAB_0c8414b6;
  }
  uVar13 = (unaff_r4 ^ unaff_r4 >> 0xd) * 0x5bd1e995;
  uVar14 = *(uint *)(unaff_r6 + 8);
  uVar13 = uVar13 ^ uVar13 >> 0xf;
  if (uVar14 == 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    uVar9 = uVar14 - 1;
    *(uint *)(unaff_r7 + 0x10) = uVar14 & uVar9;
    if ((uVar14 & uVar9) == 0) {
      uVar18 = uVar13 & uVar9;
    }
    else {
      uVar18 = uVar13;
      if (uVar14 <= uVar13) {
        uVar18 = uVar13 - uVar14 * (uVar13 / uVar14);
      }
    }
    piVar10 = *(int **)(*(int *)(unaff_r6 + 4) + uVar18 * 4);
    *(uint *)(unaff_r7 + 0x14) = uVar18 << 2;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      *(int **)(unaff_r7 + 4) = unaff_r10;
      *(undefined4 *)(unaff_r7 + 8) = param_3;
      *(int *)(unaff_r7 + 0xc) = unaff_r6;
      do {
        uVar11 = piVar10[1];
        if (uVar13 == uVar11) {
LAB_0c8413dc:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          piVar12 = piVar10 + 2;
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c8413e6;
LAB_0c8414e2:
          if (unaff_r9 == uVar11 >> 1) {
            if (unaff_r9 == 0) {
              return;
            }
            pcVar2 = (char *)(param_1 + -1);
            piVar4 = piVar12;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar2 = pcVar2 + 1;
              if (*(char *)piVar4 != *pcVar2) break;
              if ((char *)((int)piVar12 + ((uVar11 >> 1) - (int)piVar4)) == (char *)0x0) {
                return;
              }
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x10) != 0) {
            do {
              if (uVar14 <= uVar11) {
                uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
              }
              if ((uVar18 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c841404;
              uVar11 = piVar10[1];
            } while (uVar13 != uVar11);
            goto LAB_0c8413dc;
          }
          do {
            if ((uVar18 != (uVar9 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c841404;
            uVar11 = piVar10[1];
          } while (uVar13 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          piVar12 = piVar10 + 2;
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c8414e2;
LAB_0c8413e6:
          if ((piVar12[1] == unaff_r9) && (iVar1 = FUN_0c130b48(piVar12[2],param_1), iVar1 == 0)) {
            return;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c841404:
      unaff_r10 = *(int **)(unaff_r7 + 4);
      param_3 = *(undefined4 *)(unaff_r7 + 8);
      unaff_r6 = *(int *)(unaff_r7 + 0xc);
    }
  }
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  piVar10 = (int *)FUN_0c689664(0x20);
  if (piVar10 + 2 != (int *)0x0) {
    pbVar7 = *(byte **)(unaff_r7 + 0x10);
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar7 + 4);
      uVar5 = *(undefined4 *)(pbVar7 + 8);
      if (uVar9 < 0xb) {
        *(char *)(piVar10 + 2) = (char)(uVar9 << 1);
        iVar1 = (int)piVar10 + 9;
      }
      else {
        if (0xffffffef < uVar9) goto LAB_0c841952;
        uVar18 = uVar9 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
        *(uint *)(unaff_r7 + 0x10) = uVar18;
        iVar1 = FUN_0c689664(uVar18);
        uVar18 = *(uint *)(unaff_r7 + 0x10);
        piVar10[4] = iVar1;
        piVar10[2] = uVar18 | 1;
        uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
        piVar10[3] = uVar9;
      }
      func_0x0c4c7d80(iVar1,uVar5,uVar9 + 1);
    }
    else {
      iVar1 = *(int *)(pbVar7 + 4);
      iVar8 = *(int *)(pbVar7 + 8);
      piVar10[2] = *(int *)pbVar7;
      piVar10[3] = iVar1;
      piVar10[4] = iVar8;
    }
    piVar10[5] = *unaff_r10;
    piVar10[6] = unaff_r10[1];
    *(short *)(piVar10 + 7) = (short)unaff_r10[2];
    *unaff_r10 = 0;
    unaff_r10[1] = 0;
    unaff_r10[2] = 0;
  }
  fVar15 = *(float *)(unaff_r6 + 0x14);
  fVar17 = (float)(*(int *)(unaff_r6 + 0x10) + 1);
  fVar16 = (float)uVar14 * fVar15;
  piVar10[1] = uVar13;
  *piVar10 = 0;
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
    if (uVar14 == 0) {
      uVar9 = 1;
      goto LAB_0c841526;
    }
    iVar1 = *(int *)(unaff_r6 + 4);
    iVar8 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    uVar9 = uVar14 * 2;
    if (uVar14 < 3) {
      uVar9 = uVar9 + 1;
    }
    else if ((uVar14 - 1 & uVar14) != 0) {
      uVar9 = uVar9 + 1;
    }
LAB_0c841526:
    fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar18 < uVar9) {
      uVar18 = uVar9;
    }
    if (uVar18 == 1) {
      uVar14 = *(uint *)(unaff_r6 + 8);
      if (uVar14 < 2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *(int *)(unaff_r6 + 4);
        *(undefined4 **)(unaff_r6 + 4) = puVar3;
        if (iVar1 != 0) {
          uVar18 = 2;
LAB_0c841570:
          FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
          goto LAB_0c84157a;
        }
        uVar18 = 2;
        *puVar3 = 0;
        *(undefined4 *)(unaff_r6 + 8) = 2;
LAB_0c84158c:
        iVar1 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar1) = 0;
          iVar1 = iVar1 + 4;
          if (iVar1 == uVar18 * 4) break;
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
        }
        piVar12 = *(int **)(unaff_r6 + 0xc);
        if (piVar12 != (int *)0x0) {
          uVar14 = uVar18 - 1;
          uVar9 = piVar12[1];
          if ((uVar14 & uVar18) != 0) {
            if (uVar18 <= uVar9) {
              uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
            }
            *(int *)(*(int *)(unaff_r6 + 4) + uVar9 * 4) = unaff_r6 + 0xc;
            piVar4 = (int *)*piVar12;
joined_r0x0c8415d0:
            if (piVar4 != (int *)0x0) {
              do {
                piVar6 = piVar4;
                uVar14 = piVar6[1];
                if (uVar18 <= uVar14) {
                  uVar14 = uVar14 - uVar18 * (uVar14 / uVar18);
                }
                if (uVar14 != uVar9) {
                  if (*(int *)(*(int *)(unaff_r6 + 4) + uVar14 * 4) != 0) goto code_r0x0c8415e4;
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar14 * 4) = piVar12;
                }
                piVar4 = (int *)*piVar6;
                piVar12 = piVar6;
                uVar9 = uVar14;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c84161c;
          }
LAB_0c84182a:
          *(int *)(*(int *)(unaff_r6 + 4) + (uVar9 & uVar14) * 4) = unaff_r6 + 0xc;
          uVar9 = uVar9 & uVar14;
          piVar4 = (int *)*piVar12;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            while (uVar18 = piVar6[1] & uVar14, uVar18 != uVar9) {
              if (*(int *)(*(int *)(unaff_r6 + 4) + uVar18 * 4) == 0) {
                *(int **)(*(int *)(unaff_r6 + 4) + uVar18 * 4) = piVar12;
                break;
              }
              *piVar12 = *piVar6;
              *piVar6 = **(int **)(*(int *)(unaff_r6 + 4) + uVar18 * 4);
              **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar18 * 4) = piVar6;
              piVar6 = (int *)*piVar12;
              if (piVar6 == (int *)0x0) goto LAB_0c84161c;
            }
            uVar9 = uVar18;
            piVar12 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
        goto LAB_0c84161c;
      }
      uVar18 = 2;
LAB_0c841694:
      if (uVar14 <= uVar18) goto LAB_0c841620;
      fVar15 = (float)FPRoundInt((float)*(uint *)(unaff_r6 + 0x10) / *(float *)(unaff_r6 + 0x14),
                                 0x20,1,0);
      uVar9 = (uint)(0.0 < fVar15) * (int)fVar15;
      if ((2 < uVar14) && ((uVar14 - 1 & uVar14) == 0)) {
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
          if (uVar18 < uVar9) goto LAB_0c8417e2;
          goto LAB_0c8416e6;
        }
        if (uVar9 <= uVar18) goto LAB_0c8418b6;
        uVar18 = 1;
LAB_0c8416ee:
        puVar3 = (undefined4 *)FUN_0c689664(uVar18 * 4);
        iVar1 = *(int *)(unaff_r6 + 4);
        *(undefined4 **)(unaff_r6 + 4) = puVar3;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
        }
        uVar14 = 0;
        *(uint *)(unaff_r6 + 8) = uVar18;
        *puVar3 = 0;
        if (uVar18 == 1) {
          piVar12 = *(int **)(unaff_r6 + 0xc);
          if (piVar12 != (int *)0x0) {
            uVar9 = piVar12[1];
LAB_0c841904:
            *(int *)(*(int *)(unaff_r6 + 4) + (uVar9 & uVar14) * 4) = unaff_r6 + 0xc;
            uVar9 = uVar9 & uVar14;
            piVar4 = (int *)*piVar12;
            while (piVar6 = piVar4, piVar6 != (int *)0x0) {
              uVar18 = piVar6[1] & uVar14;
              if (uVar18 != uVar9) {
                if (*(int *)(*(int *)(unaff_r6 + 4) + uVar18 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar18 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar6;
                  *piVar6 = **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar18 * 4);
                  **(int **)(*(int *)(unaff_r6 + 4) + uVar18 * 4) = (int)piVar6;
                  piVar6 = piVar12;
                  uVar18 = uVar9;
                }
              }
              uVar9 = uVar18;
              piVar12 = piVar6;
              piVar4 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r6 + 4) + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while (uVar18 * 4 != iVar1);
          piVar12 = *(int **)(unaff_r6 + 0xc);
          if (piVar12 != (int *)0x0) {
            uVar14 = uVar18 - 1;
            uVar9 = piVar12[1];
            if ((uVar14 & uVar18) == 0) goto LAB_0c841904;
            if (uVar18 <= uVar9) {
              uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
            }
            *(int *)(*(int *)(unaff_r6 + 4) + uVar9 * 4) = unaff_r6 + 0xc;
            for (piVar4 = (int *)*piVar12; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              uVar14 = piVar4[1];
              if (uVar18 <= uVar14) {
                uVar14 = uVar14 - uVar18 * (uVar14 / uVar18);
              }
              if (uVar14 != uVar9) {
                if (*(int *)(*(int *)(unaff_r6 + 4) + uVar14 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar14 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(unaff_r6 + 4) + uVar14 * 4);
                  **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar14 * 4) = piVar4;
                  piVar4 = piVar12;
                  uVar14 = uVar9;
                }
              }
              piVar12 = piVar4;
              uVar9 = uVar14;
            }
          }
        }
        goto LAB_0c84161c;
      }
      uVar9 = FUN_0c14b6ec();
      if (uVar18 < uVar9) {
LAB_0c8417e2:
        uVar18 = uVar9;
        if (uVar14 <= uVar9) goto LAB_0c84161c;
LAB_0c8416e6:
        if (0x3fffffff < uVar18) {
LAB_0c841952:
          iVar1 = heapcheck();
          if (*(int *)(iVar1 + 0x10) != 0) {
            FUN_0c840390();
          }
          if (*(int *)(iVar1 + 0x2c) != 0) {
            FUN_0c840390(iVar1 + 0x1c);
          }
          if (*(int *)(iVar1 + 0x48) != 0) {
            FUN_0c840390(iVar1 + 0x38);
          }
          if (*(int *)(iVar1 + 100) != 0) {
            FUN_0c840390(iVar1 + 0x54);
          }
          if (*(int *)(iVar1 + 0x80) != 0) {
            FUN_0c840390(iVar1 + 0x70);
          }
          return;
        }
        goto LAB_0c8416ee;
      }
LAB_0c8418b6:
      if (uVar18 != 0) goto LAB_0c8416e6;
      iVar1 = *(int *)(unaff_r6 + 4);
      *(undefined4 *)(unaff_r6 + 4) = 0;
      if (iVar1 != 0) {
        FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
        iVar1 = *(int *)(unaff_r6 + 4);
      }
      uVar14 = 0;
      *(undefined4 *)(unaff_r6 + 8) = 0;
    }
    else {
      if ((uVar18 - 1 & uVar18) != 0) {
        uVar18 = FUN_0c14b6ec(uVar18);
      }
      uVar14 = *(uint *)(unaff_r6 + 8);
      if (uVar18 <= uVar14) goto LAB_0c841694;
      if (0x3fffffff < uVar18) goto LAB_0c841952;
      puVar3 = (undefined4 *)FUN_0c689664(uVar18 << 2);
      iVar1 = *(int *)(unaff_r6 + 4);
      *(undefined4 **)(unaff_r6 + 4) = puVar3;
      if (iVar1 != 0) goto LAB_0c841570;
LAB_0c84157a:
      uVar14 = 0;
      *(uint *)(unaff_r6 + 8) = uVar18;
      *puVar3 = 0;
      if (uVar18 != 1) {
        puVar3 = *(undefined4 **)(unaff_r6 + 4);
        goto LAB_0c84158c;
      }
      piVar12 = *(int **)(unaff_r6 + 0xc);
      if (piVar12 != (int *)0x0) {
        uVar9 = piVar12[1];
        goto LAB_0c84182a;
      }
LAB_0c84161c:
      uVar14 = *(uint *)(unaff_r6 + 8);
LAB_0c841620:
      iVar1 = *(int *)(unaff_r6 + 4);
      if ((uVar14 - 1 & uVar14) == 0) {
        uVar13 = uVar13 & uVar14 - 1;
      }
      else if (uVar14 <= uVar13) {
        iVar8 = (uVar13 - uVar14 * (uVar13 / uVar14)) * 4;
        *(int *)(unaff_r7 + 0x14) = iVar8;
        piVar12 = *(int **)(iVar1 + iVar8);
        goto joined_r0x0c841640;
      }
    }
    iVar8 = uVar13 << 2;
    *(int *)(unaff_r7 + 0x14) = iVar8;
  }
  piVar12 = *(int **)(iVar1 + iVar8);
joined_r0x0c841640:
  if (piVar12 == (int *)0x0) {
    iVar8 = *(int *)(unaff_r7 + 0x14);
    *piVar10 = *(int *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r6 + 0xc) = piVar10;
    *(undefined4 **)(iVar1 + iVar8) = (undefined4 *)(unaff_r6 + 0xc);
    if (*piVar10 != 0) {
      uVar13 = *(uint *)(*piVar10 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar13 = uVar13 & uVar14 - 1;
      }
      else if (uVar14 <= uVar13) {
        uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
      }
      *(int **)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  *(int *)(unaff_r6 + 0x10) = *(int *)(unaff_r6 + 0x10) + 1;
  return;
code_r0x0c8415e4:
  *piVar12 = *piVar6;
  *piVar6 = **(int **)(*(int *)(unaff_r6 + 4) + uVar14 * 4);
  **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar14 * 4) = piVar6;
  piVar4 = (int *)*piVar12;
  goto joined_r0x0c8415d0;
}


