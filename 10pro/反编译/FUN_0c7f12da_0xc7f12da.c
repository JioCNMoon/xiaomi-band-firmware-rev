// FUN_0c7f12da @ 0xc7f12da  (thumb)

undefined4 * FUN_0c7f12da(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint in_r3;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint unaff_r4;
  uint uVar14;
  int *unaff_r5;
  uint unaff_r6;
  byte *pbVar15;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *piVar16;
  uint uVar17;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar18;
  int *in_r12;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  undefined8 uVar23;
  
code_r0x0c7f12da:
  uVar14 = unaff_r10;
  if (-1 < (int)(in_r3 << 0x1f)) goto FUN_0c7f131c;
  while ((in_r12[1] != unaff_r10 || (iVar2 = FUN_0c130b48(in_r12[2]), iVar2 != 0))) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c7f122e;
      uVar10 = unaff_r5[1];
      if (unaff_r4 == uVar10) goto LAB_0c7f12d4;
      if (unaff_r7[7] != 0) goto LAB_0c7f12b8;
      do {
        if ((unaff_r11 != (uVar10 & unaff_r6)) ||
           (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c7f122e;
        uVar10 = unaff_r5[1];
      } while (unaff_r4 != uVar10);
      in_r3 = (uint)*(byte *)(unaff_r5 + 2);
      in_r12 = unaff_r5 + 2;
      if ((int)(in_r3 << 0x1f) < 0) break;
FUN_0c7f131c:
      if (unaff_r10 == in_r3 >> 1) {
        if (unaff_r10 == 0) {
          pbVar15 = (byte *)unaff_r7[2];
          iVar2 = unaff_r7[3];
          uVar7 = *unaff_r7;
          piVar16 = (int *)unaff_r7[1];
          goto LAB_0c7f138c;
        }
        pcVar3 = (char *)((int)unaff_r9 + -1);
        piVar16 = in_r12;
        while( true ) {
          piVar16 = (int *)((int)piVar16 + 1);
          pcVar3 = pcVar3 + 1;
          if (*(char *)piVar16 != *pcVar3) break;
          if ((char *)((int)in_r12 + ((in_r3 >> 1) - (int)piVar16)) == (char *)0x0)
          goto LAB_0c7f134a;
        }
      }
    }
  }
LAB_0c7f134a:
  pbVar15 = (byte *)unaff_r7[2];
  iVar2 = unaff_r7[3];
  uVar7 = *unaff_r7;
  piVar16 = (int *)unaff_r7[1];
  if (3 < unaff_r10) {
    piVar11 = unaff_r9;
    do {
      piVar13 = piVar11 + 1;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*piVar11 * 0x5bd1e995 ^ (uint)(*piVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar11 = piVar13;
    } while (piVar13 != (int *)((unaff_r10 - 4 & 0xfffffffc) + 4 + (int)unaff_r9));
  }
LAB_0c7f138c:
  if (iVar2 == 2) {
LAB_0c7f1528:
    uVar14 = uVar14 ^ (uint)pbVar15[1] << 8;
LAB_0c7f139c:
    uVar14 = (*pbVar15 ^ uVar14) * 0x5bd1e995;
  }
  else {
    if (iVar2 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar15[2] << 0x10;
      goto LAB_0c7f1528;
    }
    if (iVar2 == 1) goto LAB_0c7f139c;
  }
  uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
  uVar14 = uVar14 ^ uVar14 >> 0xf;
  if (unaff_r7[7] == 0) {
    uVar10 = unaff_r7[4] & uVar14;
  }
  else {
    uVar10 = uVar14;
    if (unaff_r8 <= uVar14) {
      uVar10 = uVar14 - unaff_r8 * (uVar14 / unaff_r8);
    }
  }
  piVar11 = *(int **)(unaff_r7[5] + uVar10 * 4);
  unaff_r7[5] = uVar10 << 2;
  if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) {
LAB_0c7f1434:
    unaff_r7[4] = uVar7;
    piVar11 = (int *)FUN_0c689664(0x1c);
    puVar18 = (uint *)(piVar11 + 2);
    if (puVar18 != (uint *)0x0) {
      puVar8 = (uint *)unaff_r7[4];
      uVar17 = (uint)(byte)*puVar8 << 0x1f;
      if ((int)uVar17 < 0) {
        uVar22 = puVar8[1];
        uVar12 = puVar8[2];
        if (uVar22 < 0xb) {
          *(char *)puVar18 = (char)(uVar22 << 1);
          iVar2 = (int)piVar11 + 9;
        }
        else {
          if (0xffffffef < uVar22) goto LAB_0c7f19d0;
          uVar10 = uVar22 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar12;
          unaff_r7[4] = uVar10;
          iVar2 = FUN_0c689664(uVar10);
          uVar12 = unaff_r7[3];
          *puVar18 = unaff_r7[4] | 1;
          piVar11[3] = uVar22;
          piVar11[4] = iVar2;
        }
        func_0x0c4c7d80(iVar2,uVar12,uVar22 + 1);
      }
      else {
        uVar10 = puVar8[1];
        uVar17 = puVar8[2];
        *puVar18 = *puVar8;
        piVar11[3] = uVar10;
        piVar11[4] = uVar17;
      }
      piVar11[5] = 0;
      piVar11[6] = 0;
    }
    fVar19 = (float)piVar16[4];
    fVar21 = (float)(piVar16[3] + 1);
    fVar20 = (float)unaff_r8 * fVar19;
    piVar11[1] = uVar14;
    *piVar11 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      iVar2 = *piVar16;
LAB_0c7f148c:
      piVar13 = *(int **)(iVar2 + unaff_r7[5]);
      if (piVar13 != (int *)0x0) goto LAB_0c7f1496;
LAB_0c7f166e:
      iVar9 = piVar16[2];
      piVar16[2] = (int)piVar11;
      *piVar11 = iVar9;
      *(int **)(iVar2 + unaff_r7[5]) = piVar16 + 2;
      if (*piVar11 != 0) {
        uVar14 = *(uint *)(*piVar11 + 4);
        if ((unaff_r8 & unaff_r8 - 1) == 0) {
          uVar14 = uVar14 & unaff_r8 - 1;
        }
        else if (unaff_r8 <= uVar14) {
          uVar14 = uVar14 - unaff_r8 * (uVar14 / unaff_r8);
        }
        *(int **)(*piVar16 + uVar14 * 4) = piVar11;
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
      uVar17 = (uint)(0.0 < fVar19) * (int)fVar19;
      uVar10 = unaff_r8 * 2 + iVar2;
      if (uVar10 < uVar17) {
        uVar10 = uVar17;
      }
      if (uVar10 == 1) {
        unaff_r8 = piVar16[1];
        if (unaff_r8 < 2) {
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *piVar16;
          *piVar16 = (int)puVar6;
          if (iVar2 != 0) {
            uVar10 = 2;
LAB_0c7f158e:
            FUN_0c688864(iVar2,piVar16[1] << 2);
            puVar6 = (undefined4 *)*piVar16;
            goto LAB_0c7f159c;
          }
          uVar10 = 2;
          *puVar6 = 0;
          piVar16[1] = 2;
LAB_0c7f15ae:
          iVar2 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar6 + iVar2) = 0;
            iVar2 = iVar2 + 4;
            if (uVar10 * 4 - iVar2 == 0) break;
            puVar6 = (undefined4 *)*piVar16;
          }
          piVar13 = (int *)piVar16[2];
          if (piVar13 != (int *)0x0) {
            uVar17 = uVar10 - 1;
            uVar12 = piVar13[1];
            if ((uVar17 & uVar10) == 0) {
LAB_0c7f186a:
              *(int **)(*piVar16 + (uVar12 & uVar17) * 4) = piVar16 + 2;
              uVar10 = uVar12 & uVar17;
              piVar4 = (int *)*piVar13;
              while (piVar5 = piVar4, piVar5 != (int *)0x0) {
                uVar12 = piVar5[1] & uVar17;
                if (uVar12 != uVar10) {
                  if (*(int *)(*piVar16 + uVar12 * 4) == 0) {
                    *(int **)(*piVar16 + uVar12 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar5;
                    *piVar5 = **(undefined4 **)(*piVar16 + uVar12 * 4);
                    **(int **)(*piVar16 + uVar12 * 4) = (int)piVar5;
                    uVar12 = uVar10;
                    piVar5 = piVar13;
                  }
                }
                uVar10 = uVar12;
                piVar13 = piVar5;
                piVar4 = (int *)*piVar5;
              }
            }
            else {
              if (uVar10 <= uVar12) {
                uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
              }
              *(int **)(*piVar16 + uVar12 * 4) = piVar16 + 2;
              for (piVar4 = (int *)*piVar13; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
                uVar17 = piVar4[1];
                if (uVar10 <= uVar17) {
                  uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
                }
                if (uVar17 != uVar12) {
                  if (*(int *)(*piVar16 + uVar17 * 4) == 0) {
                    *(int **)(*piVar16 + uVar17 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar4;
                    *piVar4 = **(int **)(*piVar16 + uVar17 * 4);
                    **(undefined4 **)(*piVar16 + uVar17 * 4) = piVar4;
                    uVar17 = uVar12;
                    piVar4 = piVar13;
                  }
                }
                piVar13 = piVar4;
                uVar12 = uVar17;
              }
            }
          }
          goto LAB_0c7f1642;
        }
        uVar10 = 2;
LAB_0c7f16b6:
        if (unaff_r8 <= uVar10) goto LAB_0c7f1646;
        fVar19 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
        uVar22 = (uint)(0.0 < fVar19) * (int)fVar19;
        uVar12 = uVar10;
        if ((2 < unaff_r8) && (uVar17 = unaff_r8 - 1, (uVar17 & unaff_r8) == 0)) {
          if (1 < uVar22) {
            uVar17 = 0x20 - LZCOUNT(uVar22 - 1);
            uVar22 = 1 << (uVar17 & 0xff);
            if (uVar10 < uVar22) goto LAB_0c7f1704;
            goto LAB_0c7f1708;
          }
          if (uVar22 <= uVar10) goto LAB_0c7f17e0;
          uVar12 = 1;
LAB_0c7f1710:
          puVar6 = (undefined4 *)FUN_0c689664(uVar12 * 4);
          iVar2 = *piVar16;
          *piVar16 = (int)puVar6;
          if (iVar2 == 0) {
            piVar16[1] = uVar12;
          }
          else {
            FUN_0c688864(iVar2,piVar16[1] << 2);
            puVar6 = (undefined4 *)*piVar16;
            piVar16[1] = uVar12;
          }
          uVar10 = 0;
          *puVar6 = 0;
          if (uVar12 == 1) {
            piVar13 = (int *)piVar16[2];
            if (piVar13 != (int *)0x0) {
              uVar17 = piVar13[1];
LAB_0c7f196e:
              *(int **)(*piVar16 + (uVar17 & uVar10) * 4) = piVar16 + 2;
              uVar17 = uVar17 & uVar10;
              piVar4 = (int *)*piVar13;
              while (piVar5 = piVar4, piVar5 != (int *)0x0) {
                uVar12 = piVar5[1] & uVar10;
                if (uVar12 != uVar17) {
                  if (*(int *)(*piVar16 + uVar12 * 4) == 0) {
                    *(int **)(*piVar16 + uVar12 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar5;
                    *piVar5 = **(undefined4 **)(*piVar16 + uVar12 * 4);
                    **(int **)(*piVar16 + uVar12 * 4) = (int)piVar5;
                    uVar12 = uVar17;
                    piVar5 = piVar13;
                  }
                }
                uVar17 = uVar12;
                piVar13 = piVar5;
                piVar4 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*piVar16 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while (uVar12 * 4 != iVar2);
            piVar13 = (int *)piVar16[2];
            if (piVar13 != (int *)0x0) {
              uVar10 = uVar12 - 1;
              uVar17 = piVar13[1];
              if ((uVar10 & uVar12) == 0) goto LAB_0c7f196e;
              if (uVar12 <= uVar17) {
                uVar17 = uVar17 - uVar12 * (uVar17 / uVar12);
              }
              *(int **)(*piVar16 + uVar17 * 4) = piVar16 + 2;
              for (piVar4 = (int *)*piVar13; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
                uVar10 = piVar4[1];
                if (uVar12 <= uVar10) {
                  uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
                }
                if (uVar10 != uVar17) {
                  if (*(int *)(*piVar16 + uVar10 * 4) == 0) {
                    *(int **)(*piVar16 + uVar10 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar4;
                    *piVar4 = **(int **)(*piVar16 + uVar10 * 4);
                    **(undefined4 **)(*piVar16 + uVar10 * 4) = piVar4;
                    uVar10 = uVar17;
                    piVar4 = piVar13;
                  }
                }
                piVar13 = piVar4;
                uVar17 = uVar10;
              }
            }
          }
          goto LAB_0c7f1642;
        }
        uVar22 = FUN_0c14b6ec();
        if (uVar10 < uVar22) {
LAB_0c7f1704:
          uVar12 = uVar22;
          if (unaff_r8 <= uVar22) goto LAB_0c7f1642;
LAB_0c7f1708:
          if (0x3fffffff < uVar12) {
LAB_0c7f19d0:
            uVar23 = heapcheck();
            puVar6 = (undefined4 *)uVar23;
            Jul(puVar6,0);
            *puVar6 = 0x2cda6e24;
            puVar6[2] = 0x2cda6e70;
            puVar6[0xf] = 0;
            puVar6[0x10] = 0;
            puVar6[0x11] = 0;
            puVar6[0x12] = 0;
            puVar6[0x13] = 0;
            puVar6[0x14] = 0;
            puVar6[0x15] = 0;
            puVar6[0x16] = 0;
            puVar6[0x17] = 0;
            puVar6[0x18] = 0;
            puVar6[0x19] = 0;
            puVar6[0x1a] = 0;
            FUN_0c15dc40(puVar6 + 0xf,(int)((ulonglong)uVar23 >> 0x20),0x2cda6e70,0x2cda6e24,uVar17,
                         uVar14,piVar11,uVar10);
            piVar16 = (int *)puVar6[0x18];
            puVar6[0x1e] = 0;
            puVar6[0x1f] = 0;
            puVar6[0x1b] = 0;
            puVar6[0x1c] = 0;
            puVar6[0x17] = 0;
            puVar6[0x18] = 0;
            puVar6[0x1d] = 0;
            puVar6[0xb] = puVar6[0xb] & 0xffffefff;
            if ((piVar16 != (int *)0x0) && (iVar2 = piVar16[1], piVar16[1] = iVar2 + -1, iVar2 == 0)
               ) {
              (**(code **)(*piVar16 + 8))(piVar16);
              FUN_0c15ca60(piVar16);
            }
            *(undefined8 *)(puVar6 + 0x22) = 0;
            puVar6[0x20] = 0;
            puVar6[0x21] = 0;
            return puVar6;
          }
          goto LAB_0c7f1710;
        }
LAB_0c7f17e0:
        if (uVar10 != 0) goto LAB_0c7f1708;
        iVar2 = *piVar16;
        *piVar16 = 0;
        if (iVar2 == 0) {
          piVar16[1] = 0;
          iVar2 = 0;
        }
        else {
          FUN_0c688864(iVar2,piVar16[1] << 2);
          iVar2 = *piVar16;
          piVar16[1] = 0;
        }
        unaff_r8 = 0;
LAB_0c7f16a2:
        unaff_r7[5] = uVar14 << 2;
        goto LAB_0c7f148c;
      }
      uVar17 = uVar10 - 1;
      if ((uVar17 & uVar10) != 0) {
        uVar10 = FUN_0c14b6ec(uVar10);
      }
      unaff_r8 = piVar16[1];
      if (uVar10 <= unaff_r8) goto LAB_0c7f16b6;
      if (0x3fffffff < uVar10) goto LAB_0c7f19d0;
      puVar6 = (undefined4 *)FUN_0c689664(uVar10 << 2);
      iVar2 = *piVar16;
      *piVar16 = (int)puVar6;
      if (iVar2 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
      uVar17 = 0;
      piVar16[1] = uVar10;
      *puVar6 = 0;
      if (uVar10 != 1) {
        puVar6 = (undefined4 *)*piVar16;
        goto LAB_0c7f15ae;
      }
      piVar13 = (int *)piVar16[2];
      if (piVar13 != (int *)0x0) {
        uVar12 = piVar13[1];
        goto LAB_0c7f186a;
      }
LAB_0c7f1642:
      unaff_r8 = piVar16[1];
LAB_0c7f1646:
      iVar2 = *piVar16;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        uVar14 = uVar14 & unaff_r8 - 1;
        goto LAB_0c7f16a2;
      }
      if (uVar14 < unaff_r8) goto LAB_0c7f16a2;
      unaff_r7[5] = (uVar14 - unaff_r8 * (uVar14 / unaff_r8)) * 4;
      piVar13 = *(int **)(iVar2 + unaff_r7[5]);
      if (piVar13 == (int *)0x0) goto LAB_0c7f166e;
LAB_0c7f1496:
      *piVar11 = *piVar13;
      *piVar13 = (int)piVar11;
    }
    piVar16[3] = piVar16[3] + 1;
  }
  else {
    unaff_r7[3] = piVar16;
    uVar17 = unaff_r7[4];
    unaff_r7[2] = uVar7;
    while (uVar12 = piVar11[1], uVar14 == uVar12) {
LAB_0c7f1406:
      uVar12 = (uint)*(byte *)(piVar11 + 2);
      puVar18 = (uint *)(piVar11 + 2);
      if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
      if (unaff_r10 == uVar12 >> 1) {
        if (unaff_r10 != 0) {
          pcVar3 = (char *)((int)unaff_r9 + -1);
          puVar8 = puVar18;
          while( true ) {
            puVar8 = (uint *)((int)puVar8 + 1);
            pcVar3 = pcVar3 + 1;
            if (*(char *)puVar8 != *pcVar3) break;
            if ((char *)((int)puVar18 + ((uVar12 >> 1) - (int)puVar8)) == (char *)0x0)
            goto LAB_0c7f14a6;
          }
          goto LAB_0c7f142a;
        }
        goto LAB_0c7f14a6;
      }
LAB_0c7f142a:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) {
LAB_0c7f1430:
        uVar7 = unaff_r7[2];
        piVar16 = (int *)unaff_r7[3];
        goto LAB_0c7f1434;
      }
    }
    if (unaff_r7[7] != 0) {
      do {
        if (unaff_r8 <= uVar12) {
          uVar12 = uVar12 - unaff_r8 * (uVar12 / unaff_r8);
        }
        if ((uVar10 != uVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
        goto LAB_0c7f1430;
        uVar12 = piVar11[1];
      } while (uVar14 != uVar12);
      goto LAB_0c7f1406;
    }
    do {
      if ((uVar10 != (uVar17 & uVar12)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
      goto LAB_0c7f1430;
      uVar12 = piVar11[1];
    } while (uVar14 != uVar12);
    uVar12 = (uint)*(byte *)(piVar11 + 2);
    puVar18 = (uint *)(piVar11 + 2);
    if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
    if (unaff_r10 != puVar18[1]) goto LAB_0c7f142a;
    uVar12 = puVar18[2];
    unaff_r7[4] = unaff_r9;
    iVar2 = FUN_0c130b48(uVar12);
    unaff_r9 = (int *)unaff_r7[4];
    if (iVar2 != 0) goto LAB_0c7f142a;
  }
LAB_0c7f14a6:
  puVar8 = (uint *)unaff_r7[6];
  uVar14 = puVar18[4];
  *puVar8 = puVar18[3];
  puVar8[1] = uVar14;
  if (uVar14 != 0) {
    piVar16 = (int *)(uVar14 + 4);
    do {
      ExclusiveAccess(piVar16);
      bVar1 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar1);
    *piVar16 = *piVar16 + 1;
    return (undefined4 *)unaff_r7[6];
  }
  goto LAB_0c7f1236;
  while (uVar10 = unaff_r5[1], unaff_r4 != uVar10) {
LAB_0c7f12b8:
    if (unaff_r8 <= uVar10) {
      uVar10 = uVar10 - unaff_r8 * (uVar10 / unaff_r8);
    }
    if ((unaff_r11 != uVar10) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
    goto LAB_0c7f122e;
  }
LAB_0c7f12d4:
  in_r3 = (uint)*(byte *)(unaff_r5 + 2);
  in_r12 = unaff_r5 + 2;
  goto code_r0x0c7f12da;
LAB_0c7f122e:
  puVar6 = (undefined4 *)unaff_r7[6];
  *puVar6 = 0;
  puVar6[1] = 0;
LAB_0c7f1236:
  return (undefined4 *)unaff_r7[6];
}


