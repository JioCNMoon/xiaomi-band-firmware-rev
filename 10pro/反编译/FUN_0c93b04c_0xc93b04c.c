// FUN_0c93b04c @ 0xc93b04c  (thumb)

void FUN_0c93b04c(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r4;
  undefined4 *puVar11;
  uint *unaff_r5;
  uint *puVar12;
  int *piVar13;
  int *unaff_r6;
  uint *puVar14;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  uint *in_r12;
  uint *in_lr;
  uint uVar15;
  char in_ZR;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint *puVar21;
  undefined8 uVar22;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  if (in_ZR == '\0') {
    if (param_2 == 0) {
      do {
        while (param_4 != (uint *)param_1[1]) {
          if ((in_lr != (uint *)((uint)in_r12 & (uint)param_1[1])) ||
             (param_1 = (int *)*param_1, param_1 == (int *)0x0)) goto LAB_0c93b850;
        }
        unaff_r10 = (uint *)0x0;
        if (param_1[2] == *unaff_r6) goto LAB_0c93b084;
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
LAB_0c93b850:
      unaff_r10 = (uint *)0x0;
    }
    else {
      do {
        puVar5 = (uint *)param_1[1];
        unaff_r11 = param_2;
        if (param_4 == puVar5) {
          if (*unaff_r6 == param_1[2]) goto LAB_0c93b084;
        }
        else {
          if (unaff_r9 <= puVar5) {
            unaff_r10 = (uint *)((uint)puVar5 / (uint)unaff_r9);
            puVar5 = (uint *)((int)puVar5 - (int)unaff_r9 * (int)unaff_r10);
          }
          if (in_lr != puVar5) break;
        }
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
    }
    fVar18 = (float)unaff_r4[4];
    puVar5 = (uint *)(unaff_r4[3] + 1);
    fVar20 = (float)puVar5;
    fVar19 = (float)unaff_r9 * fVar18;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      unaff_r11 = *unaff_r4;
      param_2 = (uint)unaff_r9 & (uint)in_r12;
      unaff_r10 = in_r12;
      goto LAB_0c93b5ce;
    }
LAB_0c93b61a:
    puVar12 = (uint *)((int)unaff_r9 * 2);
    if (unaff_r9 < (uint *)0x3) {
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (puVar14 < (uint *)((int)puVar12 + 1)) {
        puVar14 = (uint *)((int)puVar12 + 1);
      }
      puVar7 = (uint *)((int)puVar14 + -1);
      if (((uint)puVar7 & (uint)puVar14) != 0) {
LAB_0c93b64e:
        puVar14 = (uint *)FUN_0c14b6ec(puVar14);
        unaff_r9 = (uint *)unaff_r4[1];
        goto LAB_0c93b65a;
      }
LAB_0c93b50e:
      bVar17 = (uint *)0x3fffffff < puVar14;
      bVar16 = puVar14 == (uint *)0x40000000;
      if (bVar17) goto LAB_0c93bbc4;
      puVar3 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
      uVar15 = *unaff_r4;
      *unaff_r4 = (uint)puVar3;
      if (uVar15 != 0) {
        FUN_0c688864(uVar15,unaff_r4[1] << 2);
        puVar3 = (undefined4 *)*unaff_r4;
      }
      uVar15 = 0;
      unaff_r4[1] = (uint)puVar14;
      *puVar3 = 0;
      if (puVar14 == (uint *)0x1) {
        puVar5 = (uint *)unaff_r4[2];
        if (puVar5 != (uint *)0x0) {
          in_r12 = (uint *)puVar5[1];
          goto LAB_0c93b8b8;
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar14 * 4);
        puVar5 = (uint *)unaff_r4[2];
        if (puVar5 != (uint *)0x0) {
          uVar15 = (int)puVar14 - 1;
          in_r12 = (uint *)puVar5[1];
          if ((uVar15 & (uint)puVar14) != 0) {
            if (puVar14 <= in_r12) {
              in_r12 = (uint *)((int)in_r12 - (int)puVar14 * ((uint)in_r12 / (uint)puVar14));
            }
            *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d894;
            puVar12 = (uint *)*puVar5;
joined_r0x0c93b56e:
            if (puVar12 != (uint *)0x0) {
              do {
                puVar7 = puVar12;
                puVar21 = (uint *)puVar7[1];
                if (puVar14 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
                }
                if (puVar21 != in_r12) {
                  if (*(int *)(*unaff_r4 + (int)puVar21 * 4) != 0) goto code_r0x0c93b584;
                  *(uint **)(*unaff_r4 + (int)puVar21 * 4) = puVar5;
                }
                puVar12 = (uint *)*puVar7;
                puVar5 = puVar7;
                in_r12 = puVar21;
                if ((uint *)*puVar7 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c93b5bc;
          }
LAB_0c93b8b8:
          *(undefined4 *)(*unaff_r4 + (int)(uVar15 & (uint)in_r12) * 4) = 0x2013d894;
          in_r12 = (uint *)(uVar15 & (uint)in_r12);
          puVar12 = (uint *)*puVar5;
          while (puVar14 = puVar12, puVar14 != (uint *)0x0) {
            puVar12 = (uint *)(puVar14[1] & uVar15);
            if (puVar12 != in_r12) {
              if (*(int *)(*unaff_r4 + (int)puVar12 * 4) == 0) {
                *(uint **)(*unaff_r4 + (int)puVar12 * 4) = puVar5;
              }
              else {
                *puVar5 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r4 + (int)puVar12 * 4);
                **(uint **)(*unaff_r4 + (int)puVar12 * 4) = (uint)puVar14;
                puVar14 = puVar5;
                puVar12 = in_r12;
              }
            }
            in_r12 = puVar12;
            puVar5 = puVar14;
            puVar12 = (uint *)*puVar14;
          }
        }
      }
      goto LAB_0c93b5bc;
    }
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (param_2 != 0) {
      puVar12 = (uint *)((int)puVar12 + 1);
    }
    puVar14 = puVar12;
    if (puVar12 < puVar7) {
      puVar14 = puVar7;
    }
    if (puVar14 != (uint *)0x1) {
      puVar7 = (uint *)((int)puVar14 + -1);
      if (((uint)puVar7 & (uint)puVar14) != 0) goto LAB_0c93b64e;
LAB_0c93b65a:
      if (unaff_r9 < puVar14) goto LAB_0c93b50e;
      if (puVar14 < unaff_r9) goto LAB_0c93b662;
LAB_0c93b5c0:
      unaff_r10 = (uint *)((int)unaff_r9 + -1);
      param_4 = (uint *)unaff_r5[1];
      unaff_r11 = *unaff_r4;
      param_2 = (uint)unaff_r9 & (uint)unaff_r10;
      goto LAB_0c93b5ce;
    }
    puVar14 = (uint *)0x2;
LAB_0c93b662:
    fVar18 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    unaff_r10 = puVar14;
    if (((uint *)0x2 < unaff_r9) &&
       (puVar7 = (uint *)((int)unaff_r9 + -1), ((uint)puVar7 & (uint)unaff_r9) == 0)) {
      if ((uint *)0x1 < puVar12) {
        puVar7 = (uint *)(0x20 - LZCOUNT((int)puVar12 + -1));
        puVar12 = (uint *)(1 << ((uint)puVar7 & 0xff));
        if (puVar14 < puVar12) goto LAB_0c93b956;
        goto LAB_0c93b95c;
      }
      if (puVar12 <= puVar14) goto LAB_0c93b692;
      unaff_r10 = (uint *)0x1;
LAB_0c93b964:
      puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      uVar15 = *unaff_r4;
      *unaff_r4 = (uint)puVar3;
      if (uVar15 != 0) {
        FUN_0c688864(uVar15,unaff_r4[1] << 2);
        puVar3 = (undefined4 *)*unaff_r4;
      }
      uVar15 = 0;
      unaff_r4[1] = (uint)unaff_r10;
      *puVar3 = 0;
      if (unaff_r10 == (uint *)0x1) {
        puVar5 = (uint *)unaff_r4[2];
        if (puVar5 != (uint *)0x0) {
          puVar12 = (uint *)puVar5[1];
LAB_0c93bb3e:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar12 & uVar15) * 4) = 0x2013d894;
          uVar9 = (uint)puVar12 & uVar15;
          puVar12 = (uint *)*puVar5;
          while (puVar14 = puVar12, puVar14 != (uint *)0x0) {
            uVar10 = puVar14[1] & uVar15;
            if (uVar10 != uVar9) {
              in_r12 = (uint *)*unaff_r4;
              if (in_r12[uVar10] == 0) {
                in_r12[uVar10] = (uint)puVar5;
              }
              else {
                *puVar5 = *puVar14;
                in_r12 = *(uint **)(*unaff_r4 + uVar10 * 4);
                *puVar14 = *in_r12;
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar14;
                puVar14 = puVar5;
                uVar10 = uVar9;
              }
            }
            uVar9 = uVar10;
            puVar5 = puVar14;
            puVar12 = (uint *)*puVar14;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r10 * 4 != iVar4);
        puVar5 = (uint *)unaff_r4[2];
        if (puVar5 != (uint *)0x0) {
          uVar15 = (int)unaff_r10 - 1;
          puVar12 = (uint *)puVar5[1];
          if ((uVar15 & (uint)unaff_r10) == 0) goto LAB_0c93bb3e;
          if (unaff_r10 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)unaff_r10 * ((uint)puVar12 / (uint)unaff_r10));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d894;
          for (puVar14 = (uint *)*puVar5; in_r12 = unaff_r5, puVar14 != (uint *)0x0;
              puVar14 = (uint *)*puVar14) {
            puVar7 = (uint *)puVar14[1];
            if (unaff_r10 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)unaff_r10 * ((uint)puVar7 / (uint)unaff_r10));
            }
            if (puVar7 != puVar12) {
              if (*(int *)(*unaff_r4 + (int)puVar7 * 4) == 0) {
                *(uint **)(*unaff_r4 + (int)puVar7 * 4) = puVar5;
              }
              else {
                *puVar5 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r4 + (int)puVar7 * 4);
                **(uint **)(*unaff_r4 + (int)puVar7 * 4) = (uint)puVar14;
                puVar14 = puVar5;
                puVar7 = puVar12;
              }
            }
            puVar5 = puVar14;
            puVar12 = puVar7;
          }
        }
      }
LAB_0c93b5bc:
      unaff_r9 = (uint *)unaff_r4[1];
      goto LAB_0c93b5c0;
    }
    puVar12 = (uint *)FUN_0c14b6ec();
    if (puVar14 < puVar12) {
LAB_0c93b956:
      unaff_r10 = puVar12;
      if (puVar12 < unaff_r9) goto LAB_0c93b95c;
      goto LAB_0c93b5bc;
    }
