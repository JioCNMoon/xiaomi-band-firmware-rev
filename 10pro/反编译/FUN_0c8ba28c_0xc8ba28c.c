// FUN_0c8ba28c @ 0xc8ba28c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */

void FUN_0c8ba28c(int *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  uint unaff_r4;
  uint *puVar22;
  uint *unaff_r5;
  uint uVar23;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *puVar24;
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
  
LAB_0c8ba2be:
  uVar19 = param_2[1] & (uint)param_3;
  if (uVar19 != unaff_r4) {
    if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
      *(int **)(*unaff_r11 + uVar19 * 4) = param_1;
    }
    else {
      *param_1 = *param_2;
      *param_2 = **(int **)(*unaff_r11 + uVar19 * 4);
      **(undefined4 **)(*unaff_r11 + uVar19 * 4) = param_2;
      param_2 = param_1;
      uVar19 = unaff_r4;
    }
  }
  piVar6 = (int *)*param_2;
  param_1 = param_2;
  unaff_r4 = uVar19;
joined_r0x0c8ba2ba:
  param_2 = piVar6;
  if (param_2 != (int *)0x0) goto LAB_0c8ba2be;
LAB_0c8b8916:
  puVar21 = (uint *)unaff_r11[1];
LAB_0c8b891a:
  iVar8 = *unaff_r11;
  if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) {
    unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar21 + -1));
LAB_0c8b8990:
    puVar24 = (uint *)((int)unaff_r5 << 2);
    goto LAB_0c8b8238;
  }
  if (unaff_r5 < puVar21) goto LAB_0c8b8990;
  puVar24 = (uint *)(((int)unaff_r5 - (int)puVar21 * ((uint)unaff_r5 / (uint)puVar21)) * 4);
  puVar17 = *(undefined4 **)(iVar8 + (int)puVar24);
  if (puVar17 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
  uVar19 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r6;
  *unaff_r6 = uVar19;
  pbVar11 = (byte *)(iVar8 + (int)puVar24);
  pbVar11[0] = 0xfc;
  pbVar11[1] = 0xd2;
  pbVar11[2] = 0x13;
  pbVar11[3] = 0x20;
  if (*unaff_r6 != 0) {
    puVar18 = *(uint **)(*unaff_r6 + 4);
    if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
      puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar21 + -1));
    }
    else if (puVar21 <= puVar18) {
      puVar18 = (uint *)((int)puVar18 - (int)puVar21 * ((uint)puVar18 / (uint)puVar21));
    }
    param_3 = (uint *)*unaff_r11;
    param_3[(int)puVar18] = (uint)unaff_r6;
  }
LAB_0c8b8248:
  unaff_r11[3] = unaff_r11[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x29) {
LAB_0c8b81b0:
    unaff_r8 = unaff_r8 + 7;
    puVar21 = (uint *)unaff_r11[1];
    unaff_r5 = (uint *)unaff_r8[-7];
    if (puVar21 == (uint *)0x0) {
      puVar24 = (uint *)0x0;
    }
    else {
      pbVar11 = (byte *)((int)puVar21 + -1);
      param_3 = (uint *)((uint)puVar21 & (uint)pbVar11);
      if (param_3 == (uint *)0x0) {
        puVar18 = (uint *)((uint)unaff_r5 & (uint)pbVar11);
      }
      else {
        puVar18 = unaff_r5;
        if (puVar21 <= unaff_r5) {
          puVar18 = (uint *)((int)unaff_r5 - (int)puVar21 * ((uint)unaff_r5 / (uint)puVar21));
        }
      }
      puVar24 = (uint *)((int)puVar18 << 2);
      piVar6 = *(int **)(*unaff_r11 + (int)puVar18 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar6[1]) {
              param_3 = (uint *)piVar6[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
            }
            else {
              param_3 = (uint *)((uint)piVar6[1] & (uint)pbVar11);
              if (puVar18 != param_3) goto LAB_0c8b81c0;
            }
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c8b81c0;
          } while( true );
        }
        do {
          param_3 = (uint *)piVar6[1];
          if (unaff_r5 == param_3) {
            param_3 = (uint *)piVar6[2];
            if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
          }
          else {
            if (puVar21 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)puVar21 * ((uint)param_3 / (uint)puVar21));
            }
            if (puVar18 != param_3) break;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8b81c0:
    unaff_r6 = (uint *)FUN_0c689664(0x24);
    puVar18 = unaff_r6 + 2;
    if (puVar18 != (uint *)0x0) {
      uVar19 = unaff_r8[-5];
      unaff_r6[2] = unaff_r8[-7];
      unaff_r6[4] = uVar19;
      uVar19 = unaff_r8[-4];
      unaff_r6[3] = unaff_r8[-6];
      if ((int)((uint)(byte)uVar19 << 0x1f) < 0) {
        param_3 = (uint *)unaff_r8[-3];
        unaff_r7[7] = unaff_r8[-2];
        if (param_3 < (uint *)0xb) {
          *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
          pbVar11 = (byte *)((int)unaff_r6 + 0x15);
        }
        else {
          cVar26 = (uint *)0xffffffee < param_3;
          unaff_r7[4] = puVar18;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
          unaff_r7[5] = param_3;
          unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
          pbVar11 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar19 = unaff_r7[6];
          puVar18 = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          puVar18[4] = (uint)param_3;
          puVar18[5] = (uint)pbVar11;
          puVar18[3] = uVar19 | 1;
        }
        unaff_r7[6] = puVar18;
        func_0x0c4c7d80(pbVar11,unaff_r7[7],(byte *)((int)param_3 + 1));
        puVar18 = (uint *)unaff_r7[6];
      }
      else {
        uVar19 = unaff_r8[-3];
        uVar23 = unaff_r8[-2];
        unaff_r6[5] = unaff_r8[-4];
        unaff_r6[6] = uVar19;
        unaff_r6[7] = uVar23;
      }
      param_3 = (uint *)(uint)(byte)unaff_r8[-1];
      *(byte *)(puVar18 + 6) = (byte)unaff_r8[-1];
    }
    fVar27 = (float)unaff_r11[4];
    fVar28 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)puVar21 * fVar27;
    unaff_r6[1] = (uint)unaff_r5;
    *unaff_r6 = 0;
    unaff_r10 = unaff_r8;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (puVar21 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
      iVar8 = *unaff_r11;
LAB_0c8b8238:
      puVar17 = *(undefined4 **)(iVar8 + (int)puVar24);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      param_3 = (uint *)*puVar17;
      *unaff_r6 = (uint)param_3;
      *puVar17 = unaff_r6;
      goto LAB_0c8b8248;
    }
    puVar18 = (uint *)((int)puVar21 * 2);
    if (puVar21 < (uint *)0x3) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
    else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
