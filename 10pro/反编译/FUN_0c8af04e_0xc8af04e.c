// FUN_0c8af04e @ 0xc8af04e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af04e(uint *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *unaff_r4;
  uint *unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c8af04e:
  puVar18 = (uint *)((uint)param_1 & (uint)in_r12);
  piVar11 = (int *)unaff_r10[(int)puVar18];
  if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
  if (param_2 == 0) {
    do {
      while (param_1 != (uint *)piVar11[1]) {
        puVar9 = (uint *)((uint)in_r12 & (uint)piVar11[1]);
        if ((puVar18 != puVar9) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
        goto LAB_0c8b0aa4;
      }
      puVar9 = (uint *)*unaff_r6;
      unaff_r10 = (uint *)0x0;
      if ((uint *)piVar11[2] == puVar9) goto LAB_0c8af098;
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
LAB_0c8b0aa4:
    unaff_r10 = (uint *)0x0;
  }
  else {
    unaff_r7[4] = param_2;
    do {
      puVar9 = (uint *)piVar11[1];
      if (param_1 == puVar9) {
        puVar9 = (uint *)piVar11[2];
        if ((uint *)*unaff_r6 == puVar9) goto LAB_0c8af098;
      }
      else {
        if (unaff_r8 <= puVar9) {
          unaff_r10 = (uint *)((uint)puVar9 / (uint)unaff_r8);
          puVar9 = (uint *)((int)puVar9 - (int)unaff_r8 * (int)unaff_r10);
        }
        if (puVar18 != puVar9) break;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
    param_2 = unaff_r7[4];
  }
  fVar22 = (float)unaff_r4[4];
  fVar24 = (float)(unaff_r4[3] + 1);
  fVar23 = (float)unaff_r8 * fVar22;
  if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) goto LAB_0c8b06f2;
  unaff_r10 = (uint *)*unaff_r4;
  param_2 = (uint)unaff_r8 & (uint)in_r12;
LAB_0c8b03fe:
  if (param_2 == 0) goto LAB_0c8b079e;
  if (unaff_r8 <= param_1) {
    param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  puVar14 = (undefined4 *)unaff_r10[(int)param_1];
  puVar9 = in_r12;
  puVar18 = unaff_r9;
  puVar7 = unaff_r11;
joined_r0x0c8b0416:
  unaff_r11 = unaff_r5;
  if (puVar14 == (undefined4 *)0x0) {
    *puVar7 = unaff_r4[2];
    unaff_r4[2] = (int)puVar7;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d294;
    if (*puVar7 != 0) {
      puVar10 = *(uint **)(*puVar7 + 4);
      if (param_2 == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)puVar9);
      }
      else if (unaff_r8 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
      }
      puVar9 = (uint *)*unaff_r4;
      puVar9[(int)puVar10] = (uint)puVar7;
    }
  }
  else {
    puVar9 = (uint *)*puVar14;
    *puVar7 = (uint)puVar9;
    *puVar14 = puVar7;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r11 == (uint *)0x0) goto LAB_0c8b0430;
LAB_0c8af09e:
  unaff_r9 = puVar18 + 7;
  if (unaff_r9 == unaff_r7 + 0x51) {
    puVar18 = (uint *)unaff_r7[3];
    bVar1 = (byte)unaff_r11[5];
    puVar9 = (uint *)*unaff_r11;
    while( true ) {
      puVar7 = puVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
      }
      else {
        FUN_0c688864(unaff_r11,0x24);
      }
      if (puVar7 == (uint *)0x0) break;
      bVar1 = (byte)puVar7[5];
      puVar9 = (uint *)*puVar7;
      unaff_r11 = puVar7;
    }
    if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x4a) goto LAB_0c8af0f6;
    goto LAB_0c8af222;
  }
  unaff_r6 = unaff_r11 + 2;
  unaff_r11[2] = *puVar18;
  unaff_r11[3] = puVar18[1];
  unaff_r11[4] = puVar18[2];
  unaff_r7[5] = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar18 + 3);
  param_1 = (uint *)*unaff_r6;
  *(char *)(unaff_r11 + 8) = (char)puVar18[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)param_1;
  unaff_r8 = (uint *)unaff_r4[1];
  if (unaff_r8 != (uint *)0x0) goto code_r0x0c8af03c;
  fVar22 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (puVar18 < (uint *)0x2) {
    puVar14 = (undefined4 *)FUN_0c689664(8);
    iVar6 = *unaff_r4;
    *unaff_r4 = (int)puVar14;
    if (iVar6 != 0) {
      puVar18 = (uint *)0x2;
      goto LAB_0c8b0348;
    }
    puVar18 = (uint *)0x2;
    *puVar14 = 0;
    unaff_r4[1] = 2;
  }
  else {
    if (puVar18 == (uint *)0x0) {
      puVar18 = (uint *)0x1;
    }
    if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
    cVar21 = (uint *)0x3fffffff < puVar18;
    if ((bool)cVar21) goto LAB_0c8b1392;
    puVar14 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
    iVar6 = *unaff_r4;
    *unaff_r4 = (int)puVar14;
    if (iVar6 != 0) {
LAB_0c8b0348:
      FUN_0c688864(iVar6,unaff_r4[1] << 2);
      puVar14 = (undefined4 *)*unaff_r4;
    }
    unaff_r4[1] = (int)puVar18;
    *puVar14 = 0;
    if (puVar18 == (uint *)0x1) {
      piVar11 = (int *)unaff_r4[2];
      if (piVar11 == (int *)0x0) goto LAB_0c8b03ea;
      uVar4 = 0;
      puVar9 = (uint *)piVar11[1];
      goto LAB_0c8b0d6e;
    }
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)puVar18 * 4);
  piVar11 = (int *)unaff_r4[2];
  if (piVar11 == (int *)0x0) goto LAB_0c8b03ea;
  uVar4 = (int)puVar18 - 1;
  puVar9 = (uint *)piVar11[1];
  if ((uVar4 & (uint)puVar18) == 0) {
LAB_0c8b0d6e:
    *(undefined4 *)(*unaff_r4 + ((uint)puVar9 & uVar4) * 4) = 0x2013d294;
    uVar13 = (uint)puVar9 & uVar4;
    piVar17 = (int *)*piVar11;
    while (piVar8 = piVar17, piVar8 != (int *)0x0) {
      uVar15 = piVar8[1] & uVar4;
      if (uVar15 != uVar13) {
        if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar15 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
          **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar8;
          piVar8 = piVar11;
          uVar15 = uVar13;
        }
      }
      uVar13 = uVar15;
      piVar11 = piVar8;
      piVar17 = (int *)*piVar8;
    }
  }
  else {
    if (puVar18 <= puVar9) {
      puVar9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d294;
    piVar17 = (int *)*piVar11;
    while (piVar17 != (int *)0x0) {
      puVar7 = (uint *)piVar17[1];
      if (puVar18 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)puVar18 * ((uint)puVar7 / (uint)puVar18));
      }
      if (puVar7 == puVar9) {
LAB_0c8b03e2:
        piVar11 = piVar17;
        piVar17 = (int *)*piVar17;
        puVar9 = puVar7;
      }
      else {
        if (*(int *)(*unaff_r4 + (int)puVar7 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar11;
          goto LAB_0c8b03e2;
        }
        *piVar11 = *piVar17;
        *piVar17 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar17;
        piVar17 = (int *)*piVar11;
      }
    }
  }
  goto LAB_0c8b03ea;
