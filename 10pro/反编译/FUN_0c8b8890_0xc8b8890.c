// FUN_0c8b8890 @ 0xc8b8890  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */

void FUN_0c8b8890(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  int *piVar13;
  byte *pbVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  int *piVar22;
  uint *puVar23;
  uint *unaff_r5;
  uint uVar24;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  byte *pbVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float unaff_s16;
  undefined6 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b8890:
  do {
    puVar15 = (uint *)*unaff_r11;
    pbVar11 = (byte *)((int)puVar15 + param_4);
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    param_4 = param_4 + 4;
  } while (param_4 != param_2);
  piVar13 = (int *)unaff_r11[2];
  if (piVar13 != (int *)0x0) {
    puVar15 = (uint *)((int)unaff_r9 + -1);
    puVar7 = (uint *)piVar13[1];
    if (((uint)puVar15 & (uint)unaff_r9) == 0) goto LAB_0c8b8f1e;
    if (unaff_r9 <= puVar7) {
      puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
    }
    puVar15 = (uint *)0x2013d2fc;
    *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
    piVar21 = (int *)*piVar13;
joined_r0x0c8b88c8:
    if (piVar21 != (int *)0x0) {
      do {
        puVar20 = (uint *)piVar21[1];
        if (unaff_r9 <= puVar20) {
          puVar15 = (uint *)((uint)puVar20 / (uint)unaff_r9);
          puVar20 = (uint *)((int)puVar20 - (int)unaff_r9 * (int)puVar15);
        }
        if (puVar20 != puVar7) {
          puVar15 = (uint *)*unaff_r11;
          if (puVar15[(int)puVar20] != 0) goto code_r0x0c8b88da;
          puVar15[(int)puVar20] = (uint)piVar13;
        }
        piVar22 = (int *)*piVar21;
        puVar7 = puVar20;
        piVar13 = piVar21;
        piVar21 = piVar22;
        if (piVar22 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8b8916:
  puVar7 = (uint *)unaff_r11[1];
LAB_0c8b891a:
  iVar8 = *unaff_r11;
  if (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0) {
    unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar7 + -1));
LAB_0c8b8990:
    unaff_r9 = (uint *)((int)unaff_r5 << 2);
    goto LAB_0c8b8238;
  }
  if (unaff_r5 < puVar7) goto LAB_0c8b8990;
  unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar7 * ((uint)unaff_r5 / (uint)puVar7)) * 4);
  puVar18 = *(undefined4 **)(iVar8 + (int)unaff_r9);
  if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
  uVar19 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r6;
  *unaff_r6 = uVar19;
  pbVar11 = (byte *)(iVar8 + (int)unaff_r9);
  pbVar11[0] = 0xfc;
  pbVar11[1] = 0xd2;
  pbVar11[2] = 0x13;
  pbVar11[3] = 0x20;
  if (*unaff_r6 != 0) {
    puVar20 = *(uint **)(*unaff_r6 + 4);
    if (((uint)puVar7 & (uint)((int)puVar7 + -1)) == 0) {
      puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar7 + -1));
    }
    else if (puVar7 <= puVar20) {
      puVar20 = (uint *)((int)puVar20 - (int)puVar7 * ((uint)puVar20 / (uint)puVar7));
    }
    puVar15 = (uint *)*unaff_r11;
    puVar15[(int)puVar20] = (uint)unaff_r6;
  }
LAB_0c8b8248:
  unaff_r11[3] = unaff_r11[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x29) {
LAB_0c8b81b0:
    unaff_r8 = unaff_r8 + 7;
    puVar7 = (uint *)unaff_r11[1];
    unaff_r5 = (uint *)unaff_r8[-7];
    if (puVar7 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      pbVar11 = (byte *)((int)puVar7 + -1);
      puVar15 = (uint *)((uint)puVar7 & (uint)pbVar11);
      if (puVar15 == (uint *)0x0) {
        puVar20 = (uint *)((uint)unaff_r5 & (uint)pbVar11);
      }
      else {
        puVar20 = unaff_r5;
        if (puVar7 <= unaff_r5) {
          puVar20 = (uint *)((int)unaff_r5 - (int)puVar7 * ((uint)unaff_r5 / (uint)puVar7));
        }
      }
      unaff_r9 = (uint *)((int)puVar20 << 2);
      piVar13 = *(int **)(*unaff_r11 + (int)puVar20 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (puVar15 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar13[1]) {
              puVar15 = (uint *)piVar13[2];
              if (unaff_r5 == puVar15) goto joined_r0x0c8b8282;
            }
            else {
              puVar15 = (uint *)((uint)piVar13[1] & (uint)pbVar11);
              if (puVar20 != puVar15) goto LAB_0c8b81c0;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c8b81c0;
          } while( true );
        }
        do {
          puVar15 = (uint *)piVar13[1];
          if (unaff_r5 == puVar15) {
            puVar15 = (uint *)piVar13[2];
            if (unaff_r5 == puVar15) goto joined_r0x0c8b8282;
          }
          else {
            if (puVar7 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar7 * ((uint)puVar15 / (uint)puVar7));
            }
            if (puVar20 != puVar15) break;
          }
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8b81c0:
    unaff_r6 = (uint *)FUN_0c689664(0x24);
    puVar20 = unaff_r6 + 2;
    if (puVar20 != (uint *)0x0) {
      uVar19 = unaff_r8[-5];
      unaff_r6[2] = unaff_r8[-7];
      unaff_r6[4] = uVar19;
      uVar19 = unaff_r8[-4];
      unaff_r6[3] = unaff_r8[-6];
      if ((int)((uint)(byte)uVar19 << 0x1f) < 0) {
        puVar15 = (uint *)unaff_r8[-3];
        unaff_r7[7] = unaff_r8[-2];
        if (puVar15 < (uint *)0xb) {
          *(byte *)(unaff_r6 + 5) = (byte)((int)puVar15 << 1);
          pbVar11 = (byte *)((int)unaff_r6 + 0x15);
        }
        else {
          cVar26 = (uint *)0xffffffee < puVar15;
          unaff_r7[4] = puVar20;
          if ((uint *)0xffffffef < puVar15) goto LAB_0c8ba4d6;
          unaff_r7[5] = puVar15;
          unaff_r7[6] = (uint)(puVar15 + 4) & 0xfffffff0;
          pbVar11 = (byte *)FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
          uVar19 = unaff_r7[6];
          puVar20 = (uint *)unaff_r7[4];
          puVar15 = (uint *)unaff_r7[5];
          puVar20[4] = (uint)puVar15;
          puVar20[5] = (uint)pbVar11;
          puVar20[3] = uVar19 | 1;
        }
        unaff_r7[6] = puVar20;
        func_0x0c4c7d80(pbVar11,unaff_r7[7],(byte *)((int)puVar15 + 1));
        puVar20 = (uint *)unaff_r7[6];
      }
      else {
        uVar19 = unaff_r8[-3];
        uVar24 = unaff_r8[-2];
        unaff_r6[5] = unaff_r8[-4];
        unaff_r6[6] = uVar19;
        unaff_r6[7] = uVar24;
      }
      puVar15 = (uint *)(uint)(byte)unaff_r8[-1];
      *(byte *)(puVar20 + 6) = (byte)unaff_r8[-1];
    }
    fVar27 = (float)unaff_r11[4];
    fVar28 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)puVar7 * fVar27;
    unaff_r6[1] = (uint)unaff_r5;
    *unaff_r6 = 0;
    unaff_r10 = unaff_r8;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (puVar7 == (uint *)0x0) {
        puVar20 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
      iVar8 = *unaff_r11;
LAB_0c8b8238:
      puVar18 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      puVar15 = (uint *)*puVar18;
      *unaff_r6 = (uint)puVar15;
      *puVar18 = unaff_r6;
      goto LAB_0c8b8248;
    }
    puVar20 = (uint *)((int)puVar7 * 2);
    if (puVar7 < (uint *)0x3) {
      puVar20 = (uint *)((int)puVar20 + 1);
    }
    else if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
      puVar20 = (uint *)((int)puVar20 + 1);
    }
