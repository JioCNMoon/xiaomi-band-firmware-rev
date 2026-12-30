// FUN_0c84137c @ 0xc84137c  (thumb)

void FUN_0c84137c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  uint uVar13;
  char in_ZR;
  float fVar14;
  float fVar15;
  float fVar16;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_2;
  if (in_ZR == '\0') {
    uVar12 = unaff_r4;
    if (unaff_r8 <= unaff_r4) {
      uVar12 = unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8);
    }
  }
  else {
    uVar12 = unaff_r4 & param_4;
  }
  piVar9 = *(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4);
  *(uint *)(unaff_r7 + 0x14) = uVar12 << 2;
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    *(int **)(unaff_r7 + 4) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 8) = param_3;
    *(int *)(unaff_r7 + 0xc) = unaff_r6;
    do {
      uVar10 = piVar9[1];
      if (unaff_r4 == uVar10) {
LAB_0c8413dc:
        uVar10 = (uint)*(byte *)(piVar9 + 2);
        piVar11 = piVar9 + 2;
        if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c8413e6;
LAB_0c8414e2:
        if (unaff_r9 == uVar10 >> 1) {
          if (unaff_r9 == 0) {
            return;
          }
          pcVar2 = (char *)(param_1 + -1);
          piVar4 = piVar11;
          while( true ) {
            piVar4 = (int *)((int)piVar4 + 1);
            pcVar2 = pcVar2 + 1;
            if (*(char *)piVar4 != *pcVar2) break;
            if ((char *)((int)piVar11 + ((uVar10 >> 1) - (int)piVar4)) == (char *)0x0) {
              return;
            }
          }
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x10) != 0) {
          do {
            if (unaff_r8 <= uVar10) {
              uVar10 = uVar10 - unaff_r8 * (uVar10 / unaff_r8);
            }
            if ((uVar12 != uVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c841404;
            uVar10 = piVar9[1];
          } while (unaff_r4 != uVar10);
          goto LAB_0c8413dc;
        }
        do {
          if ((uVar12 != (param_4 & uVar10)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
          goto LAB_0c841404;
          uVar10 = piVar9[1];
        } while (unaff_r4 != uVar10);
        uVar10 = (uint)*(byte *)(piVar9 + 2);
        piVar11 = piVar9 + 2;
        if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c8414e2;
LAB_0c8413e6:
        if ((piVar11[1] == unaff_r9) && (iVar1 = FUN_0c130b48(piVar11[2],param_1), iVar1 == 0)) {
          return;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
LAB_0c841404:
    unaff_r10 = *(int **)(unaff_r7 + 4);
    param_3 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r6 = *(int *)(unaff_r7 + 0xc);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  piVar9 = (int *)FUN_0c689664(0x20);
  if (piVar9 + 2 != (int *)0x0) {
    pbVar7 = *(byte **)(unaff_r7 + 0x10);
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar7 + 4);
      uVar5 = *(undefined4 *)(pbVar7 + 8);
      if (uVar12 < 0xb) {
        *(char *)(piVar9 + 2) = (char)(uVar12 << 1);
        iVar1 = (int)piVar9 + 9;
      }
      else {
        if (0xffffffef < uVar12) goto LAB_0c841952;
        uVar10 = uVar12 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
        *(uint *)(unaff_r7 + 0x10) = uVar10;
        iVar1 = FUN_0c689664(uVar10);
        uVar10 = *(uint *)(unaff_r7 + 0x10);
        piVar9[4] = iVar1;
        piVar9[2] = uVar10 | 1;
        uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
        piVar9[3] = uVar12;
      }
      func_0x0c4c7d80(iVar1,uVar5,uVar12 + 1);
    }
    else {
      iVar1 = *(int *)(pbVar7 + 4);
      iVar8 = *(int *)(pbVar7 + 8);
      piVar9[2] = *(int *)pbVar7;
      piVar9[3] = iVar1;
      piVar9[4] = iVar8;
    }
    piVar9[5] = *unaff_r10;
    piVar9[6] = unaff_r10[1];
    *(short *)(piVar9 + 7) = (short)unaff_r10[2];
    *unaff_r10 = 0;
    unaff_r10[1] = 0;
    unaff_r10[2] = 0;
  }
  fVar14 = *(float *)(unaff_r6 + 0x14);
  fVar16 = (float)(*(int *)(unaff_r6 + 0x10) + 1);
  fVar15 = (float)unaff_r8 * fVar14;
  piVar9[1] = unaff_r4;
  *piVar9 = 0;
  if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
    if (unaff_r8 == 0) {
      uVar12 = 1;
      goto LAB_0c841526;
    }
    iVar1 = *(int *)(unaff_r6 + 4);
    iVar8 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    uVar12 = unaff_r8 * 2;
    if (unaff_r8 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((unaff_r8 - 1 & unaff_r8) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c841526:
    fVar14 = (float)FPRoundInt(fVar16 / fVar14,0x20,1,0);
    uVar10 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar10 < uVar12) {
      uVar10 = uVar12;
    }
    if (uVar10 == 1) {
      unaff_r8 = *(uint *)(unaff_r6 + 8);
      if (unaff_r8 < 2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *(int *)(unaff_r6 + 4);
        *(undefined4 **)(unaff_r6 + 4) = puVar3;
        if (iVar1 != 0) {
          uVar10 = 2;
LAB_0c841570:
          FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
          goto LAB_0c84157a;
        }
        uVar10 = 2;
        *puVar3 = 0;
        *(undefined4 *)(unaff_r6 + 8) = 2;
LAB_0c84158c:
        iVar1 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar1) = 0;
          iVar1 = iVar1 + 4;
          if (iVar1 == uVar10 * 4) break;
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
        }
        piVar11 = *(int **)(unaff_r6 + 0xc);
        if (piVar11 != (int *)0x0) {
          uVar12 = uVar10 - 1;
          uVar13 = piVar11[1];
          if ((uVar12 & uVar10) != 0) {
            if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            *(int *)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = unaff_r6 + 0xc;
            piVar4 = (int *)*piVar11;
joined_r0x0c8415d0:
            if (piVar4 != (int *)0x0) {
              do {
                piVar6 = piVar4;
                uVar12 = piVar6[1];
                if (uVar10 <= uVar12) {
                  uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
                }
                if (uVar12 != uVar13) {
                  if (*(int *)(*(int *)(unaff_r6 + 4) + uVar12 * 4) != 0) goto code_r0x0c8415e4;
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4) = piVar11;
                }
                piVar4 = (int *)*piVar6;
                piVar11 = piVar6;
                uVar13 = uVar12;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c84161c;
          }
LAB_0c84182a:
          *(int *)(*(int *)(unaff_r6 + 4) + (uVar13 & uVar12) * 4) = unaff_r6 + 0xc;
          uVar10 = uVar13 & uVar12;
          piVar4 = (int *)*piVar11;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            while (uVar13 = piVar6[1] & uVar12, uVar13 != uVar10) {
              if (*(int *)(*(int *)(unaff_r6 + 4) + uVar13 * 4) == 0) {
                *(int **)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = piVar11;
                break;
              }
              *piVar11 = *piVar6;
              *piVar6 = **(int **)(*(int *)(unaff_r6 + 4) + uVar13 * 4);
              **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = piVar6;
              piVar6 = (int *)*piVar11;
              if (piVar6 == (int *)0x0) goto LAB_0c84161c;
            }
            uVar10 = uVar13;
            piVar11 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
        goto LAB_0c84161c;
      }
      uVar10 = 2;
LAB_0c841694:
      if (unaff_r8 <= uVar10) goto LAB_0c841620;
      fVar14 = (float)FPRoundInt((float)*(uint *)(unaff_r6 + 0x10) / *(float *)(unaff_r6 + 0x14),
                                 0x20,1,0);
      uVar12 = (uint)(0.0 < fVar14) * (int)fVar14;
      if ((2 < unaff_r8) && ((unaff_r8 - 1 & unaff_r8) == 0)) {
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
          if (uVar10 < uVar12) goto LAB_0c8417e2;
          goto LAB_0c8416e6;
        }
        if (uVar12 <= uVar10) goto LAB_0c8418b6;
        uVar10 = 1;
LAB_0c8416ee:
        puVar3 = (undefined4 *)FUN_0c689664(uVar10 * 4);
        iVar1 = *(int *)(unaff_r6 + 4);
        *(undefined4 **)(unaff_r6 + 4) = puVar3;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
          puVar3 = *(undefined4 **)(unaff_r6 + 4);
        }
        uVar12 = 0;
        *(uint *)(unaff_r6 + 8) = uVar10;
        *puVar3 = 0;
        if (uVar10 == 1) {
          piVar11 = *(int **)(unaff_r6 + 0xc);
          if (piVar11 != (int *)0x0) {
            uVar13 = piVar11[1];
LAB_0c841904:
            *(int *)(*(int *)(unaff_r6 + 4) + (uVar13 & uVar12) * 4) = unaff_r6 + 0xc;
            uVar10 = uVar13 & uVar12;
            piVar4 = (int *)*piVar11;
            while (piVar6 = piVar4, piVar6 != (int *)0x0) {
              uVar13 = piVar6[1] & uVar12;
              if (uVar13 != uVar10) {
                if (*(int *)(*(int *)(unaff_r6 + 4) + uVar13 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar6;
                  *piVar6 = **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar13 * 4);
                  **(int **)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = (int)piVar6;
                  piVar6 = piVar11;
                  uVar13 = uVar10;
                }
              }
              uVar10 = uVar13;
              piVar11 = piVar6;
              piVar4 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r6 + 4) + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while (uVar10 * 4 != iVar1);
          piVar11 = *(int **)(unaff_r6 + 0xc);
          if (piVar11 != (int *)0x0) {
            uVar12 = uVar10 - 1;
            uVar13 = piVar11[1];
            if ((uVar12 & uVar10) == 0) goto LAB_0c841904;
            if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            *(int *)(*(int *)(unaff_r6 + 4) + uVar13 * 4) = unaff_r6 + 0xc;
            for (piVar4 = (int *)*piVar11; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              uVar12 = piVar4[1];
              if (uVar10 <= uVar12) {
                uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
              }
              if (uVar12 != uVar13) {
                if (*(int *)(*(int *)(unaff_r6 + 4) + uVar12 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4);
                  **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar12 * 4) = piVar4;
                  piVar4 = piVar11;
                  uVar12 = uVar13;
                }
              }
              piVar11 = piVar4;
              uVar13 = uVar12;
            }
          }
        }
        goto LAB_0c84161c;
      }
      uVar12 = FUN_0c14b6ec();
      if (uVar10 < uVar12) {
LAB_0c8417e2:
        uVar10 = uVar12;
        if (unaff_r8 <= uVar12) goto LAB_0c84161c;
LAB_0c8416e6:
        if (0x3fffffff < uVar10) {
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
      if (uVar10 != 0) goto LAB_0c8416e6;
      iVar1 = *(int *)(unaff_r6 + 4);
      *(undefined4 *)(unaff_r6 + 4) = 0;
      if (iVar1 != 0) {
        FUN_0c688864(iVar1,*(int *)(unaff_r6 + 8) << 2);
        iVar1 = *(int *)(unaff_r6 + 4);
      }
      unaff_r8 = 0;
      *(undefined4 *)(unaff_r6 + 8) = 0;
    }
    else {
      if ((uVar10 - 1 & uVar10) != 0) {
        uVar10 = FUN_0c14b6ec(uVar10);
      }
      unaff_r8 = *(uint *)(unaff_r6 + 8);
      if (uVar10 <= unaff_r8) goto LAB_0c841694;
      if (0x3fffffff < uVar10) goto LAB_0c841952;
      puVar3 = (undefined4 *)FUN_0c689664(uVar10 << 2);
      iVar1 = *(int *)(unaff_r6 + 4);
      *(undefined4 **)(unaff_r6 + 4) = puVar3;
      if (iVar1 != 0) goto LAB_0c841570;
LAB_0c84157a:
      uVar12 = 0;
      *(uint *)(unaff_r6 + 8) = uVar10;
      *puVar3 = 0;
      if (uVar10 != 1) {
        puVar3 = *(undefined4 **)(unaff_r6 + 4);
        goto LAB_0c84158c;
      }
      piVar11 = *(int **)(unaff_r6 + 0xc);
      if (piVar11 != (int *)0x0) {
        uVar13 = piVar11[1];
        goto LAB_0c84182a;
      }
LAB_0c84161c:
      unaff_r8 = *(uint *)(unaff_r6 + 8);
LAB_0c841620:
      iVar1 = *(int *)(unaff_r6 + 4);
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        unaff_r4 = unaff_r4 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar8 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
        *(int *)(unaff_r7 + 0x14) = iVar8;
        piVar11 = *(int **)(iVar1 + iVar8);
        goto joined_r0x0c841640;
      }
    }
    iVar8 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x14) = iVar8;
  }
  piVar11 = *(int **)(iVar1 + iVar8);
joined_r0x0c841640:
  if (piVar11 == (int *)0x0) {
    iVar8 = *(int *)(unaff_r7 + 0x14);
    *piVar9 = *(int *)(unaff_r6 + 0xc);
    *(undefined4 *)(unaff_r6 + 0xc) = piVar9;
    *(undefined4 **)(iVar1 + iVar8) = (undefined4 *)(unaff_r6 + 0xc);
    if (*piVar9 != 0) {
      uVar12 = *(uint *)(*piVar9 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar12 = uVar12 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar12) {
        uVar12 = uVar12 - unaff_r8 * (uVar12 / unaff_r8);
      }
      *(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar11;
    *piVar11 = (int)piVar9;
  }
  *(int *)(unaff_r6 + 0x10) = *(int *)(unaff_r6 + 0x10) + 1;
  return;
code_r0x0c8415e4:
  *piVar11 = *piVar6;
  *piVar6 = **(int **)(*(int *)(unaff_r6 + 4) + uVar12 * 4);
  **(undefined4 **)(*(int *)(unaff_r6 + 4) + uVar12 * 4) = piVar6;
  piVar4 = (int *)*piVar11;
  goto joined_r0x0c8415d0;
}