LAB_0c8af098:
  unaff_r11 = unaff_r5;
  puVar18 = unaff_r9;
  if (unaff_r5 != (uint *)0x0) goto LAB_0c8af09e;
LAB_0c8b0430:
  puVar18 = (uint *)unaff_r7[3];
  if ((undefined4 *)unaff_r7[5] != unaff_r7 + 0x4a) goto LAB_0c8af222;
LAB_0c8af0f6:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
joined_r0x0c8af0fc:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar3 = uRam2cdb3314;
  uVar2 = uRam2cdb3310;
  uVar5 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar5;
  unaff_r7[0x11] = uVar2;
  unaff_r7[0x12] = uVar3;
  uVar3 = uRam2cdb3324;
  uVar2 = uRam2cdb3320;
  uVar5 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar5;
  unaff_r7[0x15] = uVar2;
  unaff_r7[0x16] = uVar3;
  uVar5 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar5;
  iVar6 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar12 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar12 * 4) = 0;
      unaff_r8 = puRam2013d280;
      iVar12 = iVar12 + 1;
    } while (iVar6 != iVar12);
    puRam2013d280 = (uint *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (uint *)0x0) {
      *unaff_r7 = puVar18;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  unaff_r8 = unaff_r7 + 0xf;
  goto LAB_0c8af4fc;
LAB_0c8af222:
  puVar9 = unaff_r7 + 0x4a;
  unaff_r7[3] = puVar18;
  unaff_r10 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    unaff_r5 = (uint *)unaff_r4[1];
    puVar18 = (uint *)unaff_r10[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar4 = (int)unaff_r5 - 1;
      puVar9 = (uint *)((uint)unaff_r5 & uVar4);
      if (puVar9 == (uint *)0x0) {
        puVar7 = (uint *)((uint)puVar18 & uVar4);
      }
      else {
        puVar7 = puVar18;
        if (unaff_r5 <= puVar18) {
          puVar7 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar7 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)puVar7 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (puVar9 == (uint *)0x0) {
          do {
            while (puVar18 != (uint *)piVar11[1]) {
              puVar9 = (uint *)((uint)piVar11[1] & uVar4);
              if ((puVar7 != puVar9) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c8af454;
            }
            puVar9 = (uint *)piVar11[2];
            if (puVar18 == puVar9) goto LAB_0c8af2b4;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            puVar9 = (uint *)piVar11[1];
            if (puVar18 == puVar9) {
              puVar9 = (uint *)piVar11[2];
              if (puVar18 == puVar9) goto LAB_0c8af2b4;
            }
            else {
              if (unaff_r5 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
              }
              if (puVar7 != puVar9) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
LAB_0c8af454:
    unaff_r8 = (uint *)FUN_0c689664(0x24);
    puVar7 = unaff_r8 + 2;
    if (puVar7 != (uint *)0x0) {
      uVar4 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      uVar13 = unaff_r10[-5];
      unaff_r8[3] = uVar4;
      unaff_r8[4] = uVar13;
      if ((int)((uint)(byte)unaff_r10[-4] << 0x1f) < 0) {
        puVar9 = (uint *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (puVar9 < (uint *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)puVar9 << 1);
          uVar4 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar21 = (uint *)0xffffffee < puVar9;
          unaff_r7[1] = puVar7;
          if ((uint *)0xffffffef < puVar9) goto LAB_0c8b1392;
          unaff_r7[2] = puVar9;
          unaff_r7[4] = (uint)(puVar9 + 4) & 0xfffffff0;
          uVar4 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
          uVar13 = unaff_r7[4];
          puVar7 = (uint *)unaff_r7[1];
          puVar9 = (uint *)unaff_r7[2];
          puVar7[4] = (uint)puVar9;
          puVar7[5] = uVar4;
          puVar7[3] = uVar13 | 1;
        }
        unaff_r7[4] = puVar7;
        func_0x0c4c7d80(uVar4,unaff_r7[5],(int)puVar9 + 1);
        puVar7 = (uint *)unaff_r7[4];
      }
      else {
        uVar4 = unaff_r10[-3];
        uVar13 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = uVar4;
        unaff_r8[7] = uVar13;
      }
      puVar9 = (uint *)(uint)(byte)unaff_r10[-1];
      *(byte *)(puVar7 + 6) = (byte)unaff_r10[-1];
    }
    fVar22 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)unaff_r5 * fVar22;
    unaff_r8[1] = (uint)puVar18;
    *unaff_r8 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c8af6a6;
      }
      iVar6 = *unaff_r4;
LAB_0c8af4cc:
      puVar14 = *(undefined4 **)(iVar6 + (int)unaff_r9);
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      uVar4 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = uVar4;
      *(undefined4 *)(iVar6 + (int)unaff_r9) = 0x2013d294;
      if (*unaff_r8 != 0) {
        puVar18 = *(uint **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
        }
        puVar9 = (uint *)*unaff_r4;
        puVar9[(int)puVar18] = (uint)unaff_r8;
      }
    }
    else {
      puVar7 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c8af6a6:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r9 < puVar7) {
        unaff_r9 = puVar7;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8afccc;
        }
        puVar14 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar14;
        if (iVar6 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8af6ee;
        }
        *puVar14 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af708:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r9 * 4 != iVar6);
        puVar9 = (uint *)unaff_r4[2];
        if (puVar9 != (uint *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          puVar7 = (uint *)puVar9[1];
          if ((uVar4 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d294;
            puVar10 = (uint *)*puVar9;
joined_r0x0c8af740:
            puVar16 = puVar9;
            if (puVar10 != (uint *)0x0) {
              do {
                puVar9 = puVar10;
                puVar19 = (uint *)puVar9[1];
                if (unaff_r9 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9)
                                    );
                }
                if (puVar19 != puVar7) {
                  if (*(int *)(*unaff_r4 + (int)puVar19 * 4) != 0) goto code_r0x0c8af750;
                  *(uint **)(*unaff_r4 + (int)puVar19 * 4) = puVar16;
                }
                puVar10 = (uint *)*puVar9;
                puVar16 = puVar9;
                puVar7 = puVar19;
                if ((uint *)*puVar9 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af788;
          }
LAB_0c8affd0:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar4) * 4) = 0x2013d294;
          uVar13 = (uint)puVar7 & uVar4;
          puVar7 = (uint *)*puVar9;
          while (puVar10 = puVar7, puVar10 != (uint *)0x0) {
            uVar15 = puVar10[1] & uVar4;
            if (uVar15 != uVar13) {
              if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar15 * 4) = puVar9;
              }
              else {
                *puVar9 = *puVar10;
                *puVar10 = **(uint **)(*unaff_r4 + uVar15 * 4);
                **(undefined4 **)(*unaff_r4 + uVar15 * 4) = puVar10;
                puVar10 = puVar9;
                uVar15 = uVar13;
              }
            }
            uVar13 = uVar15;
            puVar9 = puVar10;
            puVar7 = (uint *)*puVar10;
          }
        }
LAB_0c8af788:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar21 = (uint *)0x3fffffff < unaff_r9;
          if (!(bool)cVar21) {
            puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar6 = *unaff_r4;
            *unaff_r4 = (int)puVar14;
            if (iVar6 != 0) {
LAB_0c8af6ee:
              FUN_0c688864(iVar6,unaff_r4[1] << 2);
              puVar14 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar14 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8af708;
            puVar9 = (uint *)unaff_r4[2];
            if (puVar9 != (uint *)0x0) {
              uVar4 = 0;
              puVar7 = (uint *)puVar9[1];
              goto LAB_0c8affd0;
            }
            goto LAB_0c8af788;
          }
          goto LAB_0c8b1392;
        }
LAB_0c8afccc:
        if (unaff_r9 < unaff_r5) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar7 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar10) {
LAB_0c8afde6:
              puVar7 = puVar10;
              if (unaff_r5 <= puVar10) goto LAB_0c8af788;
            }
            else {
LAB_0c8b015c:
              if (unaff_r9 == (uint *)0x0) {
                iVar6 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar6 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar18 << 2);
                goto LAB_0c8af4cc;
              }
            }
