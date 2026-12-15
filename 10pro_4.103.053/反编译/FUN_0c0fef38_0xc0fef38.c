// FUN_0c0fef38 @ 0xc0fef38  (thumb)

uint * FUN_0c0fef38(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  byte bVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int *unaff_r4;
  byte *pbVar18;
  uint *unaff_r5;
  int unaff_r6;
  uint *puVar19;
  int unaff_r7;
  uint *unaff_r8;
  int *piVar20;
  uint unaff_r9;
  uint uVar21;
  int iVar22;
  uint *unaff_r10;
  int *piVar23;
  uint *unaff_r11;
  byte *in_r12;
  uint *in_lr;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint *puVar28;
  uint *puVar29;
  
  puVar19 = (uint *)(unaff_r6 + -0x40);
  piVar20 = param_4;
LAB_0c44c86a:
  do {
    if (param_1 == (uint *)param_4[1]) {
      pbVar10 = (byte *)*puVar19;
      puVar3 = unaff_r10;
      if ((byte *)param_4[2] == pbVar10) goto joined_r0x0c44c26a;
      param_4 = (int *)*param_4;
    }
    else {
      if (in_lr != (uint *)((uint)in_r12 & (uint)param_4[1])) break;
      param_4 = (int *)*param_4;
    }
  } while (param_4 != (int *)0x0);
LAB_0c44c4ce:
  fVar25 = (float)unaff_r4[4];
  fVar27 = (float)(unaff_r4[3] + 1);
  fVar26 = (float)unaff_r8 * fVar25;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    iVar22 = *unaff_r4;
    unaff_r9 = (uint)unaff_r8 & (uint)in_r12;
    goto LAB_0c44c23c;
  }
LAB_0c44c4f6:
  puVar19 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    puVar3 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (puVar3 < (uint *)((int)puVar19 + 1)) {
      puVar3 = (uint *)((int)puVar19 + 1);
    }
    puVar28 = (uint *)((int)puVar3 + -1);
    uVar5 = (uint)puVar28 & (uint)puVar3;
    goto joined_r0x0c44c81e;
  }
  fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
  puVar28 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
  if (unaff_r9 != 0) {
    puVar19 = (uint *)((int)puVar19 + 1);
  }
  puVar3 = puVar19;
  if (puVar19 < puVar28) {
    puVar3 = puVar28;
  }
  if (puVar3 == (uint *)0x1) {
    puVar3 = (uint *)0x2;
    goto LAB_0c44c536;
  }
  puVar28 = (uint *)((int)puVar3 + -1);
  if (((uint)puVar28 & (uint)puVar3) != 0) goto LAB_0c44c822;
LAB_0c44c52c:
  if (unaff_r8 < puVar3) goto LAB_0c44c16c;
  if (unaff_r8 <= puVar3) goto LAB_0c44c22c;
LAB_0c44c536:
  fVar25 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar29 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
  puVar19 = puVar3;
  if ((unaff_r8 < (uint *)0x3) ||
     (puVar28 = (uint *)((int)unaff_r8 + -1), ((uint)puVar28 & (uint)unaff_r8) != 0)) {
    puVar29 = (uint *)FUN_0c9b1a94();
    if (puVar3 < puVar29) {
LAB_0c44c950:
      puVar19 = puVar29;
      if (unaff_r8 <= puVar29) goto LAB_0c44c228;
    }
    else {
LAB_0c44c572:
      if (puVar3 == (uint *)0x0) {
        iVar22 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar22 == 0) {
          unaff_r4[1] = 0;
          iVar22 = 0;
        }
        else {
          FUN_0c9c1eac(iVar22,unaff_r4[1] << 2);
          iVar22 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r8 = (uint *)0x0;
        in_r12 = (byte *)0xffffffff;
        param_1 = (uint *)unaff_r11[1];
        goto LAB_0c44c5a2;
      }
    }
LAB_0c44c956:
    if ((uint *)0x3fffffff < puVar19) goto LAB_0c44d3be;
  }
  else {
    if ((uint *)0x1 < puVar29) {
      puVar28 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
      puVar29 = (uint *)(1 << ((uint)puVar28 & 0xff));
      if (puVar3 < puVar29) goto LAB_0c44c950;
      goto LAB_0c44c956;
    }
    if (puVar29 < puVar3 || (int)puVar29 - (int)puVar3 == 0) goto LAB_0c44c572;
    puVar19 = (uint *)0x1;
  }
  puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
  iVar22 = *unaff_r4;
  *unaff_r4 = (int)puVar15;
  if (iVar22 == 0) {
    unaff_r4[1] = (int)puVar19;
  }
  else {
    FUN_0c9c1eac(iVar22,unaff_r4[1] << 2);
    puVar15 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar19;
  }
  pbVar10 = (byte *)0x0;
  *puVar15 = 0;
  if (puVar19 == (uint *)0x1) {
    piVar23 = (int *)unaff_r4[2];
    if (piVar23 == (int *)0x0) goto LAB_0c44c228;
    puVar3 = (uint *)piVar23[1];
  }
  else {
    iVar22 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar22) = 0;
      iVar22 = iVar22 + 4;
    } while ((int)puVar19 * 4 != iVar22);
    piVar23 = (int *)unaff_r4[2];
    if (piVar23 == (int *)0x0) goto LAB_0c44c228;
    pbVar10 = (byte *)((int)puVar19 + -1);
    puVar3 = (uint *)piVar23[1];
    if (((uint)pbVar10 & (uint)puVar19) != 0) {
      if (puVar19 <= puVar3) {
        puVar3 = (uint *)((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x20103854;
      for (piVar7 = (int *)*piVar23; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        puVar28 = (uint *)piVar7[1];
        if (puVar19 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar19 * ((uint)puVar28 / (uint)puVar19));
        }
        if (puVar28 != puVar3) {
          if (*(int *)(*unaff_r4 + (int)puVar28 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar28 * 4) = piVar23;
          }
          else {
            *piVar23 = *piVar7;
            *piVar7 = **(undefined4 **)(*unaff_r4 + (int)puVar28 * 4);
            **(int **)(*unaff_r4 + (int)puVar28 * 4) = (int)piVar7;
            piVar7 = piVar23;
            puVar28 = puVar3;
          }
        }
        piVar23 = piVar7;
        puVar3 = puVar28;
      }
      goto LAB_0c44c228;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar3 & (uint)pbVar10) * 4) = 0x20103854;
  uVar5 = (uint)puVar3 & (uint)pbVar10;
  piVar7 = (int *)*piVar23;
  while (piVar13 = piVar7, piVar13 != (int *)0x0) {
    uVar1 = piVar13[1] & (uint)pbVar10;
    if (uVar1 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar1 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar1 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar13;
        *piVar13 = **(int **)(*unaff_r4 + uVar1 * 4);
        **(undefined4 **)(*unaff_r4 + uVar1 * 4) = piVar13;
        piVar13 = piVar23;
        uVar1 = uVar5;
      }
    }
    uVar5 = uVar1;
    piVar23 = piVar13;
    piVar7 = (int *)*piVar13;
  }
LAB_0c44c228:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c44c22c:
  in_r12 = (byte *)((int)unaff_r8 + -1);
  param_1 = (uint *)unaff_r11[1];
  iVar22 = *unaff_r4;
  unaff_r9 = (uint)unaff_r8 & (uint)in_r12;
LAB_0c44c23c:
  do {
    if (unaff_r9 == 0) {
LAB_0c44c5a2:
      param_1 = (uint *)((uint)param_1 & (uint)in_r12);
      puVar15 = *(undefined4 **)(iVar22 + (int)param_1 * 4);
      unaff_r9 = 0;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c44c5b0;
LAB_0c44c258:
      in_r12 = (byte *)*puVar15;
      *unaff_r11 = (uint)in_r12;
      *puVar15 = unaff_r11;
    }
    else {
      if (unaff_r8 <= param_1) {
        param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      puVar15 = *(undefined4 **)(iVar22 + (int)param_1 * 4);
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c44c258;
LAB_0c44c5b0:
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x20103854;
      if (*unaff_r11 != 0) {
        puVar19 = *(uint **)(*unaff_r11 + 4);
        if (unaff_r9 == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)in_r12);
        }
        else if (unaff_r8 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)unaff_r8 * ((uint)puVar19 / (uint)unaff_r8));
        }
        in_r12 = (byte *)*unaff_r4;
        *(uint **)(in_r12 + (int)puVar19 * 4) = unaff_r11;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    pbVar10 = in_r12;
    puVar3 = unaff_r10;
