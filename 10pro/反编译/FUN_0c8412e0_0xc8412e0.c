// FUN_0c8412e0 @ 0xc8412e0  (thumb)

void FUN_0c8412e0(int param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iStack_2c;
  byte *pbVar16;
  
  iVar9 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar9 + 1;
  *(short *)(param_3 + 2) = (short)iVar9;
  bVar1 = *param_2;
  bVar20 = (bVar1 & 1) == 0;
  if (bVar20) {
    bVar1 = bVar1 >> 1;
  }
  uVar18 = (uint)bVar1;
  if (bVar20) {
    pbVar2 = param_2 + 1;
  }
  else {
    uVar18 = *(uint *)(param_2 + 4);
    pbVar2 = *(byte **)(param_2 + 8);
  }
  uVar17 = uVar18;
  uVar14 = uVar18;
  pbVar16 = pbVar2;
  if (3 < uVar18) {
    do {
      pbVar15 = pbVar16 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar16 = pbVar15;
    } while (pbVar15 != pbVar2 + (uVar18 - 4 & 0xfffffffc) + 4);
    uVar17 = uVar18 & 3;
    pbVar16 = pbVar2 + (uVar18 - 4 & 0xfffffffc) + 4;
  }
  if (uVar17 == 2) {
LAB_0c8414ae:
    uVar14 = uVar14 ^ (uint)pbVar16[1] << 8;
LAB_0c8414b6:
    uVar14 = (*pbVar16 ^ uVar14) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c8414ae;
    }
    if (uVar17 == 1) goto LAB_0c8414b6;
  }
  uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
  uVar17 = *(uint *)(param_1 + 8);
  uVar14 = uVar14 ^ uVar14 >> 0xf;
  if (uVar17 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar10 = uVar17 - 1;
    if ((uVar17 & uVar10) == 0) {
      uVar19 = uVar14 & uVar10;
    }
    else {
      uVar19 = uVar14;
      if (uVar17 <= uVar14) {
        uVar19 = uVar14 - uVar17 * (uVar14 / uVar17);
      }
    }
    iStack_2c = uVar19 << 2;
    piVar11 = *(int **)(*(int *)(param_1 + 4) + uVar19 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar14 == uVar12) {
LAB_0c8413dc:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar16 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c8413e6;
LAB_0c8414e2:
          if (uVar18 == uVar12 >> 1) {
            if (uVar18 == 0) {
              return;
            }
            pbVar3 = pbVar2 + -1;
            pbVar15 = pbVar16;
            while( true ) {
              pbVar15 = pbVar15 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar15 != *pbVar3) break;
              if (pbVar16 + ((uVar12 >> 1) - (int)pbVar15) == (byte *)0x0) {
                return;
              }
            }
          }
        }
        else {
          if ((uVar17 & uVar10) != 0) {
            do {
              if (uVar17 <= uVar12) {
                uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
              }
              if ((uVar19 != uVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c84140c;
              uVar12 = piVar11[1];
            } while (uVar14 != uVar12);
            goto LAB_0c8413dc;
          }
          do {
            if ((uVar19 != (uVar10 & uVar12)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c84140c;
            uVar12 = piVar11[1];
          } while (uVar14 != uVar12);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar16 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c8414e2;
LAB_0c8413e6:
          if ((*(uint *)(pbVar16 + 4) == uVar18) &&
             (iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar16 + 8),pbVar2,uVar18), iVar9 == 0)) {
            return;
          }
        }
      }
    }
  }
LAB_0c84140c:
  piVar11 = (int *)FUN_0c689664(0x20);
  if (piVar11 + 2 != (int *)0x0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uVar18 = *(uint *)(param_2 + 4);
      uVar6 = *(undefined4 *)(param_2 + 8);
      if (uVar18 < 0xb) {
        *(char *)(piVar11 + 2) = (char)(uVar18 << 1);
        iVar9 = (int)piVar11 + 9;
      }
      else {
        if (0xffffffef < uVar18) goto LAB_0c841952;
        uVar10 = uVar18 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar10);
        piVar11[4] = iVar9;
        piVar11[2] = uVar10 | 1;
        piVar11[3] = uVar18;
      }
      func_0x0c4c7d80(iVar9,uVar6,uVar18 + 1);
    }
    else {
      iVar9 = *(int *)(param_2 + 4);
      iVar8 = *(int *)(param_2 + 8);
      piVar11[2] = *(int *)param_2;
      piVar11[3] = iVar9;
      piVar11[4] = iVar8;
    }
    piVar11[5] = *param_3;
    piVar11[6] = param_3[1];
    *(short *)(piVar11 + 7) = (short)param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  fVar21 = *(float *)(param_1 + 0x14);
  fVar23 = (float)(*(int *)(param_1 + 0x10) + 1);
  fVar22 = (float)uVar17 * fVar21;
  piVar11[1] = uVar14;
  *piVar11 = 0;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    if (uVar17 == 0) {
      uVar18 = 1;
      goto LAB_0c841526;
    }
    iVar9 = *(int *)(param_1 + 4);
  }
  else {
    uVar18 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar18 = uVar18 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar18 = uVar18 + 1;
    }
