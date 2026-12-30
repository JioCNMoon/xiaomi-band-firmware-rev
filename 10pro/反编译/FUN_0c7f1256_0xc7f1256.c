// FUN_0c7f1256 @ 0xc7f1256  (thumb)

undefined4 * FUN_0c7f1256(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r4;
  uint uVar15;
  uint uVar16;
  undefined4 unaff_r6;
  uint uVar17;
  byte *pbVar18;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  if (unaff_r8 != 0) {
    uVar15 = (param_1 * unaff_r4 ^ (uint)(param_1 * unaff_r4) >> 0xd) * 0x5bd1e995;
    uVar2 = unaff_r8 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    unaff_r7[4] = uVar2;
    unaff_r7[7] = unaff_r8 & uVar2;
    if ((unaff_r8 & uVar2) == 0) {
      uVar2 = uVar15 & uVar2;
    }
    else {
      uVar2 = uVar15;
      if (unaff_r8 <= uVar15) {
        uVar2 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
      }
    }
    iVar3 = *unaff_r9;
    unaff_r7[5] = iVar3;
    piVar4 = *(int **)(iVar3 + uVar2 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      unaff_r7[1] = unaff_r9;
      unaff_r7[2] = unaff_r6;
      unaff_r7[3] = param_4;
      uVar17 = unaff_r7[4];
      *unaff_r7 = param_3;
LAB_0c7f12ae:
      uVar12 = piVar4[1];
      uVar16 = unaff_r10;
      if (uVar15 == uVar12) {
LAB_0c7f12d4:
        uVar12 = (uint)*(byte *)(piVar4 + 2);
        piVar13 = piVar4 + 2;
        if (-1 < (int)(uVar12 << 0x1f)) goto FUN_0c7f131c;
LAB_0c7f12de:
        if ((piVar13[1] == unaff_r10) && (iVar3 = FUN_0c130b48(piVar13[2],param_2), iVar3 == 0)) {
LAB_0c7f134a:
          pbVar18 = (byte *)unaff_r7[2];
          iVar3 = unaff_r7[3];
          uVar8 = *unaff_r7;
          piVar4 = (int *)unaff_r7[1];
          if (3 < unaff_r10) {
            piVar13 = param_2;
            do {
              piVar14 = piVar13 + 1;
              uVar16 = uVar16 * 0x5bd1e995 ^
                       (*piVar13 * 0x5bd1e995 ^ (uint)(*piVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
              piVar13 = piVar14;
            } while (piVar14 != (int *)((unaff_r10 - 4 & 0xfffffffc) + 4 + (int)param_2));
          }
          goto LAB_0c7f138c;
        }
LAB_0c7f12f4:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c7f122e;
        goto LAB_0c7f12ae;
      }
      if (unaff_r7[7] != 0) {
        do {
          if (unaff_r8 <= uVar12) {
            uVar12 = uVar12 - unaff_r8 * (uVar12 / unaff_r8);
          }
          if ((uVar2 != uVar12) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
          goto LAB_0c7f122e;
          uVar12 = piVar4[1];
        } while (uVar15 != uVar12);
        goto LAB_0c7f12d4;
      }
      do {
        if ((uVar2 != (uVar12 & uVar17)) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
        goto LAB_0c7f122e;
        uVar12 = piVar4[1];
      } while (uVar15 != uVar12);
      uVar12 = (uint)*(byte *)(piVar4 + 2);
      piVar13 = piVar4 + 2;
      if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c7f12de;
FUN_0c7f131c:
      if (unaff_r10 != uVar12 >> 1) goto LAB_0c7f12f4;
      if (unaff_r10 != 0) {
        pcVar10 = (char *)((int)param_2 + -1);
        piVar14 = piVar13;
        while( true ) {
          piVar14 = (int *)((int)piVar14 + 1);
          pcVar10 = pcVar10 + 1;
          if (*(char *)piVar14 != *pcVar10) break;
          if ((char *)((int)piVar13 + ((uVar12 >> 1) - (int)piVar14)) == (char *)0x0)
          goto LAB_0c7f134a;
        }
        goto LAB_0c7f12f4;
      }
      pbVar18 = (byte *)unaff_r7[2];
      iVar3 = unaff_r7[3];
      uVar8 = *unaff_r7;
      piVar4 = (int *)unaff_r7[1];
LAB_0c7f138c:
      if (iVar3 == 2) {
LAB_0c7f1528:
        uVar16 = uVar16 ^ (uint)pbVar18[1] << 8;
LAB_0c7f139c:
        uVar16 = (*pbVar18 ^ uVar16) * 0x5bd1e995;
      }
      else {
        if (iVar3 == 3) {
          uVar16 = uVar16 ^ (uint)pbVar18[2] << 0x10;
          goto LAB_0c7f1528;
        }
        if (iVar3 == 1) goto LAB_0c7f139c;
      }
      uVar2 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
      uVar2 = uVar2 ^ uVar2 >> 0xf;
      if (unaff_r7[7] == 0) {
        uVar15 = unaff_r7[4] & uVar2;
      }
      else {
        uVar15 = uVar2;
        if (unaff_r8 <= uVar2) {
          uVar15 = uVar2 - unaff_r8 * (uVar2 / unaff_r8);
        }
      }
      piVar13 = *(int **)(unaff_r7[5] + uVar15 * 4);
      unaff_r7[5] = uVar15 << 2;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        unaff_r7[3] = piVar4;
        uVar17 = unaff_r7[4];
        unaff_r7[2] = uVar8;
        do {
          uVar16 = piVar13[1];
          if (uVar2 == uVar16) {
LAB_0c7f1406:
            uVar16 = (uint)*(byte *)(piVar13 + 2);
            puVar19 = (uint *)(piVar13 + 2);
            if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
            if (unaff_r10 == uVar16 >> 1) {
              if (unaff_r10 == 0) goto LAB_0c7f14a6;
              pcVar10 = (char *)((int)param_2 + -1);
              puVar9 = puVar19;
              while( true ) {
                puVar9 = (uint *)((int)puVar9 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)puVar9 != *pcVar10) break;
                if ((char *)((int)puVar19 + ((uVar16 >> 1) - (int)puVar9)) == (char *)0x0)
                goto LAB_0c7f14a6;
              }
            }
          }
          else {
            if (unaff_r7[7] != 0) {
              do {
                if (unaff_r8 <= uVar16) {
                  uVar16 = uVar16 - unaff_r8 * (uVar16 / unaff_r8);
                }
                if ((uVar15 != uVar16) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c7f1430;
                uVar16 = piVar13[1];
              } while (uVar2 != uVar16);
              goto LAB_0c7f1406;
            }
            do {
              if ((uVar15 != (uVar17 & uVar16)) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c7f1430;
              uVar16 = piVar13[1];
            } while (uVar2 != uVar16);
            uVar16 = (uint)*(byte *)(piVar13 + 2);
            puVar19 = (uint *)(piVar13 + 2);
            if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
            if (unaff_r10 == puVar19[1]) {
              uVar16 = puVar19[2];
              unaff_r7[4] = param_2;
              iVar3 = FUN_0c130b48(uVar16);
              param_2 = (int *)unaff_r7[4];
              if (iVar3 == 0) goto LAB_0c7f14a6;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c7f1430:
        uVar8 = unaff_r7[2];
        piVar4 = (int *)unaff_r7[3];
      }
      unaff_r7[4] = uVar8;
      piVar13 = (int *)FUN_0c689664(0x1c);
      puVar19 = (uint *)(piVar13 + 2);
      if (puVar19 != (uint *)0x0) {
        puVar9 = (uint *)unaff_r7[4];
        uVar17 = (uint)(byte)*puVar9 << 0x1f;
        if ((int)uVar17 < 0) {
          uVar12 = puVar9[1];
          uVar16 = puVar9[2];
          if (uVar12 < 0xb) {
            *(char *)puVar19 = (char)(uVar12 << 1);
            iVar3 = (int)piVar13 + 9;
          }
          else {
            if (0xffffffef < uVar12) goto LAB_0c7f19d0;
            uVar15 = uVar12 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar16;
            unaff_r7[4] = uVar15;
            iVar3 = FUN_0c689664(uVar15);
            uVar16 = unaff_r7[3];
            *puVar19 = unaff_r7[4] | 1;
            piVar13[3] = uVar12;
            piVar13[4] = iVar3;
          }
          func_0x0c4c7d80(iVar3,uVar16,uVar12 + 1);
        }
        else {
          uVar15 = puVar9[1];
          uVar17 = puVar9[2];
          *puVar19 = *puVar9;
          piVar13[3] = uVar15;
          piVar13[4] = uVar17;
        }
        piVar13[5] = 0;
        piVar13[6] = 0;
      }
      fVar20 = (float)piVar4[4];
      fVar22 = (float)(piVar4[3] + 1);
      fVar21 = (float)unaff_r8 * fVar20;
      piVar13[1] = uVar2;
      *piVar13 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        iVar3 = *piVar4;
LAB_0c7f148c:
        piVar14 = *(int **)(iVar3 + unaff_r7[5]);
        if (piVar14 != (int *)0x0) goto LAB_0c7f1496;
LAB_0c7f166e:
        iVar11 = piVar4[2];
        piVar4[2] = (int)piVar13;
        *piVar13 = iVar11;
        *(int **)(iVar3 + unaff_r7[5]) = piVar4 + 2;
        if (*piVar13 != 0) {
          uVar2 = *(uint *)(*piVar13 + 4);
          if ((unaff_r8 & unaff_r8 - 1) == 0) {
            uVar2 = uVar2 & unaff_r8 - 1;
          }
          else if (unaff_r8 <= uVar2) {
            uVar2 = uVar2 - unaff_r8 * (uVar2 / unaff_r8);
          }
          *(int **)(*piVar4 + uVar2 * 4) = piVar13;
        }
      }
      else {
        if (unaff_r8 < 3) {
          iVar3 = 1;
        }
        else {
          iVar3 = unaff_r7[7];
          if (iVar3 != 0) {
            iVar3 = 1;
          }
        }
        fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
        uVar17 = (uint)(0.0 < fVar20) * (int)fVar20;
        uVar15 = unaff_r8 * 2 + iVar3;
        if (uVar15 < uVar17) {
          uVar15 = uVar17;
        }
        if (uVar15 == 1) {
          unaff_r8 = piVar4[1];
          if (unaff_r8 < 2) {
            puVar7 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *piVar4;
            *piVar4 = (int)puVar7;
            if (iVar3 != 0) {
              uVar15 = 2;
LAB_0c7f158e:
              FUN_0c688864(iVar3,piVar4[1] << 2);
              puVar7 = (undefined4 *)*piVar4;
              goto LAB_0c7f159c;
            }
            uVar15 = 2;
            *puVar7 = 0;
            piVar4[1] = 2;
LAB_0c7f15ae:
            iVar3 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar7 + iVar3) = 0;
              iVar3 = iVar3 + 4;
              if (uVar15 * 4 - iVar3 == 0) break;
              puVar7 = (undefined4 *)*piVar4;
            }
            piVar14 = (int *)piVar4[2];
            if (piVar14 != (int *)0x0) {
              uVar17 = uVar15 - 1;
              uVar16 = piVar14[1];
              if ((uVar17 & uVar15) == 0) {
LAB_0c7f186a:
                *(int **)(*piVar4 + (uVar16 & uVar17) * 4) = piVar4 + 2;
                uVar15 = uVar16 & uVar17;
                piVar5 = (int *)*piVar14;
                while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                  uVar16 = piVar6[1] & uVar17;
                  if (uVar16 != uVar15) {
                    if (*(int *)(*piVar4 + uVar16 * 4) == 0) {
                      *(int **)(*piVar4 + uVar16 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar6;
                      *piVar6 = **(undefined4 **)(*piVar4 + uVar16 * 4);
                      **(int **)(*piVar4 + uVar16 * 4) = (int)piVar6;
                      uVar16 = uVar15;
                      piVar6 = piVar14;
                    }
                  }
                  uVar15 = uVar16;
                  piVar14 = piVar6;
                  piVar5 = (int *)*piVar6;
                }
              }
              else {
                if (uVar15 <= uVar16) {
                  uVar16 = uVar16 - uVar15 * (uVar16 / uVar15);
                }
                *(int **)(*piVar4 + uVar16 * 4) = piVar4 + 2;
                for (piVar5 = (int *)*piVar14; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                  uVar17 = piVar5[1];
                  if (uVar15 <= uVar17) {
                    uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
                  }
                  if (uVar17 != uVar16) {
                    if (*(int *)(*piVar4 + uVar17 * 4) == 0) {
                      *(int **)(*piVar4 + uVar17 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar5;
                      *piVar5 = **(int **)(*piVar4 + uVar17 * 4);
                      **(undefined4 **)(*piVar4 + uVar17 * 4) = piVar5;
                      uVar17 = uVar16;
                      piVar5 = piVar14;
                    }
                  }
                  piVar14 = piVar5;
                  uVar16 = uVar17;
                }
              }
            }
            goto LAB_0c7f1642;
          }
          uVar15 = 2;
LAB_0c7f16b6:
          if (unaff_r8 <= uVar15) goto LAB_0c7f1646;
          fVar20 = (float)FPRoundInt((float)(uint)piVar4[3] / (float)piVar4[4],0x20,1,0);
          uVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
          uVar16 = uVar15;
          if ((2 < unaff_r8) && (uVar17 = unaff_r8 - 1, (uVar17 & unaff_r8) == 0)) {
            if (1 < uVar12) {
              uVar17 = 0x20 - LZCOUNT(uVar12 - 1);
              uVar12 = 1 << (uVar17 & 0xff);
              if (uVar15 < uVar12) goto LAB_0c7f1704;
              goto LAB_0c7f1708;
            }
            if (uVar12 <= uVar15) goto LAB_0c7f17e0;
            uVar16 = 1;
LAB_0c7f1710:
            puVar7 = (undefined4 *)FUN_0c689664(uVar16 * 4);
            iVar3 = *piVar4;
            *piVar4 = (int)puVar7;
            if (iVar3 == 0) {
              piVar4[1] = uVar16;
            }
            else {
              FUN_0c688864(iVar3,piVar4[1] << 2);
              puVar7 = (undefined4 *)*piVar4;
              piVar4[1] = uVar16;
            }
            uVar15 = 0;
            *puVar7 = 0;
            if (uVar16 == 1) {
              piVar14 = (int *)piVar4[2];
              if (piVar14 != (int *)0x0) {
                uVar17 = piVar14[1];
LAB_0c7f196e:
                *(int **)(*piVar4 + (uVar17 & uVar15) * 4) = piVar4 + 2;
                uVar17 = uVar17 & uVar15;
                piVar5 = (int *)*piVar14;
                while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                  uVar16 = piVar6[1] & uVar15;
                  if (uVar16 != uVar17) {
                    if (*(int *)(*piVar4 + uVar16 * 4) == 0) {
                      *(int **)(*piVar4 + uVar16 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar6;
                      *piVar6 = **(undefined4 **)(*piVar4 + uVar16 * 4);
                      **(int **)(*piVar4 + uVar16 * 4) = (int)piVar6;
                      uVar16 = uVar17;
                      piVar6 = piVar14;
                    }
                  }
                  uVar17 = uVar16;
                  piVar14 = piVar6;
                  piVar5 = (int *)*piVar6;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*piVar4 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while (uVar16 * 4 != iVar3);
              piVar14 = (int *)piVar4[2];
              if (piVar14 != (int *)0x0) {
                uVar15 = uVar16 - 1;
                uVar17 = piVar14[1];
                if ((uVar15 & uVar16) == 0) goto LAB_0c7f196e;
                if (uVar16 <= uVar17) {
                  uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
                }
                *(int **)(*piVar4 + uVar17 * 4) = piVar4 + 2;
                for (piVar5 = (int *)*piVar14; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                  uVar15 = piVar5[1];
                  if (uVar16 <= uVar15) {
                    uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
                  }
                  if (uVar15 != uVar17) {
                    if (*(int *)(*piVar4 + uVar15 * 4) == 0) {
                      *(int **)(*piVar4 + uVar15 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar5;
                      *piVar5 = **(int **)(*piVar4 + uVar15 * 4);
                      **(undefined4 **)(*piVar4 + uVar15 * 4) = piVar5;
                      uVar15 = uVar17;
                      piVar5 = piVar14;
                    }
                  }
                  piVar14 = piVar5;
                  uVar17 = uVar15;
                }
              }
            }
            goto LAB_0c7f1642;
          }
          uVar12 = FUN_0c14b6ec();
          if (uVar15 < uVar12) {
LAB_0c7f1704:
            uVar16 = uVar12;
            if (unaff_r8 <= uVar12) goto LAB_0c7f1642;
LAB_0c7f1708:
            if (0x3fffffff < uVar16) {
LAB_0c7f19d0:
              uVar23 = heapcheck();
              puVar7 = (undefined4 *)uVar23;
              Jul(puVar7,0);
              *puVar7 = 0x2cda6e24;
              puVar7[2] = 0x2cda6e70;
              puVar7[0xf] = 0;
              puVar7[0x10] = 0;
              puVar7[0x11] = 0;
              puVar7[0x12] = 0;
              puVar7[0x13] = 0;
              puVar7[0x14] = 0;
              puVar7[0x15] = 0;
              puVar7[0x16] = 0;
              puVar7[0x17] = 0;
              puVar7[0x18] = 0;
              puVar7[0x19] = 0;
              puVar7[0x1a] = 0;
              FUN_0c15dc40(puVar7 + 0xf,(int)((ulonglong)uVar23 >> 0x20),0x2cda6e70,0x2cda6e24,
                           uVar17,uVar2,piVar13,uVar15);
              piVar4 = (int *)puVar7[0x18];
              puVar7[0x1e] = 0;
              puVar7[0x1f] = 0;
              puVar7[0x1b] = 0;
              puVar7[0x1c] = 0;
              puVar7[0x17] = 0;
              puVar7[0x18] = 0;
              puVar7[0x1d] = 0;
              puVar7[0xb] = puVar7[0xb] & 0xffffefff;
              if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)(*piVar4 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
              }
              *(undefined8 *)(puVar7 + 0x22) = 0;
              puVar7[0x20] = 0;
              puVar7[0x21] = 0;
              return puVar7;
            }
            goto LAB_0c7f1710;
          }
LAB_0c7f17e0:
          if (uVar15 != 0) goto LAB_0c7f1708;
          iVar3 = *piVar4;
          *piVar4 = 0;
          if (iVar3 == 0) {
            piVar4[1] = 0;
            iVar3 = 0;
          }
          else {
            FUN_0c688864(iVar3,piVar4[1] << 2);
            iVar3 = *piVar4;
            piVar4[1] = 0;
          }
          unaff_r8 = 0;
LAB_0c7f16a2:
          unaff_r7[5] = uVar2 << 2;
          goto LAB_0c7f148c;
        }
        uVar17 = uVar15 - 1;
        if ((uVar17 & uVar15) != 0) {
          uVar15 = FUN_0c14b6ec(uVar15);
        }
        unaff_r8 = piVar4[1];
        if (uVar15 <= unaff_r8) goto LAB_0c7f16b6;
        if (0x3fffffff < uVar15) goto LAB_0c7f19d0;
        puVar7 = (undefined4 *)FUN_0c689664(uVar15 << 2);
        iVar3 = *piVar4;
        *piVar4 = (int)puVar7;
        if (iVar3 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
        uVar17 = 0;
        piVar4[1] = uVar15;
        *puVar7 = 0;
        if (uVar15 != 1) {
          puVar7 = (undefined4 *)*piVar4;
          goto LAB_0c7f15ae;
        }
        piVar14 = (int *)piVar4[2];
        if (piVar14 != (int *)0x0) {
          uVar16 = piVar14[1];
          goto LAB_0c7f186a;
        }
LAB_0c7f1642:
        unaff_r8 = piVar4[1];
LAB_0c7f1646:
        iVar3 = *piVar4;
        if ((unaff_r8 - 1 & unaff_r8) == 0) {
          uVar2 = uVar2 & unaff_r8 - 1;
          goto LAB_0c7f16a2;
        }
        if (uVar2 < unaff_r8) goto LAB_0c7f16a2;
        unaff_r7[5] = (uVar2 - unaff_r8 * (uVar2 / unaff_r8)) * 4;
        piVar14 = *(int **)(iVar3 + unaff_r7[5]);
        if (piVar14 == (int *)0x0) goto LAB_0c7f166e;
LAB_0c7f1496:
        *piVar13 = *piVar14;
        *piVar14 = (int)piVar13;
      }
      piVar4[3] = piVar4[3] + 1;
LAB_0c7f14a6:
      puVar9 = (uint *)unaff_r7[6];
      uVar2 = puVar19[4];
      *puVar9 = puVar19[3];
      puVar9[1] = uVar2;
      if (uVar2 != 0) {
        piVar4 = (int *)(uVar2 + 4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        return (undefined4 *)unaff_r7[6];
      }
      goto LAB_0c7f1236;
    }
  }
LAB_0c7f122e:
  puVar7 = (undefined4 *)unaff_r7[6];
  *puVar7 = 0;
  puVar7[1] = 0;
LAB_0c7f1236:
  return (undefined4 *)unaff_r7[6];
}