joined_r0x0c44c26a:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      unaff_r5 = *(uint **)(unaff_r7 + 0x14);
      if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x298) goto LAB_0c44b236;
      goto LAB_0c44b448;
    }
    unaff_r10 = puVar3 + 7;
    if ((uint *)(unaff_r7 + 0x2b4) == unaff_r10) {
      puVar19 = (uint *)*unaff_r11;
      unaff_r5 = *(uint **)(unaff_r7 + 0x14);
      if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c44b212;
      break;
    }
    puVar19 = unaff_r11 + 2;
    unaff_r11[2] = *puVar3;
    unaff_r11[3] = puVar3[1];
    uVar5 = puVar3[2];
    unaff_r11[4] = uVar5;
    *(uint **)(unaff_r7 + 0x1c) = unaff_r10;
    FUN_0c9c2ef4(unaff_r11 + 5,puVar3 + 3,pbVar10,uVar5,param_2,param_3,piVar20);
    param_1 = (uint *)*puVar19;
    *(byte *)(unaff_r11 + 8) = (byte)puVar3[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)param_1;
    unaff_r8 = (uint *)unaff_r4[1];
    if (unaff_r8 == (uint *)0x0) goto LAB_0c44c138;
    in_r12 = (byte *)((int)unaff_r8 + -1);
    unaff_r9 = (uint)unaff_r8 & (uint)in_r12;
    if (unaff_r9 == 0) {
      iVar22 = *unaff_r4;
      in_lr = (uint *)((uint)param_1 & (uint)in_r12);
      puVar15 = *(undefined4 **)(iVar22 + (int)in_lr * 4);
    }
    else {
      in_lr = param_1;
      if (unaff_r8 <= param_1) {
        in_lr = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      iVar22 = *unaff_r4;
      puVar15 = *(undefined4 **)(iVar22 + (int)in_lr * 4);
    }
    if ((puVar15 != (undefined4 *)0x0) && (param_4 = (int *)*puVar15, param_4 != (int *)0x0)) {
      if (unaff_r9 != 0) {
        *(uint *)(unaff_r7 + 0x18) = unaff_r9;
LAB_0c44b1c8:
        puVar3 = (uint *)param_4[1];
        if (param_1 != puVar3) {
          if (unaff_r8 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)unaff_r8 * ((uint)puVar3 / (uint)unaff_r8));
          }
          if (in_lr == puVar3) goto LAB_0c44b1c0;
          goto LAB_0c44c4cc;
        }
        pbVar10 = (byte *)param_4[2];
        puVar3 = unaff_r10;
        if ((byte *)*puVar19 != pbVar10) goto LAB_0c44b1c0;
        goto joined_r0x0c44c26a;
      }
      goto LAB_0c44c86a;
    }
    fVar25 = (float)unaff_r4[4];
    fVar27 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)((float)unaff_r8 * fVar25 < fVar27) << 0x1f) < 0) goto LAB_0c44c4f6;
  } while( true );
LAB_0c44b1fa:
  FUN_0c9c1eac(unaff_r11,0x24);
  unaff_r11 = puVar19;
  while (unaff_r11 != (uint *)0x0) {
    puVar19 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c44b1fa;
LAB_0c44b212:
    FUN_0c9c1eac(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c9c1eac(unaff_r11,0x24);
    unaff_r11 = puVar19;
  }
  if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x298) goto LAB_0c44b236;
LAB_0c44b448:
  *(uint **)(unaff_r7 + 0x14) = unaff_r5;
  iVar22 = *(int *)(unaff_r7 + 0x1c) + 0x1c;
LAB_0c44b450:
  do {
    unaff_r5 = (uint *)unaff_r4[1];
    puVar3 = *(uint **)(iVar22 + -0x1c);
    if (unaff_r5 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      pbVar10 = (byte *)((int)unaff_r5 + -1);
      if (((uint)unaff_r5 & (uint)pbVar10) == 0) {
        puVar19 = (uint *)((uint)puVar3 & (uint)pbVar10);
      }
      else {
        puVar19 = puVar3;
        if (unaff_r5 <= puVar3) {
          puVar19 = (uint *)((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5));
        }
      }
      iVar4 = (int)puVar19 << 2;
      piVar20 = *(int **)(*unaff_r4 + (int)puVar19 * 4);
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar10) == 0) {
          do {
            while (puVar3 != (uint *)piVar20[1]) {
              if ((puVar19 != (uint *)((uint)piVar20[1] & (uint)pbVar10)) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c44b842;
            }
            if (puVar3 == (uint *)piVar20[2]) goto LAB_0c44b4b8;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            puVar28 = (uint *)piVar20[1];
            if (puVar3 == puVar28) {
              if (puVar3 == (uint *)piVar20[2]) goto LAB_0c44b4b8;
            }
            else {
              if (unaff_r5 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
              }
              if (puVar19 != puVar28) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
LAB_0c44b842:
    piVar20 = (int *)FUN_0c9c1e5c(0x24);
    puVar28 = (uint *)(piVar20 + 2);
    if (puVar28 != (uint *)0x0) {
      iVar6 = *(int *)(iVar22 + -0x18);
      piVar20[2] = *(int *)(iVar22 + -0x1c);
      iVar8 = *(int *)(iVar22 + -0x14);
      piVar20[3] = iVar6;
      piVar20[4] = iVar8;
      if ((int)((uint)*(byte *)(iVar22 + -0x10) << 0x1f) < 0) {
        uVar5 = *(uint *)(iVar22 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar22 + -8);
        if (uVar5 < 0xb) {
          *(char *)(piVar20 + 5) = (char)(uVar5 << 1);
          uVar1 = (int)piVar20 + 0x15;
        }
        else {
          *(uint **)(unaff_r7 + 0xc) = puVar28;
          if (0xffffffef < uVar5) goto LAB_0c44d3be;
          uVar1 = uVar5 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar5;
          *(uint *)(unaff_r7 + 0x18) = uVar1;
          uVar1 = FUN_0c9c1e5c(uVar1);
          uVar14 = *(uint *)(unaff_r7 + 0x18);
          puVar28 = *(uint **)(unaff_r7 + 0xc);
          uVar5 = *(uint *)(unaff_r7 + 0x10);
          puVar28[4] = uVar5;
          puVar28[5] = uVar1;
          puVar28[3] = uVar14 | 1;
        }
        *(uint **)(unaff_r7 + 0x18) = puVar28;
        func_0x0c595c58(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),uVar5 + 1);
        puVar28 = *(uint **)(unaff_r7 + 0x18);
      }
      else {
        iVar6 = *(int *)(iVar22 + -0xc);
        iVar8 = *(int *)(iVar22 + -8);
        piVar20[5] = *(int *)(iVar22 + -0x10);
        piVar20[6] = iVar6;
        piVar20[7] = iVar8;
      }
      *(byte *)(puVar28 + 6) = *(byte *)(iVar22 + -4);
    }
    fVar25 = (float)unaff_r4[4];
    fVar27 = (float)(unaff_r4[3] + 1);
    fVar26 = (float)unaff_r5 * fVar25;
    piVar20[1] = (int)puVar3;
    *piVar20 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar19 = (uint *)0x1;
        goto LAB_0c44b918;
      }
      iVar6 = *unaff_r4;
LAB_0c44b8b8:
      piVar23 = *(int **)(iVar6 + iVar4);
      if (piVar23 != (int *)0x0) goto LAB_0c44b8c2;
LAB_0c44ba22:
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)piVar20;
      *piVar20 = iVar8;
      *(undefined4 *)(iVar6 + iVar4) = 0x20103854;
      if (*piVar20 != 0) {
        puVar19 = *(uint **)(*piVar20 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)puVar19 * 4) = piVar20;
      }
    }
    else {
      puVar19 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
LAB_0c44b918:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar29 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar29 < puVar19) {
        puVar29 = puVar19;
      }
      if (puVar29 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          puVar29 = (uint *)0x2;
          goto LAB_0c44bcda;
        }
        puVar15 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar15;
        if (iVar4 != 0) {
          puVar29 = (uint *)0x2;
          goto LAB_0c44b960;
        }
        *puVar15 = 0;
        puVar29 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c44b97a:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar29 * 4);
        piVar23 = (int *)unaff_r4[2];
        if (piVar23 != (int *)0x0) {
          pbVar10 = (byte *)((int)puVar29 + -1);
          puVar19 = (uint *)piVar23[1];
          if (((uint)puVar29 & (uint)pbVar10) != 0) {
            if (puVar29 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar29 * ((uint)puVar19 / (uint)puVar29));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar19 * 4) = 0x20103854;
            piVar7 = (int *)*piVar23;
joined_r0x0c44b9b2:
            if (piVar7 != (int *)0x0) {
              do {
                piVar13 = piVar7;
                puVar28 = (uint *)piVar13[1];
                if (puVar29 <= puVar28) {
                  puVar28 = (uint *)((int)puVar28 - (int)puVar29 * ((uint)puVar28 / (uint)puVar29));
                }
                if (puVar28 != puVar19) {
                  if (*(int *)(*unaff_r4 + (int)puVar28 * 4) != 0) goto code_r0x0c44b9c2;
                  *(int **)(*unaff_r4 + (int)puVar28 * 4) = piVar23;
                }
                piVar7 = (int *)*piVar13;
                piVar23 = piVar13;
                puVar19 = puVar28;
                if ((int *)*piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c44b9fa;
          }
LAB_0c44bf38:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar19 & (uint)pbVar10) * 4) = 0x20103854;
          uVar5 = (uint)puVar19 & (uint)pbVar10;
          piVar7 = (int *)*piVar23;
          while (piVar13 = piVar7, piVar13 != (int *)0x0) {
            uVar1 = piVar13[1] & (uint)pbVar10;
            if (uVar1 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar1 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar1 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar1 * 4);
                **(undefined4 **)(*unaff_r4 + uVar1 * 4) = piVar13;
                piVar13 = piVar23;
                uVar1 = uVar5;
              }
            }
            uVar5 = uVar1;
            piVar23 = piVar13;
            piVar7 = (int *)*piVar13;
          }
        }