LAB_0c841526:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    uVar10 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (uVar10 < uVar18) {
      uVar10 = uVar18;
    }
    if (uVar10 == 1) {
      uVar17 = *(uint *)(param_1 + 8);
      if (uVar17 < 2) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar4;
        if (iVar9 != 0) {
          uVar10 = 2;
LAB_0c841570:
          FUN_0c688864(iVar9,*(int *)(param_1 + 8) << 2);
          puVar4 = *(undefined4 **)(param_1 + 4);
          goto LAB_0c84157a;
        }
        uVar10 = 2;
        *puVar4 = 0;
        *(undefined4 *)(param_1 + 8) = 2;
LAB_0c84158c:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if (iVar9 == uVar10 * 4) break;
          puVar4 = *(undefined4 **)(param_1 + 4);
        }
        piVar13 = *(int **)(param_1 + 0xc);
        if (piVar13 != (int *)0x0) {
          uVar18 = uVar10 - 1;
          uVar17 = piVar13[1];
          if ((uVar18 & uVar10) != 0) {
            if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            *(int *)(*(int *)(param_1 + 4) + uVar17 * 4) = param_1 + 0xc;
            piVar5 = (int *)*piVar13;
joined_r0x0c8415d0:
            if (piVar5 != (int *)0x0) {
              do {
                piVar7 = piVar5;
                uVar18 = piVar7[1];
                if (uVar10 <= uVar18) {
                  uVar18 = uVar18 - uVar10 * (uVar18 / uVar10);
                }
                if (uVar18 != uVar17) {
                  if (*(int *)(*(int *)(param_1 + 4) + uVar18 * 4) != 0) goto code_r0x0c8415e4;
                  *(int **)(*(int *)(param_1 + 4) + uVar18 * 4) = piVar13;
                }
                piVar5 = (int *)*piVar7;
                piVar13 = piVar7;
                uVar17 = uVar18;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c84161c;
          }
LAB_0c84182a:
          *(int *)(*(int *)(param_1 + 4) + (uVar17 & uVar18) * 4) = param_1 + 0xc;
          uVar17 = uVar17 & uVar18;
          piVar5 = (int *)*piVar13;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            while (uVar10 = piVar7[1] & uVar18, uVar10 != uVar17) {
              if (*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 4) + uVar10 * 4) = piVar13;
                break;
              }
              *piVar13 = *piVar7;
              *piVar7 = **(int **)(*(int *)(param_1 + 4) + uVar10 * 4);
              **(undefined4 **)(*(int *)(param_1 + 4) + uVar10 * 4) = piVar7;
              piVar7 = (int *)*piVar13;
              if (piVar7 == (int *)0x0) goto LAB_0c84161c;
            }
            uVar17 = uVar10;
            piVar13 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
        goto LAB_0c84161c;
      }
      uVar10 = 2;