LAB_0c8b881e:
    fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
    unaff_r9 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r9 < puVar20) {
      unaff_r9 = puVar20;
    }
    if (unaff_r9 == (uint *)0x1) {
      puVar7 = (uint *)unaff_r11[1];
      if ((uint *)0x1 < puVar7) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c8b8ae6;
      }
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar8 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar8 != 0) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c8b886c;
      }
      *puVar18 = 0;
      unaff_r9 = (uint *)0x2;
      unaff_r11[1] = 2;
      goto LAB_0c8b888a;
    }
    puVar20 = (uint *)((int)unaff_r9 + -1);
    if (((uint)puVar20 & (uint)unaff_r9) != 0) {
      unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
    }
    puVar7 = (uint *)unaff_r11[1];
    if (puVar7 < unaff_r9) {
      cVar26 = (uint *)0x3fffffff < unaff_r9;
      if ((bool)cVar26) goto LAB_0c8ba4d6;
      puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
      iVar8 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar8 != 0) {
LAB_0c8b886c:
        FUN_0c688864(iVar8,unaff_r11[1] << 2);
        puVar18 = (undefined4 *)*unaff_r11;
      }
      puVar15 = (uint *)0x0;
      unaff_r11[1] = (int)unaff_r9;
      *puVar18 = 0;
      if (unaff_r9 == (uint *)0x1) {
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          puVar15 = (uint *)0x0;
          puVar7 = (uint *)piVar13[1];
LAB_0c8b8f1e:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)puVar15) * 4) = 0x2013d2fc;
          uVar19 = (uint)puVar7 & (uint)puVar15;
          piVar21 = (int *)*piVar13;
          while (piVar22 = piVar21, piVar22 != (int *)0x0) {
            uVar24 = piVar22[1] & (uint)puVar15;
            if (uVar24 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar22;
                *piVar22 = **(int **)(*unaff_r11 + uVar24 * 4);
                **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar22;
                uVar24 = uVar19;
                piVar22 = piVar13;
              }
            }
            uVar19 = uVar24;
            piVar13 = piVar22;
            piVar21 = (int *)*piVar22;
          }
        }
        goto LAB_0c8b8916;
      }
LAB_0c8b888a:
      param_4 = 4;
      param_2 = (int)unaff_r9 << 2;
      goto code_r0x0c8b8890;
    }
LAB_0c8b8ae6:
    if (puVar7 <= unaff_r9) goto LAB_0c8b891a;
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    puVar20 = unaff_r9;
    if ((puVar7 < (uint *)0x3) || (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0)) {
      puVar23 = (uint *)FUN_0c14b6ec();
      if (unaff_r9 < puVar23) {
LAB_0c8b8c14:
        puVar20 = puVar23;
        if (puVar7 <= puVar23) goto LAB_0c8b8916;
      }
      else {
LAB_0c8b9116:
        if (unaff_r9 == (uint *)0x0) {
          iVar8 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar8 == 0) {
            unaff_r11[1] = 0;
            iVar8 = 0;
          }
          else {
            FUN_0c688864(iVar8,unaff_r11[1] << 2);
            iVar8 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          puVar7 = (uint *)0x0;
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
      }
LAB_0c8b8b2c:
      cVar26 = (uint *)0x3fffffff < puVar20;
      if ((bool)cVar26) goto LAB_0c8ba4d6;
    }
    else {
      if ((uint *)0x1 < puVar23) {
        puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
        puVar23 = (uint *)(1 << ((uint)puVar15 & 0xff));
        if (unaff_r9 < puVar23) goto LAB_0c8b8c14;
        goto LAB_0c8b8b2c;
      }
      if (puVar23 <= unaff_r9) goto LAB_0c8b9116;
      puVar20 = (uint *)0x1;
    }
    unaff_r7[7] = puVar20;
    puVar18 = (undefined4 *)FUN_0c689664((int)puVar20 * 4);
    iVar8 = *unaff_r11;
    puVar7 = (uint *)unaff_r7[7];
    *unaff_r11 = (int)puVar18;
    if (iVar8 == 0) {
      unaff_r11[1] = (int)puVar7;
    }
    else {
      iVar16 = unaff_r11[1];
      unaff_r7[7] = puVar7;
      FUN_0c688864(iVar8,iVar16 << 2);
      puVar7 = (uint *)unaff_r7[7];
      puVar18 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)puVar7;
    }
    puVar15 = (uint *)0x0;
    *puVar18 = 0;
    if (puVar7 == (uint *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b8916;
      puVar20 = (uint *)piVar13[1];
      goto LAB_0c8ba272;
    }
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while ((int)puVar20 * 4 - iVar8 != 0);
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c8b8916;
    puVar15 = (uint *)((int)puVar7 + -1);
    puVar20 = (uint *)piVar13[1];
    if (((uint)puVar15 & (uint)puVar7) == 0) goto LAB_0c8ba272;
    if (puVar7 <= puVar20) {
      puVar20 = (uint *)((int)puVar20 - (int)puVar7 * ((uint)puVar20 / (uint)puVar7));
    }
    puVar15 = (uint *)*unaff_r11;
    puVar15[(int)puVar20] = 0x2013d2fc;
    piVar21 = (int *)*piVar13;
    while (piVar21 != (int *)0x0) {
      puVar15 = (uint *)piVar21[1];
      if (puVar7 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar7 * ((uint)puVar15 / (uint)puVar7));
      }
      if (puVar15 == puVar20) {
LAB_0c8b8bfe:
        piVar13 = piVar21;
        piVar21 = (int *)*piVar21;
        puVar20 = puVar15;
      }
      else {
        if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar13;
          goto LAB_0c8b8bfe;
        }
        *piVar13 = *piVar21;
        *piVar21 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
        puVar15 = *(uint **)(*unaff_r11 + (int)puVar15 * 4);
        *puVar15 = (uint)piVar21;
        piVar21 = (int *)*piVar13;
      }
    }
    goto LAB_0c8b8916;
  }