LAB_0c93b692:
    if (puVar14 != (uint *)0x0) {
LAB_0c93b95c:
      bVar17 = (uint *)0x3fffffff < unaff_r10;
      bVar16 = unaff_r10 == (uint *)0x40000000;
      if (bVar17) goto LAB_0c93bbc4;
      goto LAB_0c93b964;
    }
    unaff_r11 = *unaff_r4;
    *unaff_r4 = 0;
    if (unaff_r11 != 0) {
      FUN_0c688864(unaff_r11,unaff_r4[1] << 2);
      unaff_r11 = *unaff_r4;
    }
    unaff_r9 = (uint *)0x0;
    unaff_r10 = (uint *)0xffffffff;
    unaff_r4[1] = 0;
    param_4 = (uint *)unaff_r5[1];
  }
  else {
    fVar18 = (float)unaff_r4[4];
    puVar5 = (uint *)(unaff_r4[3] + 1);
    fVar20 = (float)puVar5;
    fVar19 = (float)unaff_r9 * fVar18;
    if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) goto LAB_0c93b61a;
LAB_0c93b5ce:
    if (param_2 != 0) {
      if (unaff_r9 <= param_4) {
        param_4 = (uint *)((int)param_4 - (int)unaff_r9 * ((uint)param_4 / (uint)unaff_r9));
      }
      puVar5 = *(uint **)(unaff_r11 + (int)param_4 * 4);
      goto joined_r0x0c93b5e4;
    }
  }
  param_4 = (uint *)((uint)param_4 & (uint)unaff_r10);
  puVar5 = *(uint **)(unaff_r11 + (int)param_4 * 4);
  param_2 = 0;