LAB_0c44b9fa:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar28 = (uint *)((int)puVar29 + -1);
        if (((uint)puVar28 & (uint)puVar29) != 0) {
          puVar29 = (uint *)FUN_0c9b1a94(puVar29);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < puVar29) {
          if (puVar29 < (uint *)0x40000000) {
            puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar29 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar15;
            if (iVar4 != 0) {
LAB_0c44b960:
              FUN_0c9c1eac(iVar4,unaff_r4[1] << 2);
              puVar15 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)puVar29;
            *puVar15 = 0;
            if (puVar29 != (uint *)0x1) goto LAB_0c44b97a;
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              pbVar10 = (byte *)0x0;
              puVar19 = (uint *)piVar23[1];
              goto LAB_0c44bf38;
            }
            goto LAB_0c44b9fa;
          }
          goto LAB_0c44d3be;
        }
LAB_0c44bcda:
        puVar28 = puVar29;
        if (puVar28 < unaff_r5) {
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if ((unaff_r5 < (uint *)0x3) || (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            puVar19 = (uint *)FUN_0c9b1a94();
            if (puVar28 < puVar19) {
LAB_0c44bdf4:
              puVar28 = puVar19;
              if (unaff_r5 <= puVar19) goto LAB_0c44b9fa;
            }
            else {
LAB_0c44c040:
              if (puVar28 == (uint *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar4,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                iVar4 = (int)puVar3 << 2;
                goto LAB_0c44b8b8;
              }
            }
LAB_0c44bd20:
            if ((uint *)0x3fffffff < puVar28) goto LAB_0c44d3be;
          }
          else {
            if ((uint *)0x1 < puVar19) {
              puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
              if (puVar28 < puVar19) goto LAB_0c44bdf4;
              goto LAB_0c44bd20;
            }
            if (puVar19 < puVar28 || (int)puVar19 - (int)puVar28 == 0) goto LAB_0c44c040;
            puVar28 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x1c) = puVar28;
          puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar28 * 4);
          iVar4 = *unaff_r4;
          uVar5 = *(uint *)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar15;
          if (iVar4 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar6 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x1c) = uVar5;
            FUN_0c9c1eac(iVar4,iVar6 << 2);
            uVar5 = *(uint *)(unaff_r7 + 0x1c);
            puVar15 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          uVar1 = 0;
          *puVar15 = 0;
          if (uVar5 == 1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              uVar14 = piVar23[1];
              goto LAB_0c44d162;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar28 * 4 - iVar4 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              uVar1 = uVar5 - 1;
              uVar14 = piVar23[1];
              if ((uVar1 & uVar5) != 0) {
                if (uVar5 <= uVar14) {
                  uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                }
                *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x20103854;
                piVar7 = (int *)*piVar23;
joined_r0x0c44bd94:
                if (piVar7 != (int *)0x0) {
                  do {
                    piVar13 = piVar7;
                    uVar1 = piVar13[1];
                    if (uVar5 <= uVar1) {
                      uVar1 = uVar1 - uVar5 * (uVar1 / uVar5);
                    }
                    if (uVar1 != uVar14) {
                      if (*(int *)(*unaff_r4 + uVar1 * 4) != 0) goto code_r0x0c44bdac;
                      *(int **)(*unaff_r4 + uVar1 * 4) = piVar23;
                    }
                    piVar7 = (int *)*piVar13;
                    piVar23 = piVar13;
                    uVar14 = uVar1;
                    if ((int *)*piVar13 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c44b9fa;
              }
LAB_0c44d162:
              *(undefined4 *)(*unaff_r4 + (uVar14 & uVar1) * 4) = 0x20103854;
              uVar5 = uVar14 & uVar1;
              piVar7 = (int *)*piVar23;
              while (piVar13 = piVar7, piVar13 != (int *)0x0) {
                uVar14 = piVar13[1] & uVar1;
                if (uVar14 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                    **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar13;
                    piVar13 = piVar23;
                    uVar14 = uVar5;
                  }
                }
                uVar5 = uVar14;
                piVar23 = piVar13;
                piVar7 = (int *)*piVar13;
              }
            }
          }
          goto LAB_0c44b9fa;
        }
      }
      iVar6 = *unaff_r4;
      if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        puVar3 = (uint *)((uint)puVar3 & (uint)((int)unaff_r5 + -1));
LAB_0c44bb9c:
        iVar4 = (int)puVar3 << 2;
        goto LAB_0c44b8b8;
      }
      if (puVar3 < unaff_r5) goto LAB_0c44bb9c;
      iVar4 = ((int)puVar3 - (int)unaff_r5 * ((uint)puVar3 / (uint)unaff_r5)) * 4;
      piVar23 = *(int **)(iVar6 + iVar4);
      if (piVar23 == (int *)0x0) goto LAB_0c44ba22;
LAB_0c44b8c2:
      *piVar20 = *piVar23;
      *piVar23 = (int)piVar20;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar24 = iVar22 != unaff_r7 + 0x298;
    iVar22 = iVar22 + 0x1c;
  } while (bVar24);
  goto LAB_0c44b4c4;
LAB_0c44b4b8:
  bVar24 = iVar22 == unaff_r7 + 0x298;
  iVar22 = iVar22 + 0x1c;
  if (bVar24) goto LAB_0c44b4c4;
  goto LAB_0c44b450;
code_r0x0c44b9c2:
  *piVar23 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)puVar28 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar28 * 4) = piVar13;
  piVar7 = (int *)*piVar23;
  goto joined_r0x0c44b9b2;
code_r0x0c44bdac:
  *piVar23 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + uVar1 * 4);
  **(undefined4 **)(*unaff_r4 + uVar1 * 4) = piVar13;
  piVar7 = (int *)*piVar23;
  goto joined_r0x0c44bd94;