LAB_0c8b881e:
    fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar24 < puVar18) {
      puVar24 = puVar18;
    }
    if (puVar24 == (uint *)0x1) {
      puVar21 = (uint *)unaff_r11[1];
      if (puVar21 < (uint *)0x2) {
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) {
          puVar24 = (uint *)0x2;
          goto LAB_0c8b886c;
        }
        *puVar17 = 0;
        puVar24 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c8b888a:
        iVar8 = 4;
        do {
          param_3 = (uint *)*unaff_r11;
          pbVar11 = (byte *)((int)param_3 + iVar8);
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)puVar24 * 4);
        piVar6 = (int *)unaff_r11[2];
        if (piVar6 != (int *)0x0) {
          param_3 = (uint *)((int)puVar24 + -1);
          puVar21 = (uint *)piVar6[1];
          if (((uint)param_3 & (uint)puVar24) == 0) goto LAB_0c8b8f1e;
          if (puVar24 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24));
          }
          param_3 = (uint *)0x2013d2fc;
          *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013d2fc;
          piVar16 = (int *)*piVar6;
joined_r0x0c8b88c8:
          if (piVar16 != (int *)0x0) {
            do {
              puVar18 = (uint *)piVar16[1];
              if (puVar24 <= puVar18) {
                param_3 = (uint *)((uint)puVar18 / (uint)puVar24);
                puVar18 = (uint *)((int)puVar18 - (int)puVar24 * (int)param_3);
              }
              if (puVar18 != puVar21) {
                param_3 = (uint *)*unaff_r11;
                if (param_3[(int)puVar18] != 0) goto code_r0x0c8b88da;
                param_3[(int)puVar18] = (uint)piVar6;
              }
              piVar20 = (int *)*piVar16;
              puVar21 = puVar18;
              piVar6 = piVar16;
              piVar16 = piVar20;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
        }
        goto LAB_0c8b8916;
      }
      puVar24 = (uint *)0x2;
    }
    else {
      puVar18 = (uint *)((int)puVar24 + -1);
      if (((uint)puVar18 & (uint)puVar24) != 0) {
        puVar24 = (uint *)FUN_0c14b6ec(puVar24);
      }
      puVar21 = (uint *)unaff_r11[1];
      if (puVar21 < puVar24) {
        cVar26 = (uint *)0x3fffffff < puVar24;
        if ((bool)cVar26) goto LAB_0c8ba4d6;
        puVar17 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) {
LAB_0c8b886c:
          FUN_0c688864(iVar8,unaff_r11[1] << 2);
          puVar17 = (undefined4 *)*unaff_r11;
        }
        param_3 = (uint *)0x0;
        unaff_r11[1] = (int)puVar24;
        *puVar17 = 0;
        if (puVar24 != (uint *)0x1) goto LAB_0c8b888a;
        piVar6 = (int *)unaff_r11[2];
        if (piVar6 != (int *)0x0) {
          param_3 = (uint *)0x0;
          puVar21 = (uint *)piVar6[1];
LAB_0c8b8f1e:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar21 & (uint)param_3) * 4) = 0x2013d2fc;
          uVar19 = (uint)puVar21 & (uint)param_3;
          piVar16 = (int *)*piVar6;
          while (piVar20 = piVar16, piVar20 != (int *)0x0) {
            uVar23 = piVar20[1] & (uint)param_3;
            if (uVar23 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + uVar23 * 4);
                **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar20;
                uVar23 = uVar19;
                piVar20 = piVar6;
              }
            }
            uVar19 = uVar23;
            piVar6 = piVar20;
            piVar16 = (int *)*piVar20;
          }
        }
        goto LAB_0c8b8916;
      }
    }
    if (puVar21 <= puVar24) goto LAB_0c8b891a;
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    puVar18 = puVar24;
    if ((puVar21 < (uint *)0x3) || (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0)) {
      puVar22 = (uint *)FUN_0c14b6ec();
      if (puVar24 < puVar22) {
LAB_0c8b8c14:
        puVar18 = puVar22;
        if (puVar21 <= puVar22) goto LAB_0c8b8916;
      }
      else {
LAB_0c8b9116:
        if (puVar24 == (uint *)0x0) {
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
          puVar21 = (uint *)0x0;
          puVar24 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
      }
LAB_0c8b8b2c:
      cVar26 = (uint *)0x3fffffff < puVar18;
      if ((bool)cVar26) goto LAB_0c8ba4d6;
    }
    else {
      if ((uint *)0x1 < puVar22) {
        param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar22 + -1)));
        puVar22 = (uint *)(1 << ((uint)param_3 & 0xff));
        if (puVar24 < puVar22) goto LAB_0c8b8c14;
        goto LAB_0c8b8b2c;
      }
      if (puVar22 <= puVar24) goto LAB_0c8b9116;
      puVar18 = (uint *)0x1;
    }
    unaff_r7[7] = puVar18;
    puVar17 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
    iVar8 = *unaff_r11;
    puVar21 = (uint *)unaff_r7[7];
    *unaff_r11 = (int)puVar17;
    if (iVar8 == 0) {
      unaff_r11[1] = (int)puVar21;
    }
    else {
      iVar14 = unaff_r11[1];
      unaff_r7[7] = puVar21;
      FUN_0c688864(iVar8,iVar14 << 2);
      puVar21 = (uint *)unaff_r7[7];
      puVar17 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)puVar21;
    }
    param_3 = (uint *)0x0;
    *puVar17 = 0;
    if (puVar21 == (uint *)0x1) {
      param_1 = (int *)unaff_r11[2];
      if (param_1 == (int *)0x0) goto LAB_0c8b8916;
      puVar24 = (uint *)param_1[1];
      goto LAB_0c8ba272;
    }
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while ((int)puVar18 * 4 - iVar8 != 0);
    param_1 = (int *)unaff_r11[2];
    if (param_1 == (int *)0x0) goto LAB_0c8b8916;
    param_3 = (uint *)((int)puVar21 + -1);
    puVar24 = (uint *)param_1[1];
    if (((uint)param_3 & (uint)puVar21) == 0) goto LAB_0c8ba272;
    if (puVar21 <= puVar24) {
      puVar24 = (uint *)((int)puVar24 - (int)puVar21 * ((uint)puVar24 / (uint)puVar21));
    }
    param_3 = (uint *)*unaff_r11;
    param_3[(int)puVar24] = 0x2013d2fc;
    piVar6 = (int *)*param_1;