joined_r0x0c93b5e4:
  if (puVar5 == (uint *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (uint)unaff_r5;
    *(undefined4 *)(*unaff_r4 + (int)param_4 * 4) = 0x2013d894;
    if (*unaff_r5 != 0) {
      puVar5 = *(uint **)(*unaff_r5 + 4);
      if (param_2 == 0) {
        puVar5 = (uint *)((uint)puVar5 & (uint)unaff_r10);
      }
      else if (unaff_r9 <= puVar5) {
        puVar5 = (uint *)((int)puVar5 - (int)unaff_r9 * ((uint)puVar5 / (uint)unaff_r9));
      }
      *(uint **)(*unaff_r4 + (int)puVar5 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar5;
    *puVar5 = (uint)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c93b084:
  if (unaff_r8 != (undefined4 *)0x0) {
    puVar3 = unaff_r8 + 2;
    puVar11 = (undefined4 *)*unaff_r8;
    unaff_r5 = (uint *)((uint)*(byte *)(unaff_r8 + 5) << 0x1f);
    if ((int)unaff_r5 < 0) goto LAB_0c93b0ae;
    while (FUN_0c688864(unaff_r8,0x24), unaff_r8 = puVar11, puVar11 != (undefined4 *)0x0) {
      while( true ) {
        puVar3 = unaff_r8 + 2;
        puVar11 = (undefined4 *)*unaff_r8;
        unaff_r5 = (uint *)((uint)*(byte *)(unaff_r8 + 5) << 0x1f);
        if (-1 < (int)unaff_r5) break;
LAB_0c93b0ae:
        FUN_0c688864(puVar3[5],puVar3[3] & 0xfffffffe);
        FUN_0c688864(unaff_r8,0x24);
        unaff_r8 = puVar11;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c93b0c6;
      }
    }
  }
LAB_0c93b0c6:
  unaff_r4 = puRam2013d884;
  puVar14 = puRam2013d888;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    unaff_r4 = puRam2013d884;
    puVar14 = puRam2013d888;
  }
  puVar5 = (uint *)(iRam2013d880 << 0x1f);
  puRam2013d884 = unaff_r4;
  puRam2013d888 = puVar14;
  if ((int)puVar5 < 0) {
    puVar7 = (uint *)0x2013d880;
    if (unaff_r4 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)((int)unaff_r4 << 1);
      iVar4 = unaff_r7 + 0x1d;
    }
    else {
      bVar17 = (uint *)0xffffffee < unaff_r4;
      bVar16 = unaff_r4 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r4) {
LAB_0c93bbc4:
        uVar15 = 0xc93bbc9;
        uVar22 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar6 = piRam0000001b;
        uVar9 = uRam00000017;
        iVar4 = iRam00000013;
        uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
        if (bVar17 && !bVar16) goto LAB_0c93baf4;
        puVar5 = (uint *)0x13;
        if (bVar17) {
LAB_0c93bad0:
          in_r12 = (uint *)puVar5[1];
          do {
            *(undefined4 *)(*unaff_r4 + (int)((uint)in_r12 & uVar10) * 4) = 0x2013d894;
            unaff_r5 = (uint *)((uint)in_r12 & uVar10);
            puVar12 = (uint *)*puVar5;
            uVar15 = uVar10;
            while (puVar21 = puVar12, in_r12 = puVar14, puVar21 != (uint *)0x0) {
              puVar7 = (uint *)(uVar15 & puVar21[1]);
              if (puVar7 != unaff_r5) {
                if (*(int *)(*unaff_r4 + (int)puVar7 * 4) == 0) {
                  *(uint **)(*unaff_r4 + (int)puVar7 * 4) = puVar5;
                }
                else {
                  uVar22 = CONCAT44(*puVar21,puVar5);
                  puVar5 = puVar21;
LAB_0c93baf4:
                  puVar21 = (uint *)uVar22;
                  *puVar21 = (uint)((ulonglong)uVar22 >> 0x20);
                  *puVar5 = **(uint **)(*unaff_r4 + (int)puVar7 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = puVar5;
                  puVar7 = unaff_r5;
                  puVar14 = in_r12;
                }
              }
              unaff_r5 = puVar7;
              puVar5 = puVar21;
              puVar12 = (uint *)*puVar21;
            }
LAB_0c93b350:
            unaff_r5 = (uint *)unaff_r4[1];
LAB_0c93b352:
            uVar15 = *unaff_r4;
            if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
              puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
LAB_0c93b3a4:
              iVar4 = (int)puVar14 << 2;
              goto LAB_0c93b1f2;
            }
            if (puVar14 < unaff_r5) goto LAB_0c93b3a4;
            iVar4 = ((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5)) * 4;
            puVar5 = *(uint **)(uVar15 + iVar4);
            if (puVar5 != (uint *)0x0) goto LAB_0c93b1fc;
LAB_0c93b374:
            uVar9 = unaff_r4[2];
            unaff_r4[2] = (uint)unaff_r10;
            *unaff_r10 = uVar9;
            *(undefined4 *)(uVar15 + iVar4) = 0x2013d894;
            if (*unaff_r10 != 0) {
              puVar5 = *(uint **)(*unaff_r10 + 4);
              if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
                puVar5 = (uint *)((uint)puVar5 & (int)unaff_r5 - 1U);
              }
              else if (unaff_r5 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)unaff_r5 * ((uint)puVar5 / (uint)unaff_r5));
              }
              *(uint **)(*unaff_r4 + (int)puVar5 * 4) = unaff_r10;
            }
LAB_0c93b206:
            unaff_r4[3] = unaff_r4[3] + 1;
            unaff_r9 = unaff_r9 + 7;
            if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
LAB_0c93b16e:
            puVar5 = (uint *)(unaff_r7 + 0x38);
            unaff_r5 = (uint *)unaff_r4[1];
            puVar14 = (uint *)unaff_r9[-7];
            *(uint **)(unaff_r7 + 0x14) = unaff_r9;
            if (unaff_r5 == (uint *)0x0) {
              iVar4 = 0;
            }
            else {
              uVar15 = (int)unaff_r5 - 1;
              puVar5 = (uint *)((uint)unaff_r5 & uVar15);
              if (puVar5 == (uint *)0x0) {
                puVar12 = (uint *)((uint)puVar14 & uVar15);
              }
              else {
                puVar12 = puVar14;
                if (unaff_r5 <= puVar14) {
                  puVar12 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5)
                                    );
                }
              }
              iVar4 = (int)puVar12 << 2;
              piVar6 = *(int **)(*unaff_r4 + (int)puVar12 * 4);
              if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
                if (puVar5 == (uint *)0x0) {
                  do {
                    if (puVar14 == (uint *)piVar6[1]) {
                      puVar5 = (uint *)piVar6[2];
                      if (puVar14 == puVar5) goto code_r0x0c93b248;
                    }
                    else {
                      puVar5 = (uint *)((uint)piVar6[1] & uVar15);
                      if (puVar12 != puVar5) goto LAB_0c93b17e;
                    }
                    piVar6 = (int *)*piVar6;
                    if (piVar6 == (int *)0x0) goto LAB_0c93b17e;
                  } while( true );
                }
                do {
                  puVar5 = (uint *)piVar6[1];
                  if (puVar14 == puVar5) {
                    puVar5 = (uint *)piVar6[2];
                    if (puVar14 == puVar5) goto LAB_0c93b160;
                  }
                  else {
                    if (unaff_r5 <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 -
                                       (int)unaff_r5 * ((uint)puVar5 / (uint)unaff_r5));
                    }
                    if (puVar12 != puVar5) break;
                  }
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c93b17e:
            unaff_r10 = (uint *)FUN_0c689664(0x24);
            puVar7 = unaff_r10 + 2;
            if (puVar7 != (uint *)0x0) {
              uVar15 = unaff_r9[-5];
              unaff_r10[2] = unaff_r9[-7];
              unaff_r10[4] = uVar15;
              uVar15 = unaff_r9[-4];
              unaff_r10[3] = unaff_r9[-6];
              if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
                puVar5 = (uint *)unaff_r9[-3];
                *(uint *)(unaff_r7 + 0x10) = unaff_r9[-2];
                if (puVar5 < (uint *)0xb) {
                  *(char *)(unaff_r10 + 5) = (char)((int)puVar5 << 1);
                  uVar15 = (int)unaff_r10 + 0x15;
                }
                else {
                  bVar17 = (uint *)0xffffffee < puVar5;
                  bVar16 = puVar5 == (uint *)0xffffffef;
                  *(uint **)(unaff_r7 + 4) = puVar7;
                  if ((uint *)0xffffffef < puVar5) goto LAB_0c93bbc4;
                  *(uint **)(unaff_r7 + 8) = puVar5;
                  *(uint *)(unaff_r7 + 0xc) = (uint)(puVar5 + 4) & 0xfffffff0;
                  uVar15 = FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
                  uVar9 = *(uint *)(unaff_r7 + 0xc);
                  puVar7 = *(uint **)(unaff_r7 + 4);
                  puVar5 = *(uint **)(unaff_r7 + 8);
                  puVar7[4] = (uint)puVar5;
                  puVar7[5] = uVar15;
                  puVar7[3] = uVar9 | 1;
                }
                *(uint **)(unaff_r7 + 0xc) = puVar7;
                func_0x0ca00680(uVar15,*(undefined4 *)(unaff_r7 + 0x10),(int)puVar5 + 1);
                puVar7 = *(uint **)(unaff_r7 + 0xc);
              }
              else {
                in_r12 = unaff_r10 + 5;
                uVar15 = unaff_r9[-3];
                uVar9 = unaff_r9[-2];
                *in_r12 = unaff_r9[-4];
                unaff_r10[6] = uVar15;
                unaff_r10[7] = uVar9;
              }
              puVar5 = (uint *)(uint)(byte)unaff_r9[-1];
              *(byte *)(puVar7 + 6) = (byte)unaff_r9[-1];
            }
            fVar18 = (float)unaff_r4[4];
            fVar20 = (float)(unaff_r4[3] + 1);
            fVar19 = (float)unaff_r5 * fVar18;
            unaff_r10[1] = (uint)puVar14;
            *unaff_r10 = unaff_r11;
            if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
              if (unaff_r5 == (uint *)0x0) {
                puVar12 = (uint *)0x1;
                goto LAB_0c93b26e;
              }
              uVar15 = *unaff_r4;
LAB_0c93b1f2:
              puVar5 = *(uint **)(uVar15 + iVar4);
              if (puVar5 == (uint *)0x0) goto LAB_0c93b374;
LAB_0c93b1fc:
              *unaff_r10 = *puVar5;
              *puVar5 = (uint)unaff_r10;
              goto LAB_0c93b206;
            }
            puVar12 = (uint *)((int)unaff_r5 * 2);
            if (unaff_r5 < (uint *)0x3) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
