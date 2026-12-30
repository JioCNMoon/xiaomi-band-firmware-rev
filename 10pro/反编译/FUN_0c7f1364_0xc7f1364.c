// FUN_0c7f1364 @ 0xc7f1364  (thumb)

undefined4 * FUN_0c7f1364(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint unaff_r4;
  uint uVar13;
  byte *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint uVar14;
  uint unaff_r10;
  uint *puVar15;
  int *in_r12;
  uint in_lr;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  undefined8 uVar20;
  
  do {
    piVar10 = in_r12 + 1;
    unaff_r4 = unaff_r4 * 0x5bd1e995 ^
               (*in_r12 * 0x5bd1e995 ^ (uint)(*in_r12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    in_r12 = piVar10;
  } while (piVar10 != (int *)((in_lr & 0xfffffffc) + 4 + param_2));
  if (param_4 == 2) {
LAB_0c7f1528:
    unaff_r4 = unaff_r4 ^ (uint)unaff_r6[1] << 8;
LAB_0c7f139c:
    unaff_r4 = (*unaff_r6 ^ unaff_r4) * 0x5bd1e995;
  }
  else {
    if (param_4 == 3) {
      unaff_r4 = unaff_r4 ^ (uint)unaff_r6[2] << 0x10;
      goto LAB_0c7f1528;
    }
    if (param_4 == 1) goto LAB_0c7f139c;
  }
  uVar13 = (unaff_r4 ^ unaff_r4 >> 0xd) * 0x5bd1e995;
  uVar13 = uVar13 ^ uVar13 >> 0xf;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar4 = *(uint *)(unaff_r7 + 0x10) & uVar13;
  }
  else {
    uVar4 = uVar13;
    if (unaff_r8 <= uVar13) {
      uVar4 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
    }
  }
  piVar10 = *(int **)(*(int *)(unaff_r7 + 0x14) + uVar4 * 4);
  *(uint *)(unaff_r7 + 0x14) = uVar4 << 2;
  if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
    *(int **)(unaff_r7 + 0xc) = unaff_r9;
    uVar14 = *(uint *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 8) = param_3;
    do {
      uVar11 = piVar10[1];
      if (uVar13 == uVar11) {
LAB_0c7f1406:
        uVar11 = (uint)*(byte *)(piVar10 + 2);
        puVar15 = (uint *)(piVar10 + 2);
        if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
        if (unaff_r10 == uVar11 >> 1) {
          if (unaff_r10 == 0) goto LAB_0c7f14a6;
          pcVar8 = (char *)(param_2 + -1);
          puVar7 = puVar15;
          while( true ) {
            puVar7 = (uint *)((int)puVar7 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)puVar7 != *pcVar8) break;
            if ((char *)((int)puVar15 + ((uVar11 >> 1) - (int)puVar7)) == (char *)0x0)
            goto LAB_0c7f14a6;
          }
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          do {
            if (unaff_r8 <= uVar11) {
              uVar11 = uVar11 - unaff_r8 * (uVar11 / unaff_r8);
            }
            if ((uVar4 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c7f1430;
            uVar11 = piVar10[1];
          } while (uVar13 != uVar11);
          goto LAB_0c7f1406;
        }
        do {
          if ((uVar4 != (uVar14 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
          goto LAB_0c7f1430;
          uVar11 = piVar10[1];
        } while (uVar13 != uVar11);
        uVar11 = (uint)*(byte *)(piVar10 + 2);
        puVar15 = (uint *)(piVar10 + 2);
        if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
        if (unaff_r10 == puVar15[1]) {
          uVar11 = puVar15[2];
          *(int *)(unaff_r7 + 0x10) = param_2;
          iVar2 = FUN_0c130b48(uVar11);
          param_2 = *(int *)(unaff_r7 + 0x10);
          if (iVar2 == 0) goto LAB_0c7f14a6;
        }
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
LAB_0c7f1430:
    param_3 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r9 = *(int **)(unaff_r7 + 0xc);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  piVar10 = (int *)FUN_0c689664(0x1c);
  puVar15 = (uint *)(piVar10 + 2);
  if (puVar15 != (uint *)0x0) {
    puVar7 = *(uint **)(unaff_r7 + 0x10);
    uVar14 = (uint)(byte)*puVar7 << 0x1f;
    if ((int)uVar14 < 0) {
      uVar19 = puVar7[1];
      uVar11 = puVar7[2];
      if (uVar19 < 0xb) {
        *(char *)puVar15 = (char)(uVar19 << 1);
        iVar2 = (int)piVar10 + 9;
      }
      else {
        if (0xffffffef < uVar19) goto LAB_0c7f19d0;
        uVar4 = uVar19 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        *(uint *)(unaff_r7 + 0x10) = uVar4;
        iVar2 = FUN_0c689664(uVar4);
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        *puVar15 = *(uint *)(unaff_r7 + 0x10) | 1;
        piVar10[3] = uVar19;
        piVar10[4] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar11,uVar19 + 1);
    }
    else {
      uVar4 = puVar7[1];
      uVar14 = puVar7[2];
      *puVar15 = *puVar7;
      piVar10[3] = uVar4;
      piVar10[4] = uVar14;
    }
    piVar10[5] = 0;
    piVar10[6] = 0;
  }
  fVar16 = (float)unaff_r9[4];
  fVar18 = (float)(unaff_r9[3] + 1);
  fVar17 = (float)unaff_r8 * fVar16;
  piVar10[1] = uVar13;
  *piVar10 = 0;
  if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
    iVar2 = *unaff_r9;
  }
  else {
    if (unaff_r8 < 3) {
      iVar2 = 1;
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
    fVar16 = (float)FPRoundInt(fVar18 / fVar16,0x20,1,0);
    uVar14 = (uint)(0.0 < fVar16) * (int)fVar16;
    uVar4 = unaff_r8 * 2 + iVar2;
    if (uVar4 < uVar14) {
      uVar4 = uVar14;
    }
    if (uVar4 == 1) {
      unaff_r8 = unaff_r9[1];
      if (unaff_r8 < 2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r9;
        *unaff_r9 = (int)puVar3;
        if (iVar2 != 0) {
          uVar4 = 2;
LAB_0c7f158e:
          FUN_0c688864(iVar2,unaff_r9[1] << 2);
          puVar3 = (undefined4 *)*unaff_r9;
          goto LAB_0c7f159c;
        }
        uVar4 = 2;
        *puVar3 = 0;
        unaff_r9[1] = 2;
LAB_0c7f15ae:
        iVar2 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar2) = 0;
          iVar2 = iVar2 + 4;
          if (uVar4 * 4 - iVar2 == 0) break;
          puVar3 = (undefined4 *)*unaff_r9;
        }
        piVar12 = (int *)unaff_r9[2];
        if (piVar12 != (int *)0x0) {
          uVar14 = uVar4 - 1;
          uVar11 = piVar12[1];
          if ((uVar14 & uVar4) == 0) {
LAB_0c7f186a:
            *(int **)(*unaff_r9 + (uVar11 & uVar14) * 4) = unaff_r9 + 2;
            uVar4 = uVar11 & uVar14;
            piVar5 = (int *)*piVar12;
            while (piVar6 = piVar5, piVar6 != (int *)0x0) {
              uVar11 = piVar6[1] & uVar14;
              if (uVar11 != uVar4) {
                if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar11 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r9 + uVar11 * 4);
                  **(int **)(*unaff_r9 + uVar11 * 4) = (int)piVar6;
                  uVar11 = uVar4;
                  piVar6 = piVar12;
                }
              }
              uVar4 = uVar11;
              piVar12 = piVar6;
              piVar5 = (int *)*piVar6;
            }
          }
          else {
            if (uVar4 <= uVar11) {
              uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
            }
            *(int **)(*unaff_r9 + uVar11 * 4) = unaff_r9 + 2;
            for (piVar5 = (int *)*piVar12; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              uVar14 = piVar5[1];
              if (uVar4 <= uVar14) {
                uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
              }
              if (uVar14 != uVar11) {
                if (*(int *)(*unaff_r9 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar14 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r9 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar14 * 4) = piVar5;
                  uVar14 = uVar11;
                  piVar5 = piVar12;
                }
              }
              piVar12 = piVar5;
              uVar11 = uVar14;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar4 = 2;
LAB_0c7f16b6:
      if (unaff_r8 <= uVar4) goto LAB_0c7f1646;
      fVar16 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
      uVar19 = (uint)(0.0 < fVar16) * (int)fVar16;
      uVar11 = uVar4;
      if ((2 < unaff_r8) && (uVar14 = unaff_r8 - 1, (uVar14 & unaff_r8) == 0)) {
        if (1 < uVar19) {
          uVar14 = 0x20 - LZCOUNT(uVar19 - 1);
          uVar19 = 1 << (uVar14 & 0xff);
          if (uVar4 < uVar19) goto LAB_0c7f1704;
          goto LAB_0c7f1708;
        }
        if (uVar19 <= uVar4) goto LAB_0c7f17e0;
        uVar11 = 1;
LAB_0c7f1710:
        puVar3 = (undefined4 *)FUN_0c689664(uVar11 * 4);
        iVar2 = *unaff_r9;
        *unaff_r9 = (int)puVar3;
        if (iVar2 == 0) {
          unaff_r9[1] = uVar11;
        }
        else {
          FUN_0c688864(iVar2,unaff_r9[1] << 2);
          puVar3 = (undefined4 *)*unaff_r9;
          unaff_r9[1] = uVar11;
        }
        uVar4 = 0;
        *puVar3 = 0;
        if (uVar11 == 1) {
          piVar12 = (int *)unaff_r9[2];
          if (piVar12 != (int *)0x0) {
            uVar14 = piVar12[1];
LAB_0c7f196e:
            *(int **)(*unaff_r9 + (uVar14 & uVar4) * 4) = unaff_r9 + 2;
            uVar14 = uVar14 & uVar4;
            piVar5 = (int *)*piVar12;
            while (piVar6 = piVar5, piVar6 != (int *)0x0) {
              uVar11 = piVar6[1] & uVar4;
              if (uVar11 != uVar14) {
                if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar11 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r9 + uVar11 * 4);
                  **(int **)(*unaff_r9 + uVar11 * 4) = (int)piVar6;
                  uVar11 = uVar14;
                  piVar6 = piVar12;
                }
              }
              uVar14 = uVar11;
              piVar12 = piVar6;
              piVar5 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (uVar11 * 4 != iVar2);
          piVar12 = (int *)unaff_r9[2];
          if (piVar12 != (int *)0x0) {
            uVar4 = uVar11 - 1;
            uVar14 = piVar12[1];
            if ((uVar4 & uVar11) == 0) goto LAB_0c7f196e;
            if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            *(int **)(*unaff_r9 + uVar14 * 4) = unaff_r9 + 2;
            for (piVar5 = (int *)*piVar12; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              uVar4 = piVar5[1];
              if (uVar11 <= uVar4) {
                uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
              }
              if (uVar4 != uVar14) {
                if (*(int *)(*unaff_r9 + uVar4 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar4 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r9 + uVar4 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar4 * 4) = piVar5;
                  uVar4 = uVar14;
                  piVar5 = piVar12;
                }
              }
              piVar12 = piVar5;
              uVar14 = uVar4;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar19 = FUN_0c14b6ec();
      if (uVar4 < uVar19) {
LAB_0c7f1704:
        uVar11 = uVar19;
        if (unaff_r8 <= uVar19) goto LAB_0c7f1642;
LAB_0c7f1708:
        if (0x3fffffff < uVar11) {
LAB_0c7f19d0:
          uVar20 = heapcheck();
          puVar3 = (undefined4 *)uVar20;
          Jul(puVar3,0);
          *puVar3 = 0x2cda6e24;
          puVar3[2] = 0x2cda6e70;
          puVar3[0xf] = 0;
          puVar3[0x10] = 0;
          puVar3[0x11] = 0;
          puVar3[0x12] = 0;
          puVar3[0x13] = 0;
          puVar3[0x14] = 0;
          puVar3[0x15] = 0;
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          puVar3[0x18] = 0;
          puVar3[0x19] = 0;
          puVar3[0x1a] = 0;
          FUN_0c15dc40(puVar3 + 0xf,(int)((ulonglong)uVar20 >> 0x20),0x2cda6e70,0x2cda6e24,uVar14,
                       uVar13,piVar10,uVar4);
          piVar10 = (int *)puVar3[0x18];
          puVar3[0x1e] = 0;
          puVar3[0x1f] = 0;
          puVar3[0x1b] = 0;
          puVar3[0x1c] = 0;
          puVar3[0x17] = 0;
          puVar3[0x18] = 0;
          puVar3[0x1d] = 0;
          puVar3[0xb] = puVar3[0xb] & 0xffffefff;
          if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c15ca60(piVar10);
          }
          *(undefined8 *)(puVar3 + 0x22) = 0;
          puVar3[0x20] = 0;
          puVar3[0x21] = 0;
          return puVar3;
        }
        goto LAB_0c7f1710;
      }
LAB_0c7f17e0:
      if (uVar4 != 0) goto LAB_0c7f1708;
      iVar2 = *unaff_r9;
      *unaff_r9 = 0;
      if (iVar2 == 0) {
        unaff_r9[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r9[1] << 2);
        iVar2 = *unaff_r9;
        unaff_r9[1] = 0;
      }
      unaff_r8 = 0;
    }
    else {
      uVar14 = uVar4 - 1;
      if ((uVar14 & uVar4) != 0) {
        uVar4 = FUN_0c14b6ec(uVar4);
      }
      unaff_r8 = unaff_r9[1];
      if (uVar4 <= unaff_r8) goto LAB_0c7f16b6;
      if (0x3fffffff < uVar4) goto LAB_0c7f19d0;
      puVar3 = (undefined4 *)FUN_0c689664(uVar4 << 2);
      iVar2 = *unaff_r9;
      *unaff_r9 = (int)puVar3;
      if (iVar2 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
      uVar14 = 0;
      unaff_r9[1] = uVar4;
      *puVar3 = 0;
      if (uVar4 != 1) {
        puVar3 = (undefined4 *)*unaff_r9;
        goto LAB_0c7f15ae;
      }
      piVar12 = (int *)unaff_r9[2];
      if (piVar12 != (int *)0x0) {
        uVar11 = piVar12[1];
        goto LAB_0c7f186a;
      }
LAB_0c7f1642:
      unaff_r8 = unaff_r9[1];
LAB_0c7f1646:
      iVar2 = *unaff_r9;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        uVar13 = uVar13 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar13) {
        *(uint *)(unaff_r7 + 0x14) = (uVar13 - unaff_r8 * (uVar13 / unaff_r8)) * 4;
        piVar12 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
        goto joined_r0x0c7f166a;
      }
    }
    *(uint *)(unaff_r7 + 0x14) = uVar13 << 2;
  }
  piVar12 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c7f166a:
  if (piVar12 == (int *)0x0) {
    iVar9 = unaff_r9[2];
    unaff_r9[2] = (int)piVar10;
    *piVar10 = iVar9;
    *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14)) = unaff_r9 + 2;
    if (*piVar10 != 0) {
      uVar13 = *(uint *)(*piVar10 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar13 = uVar13 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar13) {
        uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
      }
      *(int **)(*unaff_r9 + uVar13 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c7f14a6:
  puVar7 = *(uint **)(unaff_r7 + 0x18);
  uVar13 = puVar15[4];
  *puVar7 = puVar15[3];
  puVar7[1] = uVar13;
  if (uVar13 == 0) {
    return *(undefined4 **)(unaff_r7 + 0x18);
  }
  piVar10 = (int *)(uVar13 + 4);
  do {
    ExclusiveAccess(piVar10);
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = *piVar10 + 1;
  return *(undefined4 **)(unaff_r7 + 0x18);
}