LAB_0c44b4c4:
  unaff_r5 = *(uint **)(unaff_r7 + 0x14);
  if ((int)((uint)(byte)unaff_r5[0x49] << 0x1f) < 0) goto LAB_0c44b240;
LAB_0c44b4d0:
  if (-1 < (int)((uint)(byte)unaff_r5[0x42] << 0x1f)) goto LAB_0c44b4da;
LAB_0c44b25a:
  FUN_0c9c1eac(unaff_r5[0x44],unaff_r5[0x42] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x3b] << 0x1f) < 0) goto LAB_0c44b274;
LAB_0c44b4e4:
  if (-1 < (int)((uint)(byte)unaff_r5[0x34] << 0x1f)) goto LAB_0c44b4ee;
LAB_0c44b28e:
  FUN_0c9c1eac(unaff_r5[0x36],unaff_r5[0x34] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x2d] << 0x1f) < 0) goto LAB_0c44b2a8;
LAB_0c44b4f8:
  if (-1 < (int)((uint)(byte)unaff_r5[0x26] << 0x1f)) goto LAB_0c44b502;
LAB_0c44b2c2:
  FUN_0c9c1eac(unaff_r5[0x28],unaff_r5[0x26] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x1f] << 0x1f) < 0) goto LAB_0c44b2dc;
LAB_0c44b50c:
  if (-1 < (int)((uint)(byte)unaff_r5[0x18] << 0x1f)) goto LAB_0c44b516;
LAB_0c44b2f4:
  FUN_0c9c1eac(unaff_r5[0x1a],unaff_r5[0x18] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x11] << 0x1f) < 0) goto LAB_0c44b30a;
LAB_0c44b520:
  if (-1 < (int)((uint)(byte)unaff_r5[10] << 0x1f)) goto LAB_0c44b52a;
LAB_0c44b320:
  FUN_0c9c1eac(unaff_r5[0xc],unaff_r5[10] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) goto LAB_0c44b334;
LAB_0c44b532:
  puVar28 = (uint *)(uRam20103840 & 0xff);
  if (-1 < (int)puVar28 << 0x1f) goto LAB_0c44b53c;
LAB_0c44b34a:
  uVar5 = uRam20103848;
  puVar19 = puRam20103844;
  unaff_r4 = (int *)0x20103840;
  if (puRam20103844 < (uint *)0xb) {
    *(byte *)unaff_r5 = (byte)((int)puRam20103844 << 1);
    uVar1 = unaff_r7 + 0x165;
  }
  else {
    puVar3 = puRam20103844;
    if ((uint *)0xffffffef < puRam20103844) goto LAB_0c44d3be;
    puVar3 = puRam20103844 + 4;
    uVar1 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
    *unaff_r5 = (uint)puVar3 & 0xfffffff0 | 1;
    unaff_r5[1] = (uint)puVar19;
    unaff_r5[2] = uVar1;
  }
  func_0x0c595c58(uVar1,uVar5,(byte *)((int)puVar19 + 1));
  goto LAB_0c44b544;
LAB_0c44b236:
  if (-1 < (int)((uint)(byte)unaff_r5[0x49] << 0x1f)) goto LAB_0c44b4d0;
LAB_0c44b240:
  FUN_0c9c1eac(unaff_r5[0x4b],unaff_r5[0x49] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x42] << 0x1f) < 0) goto LAB_0c44b25a;
LAB_0c44b4da:
  if (-1 < (int)((uint)(byte)unaff_r5[0x3b] << 0x1f)) goto LAB_0c44b4e4;
LAB_0c44b274:
  FUN_0c9c1eac(unaff_r5[0x3d],unaff_r5[0x3b] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x34] << 0x1f) < 0) goto LAB_0c44b28e;
LAB_0c44b4ee:
  if (-1 < (int)((uint)(byte)unaff_r5[0x2d] << 0x1f)) goto LAB_0c44b4f8;
LAB_0c44b2a8:
  FUN_0c9c1eac(unaff_r5[0x2f],unaff_r5[0x2d] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x26] << 0x1f) < 0) goto LAB_0c44b2c2;
LAB_0c44b502:
  if (-1 < (int)((uint)(byte)unaff_r5[0x1f] << 0x1f)) goto LAB_0c44b50c;
LAB_0c44b2dc:
  FUN_0c9c1eac(unaff_r5[0x21],unaff_r5[0x1f] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[0x18] << 0x1f) < 0) goto LAB_0c44b2f4;
LAB_0c44b516:
  if (-1 < (int)((uint)(byte)unaff_r5[0x11] << 0x1f)) goto LAB_0c44b520;
LAB_0c44b30a:
  FUN_0c9c1eac(unaff_r5[0x13],unaff_r5[0x11] & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r5[10] << 0x1f) < 0) goto LAB_0c44b320;
LAB_0c44b52a:
  if (-1 < (int)((uint)(byte)unaff_r5[3] << 0x1f)) goto LAB_0c44b532;
LAB_0c44b334:
  FUN_0c9c1eac(unaff_r5[5],unaff_r5[3] & 0xfffffffe);
  puVar28 = (uint *)(uRam20103840 & 0xff);
  if ((int)puVar28 << 0x1f < 0) goto LAB_0c44b34a;
LAB_0c44b53c:
  uVar5 = uRam20103848;
  puVar19 = puRam20103844;
  *unaff_r5 = uRam20103840;
  unaff_r5[1] = (uint)puVar19;
  unaff_r5[2] = uVar5;
