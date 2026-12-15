// FUN_0c515964 @ 0xc515964  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c515964(int param_1,byte *param_2,int *param_3)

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
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iStack_2c;
  byte *pbVar18;
  
  iVar10 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar10 + 1;
  *(short *)(param_3 + 2) = (short)iVar10;
  bVar1 = *param_2;
  bVar23 = (bVar1 & 1) == 0;
  if (bVar23) {
    bVar1 = bVar1 >> 1;
  }
  uVar21 = (uint)bVar1;
  if (bVar23) {
    pbVar2 = param_2 + 1;
  }
  else {
    uVar21 = *(uint *)(param_2 + 4);
    pbVar2 = *(byte **)(param_2 + 8);
  }
  uVar19 = uVar21;
  uVar15 = uVar21;
  pbVar18 = pbVar2;
  if (3 < uVar21) {
    do {
      pbVar17 = pbVar18 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar18 = pbVar17;
    } while (pbVar17 != pbVar2 + (uVar21 - 4 & 0xfffffffc) + 4);
    uVar19 = uVar21 & 3;
    pbVar18 = pbVar2 + (uVar21 - 4 & 0xfffffffc) + 4;
  }
  if (uVar19 == 2) {
LAB_0c515b32:
    uVar15 = uVar15 ^ (uint)pbVar18[1] << 8;
LAB_0c515b3a:
    uVar15 = (*pbVar18 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar19 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar18[2] << 0x10;
      goto LAB_0c515b32;
    }
    if (uVar19 == 1) goto LAB_0c515b3a;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar19 = *(uint *)(param_1 + 8);
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  if (uVar19 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar11 = uVar19 - 1;
    if ((uVar19 & uVar11) == 0) {
      uVar22 = uVar15 & uVar11;
    }
    else {
      uVar22 = uVar15;
      if (uVar19 <= uVar15) {
        uVar22 = uVar15 - uVar19 * (uVar15 / uVar19);
      }
    }
    iStack_2c = uVar22 << 2;
    piVar12 = *(int **)(*(int *)(param_1 + 4) + uVar22 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        if (uVar15 == uVar13) {
LAB_0c515a60:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar18 = (byte *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c515a6a;
LAB_0c515b66:
          if (uVar21 == uVar13 >> 1) {
            if (uVar21 == 0) {
              return;
            }
            pbVar3 = pbVar2 + -1;
            pbVar17 = pbVar18;
            while( true ) {
              pbVar17 = pbVar17 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar17 != *pbVar3) break;
              if (pbVar18 + ((uVar13 >> 1) - (int)pbVar17) == (byte *)0x0) {
                return;
              }
            }
          }
        }
        else {
          if ((uVar19 & uVar11) != 0) {
            do {
              if (uVar19 <= uVar13) {
                uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
              }
              if ((uVar22 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c515a90;
              uVar13 = piVar12[1];
            } while (uVar15 != uVar13);
            goto LAB_0c515a60;
          }
          do {
            if ((uVar22 != (uVar11 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c515a90;
            uVar13 = piVar12[1];
          } while (uVar15 != uVar13);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar18 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c515b66;
LAB_0c515a6a:
          if ((*(uint *)(pbVar18 + 4) == uVar21) &&
             (iVar10 = FUN_0ca4ed90(*(undefined4 *)(pbVar18 + 8),pbVar2,uVar21), iVar10 == 0)) {
            return;
          }
        }
      }
    }
  }
LAB_0c515a90:
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  if (piVar12 + 2 != (int *)0x0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uVar21 = *(uint *)(param_2 + 4);
      uVar6 = *(undefined4 *)(param_2 + 8);
      if (uVar21 < 0xb) {
        *(char *)(piVar12 + 2) = (char)(uVar21 << 1);
        iVar10 = (int)piVar12 + 9;
      }
      else {
        if (0xffffffef < uVar21) goto LAB_0c515fd6;
        uVar11 = uVar21 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c9c1e5c(uVar11);
        piVar12[4] = iVar10;
        piVar12[2] = uVar11 | 1;
        piVar12[3] = uVar21;
      }
      func_0x0c595c58(iVar10,uVar6,uVar21 + 1);
    }
    else {
      iVar10 = *(int *)(param_2 + 4);
      iVar8 = *(int *)(param_2 + 8);
      piVar12[2] = *(int *)param_2;
      piVar12[3] = iVar10;
      piVar12[4] = iVar8;
    }
    piVar12[5] = *param_3;
    piVar12[6] = param_3[1];
    *(short *)(piVar12 + 7) = (short)param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  fVar24 = *(float *)(param_1 + 0x14);
  fVar26 = (float)(*(int *)(param_1 + 0x10) + 1);
  fVar25 = (float)uVar19 * fVar24;
  piVar12[1] = uVar15;
  *piVar12 = 0;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (uVar19 == 0) {
      uVar21 = 1;
      goto LAB_0c515baa;
    }
    iVar10 = *(int *)(param_1 + 4);
  }
  else {
    uVar21 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar21 = uVar21 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar21 = uVar21 + 1;
    }
LAB_0c515baa:
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    uVar11 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar11 < uVar21) {
      uVar11 = uVar21;
    }
    if (uVar11 == 1) {
      uVar19 = *(uint *)(param_1 + 8);
      if (uVar19 < 2) {
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar10 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar4;
        if (iVar10 != 0) {
          uVar11 = 2;
LAB_0c515bf4:
          FUN_0c9c1eac(iVar10,*(int *)(param_1 + 8) << 2);
          puVar4 = *(undefined4 **)(param_1 + 4);
          goto LAB_0c515bfe;
        }
        uVar11 = 2;
        *puVar4 = 0;
        *(undefined4 *)(param_1 + 8) = 2;
LAB_0c515c10:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if (iVar10 == uVar11 * 4) break;
          puVar4 = *(undefined4 **)(param_1 + 4);
        }
        piVar14 = *(int **)(param_1 + 0xc);
        if (piVar14 != (int *)0x0) {
          uVar21 = uVar11 - 1;
          uVar19 = piVar14[1];
          if ((uVar21 & uVar11) != 0) {
            if (uVar11 <= uVar19) {
              uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
            }
            *(int *)(*(int *)(param_1 + 4) + uVar19 * 4) = param_1 + 0xc;
            piVar5 = (int *)*piVar14;
joined_r0x0c515c54:
            if (piVar5 != (int *)0x0) {
              do {
                piVar7 = piVar5;
                uVar21 = piVar7[1];
                if (uVar11 <= uVar21) {
                  uVar21 = uVar21 - uVar11 * (uVar21 / uVar11);
                }
                if (uVar21 != uVar19) {
                  if (*(int *)(*(int *)(param_1 + 4) + uVar21 * 4) != 0) goto code_r0x0c515c68;
                  *(int **)(*(int *)(param_1 + 4) + uVar21 * 4) = piVar14;
                }
                piVar5 = (int *)*piVar7;
                piVar14 = piVar7;
                uVar19 = uVar21;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c515ca0;
          }
LAB_0c515eae:
          *(int *)(*(int *)(param_1 + 4) + (uVar19 & uVar21) * 4) = param_1 + 0xc;
          uVar19 = uVar19 & uVar21;
          piVar5 = (int *)*piVar14;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            while (uVar11 = piVar7[1] & uVar21, uVar11 != uVar19) {
              if (*(int *)(*(int *)(param_1 + 4) + uVar11 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 4) + uVar11 * 4) = piVar14;
                break;
              }
              *piVar14 = *piVar7;
              *piVar7 = **(int **)(*(int *)(param_1 + 4) + uVar11 * 4);
              **(undefined4 **)(*(int *)(param_1 + 4) + uVar11 * 4) = piVar7;
              piVar7 = (int *)*piVar14;
              if (piVar7 == (int *)0x0) goto LAB_0c515ca0;
            }
            uVar19 = uVar11;
            piVar14 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
        goto LAB_0c515ca0;
      }
      uVar11 = 2;
LAB_0c515d18:
      if (uVar19 <= uVar11) goto LAB_0c515ca4;
      fVar24 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x10) / *(float *)(param_1 + 0x14),0x20,
                                 1,0);
      uVar21 = (uint)(0.0 < fVar24) * (int)fVar24;
      if ((2 < uVar19) && ((uVar19 - 1 & uVar19) == 0)) {
        if (1 < uVar21) {
          uVar21 = 1 << (0x20U - LZCOUNT(uVar21 - 1) & 0xff);
          if (uVar11 < uVar21) goto LAB_0c515e66;
          goto LAB_0c515d6a;
        }
        if (uVar21 <= uVar11) goto LAB_0c515f3a;
        uVar11 = 1;
LAB_0c515d72:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar11 * 4);
        iVar10 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar4;
        if (iVar10 != 0) {
          FUN_0c9c1eac(iVar10,*(int *)(param_1 + 8) << 2);
          puVar4 = *(undefined4 **)(param_1 + 4);
        }
        uVar21 = 0;
        *(uint *)(param_1 + 8) = uVar11;
        *puVar4 = 0;
        if (uVar11 == 1) {
          piVar14 = *(int **)(param_1 + 0xc);
          if (piVar14 != (int *)0x0) {
            uVar19 = piVar14[1];
LAB_0c515f88:
            *(int *)(*(int *)(param_1 + 4) + (uVar19 & uVar21) * 4) = param_1 + 0xc;
            uVar19 = uVar19 & uVar21;
            piVar5 = (int *)*piVar14;
            while (piVar7 = piVar5, piVar7 != (int *)0x0) {
              uVar11 = piVar7[1] & uVar21;
              if (uVar11 != uVar19) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar11 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar11 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)(param_1 + 4) + uVar11 * 4);
                  **(int **)(*(int *)(param_1 + 4) + uVar11 * 4) = (int)piVar7;
                  piVar7 = piVar14;
                  uVar11 = uVar19;
                }
              }
              uVar19 = uVar11;
              piVar14 = piVar7;
              piVar5 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 4) + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (uVar11 * 4 != iVar10);
          piVar14 = *(int **)(param_1 + 0xc);
          if (piVar14 != (int *)0x0) {
            uVar21 = uVar11 - 1;
            uVar19 = piVar14[1];
            if ((uVar21 & uVar11) == 0) goto LAB_0c515f88;
            if (uVar11 <= uVar19) {
              uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
            }
            *(int *)(*(int *)(param_1 + 4) + uVar19 * 4) = param_1 + 0xc;
            for (piVar5 = (int *)*piVar14; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              uVar21 = piVar5[1];
              if (uVar11 <= uVar21) {
                uVar21 = uVar21 - uVar11 * (uVar21 / uVar11);
              }
              if (uVar21 != uVar19) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar21 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar21 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar5;
                  *piVar5 = **(int **)(*(int *)(param_1 + 4) + uVar21 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 4) + uVar21 * 4) = piVar5;
                  piVar5 = piVar14;
                  uVar21 = uVar19;
                }
              }
              piVar14 = piVar5;
              uVar19 = uVar21;
            }
          }
        }
        goto LAB_0c515ca0;
      }
      uVar21 = FUN_0c9b1a94();
      if (uVar11 < uVar21) {
LAB_0c515e66:
        uVar11 = uVar21;
        if (uVar19 <= uVar21) goto LAB_0c515ca0;
LAB_0c515d6a:
        if (0x3fffffff < uVar11) {
LAB_0c515fd6:
          iVar10 = FUN_0ca47fd4();
          if (*(int *)(iVar10 + 0x10) != 0) {
            FUN_0c5149a0();
          }
          if (*(int *)(iVar10 + 0x2c) != 0) {
            FUN_0c5149a0(iVar10 + 0x1c);
          }
          if (*(int *)(iVar10 + 0x48) != 0) {
            FUN_0c5149a0(iVar10 + 0x38);
          }
          if (*(int *)(iVar10 + 100) != 0) {
            FUN_0c5149a0(iVar10 + 0x54);
          }
          if (*(int *)(iVar10 + 0x80) == 0) {
            return;
          }
          puVar4 = *(undefined4 **)(iVar10 + 0x7c);
          if (puVar4 != (undefined4 *)0x0) {
            puVar20 = puVar4 + 2;
            puVar16 = (undefined4 *)*puVar4;
            uVar21 = (uint)*(ushort *)((int)puVar4 + 0x1a);
            if (uVar21 == 0) goto LAB_0c514a30;
LAB_0c5149c2:
            uVar15 = 0;
            uVar19 = puVar20[3];
            do {
              while (((int)(uint)*(ushort *)(uVar19 + uVar15 * 8) >> 0xc != 5 ||
                     (piVar12 = *(int **)(uVar19 + uVar15 * 8 + 4), piVar12 == (int *)0x0))) {
                uVar15 = uVar15 + 1;
                if (uVar21 <= (uVar15 & 0xffff)) goto LAB_0c514a0a;
              }
              if (*piVar12 == 0) {
                FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                             0x2cc1f4c8);
                FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              iVar8 = *piVar12 + -1;
              *piVar12 = iVar8;
              if (iVar8 < 1) {
                FUN_0ca57f88(piVar12);
              }
              uVar21 = (uint)*(ushort *)((int)puVar20 + 0x12);
              uVar15 = uVar15 + 1;
              uVar19 = puVar20[3];
            } while ((uVar15 & 0xffff) < uVar21);
LAB_0c514a0a:
            FUN_0ca57f88();
            if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) goto LAB_0c514a40;
            while (FUN_0c9c1eac(puVar4,0x20), puVar4 = puVar16, puVar16 != (undefined4 *)0x0) {
              while( true ) {
                puVar20 = puVar4 + 2;
                puVar16 = (undefined4 *)*puVar4;
                uVar21 = (uint)*(ushort *)((int)puVar4 + 0x1a);
                if (uVar21 != 0) goto LAB_0c5149c2;
LAB_0c514a30:
                FUN_0ca57f88(puVar20[3]);
                if (-1 < (int)((uint)(byte)*puVar20 << 0x1f)) break;
LAB_0c514a40:
                FUN_0c9c1eac(puVar20[2],*puVar20 & 0xfffffffe);
                FUN_0c9c1eac(puVar4,0x20);
                puVar4 = puVar16;
                if (puVar16 == (undefined4 *)0x0) goto LAB_0c514a5c;
              }
            }
          }
LAB_0c514a5c:
          iVar9 = 0;
          iVar8 = *(int *)(iVar10 + 0x78);
          *(undefined4 *)(iVar10 + 0x7c) = 0;
          if (iVar8 != 0) {
            do {
              *(undefined4 *)(*(int *)(iVar10 + 0x74) + iVar9 * 4) = 0;
              iVar9 = iVar9 + 1;
            } while (iVar8 != iVar9);
          }
          *(undefined4 *)(iVar10 + 0x80) = 0;
          return;
        }
        goto LAB_0c515d72;
      }