LAB_0c8afd12:
            cVar21 = (uint *)0x3fffffff < puVar7;
            if ((bool)cVar21) goto LAB_0c8b1392;
          }
          else {
            if ((uint *)0x1 < puVar10) {
              puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar10 + -1));
              puVar10 = (uint *)(1 << ((uint)puVar9 & 0xff));
              if (unaff_r9 < puVar10) goto LAB_0c8afde6;
              goto LAB_0c8afd12;
            }
            if (puVar10 <= unaff_r9) goto LAB_0c8b015c;
            puVar7 = (uint *)0x1;
          }
          unaff_r7[5] = puVar7;
          puVar14 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
          iVar6 = *unaff_r4;
          uVar4 = unaff_r7[5];
          *unaff_r4 = (int)puVar14;
          if (iVar6 == 0) {
            unaff_r4[1] = uVar4;
          }
          else {
            iVar12 = unaff_r4[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(iVar6,iVar12 << 2);
            uVar4 = unaff_r7[5];
            puVar14 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar4;
          }
          uVar13 = 0;
          *puVar14 = 0;
          if (uVar4 == 1) {
            puVar9 = (uint *)unaff_r4[2];
            if (puVar9 != (uint *)0x0) {
              uVar15 = puVar9[1];
              goto LAB_0c8b1138;
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar7 * 4 - iVar6 != 0);
            puVar9 = (uint *)unaff_r4[2];
            if (puVar9 != (uint *)0x0) {
              uVar13 = uVar4 - 1;
              uVar15 = puVar9[1];
              if ((uVar13 & uVar4) != 0) {
                if (uVar4 <= uVar15) {
                  uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
                }
                *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d294;
                puVar10 = (uint *)*puVar9;
                puVar7 = puVar9;
joined_r0x0c8afd86:
                puVar9 = puVar7;
                if (puVar10 != (uint *)0x0) {
                  do {
                    puVar9 = puVar10;
                    uVar13 = puVar9[1];
                    if (uVar4 <= uVar13) {
                      uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
                    }
                    if (uVar13 != uVar15) {
                      if (*(int *)(*unaff_r4 + uVar13 * 4) != 0) goto code_r0x0c8afd9e;
                      *(uint **)(*unaff_r4 + uVar13 * 4) = puVar7;
                    }
                    puVar10 = (uint *)*puVar9;
                    puVar7 = puVar9;
                    uVar15 = uVar13;
                    if ((uint *)*puVar9 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8af788;
              }
LAB_0c8b1138:
              *(undefined4 *)(*unaff_r4 + (uVar15 & uVar13) * 4) = 0x2013d294;
              uVar4 = uVar15 & uVar13;
              puVar7 = (uint *)*puVar9;
              while (puVar10 = puVar7, puVar10 != (uint *)0x0) {
                uVar15 = puVar10[1] & uVar13;
                if (uVar15 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar15 * 4) = puVar9;
                  }
                  else {
                    *puVar9 = *puVar10;
                    *puVar10 = **(uint **)(*unaff_r4 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar15 * 4) = puVar10;
                    puVar10 = puVar9;
                    uVar15 = uVar4;
                  }
                }
                uVar4 = uVar15;
                puVar9 = puVar10;
                puVar7 = (uint *)*puVar10;
              }
            }
          }
          goto LAB_0c8af788;
        }
      }
      iVar6 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (uint *)((int)puVar18 << 2);
        goto LAB_0c8af4cc;
      }
      if (puVar18 < unaff_r5) goto LAB_0c8afa7e;
      unaff_r9 = (uint *)(((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5)) * 4);
      puVar14 = *(undefined4 **)(iVar6 + (int)unaff_r9);
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      puVar9 = (uint *)*puVar14;
      *unaff_r8 = (uint)puVar9;
      *puVar14 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar20 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar20);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar20 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar20) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *puVar16 = *puVar9;
  *puVar9 = **(uint **)(*unaff_r4 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar19 * 4) = puVar9;
  puVar10 = (uint *)*puVar16;
  puVar9 = puVar16;
  goto joined_r0x0c8af740;
code_r0x0c8afd9e:
  *puVar7 = *puVar9;
  *puVar9 = **(uint **)(*unaff_r4 + uVar13 * 4);
  **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar9;
  puVar10 = (uint *)*puVar7;
  goto joined_r0x0c8afd86;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  puVar18 = (uint *)unaff_r7[3];
  goto joined_r0x0c8af0fc;