LAB_0c44b544:
  unaff_r4 = (int *)0x20103840;
  uVar2 = FUN_0c439b3c();
  FUN_0c449948(unaff_r5,0x20103860,uVar2);
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r5[2],*unaff_r5 & 0xfffffffe);
  }
  uVar5 = uRam20103848;
  puVar19 = puRam20103844;
  puVar28 = (uint *)(uRam20103840 << 0x1f);
  if ((int)puVar28 < 0) {
    if (puRam20103844 < (uint *)0xb) {
      *(byte *)unaff_r5 = (byte)((int)puRam20103844 << 1);
      uVar1 = unaff_r7 + 0x165;
    }
    else {
      puVar3 = puRam20103844;
      if ((uint *)0xffffffef < puRam20103844) goto LAB_0c44d3be;
      puVar3 = puRam20103844 + 4;
      uVar1 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
      *unaff_r5 = (uint)puVar3 & 0xfffffff0 | 1;
      unaff_r5[1] = (uint)puVar19;
      unaff_r5[2] = uVar1;
    }
    func_0x0c595c58(uVar1,uVar5,(byte *)((int)puVar19 + 1));
  }
  else {
    *unaff_r5 = uRam20103840;
    unaff_r5[1] = (uint)puVar19;
    unaff_r5[2] = uVar5;
  }
  uVar2 = FUN_0c439b3c();
  FUN_0c44a1bc(unaff_r5,0x2010384c,uVar2);
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r5[2],*unaff_r5 & 0xfffffffe);
  }
  uVar5 = uRam20103848;
  puVar19 = puRam20103844;
  puVar28 = (uint *)(uRam20103840 & 0xff);
  unaff_r5 = (uint *)((int)puVar28 << 0x1f);
  if ((int)unaff_r5 < 0) {
    if (puRam20103844 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x3c) = (char)((int)puRam20103844 << 1);
      iVar22 = unaff_r7 + 0x3d;
    }
    else {
      puVar3 = puRam20103844;
      if ((uint *)0xffffffef < puRam20103844) goto LAB_0c44d3be;
      puVar3 = puRam20103844 + 4;
      iVar22 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x3c) = (uint)puVar3 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x40) = puVar19;
      *(int *)(unaff_r7 + 0x44) = iVar22;
    }
    func_0x0c595c58(iVar22,uVar5,(byte *)((int)puVar19 + 1));
  }
  else {
    *(uint *)(unaff_r7 + 0x3c) = uRam20103840;
    *(uint **)(unaff_r7 + 0x40) = puVar19;
    *(uint *)(unaff_r7 + 0x44) = uVar5;
  }
  puVar3 = (uint *)FUN_0c439b50();
  uVar5 = *(uint *)(unaff_r7 + 0x40);
  pbVar10 = *(byte **)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(uint *)(unaff_r7 + 0x4c) = uVar5;
  *(byte **)(unaff_r7 + 0x50) = pbVar10;
  if ((*(byte *)(unaff_r7 + 0x48) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(unaff_r7 + 0x48) >> 1);
    pbVar10 = (byte *)(unaff_r7 + 0x49);
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  uVar1 = uVar5;
  uVar14 = uVar5;
  pbVar9 = pbVar10;
  if (3 < uVar5) {
    do {
      pbVar18 = pbVar9 + 4;
      uVar1 = uVar1 * 0x5bd1e995 ^
              (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar9 = pbVar18;
    } while (pbVar10 + (uVar5 - 4 & 0xfffffffc) + 4 != pbVar18);
    uVar14 = uVar5 & 3;
    pbVar9 = pbVar10 + (uVar5 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c44b8e8:
    uVar1 = uVar1 ^ (uint)pbVar9[1] << 8;
LAB_0c44b8ee:
    uVar1 = (*pbVar9 ^ uVar1) * 0x5bd1e995;
  }
  else {
    if (uVar14 == 3) {
      uVar1 = uVar1 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_0c44b8e8;
    }
    if (uVar14 == 1) goto LAB_0c44b8ee;
  }
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * 0x5bd1e995;
  piVar20 = (int *)puVar3[1];
  unaff_r4 = (int *)(uVar1 ^ uVar1 >> 0xf);
  if (piVar20 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    uVar1 = (int)piVar20 - 1;
    *(uint *)(unaff_r7 + 0x18) = (uint)piVar20 & uVar1;
    if (((uint)piVar20 & uVar1) == 0) {
      piVar23 = (int *)((uint)unaff_r4 & uVar1);
    }
    else {
      piVar23 = unaff_r4;
      if (piVar20 <= unaff_r4) {
        piVar23 = (int *)((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20));
      }
    }
    piVar7 = *(int **)(*puVar3 + (int)piVar23 * 4);
    *(int *)(unaff_r7 + 0x1c) = (int)piVar23 << 2;
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      *(uint **)(unaff_r7 + 0x10) = puVar3;
      do {
        piVar13 = (int *)piVar7[1];
        if (unaff_r4 == piVar13) {
LAB_0c44b680:
          uVar14 = (uint)*(byte *)(piVar7 + 2);
          puVar19 = (uint *)(piVar7 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c44b68c;
LAB_0c44c0ce:
          if (uVar5 == uVar14 >> 1) {
            if (uVar5 == 0) goto LAB_0c44b728;
            pbVar9 = pbVar10 + -1;
            puVar3 = puVar19;
            while( true ) {
              puVar3 = (uint *)((int)puVar3 + 1);
              pbVar9 = pbVar9 + 1;
              if (*(byte *)puVar3 != *pbVar9) break;
              if ((byte *)((int)puVar19 + ((uVar14 >> 1) - (int)puVar3)) == (byte *)0x0)
              goto LAB_0c44b728;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x18) != 0) {
            do {
              if (piVar20 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
              }
              if ((piVar23 != piVar13) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto LAB_0c44b6ac;
              piVar13 = (int *)piVar7[1];
            } while (piVar13 != unaff_r4);
            goto LAB_0c44b680;
          }
          do {
            if ((piVar23 != (int *)((uint)piVar13 & uVar1)) ||
               (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c44b6ac;
            piVar13 = (int *)piVar7[1];
          } while (piVar13 != unaff_r4);
          uVar14 = (uint)*(byte *)(piVar7 + 2);
          puVar19 = (uint *)(piVar7 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c44c0ce;
LAB_0c44b68c:
          if (puVar19[1] == uVar5) {
            uVar14 = puVar19[2];
            *(byte **)(unaff_r7 + 0x14) = pbVar10;
            iVar22 = FUN_0ca4ed90(uVar14,pbVar10,uVar5);
            pbVar10 = *(byte **)(unaff_r7 + 0x14);
            if (iVar22 == 0) goto LAB_0c44b728;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
LAB_0c44b6ac:
      puVar3 = *(uint **)(unaff_r7 + 0x10);
    }
  }
  unaff_r5 = (uint *)FUN_0c9c1e5c(0x20);
  puVar19 = unaff_r5 + 2;
  if (puVar19 != (uint *)0x0) {
    unaff_r5[5] = (uint)(unaff_r5 + 6);
    unaff_r5[6] = 0;
    uVar5 = *(uint *)(unaff_r7 + 0x4c);
    uVar1 = *(uint *)(unaff_r7 + 0x50);
    *puVar19 = *(uint *)(unaff_r7 + 0x48);
    unaff_r5[3] = uVar5;
    unaff_r5[4] = uVar1;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    unaff_r5[7] = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
  }
  unaff_r5[1] = (uint)unaff_r4;
  *unaff_r5 = 0;
  fVar26 = (float)(puVar3[3] + 1);
  fVar25 = (float)piVar20 * (float)puVar3[4];
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (piVar20 == (int *)0x0) {
      piVar23 = (int *)0x1;
      goto LAB_0c44cb1a;
    }
    uVar5 = *puVar3;
  }
  else {
    piVar23 = (int *)((int)piVar20 * 2);
    if (piVar20 < (int *)0x3) {
      piVar23 = (int *)((int)piVar23 + 1);
    }
    else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
      piVar23 = (int *)((int)piVar23 + 1);
    }
LAB_0c44cb1a:
    fVar25 = (float)FPRoundInt(fVar26 / (float)puVar3[4],0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar7 < piVar23) {
      piVar7 = piVar23;
    }
    if (piVar7 == (int *)0x1) {
      piVar20 = (int *)puVar3[1];
      if (piVar20 < (int *)0x2) {
        puVar15 = (undefined4 *)FUN_0c9c1e5c(8);
        uVar5 = *puVar3;
        *puVar3 = (uint)puVar15;
        if (uVar5 != 0) {
          piVar7 = (int *)0x2;
LAB_0c44cb64:
          FUN_0c9c1eac(uVar5,puVar3[1] << 2);
          puVar15 = (undefined4 *)*puVar3;
          goto LAB_0c44cb6e;
        }
        piVar7 = (int *)0x2;
        puVar3[1] = 2;
        *puVar15 = 0;
LAB_0c44cb7e:
        iVar22 = 4;
        do {
          *(undefined4 *)(*puVar3 + iVar22) = 0;
          iVar22 = iVar22 + 4;
        } while (iVar22 != (int)piVar7 * 4);
        piVar20 = (int *)puVar3[2];
        if (piVar20 != (int *)0x0) {
          uVar5 = (int)piVar7 - 1;
          piVar23 = (int *)piVar20[1];
          if (((uint)piVar7 & uVar5) != 0) {
            if (piVar7 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar7 * ((uint)piVar23 / (uint)piVar7));
            }
            *(uint **)(*puVar3 + (int)piVar23 * 4) = puVar3 + 2;
            piVar13 = (int *)*piVar20;
joined_r0x0c44cbc2:
            if (piVar13 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar13[1];
                if (piVar7 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
                }
                if (piVar17 != piVar23) {
                  if (*(int *)(*puVar3 + (int)piVar17 * 4) != 0) goto code_r0x0c44cbe2;
                  *(int **)(*puVar3 + (int)piVar17 * 4) = piVar20;
                }
                piVar11 = (int *)*piVar13;
                piVar23 = piVar17;
                piVar20 = piVar13;
                piVar13 = piVar11;
                if (piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c44cc1c;
          }
LAB_0c44d08a:
          uVar1 = (uint)piVar23 & uVar5;
          *(uint **)(*puVar3 + uVar1 * 4) = puVar3 + 2;
          piVar23 = (int *)*piVar20;
joined_r0x0c44d09a:
          if (piVar23 != (int *)0x0) {
            do {
              uVar14 = uVar5 & piVar23[1];
              if (uVar1 != uVar14) {
                if (*(int *)(*puVar3 + uVar14 * 4) != 0) goto code_r0x0c44d0b2;
                *(int **)(*puVar3 + uVar14 * 4) = piVar20;
              }
              piVar7 = (int *)*piVar23;
              uVar1 = uVar14;
              piVar20 = piVar23;
              piVar23 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
        }
        goto LAB_0c44cc1c;
      }
      piVar7 = (int *)0x2;
      puVar28 = (uint *)0x1;
LAB_0c44cccc:
      if (piVar20 <= piVar7) goto LAB_0c44cc20;
      fVar25 = (float)FPRoundInt((float)puVar3[3] / (float)puVar3[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (((int *)0x2 < piVar20) &&
         (puVar28 = (uint *)((int)piVar20 + -1), ((uint)puVar28 & (uint)piVar20) == 0)) {
        if ((int *)0x1 < piVar23) {
          puVar28 = (uint *)(0x20 - LZCOUNT((int)piVar23 + -1));
          piVar23 = (int *)(1 << ((uint)puVar28 & 0xff));
          if (piVar7 < piVar23) goto LAB_0c44cfce;
          goto LAB_0c44cd20;
        }
        if (piVar23 < piVar7 || (int)piVar23 - (int)piVar7 == 0) goto LAB_0c44d262;
        piVar7 = (int *)0x1;
LAB_0c44cd28:
        puVar15 = (undefined4 *)FUN_0c9c1e5c((int)piVar7 * 4);
        uVar5 = *puVar3;
        *puVar3 = (uint)puVar15;
        if (uVar5 == 0) {
          puVar3[1] = (uint)piVar7;
        }
        else {
          FUN_0c9c1eac(uVar5,puVar3[1] << 2);
          puVar15 = (undefined4 *)*puVar3;
          puVar3[1] = (uint)piVar7;
        }
        *puVar15 = 0;
        if (piVar7 == (int *)0x1) {
          piVar20 = (int *)puVar3[2];
          if (piVar20 != (int *)0x0) {
            uVar5 = 0;
            piVar23 = (int *)piVar20[1];
LAB_0c44d34e:
            *(uint **)(*puVar3 + ((uint)piVar23 & uVar5) * 4) = puVar3 + 2;
            uVar1 = (uint)piVar23 & uVar5;
            piVar23 = (int *)*piVar20;
            while (piVar7 = piVar23, piVar7 != (int *)0x0) {
              uVar14 = piVar7[1] & uVar5;
              if (uVar1 != uVar14) {
                if (*(int *)(*puVar3 + uVar14 * 4) == 0) {
                  *(int **)(*puVar3 + uVar14 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar7;
                  *piVar7 = **(undefined4 **)(*puVar3 + uVar14 * 4);
                  **(int **)(*puVar3 + uVar14 * 4) = (int)piVar7;
                  uVar14 = uVar1;
                  piVar7 = piVar20;
                }
              }
              uVar1 = uVar14;
              piVar20 = piVar7;
              piVar23 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar22 = 4;
          do {
            *(undefined4 *)(*puVar3 + iVar22) = 0;
            iVar22 = iVar22 + 4;
          } while (iVar22 != (int)piVar7 * 4);
          piVar20 = (int *)puVar3[2];
          if (piVar20 != (int *)0x0) {
            uVar5 = (int)piVar7 - 1;
            piVar23 = (int *)piVar20[1];
            if ((uVar5 & (uint)piVar7) == 0) goto LAB_0c44d34e;
            if (piVar7 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar7 * ((uint)piVar23 / (uint)piVar7));
            }
            *(uint **)(*puVar3 + (int)piVar23 * 4) = puVar3 + 2;
            for (piVar13 = (int *)*piVar20; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              piVar17 = (int *)piVar13[1];
              if (piVar7 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
              }
              if (piVar17 != piVar23) {
                if (*(int *)(*puVar3 + (int)piVar17 * 4) == 0) {
                  *(int **)(*puVar3 + (int)piVar17 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar13;
                  *piVar13 = **(int **)(*puVar3 + (int)piVar17 * 4);
                  **(undefined4 **)(*puVar3 + (int)piVar17 * 4) = piVar13;
                  piVar17 = piVar23;
                  piVar13 = piVar20;
                }
              }
              piVar20 = piVar13;
              piVar23 = piVar17;
            }
          }
        }
        goto LAB_0c44cc1c;
      }
      piVar23 = (int *)FUN_0c9b1a94();
      if (piVar7 < piVar23) {
LAB_0c44cfce:
        piVar7 = piVar23;
        if (piVar20 <= piVar23) goto LAB_0c44cc1c;
LAB_0c44cd20:
        if ((int *)0x3fffffff < piVar7) {
LAB_0c44d3be:
          FUN_0ca47fd4();
          uRam20103878 = 2;
          uRam20103880 = 2;
          uRam20103888 = 2;
          puRam2010388c = &UNK_0c447ee1;
          uRam20103890 = 2;
          uRam20103898 = 2;
          uRam201038a0 = 2;
          puRam20103894 = &UNK_0c448a55;
          puRam2010389c = &UNK_0c448709;
          puRam20103874 = &UNK_0c4485ad;
          puRam2010387c = &UNK_0c448881;
          puRam20103884 = &UNK_0c4488a9;
          uRam20103860 = 0;
          uRam20103864 = 0;
          uRam20103868 = 0;
          uRam2010386c = 0;
          uRam20103870 = 0x3f800000;
          FUN_0ca41f00(0x20103860,&UNK_0c447f49,0x200ee6fc,0x20103874,puVar28,unaff_r4,unaff_r5,
                       puVar3);
          uRam2010384c = 0;
          uRam20103850 = 0;
          uRam20103854 = 0;
          uRam20103858 = 0;
          uRam2010385c = 0x3f800000;
          FUN_0ca41f00(0x2010384c,&UNK_0c447fa5,0x200ee6fc);
          FUN_0c9c21e8(0x20103840,0x2cc577a0,5);
          return (uint *)0x0;
        }
        goto LAB_0c44cd28;
      }
LAB_0c44d262:
      if (piVar7 != (int *)0x0) goto LAB_0c44cd20;
      uVar5 = *puVar3;
      *puVar3 = 0;
      if (uVar5 == 0) {
        puVar3[1] = 0;
        uVar5 = 0;
      }
      else {
        FUN_0c9c1eac(uVar5,puVar3[1] << 2);
        uVar5 = *puVar3;
        puVar3[1] = 0;
      }
      piVar20 = (int *)0x0;
    }
    else {
      puVar28 = (uint *)((int)piVar7 + -1);
      if (((uint)puVar28 & (uint)piVar7) != 0) {
        piVar7 = (int *)FUN_0c9b1a94(piVar7);
      }
      piVar20 = (int *)puVar3[1];
      if (piVar7 <= piVar20) goto LAB_0c44cccc;
      if ((int *)0x3fffffff < piVar7) goto LAB_0c44d3be;
      puVar15 = (undefined4 *)FUN_0c9c1e5c((int)piVar7 << 2);
      uVar5 = *puVar3;
      *puVar3 = (uint)puVar15;
      if (uVar5 != 0) goto LAB_0c44cb64;
LAB_0c44cb6e:
      uVar5 = 0;
      puVar3[1] = (uint)piVar7;
      *puVar15 = 0;
      if (piVar7 != (int *)0x1) goto LAB_0c44cb7e;
      piVar20 = (int *)puVar3[2];
      if (piVar20 != (int *)0x0) {
        piVar23 = (int *)piVar20[1];
        goto LAB_0c44d08a;
      }
LAB_0c44cc1c:
      piVar20 = (int *)puVar3[1];
LAB_0c44cc20:
      uVar5 = *puVar3;
      if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar20 - 1U);
      }
      else if (piVar20 <= unaff_r4) {
        *(uint *)(unaff_r7 + 0x1c) =
             ((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20)) * 4;
        iVar22 = *(int *)(unaff_r7 + 0x1c);
        puVar28 = *(uint **)(uVar5 + iVar22);
        goto joined_r0x0c44cc42;
      }
    }
    *(int *)(unaff_r7 + 0x1c) = (int)unaff_r4 << 2;
  }
  iVar22 = *(int *)(unaff_r7 + 0x1c);
  puVar28 = *(uint **)(uVar5 + iVar22);
joined_r0x0c44cc42:
  if (puVar28 == (uint *)0x0) {
    *unaff_r5 = puVar3[2];
    puVar3[2] = (uint)unaff_r5;
    *(uint **)(uVar5 + iVar22) = puVar3 + 2;
    if (*unaff_r5 != 0) {
      piVar23 = *(int **)(*unaff_r5 + 4);
      if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar20 - 1U);
      }
      else if (piVar20 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
      }
      *(uint **)(*puVar3 + (int)piVar23 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *puVar28;
    *puVar28 = (uint)unaff_r5;
  }
  puVar3[3] = puVar3[3] + 1;
LAB_0c44b728:
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2cdad6f8;
  *(uint **)(unaff_r7 + 0x10) = puVar19 + 4;
  *(uint **)(unaff_r7 + 0x14) = puVar19;
LAB_0c44b734:
  puVar28 = *(uint **)(unaff_r7 + 0x1c);
  unaff_r5 = (uint *)puVar28[-2];
  unaff_r4 = (int *)puVar28[-1];
  puVar3 = (uint *)FUN_0c9c1e5c(0x1c);
  if (unaff_r4 < (int *)0xfffffff0) {
    if (unaff_r4 < (int *)0xb) {
      *(byte *)(puVar3 + 4) = (byte)((int)unaff_r4 << 1);
      pbVar10 = (byte *)((int)puVar3 + 0x11);
      if (unaff_r4 != (int *)0x0) goto LAB_0c44c7a2;
    }
    else {
      pbVar10 = (byte *)FUN_0c9c1e5c((uint)(unaff_r4 + 4) & 0xfffffff0);
      puVar3[4] = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
      puVar3[5] = (uint)unaff_r4;
      puVar3[6] = (uint)pbVar10;
LAB_0c44c7a2:
      pbVar10 = (byte *)func_0x0c595c58(pbVar10,unaff_r5,unaff_r4);
    }
    pbVar10[(int)unaff_r4] = 0;
    piVar20 = *(int **)(unaff_r7 + 0x10);
    piVar23 = *(int **)(*(int *)(unaff_r7 + 0x14) + 0x10);
    piVar7 = piVar20;
    if (piVar23 != (int *)0x0) {
      if (((byte)puVar3[4] & 1) == 0) {
        uVar5 = (uint)(byte)((byte)puVar3[4] >> 1);
        *(uint **)(unaff_r7 + 0x18) = puVar3;
LAB_0c44c602:
        do {
          piVar7 = piVar23;
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            uVar1 = piVar7[5];
            iVar22 = piVar7[6];
          }
          else {
            uVar1 = (uint)(*(byte *)(piVar7 + 4) >> 1);
            iVar22 = (int)piVar7 + 0x11;
          }
          uVar14 = uVar5;
          if (uVar1 <= uVar5) {
            uVar14 = uVar1;
          }
          iVar4 = FUN_0ca4ed90((byte *)((int)puVar3 + 0x11),iVar22,uVar14);
          if (iVar4 == 0) {
            if (uVar1 <= uVar5) goto LAB_0c44c62e;
          }
          else if (-1 < iVar4) {
LAB_0c44c62e:
            iVar22 = FUN_0ca4ed90(iVar22,(byte *)((int)puVar3 + 0x11),uVar14);
            if (iVar22 == 0) {
              if (uVar5 <= uVar1) {
LAB_0c44c640:
                puVar3 = *(uint **)(unaff_r7 + 0x18);
                if (*piVar20 == 0) goto LAB_0c44c64a;
                goto LAB_0c44b7e2;
              }
            }
            else if (-1 < iVar22) goto LAB_0c44c640;
            if ((int *)piVar7[1] == (int *)0x0) goto LAB_0c44c7ca;
            piVar20 = piVar7 + 1;
            piVar23 = (int *)piVar7[1];
            goto LAB_0c44c602;
          }
          piVar20 = piVar7;
          piVar23 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
      }
      else {
        uVar5 = puVar3[5];
        uVar1 = puVar3[6];
        *(uint **)(unaff_r7 + 0x18) = puVar3;
        do {
          while( true ) {
            piVar7 = piVar23;
            if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
              uVar14 = piVar7[5];
              iVar22 = piVar7[6];
            }
            else {
              uVar14 = (uint)(*(byte *)(piVar7 + 4) >> 1);
              iVar22 = (int)piVar7 + 0x11;
            }
            uVar21 = uVar14;
            if (uVar5 <= uVar14) {
              uVar21 = uVar5;
            }
            iVar4 = FUN_0ca4ed90(uVar1,iVar22,uVar21);
            if (iVar4 == 0) break;
            if (iVar4 < 0) goto LAB_0c44c126;
LAB_0c44b7b6:
            iVar22 = FUN_0ca4ed90(iVar22,uVar1,uVar21);
            if (iVar22 == 0) {
              if (uVar14 < uVar5) goto LAB_0c44c10e;
LAB_0c44b7cc:
              puVar3 = *(uint **)(unaff_r7 + 0x18);
              if (*piVar20 != 0) {
                FUN_0c9c1eac(uVar1,puVar3[4] & 0xfffffffe);
LAB_0c44b7e2:
                puVar19 = (uint *)FUN_0c9c1eac(puVar3,0x1c);
                goto LAB_0c44b7ea;
              }
              goto LAB_0c44c64a;
            }
            if (-1 < iVar22) goto LAB_0c44b7cc;
LAB_0c44c10e:
            if ((int *)piVar7[1] == (int *)0x0) goto LAB_0c44c7ca;
            piVar20 = piVar7 + 1;
            piVar23 = (int *)piVar7[1];
          }
          if (uVar14 <= uVar5) goto LAB_0c44b7b6;
LAB_0c44c126:
          piVar20 = piVar7;
          piVar23 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
      }
      puVar3 = *(uint **)(unaff_r7 + 0x18);
      piVar7 = piVar20;
    }
    goto LAB_0c44c64a;
  }
  goto LAB_0c44d3be;
code_r0x0c44cbe2:
  *piVar20 = *piVar13;
  *piVar13 = **(int **)(*puVar3 + (int)piVar17 * 4);
  **(undefined4 **)(*puVar3 + (int)piVar17 * 4) = piVar13;
  piVar13 = (int *)*piVar20;
  goto joined_r0x0c44cbc2;
code_r0x0c44d0b2:
  *piVar20 = *piVar23;
  *piVar23 = **(int **)(*puVar3 + uVar14 * 4);
  **(undefined4 **)(*puVar3 + uVar14 * 4) = piVar23;
  piVar23 = (int *)*piVar20;
  goto joined_r0x0c44d09a;
LAB_0c44c7ca:
  puVar3 = *(uint **)(unaff_r7 + 0x18);
  piVar20 = piVar7 + 1;
LAB_0c44c64a:
  *puVar3 = 0;
  puVar3[1] = 0;
  iVar22 = *(int *)(unaff_r7 + 0x14);
  puVar3[2] = (uint)piVar7;
  *piVar20 = (int)puVar3;
  iVar4 = **(int **)(iVar22 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar22 + 0xc) = iVar4;
    puVar3 = (uint *)*piVar20;
  }
  iVar22 = *(int *)(unaff_r7 + 0x14);
  puVar19 = *(uint **)(iVar22 + 0x10);
  bVar24 = puVar3 == puVar19;
  if (bVar24) {
    iVar22 = 1;
  }
  bVar12 = (byte)iVar22;
  if (!bVar24) {
    bVar12 = 0;
  }
  *(byte *)(puVar3 + 3) = bVar12;
  if (!bVar24) {
    do {
      puVar28 = (uint *)puVar3[2];
      if ((byte)puVar28[3] != 0) break;
      puVar16 = (uint *)puVar28[2];
      puVar29 = (uint *)*puVar16;
      if (puVar28 == puVar29) {
        uVar5 = puVar16[1];
        if ((uVar5 == 0) || (*(char *)(uVar5 + 0xc) != '\0')) {
          if (puVar3 != (uint *)*puVar28) {
            puVar19 = (uint *)puVar28[1];
            uVar5 = *puVar19;
            puVar28[1] = uVar5;
            if (uVar5 != 0) {
              *(uint **)(uVar5 + 8) = puVar28;
              puVar16 = (uint *)puVar28[2];
            }
            puVar19[2] = (uint)puVar16;
            puVar3 = (uint *)*puVar16;
            if (puVar28 == puVar3) {
              *puVar16 = (uint)puVar19;
            }
            if (puVar28 != puVar3) {
              puVar16[1] = (uint)puVar19;
            }
            *puVar19 = (uint)puVar28;
            puVar28[2] = (uint)puVar19;
            puVar16 = (uint *)puVar19[2];
            puVar28 = puVar19;
          }
          *(byte *)(puVar28 + 3) = 1;
          *(byte *)(puVar16 + 3) = 0;
          uVar1 = *puVar16;
          uVar5 = *(uint *)(uVar1 + 4);
          *puVar16 = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar16;
          }
          puVar3 = (uint *)puVar16[2];
          *(uint **)(uVar1 + 8) = puVar3;
          puVar19 = (uint *)*puVar3;
          if (puVar16 == puVar19) {
            *puVar3 = uVar1;
          }
          if (puVar16 != puVar19) {
            puVar3[1] = uVar1;
          }
          *(uint **)(uVar1 + 4) = puVar16;
          puVar16[2] = uVar1;
          *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) =
               *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) + 1;
          goto LAB_0c44b7ea;
        }
        *(byte *)(puVar28 + 3) = 1;
        *(bool *)(puVar16 + 3) = puVar19 == puVar16;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
      else {
        if ((puVar29 == (uint *)0x0) || ((byte)puVar29[3] != 0)) {
          puVar19 = (uint *)*puVar28;
          if (puVar3 == puVar19) {
            uVar5 = puVar19[1];
            *puVar28 = uVar5;
            if (uVar5 != 0) {
              *(uint **)(uVar5 + 8) = puVar28;
              puVar16 = (uint *)puVar28[2];
            }
            puVar19[2] = (uint)puVar16;
            puVar3 = (uint *)*puVar16;
            if (puVar28 == puVar3) {
              *puVar16 = (uint)puVar19;
            }
            if (puVar28 != puVar3) {
              puVar16[1] = (uint)puVar19;
            }
            puVar19[1] = (uint)puVar28;
            puVar28[2] = (uint)puVar19;
            puVar16 = (uint *)puVar19[2];
            puVar28 = puVar19;
          }
          *(byte *)(puVar28 + 3) = 1;
          *(byte *)(puVar16 + 3) = 0;
          puVar3 = (uint *)puVar16[1];
          uVar5 = *puVar3;
          puVar16[1] = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar16;
          }
          puVar15 = (undefined4 *)puVar16[2];
          puVar3[2] = (uint)puVar15;
          puVar19 = (uint *)*puVar15;
          if (puVar16 == puVar19) {
            *puVar15 = puVar3;
          }
          if (puVar16 != puVar19) {
            puVar15[1] = puVar3;
          }
          *puVar3 = (uint)puVar16;
          puVar16[2] = (uint)puVar3;
          *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) =
               *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) + 1;
          goto LAB_0c44b7ea;
        }
        *(byte *)(puVar28 + 3) = 1;
        *(bool *)(puVar16 + 3) = puVar19 == puVar16;
        *(byte *)(puVar29 + 3) = 1;
      }
      puVar3 = puVar16;
    } while (puVar19 != puVar16);
  }
  *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x14) + 1;
LAB_0c44b7ea:
  iVar22 = *(int *)(unaff_r7 + 0x1c) + 8;
  *(int *)(unaff_r7 + 0x1c) = iVar22;
  if (iVar22 == 0x2cdad710) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f)) {
      return puVar19;
    }
    *(undefined4 *)(unaff_r7 + 700) = *(undefined4 *)(unaff_r7 + 700);
    *(undefined4 *)(unaff_r7 + 0x2b8) = *(undefined4 *)(unaff_r7 + 0x2a8);
    puVar19 = (uint *)FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0x50),
                                   *(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
    return puVar19;
  }
  goto LAB_0c44b734;
LAB_0c44c138:
  fVar25 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar3 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
  if (puVar3 < (uint *)0x2) {
    puVar15 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar22 = *unaff_r4;
    *unaff_r4 = (int)puVar15;
    if (iVar22 != 0) {
      puVar3 = (uint *)0x2;
      goto LAB_0c44c182;
    }
    puVar3 = (uint *)0x2;
    *puVar15 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c44c198;
  }
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x1;
  }
  puVar28 = (uint *)((int)puVar3 + -1);
  uVar5 = (uint)puVar28 & (uint)puVar3;
joined_r0x0c44c81e:
  if (uVar5 != 0) goto LAB_0c44c822;
LAB_0c44c16c:
  if ((uint *)0x3fffffff < puVar3) goto LAB_0c44d3be;
  puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar3 << 2);
  iVar22 = *unaff_r4;
  *unaff_r4 = (int)puVar15;
  if (iVar22 != 0) {
LAB_0c44c182:
    FUN_0c9c1eac(iVar22,unaff_r4[1] << 2);
    puVar15 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar3;
  *puVar15 = 0;
  if (puVar3 == (uint *)0x1) {
    piVar23 = (int *)unaff_r4[2];
    if (piVar23 == (int *)0x0) goto LAB_0c44c228;
    pbVar10 = (byte *)0x0;
    puVar19 = (uint *)piVar23[1];
  }
  else {
LAB_0c44c198:
    iVar22 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar22) = 0;
      iVar22 = iVar22 + 4;
    } while (iVar22 != (int)puVar3 * 4);
    piVar23 = (int *)unaff_r4[2];
    if (piVar23 == (int *)0x0) goto LAB_0c44c228;
    pbVar10 = (byte *)((int)puVar3 + -1);
    puVar19 = (uint *)piVar23[1];
    if (((uint)puVar3 & (uint)pbVar10) != 0) {
      if (puVar3 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)puVar3 * ((uint)puVar19 / (uint)puVar3));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar19 * 4) = 0x20103854;
      piVar7 = (int *)*piVar23;
joined_r0x0c44c1d4:
      do {
        if (piVar7 == (int *)0x0) goto LAB_0c44c228;
        puVar28 = (uint *)piVar7[1];
        if (puVar3 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar3 * ((uint)puVar28 / (uint)puVar3));
        }
        if (puVar28 != puVar19) {
          if (*(int *)(*unaff_r4 + (int)puVar28 * 4) != 0) {
            *piVar23 = *piVar7;
            *piVar7 = **(undefined4 **)(*unaff_r4 + (int)puVar28 * 4);
            **(int **)(*unaff_r4 + (int)puVar28 * 4) = (int)piVar7;
            piVar7 = (int *)*piVar23;
            goto joined_r0x0c44c1d4;
          }
          *(int **)(*unaff_r4 + (int)puVar28 * 4) = piVar23;
        }
        piVar23 = piVar7;
        piVar7 = (int *)*piVar7;
        puVar19 = puVar28;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar19 & (uint)pbVar10) * 4) = 0x20103854;
  uVar5 = (uint)puVar19 & (uint)pbVar10;
  piVar7 = (int *)*piVar23;
  while (piVar13 = piVar7, piVar13 != (int *)0x0) {
    uVar1 = piVar13[1] & (uint)pbVar10;
    if (uVar1 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar1 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar1 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar13;
        *piVar13 = **(int **)(*unaff_r4 + uVar1 * 4);
        **(undefined4 **)(*unaff_r4 + uVar1 * 4) = piVar13;
        piVar13 = piVar23;
        uVar1 = uVar5;
      }
    }
    uVar5 = uVar1;
    piVar23 = piVar13;
    piVar7 = (int *)*piVar13;
  }
  goto LAB_0c44c228;
LAB_0c44c822:
  puVar3 = (uint *)FUN_0c9b1a94(puVar3);
  unaff_r8 = (uint *)unaff_r4[1];
  goto LAB_0c44c52c;
LAB_0c44b1c0:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) {
LAB_0c44c4cc:
    unaff_r9 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c44c4ce;
  }
  goto LAB_0c44b1c8;
}