LAB_0c841694:
      if (uVar17 <= uVar10) goto LAB_0c841620;
      fVar21 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x10) / *(float *)(param_1 + 0x14),0x20,
                                 1,0);
      uVar18 = (uint)(0.0 < fVar21) * (int)fVar21;
      if ((2 < uVar17) && ((uVar17 - 1 & uVar17) == 0)) {
        if (1 < uVar18) {
          uVar18 = 1 << (0x20U - LZCOUNT(uVar18 - 1) & 0xff);
          if (uVar10 < uVar18) goto LAB_0c8417e2;
          goto LAB_0c8416e6;
        }
        if (uVar18 <= uVar10) goto LAB_0c8418b6;
        uVar10 = 1;
LAB_0c8416ee:
        puVar4 = (undefined4 *)FUN_0c689664(uVar10 * 4);
        iVar9 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar4;
        if (iVar9 != 0) {
          FUN_0c688864(iVar9,*(int *)(param_1 + 8) << 2);
          puVar4 = *(undefined4 **)(param_1 + 4);
        }
        uVar18 = 0;
        *(uint *)(param_1 + 8) = uVar10;
        *puVar4 = 0;
        if (uVar10 == 1) {
          piVar13 = *(int **)(param_1 + 0xc);
          if (piVar13 != (int *)0x0) {
            uVar17 = piVar13[1];
LAB_0c841904:
            *(int *)(*(int *)(param_1 + 4) + (uVar17 & uVar18) * 4) = param_1 + 0xc;
            uVar17 = uVar17 & uVar18;
            piVar5 = (int *)*piVar13;
            while (piVar7 = piVar5, piVar7 != (int *)0x0) {
              uVar10 = piVar7[1] & uVar18;
              if (uVar10 != uVar17) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar10 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)(param_1 + 4) + uVar10 * 4);
                  **(int **)(*(int *)(param_1 + 4) + uVar10 * 4) = (int)piVar7;
                  piVar7 = piVar13;
                  uVar10 = uVar17;
                }
              }
              uVar17 = uVar10;
              piVar13 = piVar7;
              piVar5 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 4) + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar10 * 4 != iVar9);
          piVar13 = *(int **)(param_1 + 0xc);
          if (piVar13 != (int *)0x0) {
            uVar18 = uVar10 - 1;
            uVar17 = piVar13[1];
            if ((uVar18 & uVar10) == 0) goto LAB_0c841904;
            if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            *(int *)(*(int *)(param_1 + 4) + uVar17 * 4) = param_1 + 0xc;
            for (piVar5 = (int *)*piVar13; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              uVar18 = piVar5[1];
              if (uVar10 <= uVar18) {
                uVar18 = uVar18 - uVar10 * (uVar18 / uVar10);
              }
              if (uVar18 != uVar17) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar18 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar18 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar5;
                  *piVar5 = **(int **)(*(int *)(param_1 + 4) + uVar18 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 4) + uVar18 * 4) = piVar5;
                  piVar5 = piVar13;
                  uVar18 = uVar17;
                }
              }
              piVar13 = piVar5;
              uVar17 = uVar18;
            }
          }
        }
        goto LAB_0c84161c;
      }
      uVar18 = FUN_0c14b6ec();
      if (uVar10 < uVar18) {
LAB_0c8417e2:
        uVar10 = uVar18;
        if (uVar17 <= uVar18) goto LAB_0c84161c;
LAB_0c8416e6:
        if (0x3fffffff < uVar10) {
LAB_0c841952:
          iVar9 = heapcheck();
          if (*(int *)(iVar9 + 0x10) != 0) {
            FUN_0c840390();
          }
          if (*(int *)(iVar9 + 0x2c) != 0) {
            FUN_0c840390(iVar9 + 0x1c);
          }
          if (*(int *)(iVar9 + 0x48) != 0) {
            FUN_0c840390(iVar9 + 0x38);
          }
          if (*(int *)(iVar9 + 100) != 0) {
            FUN_0c840390(iVar9 + 0x54);
          }
          if (*(int *)(iVar9 + 0x80) != 0) {
            FUN_0c840390(iVar9 + 0x70);
          }
          return;
        }
        goto LAB_0c8416ee;
      }
LAB_0c8418b6:
      if (uVar10 != 0) goto LAB_0c8416e6;
      iVar9 = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = 0;
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,*(int *)(param_1 + 8) << 2);
        iVar9 = *(int *)(param_1 + 4);
      }
      uVar17 = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      if ((uVar10 - 1 & uVar10) != 0) {
        uVar10 = FUN_0c14b6ec(uVar10);
      }
      uVar17 = *(uint *)(param_1 + 8);
      if (uVar10 <= uVar17) goto LAB_0c841694;
      if (0x3fffffff < uVar10) goto LAB_0c841952;
      puVar4 = (undefined4 *)FUN_0c689664(uVar10 << 2);
      iVar9 = *(int *)(param_1 + 4);
      *(undefined4 **)(param_1 + 4) = puVar4;
      if (iVar9 != 0) goto LAB_0c841570;
LAB_0c84157a:
      uVar18 = 0;
      *(uint *)(param_1 + 8) = uVar10;
      *puVar4 = 0;
      if (uVar10 != 1) {
        puVar4 = *(undefined4 **)(param_1 + 4);
        goto LAB_0c84158c;
      }
      piVar13 = *(int **)(param_1 + 0xc);
      if (piVar13 != (int *)0x0) {
        uVar17 = piVar13[1];
        goto LAB_0c84182a;
      }
LAB_0c84161c:
      uVar17 = *(uint *)(param_1 + 8);
LAB_0c841620:
      iVar9 = *(int *)(param_1 + 4);
      if ((uVar17 - 1 & uVar17) == 0) {
        uVar14 = uVar14 & uVar17 - 1;
      }
      else if (uVar17 <= uVar14) {
        iStack_2c = (uVar14 - uVar17 * (uVar14 / uVar17)) * 4;
        piVar13 = *(int **)(iVar9 + iStack_2c);
        goto joined_r0x0c841640;
      }
    }
    iStack_2c = uVar14 << 2;
  }
  piVar13 = *(int **)(iVar9 + iStack_2c);
joined_r0x0c841640:
  if (piVar13 == (int *)0x0) {
    *piVar11 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = piVar11;
    *(undefined4 **)(iVar9 + iStack_2c) = (undefined4 *)(param_1 + 0xc);
    if (*piVar11 != 0) {
      uVar18 = *(uint *)(*piVar11 + 4);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar18 = uVar18 & uVar17 - 1;
      }
      else if (uVar17 <= uVar18) {
        uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
      }
      *(int **)(*(int *)(param_1 + 4) + uVar18 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar13;
    *piVar13 = (int)piVar11;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
code_r0x0c8415e4:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*(int *)(param_1 + 4) + uVar18 * 4);
  **(undefined4 **)(*(int *)(param_1 + 4) + uVar18 * 4) = piVar7;
  piVar5 = (int *)*piVar13;
  goto joined_r0x0c8415d0;
}


