// FUN_0c4ccbe0 @ 0xc4ccbe0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4ccbe0(uint *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  int *piVar20;
  undefined4 uVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  undefined8 uVar27;
  uint **ppuVar28;
  uint *puStack_48;
  int *piStack_44;
  uint *puStack_40;
  int *piStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  ppuVar28 = &puStack_48;
  bVar1 = (byte)*param_3;
  bVar22 = (bVar1 & 1) == 0;
  if (bVar22) {
    bVar1 = bVar1 >> 1;
  }
  piVar20 = (int *)(uint)bVar1;
  if (bVar22) {
    puVar6 = (uint *)((int)param_3 + 1);
  }
  else {
    piVar20 = (int *)param_3[1];
    puVar6 = (uint *)param_3[2];
  }
  piStack_3c = piVar20;
  piVar15 = piVar20;
  puStack_40 = puVar6;
  if ((int *)0x3 < piVar20) {
    puStack_40 = (uint *)(((uint)(piVar20 + -1) & 0xfffffffc) + 4 + (int)puVar6);
    puVar18 = puVar6;
    do {
      puVar9 = puVar18 + 1;
      piVar15 = (int *)((int)piVar15 * 0x5bd1e995 ^
                       (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = puVar9;
    } while (puVar9 != puStack_40);
    piStack_3c = (int *)((uint)piVar20 & 3);
  }
  if (piStack_3c == (int *)0x2) {
LAB_0c4ccc6a:
    piVar15 = (int *)((uint)piVar15 ^ (uint)*(byte *)((int)puStack_40 + 1) << 8);
LAB_0c4ccc70:
    uVar19 = param_2[1];
    piVar15 = (int *)(((uint)(byte)*puStack_40 ^ (uint)piVar15) * 0x5bd1e995);
  }
  else {
    if (piStack_3c == (int *)0x3) {
      piVar15 = (int *)((uint)piVar15 ^ (uint)*(byte *)((int)puStack_40 + 2) << 0x10);
      goto LAB_0c4ccc6a;
    }
    if (piStack_3c == (int *)0x1) goto LAB_0c4ccc70;
    uVar19 = param_2[1];
  }
  puStack_30 = param_1;
  if (uVar19 == 0) {
LAB_0c4ccc52:
    *puStack_30 = 0;
    puStack_30[1] = 0;
    return puStack_30;
  }
  uVar16 = ((uint)piVar15 ^ (uint)piVar15 >> 0xd) * 0x5bd1e995;
  uVar2 = uVar19 - 1;
  uStack_2c = uVar19 & uVar2;
  uVar16 = uVar16 ^ uVar16 >> 0xf;
  if (uStack_2c == 0) {
    uVar14 = uVar16 & uVar2;
  }
  else {
    uVar14 = uVar16;
    if (uVar19 <= uVar16) {
      uVar14 = uVar16 - uVar19 * (uVar16 / uVar19);
    }
  }
  iStack_34 = *param_2;
  piVar15 = *(int **)(iStack_34 + uVar14 * 4);
  if (piVar15 == (int *)0x0) goto LAB_0c4ccc52;
  piVar15 = (int *)*piVar15;
  puStack_38 = (uint *)uVar2;
  puStack_48 = param_3;
  piStack_44 = param_2;
joined_r0x0c4cccc2:
  if (piVar15 == (int *)0x0) goto LAB_0c4ccc52;
  uVar12 = piVar15[1];
  piVar17 = piVar20;
  if (uVar16 == uVar12) {
LAB_0c4cccf8:
    uVar12 = (uint)*(byte *)(piVar15 + 2);
    pbVar10 = (byte *)(piVar15 + 2);
    if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c4ccd02;
LAB_0c4ccd40:
    if (piVar20 == (int *)(uVar12 >> 1)) {
      if (piVar20 == (int *)0x0) goto LAB_0c4ccdb0;
      pbVar4 = (byte *)((int)puVar6 + -1);
      pbVar13 = pbVar10;
      while( true ) {
        pbVar13 = pbVar13 + 1;
        pbVar4 = pbVar4 + 1;
        if (*pbVar13 != *pbVar4) break;
        if (pbVar10 + ((uVar12 >> 1) - (int)pbVar13) == (byte *)0x0) goto LAB_0c4ccd6e;
      }
    }
LAB_0c4ccd18:
    piVar15 = (int *)*piVar15;
    goto joined_r0x0c4cccc2;
  }
  if (uStack_2c != 0) {
    do {
      if (uVar19 <= uVar12) {
        uVar12 = uVar12 - uVar19 * (uVar12 / uVar19);
      }
      if ((uVar14 != uVar12) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
      goto LAB_0c4ccc52;
      uVar12 = piVar15[1];
    } while (uVar16 != uVar12);
    goto LAB_0c4cccf8;
  }
  do {
    if ((uVar14 != (uVar12 & uVar2)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
    goto LAB_0c4ccc52;
    uVar12 = piVar15[1];
  } while (uVar16 != uVar12);
  uVar12 = (uint)*(byte *)(piVar15 + 2);
  pbVar10 = (byte *)(piVar15 + 2);
  if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c4ccd40;
LAB_0c4ccd02:
  if ((*(int **)(pbVar10 + 4) != piVar20) ||
     (iVar3 = FUN_0ca4ed90(*(undefined4 *)(pbVar10 + 8),puVar6,piVar20), iVar3 != 0))
  goto LAB_0c4ccd18;
LAB_0c4ccd6e:
  if ((int *)0x3 < piVar20) {
    puVar18 = puVar6;
    do {
      puVar9 = puVar18 + 1;
      piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                       (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = puVar9;
    } while (puVar9 != (uint *)(((uint)(piVar20 + -1) & 0xfffffffc) + 4 + (int)puVar6));
  }
LAB_0c4ccdb0:
  puVar18 = puStack_38;
  if (piStack_3c == (int *)0x2) {
LAB_0c4ccf4c:
    piVar17 = (int *)((uint)piVar17 ^ (uint)*(byte *)((int)puStack_40 + 1) << 8);
LAB_0c4ccdc0:
    piVar17 = (int *)(((uint)(byte)*puStack_40 ^ (uint)piVar17) * 0x5bd1e995);
  }
  else {
    if (piStack_3c == (int *)0x3) {
      piVar17 = (int *)((uint)piVar17 ^ (uint)*(byte *)((int)puStack_40 + 2) << 0x10);
      goto LAB_0c4ccf4c;
    }
    if (piStack_3c == (int *)0x1) goto LAB_0c4ccdc0;
  }
  uVar2 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
  uVar2 = uVar2 ^ uVar2 >> 0xf;
  if (uStack_2c == 0) {
    uVar16 = (uint)puStack_38 & uVar2;
  }
  else {
    uVar16 = uVar2;
    if (uVar19 <= uVar2) {
      uVar16 = uVar2 - uVar19 * (uVar2 / uVar19);
    }
  }
  piVar15 = *(int **)(iStack_34 + uVar16 * 4);
  puVar9 = puStack_48;
  piVar17 = piStack_44;
  iStack_34 = uVar16 << 2;
  if (piVar15 != (int *)0x0) {
    puStack_38 = puVar6;
    for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
      uVar14 = piVar15[1];
      piStack_3c = piVar17;
      puStack_40 = puVar9;
      if (uVar2 == uVar14) {
LAB_0c4cce2a:
        uVar14 = (uint)*(byte *)(piVar15 + 2);
        puVar6 = (uint *)(piVar15 + 2);
        if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c4ccf18;
LAB_0c4cce34:
        if ((piVar20 == (int *)puVar6[1]) &&
           (iVar3 = FUN_0ca4ed90(puVar6[2],puStack_38,piVar20), iVar3 == 0)) goto LAB_0c4cceca;
      }
      else {
        if (uStack_2c != 0) {
          do {
            if (uVar19 <= uVar14) {
              uVar14 = uVar14 - uVar19 * (uVar14 / uVar19);
            }
            if ((uVar16 != uVar14) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c4cce58;
            uVar14 = piVar15[1];
          } while (uVar2 != uVar14);
          goto LAB_0c4cce2a;
        }
        do {
          if ((uVar16 != ((uint)puVar18 & uVar14)) ||
             (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c4cce58;
          uVar14 = piVar15[1];
        } while (uVar2 != uVar14);
        uVar14 = (uint)*(byte *)(piVar15 + 2);
        puVar6 = (uint *)(piVar15 + 2);
        if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c4cce34;
LAB_0c4ccf18:
        if (piVar20 == (int *)(uVar14 >> 1)) {
          if (piVar20 == (int *)0x0) goto LAB_0c4cceca;
          pbVar10 = (byte *)((int)puStack_38 + -1);
          puVar9 = puVar6;
          while( true ) {
            puVar9 = (uint *)((int)puVar9 + 1);
            pbVar10 = pbVar10 + 1;
            if (*(byte *)puVar9 != *pbVar10) break;
            if ((byte *)((int)puVar6 + ((uVar14 >> 1) - (int)puVar9)) == (byte *)0x0)
            goto LAB_0c4cceca;
          }
        }
      }
      puVar9 = puStack_40;
      piVar17 = piStack_3c;
    }
  }
LAB_0c4cce58:
  puStack_38 = puVar9;
  piVar20 = (int *)FUN_0c9c1e5c(0x1c);
  puVar6 = (uint *)(piVar20 + 2);
  if (puVar6 != (uint *)0x0) {
    uVar14 = (uint)(byte)*puStack_38 << 0x1f;
    if ((int)uVar14 < 0) {
      uVar12 = puStack_38[1];
      piVar15 = (int *)puStack_38[2];
      if (uVar12 < 0xb) {
        *(byte *)puVar6 = (byte)(uVar12 << 1);
        iVar3 = (int)piVar20 + 9;
      }
      else {
        if (0xffffffef < uVar12) goto LAB_0c4cd3f4;
        puStack_38 = (uint *)(uVar12 + 0x10 & 0xfffffff0);
        piStack_3c = piVar15;
        iVar3 = FUN_0c9c1e5c(puStack_38);
        *puVar6 = (uint)puStack_38 | 1;
        piVar20[3] = uVar12;
        piVar20[4] = iVar3;
        piVar15 = piStack_3c;
      }
      func_0x0c595c58(iVar3,piVar15,uVar12 + 1);
    }
    else {
      uVar16 = puStack_38[1];
      uVar14 = puStack_38[2];
      *puVar6 = *puStack_38;
      piVar20[3] = uVar16;
      piVar20[4] = uVar14;
    }
    piVar20[5] = 0;
    piVar20[6] = 0;
  }
  fVar23 = (float)piVar17[4];
  fVar25 = (float)(piVar17[3] + 1);
  fVar24 = (float)uVar19 * fVar23;
  piVar20[1] = uVar2;
  *piVar20 = 0;
  if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
    iVar3 = *piVar17;
  }
  else {
    if (uVar19 < 3) {
      uVar16 = 1;
    }
    else {
      uVar16 = uStack_2c;
      if (uStack_2c != 0) {
        uVar16 = 1;
      }
    }
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
    uVar16 = uVar19 * 2 + uVar16;
    if (uVar16 < uVar14) {
      uVar16 = uVar14;
    }
    if (uVar16 == 1) {
      uVar19 = piVar17[1];
      if (uVar19 < 2) {
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar3 = *piVar17;
        *piVar17 = (int)puVar5;
        if (iVar3 != 0) {
          uVar16 = 2;
LAB_0c4ccfb2:
          FUN_0c9c1eac(iVar3,piVar17[1] << 2);
          puVar5 = (undefined4 *)*piVar17;
          goto LAB_0c4ccfc0;
        }
        uVar16 = 2;
        *puVar5 = 0;
        piVar17[1] = 2;
LAB_0c4ccfd2:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (uVar16 * 4 - iVar3 == 0) break;
          puVar5 = (undefined4 *)*piVar17;
        }
        piVar15 = (int *)piVar17[2];
        if (piVar15 != (int *)0x0) {
          uVar19 = uVar16 - 1;
          uVar14 = piVar15[1];
          if ((uVar19 & uVar16) == 0) {
LAB_0c4cd28e:
            *(int **)(*piVar17 + (uVar14 & uVar19) * 4) = piVar17 + 2;
            uVar16 = uVar14 & uVar19;
            piVar7 = (int *)*piVar15;
            while (piVar8 = piVar7, piVar8 != (int *)0x0) {
              uVar14 = piVar8[1] & uVar19;
              if (uVar14 != uVar16) {
                if (*(int *)(*piVar17 + uVar14 * 4) == 0) {
                  *(int **)(*piVar17 + uVar14 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar8;
                  *piVar8 = **(undefined4 **)(*piVar17 + uVar14 * 4);
                  **(int **)(*piVar17 + uVar14 * 4) = (int)piVar8;
                  uVar14 = uVar16;
                  piVar8 = piVar15;
                }
              }
              uVar16 = uVar14;
              piVar15 = piVar8;
              piVar7 = (int *)*piVar8;
            }
          }
          else {
            if (uVar16 <= uVar14) {
              uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
            }
            *(int **)(*piVar17 + uVar14 * 4) = piVar17 + 2;
            for (piVar7 = (int *)*piVar15; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
              uVar19 = piVar7[1];
              if (uVar16 <= uVar19) {
                uVar19 = uVar19 - uVar16 * (uVar19 / uVar16);
              }
              if (uVar19 != uVar14) {
                if (*(int *)(*piVar17 + uVar19 * 4) == 0) {
                  *(int **)(*piVar17 + uVar19 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar7;
                  *piVar7 = **(int **)(*piVar17 + uVar19 * 4);
                  **(undefined4 **)(*piVar17 + uVar19 * 4) = piVar7;
                  uVar19 = uVar14;
                  piVar7 = piVar15;
                }
              }
              piVar15 = piVar7;
              uVar14 = uVar19;
            }
          }
        }
        goto LAB_0c4cd066;
      }
      uVar16 = 2;
LAB_0c4cd0da:
      if (uVar19 <= uVar16) goto LAB_0c4cd06a;
      fVar23 = (float)FPRoundInt((float)(uint)piVar17[3] / (float)piVar17[4],0x20,1,0);
      uVar26 = (uint)(0.0 < fVar23) * (int)fVar23;
      uVar12 = uVar16;
      if ((2 < uVar19) && (uVar14 = uVar19 - 1, (uVar14 & uVar19) == 0)) {
        if (1 < uVar26) {
          uVar14 = 0x20 - LZCOUNT(uVar26 - 1);
          uVar26 = 1 << (uVar14 & 0xff);
          if (uVar16 < uVar26) goto LAB_0c4cd128;
          goto LAB_0c4cd12c;
        }
        if (uVar26 <= uVar16) goto LAB_0c4cd204;
        uVar12 = 1;
LAB_0c4cd134:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar12 * 4);
        iVar3 = *piVar17;
        *piVar17 = (int)puVar5;
        if (iVar3 == 0) {
          piVar17[1] = uVar12;
        }
        else {
          FUN_0c9c1eac(iVar3,piVar17[1] << 2);
          puVar5 = (undefined4 *)*piVar17;
          piVar17[1] = uVar12;
        }
        uVar19 = 0;
        *puVar5 = 0;
        if (uVar12 == 1) {
          piVar15 = (int *)piVar17[2];
          if (piVar15 != (int *)0x0) {
            uVar16 = piVar15[1];
LAB_0c4cd392:
            *(int **)(*piVar17 + (uVar16 & uVar19) * 4) = piVar17 + 2;
            uVar16 = uVar16 & uVar19;
            piVar7 = (int *)*piVar15;
            while (piVar8 = piVar7, piVar8 != (int *)0x0) {
              uVar14 = piVar8[1] & uVar19;
              if (uVar14 != uVar16) {
                if (*(int *)(*piVar17 + uVar14 * 4) == 0) {
                  *(int **)(*piVar17 + uVar14 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar8;
                  *piVar8 = **(undefined4 **)(*piVar17 + uVar14 * 4);
                  **(int **)(*piVar17 + uVar14 * 4) = (int)piVar8;
                  uVar14 = uVar16;
                  piVar8 = piVar15;
                }
              }
              uVar16 = uVar14;
              piVar15 = piVar8;
              piVar7 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*piVar17 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar12 * 4 != iVar3);
          piVar15 = (int *)piVar17[2];
          if (piVar15 != (int *)0x0) {
            uVar19 = uVar12 - 1;
            uVar16 = piVar15[1];
            if ((uVar19 & uVar12) == 0) goto LAB_0c4cd392;
            if (uVar12 <= uVar16) {
              uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
            }
            *(int **)(*piVar17 + uVar16 * 4) = piVar17 + 2;
            for (piVar7 = (int *)*piVar15; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
              uVar19 = piVar7[1];
              if (uVar12 <= uVar19) {
                uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
              }
              if (uVar19 != uVar16) {
                if (*(int *)(*piVar17 + uVar19 * 4) == 0) {
                  *(int **)(*piVar17 + uVar19 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar7;
                  *piVar7 = **(int **)(*piVar17 + uVar19 * 4);
                  **(undefined4 **)(*piVar17 + uVar19 * 4) = piVar7;
                  uVar19 = uVar16;
                  piVar7 = piVar15;
                }
              }
              piVar15 = piVar7;
              uVar16 = uVar19;
            }
          }
        }
        goto LAB_0c4cd066;
      }
      uVar26 = FUN_0c9b1a94();
      if (uVar16 < uVar26) {
LAB_0c4cd128:
        uVar12 = uVar26;
        if (uVar19 <= uVar26) goto LAB_0c4cd066;
LAB_0c4cd12c:
        if (0x3fffffff < uVar12) {
LAB_0c4cd3f4:
          uVar21 = 0xc4cd3f9;
          uVar27 = FUN_0ca47fd4();
          puVar6 = (uint *)uVar27;
          FUN_0c4d4530(puVar6,0);
          puVar6[0x13] = 0;
          puVar6[0x14] = 0;
          puVar6[0x15] = 0;
          puVar6[0x16] = 0;
          puVar6[0x18] = 0;
          puVar6[0x19] = 0;
          puVar6[0x1a] = 0;
          puVar6[0x1b] = 0;
          puVar6[0x1c] = 0;
          puVar6[0x1d] = 0;
          puVar6[2] = 0x2cdb4060;
          *puVar6 = 0x2cdb4014;
          puVar6[0x12] = 0;
          puVar6[0x17] = 0;
          puVar6[0x28] = 0;
          puVar6[0x29] = 3;
          FUN_0c9c303c(puVar6 + 0x12,(int)((ulonglong)uVar27 >> 0x20),0x2cdb4060,0x2cdb4014,uVar14,
                       uVar2,piVar20,uVar16,ppuVar28,uVar21);
          puVar6[0x20] = 0;
          piVar20 = (int *)puVar6[0x1b];
          puVar6[0x1e] = 0;
          puVar6[0x1f] = 0;
          puVar6[0x22] = 0;
          puVar6[0x23] = 0;
          puVar6[0x1a] = 0;
          puVar6[0x1b] = 0;
          puVar6[0xd] = puVar6[0xd] & 0xffffefff;
          if ((piVar20 != (int *)0x0) && (iVar3 = piVar20[1], piVar20[1] = iVar3 + -1, iVar3 == 0))
          {
            (**(code **)(*piVar20 + 8))(piVar20);
            FUN_0c9c1c5c(piVar20);
          }
          puVar6[0x26] = 0;
          puVar6[0x27] = 0;
          puVar6[0x24] = 0;
          puVar6[0x25] = 0;
          return puVar6;
        }
        goto LAB_0c4cd134;
      }
LAB_0c4cd204:
      if (uVar16 != 0) goto LAB_0c4cd12c;
      iVar3 = *piVar17;
      *piVar17 = 0;
      if (iVar3 == 0) {
        piVar17[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c9c1eac(iVar3,piVar17[1] << 2);
        iVar3 = *piVar17;
        piVar17[1] = 0;
      }
      uVar19 = 0;
    }
    else {
      uVar14 = uVar16 - 1;
      if ((uVar14 & uVar16) != 0) {
        uVar16 = FUN_0c9b1a94(uVar16);
      }
      uVar19 = piVar17[1];
      if (uVar16 <= uVar19) goto LAB_0c4cd0da;
      if (0x3fffffff < uVar16) goto LAB_0c4cd3f4;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar16 << 2);
      iVar3 = *piVar17;
      *piVar17 = (int)puVar5;
      if (iVar3 != 0) goto LAB_0c4ccfb2;
LAB_0c4ccfc0:
      uVar19 = 0;
      piVar17[1] = uVar16;
      *puVar5 = 0;
      if (uVar16 != 1) {
        puVar5 = (undefined4 *)*piVar17;
        goto LAB_0c4ccfd2;
      }
      piVar15 = (int *)piVar17[2];
      if (piVar15 != (int *)0x0) {
        uVar14 = piVar15[1];
        goto LAB_0c4cd28e;
      }
LAB_0c4cd066:
      uVar19 = piVar17[1];
LAB_0c4cd06a:
      iVar3 = *piVar17;
      if ((uVar19 - 1 & uVar19) == 0) {
        uVar2 = uVar2 & uVar19 - 1;
      }
      else if (uVar19 <= uVar2) {
        iStack_34 = (uVar2 - uVar19 * (uVar2 / uVar19)) * 4;
        piVar15 = *(int **)(iVar3 + iStack_34);
        goto joined_r0x0c4cd08e;
      }
    }
    iStack_34 = uVar2 << 2;
  }
  piVar15 = *(int **)(iVar3 + iStack_34);
joined_r0x0c4cd08e:
  if (piVar15 == (int *)0x0) {
    iVar11 = piVar17[2];
    piVar17[2] = (int)piVar20;
    *piVar20 = iVar11;
    *(int **)(iVar3 + iStack_34) = piVar17 + 2;
    if (*piVar20 != 0) {
      uVar2 = *(uint *)(*piVar20 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar2 = uVar2 & uVar19 - 1;
      }
      else if (uVar19 <= uVar2) {
        uVar2 = uVar2 - uVar19 * (uVar2 / uVar19);
      }
      *(int **)(*piVar17 + uVar2 * 4) = piVar20;
    }
  }
  else {
    *piVar20 = *piVar15;
    *piVar15 = (int)piVar20;
  }
  piVar17[3] = piVar17[3] + 1;
LAB_0c4cceca:
  uVar19 = puVar6[4];
  *puStack_30 = puVar6[3];
  puStack_30[1] = uVar19;
  if (uVar19 != 0) {
    piVar20 = (int *)(uVar19 + 4);
    do {
      ExclusiveAccess(piVar20);
      bVar22 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar22);
    *piVar20 = *piVar20 + 1;
    return puStack_30;
  }
  return puStack_30;
}