joined_r0x0c8b8bb0:
    do {
      if (piVar6 == (int *)0x0) goto LAB_0c8b8916;
      param_3 = (uint *)piVar6[1];
      if (puVar21 <= param_3) {
        param_3 = (uint *)((int)param_3 - (int)puVar21 * ((uint)param_3 / (uint)puVar21));
      }
      if (param_3 != puVar24) {
        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) {
          *param_1 = *piVar6;
          *piVar6 = **(int **)(*unaff_r11 + (int)param_3 * 4);
          param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
          *param_3 = (uint)piVar6;
          piVar6 = (int *)*param_1;
          goto joined_r0x0c8b8bb0;
        }
        *(int **)(*unaff_r11 + (int)param_3 * 4) = param_1;
      }
      param_1 = piVar6;
      piVar6 = (int *)*piVar6;
      puVar24 = param_3;
    } while( true );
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
  puVar17 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar17 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar17;
  uVar3 = uRam2cca6e68;
  uVar7 = uRam2cca6e64;
  puVar17[2] = uRam2cca6e6c;
  uVar4 = uRam2cca6e70;
  *puVar17 = uVar7;
  puVar17[1] = uVar3;
  *(undefined2 *)(puVar17 + 3) = uVar4;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar17 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar17 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar17;
  unaff_r7[0x17] = 0xd;
  uVar3 = uRam2cca6e78;
  uVar7 = uRam2cca6e74;
  iVar8 = iRam2013d2e4;
  puVar17[2] = uRam2cca6e7c;
  uVar5 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar17 = uVar7;
  puVar17[1] = uVar3;
  *(undefined1 *)(puVar17 + 3) = uVar5;
  if (iVar8 == 0) goto LAB_0c8b8286;
  iVar14 = 0;
  do {
    *(undefined4 *)(iRam2013d2e0 + iVar14 * 4) = 0;
    param_3 = puRam2013d2e8;
    iVar14 = iVar14 + 1;
  } while (iVar8 != iVar14);
  puRam2013d2e8 = (uint *)0x0;
  uRam2013d2ec = 0;
  if (param_3 == (uint *)0x0) {
LAB_0c8b8286:
    unaff_r7[5] = unaff_r7 + 0x11;
    goto LAB_0c8b828c;
  }
  unaff_s16 = 0.0;
  puVar24 = (uint *)0x5bd1e995;
  puVar18 = unaff_r7 + 0x11;
  *unaff_r7 = unaff_r6;
LAB_0c8b7cb8:
  puVar21 = param_3 + 2;
  unaff_r7[7] = puVar18;
  FUN_0c15daf8(puVar21,puVar18);
  puVar18 = (uint *)unaff_r7[7];
  param_3[5] = puVar18[3];
  *(byte *)(param_3 + 6) = (byte)puVar18[4];
  unaff_r8 = (uint *)*param_3;
  if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
    uVar19 = param_3[3];
    unaff_r5 = (uint *)param_3[4];
  }
  else {
    uVar19 = (uint)(byte)((byte)*puVar21 >> 1);
    unaff_r5 = (uint *)((int)param_3 + 9);
  }
  uVar23 = uVar19;
  if (3 < uVar19) {
    puVar22 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
    uVar10 = uVar19;
    do {
      puVar15 = unaff_r5 + 1;
      uVar10 = (int)puVar24 * uVar10 ^
               (int)puVar24 * ((int)puVar24 * *unaff_r5 ^ (int)puVar24 * *unaff_r5 >> 0x18);
      unaff_r5 = puVar15;
    } while (puVar15 != puVar22);
    uVar23 = uVar19 & 3;
    uVar19 = uVar10;
    unaff_r5 = puVar22;
  }
  if (uVar23 == 2) {
LAB_0c8b950a:
    uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
    uVar19 = (int)puVar24 * (uVar19 ^ (byte)*unaff_r5);
  }
  else {
    if (uVar23 == 3) {
      uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
      goto LAB_0c8b950a;
    }
    if (uVar23 == 1) goto LAB_0c8b7d2e;
  }
  uVar19 = (int)puVar24 * (uVar19 ^ uVar19 >> 0xd);
  puVar22 = (uint *)(uVar19 ^ uVar19 >> 0xf);
  param_3[1] = (uint)puVar22;
  unaff_r6 = (uint *)unaff_r11[1];
  if (unaff_r6 == (uint *)0x0) {
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar27 * unaff_s16 < fVar29) << 0x1f) < 0) {
      puVar21 = (uint *)0x0;
      goto LAB_0c8b991a;
    }
    puVar22 = (uint *)0x1;
LAB_0c8b94be:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar21 < puVar22) {
      puVar21 = puVar22;
    }
    if (puVar21 != (uint *)0x1) {
LAB_0c8b7e50:
      if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
        unaff_r7[6] = puVar18;
        unaff_r7[7] = param_3;
        puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        puVar18 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < puVar21) {
        cVar26 = (uint *)0x3fffffff < puVar21;
        unaff_r7[6] = puVar18;
        unaff_r7[7] = param_3;
        if ((bool)cVar26) goto LAB_0c8ba4d6;
        puVar17 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
        puVar18 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) {
LAB_0c8b7e80:
          iVar14 = unaff_r11[1];
          unaff_r7[6] = puVar18;
          unaff_r7[7] = param_3;
          FUN_0c688864(iVar8,iVar14 << 2);
          puVar18 = (uint *)unaff_r7[6];
          param_3 = (uint *)unaff_r7[7];
          puVar17 = (undefined4 *)*unaff_r11;
        }
        pbVar11 = (byte *)0x0;
        unaff_r11[1] = (int)puVar21;
        *puVar17 = 0;
        if (puVar21 != (uint *)0x1) goto LAB_0c8b7ea4;
        piVar6 = (int *)unaff_r11[2];
        if (piVar6 != (int *)0x0) {
          puVar22 = (uint *)piVar6[1];
LAB_0c8b9cce:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar22 & (uint)pbVar11) * 4) = 0x2013d2e8;
          uVar19 = (uint)puVar22 & (uint)pbVar11;
          piVar16 = (int *)*piVar6;
          while (piVar20 = piVar16, piVar20 != (int *)0x0) {
            uVar23 = piVar20[1] & (uint)pbVar11;
            if (uVar23 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + uVar23 * 4);
                **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar20;
                piVar20 = piVar6;
                uVar23 = uVar19;
              }
            }
            uVar19 = uVar23;
            piVar6 = piVar20;
            piVar16 = (int *)*piVar20;
          }
        }
        goto LAB_0c8b7f5c;
      }