LAB_0c8b7c06:
  unaff_r6 = unaff_r7 + 0x29;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
  }
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar18 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar18;
  uVar3 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar18[2] = uRam2cca6e6c;
  uVar4 = uRam2cca6e70;
  *puVar18 = uVar6;
  puVar18[1] = uVar3;
  *(undefined2 *)(puVar18 + 3) = uVar4;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar18 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar18;
  unaff_r7[0x17] = 0xd;
  uVar3 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar8 = iRam2013d2e4;
  puVar18[2] = uRam2cca6e7c;
  uVar5 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar18 = uVar6;
  puVar18[1] = uVar3;
  *(undefined1 *)(puVar18 + 3) = uVar5;
  if (iVar8 == 0) goto LAB_0c8b8286;
  iVar16 = 0;
  do {
    *(undefined4 *)(iRam2013d2e0 + iVar16 * 4) = 0;
    puVar15 = puRam2013d2e8;
    iVar16 = iVar16 + 1;
  } while (iVar8 != iVar16);
  puRam2013d2e8 = (uint *)0x0;
  uRam2013d2ec = 0;
  if (puVar15 == (uint *)0x0) {
LAB_0c8b8286:
    unaff_r7[5] = unaff_r7 + 0x11;
    goto LAB_0c8b828c;
  }
  unaff_s16 = 0.0;
  unaff_r9 = (uint *)0x5bd1e995;
  puVar20 = unaff_r7 + 0x11;
  *unaff_r7 = unaff_r6;
LAB_0c8b7cb8:
  puVar7 = puVar15 + 2;
  unaff_r7[7] = puVar20;
  FUN_0c15daf8(puVar7,puVar20);
  puVar20 = (uint *)unaff_r7[7];
  puVar15[5] = puVar20[3];
  *(byte *)(puVar15 + 6) = (byte)puVar20[4];
  unaff_r8 = (uint *)*puVar15;
  if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
    uVar19 = puVar15[3];
    unaff_r5 = (uint *)puVar15[4];
  }
  else {
    uVar19 = (uint)(byte)((byte)*puVar7 >> 1);
    unaff_r5 = (uint *)((int)puVar15 + 9);
  }
  uVar24 = uVar19;
  if (3 < uVar19) {
    puVar23 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
    uVar10 = uVar19;
    do {
      puVar17 = unaff_r5 + 1;
      uVar10 = (int)unaff_r9 * uVar10 ^
               (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
      unaff_r5 = puVar17;
    } while (puVar17 != puVar23);
    uVar24 = uVar19 & 3;
    uVar19 = uVar10;
    unaff_r5 = puVar23;
  }
  if (uVar24 == 2) {
LAB_0c8b950a:
    uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
    uVar19 = (int)unaff_r9 * (uVar19 ^ (byte)*unaff_r5);
  }
  else {
    if (uVar24 == 3) {
      uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
      goto LAB_0c8b950a;
    }
    if (uVar24 == 1) goto LAB_0c8b7d2e;
  }
  uVar19 = (int)unaff_r9 * (uVar19 ^ uVar19 >> 0xd);
  puVar23 = (uint *)(uVar19 ^ uVar19 >> 0xf);
  puVar15[1] = (uint)puVar23;
  unaff_r6 = (uint *)unaff_r11[1];
  if (unaff_r6 == (uint *)0x0) {
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar27 * unaff_s16 < fVar29) << 0x1f) < 0) {
      puVar7 = (uint *)0x0;
      goto LAB_0c8b991a;
    }
    puVar23 = (uint *)0x1;
LAB_0c8b94be:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar7 < puVar23) {
      puVar7 = puVar23;
    }
    if (puVar7 != (uint *)0x1) {
LAB_0c8b7e50:
      if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
        unaff_r7[6] = puVar20;
        unaff_r7[7] = puVar15;
        puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        puVar20 = (uint *)unaff_r7[6];
        puVar15 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < puVar7) {
        cVar26 = (uint *)0x3fffffff < puVar7;
        unaff_r7[6] = puVar20;
        unaff_r7[7] = puVar15;
        if ((bool)cVar26) goto LAB_0c8ba4d6;
        puVar18 = (undefined4 *)FUN_0c689664((int)puVar7 << 2);
        puVar20 = (uint *)unaff_r7[6];
        puVar15 = (uint *)unaff_r7[7];
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar8 != 0) {
LAB_0c8b7e80:
          iVar16 = unaff_r11[1];
          unaff_r7[6] = puVar20;
          unaff_r7[7] = puVar15;
          FUN_0c688864(iVar8,iVar16 << 2);
          puVar20 = (uint *)unaff_r7[6];
          puVar15 = (uint *)unaff_r7[7];
          puVar18 = (undefined4 *)*unaff_r11;
        }
        pbVar11 = (byte *)0x0;
        unaff_r11[1] = (int)puVar7;
        *puVar18 = 0;
        if (puVar7 != (uint *)0x1) goto LAB_0c8b7ea4;
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 != (int *)0x0) {
          puVar23 = (uint *)piVar13[1];
LAB_0c8b9cce:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar23 & (uint)pbVar11) * 4) = 0x2013d2e8;
          uVar19 = (uint)puVar23 & (uint)pbVar11;
          piVar21 = (int *)*piVar13;
          while (piVar22 = piVar21, piVar22 != (int *)0x0) {
            uVar24 = piVar22[1] & (uint)pbVar11;
            if (uVar24 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar22;
                *piVar22 = **(int **)(*unaff_r11 + uVar24 * 4);
                **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar22;
                piVar22 = piVar13;
                uVar24 = uVar19;
              }
            }
            uVar19 = uVar24;
            piVar13 = piVar22;
            piVar21 = (int *)*piVar22;
          }
        }
        goto LAB_0c8b7f5c;
      }