code_r0x0c8af03c:
  param_3 = (uint *)((int)unaff_r8 + -1);
  param_2 = (uint)unaff_r8 & (uint)param_3;
  in_r12 = param_3;
  if (param_2 == 0) {
    unaff_r10 = (uint *)*unaff_r4;
    goto code_r0x0c8af04e;
  }
  puVar18 = param_1;
  if (unaff_r8 <= param_1) {
    puVar18 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  unaff_r10 = (uint *)*unaff_r4;
  piVar11 = (int *)unaff_r10[(int)puVar18];
  if (piVar11 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
  in_r12 = param_3;
  fVar22 = (float)unaff_r4[4];
  fVar24 = (float)(unaff_r4[3] + 1);
  fVar23 = (float)unaff_r8 * fVar22;
  puVar9 = in_r12;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
  puVar7 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (puVar18 < (uint *)((int)puVar7 + 1)) {
      puVar18 = (uint *)((int)puVar7 + 1);
    }
    if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
    puVar18 = (uint *)FUN_0c14b6ec(puVar18);
    unaff_r8 = (uint *)unaff_r4[1];
LAB_0c8b0728:
    if (unaff_r8 < puVar18) goto LAB_0c8b0332;
    if (unaff_r8 <= puVar18) goto LAB_0c8b03ee;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_2 != 0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    puVar18 = puVar7;
    if (puVar7 < puVar10) {
      puVar18 = puVar10;
    }
    if (puVar18 != (uint *)0x1) {
      if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c8b0a70;
      goto LAB_0c8b0728;
    }
    puVar18 = (uint *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  unaff_r10 = puVar18;
  if ((unaff_r8 < (uint *)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
    puVar7 = (uint *)FUN_0c14b6ec();
    if (puVar7 <= puVar18) goto LAB_0c8b076e;
LAB_0c8b0be6:
    unaff_r10 = puVar7;
    if (unaff_r8 <= puVar7) goto LAB_0c8b03ea;
  }
  else if (puVar7 < (uint *)0x2) {
    if (puVar18 < puVar7) {
      unaff_r10 = (uint *)0x1;
      goto LAB_0c8b0bf4;
    }
LAB_0c8b076e:
    if (puVar18 == (uint *)0x0) goto code_r0x0c8b0774;
  }
  else {
    puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
    if (puVar18 < puVar7) goto LAB_0c8b0be6;
  }
  cVar21 = (uint *)0x3fffffff < unaff_r10;
  if ((bool)cVar21) goto LAB_0c8b1392;
LAB_0c8b0bf4:
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar14;
  if (iVar6 == 0) {
    unaff_r4[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar14 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)unaff_r10;
  }
  uVar4 = 0;
  *puVar14 = 0;
  if (unaff_r10 == (uint *)0x1) {
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c8b03ea;
    puVar18 = (uint *)piVar11[1];
  }
  else {
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)unaff_r10 * 4 != iVar6);
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c8b03ea;
    uVar4 = (int)unaff_r10 - 1;
    puVar18 = (uint *)piVar11[1];
    if ((uVar4 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= puVar18) {
        puVar18 = (uint *)((int)puVar18 - (int)unaff_r10 * ((uint)puVar18 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar18 * 4) = 0x2013d294;
      for (piVar17 = (int *)*piVar11; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        puVar9 = (uint *)piVar17[1];
        if (unaff_r10 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)unaff_r10 * ((uint)puVar9 / (uint)unaff_r10));
        }
        if (puVar9 != puVar18) {
          if (*(int *)(*unaff_r4 + (int)puVar9 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar9 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar17;
            *piVar17 = **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4);
            **(int **)(*unaff_r4 + (int)puVar9 * 4) = (int)piVar17;
            piVar17 = piVar11;
            puVar9 = puVar18;
          }
        }
        piVar11 = piVar17;
        puVar18 = puVar9;
      }
      goto LAB_0c8b03ea;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar18 & uVar4) * 4) = 0x2013d294;
  uVar13 = (uint)puVar18 & uVar4;
  piVar17 = (int *)*piVar11;
  while (piVar8 = piVar17, piVar8 != (int *)0x0) {
    uVar15 = piVar8[1] & uVar4;
    if (uVar15 != uVar13) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar11;
      }
      else {
        *piVar11 = *piVar8;
        *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
        piVar8 = piVar11;
        uVar15 = uVar13;
      }
    }
    uVar13 = uVar15;
    piVar11 = piVar8;
    piVar17 = (int *)*piVar8;
  }
LAB_0c8b03ea:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c8b03ee:
  in_r12 = (uint *)((int)unaff_r8 + -1);
  param_1 = (uint *)unaff_r11[1];
  unaff_r10 = (uint *)*unaff_r4;
  param_2 = (uint)unaff_r8 & (uint)in_r12;
  goto LAB_0c8b03fe;
code_r0x0c8b0774:
  iVar6 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar6 == 0) {
    unaff_r4[1] = 0;
    unaff_r10 = (uint *)0x0;
  }
  else {
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    unaff_r10 = (uint *)*unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r8 = (uint *)0x0;
  in_r12 = (uint *)0xffffffff;
  param_1 = (uint *)unaff_r11[1];
LAB_0c8b079e:
  param_1 = (uint *)((uint)param_1 & (uint)in_r12);
  puVar14 = (undefined4 *)unaff_r10[(int)param_1];
  param_2 = 0;
  puVar9 = in_r12;
  puVar18 = unaff_r9;
  puVar7 = unaff_r11;
  goto joined_r0x0c8b0416;
LAB_0c8b1392:
  uVar13 = heapcheck();
  uStack_14 = uRam00000023;
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar4 = uRam00000017;
  iVar6 = iRam00000013;
  if (cVar21 == '\0') {
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar13 = piStack_1c[1];
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar13 = uVar13 & uVar4 - 1;
      }
      else if (uVar4 <= uVar13) {
        uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
      }
      *(int ***)(iVar6 + uVar13 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar13 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar13 = uVar13 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar13) {
          uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
      }
    }
    piStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 5);
      piVar17 = (int *)*piStack_1c;
      piVar11 = piStack_1c;
      while( true ) {
        piVar8 = piVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
          FUN_0c688864(piVar11,0x24);
        }
        else {
          FUN_0c688864(piVar11,0x24);
        }
        if (piVar8 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar8 + 5);
        piVar17 = (int *)*piVar8;
        piVar11 = piVar8;
      }
    }
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,uVar4 << 2);
    }
    return;
  }