LAB_0c515f3a:
      if (uVar11 != 0) goto LAB_0c515d6a;
      iVar10 = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = 0;
      if (iVar10 != 0) {
        FUN_0c9c1eac(iVar10,*(int *)(param_1 + 8) << 2);
        iVar10 = *(int *)(param_1 + 4);
      }
      uVar19 = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      if ((uVar11 - 1 & uVar11) != 0) {
        uVar11 = FUN_0c9b1a94(uVar11);
      }
      uVar19 = *(uint *)(param_1 + 8);
      if (uVar11 <= uVar19) goto LAB_0c515d18;
      if (0x3fffffff < uVar11) goto LAB_0c515fd6;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar11 << 2);
      iVar10 = *(int *)(param_1 + 4);
      *(undefined4 **)(param_1 + 4) = puVar4;
      if (iVar10 != 0) goto LAB_0c515bf4;
LAB_0c515bfe:
      uVar21 = 0;
      *(uint *)(param_1 + 8) = uVar11;
      *puVar4 = 0;
      if (uVar11 != 1) {
        puVar4 = *(undefined4 **)(param_1 + 4);
        goto LAB_0c515c10;
      }
      piVar14 = *(int **)(param_1 + 0xc);
      if (piVar14 != (int *)0x0) {
        uVar19 = piVar14[1];
        goto LAB_0c515eae;
      }