LAB_0c8b9516:
      if (unaff_r6 <= puVar7) goto LAB_0c8b7f60;
      goto LAB_0c8b951c;
    }
    if ((uint *)0x1 < unaff_r6) {
      puVar7 = (uint *)0x2;
      goto LAB_0c8b9516;
    }
    unaff_r7[6] = puVar20;
    unaff_r7[7] = puVar15;
    puVar18 = (undefined4 *)FUN_0c689664(8);
    puVar20 = (uint *)unaff_r7[6];
    puVar15 = (uint *)unaff_r7[7];
    iVar8 = *unaff_r11;
    *unaff_r11 = (int)puVar18;
    if (iVar8 != 0) {
      puVar7 = (uint *)0x2;
      goto LAB_0c8b7e80;
    }
    puVar7 = (uint *)0x2;
    *puVar18 = 0;
    unaff_r11[1] = 2;
LAB_0c8b7ea4:
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while ((int)puVar7 * 4 - iVar8 != 0);
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 != (int *)0x0) {
      pbVar11 = (byte *)((int)puVar7 + -1);
      puVar23 = (uint *)piVar13[1];
      if (((uint)pbVar11 & (uint)puVar7) == 0) goto LAB_0c8b9cce;
      if (puVar7 <= puVar23) {
        puVar23 = (uint *)((int)puVar23 - (int)puVar7 * ((uint)puVar23 / (uint)puVar7));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
      for (piVar21 = (int *)*piVar13; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        while( true ) {
          puVar17 = (uint *)piVar21[1];
          if (puVar7 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar7 * ((uint)puVar17 / (uint)puVar7));
          }
          if (puVar17 == puVar23) goto LAB_0c8b7f54;
          if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
          *piVar13 = *piVar21;
          *piVar21 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar21;
          piVar21 = (int *)*piVar13;
          if (piVar21 == (int *)0x0) goto LAB_0c8b7f5c;
        }
        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar13;
LAB_0c8b7f54:
        piVar13 = piVar21;
        puVar23 = puVar17;
      }
    }
  }
  else {
    pbVar11 = (byte *)((int)unaff_r6 + -1);
    uVar19 = (uint)unaff_r6 & (uint)pbVar11;
    unaff_r7[6] = pbVar11;
    if (uVar19 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar11 & (uint)puVar23);
      puVar17 = (uint *)((uint)pbVar11 & (uint)puVar23);
LAB_0c8b7d60:
      iVar8 = *unaff_r11;
      puVar18 = *(undefined4 **)(iVar8 + (int)puVar17 * 4);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8b9856;
LAB_0c8b7d6e:
      unaff_r5 = (uint *)*puVar18;
      if (unaff_r5 == (uint *)0x0) goto LAB_0c8b9856;
      unaff_r7[3] = pbVar11;
      unaff_r7[4] = puVar20;
      unaff_r7[5] = unaff_r8;
      unaff_r7[2] = puVar15;
      puVar20 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar8;
      unaff_r7[7] = uVar19;
      do {
        puVar17 = (uint *)unaff_r5[1];
        if (puVar23 != puVar17) {
          if (unaff_r7[7] == 0) {
            while ((puVar20 == (uint *)((uint)puVar17 & unaff_r7[6]) &&
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
              puVar17 = (uint *)unaff_r5[1];
              if (puVar23 == puVar17) goto LAB_0c8b7db2;
            }
          }
          else {
            while( true ) {
              if (unaff_r6 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
              }
              if ((puVar20 != puVar17) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              break;
              puVar17 = (uint *)unaff_r5[1];
              if (puVar23 == puVar17) goto LAB_0c8b7db2;
            }
          }
          break;
        }
LAB_0c8b7db2:
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar19 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar19 != (byte)((byte)*puVar7 >> 1)) goto LAB_0c8b7de2;
          pbVar11 = (byte *)((int)puVar15 + 9);
LAB_0c8b91d6:
          if (uVar19 == 0) goto LAB_0c8b91f8;
          pbVar11 = pbVar11 + -1;
          puVar17 = unaff_r5 + 2;
          while( true ) {
            puVar17 = (uint *)((int)puVar17 + 1);
            pbVar11 = pbVar11 + 1;
            if (*(byte *)puVar17 != *pbVar11) break;
            if ((byte *)((int)unaff_r5 + (uVar19 - (int)puVar17) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar19 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
LAB_0c8b9192:
            if (puVar15[3] == uVar19) {
              pbVar11 = (byte *)puVar15[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar19 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar19 == (byte)((byte)*puVar7 >> 1)) {
            uVar19 = unaff_r5[4];
            pbVar11 = (byte *)((int)puVar15 + 9);
LAB_0c8b7dd8:
            iVar8 = FUN_0c130b48(uVar19,pbVar11);
            if (iVar8 == 0) {
LAB_0c8b91f8:
              puVar20 = (uint *)unaff_r7[4];
              puVar15 = (uint *)unaff_r7[5];
              goto joined_r0x0c8b9202;
            }
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
      } while (unaff_r5 != (uint *)0x0);
      puVar20 = (uint *)unaff_r7[4];
      unaff_r8 = (uint *)unaff_r7[5];
      puVar15 = (uint *)unaff_r7[2];
      pbVar11 = (byte *)unaff_r7[3];
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar28 = (float)unaff_r6 * fVar27;
      uVar19 = unaff_r7[7];
      iVar8 = unaff_r7[1];
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c8b7f6e;
    }
    else {
      if (puVar23 < unaff_r6) {
        unaff_r7[7] = puVar23;
        puVar17 = puVar23;
        goto LAB_0c8b7d60;
      }
      iVar16 = (int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6);
      iVar8 = *unaff_r11;
      unaff_r7[7] = iVar16;
      puVar18 = *(undefined4 **)(iVar8 + iVar16 * 4);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8b7d6e;
LAB_0c8b9856:
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar27 < fVar29) << 0x1f)) goto LAB_0c8b7f6e;
    }
    puVar7 = (uint *)((int)unaff_r6 * 2);
    if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
      puVar23 = (uint *)((int)puVar7 + 1);
      goto LAB_0c8b94be;
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    if (puVar7 < puVar23) {
      puVar7 = puVar23;
    }
    if (puVar7 != (uint *)0x1) goto LAB_0c8b7e50;
    puVar7 = (uint *)0x2;
LAB_0c8b951c:
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    unaff_r5 = puVar7;
    if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
      unaff_r7[6] = puVar20;
      unaff_r7[7] = puVar15;
      puVar23 = (uint *)FUN_0c14b6ec(puVar23);
      puVar20 = (uint *)unaff_r7[6];
      puVar15 = (uint *)unaff_r7[7];
      if (puVar7 < puVar23) {
LAB_0c8b9a2e:
        unaff_r5 = puVar23;
        if (unaff_r6 <= puVar23) goto LAB_0c8b7f5c;
      }
      else {
LAB_0c8b9552:
        if (puVar7 == (uint *)0x0) {
          iVar8 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar8 == 0) {
            unaff_r11[1] = 0;
            iVar8 = 0;
          }
          else {
            iVar16 = unaff_r11[1];
            unaff_r7[6] = puVar20;
            unaff_r7[7] = puVar15;
            FUN_0c688864(iVar8,iVar16 << 2);
            puVar20 = (uint *)unaff_r7[6];
            puVar15 = (uint *)unaff_r7[7];
            iVar8 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          unaff_r6 = (uint *)0x0;
          pbVar11 = (byte *)0xffffffff;
          puVar23 = (uint *)puVar15[1];
          goto LAB_0c8b9588;
        }
      }
LAB_0c8b9a34:
      cVar26 = (uint *)0x3fffffff < unaff_r5;
      if ((bool)cVar26) goto LAB_0c8ba4d6;
    }
    else {
      if ((uint *)0x1 < puVar23) {
        puVar23 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar23 + -1)) & 0xff));
        if (puVar7 < puVar23) goto LAB_0c8b9a2e;
        goto LAB_0c8b9a34;
      }
      if (puVar23 <= puVar7) goto LAB_0c8b9552;
      unaff_r5 = (uint *)0x1;
    }
    unaff_r7[6] = puVar20;
    unaff_r7[7] = puVar15;
    puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
    puVar20 = (uint *)unaff_r7[6];
    puVar15 = (uint *)unaff_r7[7];
    iVar8 = *unaff_r11;
    *unaff_r11 = (int)puVar18;
    if (iVar8 == 0) {
      unaff_r11[1] = (int)unaff_r5;
    }
    else {
      iVar16 = unaff_r11[1];
      unaff_r7[6] = puVar20;
      unaff_r7[7] = puVar15;
      FUN_0c688864(iVar8,iVar16 << 2);
      puVar20 = (uint *)unaff_r7[6];
      puVar15 = (uint *)unaff_r7[7];
      puVar18 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)unaff_r5;
    }
    pbVar11 = (byte *)0x0;
    *puVar18 = 0;
    if (unaff_r5 == (uint *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        unaff_r6 = (uint *)piVar13[1];
        goto LAB_0c8ba440;
      }
    }
    else {
      iVar8 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar8) = 0;
        iVar8 = iVar8 + 4;
      } while ((int)unaff_r5 * 4 - iVar8 != 0);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        unaff_r6 = (uint *)piVar13[1];
        if (((uint)pbVar11 & (uint)unaff_r5) != 0) {
          if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
          goto LAB_0c8b9aa8;
        }