LAB_0c8b129c:
  uVar4 = puVar9[1];
  do {
    *(undefined4 *)(*unaff_r4 + (uVar4 & uVar13) * 4) = 0x2013d280;
    uVar4 = uVar4 & uVar13;
    puVar7 = (uint *)*puVar9;
    while (puVar10 = puVar7, puVar10 != (uint *)0x0) {
      uVar15 = puVar10[1] & uVar13;
      if (uVar15 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
          *(uint **)(*unaff_r4 + uVar15 * 4) = puVar9;
        }
        else {
          *puVar9 = *puVar10;
          *puVar10 = **(uint **)(*unaff_r4 + uVar15 * 4);
          **(undefined4 **)(*unaff_r4 + uVar15 * 4) = puVar10;
          puVar10 = puVar9;
          uVar15 = uVar4;
        }
      }
      uVar4 = uVar15;
      puVar9 = puVar10;
      puVar7 = (uint *)*puVar10;
    }
LAB_0c8b055c:
    unaff_r5 = (uint *)unaff_r4[1];
LAB_0c8b055e:
    uVar13 = (int)unaff_r5 - 1;
    puVar9 = (uint *)unaff_r8[1];
    iVar6 = *unaff_r4;
    uVar4 = (uint)unaff_r5 & uVar13;
LAB_0c8b056c:
    if (uVar4 == 0) goto LAB_0c8b0682;
    if (unaff_r5 <= puVar9) {
      puVar9 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
    }
    puVar14 = *(undefined4 **)(iVar6 + (int)puVar9 * 4);
joined_r0x0c8b0584:
    if (puVar14 == (undefined4 *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        puVar7 = *(uint **)(*unaff_r8 + 4);
        if (uVar4 == 0) {
          puVar7 = (uint *)((uint)puVar7 & uVar13);
        }
        else if (unaff_r5 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
        }
        puVar9 = (uint *)*unaff_r4;
        puVar9[(int)puVar7] = (uint)unaff_r8;
      }
    }
    else {
      puVar9 = (uint *)*puVar14;
      *unaff_r8 = (uint)puVar9;
      *puVar14 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar10 = puVar9;
    unaff_r8 = puVar18;
    puVar7 = unaff_r9;
    unaff_r9 = unaff_r10;
joined_r0x0c8b059a:
    if (unaff_r8 == (uint *)0x0) {
      puVar18 = (uint *)*unaff_r7;
      puVar9 = puVar10;
      unaff_r10 = unaff_r9;
      goto joined_r0x0c8b05a8;
    }
    unaff_r9 = unaff_r9 + 2;
    if (unaff_r7 + 0x1b == unaff_r9) break;
LAB_0c8af340:
    uVar4 = unaff_r9[-2];
    uVar13 = unaff_r9[-1];
    puVar16 = unaff_r8 + 2;
    *(ushort *)(unaff_r8 + 2) = (ushort)uVar4;
    unaff_r8[3] = uVar13;
    puVar9 = (uint *)(uint)(ushort)uVar4;
    puVar18 = (uint *)*unaff_r8;
    unaff_r8[1] = (uint)puVar9;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r10 = unaff_r9;
    if (unaff_r5 == (uint *)0x0) {
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)(fVar22 * unaff_s16 < fVar23) << 0x1f) < 0) {
        puVar10 = (uint *)0x0;
        goto LAB_0c8b093c;
      }
      puVar7 = (uint *)0x1;
      goto LAB_0c8b0466;
    }
    uVar13 = (int)unaff_r5 - 1;
    uVar4 = (uint)unaff_r5 & uVar13;
    unaff_r7[5] = uVar13;
    if (uVar4 != 0) {
      puVar19 = puVar9;
      if (unaff_r5 <= puVar9) {
        puVar19 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
      }
      iVar6 = *unaff_r4;
      puVar14 = *(undefined4 **)(iVar6 + (int)puVar19 * 4);
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)unaff_r5 * fVar22 < fVar23) << 0x1f) < 0) goto LAB_0c8b05e6;
      goto LAB_0c8b056c;
    }
    iVar6 = *unaff_r4;
    puVar19 = (uint *)((uint)puVar9 & uVar13);
    puVar14 = *(undefined4 **)(iVar6 + (int)puVar19 * 4);
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
    piVar11 = (int *)*puVar14;
    if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
    unaff_r7[3] = uVar13;
    unaff_r7[4] = unaff_r8;
    unaff_r8 = puVar18;
    puVar7 = unaff_r9;
    if (uVar4 != 0) {
LAB_0c8af3b6:
      puVar10 = (uint *)piVar11[1];
      if (puVar9 != puVar10) {
        if (unaff_r5 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
        }
        if (puVar19 == puVar10) goto LAB_0c8af3ae;
        goto LAB_0c8b05b6;
      }
      puVar10 = (uint *)(uint)*(ushort *)(piVar11 + 2);
      if ((uint *)(uint)(ushort)*puVar16 != (uint *)(uint)*(ushort *)(piVar11 + 2))
      goto LAB_0c8af3ae;
      goto joined_r0x0c8b059a;
    }
    unaff_r7[1] = iVar6;
    unaff_r7[2] = 0;
    do {
      if (puVar9 != (uint *)piVar11[1]) {
        if (puVar19 == (uint *)(unaff_r7[5] & (uint)piVar11[1])) {
          piVar11 = (int *)*piVar11;
          goto joined_r0x0c8b0ae4;
        }
        break;
      }
      puVar10 = puVar9;
      if (*(ushort *)(piVar11 + 2) == (ushort)*puVar16) goto joined_r0x0c8b059a;
      piVar11 = (int *)*piVar11;
joined_r0x0c8b0ae4:
    } while (piVar11 != (int *)0x0);
    uVar13 = unaff_r7[3];
    unaff_r8 = (uint *)unaff_r7[4];
    iVar6 = unaff_r7[1];
    uVar4 = unaff_r7[2];
LAB_0c8b05c0:
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)unaff_r5 * fVar22;
    if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) goto LAB_0c8b056c;
LAB_0c8b05e6:
    puVar10 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
LAB_0c8b093c:
      puVar7 = (uint *)((int)puVar10 + 1);