LAB_0c515ca0:
      uVar19 = *(uint *)(param_1 + 8);
LAB_0c515ca4:
      iVar10 = *(int *)(param_1 + 4);
      if ((uVar19 - 1 & uVar19) == 0) {
        uVar15 = uVar15 & uVar19 - 1;
      }
      else if (uVar19 <= uVar15) {
        iStack_2c = (uVar15 - uVar19 * (uVar15 / uVar19)) * 4;
        piVar14 = *(int **)(iVar10 + iStack_2c);
        goto joined_r0x0c515cc4;
      }
    }
    iStack_2c = uVar15 << 2;
  }
  piVar14 = *(int **)(iVar10 + iStack_2c);
joined_r0x0c515cc4:
  if (piVar14 == (int *)0x0) {
    *piVar12 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = piVar12;
    *(undefined4 **)(iVar10 + iStack_2c) = (undefined4 *)(param_1 + 0xc);
    if (*piVar12 != 0) {
      uVar21 = *(uint *)(*piVar12 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar21 = uVar21 & uVar19 - 1;
      }
      else if (uVar19 <= uVar21) {
        uVar21 = uVar21 - uVar19 * (uVar21 / uVar19);
      }
      *(int **)(*(int *)(param_1 + 4) + uVar21 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
code_r0x0c515c68:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*(int *)(param_1 + 4) + uVar21 * 4);
  **(undefined4 **)(*(int *)(param_1 + 4) + uVar21 * 4) = piVar7;
  piVar5 = (int *)*piVar14;
  goto joined_r0x0c515c54;
}