LAB_0c8b9516:
      if (unaff_r6 <= puVar21) goto LAB_0c8b7f60;
      goto LAB_0c8b951c;
    }
    if ((uint *)0x1 < unaff_r6) {
      puVar21 = (uint *)0x2;
      goto LAB_0c8b9516;
    }
    unaff_r7[6] = puVar18;
    unaff_r7[7] = param_3;
    puVar17 = (undefined4 *)FUN_0c689664(8);
    puVar18 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    iVar8 = *unaff_r11;
    *unaff_r11 = (int)puVar17;
    if (iVar8 != 0) {
      puVar21 = (uint *)0x2;
      goto LAB_0c8b7e80;
    }
    puVar21 = (uint *)0x2;
    *puVar17 = 0;
    unaff_r11[1] = 2;
LAB_0c8b7ea4:
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while ((int)puVar21 * 4 - iVar8 != 0);
    piVar6 = (int *)unaff_r11[2];
    if (piVar6 != (int *)0x0) {
      pbVar11 = (byte *)((int)puVar21 + -1);
      puVar22 = (uint *)piVar6[1];
      if (((uint)pbVar11 & (uint)puVar21) == 0) goto LAB_0c8b9cce;
      if (puVar21 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = 0x2013d2e8;
      for (piVar16 = (int *)*piVar6; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        while( true ) {
          puVar15 = (uint *)piVar16[1];
          if (puVar21 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)puVar21 * ((uint)puVar15 / (uint)puVar21));
          }
          if (puVar15 == puVar22) goto LAB_0c8b7f54;
          if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) break;
          *piVar6 = *piVar16;
          *piVar16 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
          piVar16 = (int *)*piVar6;
          if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
        }
        *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar6;