LAB_0c8b0466:
      fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
      puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar10 < puVar7) {
        puVar10 = puVar7;
      }
      if (puVar10 != (uint *)0x1) goto LAB_0c8b0484;
      if ((uint *)0x1 < unaff_r5) {
        puVar10 = (uint *)0x2;
        goto LAB_0c8b08ec;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar14;
      if (iVar6 != 0) {
        puVar10 = (uint *)0x2;
        goto LAB_0c8b04ae;
      }
      *puVar14 = 0;
      puVar10 = (uint *)0x2;
      unaff_r4[1] = 2;
LAB_0c8b04c8:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)puVar10 * 4);
      piVar11 = (int *)unaff_r4[2];
      if (piVar11 != (int *)0x0) {
        uVar4 = (int)puVar10 - 1;
        puVar9 = (uint *)piVar11[1];
        if ((uVar4 & (uint)puVar10) != 0) {
          if (puVar10 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar10 * ((uint)puVar9 / (uint)puVar10));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d280;
          piVar17 = (int *)*piVar11;
joined_r0x0c8b0506:
          if (piVar17 != (int *)0x0) {
            do {
              piVar8 = piVar17;
              puVar7 = (uint *)piVar8[1];
              if (puVar10 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)puVar10 * ((uint)puVar7 / (uint)puVar10));
              }
              if (puVar7 != puVar9) {
                if (*(int *)(*unaff_r4 + (int)puVar7 * 4) != 0) goto code_r0x0c8b0524;
                *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar11;
              }
              piVar17 = (int *)*piVar8;
              piVar11 = piVar8;
              puVar9 = puVar7;
              if ((int *)*piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b055c;
        }
LAB_0c8b0dd8:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar9 & uVar4) * 4) = 0x2013d280;
        uVar13 = (uint)puVar9 & uVar4;
        piVar17 = (int *)*piVar11;
        while (piVar8 = piVar17, piVar8 != (int *)0x0) {
          while (uVar15 = piVar8[1] & uVar4, uVar15 != uVar13) {
            if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar15 * 4) = piVar11;
              break;
            }
            *piVar11 = *piVar8;
            *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
            **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
            piVar8 = (int *)*piVar11;
            if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
          }
          uVar13 = uVar15;
          piVar11 = piVar8;
          piVar17 = (int *)*piVar8;
        }
      }
      goto LAB_0c8b055c;
    }
    fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
      puVar10 = (uint *)((int)puVar10 + 1);
    }
    if (puVar10 < puVar7) {
      puVar10 = puVar7;
    }
    if (puVar10 == (uint *)0x1) {
      puVar10 = (uint *)0x2;
    }
    else {
LAB_0c8b0484:
      if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
        puVar10 = (uint *)FUN_0c14b6ec(puVar10);
        unaff_r5 = (uint *)unaff_r4[1];
      }
      if (unaff_r5 < puVar10) {
        cVar21 = (uint *)0x3fffffff < puVar10;
        if ((bool)cVar21) goto LAB_0c8b1392;
        puVar14 = (undefined4 *)FUN_0c689664((int)puVar10 << 2);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar14;
        if (iVar6 != 0) {
LAB_0c8b04ae:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar14 = (undefined4 *)*unaff_r4;
        }
        uVar4 = 0;
        unaff_r4[1] = (int)puVar10;
        *puVar14 = 0;
        if (puVar10 != (uint *)0x1) goto LAB_0c8b04c8;
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          puVar9 = (uint *)piVar11[1];
          goto LAB_0c8b0dd8;
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b08ec:
      if (unaff_r5 <= puVar10) goto LAB_0c8b055e;
    }
    fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      puVar7 = (uint *)FUN_0c14b6ec();
      if (puVar10 < puVar7) {
LAB_0c8b0b16:
        puVar10 = puVar7;
        if (unaff_r5 <= puVar7) goto LAB_0c8b055c;
LAB_0c8b0b1c:
        cVar21 = (uint *)0x3fffffff < puVar10;
        if (!(bool)cVar21) goto LAB_0c8b0b24;
        goto LAB_0c8b1392;
      }
LAB_0c8b0654:
      if (puVar10 != (uint *)0x0) goto LAB_0c8b0b1c;
      iVar6 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar6 == 0) {
        unaff_r4[1] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c688864(iVar6,unaff_r4[1] << 2);
        iVar6 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r5 = (uint *)0x0;
      uVar13 = 0xffffffff;
      puVar9 = (uint *)unaff_r8[1];
LAB_0c8b0682:
      puVar9 = (uint *)((uint)puVar9 & uVar13);
      puVar14 = *(undefined4 **)(iVar6 + (int)puVar9 * 4);
      uVar4 = 0;
      goto joined_r0x0c8b0584;
    }
    if ((uint *)0x1 < puVar7) {
      puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar7 + -1));
      puVar7 = (uint *)(1 << ((uint)puVar9 & 0xff));
      if (puVar10 < puVar7) goto LAB_0c8b0b16;
      goto LAB_0c8b0b1c;
    }
    if (puVar7 <= puVar10) goto LAB_0c8b0654;
    puVar10 = (uint *)0x1;