LAB_0c93b26e:
            fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
            if (puVar21 < puVar12) {
              puVar21 = puVar12;
            }
            if (puVar21 == (uint *)0x1) {
              unaff_r5 = (uint *)unaff_r4[1];
              if ((uint *)0x1 < unaff_r5) {
                puVar21 = (uint *)0x2;
                goto LAB_0c93b3b6;
              }
              puVar3 = (undefined4 *)FUN_0c689664(8);
              uVar15 = *unaff_r4;
              *unaff_r4 = (uint)puVar3;
              if (uVar15 != 0) {
                puVar21 = (uint *)0x2;
                goto LAB_0c93b2b6;
              }
              *puVar3 = 0;
              puVar21 = (uint *)0x2;
              unaff_r4[1] = 2;
LAB_0c93b2d0:
              iVar4 = 4;
              do {
                *(uint *)(*unaff_r4 + iVar4) = unaff_r11;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar21 * 4);
              puVar5 = (uint *)unaff_r4[2];
              if (puVar5 != (uint *)0x0) {
                uVar15 = (int)puVar21 - 1;
                puVar12 = (uint *)puVar5[1];
                if ((uVar15 & (uint)puVar21) == 0) goto LAB_0c93b79c;
                if (puVar21 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
                }
                *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d894;
                puVar7 = (uint *)*puVar5;
joined_r0x0c93b308:
                in_r12 = puVar14;
                if (puVar7 != (uint *)0x0) {
                  do {
                    puVar2 = puVar7;
                    puVar8 = (uint *)puVar2[1];
                    if (puVar21 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar21 * ((uint)puVar8 / (uint)puVar21))
                      ;
                    }
                    if (puVar8 != puVar12) {
                      if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c93b318;
                      *(uint **)(*unaff_r4 + (int)puVar8 * 4) = puVar5;
                    }
                    puVar7 = (uint *)*puVar2;
                    puVar5 = puVar2;
                    puVar12 = puVar8;
                    if ((uint *)*puVar2 == (uint *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c93b350;
            }
            puVar7 = (uint *)((int)puVar21 + -1);
            if (((uint)puVar7 & (uint)puVar21) != 0) {
              puVar21 = (uint *)FUN_0c14b6ec(puVar21);
            }
            unaff_r5 = (uint *)unaff_r4[1];
            if (unaff_r5 < puVar21) {
              bVar17 = (uint *)0x3fffffff < puVar21;
              bVar16 = puVar21 == (uint *)0x40000000;
              if (bVar17) goto LAB_0c93bbc4;
              puVar5 = (uint *)FUN_0c689664((int)puVar21 << 2);
              uVar15 = *unaff_r4;
              *unaff_r4 = (uint)puVar5;
              if (uVar15 != 0) {
LAB_0c93b2b6:
                FUN_0c688864(uVar15,unaff_r4[1] << 2);
                puVar5 = (uint *)*unaff_r4;
              }
              unaff_r4[1] = (uint)puVar21;
              *puVar5 = unaff_r11;
              if (puVar21 != (uint *)0x1) goto LAB_0c93b2d0;
              puVar5 = (uint *)unaff_r4[2];
              if (puVar5 != (uint *)0x0) {
                uVar15 = 0;
                puVar12 = (uint *)puVar5[1];
LAB_0c93b79c:
                *(undefined4 *)(*unaff_r4 + ((uint)puVar12 & uVar15) * 4) = 0x2013d894;
                in_r12 = (uint *)*puVar5;
                uVar9 = (uint)puVar12 & uVar15;
                puVar12 = in_r12;
                while (puVar7 = puVar12, puVar7 != (uint *)0x0) {
                  uVar10 = puVar7[1] & uVar15;
                  if (uVar10 != uVar9) {
                    in_r12 = (uint *)*unaff_r4;
                    if (in_r12[uVar10] == 0) {
                      in_r12[uVar10] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar7;
                      in_r12 = *(uint **)(*unaff_r4 + uVar10 * 4);
                      *puVar7 = *in_r12;
                      **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar7;
                      puVar7 = puVar5;
                      uVar10 = uVar9;
                    }
                  }
                  uVar9 = uVar10;
                  puVar5 = puVar7;
                  puVar12 = (uint *)*puVar7;
                }
              }
              goto LAB_0c93b350;
            }
LAB_0c93b3b6:
            puVar7 = puVar21;
            if (unaff_r5 <= puVar7) goto LAB_0c93b352;
            fVar18 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
            if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              puVar12 = (uint *)FUN_0c14b6ec();
              if (puVar7 < puVar12) {
LAB_0c93b4c4:
                puVar7 = puVar12;
                if (unaff_r5 <= puVar12) goto LAB_0c93b350;
              }
              else {
LAB_0c93b882:
                if (puVar7 == (uint *)0x0) {
                  uVar15 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (uVar15 == 0) {
                    unaff_r4[1] = 0;
                    uVar15 = 0;
                  }
                  else {
                    FUN_0c688864(uVar15,unaff_r4[1] << 2);
                    uVar15 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (uint *)0x0;
                  iVar4 = (int)puVar14 << 2;
                  goto LAB_0c93b1f2;
                }
              }
LAB_0c93b3fa:
              bVar17 = (uint *)0x3fffffff < puVar7;
              bVar16 = puVar7 == (uint *)0x40000000;
              if (bVar17) goto LAB_0c93bbc4;
            }
            else {
              if ((uint *)0x1 < puVar12) {
                puVar5 = (uint *)(0x20 - LZCOUNT((int)puVar12 + -1));
                puVar12 = (uint *)(1 << ((uint)puVar5 & 0xff));
                if (puVar7 < puVar12) goto LAB_0c93b4c4;
                goto LAB_0c93b3fa;
              }
              if (puVar12 <= puVar7) goto LAB_0c93b882;
              puVar7 = (uint *)0x1;
            }
            *(uint **)(unaff_r7 + 0x10) = puVar7;
            puVar3 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
            uVar15 = *unaff_r4;
            puVar12 = *(uint **)(unaff_r7 + 0x10);
            *unaff_r4 = (uint)puVar3;
            if (uVar15 == 0) {
              unaff_r4[1] = (uint)puVar12;
            }
            else {
              uVar9 = unaff_r4[1];
              *(uint **)(unaff_r7 + 0x10) = puVar12;
              FUN_0c688864(uVar15,uVar9 << 2);
              puVar12 = *(uint **)(unaff_r7 + 0x10);
              puVar3 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (uint)puVar12;
            }
            uVar10 = 0;
            *puVar3 = 0;
            if (puVar12 == (uint *)0x1) {
              puVar5 = (uint *)unaff_r4[2];
              if (puVar5 == (uint *)0x0) goto LAB_0c93b350;
              goto LAB_0c93bad0;
            }
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar7 * 4 - iVar4 != 0);
            puVar5 = (uint *)unaff_r4[2];
            if (puVar5 == (uint *)0x0) goto LAB_0c93b350;
            uVar10 = (int)puVar12 - 1;
            in_r12 = (uint *)puVar5[1];
            if ((uVar10 & (uint)puVar12) != 0) {
              if (puVar12 <= in_r12) {
                in_r12 = (uint *)((int)in_r12 - (int)puVar12 * ((uint)in_r12 / (uint)puVar12));
              }
              *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d894;
              puVar7 = (uint *)*puVar5;
              while (puVar7 != (uint *)0x0) {
                puVar21 = (uint *)puVar7[1];
                if (puVar12 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar12 * ((uint)puVar21 / (uint)puVar12));
                }
                if (puVar21 == in_r12) {
LAB_0c93b4ae:
                  puVar5 = puVar7;
                  puVar7 = (uint *)*puVar7;
                  in_r12 = puVar21;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)puVar21 * 4) == 0) {
                    *(uint **)(*unaff_r4 + (int)puVar21 * 4) = puVar5;
                    goto LAB_0c93b4ae;
                  }
                  *puVar5 = *puVar7;
                  *puVar7 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
                  **(uint **)(*unaff_r4 + (int)puVar21 * 4) = (uint)puVar7;
                  puVar7 = (uint *)*puVar5;
                }
              }
              goto LAB_0c93b350;
            }
          } while( true );
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar15 = piVar6[1];
          if ((uVar9 & uVar9 - 1) == 0) {
            uVar15 = uVar15 & uVar9 - 1;
          }
          else if (uVar9 <= uVar15) {
            uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
          }
          *(int ***)(iVar4 + uVar15 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar15 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar15 = uVar15 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar15) {
              uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar6 == (int *)0x0) {
LAB_0c93bc74:
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,uVar9 << 2);
          }
          return;
        }
        piVar13 = (int *)*piVar6;
        if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c93bc5c;
        do {
          FUN_0c688864(piVar6,0x24);
          piVar6 = piVar13;
          while( true ) {
            if (piVar6 == (int *)0x0) goto LAB_0c93bc74;
            piVar13 = (int *)*piVar6;
            if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) break;
LAB_0c93bc5c:
            FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
            FUN_0c688864(piVar6,0x24);
            piVar6 = piVar13;
          }
        } while( true );
      }
      iVar4 = FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1c) = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x20) = unaff_r4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
    }
    func_0x0ca00680(iVar4,puVar14,(int)unaff_r4 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = iRam2013d880;
    *(uint **)(unaff_r7 + 0x20) = unaff_r4;
    *(uint **)(unaff_r7 + 0x24) = puVar14;
  }
  uVar1 = FUN_0c8cb898();
  FUN_0c93a390(unaff_r7 + 0x1c,0x2013d88c,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c93b584:
  *puVar5 = *puVar7;
  *puVar7 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
  **(uint **)(*unaff_r4 + (int)puVar21 * 4) = (uint)puVar7;
  puVar12 = (uint *)*puVar5;
  goto joined_r0x0c93b56e;
code_r0x0c93b248:
  unaff_r9 = unaff_r9 + 7;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
LAB_0c93b160:
  unaff_r9 = unaff_r9 + 7;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b318:
  *puVar5 = *puVar2;
  *puVar2 = **(uint **)(*unaff_r4 + (int)puVar8 * 4);
  **(uint **)(*unaff_r4 + (int)puVar8 * 4) = (uint)puVar2;
  puVar7 = (uint *)*puVar5;
  goto joined_r0x0c93b308;
}