LAB_0c8b7f54:
        piVar6 = piVar16;
        puVar22 = puVar15;
      }
    }
  }
  else {
    pbVar11 = (byte *)((int)unaff_r6 + -1);
    uVar19 = (uint)unaff_r6 & (uint)pbVar11;
    unaff_r7[6] = pbVar11;
    if (uVar19 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar11 & (uint)puVar22);
      puVar15 = (uint *)((uint)pbVar11 & (uint)puVar22);
LAB_0c8b7d60:
      iVar8 = *unaff_r11;
      puVar17 = *(undefined4 **)(iVar8 + (int)puVar15 * 4);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8b9856;
LAB_0c8b7d6e:
      unaff_r5 = (uint *)*puVar17;
      if (unaff_r5 == (uint *)0x0) goto LAB_0c8b9856;
      unaff_r7[3] = pbVar11;
      unaff_r7[4] = puVar18;
      unaff_r7[5] = unaff_r8;
      unaff_r7[2] = param_3;
      puVar18 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar8;
      unaff_r7[7] = uVar19;
      do {
        puVar15 = (uint *)unaff_r5[1];
        if (puVar22 != puVar15) {
          if (unaff_r7[7] == 0) {
            while ((puVar18 == (uint *)((uint)puVar15 & unaff_r7[6]) &&
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
              puVar15 = (uint *)unaff_r5[1];
              if (puVar22 == puVar15) goto LAB_0c8b7db2;
            }
          }
          else {
            while( true ) {
              if (unaff_r6 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
              }
              if ((puVar18 != puVar15) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              break;
              puVar15 = (uint *)unaff_r5[1];
              if (puVar22 == puVar15) goto LAB_0c8b7db2;
            }
          }
          break;
        }
LAB_0c8b7db2:
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar19 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar19 != (byte)((byte)*puVar21 >> 1)) goto LAB_0c8b7de2;
          pbVar11 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
          if (uVar19 == 0) goto LAB_0c8b91f8;
          pbVar11 = pbVar11 + -1;
          puVar15 = unaff_r5 + 2;
          while( true ) {
            puVar15 = (uint *)((int)puVar15 + 1);
            pbVar11 = pbVar11 + 1;
            if (*(byte *)puVar15 != *pbVar11) break;
            if ((byte *)((int)unaff_r5 + (uVar19 - (int)puVar15) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar19 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar19) {
              pbVar11 = (byte *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar19 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar19 == (byte)((byte)*puVar21 >> 1)) {
            uVar19 = unaff_r5[4];
            pbVar11 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
            iVar8 = FUN_0c130b48(uVar19,pbVar11);
            if (iVar8 == 0) {
LAB_0c8b91f8:
              puVar18 = (uint *)unaff_r7[4];
              param_3 = (uint *)unaff_r7[5];
              goto joined_r0x0c8b9202;
            }
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
      } while (unaff_r5 != (uint *)0x0);
      puVar18 = (uint *)unaff_r7[4];
      unaff_r8 = (uint *)unaff_r7[5];
      param_3 = (uint *)unaff_r7[2];
      pbVar11 = (byte *)unaff_r7[3];
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar28 = (float)unaff_r6 * fVar27;
      uVar19 = unaff_r7[7];
      iVar8 = unaff_r7[1];
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c8b7f6e;
    }
    else {
      if (puVar22 < unaff_r6) {
        unaff_r7[7] = puVar22;
        puVar15 = puVar22;
        goto LAB_0c8b7d60;
      }
      iVar14 = (int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6);
      iVar8 = *unaff_r11;
      unaff_r7[7] = iVar14;
      puVar17 = *(undefined4 **)(iVar8 + iVar14 * 4);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8b7d6e;
LAB_0c8b9856:
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar27 < fVar29) << 0x1f)) goto LAB_0c8b7f6e;
    }
    puVar21 = (uint *)((int)unaff_r6 * 2);
    if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
      puVar22 = (uint *)((int)puVar21 + 1);
      goto LAB_0c8b94be;
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      puVar21 = (uint *)((int)puVar21 + 1);
    }
    if (puVar21 < puVar22) {
      puVar21 = puVar22;
    }
    if (puVar21 != (uint *)0x1) goto LAB_0c8b7e50;
    puVar21 = (uint *)0x2;
LAB_0c8b951c:
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    unaff_r5 = puVar21;
    if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
      unaff_r7[6] = puVar18;
      unaff_r7[7] = param_3;
      puVar22 = (uint *)FUN_0c14b6ec(puVar22);
      puVar18 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      if (puVar21 < puVar22) {
LAB_0c8b9a2e:
        unaff_r5 = puVar22;
        if (unaff_r6 <= puVar22) goto LAB_0c8b7f5c;
      }
      else {
LAB_0c8b9552:
        if (puVar21 == (uint *)0x0) {
          iVar8 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar8 == 0) {
            unaff_r11[1] = 0;
            iVar8 = 0;
          }
          else {
            iVar14 = unaff_r11[1];
            unaff_r7[6] = puVar18;
            unaff_r7[7] = param_3;
            FUN_0c688864(iVar8,iVar14 << 2);
            puVar18 = (uint *)unaff_r7[6];
            param_3 = (uint *)unaff_r7[7];
            iVar8 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          unaff_r6 = (uint *)0x0;
          pbVar11 = (byte *)0xffffffff;
          puVar22 = (uint *)param_3[1];
          goto LAB_0c8b9588;
        }
      }
LAB_0c8b9a34:
      cVar26 = (uint *)0x3fffffff < unaff_r5;
      if ((bool)cVar26) goto LAB_0c8ba4d6;
    }
    else {
      if ((uint *)0x1 < puVar22) {
        puVar22 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar22 + -1)) & 0xff));
        if (puVar21 < puVar22) goto LAB_0c8b9a2e;
        goto LAB_0c8b9a34;
      }
      if (puVar22 <= puVar21) goto LAB_0c8b9552;
      unaff_r5 = (uint *)0x1;
    }
    unaff_r7[6] = puVar18;
    unaff_r7[7] = param_3;
    puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
    puVar18 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    iVar8 = *unaff_r11;
    *unaff_r11 = (int)puVar17;
    if (iVar8 == 0) {
      unaff_r11[1] = (int)unaff_r5;
    }
    else {
      iVar14 = unaff_r11[1];
      unaff_r7[6] = puVar18;
      unaff_r7[7] = param_3;
      FUN_0c688864(iVar8,iVar14 << 2);
      puVar18 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      puVar17 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)unaff_r5;
    }
    pbVar11 = (byte *)0x0;
    *puVar17 = 0;
    if (unaff_r5 == (uint *)0x1) {
      piVar6 = (int *)unaff_r11[2];
      if (piVar6 != (int *)0x0) {
        unaff_r6 = (uint *)piVar6[1];
        goto LAB_0c8ba440;
      }
    }
    else {
      iVar8 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar8) = 0;
        iVar8 = iVar8 + 4;
      } while ((int)unaff_r5 * 4 - iVar8 != 0);
      piVar6 = (int *)unaff_r11[2];
      if (piVar6 != (int *)0x0) {
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        unaff_r6 = (uint *)piVar6[1];
        if (((uint)pbVar11 & (uint)unaff_r5) != 0) {
          if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
          goto LAB_0c8b9aa8;
        }
LAB_0c8ba440:
        *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar11) * 4) = 0x2013d2e8;
        uVar19 = (uint)unaff_r6 & (uint)pbVar11;
        piVar16 = (int *)*piVar6;
        while (piVar20 = piVar16, piVar20 != (int *)0x0) {
          uVar23 = piVar20[1] & (uint)pbVar11;
          if (uVar23 != uVar19) {
            if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar23 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar20;
              *piVar20 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
              **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar20;
              piVar20 = piVar6;
              uVar23 = uVar19;
            }
          }
          uVar19 = uVar23;
          piVar6 = piVar20;
          piVar16 = (int *)*piVar20;
        }
      }
    }
  }
