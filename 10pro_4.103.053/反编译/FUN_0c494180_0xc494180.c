// FUN_0c494180 @ 0xc494180  (thumb)

int * FUN_0c494180(byte *param_1,undefined4 *param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  int *piVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int iStack_2c;
  byte *pbVar3;
  
  bVar1 = *param_1;
  bVar24 = (bVar1 & 1) == 0;
  if (bVar24) {
    bVar1 = bVar1 >> 1;
  }
  uVar22 = (uint)bVar1;
  if (bVar24) {
    pbVar5 = param_1 + 1;
  }
  else {
    uVar22 = *(uint *)(param_1 + 4);
    pbVar5 = *(byte **)(param_1 + 8);
  }
  uVar21 = uVar22;
  uVar18 = uVar22;
  pbVar3 = pbVar5;
  if (3 < uVar22) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar5 + (uVar22 - 4 & 0xfffffffc) + 4);
    uVar21 = uVar22 & 3;
    pbVar3 = pbVar5 + (uVar22 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c494424:
    uVar18 = uVar18 ^ (uint)pbVar3[1] << 8;
LAB_0c4941ee:
    uVar18 = (*pbVar3 ^ uVar18) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c494424;
    }
    if (uVar21 == 1) goto LAB_0c4941ee;
  }
  uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
  uVar21 = param_3[1];
  uVar18 = uVar18 ^ uVar18 >> 0xf;
  if (uVar21 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar14 = uVar21 - 1;
    if ((uVar21 & uVar14) == 0) {
      uVar23 = uVar18 & uVar14;
    }
    else {
      uVar23 = uVar18;
      if (uVar21 <= uVar18) {
        uVar23 = uVar18 - uVar21 * (uVar18 / uVar21);
      }
    }
    piVar8 = *(int **)(*param_3 + uVar23 * 4);
    iStack_2c = uVar23 << 2;
    if (piVar8 != (int *)0x0) {
      for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar15 = piVar8[1];
        if (uVar18 == uVar15) {
LAB_0c49426e:
          uVar15 = (uint)*(byte *)(piVar8 + 2);
          pbVar3 = (byte *)(piVar8 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c49427a;
LAB_0c4943ee:
          if (uVar22 == uVar15 >> 1) {
            if (uVar22 == 0) goto LAB_0c494318;
            pbVar11 = pbVar5 + -1;
            pbVar2 = pbVar3;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar2 != *pbVar11) break;
              if (pbVar3 + ((uVar15 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c494318;
            }
          }
        }
        else {
          if ((uVar21 & uVar14) != 0) {
            do {
              if (uVar21 <= uVar15) {
                uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
              }
              if ((uVar23 != uVar15) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
              goto LAB_0c49429e;
              uVar15 = piVar8[1];
            } while (uVar18 != uVar15);
            goto LAB_0c49426e;
          }
          do {
            if ((uVar23 != (uVar15 & uVar14)) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto LAB_0c49429e;
            uVar15 = piVar8[1];
          } while (uVar15 != uVar18);
          uVar15 = (uint)*(byte *)(piVar8 + 2);
          pbVar3 = (byte *)(piVar8 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c4943ee;
LAB_0c49427a:
          if ((*(uint *)(pbVar3 + 4) == uVar22) &&
             (iVar4 = FUN_0ca4ed90(*(undefined4 *)(pbVar3 + 8),pbVar5,uVar22), iVar4 == 0))
          goto LAB_0c494318;
        }
      }
    }
  }
LAB_0c49429e:
  piVar8 = (int *)FUN_0c9c1e5c(0x20);
  pbVar3 = (byte *)(piVar8 + 2);
  if (pbVar3 != (byte *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    iVar9 = *(int *)(param_1 + 8);
    *(undefined4 *)pbVar3 = *(undefined4 *)param_1;
    piVar8[3] = iVar4;
    piVar8[4] = iVar9;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    piVar8[5] = (int)(piVar8 + 6);
    piVar8[6] = 0;
    piVar8[7] = 0;
  }
  fVar25 = (float)param_3[4];
  fVar27 = (float)(param_3[3] + 1);
  fVar26 = (float)uVar21 * fVar25;
  piVar8[1] = uVar18;
  *piVar8 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar21 == 0) {
      uVar22 = 1;
      goto LAB_0c494464;
    }
    iVar4 = *param_3;
LAB_0c494302:
    piVar10 = *(int **)(iVar4 + iStack_2c);
    if (piVar10 != (int *)0x0) goto LAB_0c49430c;
LAB_0c49458a:
    iVar9 = param_3[2];
    param_3[2] = (int)piVar8;
    *piVar8 = iVar9;
    *(int **)(iVar4 + iStack_2c) = param_3 + 2;
    if (*piVar8 != 0) {
      uVar22 = *(uint *)(*piVar8 + 4);
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar22 = uVar22 & uVar21 - 1;
      }
      else if (uVar21 <= uVar22) {
        uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
      }
      *(int **)(*param_3 + uVar22 * 4) = piVar8;
    }
  }
  else {
    uVar22 = uVar21 * 2;
    if (uVar21 < 3) {
      uVar22 = uVar22 + 1;
    }
    else if ((uVar21 - 1 & uVar21) != 0) {
      uVar22 = uVar22 + 1;
    }
LAB_0c494464:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar14 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar14 < uVar22) {
      uVar14 = uVar22;
    }
    if (uVar14 != 1) {
      if ((uVar14 - 1 & uVar14) != 0) {
        uVar14 = FUN_0c9b1a94(uVar14);
      }
      uVar21 = param_3[1];
      if (uVar21 < uVar14) {
        if (0x3fffffff < uVar14) goto LAB_0c494a6e;
        puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar14 << 2);
        iVar4 = *param_3;
        *param_3 = (int)puVar7;
        if (iVar4 != 0) goto LAB_0c4944ae;
LAB_0c4944b8:
        uVar22 = 0;
        param_3[1] = uVar14;
        *puVar7 = 0;
        if (uVar14 != 1) {
          puVar7 = (undefined4 *)*param_3;
          goto LAB_0c4944ca;
        }
        piVar10 = (int *)param_3[2];
        if (piVar10 != (int *)0x0) {
          uVar21 = piVar10[1];
          goto LAB_0c4948fa;
        }
        goto LAB_0c494560;
      }
LAB_0c4945d8:
      if (uVar21 <= uVar14) goto LAB_0c494564;
      fVar25 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar22 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar21) && ((uVar21 - 1 & uVar21) == 0)) {
        if (1 < uVar22) {
          uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
          if (uVar14 < uVar22) goto LAB_0c4948c8;
          goto LAB_0c49462c;
        }
        if (uVar22 <= uVar14) goto LAB_0c494994;
        uVar14 = 1;
LAB_0c494634:
        puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar14 * 4);
        iVar4 = *param_3;
        *param_3 = (int)puVar7;
        if (iVar4 == 0) {
          param_3[1] = uVar14;
        }
        else {
          FUN_0c9c1eac(iVar4,param_3[1] << 2);
          puVar7 = (undefined4 *)*param_3;
          param_3[1] = uVar14;
        }
        uVar22 = 0;
        *puVar7 = 0;
        if (uVar14 == 1) {
          piVar10 = (int *)param_3[2];
          if (piVar10 != (int *)0x0) {
            uVar21 = piVar10[1];
LAB_0c494a0c:
            *(int **)(*param_3 + (uVar21 & uVar22) * 4) = param_3 + 2;
            uVar21 = uVar21 & uVar22;
            piVar20 = (int *)*piVar10;
            while (piVar12 = piVar20, piVar12 != (int *)0x0) {
              uVar14 = uVar22 & piVar12[1];
              if (uVar14 != uVar21) {
                if (*(int *)(*param_3 + uVar14 * 4) == 0) {
                  *(int **)(*param_3 + uVar14 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(undefined4 **)(*param_3 + uVar14 * 4);
                  **(int **)(*param_3 + uVar14 * 4) = (int)piVar12;
                  uVar14 = uVar21;
                  piVar12 = piVar10;
                }
              }
              uVar21 = uVar14;
              piVar10 = piVar12;
              piVar20 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar14 * 4 != iVar4);
          piVar10 = (int *)param_3[2];
          if (piVar10 != (int *)0x0) {
            uVar22 = uVar14 - 1;
            uVar21 = piVar10[1];
            if ((uVar22 & uVar14) == 0) goto LAB_0c494a0c;
            if (uVar14 <= uVar21) {
              uVar21 = uVar21 - uVar14 * (uVar21 / uVar14);
            }
            *(int **)(*param_3 + uVar21 * 4) = param_3 + 2;
            for (piVar20 = (int *)*piVar10; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              uVar22 = piVar20[1];
              if (uVar14 <= uVar22) {
                uVar22 = uVar22 - uVar14 * (uVar22 / uVar14);
              }
              if (uVar22 != uVar21) {
                if (*(int *)(*param_3 + uVar22 * 4) == 0) {
                  *(int **)(*param_3 + uVar22 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar20;
                  *piVar20 = **(int **)(*param_3 + uVar22 * 4);
                  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar20;
                  uVar22 = uVar21;
                  piVar20 = piVar10;
                }
              }
              piVar10 = piVar20;
              uVar21 = uVar22;
            }
          }
        }
        goto LAB_0c494560;
      }
      uVar22 = FUN_0c9b1a94();
      if (uVar14 < uVar22) {
LAB_0c4948c8:
        uVar14 = uVar22;
        if (uVar21 <= uVar22) goto LAB_0c494560;
LAB_0c49462c:
        if (0x3fffffff < uVar14) goto LAB_0c494a6e;
        goto LAB_0c494634;
      }
LAB_0c494994:
      if (uVar14 != 0) goto LAB_0c49462c;
      iVar4 = *param_3;
      *param_3 = 0;
      if (iVar4 == 0) {
        param_3[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c9c1eac(iVar4,param_3[1] << 2);
        iVar4 = *param_3;
        param_3[1] = 0;
      }
      uVar21 = 0;
LAB_0c4945c2:
      iStack_2c = uVar18 << 2;
      goto LAB_0c494302;
    }
    uVar21 = param_3[1];
    if (1 < uVar21) {
      uVar14 = 2;
      goto LAB_0c4945d8;
    }
    puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar4 = *param_3;
    *param_3 = (int)puVar7;
    if (iVar4 != 0) {
      uVar14 = 2;
LAB_0c4944ae:
      FUN_0c9c1eac(iVar4,param_3[1] << 2);
      puVar7 = (undefined4 *)*param_3;
      goto LAB_0c4944b8;
    }
    uVar14 = 2;
    *puVar7 = 0;
    param_3[1] = 2;
LAB_0c4944ca:
    iVar4 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar7 + iVar4) = 0;
      iVar4 = iVar4 + 4;
      if (uVar14 * 4 == iVar4) break;
      puVar7 = (undefined4 *)*param_3;
    }
    piVar10 = (int *)param_3[2];
    if (piVar10 != (int *)0x0) {
      uVar22 = uVar14 - 1;
      uVar21 = piVar10[1];
      if ((uVar22 & uVar14) != 0) {
        if (uVar14 <= uVar21) {
          uVar21 = uVar21 - uVar14 * (uVar21 / uVar14);
        }
        *(int **)(*param_3 + uVar21 * 4) = param_3 + 2;
        piVar20 = (int *)*piVar10;
joined_r0x0c494510:
        if (piVar20 != (int *)0x0) {
          do {
            uVar22 = piVar20[1];
            if (uVar14 <= uVar22) {
              uVar22 = uVar22 - uVar14 * (uVar22 / uVar14);
            }
            if (uVar22 != uVar21) {
              if (*(int *)(*param_3 + uVar22 * 4) != 0) goto code_r0x0c494526;
              *(int **)(*param_3 + uVar22 * 4) = piVar10;
            }
            piVar12 = (int *)*piVar20;
            uVar21 = uVar22;
            piVar10 = piVar20;
            piVar20 = piVar12;
            if (piVar12 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c494560;
      }
LAB_0c4948fa:
      *(int **)(*param_3 + (uVar21 & uVar22) * 4) = param_3 + 2;
      uVar21 = uVar21 & uVar22;
      piVar20 = (int *)*piVar10;
      while (piVar12 = piVar20, piVar12 != (int *)0x0) {
        while (uVar14 = uVar22 & piVar12[1], uVar14 != uVar21) {
          if (*(int *)(*param_3 + uVar14 * 4) == 0) {
            *(int **)(*param_3 + uVar14 * 4) = piVar10;
            break;
          }
          *piVar10 = *piVar12;
          *piVar12 = **(int **)(*param_3 + uVar14 * 4);
          **(undefined4 **)(*param_3 + uVar14 * 4) = piVar12;
          piVar12 = (int *)*piVar10;
          if (piVar12 == (int *)0x0) goto LAB_0c494560;
        }
        uVar21 = uVar14;
        piVar10 = piVar12;
        piVar20 = (int *)*piVar12;
      }
    }
LAB_0c494560:
    uVar21 = param_3[1];
LAB_0c494564:
    iVar4 = *param_3;
    if ((uVar21 - 1 & uVar21) == 0) {
      uVar18 = uVar18 & uVar21 - 1;
      goto LAB_0c4945c2;
    }
    if (uVar18 < uVar21) goto LAB_0c4945c2;
    iStack_2c = (uVar18 - uVar21 * (uVar18 / uVar21)) * 4;
    piVar10 = *(int **)(iVar4 + iStack_2c);
    if (piVar10 == (int *)0x0) goto LAB_0c49458a;
LAB_0c49430c:
    *piVar8 = *piVar10;
    *piVar10 = (int)piVar8;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c494318:
  uVar19 = *param_2;
  uVar22 = param_2[1];
  piVar8 = (int *)FUN_0c9c1e5c(0x1c);
  if (0xffffffef < uVar22) {
LAB_0c494a6e:
    piVar8 = (int *)FUN_0ca47fd4();
    FUN_0c439be0();
    piVar8[0x31] = 0;
    piVar8[0x32] = (int)(piVar8 + 0x32);
    piVar8[0x33] = (int)(piVar8 + 0x32);
    piVar8[0x34] = 0;
    piVar8[0x2b] = 0;
    piVar8[0x2c] = 0;
    piVar8[0x2f] = 0;
    piVar8[0x30] = 0;
    piVar8[0x35] = 0;
    piVar8[0x36] = 0;
    piVar8[0x3a] = 0;
    piVar8[0x3b] = 0;
    piVar8[0x3c] = 0;
    piVar8[0x3d] = 0;
    piVar8[0x3e] = 0;
    piVar8[0x3f] = 0;
    piVar8[0x40] = 0;
    piVar8[0x41] = 0;
    piVar8[0x42] = 0;
    piVar8[0x43] = 0;
    piVar8[0x44] = 0;
    piVar8[0x45] = 0;
    piVar8[0x46] = 0;
    piVar8[0x47] = 0;
    *piVar8 = 0x2cdb0ad8;
    piVar8[0x2d] = 0;
    *(undefined1 *)(piVar8 + 0x2e) = 0;
    *(undefined1 *)(piVar8 + 0x37) = 0;
    piVar8[0x38] = 0;
    *(undefined2 *)(piVar8 + 0x39) = 0;
    *(undefined2 *)(piVar8 + 0x48) = 0;
    piVar8[0x49] = 0;
    piVar8[0x4a] = 0;
    piVar8[0x4b] = 0;
    piVar8[0x4c] = 0;
    piVar8[0x4d] = 0;
    piVar8[0x4e] = 0;
    piVar8[0x4f] = 0;
    piVar8[0x50] = 0;
    piVar8[0x51] = 0;
    piVar8[0x52] = 0;
    piVar8[0x53] = 0;
    piVar8[0x54] = 0;
    piVar8[0x55] = 0;
    return piVar8;
  }
  if (uVar22 < 0xb) {
    *(char *)(piVar8 + 4) = (char)(uVar22 << 1);
    puVar16 = (undefined1 *)((int)piVar8 + 0x11);
    if (uVar22 != 0) goto LAB_0c494860;
    *puVar16 = 0;
    pbVar5 = *(byte **)(pbVar3 + 0x10);
    piVar10 = piVar8;
  }
  else {
    uVar21 = uVar22 + 0x10 & 0xfffffff0;
    puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar21);
    piVar8[4] = uVar21 | 1;
    piVar8[5] = uVar22;
    piVar8[6] = (int)puVar16;
LAB_0c494860:
    piVar10 = (int *)func_0x0c595c58(puVar16,uVar19,uVar22);
    *(undefined1 *)((int)piVar10 + uVar22) = 0;
    pbVar5 = *(byte **)(pbVar3 + 0x10);
  }
  if (pbVar5 == (byte *)0x0) {
    pbVar11 = pbVar3 + 0x10;
    pbVar2 = pbVar11;
  }
  else {
    pbVar2 = pbVar3 + 0x10;
    if ((*(byte *)(piVar8 + 4) & 1) == 0) {
      uVar22 = (uint)(*(byte *)(piVar8 + 4) >> 1);
LAB_0c494700:
      do {
        pbVar11 = pbVar5;
        if ((int)((uint)pbVar11[0x10] << 0x1f) < 0) {
          uVar21 = *(uint *)(pbVar11 + 0x14);
          pbVar5 = *(byte **)(pbVar11 + 0x18);
        }
        else {
          uVar21 = (uint)(pbVar11[0x10] >> 1);
          pbVar5 = pbVar11 + 0x11;
        }
        uVar18 = uVar22;
        if (uVar21 <= uVar22) {
          uVar18 = uVar21;
        }
        piVar10 = (int *)FUN_0ca4ed90((int)piVar8 + 0x11,pbVar5,uVar18);
        if (piVar10 == (int *)0x0) {
          if (uVar21 <= uVar22) {
LAB_0c49472a:
            piVar10 = (int *)FUN_0ca4ed90(pbVar5,(int)piVar8 + 0x11,uVar18);
            if (piVar10 == (int *)0x0) {
              if (uVar22 <= uVar21) {
LAB_0c49473c:
                if (*(int *)pbVar2 != 0) goto code_r0x0c9c1eac;
                break;
              }
            }
            else if (-1 < (int)piVar10) goto LAB_0c49473c;
            if (*(byte **)(pbVar11 + 4) == (byte *)0x0) goto LAB_0c494880;
            pbVar5 = *(byte **)(pbVar11 + 4);
            pbVar2 = pbVar11 + 4;
            goto LAB_0c494700;
          }
        }
        else if (-1 < (int)piVar10) goto LAB_0c49472a;
        pbVar5 = *(byte **)pbVar11;
        pbVar2 = pbVar11;
      } while (*(byte **)pbVar11 != (byte *)0x0);
    }
    else {
      uVar22 = piVar8[5];
      iVar4 = piVar8[6];
LAB_0c494366:
      do {
        pbVar11 = pbVar5;
        if ((int)((uint)pbVar11[0x10] << 0x1f) < 0) {
          uVar21 = *(uint *)(pbVar11 + 0x14);
          pbVar5 = *(byte **)(pbVar11 + 0x18);
        }
        else {
          uVar21 = (uint)(pbVar11[0x10] >> 1);
          pbVar5 = pbVar11 + 0x11;
        }
        uVar18 = uVar21;
        if (uVar22 <= uVar21) {
          uVar18 = uVar22;
        }
        piVar10 = (int *)FUN_0ca4ed90(iVar4,pbVar5,uVar18);
        if (piVar10 == (int *)0x0) {
          if (uVar21 <= uVar22) {
LAB_0c494390:
            piVar10 = (int *)FUN_0ca4ed90(pbVar5,iVar4,uVar18);
            if (piVar10 == (int *)0x0) {
              if (uVar22 <= uVar21) {
LAB_0c4943a2:
                if (*(int *)pbVar2 != 0) {
                  FUN_0c9c1eac(iVar4,piVar8[4] & 0xfffffffe);
code_r0x0c9c1eac:
                  piVar8 = (int *)FUN_0c9c1e9c(piVar8,0x1c);
                  return piVar8;
                }
                break;
              }
            }
            else if (-1 < (int)piVar10) goto LAB_0c4943a2;
            if (*(byte **)(pbVar11 + 4) == (byte *)0x0) goto LAB_0c494880;
            pbVar5 = *(byte **)(pbVar11 + 4);
            pbVar2 = pbVar11 + 4;
            goto LAB_0c494366;
          }
        }
        else if (-1 < (int)piVar10) goto LAB_0c494390;
        pbVar5 = *(byte **)pbVar11;
        pbVar2 = pbVar11;
      } while (*(byte **)pbVar11 != (byte *)0x0);
    }
  }
LAB_0c49474a:
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)pbVar11;
  *(int **)pbVar2 = piVar8;
  iVar4 = **(int **)(pbVar3 + 0xc);
  if (iVar4 != 0) {
    *(int *)(pbVar3 + 0xc) = iVar4;
    piVar8 = *(int **)pbVar2;
  }
  piVar20 = *(int **)(pbVar3 + 0x10);
  bVar24 = piVar20 == piVar8;
  if (bVar24) {
    iVar4 = 1;
  }
  uVar13 = (undefined1)iVar4;
  if (!bVar24) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar24) {
    piVar10 = (int *)0x1;
    do {
      piVar12 = (int *)piVar8[2];
      if ((char)piVar12[3] != '\0') break;
      piVar17 = (int *)piVar12[2];
      piVar6 = (int *)*piVar17;
      if (piVar12 == piVar6) {
        piVar6 = (int *)piVar17[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar12 != piVar8) {
            piVar8 = (int *)piVar12[1];
            iVar4 = *piVar8;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar17 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar17;
            piVar10 = (int *)*piVar17;
            if (piVar12 == piVar10) {
              *piVar17 = (int)piVar8;
            }
            if (piVar12 != piVar10) {
              piVar17[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar4 = *(int *)(iVar9 + 4);
          *piVar17 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar17;
          }
          piVar8 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar8;
          piVar10 = (int *)*piVar8;
          if (piVar10 == piVar17) {
            *piVar8 = iVar9;
          }
          if (piVar10 != piVar17) {
            piVar8[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar12 == piVar8) {
          iVar4 = piVar8[1];
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
            piVar17 = (int *)piVar12[2];
          }
          piVar8[2] = (int)piVar17;
          piVar10 = (int *)*piVar17;
          if (piVar12 == piVar10) {
            *piVar17 = (int)piVar8;
          }
          if (piVar12 != piVar10) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar12;
          piVar12[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar12 = piVar8;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar8 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar4 = *piVar8;
        piVar17[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar17;
        }
        puVar7 = (undefined4 *)piVar17[2];
        piVar8[2] = (int)puVar7;
        piVar10 = (int *)*puVar7;
        if (piVar10 == piVar17) {
          *puVar7 = piVar8;
        }
        if (piVar10 != piVar17) {
          puVar7[1] = piVar8;
        }
        *piVar8 = (int)piVar17;
        piVar17[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar20 == piVar17;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar20 != piVar17);
  }
  *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
  return piVar10;
code_r0x0c494526:
  *piVar10 = *piVar20;
  *piVar20 = **(int **)(*param_3 + uVar22 * 4);
  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar20;
  piVar20 = (int *)*piVar10;
  goto joined_r0x0c494510;
LAB_0c494880:
  pbVar2 = pbVar11 + 4;
  goto LAB_0c49474a;
}