LAB_0c8ba440:
        *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar11) * 4) = 0x2013d2e8;
        uVar19 = (uint)unaff_r6 & (uint)pbVar11;
        piVar21 = (int *)*piVar13;
        while (piVar22 = piVar21, piVar22 != (int *)0x0) {
          uVar24 = piVar22[1] & (uint)pbVar11;
          if (uVar24 != uVar19) {
            if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar22;
              *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
              **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
              piVar22 = piVar13;
              uVar24 = uVar19;
            }
          }
          uVar19 = uVar24;
          piVar13 = piVar22;
          piVar21 = (int *)*piVar22;
        }
      }
    }
  }
LAB_0c8b7f5c:
  do {
    unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar11 = (byte *)((int)unaff_r6 + -1);
    puVar23 = (uint *)puVar15[1];
    iVar8 = *unaff_r11;
    uVar19 = (uint)unaff_r6 & (uint)pbVar11;
LAB_0c8b7f6e:
    if (uVar19 == 0) {
LAB_0c8b9588:
      puVar23 = (uint *)((uint)puVar23 & (uint)pbVar11);
      puVar7 = *(uint **)(iVar8 + (int)puVar23 * 4);
      uVar19 = 0;
      if (puVar7 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *puVar15 = *puVar7;
      *puVar7 = (uint)puVar15;
    }
    else {
      if (unaff_r6 <= puVar23) {
        puVar23 = (uint *)((int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6));
      }
      puVar7 = *(uint **)(iVar8 + (int)puVar23 * 4);
      if (puVar7 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
      *puVar15 = unaff_r11[2];
      unaff_r11[2] = (int)puVar15;
      *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
      if (*puVar15 != 0) {
        puVar7 = *(uint **)(*puVar15 + 4);
        if (uVar19 == 0) {
          puVar7 = (uint *)((uint)puVar7 & (uint)pbVar11);
        }
        else if (unaff_r6 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
        }
        *(uint **)(*unaff_r11 + (int)puVar7 * 4) = puVar15;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar15 = unaff_r8;
joined_r0x0c8b9202:
    puVar20 = puVar20 + 5;
    if (puVar15 != (uint *)0x0) {
      if (puVar20 == unaff_r7 + 0x1b) {
        bVar1 = (byte)puVar15[2];
        unaff_r6 = (uint *)*unaff_r7;
        puVar7 = (uint *)*puVar15;
        while( true ) {
          puVar20 = puVar7;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar15[4],puVar15[2] & 0xfffffffe);
            FUN_0c688864(puVar15,0x1c);
          }
          else {
            FUN_0c688864(puVar15,0x1c);
          }
          unaff_r8 = puVar15;
          if (puVar20 == (uint *)0x0) break;
          bVar1 = (byte)puVar20[2];
          puVar7 = (uint *)*puVar20;
          puVar15 = puVar20;
        }
LAB_0c8b8434:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
        }
        puVar15 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
        if ((int)puVar15 < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          puVar20 = (uint *)(uRam2013d2d4 << 0x1f);
          if ((int)puVar20 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
          puVar7 = puRam2013d2dc;
          puVar15 = puRam2013d2d8;
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar15;
          unaff_r6[2] = (uint)puVar7;
        }
        else {
          puVar20 = (uint *)(uRam2013d2d4 << 0x1f);
          if (-1 < (int)puVar20) goto LAB_0c8b8452;
LAB_0c8b9ed0:
          unaff_r9 = puRam2013d2dc;
          puVar23 = puRam2013d2d8;
          puVar7 = (uint *)0x2013d2d4;
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar8 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar26 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r5 = puRam2013d2d8;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar15 = puRam2013d2d8 + 4;
            iVar8 = FUN_0c689664((uint)puVar15 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar15 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar23;
            unaff_r7[0x2b] = iVar8;
          }
          func_0x0c4c7d80(iVar8,unaff_r9,(byte *)((int)puVar23 + 1));
        }
        puVar7 = (uint *)0x2013d2d4;
        puVar15 = (uint *)FUN_0c8cb898();
        FUN_0c8b5370(unaff_r6,0x2013d308);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar17 = puRam2013d2dc;
        puVar23 = puRam2013d2d8;
        puVar20 = (uint *)(uRam2013d2d4 & 0xff);
        if ((int)puVar20 << 0x1f < 0) {
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar8 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar26 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r5 = puRam2013d2d8;
            unaff_r9 = puRam2013d2dc;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar15 = puRam2013d2d8 + 4;
            iVar8 = FUN_0c689664((uint)puVar15 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar15 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar23;
            unaff_r7[0x2b] = iVar8;
          }
          func_0x0c4c7d80(iVar8,puVar17,(byte *)((int)puVar23 + 1));
        }
        else {
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar23;
          unaff_r6[2] = (uint)puVar17;
          puVar17 = unaff_r9;
        }
        uVar6 = FUN_0c8cb898();
        FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar6);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar2 = puRam2013d2dc;
        puVar23 = puRam2013d2d8;
        puVar20 = (uint *)(uRam2013d2d4 & 0xff);
        puVar15 = (uint *)((int)puVar20 << 0x1f);
        if (-1 < (int)puVar15) {
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar23;
          unaff_r6[2] = (uint)puVar2;
          goto LAB_0c8b84aa;
        }
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar8 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar26 = (uint *)0xffffffee < puRam2013d2d8;
          unaff_r5 = puRam2013d2d8;
          unaff_r9 = puVar17;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar15 = puRam2013d2d8 + 4;
          iVar8 = FUN_0c689664((uint)puVar15 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar15 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar23;
          unaff_r7[0x2b] = iVar8;
        }
        func_0x0c4c7d80(iVar8,puVar2,(byte *)((int)puVar23 + 1));
LAB_0c8b84aa:
        uVar6 = FUN_0c8cb8ac();
        FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar6);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
          return;
        }
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        return;
      }
      goto LAB_0c8b7cb8;
    }
    unaff_r7[5] = puVar20;
    unaff_r6 = (uint *)*unaff_r7;
    unaff_r8 = puVar15;
    if (puVar20 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
LAB_0c8b828c:
    unaff_r8 = (uint *)0x5bd1e995;
    unaff_r7[7] = unaff_r7[5] + 1;
    unaff_r7[1] = unaff_r6;
LAB_0c8b8298:
    pbVar11 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      uVar19 = *(uint *)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
    }
    else {
      uVar19 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar25 = pbVar11;
    uVar24 = uVar19;
    uVar10 = uVar19;
    if (3 < uVar19) {
      do {
        pbVar14 = pbVar25 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar25 = pbVar14;
      } while (pbVar11 + (uVar19 - 4 & 0xfffffffc) + 4 != pbVar14);
      pbVar25 = pbVar11 + (uVar19 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar19 & 3;
    }
    if (uVar24 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar25 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar24 == 1) goto LAB_0c8b82f4;
    }
    uVar24 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    puVar7 = (uint *)(uVar24 ^ uVar24 >> 0xf);
    if (unaff_r6 != (uint *)0x0) {
      pbVar25 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar25;
      if (((uint)unaff_r6 & (uint)pbVar25) == 0) {
        puVar23 = (uint *)((uint)puVar7 & (uint)pbVar25);
      }
      else {
        puVar23 = puVar7;
        if (unaff_r6 <= puVar7) {
          puVar23 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
        }
      }
      piVar13 = *(int **)(*unaff_r11 + (int)puVar23 * 4);
      unaff_r7[6] = (int)puVar23 << 2;
      unaff_r9 = puVar23;
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar25;
      unaff_r7[3] = pbVar11;
LAB_0c8b833c:
      puVar15 = (uint *)piVar13[1];
      if (puVar7 != puVar15) {
        if (unaff_r7[4] == 0) {
          while ((puVar23 == (uint *)((uint)puVar15 & unaff_r7[2]) &&
                 (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
            puVar15 = (uint *)piVar13[1];
            if (puVar7 == puVar15) goto LAB_0c8b8364;
          }
        }
        else {
          while( true ) {
            if (unaff_r6 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
            }
            if ((puVar23 != puVar15) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) break;
            puVar15 = (uint *)piVar13[1];
            if (puVar7 == puVar15) goto LAB_0c8b8364;
          }
        }
        goto LAB_0c8b838e;
      }
LAB_0c8b8364:
      bVar1 = *(byte *)(piVar13 + 2);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        if ((piVar13[3] == uVar19) &&
           (iVar8 = FUN_0c130b48(piVar13[4],unaff_r7[3],uVar19), iVar8 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8b838e;
        goto LAB_0c8b833c;
      }
      if (uVar19 != bVar1 >> 1) goto LAB_0c8b8388;
      if (uVar19 != 0) {
        pcVar12 = (char *)(unaff_r7[3] + -1);
        piVar21 = piVar13 + 2;
        do {
          piVar21 = (int *)((int)piVar21 + 1);
          pcVar12 = pcVar12 + 1;
          if (*(char *)piVar21 != *pcVar12) goto LAB_0c8b8388;
        } while ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) != (char *)0x0);
      }
LAB_0c8b841c:
      iVar8 = unaff_r7[5];
      unaff_r7[5] = (undefined4 *)(iVar8 + 0x14);
      unaff_r7[7] = unaff_r7[7] + 0x14;
      unaff_r9 = puVar23;
      if ((undefined4 *)(iVar8 + 0x14) == unaff_r7 + 0x1b) {
        unaff_r6 = (uint *)unaff_r7[1];
        goto LAB_0c8b8434;
      }
      goto LAB_0c8b8298;
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar13 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar13 + 2);
    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b83c0:
      fVar27 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)unaff_r6 * fVar27;
      puVar15 = (uint *)0x0;
      piVar13[1] = (int)puVar7;
      *piVar13 = 0;
      puVar23 = unaff_r9;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        if (unaff_r6 == (uint *)0x0) {
          puVar20 = (uint *)0x1;
          goto LAB_0c8b8548;
        }
        iVar8 = *unaff_r11;
        iVar16 = unaff_r7[6];
LAB_0c8b8400:
        piVar21 = *(int **)(iVar8 + iVar16);
        if (piVar21 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
        *piVar13 = unaff_r11[2];
        iVar16 = unaff_r7[6];
        unaff_r11[2] = (int)piVar13;
        *(undefined4 *)(iVar8 + iVar16) = 0x2013d2e8;
        if (*piVar13 != 0) {
          puVar15 = *(uint **)(*piVar13 + 4);
          if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
            puVar15 = (uint *)((uint)puVar15 & (uint)((int)unaff_r6 + -1));
          }
          else if (unaff_r6 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar13;
        }
        goto LAB_0c8b8412;
      }
      puVar20 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
LAB_0c8b8548:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < puVar20) {
        unaff_r5 = puVar20;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          puVar20 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar8 != 0) {
          unaff_r5 = (uint *)0x2;
LAB_0c8b8592:
          FUN_0c688864(iVar8,unaff_r11[1] << 2);
          puVar18 = (undefined4 *)*unaff_r11;
          goto LAB_0c8b85a0;
        }
        unaff_r5 = (uint *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)unaff_r5 * 4);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          pbVar11 = (byte *)((int)unaff_r5 + -1);
          puVar15 = (uint *)piVar21[1];
          if (((uint)pbVar11 & (uint)unaff_r5) == 0) {
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar11) * 4) = 0x2013d2e8;
            uVar19 = (uint)puVar15 & (uint)pbVar11;
            piVar22 = (int *)*piVar21;
            while (piVar9 = piVar22, piVar9 != (int *)0x0) {
              uVar24 = piVar9[1] & (uint)pbVar11;
              if (uVar24 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar9;
                  piVar9 = piVar21;
                  uVar24 = uVar19;
                }
              }
              uVar19 = uVar24;
              piVar21 = piVar9;
              piVar22 = (int *)*piVar9;
            }
          }
          else {
            if (unaff_r5 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
            piVar22 = (int *)*piVar21;
            while (piVar22 != (int *)0x0) {
              puVar20 = (uint *)piVar22[1];
              if (unaff_r5 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)unaff_r5 * ((uint)puVar20 / (uint)unaff_r5));
              }
              if (puVar20 == puVar15) {
LAB_0c8b8632:
                piVar21 = piVar22;
                piVar22 = (int *)*piVar22;
                puVar15 = puVar20;
              }
              else {
                if (*(int *)(*unaff_r11 + (int)puVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar20 * 4) = piVar21;
                  goto LAB_0c8b8632;
                }
                *piVar21 = *piVar22;
                *piVar22 = **(undefined4 **)(*unaff_r11 + (int)puVar20 * 4);
                **(int **)(*unaff_r11 + (int)puVar20 * 4) = (int)piVar22;
                piVar22 = (int *)*piVar21;
              }
            }
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar23 = unaff_r9;
      }
      else {
        puVar20 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar20 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar26 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
          puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar8 = *unaff_r11;
          *unaff_r11 = (int)puVar18;
          if (iVar8 != 0) goto LAB_0c8b8592;
LAB_0c8b85a0:
          pbVar11 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar18 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 != (int *)0x0) {
            puVar15 = (uint *)piVar21[1];
            goto LAB_0c8b8e9a;
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((unaff_r6 < (uint *)0x3) ||
             (puVar20 = (uint *)((int)unaff_r6 + -1), ((uint)puVar20 & (uint)unaff_r6) != 0)) {
            puVar23 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar23) {
LAB_0c8b8ad2:
              unaff_r9 = puVar23;
              if (unaff_r6 <= puVar23) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar8 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar8 == 0) {
                  unaff_r11[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r11[1] << 2);
                  iVar8 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar16 = (int)puVar7 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar16;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar26 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar26) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              puVar20 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
              puVar23 = (uint *)(1 << ((uint)puVar20 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar23) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar17 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar8 = *unaff_r11;
          *unaff_r11 = (int)puVar18;
          if (iVar8 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar8,unaff_r11[1] << 2);
            puVar18 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar11 = (byte *)0x0;
          *puVar18 = 0;
          if (unaff_r9 != (uint *)0x1) {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r9 * 4 != iVar8);
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
            pbVar11 = (byte *)((int)unaff_r9 + -1);
            puVar15 = (uint *)piVar21[1];
            if (((uint)pbVar11 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
            if (unaff_r9 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r9 * ((uint)puVar15 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
            do {
              puVar20 = puVar15;
              piVar22 = piVar21;
              piVar21 = (int *)*piVar22;
              while( true ) {
                if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
                puVar15 = (uint *)piVar21[1];
                if (unaff_r9 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)unaff_r9 * ((uint)puVar15 / (uint)unaff_r9)
                                    );
                }
                if (puVar15 == puVar20) goto LAB_0c8b8a7a;
                if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) break;
                *piVar22 = *piVar21;
                *piVar21 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
                **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar21;
                piVar21 = (int *)*piVar22;
              }
              *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar22;
            } while( true );
          }
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 != (int *)0x0) {
            puVar15 = (uint *)piVar21[1];
LAB_0c8ba20a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar11) * 4) = 0x2013d2e8;
            uVar19 = (uint)puVar15 & (uint)pbVar11;
            piVar22 = (int *)*piVar21;
            while (piVar9 = piVar22, piVar9 != (int *)0x0) {
              uVar24 = piVar9[1] & (uint)pbVar11;
              if (uVar24 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                  **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar9;
                  piVar9 = piVar21;
                  uVar24 = uVar19;
                }
              }
              uVar19 = uVar24;
              piVar21 = piVar9;
              piVar22 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar8 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        puVar7 = (uint *)((uint)puVar7 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar16 = (int)puVar7 << 2;
        unaff_r7[6] = iVar16;
        goto LAB_0c8b8400;
      }
      if (puVar7 < unaff_r6) goto LAB_0c8b896e;
      iVar16 = ((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar16;
      piVar21 = *(int **)(iVar8 + iVar16);
      if (piVar21 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar13 = *piVar21;
      *piVar21 = (int)piVar13;
LAB_0c8b8412:
      unaff_r11[3] = unaff_r11[3] + 1;
      goto LAB_0c8b841c;
    }
    puVar15 = (uint *)unaff_r7[7];
    puVar20 = (uint *)(uint)*(byte *)((int)puVar15 + -1);
    if (-1 < (int)puVar20 << 0x1f) {
      iVar8 = *(int *)((int)puVar15 + 3);
      iVar16 = *(int *)((int)puVar15 + 7);
      *unaff_r5 = *(uint *)((int)puVar15 + -1);
      piVar13[3] = iVar8;
      piVar13[4] = iVar16;
LAB_0c8b83b2:
      iVar8 = *(int *)(unaff_r7[7] + 0xf);
      piVar13[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar13[6] = iVar8;
      goto LAB_0c8b83c0;
    }
    unaff_r9 = *(uint **)((int)puVar15 + 3);
    uVar6 = *(undefined4 *)((int)puVar15 + 7);
    if (unaff_r9 < (uint *)0xb) {
      *(char *)(piVar13 + 2) = (char)((int)unaff_r9 << 1);
      iVar8 = (int)piVar13 + 9;
LAB_0c8b8e1c:
      func_0x0c4c7d80(iVar8,uVar6,(byte *)((int)unaff_r9 + 1));
      goto LAB_0c8b83b2;
    }
    cVar26 = (uint *)0xffffffee < unaff_r9;
    unaff_r7[3] = uVar6;
    if (unaff_r9 < (uint *)0xfffffff0) {
      unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
      iVar8 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
      uVar19 = unaff_r7[4];
      piVar13[4] = iVar8;
      piVar13[2] = uVar19 | 1;
      uVar6 = unaff_r7[3];
      piVar13[3] = (int)unaff_r9;
      goto LAB_0c8b8e1c;
    }
LAB_0c8ba4d6:
    uVar30 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar21 = piRam0000001b;
    uVar19 = uRam00000017;
    iVar8 = iRam00000013;
    piVar13 = (int *)uVar30;
    if (cVar26 == '\0') {
      uRam00000023._3_1_ = (undefined1)((uint6)uVar30 >> 0x20);
      uRam00000027 = (undefined1)((uint6)uVar30 >> 0x28);
code_r0x0c8ba4e6:
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar24 = piVar21[1];
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar24 = uVar24 & uVar19 - 1;
        }
        else if (uVar19 <= uVar24) {
          uVar24 = uVar24 - uVar19 * (uVar24 / uVar19);
        }
        *(int ***)(iVar8 + uVar24 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar24 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar24 = uVar24 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar24) {
            uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar7;
      puStack_c = unaff_r5;
      if (piVar21 == (int *)0x0) goto LAB_0c8ba58c;
      piVar13 = (int *)*piVar21;
      if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
      goto LAB_0c8ba55c;
    }
    if (unaff_r5 != (uint *)0x0) {
      puVar7 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
    piVar21 = (int *)*piVar13;
    while (piVar22 = piVar21, piVar22 != (int *)0x0) {
      puVar7 = (uint *)piVar22[1];
      if (unaff_r5 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
      }
      if (puVar7 != unaff_r6) {
        if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar22;
          *piVar22 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar22;
          piVar22 = piVar13;
          puVar7 = unaff_r6;
        }
      }
      piVar13 = piVar22;
      unaff_r6 = puVar7;
      piVar21 = (int *)*piVar22;
    }
  } while( true );
code_r0x0c8b88da:
  *piVar13 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar20 * 4);
  puVar15 = (uint *)*unaff_r11;
  *(int **)puVar15[(int)puVar20] = piVar21;
  piVar21 = (int *)*piVar13;
  goto joined_r0x0c8b88c8;
joined_r0x0c8b8282:
  if (unaff_r8 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
  goto LAB_0c8b81b0;
LAB_0c8ba272:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar20 & (uint)puVar15) * 4) = 0x2013d2fc;
  uVar19 = (uint)puVar20 & (uint)puVar15;
  piVar21 = (int *)*piVar13;
  while (piVar22 = piVar21, piVar22 != (int *)0x0) {
    uVar24 = piVar22[1] & (uint)puVar15;
    if (uVar24 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar24 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
        **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar22;
        piVar22 = piVar13;
        uVar24 = uVar19;
      }
    }
    uVar19 = uVar24;
    piVar13 = piVar22;
    piVar21 = (int *)*piVar22;
  }
  goto LAB_0c8b8916;
LAB_0c8ba55c:
  FUN_0c688864(piVar21,0x24);
  piVar21 = piVar13;
  do {
    if (piVar21 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar19 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar21;
    if (-1 < (int)((uint)*(byte *)(piVar21 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    FUN_0c688864(piVar21,0x24);
    piVar21 = piVar13;
  } while( true );
}