LAB_0c8b7f5c:
  do {
    unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar11 = (byte *)((int)unaff_r6 + -1);
    puVar22 = (uint *)param_3[1];
    iVar8 = *unaff_r11;
    uVar19 = (uint)unaff_r6 & (uint)pbVar11;
LAB_0c8b7f6e:
    if (uVar19 == 0) {
LAB_0c8b9588:
      puVar22 = (uint *)((uint)puVar22 & (uint)pbVar11);
      puVar21 = *(uint **)(iVar8 + (int)puVar22 * 4);
      uVar19 = 0;
      if (puVar21 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
      *param_3 = unaff_r11[2];
      unaff_r11[2] = (int)param_3;
      *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = 0x2013d2e8;
      if (*param_3 != 0) {
        puVar21 = *(uint **)(*param_3 + 4);
        if (uVar19 == 0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)pbVar11);
        }
        else if (unaff_r6 <= puVar21) {
          puVar21 = (uint *)((int)puVar21 - (int)unaff_r6 * ((uint)puVar21 / (uint)unaff_r6));
        }
        *(uint **)(*unaff_r11 + (int)puVar21 * 4) = param_3;
      }
    }
    else {
      if (unaff_r6 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
      }
      puVar21 = *(uint **)(iVar8 + (int)puVar22 * 4);
      if (puVar21 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar21;
      *puVar21 = (uint)param_3;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    param_3 = unaff_r8;
joined_r0x0c8b9202:
    puVar18 = puVar18 + 5;
    if (param_3 != (uint *)0x0) {
      if (puVar18 == unaff_r7 + 0x1b) {
        bVar1 = (byte)param_3[2];
        unaff_r6 = (uint *)*unaff_r7;
        puVar21 = (uint *)*param_3;
        while( true ) {
          puVar18 = puVar21;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
            FUN_0c688864(param_3,0x1c);
          }
          else {
            FUN_0c688864(param_3,0x1c);
          }
          unaff_r8 = param_3;
          if (puVar18 == (uint *)0x0) break;
          bVar1 = (byte)puVar18[2];
          puVar21 = (uint *)*puVar18;
          param_3 = puVar18;
        }
LAB_0c8b8434:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
        }
        param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
        if ((int)param_3 < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          puVar18 = (uint *)(uRam2013d2d4 << 0x1f);
          if (-1 < (int)puVar18) goto LAB_0c8b8452;
LAB_0c8b9ed0:
          puVar24 = puRam2013d2dc;
          puVar22 = puRam2013d2d8;
          puVar21 = (uint *)0x2013d2d4;
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar8 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar26 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r5 = puRam2013d2d8;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar21 = puRam2013d2d8 + 4;
            iVar8 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar21 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar22;
            unaff_r7[0x2b] = iVar8;
          }
          func_0x0c4c7d80(iVar8,puVar24,(byte *)((int)puVar22 + 1));
        }
        else {
          puVar18 = (uint *)(uRam2013d2d4 << 0x1f);
          if ((int)puVar18 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
          puVar18 = puRam2013d2dc;
          puVar21 = puRam2013d2d8;
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar21;
          unaff_r6[2] = (uint)puVar18;
        }
        puVar21 = (uint *)0x2013d2d4;
        param_3 = (uint *)FUN_0c8cb898();
        FUN_0c8b5370(unaff_r6,0x2013d308);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar15 = puRam2013d2dc;
        puVar22 = puRam2013d2d8;
        puVar18 = (uint *)(uRam2013d2d4 & 0xff);
        if ((int)puVar18 << 0x1f < 0) {
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar8 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar26 = (uint *)0xffffffee < puRam2013d2d8;
            unaff_r5 = puRam2013d2d8;
            puVar24 = puRam2013d2dc;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar24 = puRam2013d2d8 + 4;
            iVar8 = FUN_0c689664((uint)puVar24 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar24 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar22;
            unaff_r7[0x2b] = iVar8;
          }
          func_0x0c4c7d80(iVar8,puVar15,(byte *)((int)puVar22 + 1));
        }
        else {
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar22;
          unaff_r6[2] = (uint)puVar15;
          puVar15 = puVar24;
        }
        uVar7 = FUN_0c8cb898();
        FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar7);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
        }
        puVar2 = puRam2013d2dc;
        puVar22 = puRam2013d2d8;
        puVar18 = (uint *)(uRam2013d2d4 & 0xff);
        param_3 = (uint *)((int)puVar18 << 0x1f);
        if (-1 < (int)param_3) {
          *unaff_r6 = uRam2013d2d4;
          unaff_r6[1] = (uint)puVar22;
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
          puVar24 = puVar15;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar21 = puRam2013d2d8 + 4;
          iVar8 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar21 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar22;
          unaff_r7[0x2b] = iVar8;
        }
        func_0x0c4c7d80(iVar8,puVar2,(byte *)((int)puVar22 + 1));
LAB_0c8b84aa:
        uVar7 = FUN_0c8cb8ac();
        FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar7);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          return;
        }
        return;
      }
      goto LAB_0c8b7cb8;
    }
    unaff_r7[5] = puVar18;
    unaff_r6 = (uint *)*unaff_r7;
    unaff_r8 = param_3;
    if (puVar18 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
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
    uVar23 = uVar19;
    uVar10 = uVar19;
    if (3 < uVar19) {
      do {
        pbVar13 = pbVar25 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar25 = pbVar13;
      } while (pbVar11 + (uVar19 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar25 = pbVar11 + (uVar19 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar19 & 3;
    }
    if (uVar23 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar25 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar23 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar23 == 1) goto LAB_0c8b82f4;
    }
    uVar23 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    puVar21 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    if (unaff_r6 != (uint *)0x0) {
      pbVar25 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar25;
      if (((uint)unaff_r6 & (uint)pbVar25) == 0) {
        puVar22 = (uint *)((uint)puVar21 & (uint)pbVar25);
      }
      else {
        puVar22 = puVar21;
        if (unaff_r6 <= puVar21) {
          puVar22 = (uint *)((int)puVar21 - (int)unaff_r6 * ((uint)puVar21 / (uint)unaff_r6));
        }
      }
      piVar6 = *(int **)(*unaff_r11 + (int)puVar22 * 4);
      unaff_r7[6] = (int)puVar22 << 2;
      puVar24 = puVar22;
      if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar25;
      unaff_r7[3] = pbVar11;
LAB_0c8b833c:
      puVar18 = (uint *)piVar6[1];
      if (puVar21 != puVar18) {
        if (unaff_r7[4] == 0) {
          while ((puVar22 == (uint *)((uint)puVar18 & unaff_r7[2]) &&
                 (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0))) {
            puVar18 = (uint *)piVar6[1];
            if (puVar21 == puVar18) goto LAB_0c8b8364;
          }
        }
        else {
          while( true ) {
            if (unaff_r6 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)unaff_r6 * ((uint)puVar18 / (uint)unaff_r6));
            }
            if ((puVar22 != puVar18) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) break;
            puVar18 = (uint *)piVar6[1];
            if (puVar21 == puVar18) goto LAB_0c8b8364;
          }
        }
        goto LAB_0c8b838e;
      }
LAB_0c8b8364:
      bVar1 = *(byte *)(piVar6 + 2);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        if ((piVar6[3] == uVar19) &&
           (iVar8 = FUN_0c130b48(piVar6[4],unaff_r7[3],uVar19), iVar8 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c8b838e;
        goto LAB_0c8b833c;
      }
      if (uVar19 != bVar1 >> 1) goto LAB_0c8b8388;
      if (uVar19 != 0) {
        pcVar12 = (char *)(unaff_r7[3] + -1);
        piVar16 = piVar6 + 2;
        do {
          piVar16 = (int *)((int)piVar16 + 1);
          pcVar12 = pcVar12 + 1;
          if (*(char *)piVar16 != *pcVar12) goto LAB_0c8b8388;
        } while ((char *)((int)(piVar6 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) != (char *)0x0);
      }
LAB_0c8b841c:
      iVar8 = unaff_r7[5];
      unaff_r7[5] = (undefined4 *)(iVar8 + 0x14);
      unaff_r7[7] = unaff_r7[7] + 0x14;
      puVar24 = puVar22;
      if ((undefined4 *)(iVar8 + 0x14) == unaff_r7 + 0x1b) {
        unaff_r6 = (uint *)unaff_r7[1];
        goto LAB_0c8b8434;
      }
      goto LAB_0c8b8298;
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar6 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar6 + 2);
    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b83c0:
      fVar27 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)unaff_r6 * fVar27;
      param_3 = (uint *)0x0;
      piVar6[1] = (int)puVar21;
      *piVar6 = 0;
      puVar22 = puVar24;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        if (unaff_r6 == (uint *)0x0) {
          puVar18 = (uint *)0x1;
          goto LAB_0c8b8548;
        }
        iVar8 = *unaff_r11;
        iVar14 = unaff_r7[6];
LAB_0c8b8400:
        piVar16 = *(int **)(iVar8 + iVar14);
        if (piVar16 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
        *piVar6 = unaff_r11[2];
        iVar14 = unaff_r7[6];
        unaff_r11[2] = (int)piVar6;
        *(undefined4 *)(iVar8 + iVar14) = 0x2013d2e8;
        if (*piVar6 != 0) {
          puVar21 = *(uint **)(*piVar6 + 4);
          if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)((int)unaff_r6 + -1));
          }
          else if (unaff_r6 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)unaff_r6 * ((uint)puVar21 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar6;
        }
        goto LAB_0c8b8412;
      }
      puVar18 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