LAB_0c8b0b24:
    unaff_r7[5] = puVar10;
    puVar14 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
    iVar6 = *unaff_r4;
    uVar15 = unaff_r7[5];
    *unaff_r4 = (int)puVar14;
    if (iVar6 == 0) {
      unaff_r4[1] = uVar15;
    }
    else {
      iVar12 = unaff_r4[1];
      unaff_r7[5] = uVar15;
      FUN_0c688864(iVar6,iVar12 << 2);
      uVar15 = unaff_r7[5];
      puVar14 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar15;
    }
    uVar13 = 0;
    *puVar14 = 0;
    if (uVar15 == 1) {
      puVar9 = (uint *)unaff_r4[2];
      if (puVar9 == (uint *)0x0) goto LAB_0c8b055c;
      goto LAB_0c8b129c;
    }
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)puVar10 * 4 - iVar6 != 0);
    puVar9 = (uint *)unaff_r4[2];
    if (puVar9 == (uint *)0x0) goto LAB_0c8b055c;
    uVar13 = uVar15 - 1;
    uVar4 = puVar9[1];
    if ((uVar13 & uVar15) != 0) {
      if (uVar15 <= uVar4) {
        uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
      }
      *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
      for (puVar7 = (uint *)*puVar9; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
        uVar13 = puVar7[1];
        if (uVar15 <= uVar13) {
          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
        }
        if (uVar13 != uVar4) {
          if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
            *(uint **)(*unaff_r4 + uVar13 * 4) = puVar9;
          }
          else {
            *puVar9 = *puVar7;
            *puVar7 = **(uint **)(*unaff_r4 + uVar13 * 4);
            **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar7;
            puVar7 = puVar9;
            uVar13 = uVar4;
          }
        }
        puVar9 = puVar7;
        uVar4 = uVar13;
      }
      goto LAB_0c8b055c;
    }
  } while( true );
  puVar18 = (uint *)*unaff_r7;
  do {
    puVar16 = (uint *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar16;
    puVar9 = puVar10;
    unaff_r10 = unaff_r9;
  } while (puVar16 != (uint *)0x0);
joined_r0x0c8b05a8:
  unaff_r8 = puVar7;
  puVar10 = puVar7;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  uVar4 = uRam2013d26c;
  if (puVar7 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = puVar18;
    puVar18 = unaff_r8 + 2;
    do {
      while( true ) {
        unaff_r9 = puVar18;
        puVar9 = (uint *)unaff_r4[1];
        unaff_r5 = (uint *)(uint)(ushort)unaff_r9[-2];
        unaff_r10 = unaff_r9;
        if (puVar9 != (uint *)0x0) break;
        iVar6 = 0;
LAB_0c8af606:
        unaff_r7[5] = puVar9;
        unaff_r8 = (uint *)FUN_0c689664(0x10);
        puVar9 = (uint *)unaff_r7[5];
        if (unaff_r8 + 2 != (uint *)0x0) {
          uVar4 = unaff_r9[-1];
          unaff_r8[2] = unaff_r9[-2];
          unaff_r8[3] = uVar4;
        }
        fVar22 = (float)unaff_r4[4];
        fVar24 = (float)(unaff_r4[3] + 1);
        fVar23 = (float)puVar9 * fVar22;
        unaff_r8[1] = (uint)unaff_r5;
        *unaff_r8 = 0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          if (puVar9 == (uint *)0x0) {
            puVar7 = (uint *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar12 = *unaff_r4;
LAB_0c8af658:
          puVar14 = *(undefined4 **)(iVar12 + iVar6);
          if (puVar14 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          uVar4 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = uVar4;
          *(undefined4 *)(iVar12 + iVar6) = 0x2013d280;
          if (*unaff_r8 != 0) {
            puVar18 = *(uint **)(*unaff_r8 + 4);
            if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
              puVar18 = (uint *)((uint)puVar18 & (int)puVar9 - 1U);
            }
            else if (puVar9 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
            }
            puVar9 = (uint *)*unaff_r4;
            puVar9[(int)puVar18] = (uint)unaff_r8;
          }
        }
        else {
          puVar7 = (uint *)((int)puVar9 * 2);
          if (puVar9 < (uint *)0x3) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
LAB_0c8af7ea:
          fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar18 < puVar7) {
            puVar18 = puVar7;
          }
          if (puVar18 == (uint *)0x1) {
            puVar9 = (uint *)unaff_r4[1];
            if ((uint *)0x1 < puVar9) {
              puVar18 = (uint *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar14 = (undefined4 *)FUN_0c689664(8);
            iVar6 = *unaff_r4;
            *unaff_r4 = (int)puVar14;
            if (iVar6 != 0) {
              puVar18 = (uint *)0x2;
              goto LAB_0c8af82e;
            }
            puVar18 = (uint *)0x2;
            *puVar14 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar18 * 4 - iVar6 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              uVar4 = (int)puVar18 - 1;
              puVar9 = (uint *)piVar11[1];
              if ((uVar4 & (uint)puVar18) == 0) goto LAB_0c8afefa;
              if (puVar18 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d280;
              piVar17 = (int *)*piVar11;
              if (piVar17 == (int *)0x0) goto LAB_0c8af8ca;
              do {
                puVar7 = (uint *)piVar17[1];
                if (puVar18 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar18 * ((uint)puVar7 / (uint)puVar18));
                }
                if (puVar7 == puVar9) {
LAB_0c8af8c2:
                  piVar8 = (int *)*piVar17;
                  puVar9 = puVar7;
                  piVar11 = piVar17;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)puVar7 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar11;
                    goto LAB_0c8af8c2;
                  }
                  *piVar11 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar17;
                  piVar8 = (int *)*piVar11;
                }
                piVar17 = piVar8;
              } while (piVar17 != (int *)0x0);
            }
LAB_0c8af8ca:
            puVar9 = (uint *)unaff_r4[1];
          }
          else {
            if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
              puVar18 = (uint *)FUN_0c14b6ec(puVar18);
            }
            puVar9 = (uint *)unaff_r4[1];
            if (puVar9 < puVar18) {
              cVar21 = (uint *)0x3fffffff < puVar18;
              if (!(bool)cVar21) {
                puVar14 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
                iVar6 = *unaff_r4;
                *unaff_r4 = (int)puVar14;
                if (iVar6 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar6,unaff_r4[1] << 2);
                  puVar14 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)puVar18;
                *puVar14 = 0;
                if (puVar18 != (uint *)0x1) goto LAB_0c8af844;
                piVar11 = (int *)unaff_r4[2];
                if (piVar11 != (int *)0x0) {
                  uVar4 = 0;
                  puVar9 = (uint *)piVar11[1];
LAB_0c8afefa:
                  *(undefined4 *)(*unaff_r4 + ((uint)puVar9 & uVar4) * 4) = 0x2013d280;
                  uVar13 = (uint)puVar9 & uVar4;
                  piVar17 = (int *)*piVar11;
                  while (piVar8 = piVar17, piVar8 != (int *)0x0) {
                    uVar15 = piVar8[1] & uVar4;
                    if (uVar15 != uVar13) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar15 * 4) = piVar11;
                      }
                      else {
                        *piVar11 = *piVar8;
                        *piVar8 = **(int **)(*unaff_r4 + uVar15 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar8;
                        piVar8 = piVar11;
                        uVar15 = uVar13;
                      }
                    }
                    uVar13 = uVar15;
                    piVar11 = piVar8;
                    piVar17 = (int *)*piVar8;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (puVar18 < puVar9) {
              fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar10 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
              puVar7 = puVar18;
              if ((puVar9 < (uint *)0x3) || (((int)puVar9 - 1U & (uint)puVar9) != 0)) {
                unaff_r7[5] = puVar9;
                puVar10 = (uint *)FUN_0c14b6ec();
                if (puVar18 < puVar10) {
                  puVar9 = (uint *)unaff_r7[5];
LAB_0c8afbf6:
                  puVar7 = puVar10;
                  if (puVar9 <= puVar10) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (puVar18 == (uint *)0x0) {
                    iVar6 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar6 == 0) {
                      unaff_r4[1] = 0;
                      iVar12 = 0;
                    }
                    else {
                      FUN_0c688864(iVar6,unaff_r4[1] << 2);
                      iVar12 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    puVar9 = (uint *)0x0;
                    iVar6 = (int)unaff_r5 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar21 = (uint *)0x3fffffff < puVar7;
                if ((bool)cVar21) goto LAB_0c8b1392;
              }
              else {
                if ((uint *)0x1 < puVar10) {
                  puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                  if (puVar18 < puVar10) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (puVar10 <= puVar18) goto LAB_0c8b010e;
                puVar7 = (uint *)0x1;
              }
              unaff_r7[5] = puVar7;
              puVar14 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
              iVar6 = *unaff_r4;
              uVar4 = unaff_r7[5];
              *unaff_r4 = (int)puVar14;
              if (iVar6 == 0) {
                unaff_r4[1] = uVar4;
              }
              else {
                iVar12 = unaff_r4[1];
                unaff_r7[5] = uVar4;
                FUN_0c688864(iVar6,iVar12 << 2);
                uVar4 = unaff_r7[5];
                puVar14 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar4;
              }
              *puVar14 = 0;
              if (uVar4 == 1) {
                piVar11 = (int *)unaff_r4[2];
                if (piVar11 == (int *)0x0) goto LAB_0c8af8ca;
                uVar15 = 0;
                uVar13 = piVar11[1];
LAB_0c8b11ac:
                *(undefined4 *)(*unaff_r4 + (uVar13 & uVar15) * 4) = 0x2013d280;
                piVar17 = (int *)*piVar11;
                uVar4 = uVar13 & uVar15;
                while (piVar8 = piVar17, piVar8 != (int *)0x0) {
                  uVar13 = uVar15 & piVar8[1];
                  if (uVar13 == uVar4) {
LAB_0c8b11f2:
                    piVar17 = (int *)*piVar8;
                    uVar4 = uVar13;
                    piVar11 = piVar8;
                  }
                  else {
                    if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar13 * 4) = piVar11;
                      goto LAB_0c8b11f2;
                    }
                    *piVar11 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar8;
                    piVar17 = (int *)*piVar11;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar7 * 4 - iVar6 != 0);
                piVar11 = (int *)unaff_r4[2];
                if (piVar11 != (int *)0x0) {
                  uVar15 = uVar4 - 1;
                  uVar13 = piVar11[1];
                  if ((uVar15 & uVar4) == 0) goto LAB_0c8b11ac;
                  if (uVar4 <= uVar13) {
                    uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar13 * 4) = 0x2013d280;
                  for (piVar17 = (int *)*piVar11; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17)
                  {
                    uVar15 = piVar17[1];
                    if (uVar4 <= uVar15) {
                      uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
                    }
                    if (uVar15 != uVar13) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar15 * 4) = piVar11;
                      }
                      else {
                        *piVar11 = *piVar17;
                        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
                        **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar17;
                        piVar17 = piVar11;
                        uVar15 = uVar13;
                      }
                    }
                    piVar11 = piVar17;
                    uVar13 = uVar15;
                  }
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar12 = *unaff_r4;
          if (((int)puVar9 - 1U & (uint)puVar9) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (int)puVar9 - 1U);
LAB_0c8afa78:
            iVar6 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
          if (unaff_r5 < puVar9) goto LAB_0c8afa78;
          iVar6 = ((int)unaff_r5 - (int)puVar9 * ((uint)unaff_r5 / (uint)puVar9)) * 4;
          puVar14 = *(undefined4 **)(iVar12 + iVar6);
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          puVar9 = (uint *)*puVar14;
          *unaff_r8 = (uint)puVar9;
          *puVar14 = unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        puVar18 = unaff_r9 + 2;
        if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
      }
      uVar4 = (int)puVar9 - 1;
      if (((uint)puVar9 & uVar4) == 0) {
        puVar18 = (uint *)((uint)unaff_r5 & uVar4);
      }
      else {
        puVar18 = unaff_r5;
        if (puVar9 <= unaff_r5) {
          puVar18 = (uint *)((int)unaff_r5 - (int)puVar9 * ((uint)unaff_r5 / (uint)puVar9));
        }
      }
      iVar6 = (int)puVar18 << 2;
      piVar11 = *(int **)(*unaff_r4 + (int)puVar18 * 4);
      if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)puVar9 & uVar4) != 0) {
        do {
          puVar7 = (uint *)piVar11[1];
          if (unaff_r5 == puVar7) {
            if ((uint *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) goto LAB_0c8af560;
          }
          else {
            if (puVar9 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar9 * ((uint)puVar7 / (uint)puVar9));
            }
            if (puVar18 != puVar7) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
        goto LAB_0c8af606;
      }
      while( true ) {
        if (unaff_r5 != (uint *)piVar11[1]) {
          if (puVar18 == (uint *)(uVar4 & (uint)piVar11[1])) {
            piVar11 = (int *)*piVar11;
            goto joined_r0x0c8af5f2;
          }
          goto LAB_0c8af606;
        }
        if ((uint *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) break;
        piVar11 = (int *)*piVar11;
joined_r0x0c8af5f2:
        if (piVar11 == (int *)0x0) goto LAB_0c8af606;
      }
LAB_0c8af560:
      puVar18 = unaff_r9 + 2;
    } while (unaff_r9 != unaff_r7 + 0x19);
LAB_0c8af56c:
    puVar18 = (uint *)unaff_r7[4];
    puVar7 = unaff_r8;
    puVar10 = unaff_r9 + 2;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    uVar4 = uRam2013d26c & 0xff;
  }
  puRam2013d270 = unaff_r5;
  puRam2013d274 = unaff_r9;
  if ((int)(uVar4 << 0x1f) < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar6 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar21 = (uint *)0xffffffee < unaff_r5;
      unaff_r8 = puVar7;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar6 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar6;
    }
    func_0x0c4c7d80(iVar6,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *puVar18 = uRam2013d26c;
    puVar18[1] = (uint)unaff_r5;
    puVar18[2] = (uint)unaff_r9;
    unaff_r9 = puVar10;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar5 = FUN_0c8cb898();
  FUN_0c8ad4cc(puVar18,0x2013d2a0,uVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar10 = puRam2013d274;
  puVar7 = puRam2013d270;
  puVar9 = (uint *)(uRam2013d26c << 0x1f);
  if (-1 < (int)puVar9) {
    *puVar18 = uRam2013d26c;
    puVar18[1] = (uint)puVar7;
    puVar18[2] = (uint)puVar10;
    goto LAB_0c8af5a8;
  }
  if (puRam2013d270 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
    iVar6 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8b0f74;
  }
  cVar21 = (uint *)0xffffffee < puRam2013d270;
  unaff_r5 = puRam2013d270;
  unaff_r8 = puRam2013d274;
  if (puRam2013d270 < (uint *)0xfffffff0) {
    puVar9 = puRam2013d270 + 4;
    iVar6 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
    unaff_r7[0x2e] = (uint)puVar9 & 0xfffffff0 | 1;
    unaff_r7[0x2f] = puVar7;
    unaff_r7[0x30] = iVar6;
LAB_0c8b0f74:
    func_0x0c4c7d80(iVar6,puVar10,(int)puVar7 + 1);
LAB_0c8af5a8:
    uVar5 = FUN_0c8cb898();
    FUN_0c8ae090(puVar18,0x2013d28c,uVar5);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto LAB_0c8b1392;
LAB_0c8af3ae:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c8b05b6:
    uVar13 = unaff_r7[3];
    unaff_r8 = (uint *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar11 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar8;
  piVar17 = (int *)*piVar11;
  goto joined_r0x0c8b0506;
}


