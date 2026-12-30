// FUN_0c7f12a4 @ 0xc7f12a4  (thumb)

undefined4 * FUN_0c7f12a4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint unaff_r4;
  uint uVar14;
  int *unaff_r5;
  undefined4 unaff_r6;
  uint uVar15;
  byte *pbVar16;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *piVar17;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  undefined8 uVar23;
  
  unaff_r7[2] = unaff_r6;
  unaff_r7[3] = param_4;
  uVar15 = unaff_r7[4];
  *unaff_r7 = param_3;
LAB_0c7f12ae:
  uVar10 = unaff_r5[1];
  uVar14 = unaff_r10;
  if (unaff_r4 == uVar10) {
LAB_0c7f12d4:
    uVar10 = (uint)*(byte *)(unaff_r5 + 2);
    piVar17 = unaff_r5 + 2;
    if (-1 < (int)(uVar10 << 0x1f)) goto FUN_0c7f131c;
LAB_0c7f12de:
    if ((piVar17[1] == unaff_r10) && (iVar2 = FUN_0c130b48(piVar17[2],param_2), iVar2 == 0)) {
LAB_0c7f134a:
      pbVar16 = (byte *)unaff_r7[2];
      iVar2 = unaff_r7[3];
      uVar6 = *unaff_r7;
      piVar17 = (int *)unaff_r7[1];
      if (3 < unaff_r10) {
        piVar11 = param_2;
        do {
          piVar13 = piVar11 + 1;
          uVar14 = uVar14 * 0x5bd1e995 ^
                   (*piVar11 * 0x5bd1e995 ^ (uint)(*piVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
          piVar11 = piVar13;
        } while (piVar13 != (int *)((unaff_r10 - 4 & 0xfffffffc) + 4 + (int)param_2));
      }
      goto LAB_0c7f138c;
    }
LAB_0c7f12f4:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) goto LAB_0c7f122e;
    goto LAB_0c7f12ae;
  }
  if (unaff_r7[7] != 0) {
    do {
      if (unaff_r8 <= uVar10) {
        uVar10 = uVar10 - unaff_r8 * (uVar10 / unaff_r8);
      }
      if ((unaff_r11 != uVar10) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
      goto LAB_0c7f122e;
      uVar10 = unaff_r5[1];
    } while (unaff_r4 != uVar10);
    goto LAB_0c7f12d4;
  }
  do {
    if ((unaff_r11 != (uVar10 & uVar15)) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
    goto LAB_0c7f122e;
    uVar10 = unaff_r5[1];
  } while (unaff_r4 != uVar10);
  uVar10 = (uint)*(byte *)(unaff_r5 + 2);
  piVar17 = unaff_r5 + 2;
  if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c7f12de;
FUN_0c7f131c:
  if (unaff_r10 != uVar10 >> 1) goto LAB_0c7f12f4;
  if (unaff_r10 != 0) {
    pcVar8 = (char *)((int)param_2 + -1);
    piVar11 = piVar17;
    while( true ) {
      piVar11 = (int *)((int)piVar11 + 1);
      pcVar8 = pcVar8 + 1;
      if (*(char *)piVar11 != *pcVar8) break;
      if ((char *)((int)piVar17 + ((uVar10 >> 1) - (int)piVar11)) == (char *)0x0) goto LAB_0c7f134a;
    }
    goto LAB_0c7f12f4;
  }
  pbVar16 = (byte *)unaff_r7[2];
  iVar2 = unaff_r7[3];
  uVar6 = *unaff_r7;
  piVar17 = (int *)unaff_r7[1];
LAB_0c7f138c:
  if (iVar2 == 2) {
LAB_0c7f1528:
    uVar14 = uVar14 ^ (uint)pbVar16[1] << 8;
LAB_0c7f139c:
    uVar14 = (*pbVar16 ^ uVar14) * 0x5bd1e995;
  }
  else {
    if (iVar2 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c7f1528;
    }
    if (iVar2 == 1) goto LAB_0c7f139c;
  }
  uVar15 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  if (unaff_r7[7] == 0) {
    uVar14 = unaff_r7[4] & uVar15;
  }
  else {
    uVar14 = uVar15;
    if (unaff_r8 <= uVar15) {
      uVar14 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
    }
  }
  piVar11 = *(int **)(unaff_r7[5] + uVar14 * 4);
  unaff_r7[5] = uVar14 << 2;
  if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
    unaff_r7[3] = piVar17;
    uVar10 = unaff_r7[4];
    unaff_r7[2] = uVar6;
    do {
      uVar12 = piVar11[1];
      if (uVar15 == uVar12) {
LAB_0c7f1406:
        uVar12 = (uint)*(byte *)(piVar11 + 2);
        puVar18 = (uint *)(piVar11 + 2);
        if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
        if (unaff_r10 == uVar12 >> 1) {
          if (unaff_r10 == 0) goto LAB_0c7f14a6;
          pcVar8 = (char *)((int)param_2 + -1);
          puVar7 = puVar18;
          while( true ) {
            puVar7 = (uint *)((int)puVar7 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)puVar7 != *pcVar8) break;
            if ((char *)((int)puVar18 + ((uVar12 >> 1) - (int)puVar7)) == (char *)0x0)
            goto LAB_0c7f14a6;
          }
        }
      }
      else {
        if (unaff_r7[7] != 0) {
          do {
            if (unaff_r8 <= uVar12) {
              uVar12 = uVar12 - unaff_r8 * (uVar12 / unaff_r8);
            }
            if ((uVar14 != uVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c7f1430;
            uVar12 = piVar11[1];
          } while (uVar15 != uVar12);
          goto LAB_0c7f1406;
        }
        do {
          if ((uVar14 != (uVar10 & uVar12)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
          goto LAB_0c7f1430;
          uVar12 = piVar11[1];
        } while (uVar15 != uVar12);
        uVar12 = (uint)*(byte *)(piVar11 + 2);
        puVar18 = (uint *)(piVar11 + 2);
        if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
        if (unaff_r10 == puVar18[1]) {
          uVar12 = puVar18[2];
          unaff_r7[4] = param_2;
          iVar2 = FUN_0c130b48(uVar12);
          param_2 = (int *)unaff_r7[4];
          if (iVar2 == 0) goto LAB_0c7f14a6;
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
LAB_0c7f1430:
    uVar6 = unaff_r7[2];
    piVar17 = (int *)unaff_r7[3];
  }
  unaff_r7[4] = uVar6;
  piVar11 = (int *)FUN_0c689664(0x1c);
  puVar18 = (uint *)(piVar11 + 2);
  if (puVar18 != (uint *)0x0) {
    puVar7 = (uint *)unaff_r7[4];
    uVar10 = (uint)(byte)*puVar7 << 0x1f;
    if ((int)uVar10 < 0) {
      uVar22 = puVar7[1];
      uVar12 = puVar7[2];
      if (uVar22 < 0xb) {
        *(char *)puVar18 = (char)(uVar22 << 1);
        iVar2 = (int)piVar11 + 9;
      }
      else {
        if (0xffffffef < uVar22) goto LAB_0c7f19d0;
        uVar14 = uVar22 + 0x10 & 0xfffffff0;
        unaff_r7[3] = uVar12;
        unaff_r7[4] = uVar14;
        iVar2 = FUN_0c689664(uVar14);
        uVar12 = unaff_r7[3];
        *puVar18 = unaff_r7[4] | 1;
        piVar11[3] = uVar22;
        piVar11[4] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar12,uVar22 + 1);
    }
    else {
      uVar14 = puVar7[1];
      uVar10 = puVar7[2];
      *puVar18 = *puVar7;
      piVar11[3] = uVar14;
      piVar11[4] = uVar10;
    }
    piVar11[5] = 0;
    piVar11[6] = 0;
  }
  fVar19 = (float)piVar17[4];
  fVar21 = (float)(piVar17[3] + 1);
  fVar20 = (float)unaff_r8 * fVar19;
  piVar11[1] = uVar15;
  *piVar11 = 0;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    iVar2 = *piVar17;
LAB_0c7f148c:
    piVar13 = *(int **)(iVar2 + unaff_r7[5]);
    if (piVar13 != (int *)0x0) goto LAB_0c7f1496;
LAB_0c7f166e:
    iVar9 = piVar17[2];
    piVar17[2] = (int)piVar11;
    *piVar11 = iVar9;
    *(int **)(iVar2 + unaff_r7[5]) = piVar17 + 2;
    if (*piVar11 != 0) {
      uVar15 = *(uint *)(*piVar11 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar15 = uVar15 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar15) {
        uVar15 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
      }
      *(int **)(*piVar17 + uVar15 * 4) = piVar11;
    }
  }
  else {
    if (unaff_r8 < 3) {
      iVar2 = 1;
    }
    else {
      iVar2 = unaff_r7[7];
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    uVar10 = (uint)(0.0 < fVar19) * (int)fVar19;
    uVar14 = unaff_r8 * 2 + iVar2;
    if (uVar14 < uVar10) {
      uVar14 = uVar10;
    }
    if (uVar14 == 1) {
      unaff_r8 = piVar17[1];
      if (unaff_r8 < 2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *piVar17;
        *piVar17 = (int)puVar5;
        if (iVar2 != 0) {
          uVar14 = 2;
LAB_0c7f158e:
          FUN_0c688864(iVar2,piVar17[1] << 2);
          puVar5 = (undefined4 *)*piVar17;
          goto LAB_0c7f159c;
        }
        uVar14 = 2;
        *puVar5 = 0;
        piVar17[1] = 2;
LAB_0c7f15ae:
        iVar2 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar2) = 0;
          iVar2 = iVar2 + 4;
          if (uVar14 * 4 - iVar2 == 0) break;
          puVar5 = (undefined4 *)*piVar17;
        }
        piVar13 = (int *)piVar17[2];
        if (piVar13 != (int *)0x0) {
          uVar10 = uVar14 - 1;
          uVar12 = piVar13[1];
          if ((uVar10 & uVar14) == 0) {
LAB_0c7f186a:
            *(int **)(*piVar17 + (uVar12 & uVar10) * 4) = piVar17 + 2;
            uVar14 = uVar12 & uVar10;
            piVar3 = (int *)*piVar13;
            while (piVar4 = piVar3, piVar4 != (int *)0x0) {
              uVar12 = piVar4[1] & uVar10;
              if (uVar12 != uVar14) {
                if (*(int *)(*piVar17 + uVar12 * 4) == 0) {
                  *(int **)(*piVar17 + uVar12 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar4;
                  *piVar4 = **(undefined4 **)(*piVar17 + uVar12 * 4);
                  **(int **)(*piVar17 + uVar12 * 4) = (int)piVar4;
                  uVar12 = uVar14;
                  piVar4 = piVar13;
                }
              }
              uVar14 = uVar12;
              piVar13 = piVar4;
              piVar3 = (int *)*piVar4;
            }
          }
          else {
            if (uVar14 <= uVar12) {
              uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
            }
            *(int **)(*piVar17 + uVar12 * 4) = piVar17 + 2;
            for (piVar3 = (int *)*piVar13; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
              uVar10 = piVar3[1];
              if (uVar14 <= uVar10) {
                uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
              }
              if (uVar10 != uVar12) {
                if (*(int *)(*piVar17 + uVar10 * 4) == 0) {
                  *(int **)(*piVar17 + uVar10 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar3;
                  *piVar3 = **(int **)(*piVar17 + uVar10 * 4);
                  **(undefined4 **)(*piVar17 + uVar10 * 4) = piVar3;
                  uVar10 = uVar12;
                  piVar3 = piVar13;
                }
              }
              piVar13 = piVar3;
              uVar12 = uVar10;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar14 = 2;
LAB_0c7f16b6:
      if (unaff_r8 <= uVar14) goto LAB_0c7f1646;
      fVar19 = (float)FPRoundInt((float)(uint)piVar17[3] / (float)piVar17[4],0x20,1,0);
      uVar22 = (uint)(0.0 < fVar19) * (int)fVar19;
      uVar12 = uVar14;
      if ((2 < unaff_r8) && (uVar10 = unaff_r8 - 1, (uVar10 & unaff_r8) == 0)) {
        if (1 < uVar22) {
          uVar10 = 0x20 - LZCOUNT(uVar22 - 1);
          uVar22 = 1 << (uVar10 & 0xff);
          if (uVar14 < uVar22) goto LAB_0c7f1704;
          goto LAB_0c7f1708;
        }
        if (uVar22 <= uVar14) goto LAB_0c7f17e0;
        uVar12 = 1;
LAB_0c7f1710:
        puVar5 = (undefined4 *)FUN_0c689664(uVar12 * 4);
        iVar2 = *piVar17;
        *piVar17 = (int)puVar5;
        if (iVar2 == 0) {
          piVar17[1] = uVar12;
        }
        else {
          FUN_0c688864(iVar2,piVar17[1] << 2);
          puVar5 = (undefined4 *)*piVar17;
          piVar17[1] = uVar12;
        }
        uVar14 = 0;
        *puVar5 = 0;
        if (uVar12 == 1) {
          piVar13 = (int *)piVar17[2];
          if (piVar13 != (int *)0x0) {
            uVar10 = piVar13[1];
LAB_0c7f196e:
            *(int **)(*piVar17 + (uVar10 & uVar14) * 4) = piVar17 + 2;
            uVar10 = uVar10 & uVar14;
            piVar3 = (int *)*piVar13;
            while (piVar4 = piVar3, piVar4 != (int *)0x0) {
              uVar12 = piVar4[1] & uVar14;
              if (uVar12 != uVar10) {
                if (*(int *)(*piVar17 + uVar12 * 4) == 0) {
                  *(int **)(*piVar17 + uVar12 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar4;
                  *piVar4 = **(undefined4 **)(*piVar17 + uVar12 * 4);
                  **(int **)(*piVar17 + uVar12 * 4) = (int)piVar4;
                  uVar12 = uVar10;
                  piVar4 = piVar13;
                }
              }
              uVar10 = uVar12;
              piVar13 = piVar4;
              piVar3 = (int *)*piVar4;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*piVar17 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (uVar12 * 4 != iVar2);
          piVar13 = (int *)piVar17[2];
          if (piVar13 != (int *)0x0) {
            uVar14 = uVar12 - 1;
            uVar10 = piVar13[1];
            if ((uVar14 & uVar12) == 0) goto LAB_0c7f196e;
            if (uVar12 <= uVar10) {
              uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
            }
            *(int **)(*piVar17 + uVar10 * 4) = piVar17 + 2;
            for (piVar3 = (int *)*piVar13; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
              uVar14 = piVar3[1];
              if (uVar12 <= uVar14) {
                uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
              }
              if (uVar14 != uVar10) {
                if (*(int *)(*piVar17 + uVar14 * 4) == 0) {
                  *(int **)(*piVar17 + uVar14 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar3;
                  *piVar3 = **(int **)(*piVar17 + uVar14 * 4);
                  **(undefined4 **)(*piVar17 + uVar14 * 4) = piVar3;
                  uVar14 = uVar10;
                  piVar3 = piVar13;
                }
              }
              piVar13 = piVar3;
              uVar10 = uVar14;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar22 = FUN_0c14b6ec();
      if (uVar14 < uVar22) {
LAB_0c7f1704:
        uVar12 = uVar22;
        if (unaff_r8 <= uVar22) goto LAB_0c7f1642;
LAB_0c7f1708:
        if (0x3fffffff < uVar12) {
LAB_0c7f19d0:
          uVar23 = heapcheck();
          puVar5 = (undefined4 *)uVar23;
          Jul(puVar5,0);
          *puVar5 = 0x2cda6e24;
          puVar5[2] = 0x2cda6e70;
          puVar5[0xf] = 0;
          puVar5[0x10] = 0;
          puVar5[0x11] = 0;
          puVar5[0x12] = 0;
          puVar5[0x13] = 0;
          puVar5[0x14] = 0;
          puVar5[0x15] = 0;
          puVar5[0x16] = 0;
          puVar5[0x17] = 0;
          puVar5[0x18] = 0;
          puVar5[0x19] = 0;
          puVar5[0x1a] = 0;
          FUN_0c15dc40(puVar5 + 0xf,(int)((ulonglong)uVar23 >> 0x20),0x2cda6e70,0x2cda6e24,uVar10,
                       uVar15,piVar11,uVar14);
          piVar17 = (int *)puVar5[0x18];
          puVar5[0x1e] = 0;
          puVar5[0x1f] = 0;
          puVar5[0x1b] = 0;
          puVar5[0x1c] = 0;
          puVar5[0x17] = 0;
          puVar5[0x18] = 0;
          puVar5[0x1d] = 0;
          puVar5[0xb] = puVar5[0xb] & 0xffffefff;
          if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)(*piVar17 + 8))(piVar17);
            FUN_0c15ca60(piVar17);
          }
          *(undefined8 *)(puVar5 + 0x22) = 0;
          puVar5[0x20] = 0;
          puVar5[0x21] = 0;
          return puVar5;
        }
        goto LAB_0c7f1710;
      }
LAB_0c7f17e0:
      if (uVar14 != 0) goto LAB_0c7f1708;
      iVar2 = *piVar17;
      *piVar17 = 0;
      if (iVar2 == 0) {
        piVar17[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,piVar17[1] << 2);
        iVar2 = *piVar17;
        piVar17[1] = 0;
      }
      unaff_r8 = 0;
LAB_0c7f16a2:
      unaff_r7[5] = uVar15 << 2;
      goto LAB_0c7f148c;
    }
    uVar10 = uVar14 - 1;
    if ((uVar10 & uVar14) != 0) {
      uVar14 = FUN_0c14b6ec(uVar14);
    }
    unaff_r8 = piVar17[1];
    if (uVar14 <= unaff_r8) goto LAB_0c7f16b6;
    if (0x3fffffff < uVar14) goto LAB_0c7f19d0;
    puVar5 = (undefined4 *)FUN_0c689664(uVar14 << 2);
    iVar2 = *piVar17;
    *piVar17 = (int)puVar5;
    if (iVar2 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
    uVar10 = 0;
    piVar17[1] = uVar14;
    *puVar5 = 0;
    if (uVar14 != 1) {
      puVar5 = (undefined4 *)*piVar17;
      goto LAB_0c7f15ae;
    }
    piVar13 = (int *)piVar17[2];
    if (piVar13 != (int *)0x0) {
      uVar12 = piVar13[1];
      goto LAB_0c7f186a;
    }
LAB_0c7f1642:
    unaff_r8 = piVar17[1];
LAB_0c7f1646:
    iVar2 = *piVar17;
    if ((unaff_r8 - 1 & unaff_r8) == 0) {
      uVar15 = uVar15 & unaff_r8 - 1;
      goto LAB_0c7f16a2;
    }
    if (uVar15 < unaff_r8) goto LAB_0c7f16a2;
    unaff_r7[5] = (uVar15 - unaff_r8 * (uVar15 / unaff_r8)) * 4;
    piVar13 = *(int **)(iVar2 + unaff_r7[5]);
    if (piVar13 == (int *)0x0) goto LAB_0c7f166e;
LAB_0c7f1496:
    *piVar11 = *piVar13;
    *piVar13 = (int)piVar11;
  }
  piVar17[3] = piVar17[3] + 1;
LAB_0c7f14a6:
  puVar7 = (uint *)unaff_r7[6];
  uVar15 = puVar18[4];
  *puVar7 = puVar18[3];
  puVar7[1] = uVar15;
  if (uVar15 != 0) {
    piVar17 = (int *)(uVar15 + 4);
    do {
      ExclusiveAccess(piVar17);
      bVar1 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar1);
    *piVar17 = *piVar17 + 1;
    return (undefined4 *)unaff_r7[6];
  }
LAB_0c7f1236:
  return (undefined4 *)unaff_r7[6];
LAB_0c7f122e:
  puVar5 = (undefined4 *)unaff_r7[6];
  *puVar5 = 0;
  puVar5[1] = 0;
  goto LAB_0c7f1236;
}