LAB_0c8b8548:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < puVar18) {
        unaff_r5 = puVar18;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          puVar18 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) {
          unaff_r5 = (uint *)0x2;
LAB_0c8b8592:
          FUN_0c688864(iVar8,unaff_r11[1] << 2);
          puVar17 = (undefined4 *)*unaff_r11;
          goto LAB_0c8b85a0;
        }
        unaff_r5 = (uint *)0x2;
        *puVar17 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)unaff_r5 * 4);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pbVar11 = (byte *)((int)unaff_r5 + -1);
          puVar18 = (uint *)piVar16[1];
          if (((uint)pbVar11 & (uint)unaff_r5) == 0) {
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar11) * 4) = 0x2013d2e8;
            uVar19 = (uint)puVar18 & (uint)pbVar11;
            piVar20 = (int *)*piVar16;
            while (piVar9 = piVar20, piVar9 != (int *)0x0) {
              uVar23 = piVar9[1] & (uint)pbVar11;
              if (uVar23 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar9;
                  piVar9 = piVar16;
                  uVar23 = uVar19;
                }
              }
              uVar19 = uVar23;
              piVar16 = piVar9;
              piVar20 = (int *)*piVar9;
            }
          }
          else {
            if (unaff_r5 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
            piVar20 = (int *)*piVar16;
            while (piVar20 != (int *)0x0) {
              puVar22 = (uint *)piVar20[1];
              if (unaff_r5 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)unaff_r5 * ((uint)puVar22 / (uint)unaff_r5));
              }
              if (puVar22 == puVar18) {
LAB_0c8b8632:
                piVar16 = piVar20;
                piVar20 = (int *)*piVar20;
                puVar18 = puVar22;
              }
              else {
                if (*(int *)(*unaff_r11 + (int)puVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar22 * 4) = piVar16;
                  goto LAB_0c8b8632;
                }
                *piVar16 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + (int)puVar22 * 4);
                **(int **)(*unaff_r11 + (int)puVar22 * 4) = (int)piVar20;
                piVar20 = (int *)*piVar16;
              }
            }
          }
        }
      }
      else {
        puVar18 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar18 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar26 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
          puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar8 = *unaff_r11;
          *unaff_r11 = (int)puVar17;
          if (iVar8 != 0) goto LAB_0c8b8592;
LAB_0c8b85a0:
          pbVar11 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar17 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            puVar18 = (uint *)piVar16[1];
            goto LAB_0c8b8e9a;
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r6 <= unaff_r5) goto LAB_0c8b863e;
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        puVar24 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((unaff_r6 < (uint *)0x3) ||
           (puVar18 = (uint *)((int)unaff_r6 + -1), ((uint)puVar18 & (uint)unaff_r6) != 0)) {
          puVar22 = (uint *)FUN_0c14b6ec();
          if (unaff_r5 < puVar22) {
LAB_0c8b8ad2:
            puVar24 = puVar22;
            if (unaff_r6 <= puVar22) goto LAB_0c8b863a;
          }
          else {
LAB_0c8b90e6:
            puVar24 = unaff_r5;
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
              iVar14 = (int)puVar21 << 2;
              unaff_r6 = (uint *)0x0;
              unaff_r7[6] = iVar14;
              goto LAB_0c8b8400;
            }
          }
LAB_0c8b89fe:
          cVar26 = (uint *)0x3fffffff < puVar24;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
        }
        else {
          if ((uint *)0x1 < puVar24) {
            puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
            puVar22 = (uint *)(1 << ((uint)puVar18 & 0xff));
            puVar24 = unaff_r5;
            if (unaff_r5 < puVar22) goto LAB_0c8b8ad2;
            goto LAB_0c8b89fe;
          }
          if (puVar24 <= unaff_r5) goto LAB_0c8b90e6;
          puVar24 = (uint *)0x1;
        }
        puVar17 = (undefined4 *)FUN_0c689664((int)puVar24 * 4);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar17;
        if (iVar8 == 0) {
          unaff_r11[1] = (int)puVar24;
        }
        else {
          FUN_0c688864(iVar8,unaff_r11[1] << 2);
          puVar17 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)puVar24;
        }
        pbVar11 = (byte *)0x0;
        *puVar17 = 0;
        if (puVar24 != (uint *)0x1) {
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)puVar24 * 4 != iVar8);
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
          pbVar11 = (byte *)((int)puVar24 + -1);
          puVar18 = (uint *)piVar16[1];
          if (((uint)pbVar11 & (uint)puVar24) == 0) goto LAB_0c8ba20a;
          if (puVar24 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar24 * ((uint)puVar18 / (uint)puVar24));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar22 = puVar18;
            piVar20 = piVar16;
            piVar16 = (int *)*piVar20;
            while( true ) {
              if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
              puVar18 = (uint *)piVar16[1];
              if (puVar24 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar24 * ((uint)puVar18 / (uint)puVar24));
              }
              if (puVar18 == puVar22) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar18 * 4) == 0) break;
              *piVar20 = *piVar16;
              *piVar16 = **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4);
              **(int **)(*unaff_r11 + (int)puVar18 * 4) = (int)piVar16;
              piVar16 = (int *)*piVar20;
            }
            *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar20;
          } while( true );
        }
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          puVar18 = (uint *)piVar16[1];
LAB_0c8ba20a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar11) * 4) = 0x2013d2e8;
          uVar19 = (uint)puVar18 & (uint)pbVar11;
          piVar20 = (int *)*piVar16;
          while (piVar9 = piVar20, piVar9 != (int *)0x0) {
            uVar23 = piVar9[1] & (uint)pbVar11;
            if (uVar23 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar9;
                *piVar9 = **(int **)(*unaff_r11 + uVar23 * 4);
                **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar9;
                piVar9 = piVar16;
                uVar23 = uVar19;
              }
            }
            uVar19 = uVar23;
            piVar16 = piVar9;
            piVar20 = (int *)*piVar9;
          }
        }
      }
