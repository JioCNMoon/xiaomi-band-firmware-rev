// FUN_0c7f131c @ 0xc7f131c  (thumb)

undefined4 * FUN_0c7f131c(void)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint in_r3;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint unaff_r4;
  uint uVar15;
  int *unaff_r5;
  uint unaff_r6;
  byte *pbVar16;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *piVar17;
  uint uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar19;
  int *in_r12;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  undefined8 uVar24;
  
code_r0x0c7f131c:
  uVar15 = unaff_r10;
  if (unaff_r10 != in_r3 >> 1) {
LAB_0c7f12f4:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
LAB_0c7f122e:
      puVar4 = (undefined4 *)unaff_r7[6];
      *puVar4 = 0;
      puVar4[1] = 0;
      goto LAB_0c7f1236;
    }
    uVar5 = unaff_r5[1];
    if (unaff_r4 == uVar5) {
LAB_0c7f12d4:
      bVar1 = *(byte *)(unaff_r5 + 2);
    }
    else {
      if (unaff_r7[7] != 0) {
        do {
          if (unaff_r8 <= uVar5) {
            uVar5 = uVar5 - unaff_r8 * (uVar5 / unaff_r8);
          }
          if ((unaff_r11 != uVar5) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
          goto LAB_0c7f122e;
          uVar5 = unaff_r5[1];
        } while (unaff_r4 != uVar5);
        goto LAB_0c7f12d4;
      }
      do {
        if ((unaff_r11 != (uVar5 & unaff_r6)) ||
           (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c7f122e;
        uVar5 = unaff_r5[1];
      } while (unaff_r4 != uVar5);
      bVar1 = *(byte *)(unaff_r5 + 2);
    }
    in_r3 = (uint)bVar1;
    in_r12 = unaff_r5 + 2;
    if ((int)(in_r3 << 0x1f) < 0) {
      if ((unaff_r5[3] == unaff_r10) && (iVar11 = FUN_0c130b48(unaff_r5[4]), iVar11 == 0))
      goto LAB_0c7f134a;
      goto LAB_0c7f12f4;
    }
    goto code_r0x0c7f131c;
  }
  if (unaff_r10 != 0) {
    pcVar3 = (char *)((int)unaff_r9 + -1);
    piVar17 = in_r12;
    while( true ) {
      piVar17 = (int *)((int)piVar17 + 1);
      pcVar3 = pcVar3 + 1;
      if (*(char *)piVar17 != *pcVar3) break;
      if ((char *)((int)in_r12 + ((in_r3 >> 1) - (int)piVar17)) == (char *)0x0) goto LAB_0c7f134a;
    }
    goto LAB_0c7f12f4;
  }
  pbVar16 = (byte *)unaff_r7[2];
  iVar11 = unaff_r7[3];
  uVar8 = *unaff_r7;
  piVar17 = (int *)unaff_r7[1];
LAB_0c7f138c:
  if (iVar11 == 2) {
LAB_0c7f1528:
    uVar15 = uVar15 ^ (uint)pbVar16[1] << 8;
LAB_0c7f139c:
    uVar15 = (*pbVar16 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (iVar11 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c7f1528;
    }
    if (iVar11 == 1) goto LAB_0c7f139c;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  if (unaff_r7[7] == 0) {
    uVar5 = unaff_r7[4] & uVar15;
  }
  else {
    uVar5 = uVar15;
    if (unaff_r8 <= uVar15) {
      uVar5 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
    }
  }
  piVar12 = *(int **)(unaff_r7[5] + uVar5 * 4);
  unaff_r7[5] = uVar5 << 2;
  if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
    unaff_r7[3] = piVar17;
    uVar18 = unaff_r7[4];
    unaff_r7[2] = uVar8;
    do {
      uVar13 = piVar12[1];
      if (uVar15 == uVar13) {
LAB_0c7f1406:
        uVar13 = (uint)*(byte *)(piVar12 + 2);
        puVar19 = (uint *)(piVar12 + 2);
        if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
        if (unaff_r10 == uVar13 >> 1) {
          if (unaff_r10 == 0) goto LAB_0c7f14a6;
          pcVar3 = (char *)((int)unaff_r9 + -1);
          puVar9 = puVar19;
          while( true ) {
            puVar9 = (uint *)((int)puVar9 + 1);
            pcVar3 = pcVar3 + 1;
            if (*(char *)puVar9 != *pcVar3) break;
            if ((char *)((int)puVar19 + ((uVar13 >> 1) - (int)puVar9)) == (char *)0x0)
            goto LAB_0c7f14a6;
          }
        }
      }
      else {
        if (unaff_r7[7] != 0) {
          do {
            if (unaff_r8 <= uVar13) {
              uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
            }
            if ((uVar5 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c7f1430;
            uVar13 = piVar12[1];
          } while (uVar15 != uVar13);
          goto LAB_0c7f1406;
        }
        do {
          if ((uVar5 != (uVar18 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
          goto LAB_0c7f1430;
          uVar13 = piVar12[1];
        } while (uVar15 != uVar13);
        uVar13 = (uint)*(byte *)(piVar12 + 2);
        puVar19 = (uint *)(piVar12 + 2);
        if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
        if (unaff_r10 == puVar19[1]) {
          uVar13 = puVar19[2];
          unaff_r7[4] = unaff_r9;
          iVar11 = FUN_0c130b48(uVar13);
          unaff_r9 = (int *)unaff_r7[4];
          if (iVar11 == 0) goto LAB_0c7f14a6;
        }
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
LAB_0c7f1430:
    uVar8 = unaff_r7[2];
    piVar17 = (int *)unaff_r7[3];
  }
  unaff_r7[4] = uVar8;
  piVar12 = (int *)FUN_0c689664(0x1c);
  puVar19 = (uint *)(piVar12 + 2);
  if (puVar19 != (uint *)0x0) {
    puVar9 = (uint *)unaff_r7[4];
    uVar18 = (uint)(byte)*puVar9 << 0x1f;
    if ((int)uVar18 < 0) {
      uVar23 = puVar9[1];
      uVar13 = puVar9[2];
      if (uVar23 < 0xb) {
        *(char *)puVar19 = (char)(uVar23 << 1);
        iVar11 = (int)piVar12 + 9;
      }
      else {
        if (0xffffffef < uVar23) goto LAB_0c7f19d0;
        uVar5 = uVar23 + 0x10 & 0xfffffff0;
        unaff_r7[3] = uVar13;
        unaff_r7[4] = uVar5;
        iVar11 = FUN_0c689664(uVar5);
        uVar13 = unaff_r7[3];
        *puVar19 = unaff_r7[4] | 1;
        piVar12[3] = uVar23;
        piVar12[4] = iVar11;
      }
      func_0x0c4c7d80(iVar11,uVar13,uVar23 + 1);
    }
    else {
      uVar5 = puVar9[1];
      uVar18 = puVar9[2];
      *puVar19 = *puVar9;
      piVar12[3] = uVar5;
      piVar12[4] = uVar18;
    }
    piVar12[5] = 0;
    piVar12[6] = 0;
  }
  fVar20 = (float)piVar17[4];
  fVar22 = (float)(piVar17[3] + 1);
  fVar21 = (float)unaff_r8 * fVar20;
  piVar12[1] = uVar15;
  *piVar12 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    iVar11 = *piVar17;
  }
  else {
    if (unaff_r8 < 3) {
      iVar11 = 1;
    }
    else {
      iVar11 = unaff_r7[7];
      if (iVar11 != 0) {
        iVar11 = 1;
      }
    }
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar20) * (int)fVar20;
    uVar5 = unaff_r8 * 2 + iVar11;
    if (uVar5 < uVar18) {
      uVar5 = uVar18;
    }
    if (uVar5 == 1) {
      unaff_r8 = piVar17[1];
      if (unaff_r8 < 2) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *piVar17;
        *piVar17 = (int)puVar4;
        if (iVar11 != 0) {
          uVar5 = 2;
LAB_0c7f158e:
          FUN_0c688864(iVar11,piVar17[1] << 2);
          puVar4 = (undefined4 *)*piVar17;
          goto LAB_0c7f159c;
        }
        uVar5 = 2;
        *puVar4 = 0;
        piVar17[1] = 2;
LAB_0c7f15ae:
        iVar11 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar11) = 0;
          iVar11 = iVar11 + 4;
          if (uVar5 * 4 - iVar11 == 0) break;
          puVar4 = (undefined4 *)*piVar17;
        }
        piVar14 = (int *)piVar17[2];
        if (piVar14 != (int *)0x0) {
          uVar18 = uVar5 - 1;
          uVar13 = piVar14[1];
          if ((uVar18 & uVar5) == 0) {
LAB_0c7f186a:
            *(int **)(*piVar17 + (uVar13 & uVar18) * 4) = piVar17 + 2;
            uVar5 = uVar13 & uVar18;
            piVar6 = (int *)*piVar14;
            while (piVar7 = piVar6, piVar7 != (int *)0x0) {
              uVar13 = piVar7[1] & uVar18;
              if (uVar13 != uVar5) {
                if (*(int *)(*piVar17 + uVar13 * 4) == 0) {
                  *(int **)(*piVar17 + uVar13 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar7;
                  *piVar7 = **(undefined4 **)(*piVar17 + uVar13 * 4);
                  **(int **)(*piVar17 + uVar13 * 4) = (int)piVar7;
                  uVar13 = uVar5;
                  piVar7 = piVar14;
                }
              }
              uVar5 = uVar13;
              piVar14 = piVar7;
              piVar6 = (int *)*piVar7;
            }
          }
          else {
            if (uVar5 <= uVar13) {
              uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
            }
            *(int **)(*piVar17 + uVar13 * 4) = piVar17 + 2;
            for (piVar6 = (int *)*piVar14; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
              uVar18 = piVar6[1];
              if (uVar5 <= uVar18) {
                uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
              }
              if (uVar18 != uVar13) {
                if (*(int *)(*piVar17 + uVar18 * 4) == 0) {
                  *(int **)(*piVar17 + uVar18 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar6;
                  *piVar6 = **(int **)(*piVar17 + uVar18 * 4);
                  **(undefined4 **)(*piVar17 + uVar18 * 4) = piVar6;
                  uVar18 = uVar13;
                  piVar6 = piVar14;
                }
              }
              piVar14 = piVar6;
              uVar13 = uVar18;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar5 = 2;
LAB_0c7f16b6:
      if (unaff_r8 <= uVar5) goto LAB_0c7f1646;
      fVar20 = (float)FPRoundInt((float)(uint)piVar17[3] / (float)piVar17[4],0x20,1,0);
      uVar23 = (uint)(0.0 < fVar20) * (int)fVar20;
      uVar13 = uVar5;
      if ((2 < unaff_r8) && (uVar18 = unaff_r8 - 1, (uVar18 & unaff_r8) == 0)) {
        if (1 < uVar23) {
          uVar18 = 0x20 - LZCOUNT(uVar23 - 1);
          uVar23 = 1 << (uVar18 & 0xff);
          if (uVar5 < uVar23) goto LAB_0c7f1704;
          goto LAB_0c7f1708;
        }
        if (uVar23 <= uVar5) goto LAB_0c7f17e0;
        uVar13 = 1;
LAB_0c7f1710:
        puVar4 = (undefined4 *)FUN_0c689664(uVar13 * 4);
        iVar11 = *piVar17;
        *piVar17 = (int)puVar4;
        if (iVar11 == 0) {
          piVar17[1] = uVar13;
        }
        else {
          FUN_0c688864(iVar11,piVar17[1] << 2);
          puVar4 = (undefined4 *)*piVar17;
          piVar17[1] = uVar13;
        }
        uVar5 = 0;
        *puVar4 = 0;
        if (uVar13 == 1) {
          piVar14 = (int *)piVar17[2];
          if (piVar14 != (int *)0x0) {
            uVar18 = piVar14[1];
LAB_0c7f196e:
            *(int **)(*piVar17 + (uVar18 & uVar5) * 4) = piVar17 + 2;
            uVar18 = uVar18 & uVar5;
            piVar6 = (int *)*piVar14;
            while (piVar7 = piVar6, piVar7 != (int *)0x0) {
              uVar13 = piVar7[1] & uVar5;
              if (uVar13 != uVar18) {
                if (*(int *)(*piVar17 + uVar13 * 4) == 0) {
                  *(int **)(*piVar17 + uVar13 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar7;
                  *piVar7 = **(undefined4 **)(*piVar17 + uVar13 * 4);
                  **(int **)(*piVar17 + uVar13 * 4) = (int)piVar7;
                  uVar13 = uVar18;
                  piVar7 = piVar14;
                }
              }
              uVar18 = uVar13;
              piVar14 = piVar7;
              piVar6 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*piVar17 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar13 * 4 != iVar11);
          piVar14 = (int *)piVar17[2];
          if (piVar14 != (int *)0x0) {
            uVar5 = uVar13 - 1;
            uVar18 = piVar14[1];
            if ((uVar5 & uVar13) == 0) goto LAB_0c7f196e;
            if (uVar13 <= uVar18) {
              uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
            }
            *(int **)(*piVar17 + uVar18 * 4) = piVar17 + 2;
            for (piVar6 = (int *)*piVar14; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
              uVar5 = piVar6[1];
              if (uVar13 <= uVar5) {
                uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
              }
              if (uVar5 != uVar18) {
                if (*(int *)(*piVar17 + uVar5 * 4) == 0) {
                  *(int **)(*piVar17 + uVar5 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar6;
                  *piVar6 = **(int **)(*piVar17 + uVar5 * 4);
                  **(undefined4 **)(*piVar17 + uVar5 * 4) = piVar6;
                  uVar5 = uVar18;
                  piVar6 = piVar14;
                }
              }
              piVar14 = piVar6;
              uVar18 = uVar5;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar23 = FUN_0c14b6ec();
      if (uVar5 < uVar23) {
LAB_0c7f1704:
        uVar13 = uVar23;
        if (unaff_r8 <= uVar23) goto LAB_0c7f1642;
LAB_0c7f1708:
        if (0x3fffffff < uVar13) {
LAB_0c7f19d0:
          uVar24 = heapcheck();
          puVar4 = (undefined4 *)uVar24;
          Jul(puVar4,0);
          *puVar4 = 0x2cda6e24;
          puVar4[2] = 0x2cda6e70;
          puVar4[0xf] = 0;
          puVar4[0x10] = 0;
          puVar4[0x11] = 0;
          puVar4[0x12] = 0;
          puVar4[0x13] = 0;
          puVar4[0x14] = 0;
          puVar4[0x15] = 0;
          puVar4[0x16] = 0;
          puVar4[0x17] = 0;
          puVar4[0x18] = 0;
          puVar4[0x19] = 0;
          puVar4[0x1a] = 0;
          FUN_0c15dc40(puVar4 + 0xf,(int)((ulonglong)uVar24 >> 0x20),0x2cda6e70,0x2cda6e24,uVar18,
                       uVar15,piVar12,uVar5);
          piVar17 = (int *)puVar4[0x18];
          puVar4[0x1e] = 0;
          puVar4[0x1f] = 0;
          puVar4[0x1b] = 0;
          puVar4[0x1c] = 0;
          puVar4[0x17] = 0;
          puVar4[0x18] = 0;
          puVar4[0x1d] = 0;
          puVar4[0xb] = puVar4[0xb] & 0xffffefff;
          if ((piVar17 != (int *)0x0) &&
             (iVar11 = piVar17[1], piVar17[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)(*piVar17 + 8))(piVar17);
            FUN_0c15ca60(piVar17);
          }
          *(undefined8 *)(puVar4 + 0x22) = 0;
          puVar4[0x20] = 0;
          puVar4[0x21] = 0;
          return puVar4;
        }
        goto LAB_0c7f1710;
      }
LAB_0c7f17e0:
      if (uVar5 != 0) goto LAB_0c7f1708;
      iVar11 = *piVar17;
      *piVar17 = 0;
      if (iVar11 == 0) {
        piVar17[1] = 0;
        iVar11 = 0;
      }
      else {
        FUN_0c688864(iVar11,piVar17[1] << 2);
        iVar11 = *piVar17;
        piVar17[1] = 0;
      }
      unaff_r8 = 0;
    }
    else {
      uVar18 = uVar5 - 1;
      if ((uVar18 & uVar5) != 0) {
        uVar5 = FUN_0c14b6ec(uVar5);
      }
      unaff_r8 = piVar17[1];
      if (uVar5 <= unaff_r8) goto LAB_0c7f16b6;
      if (0x3fffffff < uVar5) goto LAB_0c7f19d0;
      puVar4 = (undefined4 *)FUN_0c689664(uVar5 << 2);
      iVar11 = *piVar17;
      *piVar17 = (int)puVar4;
      if (iVar11 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
      uVar18 = 0;
      piVar17[1] = uVar5;
      *puVar4 = 0;
      if (uVar5 != 1) {
        puVar4 = (undefined4 *)*piVar17;
        goto LAB_0c7f15ae;
      }
      piVar14 = (int *)piVar17[2];
      if (piVar14 != (int *)0x0) {
        uVar13 = piVar14[1];
        goto LAB_0c7f186a;
      }
LAB_0c7f1642:
      unaff_r8 = piVar17[1];
LAB_0c7f1646:
      iVar11 = *piVar17;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        uVar15 = uVar15 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar15) {
        unaff_r7[5] = (uVar15 - unaff_r8 * (uVar15 / unaff_r8)) * 4;
        piVar14 = *(int **)(iVar11 + unaff_r7[5]);
        goto joined_r0x0c7f166a;
      }
    }
    unaff_r7[5] = uVar15 << 2;
  }
  piVar14 = *(int **)(iVar11 + unaff_r7[5]);
joined_r0x0c7f166a:
  if (piVar14 == (int *)0x0) {
    iVar10 = piVar17[2];
    piVar17[2] = (int)piVar12;
    *piVar12 = iVar10;
    *(int **)(iVar11 + unaff_r7[5]) = piVar17 + 2;
    if (*piVar12 != 0) {
      uVar15 = *(uint *)(*piVar12 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar15 = uVar15 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar15) {
        uVar15 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
      }
      *(int **)(*piVar17 + uVar15 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  piVar17[3] = piVar17[3] + 1;
LAB_0c7f14a6:
  puVar9 = (uint *)unaff_r7[6];
  uVar15 = puVar19[4];
  *puVar9 = puVar19[3];
  puVar9[1] = uVar15;
  if (uVar15 != 0) {
    piVar17 = (int *)(uVar15 + 4);
    do {
      ExclusiveAccess(piVar17);
      bVar2 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar2);
    *piVar17 = *piVar17 + 1;
    return (undefined4 *)unaff_r7[6];
  }
LAB_0c7f1236:
  return (undefined4 *)unaff_r7[6];
LAB_0c7f134a:
  pbVar16 = (byte *)unaff_r7[2];
  iVar11 = unaff_r7[3];
  uVar8 = *unaff_r7;
  piVar17 = (int *)unaff_r7[1];
  if (3 < unaff_r10) {
    piVar12 = unaff_r9;
    do {
      piVar14 = piVar12 + 1;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*piVar12 * 0x5bd1e995 ^ (uint)(*piVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar12 = piVar14;
    } while (piVar14 != (int *)((unaff_r10 - 4 & 0xfffffffc) + 4 + (int)unaff_r9));
  }
  goto LAB_0c7f138c;
}