LAB_0c8b863a:
      unaff_r6 = (uint *)unaff_r11[1];
      puVar22 = puVar24;
LAB_0c8b863e:
      iVar8 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        puVar21 = (uint *)((uint)puVar21 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar14 = (int)puVar21 << 2;
        unaff_r7[6] = iVar14;
        goto LAB_0c8b8400;
      }
      if (puVar21 < unaff_r6) goto LAB_0c8b896e;
      iVar14 = ((int)puVar21 - (int)unaff_r6 * ((uint)puVar21 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar14;
      piVar16 = *(int **)(iVar8 + iVar14);
      if (piVar16 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar6 = *piVar16;
      *piVar16 = (int)piVar6;
LAB_0c8b8412:
      unaff_r11[3] = unaff_r11[3] + 1;
      goto LAB_0c8b841c;
    }
    param_3 = (uint *)unaff_r7[7];
    puVar18 = (uint *)(uint)*(byte *)((int)param_3 + -1);
    if (-1 < (int)puVar18 << 0x1f) {
      iVar8 = *(int *)((int)param_3 + 3);
      iVar14 = *(int *)((int)param_3 + 7);
      *unaff_r5 = *(uint *)((int)param_3 + -1);
      piVar6[3] = iVar8;
      piVar6[4] = iVar14;
LAB_0c8b83b2:
      iVar8 = *(int *)(unaff_r7[7] + 0xf);
      piVar6[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar6[6] = iVar8;
      goto LAB_0c8b83c0;
    }
    puVar24 = *(uint **)((int)param_3 + 3);
    uVar7 = *(undefined4 *)((int)param_3 + 7);
    if (puVar24 < (uint *)0xb) {
      *(char *)(piVar6 + 2) = (char)((int)puVar24 << 1);
      iVar8 = (int)piVar6 + 9;
LAB_0c8b8e1c:
      func_0x0c4c7d80(iVar8,uVar7,(byte *)((int)puVar24 + 1));
      goto LAB_0c8b83b2;
    }
    cVar26 = (uint *)0xffffffee < puVar24;
    unaff_r7[3] = uVar7;
    if (puVar24 < (uint *)0xfffffff0) {
      unaff_r7[4] = (uint)(puVar24 + 4) & 0xfffffff0;
      iVar8 = FUN_0c689664((uint)(puVar24 + 4) & 0xfffffff0);
      uVar19 = unaff_r7[4];
      piVar6[4] = iVar8;
      piVar6[2] = uVar19 | 1;
      uVar7 = unaff_r7[3];
      piVar6[3] = (int)puVar24;
      goto LAB_0c8b8e1c;
    }
LAB_0c8ba4d6:
    uVar30 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar16 = piRam0000001b;
    uVar19 = uRam00000017;
    iVar8 = iRam00000013;
    piVar6 = (int *)uVar30;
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
        uVar23 = piVar16[1];
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar23 = uVar23 & uVar19 - 1;
        }
        else if (uVar19 <= uVar23) {
          uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
        }
        *(int ***)(iVar8 + uVar23 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar23 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar23 = uVar23 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar23) {
            uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar21;
      puStack_c = unaff_r5;
      if (piVar16 == (int *)0x0) goto LAB_0c8ba58c;
      piVar6 = (int *)*piVar16;
      if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
      goto LAB_0c8ba55c;
    }
    if (unaff_r5 != (uint *)0x0) {
      puVar21 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
    piVar16 = (int *)*piVar6;
    while (piVar20 = piVar16, piVar20 != (int *)0x0) {
      puVar21 = (uint *)piVar20[1];
      if (unaff_r5 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)unaff_r5 * ((uint)puVar21 / (uint)unaff_r5));
      }
      if (puVar21 != unaff_r6) {
        if (*(int *)(*unaff_r11 + (int)puVar21 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar6;
        }
        else {
          *piVar6 = *piVar20;
          *piVar20 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar20;
          piVar20 = piVar6;
          puVar21 = unaff_r6;
        }
      }
      piVar6 = piVar20;
      unaff_r6 = puVar21;
      piVar16 = (int *)*piVar20;
    }
  } while( true );
joined_r0x0c8b8282:
  if (unaff_r8 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
  goto LAB_0c8b81b0;
code_r0x0c8b88da:
  *piVar6 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar18] = piVar16;
  piVar16 = (int *)*piVar6;
  goto joined_r0x0c8b88c8;
LAB_0c8ba272:
  unaff_r4 = (uint)puVar24 & (uint)param_3;
  *(undefined4 *)(*unaff_r11 + unaff_r4 * 4) = 0x2013d2fc;
  piVar6 = (int *)*param_1;
  goto joined_r0x0c8ba2ba;
LAB_0c8ba55c:
  FUN_0c688864(piVar16,0x24);
  piVar16 = piVar6;
  do {
    if (piVar16 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar19 << 2);
      }
      return;
    }
    piVar6 = (int *)*piVar16;
    if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
    FUN_0c688864(piVar16,0x24);
    piVar16 = piVar6;
  } while( true );
}


