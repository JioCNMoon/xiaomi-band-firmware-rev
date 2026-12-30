// FUN_0c8835d4 @ 0xc8835d4  (thumb)

uint * FUN_0c8835d4(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_r4;
  uint *puVar17;
  uint uVar18;
  int unaff_r5;
  byte *pbVar19;
  uint uVar20;
  uint unaff_r6;
  uint *puVar21;
  int unaff_r7;
  int iVar22;
  int *unaff_r8;
  uint *puVar23;
  undefined1 *puVar24;
  undefined1 *unaff_r9;
  int iVar25;
  int *unaff_r11;
  byte *pbVar26;
  uint uVar27;
  byte *pbVar28;
  uint in_lr;
  uint uVar29;
  bool bVar30;
  float fVar31;
  float in_s13;
  float fVar32;
  float in_s14;
  float fVar33;
  uint uVar34;
  float in_s15;
  float unaff_s16;
  undefined8 uVar35;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  
code_r0x0c8835d4:
  if ((int)((uint)(in_s14 < in_s15) << 0x1f) < 0) goto LAB_0c883154;
LAB_0c882b00:
  if (param_1 == 0) goto LAB_0c8831f0;
  if (unaff_r6 <= param_3) {
    param_3 = param_3 - unaff_r6 * (param_3 / unaff_r6);
  }
  piVar15 = *(int **)(param_2 + param_3 * 4);
joined_r0x0c882b18:
  if (piVar15 == (int *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + param_3 * 4) = 0x2013d0f4;
    if (*unaff_r11 != 0) {
      uVar18 = *(uint *)(*unaff_r11 + 4);
      if (param_1 == 0) {
        uVar18 = uVar18 & in_lr;
      }
      else if (unaff_r6 <= uVar18) {
        uVar18 = uVar18 - unaff_r6 * (uVar18 / unaff_r6);
      }
      *(int **)(*unaff_r4 + uVar18 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar15;
    *piVar15 = (int)unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  unaff_r11 = unaff_r8;
  puVar24 = unaff_r9;
LAB_0c87eca6:
  if (unaff_r11 != (int *)0x0) {
    unaff_r9 = puVar24 + 0x10;
    if (unaff_r9 != (undefined1 *)(unaff_r7 + 0x200)) {
      *(undefined1 *)(unaff_r11 + 2) = *puVar24;
      *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 3,puVar24 + 4);
      pbVar28 = (byte *)(unaff_r11 + 2);
      param_3 = (uint)*pbVar28;
      unaff_r8 = (int *)*unaff_r11;
      unaff_r11[1] = param_3;
      unaff_r6 = unaff_r4[1];
      if (unaff_r6 != 0) {
        in_lr = unaff_r6 - 1;
        param_1 = unaff_r6 & in_lr;
        *(uint *)(unaff_r7 + 0x28) = in_lr;
        if (param_1 == 0) {
          param_2 = *unaff_r4;
          uVar18 = param_3 & in_lr;
          puVar13 = *(undefined4 **)(param_2 + uVar18 * 4);
        }
        else {
          uVar18 = param_3;
          if (unaff_r6 <= param_3) {
            uVar18 = param_3 - unaff_r6 * (param_3 / unaff_r6);
          }
          param_2 = *unaff_r4;
          puVar13 = *(undefined4 **)(param_2 + uVar18 * 4);
        }
        if ((puVar13 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar13, piVar15 != (int *)0x0))
        goto code_r0x0c87ec68;
        in_s13 = (float)unaff_r4[4];
        in_s15 = (float)(unaff_r4[3] + 1);
        in_s14 = (float)unaff_r6 * in_s13;
        goto code_r0x0c8835d4;
      }
      in_s13 = (float)unaff_r4[4];
      in_s15 = (float)(unaff_r4[3] + 1);
      if (-1 < (int)((uint)(in_s13 * unaff_s16 < in_s15) << 0x1f)) {
        uVar20 = 1;
        goto LAB_0c882a12;
      }
      uVar18 = 0;
      goto LAB_0c88331a;
    }
    bVar1 = *(byte *)(unaff_r11 + 3);
    piVar15 = (int *)*unaff_r11;
    while( true ) {
      piVar14 = piVar15;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[5],unaff_r11[3] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x18);
      }
      else {
        FUN_0c688864(unaff_r11,0x18);
      }
      if (piVar14 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar14 + 3);
      piVar15 = (int *)*piVar14;
      unaff_r11 = piVar14;
    }
  }
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar1 = *(byte *)(unaff_r5 + 0x54);
    goto joined_r0x0c87ed06;
  }
  *(int *)(unaff_r7 + 0x24) = unaff_r5;
  iVar25 = *(int *)(unaff_r7 + 0x2c) + 0x10;
  do {
    while( true ) {
      uVar18 = unaff_r4[1];
      uVar20 = (uint)*(byte *)(iVar25 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar25;
      if (uVar18 == 0) break;
      uVar3 = uVar18 - 1;
      if ((uVar18 & uVar3) == 0) {
        uVar34 = uVar20 & uVar3;
      }
      else {
        uVar34 = uVar20;
        if (uVar18 <= uVar20) {
          uVar34 = uVar20 - uVar18 * (uVar20 / uVar18);
        }
      }
      iVar22 = uVar34 << 2;
      puVar13 = *(undefined4 **)(*unaff_r4 + uVar34 * 4);
      if ((puVar13 == (undefined4 *)0x0) || (piVar15 = (int *)*puVar13, piVar15 == (int *)0x0))
      goto LAB_0c87f17c;
      if ((uVar18 & uVar3) != 0) {
        do {
          uVar3 = piVar15[1];
          if (uVar20 == uVar3) {
            if (*(byte *)(piVar15 + 2) == uVar20) goto LAB_0c87f10a;
          }
          else {
            if (uVar18 <= uVar3) {
              uVar3 = uVar3 - uVar18 * (uVar3 / uVar18);
            }
            if (uVar34 != uVar3) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        goto LAB_0c87f17c;
      }
      while( true ) {
        if (uVar20 != piVar15[1]) {
          if (uVar34 == (piVar15[1] & uVar3)) {
            piVar15 = (int *)*piVar15;
            goto joined_r0x0c87f168;
          }
          goto LAB_0c87f17c;
        }
        if (*(byte *)(piVar15 + 2) == uVar20) break;
        piVar15 = (int *)*piVar15;
joined_r0x0c87f168:
        if (piVar15 == (int *)0x0) goto LAB_0c87f17c;
      }
LAB_0c87f10a:
      iVar25 = iVar25 + 0x10;
      if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
        unaff_r5 = *(int *)(unaff_r7 + 0x24);
        bVar1 = *(byte *)(unaff_r5 + 0x54);
joined_r0x0c87ed06:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r5 + 0x44);
        }
        else {
          bVar1 = *(byte *)(unaff_r5 + 0x44);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r5 + 0x34);
        }
        else {
          bVar1 = *(byte *)(unaff_r5 + 0x34);
        }
        puVar2 = (uint *)((uint)bVar1 << 0x1f);
        if ((int)puVar2 < 0) {
          puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                        *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r5 + 0x24);
        }
        else {
          bVar1 = *(byte *)(unaff_r5 + 0x24);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                        *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r5 + 0x14);
        }
        else {
          bVar1 = *(byte *)(unaff_r5 + 0x14);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                        *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r5 + 4);
        }
        else {
          bVar1 = *(byte *)(unaff_r5 + 4);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                        *(uint *)(unaff_r5 + 4) & 0xfffffffe);
          return puVar2;
        }
        return puVar2;
      }
    }
    iVar22 = 0;
LAB_0c87f17c:
    piVar15 = (int *)FUN_0c689664(0x18);
    if (piVar15 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar15 + 2) = *(undefined1 *)(iVar25 + -0x10);
      if (-1 < (int)((uint)*(byte *)(iVar25 + -0xc) << 0x1f)) {
        iVar10 = *(int *)(iVar25 + -4);
        iVar6 = *(int *)(iVar25 + -8);
        piVar15[3] = *(int *)(iVar25 + -0xc);
        piVar15[4] = iVar6;
        piVar15[5] = iVar10;
        goto LAB_0c87f1a6;
      }
      uVar3 = *(uint *)(iVar25 + -8);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar25 + -4);
      if (uVar3 < 0xb) {
        *(char *)(piVar15 + 3) = (char)(uVar3 << 1);
        iVar6 = (int)piVar15 + 0xd;
LAB_0c8810d6:
        func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x28),uVar3 + 1);
        goto LAB_0c87f1a6;
      }
      *(int **)(unaff_r7 + 0x18) = piVar15 + 2;
      if (uVar3 < 0xfffffff0) {
        uVar34 = uVar3 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar3;
        *(uint *)(unaff_r7 + 0x20) = uVar34;
        iVar6 = FUN_0c689664(uVar34);
        uVar34 = *(uint *)(unaff_r7 + 0x20);
        iVar10 = *(int *)(unaff_r7 + 0x18);
        uVar3 = *(uint *)(unaff_r7 + 0x1c);
        *(uint *)(iVar10 + 8) = uVar3;
        *(int *)(iVar10 + 0xc) = iVar6;
        *(uint *)(iVar10 + 4) = uVar34 | 1;
        goto LAB_0c8810d6;
      }
      goto LAB_0c885a04;
    }
LAB_0c87f1a6:
    fVar31 = (float)unaff_r4[4];
    fVar33 = (float)(unaff_r4[3] + 1);
    fVar32 = (float)uVar18 * fVar31;
    piVar15[1] = uVar20;
    *piVar15 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (uVar18 == 0) {
        uVar3 = 1;
        goto LAB_0c87fa72;
      }
      iVar6 = *unaff_r4;
LAB_0c87f1de:
      piVar14 = *(int **)(iVar6 + iVar22);
      if (piVar14 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar15;
      *piVar15 = iVar10;
      *(undefined4 *)(iVar6 + iVar22) = 0x2013d0f4;
      if (*piVar15 != 0) {
        uVar20 = *(uint *)(*piVar15 + 4);
        if ((uVar18 & uVar18 - 1) == 0) {
          uVar20 = uVar20 & uVar18 - 1;
        }
        else if (uVar18 <= uVar20) {
          uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
        }
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar15;
      }
    }
    else {
      uVar3 = uVar18 * 2;
      if (uVar18 < 3) {
        uVar3 = uVar3 + 1;
      }
      else if ((uVar18 - 1 & uVar18) != 0) {
        uVar3 = uVar3 + 1;
      }
LAB_0c87fa72:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      uVar34 = (uint)(0.0 < fVar31) * (int)fVar31;
      if (uVar34 < uVar3) {
        uVar34 = uVar3;
      }
      if (uVar34 == 1) {
        uVar18 = unaff_r4[1];
        if (1 < uVar18) {
          uVar34 = 2;
          goto LAB_0c880c68;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar22 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar22 != 0) {
          uVar34 = 2;
LAB_0c87faba:
          FUN_0c688864(iVar22,unaff_r4[1] << 2);
          puVar13 = (undefined4 *)*unaff_r4;
          goto LAB_0c87fac4;
        }
        *puVar13 = 0;
        uVar34 = 2;
        unaff_r4[1] = 2;
LAB_0c87fad4:
        iVar22 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar22) = 0;
          iVar22 = iVar22 + 4;
        } while (uVar34 * 4 != iVar22);
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          uVar3 = uVar34 - 1;
          uVar18 = piVar14[1];
          if ((uVar3 & uVar34) == 0) {
LAB_0c88166e:
            *(undefined4 *)(*unaff_r4 + (uVar18 & uVar3) * 4) = 0x2013d0f4;
            uVar18 = uVar18 & uVar3;
            piVar12 = (int *)*piVar14;
            while (piVar11 = piVar12, piVar11 != (int *)0x0) {
              uVar34 = piVar11[1] & uVar3;
              if (uVar34 != uVar18) {
                if (*(int *)(*unaff_r4 + uVar34 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar34 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r4 + uVar34 * 4);
                  **(int **)(*unaff_r4 + uVar34 * 4) = (int)piVar11;
                  piVar11 = piVar14;
                  uVar34 = uVar18;
                }
              }
              uVar18 = uVar34;
              piVar14 = piVar11;
              piVar12 = (int *)*piVar11;
            }
          }
          else {
            if (uVar34 <= uVar18) {
              uVar18 = uVar18 - uVar34 * (uVar18 / uVar34);
            }
            *(undefined4 *)(*unaff_r4 + uVar18 * 4) = 0x2013d0f4;
LAB_0c87fb08:
            uVar3 = uVar18;
            piVar12 = piVar14;
            piVar14 = (int *)*piVar12;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                uVar18 = piVar14[1];
                if (uVar34 <= uVar18) {
                  uVar18 = uVar18 - uVar34 * (uVar18 / uVar34);
                }
                if (uVar18 == uVar3) goto LAB_0c87fb08;
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) break;
                *piVar12 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + uVar18 * 4);
                **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar14;
                piVar14 = (int *)*piVar12;
                if (piVar14 == (int *)0x0) goto LAB_0c87fb48;
              }
              *(int **)(*unaff_r4 + uVar18 * 4) = piVar12;
              goto LAB_0c87fb08;
            }
          }
        }
LAB_0c87fb48:
        uVar18 = unaff_r4[1];
      }
      else {
        if ((uVar34 - 1 & uVar34) != 0) {
          uVar34 = FUN_0c14b6ec(uVar34);
        }
        uVar18 = unaff_r4[1];
        if (uVar18 < uVar34) {
          if (0x3fffffff < uVar34) goto LAB_0c885a04;
          puVar13 = (undefined4 *)FUN_0c689664(uVar34 << 2);
          iVar22 = *unaff_r4;
          *unaff_r4 = (int)puVar13;
          if (iVar22 != 0) goto LAB_0c87faba;
LAB_0c87fac4:
          unaff_r4[1] = uVar34;
          *puVar13 = 0;
          if (uVar34 != 1) goto LAB_0c87fad4;
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            uVar3 = 0;
            uVar18 = piVar14[1];
            goto LAB_0c88166e;
          }
          goto LAB_0c87fb48;
        }
LAB_0c880c68:
        if (uVar34 < uVar18) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          uVar3 = (uint)(0.0 < fVar31) * (int)fVar31;
          if ((uVar18 < 3) || ((uVar18 - 1 & uVar18) != 0)) {
            uVar3 = FUN_0c14b6ec();
            if (uVar34 < uVar3) {
LAB_0c880d7a:
              uVar34 = uVar3;
              if (uVar18 <= uVar3) goto LAB_0c87fb48;
            }
            else {
LAB_0c881b30:
              if (uVar34 == 0) {
                iVar22 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar22 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar22,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                uVar18 = 0;
                iVar22 = uVar20 << 2;
                goto LAB_0c87f1de;
              }
            }
LAB_0c880cae:
            if (0x3fffffff < uVar34) goto LAB_0c885a04;
          }
          else {
            if (1 < uVar3) {
              uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
              if (uVar34 < uVar3) goto LAB_0c880d7a;
              goto LAB_0c880cae;
            }
            if (uVar3 <= uVar34) goto LAB_0c881b30;
            uVar34 = 1;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar34;
          puVar13 = (undefined4 *)FUN_0c689664(uVar34 * 4);
          iVar22 = *unaff_r4;
          uVar18 = *(uint *)(unaff_r7 + 0x28);
          *unaff_r4 = (int)puVar13;
          if (iVar22 == 0) {
            unaff_r4[1] = uVar18;
          }
          else {
            iVar6 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x28) = uVar18;
            FUN_0c688864(iVar22,iVar6 << 2);
            uVar18 = *(uint *)(unaff_r7 + 0x28);
            puVar13 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar18;
          }
          uVar3 = 0;
          *puVar13 = 0;
          if (uVar18 == 1) {
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              uVar34 = piVar14[1];
LAB_0c8850c8:
              *(undefined4 *)(*unaff_r4 + (uVar34 & uVar3) * 4) = 0x2013d0f4;
              uVar18 = uVar34 & uVar3;
              piVar12 = (int *)*piVar14;
              while (piVar11 = piVar12, piVar11 != (int *)0x0) {
                uVar34 = piVar11[1] & uVar3;
                if (uVar34 != uVar18) {
                  if (*(int *)(*unaff_r4 + uVar34 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar34 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar11;
                    *piVar11 = **(undefined4 **)(*unaff_r4 + uVar34 * 4);
                    **(int **)(*unaff_r4 + uVar34 * 4) = (int)piVar11;
                    uVar34 = uVar18;
                    piVar11 = piVar14;
                  }
                }
                uVar18 = uVar34;
                piVar14 = piVar11;
                piVar12 = (int *)*piVar11;
              }
            }
            goto LAB_0c87fb48;
          }
          iVar22 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar22) = 0;
            iVar22 = iVar22 + 4;
          } while (uVar34 * 4 - iVar22 != 0);
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            uVar3 = uVar18 - 1;
            uVar34 = piVar14[1];
            if ((uVar3 & uVar18) == 0) goto LAB_0c8850c8;
            if (uVar18 <= uVar34) {
              uVar34 = uVar34 - uVar18 * (uVar34 / uVar18);
            }
            *(undefined4 *)(*unaff_r4 + uVar34 * 4) = 0x2013d0f4;
LAB_0c880d20:
            do {
              piVar12 = piVar14;
              uVar3 = uVar34;
              piVar14 = (int *)*piVar12;
              while( true ) {
                if (piVar14 == (int *)0x0) goto LAB_0c87fb48;
                uVar34 = piVar14[1];
                if (uVar18 <= uVar34) {
                  uVar34 = uVar34 - uVar18 * (uVar34 / uVar18);
                }
                if (uVar34 == uVar3) goto LAB_0c880d20;
                if (*(int *)(*unaff_r4 + uVar34 * 4) == 0) break;
                *piVar12 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + uVar34 * 4);
                **(undefined4 **)(*unaff_r4 + uVar34 * 4) = piVar14;
                piVar14 = (int *)*piVar12;
              }
              *(int **)(*unaff_r4 + uVar34 * 4) = piVar12;
            } while( true );
          }
          goto LAB_0c87fb48;
        }
      }
      iVar6 = *unaff_r4;
      if ((uVar18 - 1 & uVar18) == 0) {
        uVar20 = uVar20 & uVar18 - 1;
LAB_0c87fb9e:
        iVar22 = uVar20 << 2;
        goto LAB_0c87f1de;
      }
      if (uVar20 < uVar18) goto LAB_0c87fb9e;
      iVar22 = (uVar20 - uVar18 * (uVar20 / uVar18)) * 4;
      piVar14 = *(int **)(iVar6 + iVar22);
      if (piVar14 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar15 = *piVar14;
      *piVar14 = (int)piVar15;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    iVar25 = iVar25 + 0x10;
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  } while( true );
code_r0x0c87ec68:
  *(int **)(unaff_r7 + 0x24) = unaff_r11;
  unaff_r11 = unaff_r8;
  puVar24 = unaff_r9;
  if (param_1 != 0) {
    *(uint *)(unaff_r7 + 0x20) = in_lr;
LAB_0c87ec96:
    uVar20 = piVar15[1];
    if (param_3 != uVar20) {
      if (unaff_r6 <= uVar20) {
        uVar20 = uVar20 - unaff_r6 * (uVar20 / unaff_r6);
      }
      if (uVar18 == uVar20) goto LAB_0c87ec8e;
      goto LAB_0c883122;
    }
    if (*pbVar28 != *(byte *)(piVar15 + 2)) goto LAB_0c87ec8e;
    goto LAB_0c87eca6;
  }
  *(int *)(unaff_r7 + 0x1c) = param_2;
  *(uint *)(unaff_r7 + 0x20) = unaff_r6;
  do {
    if (param_3 != piVar15[1]) {
      if (uVar18 == (piVar15[1] & *(uint *)(unaff_r7 + 0x28))) {
        piVar15 = (int *)*piVar15;
        goto joined_r0x0c883bba;
      }
      break;
    }
    if (*(byte *)(piVar15 + 2) == *pbVar28) goto LAB_0c87eca6;
    piVar15 = (int *)*piVar15;
joined_r0x0c883bba:
  } while (piVar15 != (int *)0x0);
  param_2 = *(int *)(unaff_r7 + 0x1c);
  unaff_r6 = *(uint *)(unaff_r7 + 0x20);
  unaff_r11 = *(int **)(unaff_r7 + 0x24);
LAB_0c88312c:
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar31 = (float)unaff_r6 * in_s13;
  if (in_s15 == fVar31 || in_s15 < fVar31 != (NAN(in_s15) || NAN(fVar31))) goto LAB_0c882b00;
LAB_0c883154:
  uVar18 = unaff_r6 * 2;
  if (unaff_r6 < 3) {
LAB_0c88331a:
    uVar20 = uVar18 + 1;
LAB_0c882a12:
    fVar31 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar31) * (int)fVar31;
    if (uVar18 < uVar20) {
      uVar18 = uVar20;
    }
    if (uVar18 == 1) {
      if (1 < unaff_r6) {
        uVar18 = 2;
LAB_0c8832b6:
        if (unaff_r6 <= uVar18) goto LAB_0c882af2;
        goto LAB_0c88318c;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar25 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar25 != 0) {
        uVar18 = 2;
LAB_0c882a5a:
        FUN_0c688864(iVar25,unaff_r4[1] << 2);
        puVar13 = (undefined4 *)*unaff_r4;
        goto LAB_0c882a64;
      }
      *puVar13 = 0;
      uVar18 = 2;
      unaff_r4[1] = 2;
    }
    else {
LAB_0c882a30:
      if ((uVar18 - 1 & uVar18) != 0) {
        uVar18 = FUN_0c14b6ec(uVar18);
        unaff_r6 = unaff_r4[1];
      }
      if (uVar18 <= unaff_r6) goto LAB_0c8832b6;
      if (0x3fffffff < uVar18) goto LAB_0c885a04;
      puVar13 = (undefined4 *)FUN_0c689664(uVar18 << 2);
      iVar25 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar25 != 0) goto LAB_0c882a5a;
LAB_0c882a64:
      unaff_r4[1] = uVar18;
      *puVar13 = 0;
      if (uVar18 == 1) {
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 == (int *)0x0) goto LAB_0c882af0;
        uVar3 = 0;
        uVar20 = piVar15[1];
        goto LAB_0c884418;
      }
    }
    iVar25 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar25) = 0;
      iVar25 = iVar25 + 4;
    } while (iVar25 != uVar18 * 4);
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 != (int *)0x0) {
      uVar3 = uVar18 - 1;
      uVar20 = piVar15[1];
      if ((uVar3 & uVar18) == 0) {
LAB_0c884418:
        *(undefined4 *)(*unaff_r4 + (uVar20 & uVar3) * 4) = 0x2013d0f4;
        uVar18 = uVar20 & uVar3;
        piVar14 = (int *)*piVar15;
        while (piVar12 = piVar14, piVar12 != (int *)0x0) {
          uVar20 = piVar12[1] & uVar3;
          if (uVar20 != uVar18) {
            if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar20 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar12;
              *piVar12 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
              **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar12;
              piVar12 = piVar15;
              uVar20 = uVar18;
            }
          }
          uVar18 = uVar20;
          piVar15 = piVar12;
          piVar14 = (int *)*piVar12;
        }
      }
      else {
        if (uVar18 <= uVar20) {
          uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
        }
        *(undefined4 *)(*unaff_r4 + uVar20 * 4) = 0x2013d0f4;
LAB_0c882ab0:
        uVar3 = uVar20;
        piVar14 = piVar15;
        piVar15 = (int *)*piVar14;
        if (piVar15 != (int *)0x0) {
          while( true ) {
            uVar20 = piVar15[1];
            if (uVar18 <= uVar20) {
              uVar20 = uVar20 - uVar18 * (uVar20 / uVar18);
            }
            if (uVar20 == uVar3) goto LAB_0c882ab0;
            if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) break;
            *piVar14 = *piVar15;
            *piVar15 = **(int **)(*unaff_r4 + uVar20 * 4);
            **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar15;
            piVar15 = (int *)*piVar14;
            if (piVar15 == (int *)0x0) goto LAB_0c882af0;
          }
          *(int **)(*unaff_r4 + uVar20 * 4) = piVar14;
          goto LAB_0c882ab0;
        }
      }
    }
    goto LAB_0c882af0;
  }
  fVar31 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  uVar20 = (uint)(0.0 < fVar31) * (int)fVar31;
  if ((*(uint *)(unaff_r7 + 0x28) & unaff_r6) != 0) {
    uVar18 = uVar18 + 1;
  }
  if (uVar18 < uVar20) {
    uVar18 = uVar20;
  }
  if (uVar18 != 1) goto LAB_0c882a30;
  uVar18 = 2;
LAB_0c88318c:
  fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  uVar20 = (uint)(0.0 < fVar31) * (int)fVar31;
  if ((unaff_r6 < 3) || ((unaff_r6 - 1 & unaff_r6) != 0)) {
    uVar20 = FUN_0c14b6ec(uVar20);
    if (uVar20 <= uVar18) goto LAB_0c8831c2;
  }
  else {
    if (uVar20 < 2) {
      if (uVar18 < uVar20) {
        uVar18 = 1;
        goto LAB_0c883e4e;
      }
LAB_0c8831c2:
      if (uVar18 != 0) goto LAB_0c883e46;
      iVar25 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar25 == 0) {
        unaff_r4[1] = 0;
        param_2 = 0;
      }
      else {
        FUN_0c688864(iVar25,unaff_r4[1] << 2);
        param_2 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r6 = 0;
      in_lr = 0xffffffff;
      param_3 = unaff_r11[1];
LAB_0c8831f0:
      param_3 = param_3 & in_lr;
      piVar15 = *(int **)(param_2 + param_3 * 4);
      param_1 = 0;
      goto joined_r0x0c882b18;
    }
    uVar20 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
    if (uVar20 <= uVar18) goto LAB_0c883e46;
  }
  uVar18 = uVar20;
  if (unaff_r6 <= uVar20) goto LAB_0c882af0;
LAB_0c883e46:
  if (0x3fffffff < uVar18) goto LAB_0c885a04;
LAB_0c883e4e:
  *(uint *)(unaff_r7 + 0x28) = uVar18;
  puVar13 = (undefined4 *)FUN_0c689664(uVar18 * 4);
  iVar25 = *unaff_r4;
  uVar20 = *(uint *)(unaff_r7 + 0x28);
  *unaff_r4 = (int)puVar13;
  if (iVar25 == 0) {
    unaff_r4[1] = uVar20;
  }
  else {
    iVar22 = unaff_r4[1];
    *(uint *)(unaff_r7 + 0x28) = uVar20;
    FUN_0c688864(iVar25,iVar22 << 2);
    uVar20 = *(uint *)(unaff_r7 + 0x28);
    puVar13 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar20;
  }
  *puVar13 = 0;
  if (uVar20 == 1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c882af0;
    uVar3 = 0;
    uVar18 = piVar15[1];
  }
  else {
    iVar25 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar25) = 0;
      iVar25 = iVar25 + 4;
    } while (uVar18 * 4 - iVar25 != 0);
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c882af0;
    uVar3 = uVar20 - 1;
    uVar18 = piVar15[1];
    if ((uVar3 & uVar20) != 0) {
      if (uVar20 <= uVar18) {
        uVar18 = uVar18 - uVar20 * (uVar18 / uVar20);
      }
      *(undefined4 *)(*unaff_r4 + uVar18 * 4) = 0x2013d0f4;
LAB_0c883eb2:
      uVar3 = uVar18;
      piVar14 = piVar15;
      piVar15 = (int *)*piVar14;
      if (piVar15 != (int *)0x0) {
        while( true ) {
          uVar18 = piVar15[1];
          if (uVar20 <= uVar18) {
            uVar18 = uVar18 - uVar20 * (uVar18 / uVar20);
          }
          if (uVar18 == uVar3) goto LAB_0c883eb2;
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) break;
          *piVar14 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + uVar18 * 4);
          **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar15;
          piVar15 = (int *)*piVar14;
          if (piVar15 == (int *)0x0) goto LAB_0c882af0;
        }
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar14;
        goto LAB_0c883eb2;
      }
      goto LAB_0c882af0;
    }
  }
  *(undefined4 *)(*unaff_r4 + (uVar18 & uVar3) * 4) = 0x2013d0f4;
  uVar18 = uVar18 & uVar3;
  piVar14 = (int *)*piVar15;
  while (piVar12 = piVar14, piVar12 != (int *)0x0) {
    uVar20 = piVar12[1] & uVar3;
    if (uVar18 != uVar20) {
      if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar12;
        *piVar12 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
        **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar12;
        piVar12 = piVar15;
        uVar20 = uVar18;
      }
    }
    uVar18 = uVar20;
    piVar15 = piVar12;
    piVar14 = (int *)*piVar12;
  }
LAB_0c882af0:
  unaff_r6 = unaff_r4[1];
LAB_0c882af2:
  in_lr = unaff_r6 - 1;
  param_3 = unaff_r11[1];
  param_2 = *unaff_r4;
  param_1 = unaff_r6 & in_lr;
  goto LAB_0c882b00;
LAB_0c87ec8e:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c883122:
    unaff_r11 = *(int **)(unaff_r7 + 0x24);
    in_lr = *(uint *)(unaff_r7 + 0x20);
    goto LAB_0c88312c;
  }
  goto LAB_0c87ec96;
LAB_0c885a04:
  uVar35 = heapcheck();
  pbVar7 = (byte *)((ulonglong)uVar35 >> 0x20);
  pbVar28 = (byte *)uVar35;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar2 = (uint *)FUN_0c15d314(pbVar28,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar28);
  }
  else {
    puVar21 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar28 << 0x1f) < 0) {
      pbVar26 = *(byte **)(pbVar28 + 8);
      puVar17 = *(uint **)(pbVar28 + 4);
      if (puVar2 <= *(uint **)(pbVar28 + 4)) {
        puVar17 = puVar2;
      }
      if ((uint *)0xffffffef < puVar17) goto LAB_0c885bd0;
    }
    else {
      puVar17 = (uint *)(uint)(*pbVar28 >> 1);
      if (puVar2 <= puVar17) {
        puVar17 = puVar2;
      }
      pbVar26 = pbVar28 + 1;
    }
    if (puVar17 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar17 << 1));
      pbVar9 = (byte *)((int)&uStack_34 + 1);
      if (puVar17 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar9 = (byte *)FUN_0c689664((uint)(puVar17 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar17 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar17;
      pbStack_2c = pbVar9;
LAB_0c885fc8:
      pbVar9 = (byte *)func_0x0c4c7d80(pbVar9,pbVar26,puVar17);
    }
    pbVar9[(int)puVar17] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar17 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar25 = FUN_0c15d314(pbVar28,0x29,puVar2);
    puVar23 = (uint *)((int)puVar2 + 1);
    if (iVar25 == -1) {
      bVar1 = *pbVar28;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar28 + 4);
        if (puVar2 < puVar23) goto LAB_0c885bd0;
        pbVar26 = *(byte **)(pbVar28 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar23) goto LAB_0c885bd0;
        pbVar26 = pbVar28 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar23);
    }
    else {
      bVar1 = *pbVar28;
      puVar4 = (uint *)((iVar25 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar28 + 4);
        if (puVar2 < puVar23) goto LAB_0c885bd0;
        pbVar26 = *(byte **)(pbVar28 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar23) goto LAB_0c885bd0;
        pbVar26 = pbVar28 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar23);
      if (puVar4 <= puVar2) {
        puVar2 = puVar4;
      }
    }
    if ((uint *)0xffffffef < puVar2) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar2 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar2 << 1));
      pbVar9 = (byte *)((int)&uStack_34 + 1);
      if (puVar2 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar9 = (byte *)FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar2;
      pbStack_2c = pbVar9;
LAB_0c885f70:
      iVar25 = func_0x0c4c7d80(pbVar9,pbVar26 + (int)puVar23,puVar2);
      *(byte *)(iVar25 + (int)puVar2) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar21,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar18 = uStack_4c;
  uVar20 = uRam2013d1a4;
  pbVar26 = pbStack_44;
  puVar2 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar26 = (byte *)((int)&uStack_4c + 1);
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar21 = puVar2;
  puVar17 = puVar2;
  pbVar9 = pbVar26;
  if ((uint *)0x3 < puVar2) {
    do {
      pbVar19 = pbVar9 + 4;
      puVar17 = (uint *)((int)puVar17 * 0x5bd1e995 ^
                        (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar9 = pbVar19;
    } while (pbVar19 != pbVar26 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4);
    puVar21 = (uint *)((uint)puVar2 & 3);
    pbVar9 = pbVar26 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4;
  }
  if (puVar21 == (uint *)0x2) {
LAB_0c885d6a:
    puVar17 = (uint *)((uint)puVar17 ^ (uint)pbVar9[1] << 8);
  }
  else {
    if (puVar21 == (uint *)0x3) {
      puVar17 = (uint *)((uint)puVar17 ^ (uint)pbVar9[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar21 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar17 = (uint *)(((uint)*pbVar9 ^ (uint)puVar17) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar34 = ((uint)puVar17 ^ (uint)puVar17 >> 0xd) * 0x5bd1e995;
    uVar29 = uRam2013d1a4 - 1;
    uVar3 = uRam2013d1a4 & uVar29;
    uVar34 = uVar34 ^ uVar34 >> 0xf;
    if (uVar3 == 0) {
      uVar27 = uVar34 & uVar29;
    }
    else {
      uVar27 = uVar34;
      if (uRam2013d1a4 <= uVar34) {
        uVar27 = uVar34 - uRam2013d1a4 * (uVar34 / uRam2013d1a4);
      }
    }
    piVar15 = *(int **)(iRam2013d1a0 + uVar27 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        if (uVar34 != uVar16) {
          if (uVar3 != 0) {
            do {
              if (uVar20 <= uVar16) {
                uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
              }
              if ((uVar27 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c885b82;
              uVar16 = piVar15[1];
            } while (uVar34 != uVar16);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar27 != (uVar16 & uVar29)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c885b82;
            uVar16 = piVar15[1];
          } while (uVar34 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          pbVar9 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar9 + 4) != puVar2) ||
             (iVar25 = FUN_0c130b48(*(undefined4 *)(pbVar9 + 8),pbVar26), iVar25 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar7 = pbVar9[0xc];
          if ((puVar2 != (uint *)0xc) ||
             (iVar25 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar18 = uStack_4c,
             iVar25 != 0)) {
            if ((uVar18 & 1) == 0) {
              puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar2 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar2 == (uint *)0xa) {
                iVar25 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar25 == 0) {
                  pbVar7[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar2 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar2 == (uint *)0x8) &&
                 (iVar25 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar25 == 0)) {
                pbVar7[0x1c] = 5;
              }
            }
            else {
              puVar2 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar25 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar17 = puStack_54;
              puVar2 = puStack_58;
              uVar18 = uRam2013d104;
              if (iVar25 != 0) {
                puVar2 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar7[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar30 = (bVar1 & 1) == 0;
                if (bVar30) {
                  bVar1 = bVar1 >> 1;
                }
                uVar20 = (uint)bVar1;
                if (bVar30) {
                  pbVar28 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar20 = puStack_58[4];
                  pbVar28 = (byte *)puStack_58[5];
                }
                pbVar26 = pbVar28;
                uVar3 = uVar20;
                uVar34 = uVar20;
                if (3 < uVar20) {
                  do {
                    pbVar9 = pbVar26 + 4;
                    uVar34 = (*(int *)pbVar26 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar34 * 0x5bd1e995;
                    pbVar26 = pbVar9;
                  } while (pbVar9 != pbVar28 + (uVar20 - 4 & 0xfffffffc) + 4);
                  pbVar26 = pbVar28 + (uVar20 - 4 & 0xfffffffc) + 4;
                  uVar3 = uVar20 & 3;
                }
                if (uVar3 == 2) {
LAB_0c8860f2:
                  uVar34 = uVar34 ^ (uint)pbVar26[1] << 8;
LAB_0c885e6e:
                  uVar34 = (*pbVar26 ^ uVar34) * 0x5bd1e995;
                }
                else {
                  if (uVar3 == 3) {
                    uVar34 = uVar34 ^ (uint)pbVar26[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar3 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar21 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar29 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
                uVar34 = uRam2013d104 - 1;
                uVar3 = uRam2013d104 & uVar34;
                uVar29 = uVar29 ^ uVar29 >> 0xf;
                if (uVar3 == 0) {
                  uVar27 = uVar29 & uVar34;
                }
                else {
                  uVar27 = uVar29;
                  if (uRam2013d104 <= uVar29) {
                    uVar27 = uVar29 - uRam2013d104 * (uVar29 / uRam2013d104);
                  }
                }
                piVar15 = *(int **)(iRam2013d100 + uVar27 * 4);
                if (piVar15 == (int *)0x0) goto LAB_0c885f1a;
                piVar15 = (int *)*piVar15;
                while( true ) {
                  if (piVar15 == (int *)0x0) goto LAB_0c885f1a;
                  uVar16 = piVar15[1];
                  if (uVar29 != uVar16) {
                    if (uVar3 == 0) {
                      do {
                        if ((uVar27 != (uVar16 & uVar34)) ||
                           (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar16 = piVar15[1];
                      } while (uVar29 != uVar16);
                    }
                    else {
                      do {
                        if (uVar18 <= uVar16) {
                          uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
                        }
                        if ((uVar27 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar16 = piVar15[1];
                      } while (uVar29 != uVar16);
                    }
                  }
                  bVar1 = *(byte *)(piVar15 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar20 == bVar1 >> 1) {
                    if (uVar20 == 0) goto LAB_0c8860c0;
                    pbVar9 = pbVar28 + -1;
                    pbVar26 = (byte *)(piVar15 + 2);
                    while( true ) {
                      pbVar26 = pbVar26 + 1;
                      pbVar9 = pbVar9 + 1;
                      if (*pbVar26 != *pbVar9) break;
                      if ((byte *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar26)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar15 = (int *)*piVar15;
                }
                if ((piVar15[3] != uVar20) ||
                   (iVar25 = FUN_0c130b48(piVar15[4],pbVar28,uVar20), iVar25 != 0))
                goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar7[0x1c] = *(byte *)(piVar15 + 5);
                bVar1 = (byte)*puVar2;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar28 = (byte *)puVar2[2];
              }
              else {
                pbVar28 = (byte *)((int)puVar2 + 1);
              }
              uVar5 = FUN_0c96fbec(pbVar28);
              *(undefined4 *)(pbVar7 + 0x18) = uVar5;
            }
LAB_0c885ce2:
            puVar21 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar28 = (byte *)puStack_58[2];
            }
            else {
              pbVar28 = (byte *)((int)puStack_58 + 1);
            }
            uVar5 = FUN_0c96fbd4(pbVar28);
            *(undefined4 *)(pbVar7 + 4) = uVar5;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar28 = (byte *)puStack_58[5];
            }
            else {
              pbVar28 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar5 = FUN_0c96fbd4(pbVar28);
            *(undefined4 *)(pbVar7 + 8) = uVar5;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar28 = (byte *)puStack_58[8];
            }
            else {
              pbVar28 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar5 = FUN_0c96fbd4(pbVar28);
            *(undefined4 *)(pbVar7 + 0xc) = uVar5;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar28 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar28 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar5 = FUN_0c96fbd4(pbVar28);
            *(undefined4 *)(pbVar7 + 0x10) = uVar5;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar28 << 0x1f) < 0) {
            pbVar28 = *(byte **)(pbVar28 + 8);
          }
          else {
            pbVar28 = pbVar28 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar28);
          break;
        }
LAB_0c885c4a:
        uVar16 = (uint)*(byte *)(piVar15 + 2);
        pbVar9 = (byte *)(piVar15 + 2);
        if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar2 == (uint *)(uVar16 >> 1)) {
          if (puVar2 != (uint *)0x0) {
            pbVar8 = pbVar26 + -1;
            pbVar19 = pbVar9;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar19 != *pbVar8) break;
              if (pbVar9 + ((uVar16 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar21 = (uint *)0x1;
LAB_0c885b84:
  puVar17 = puStack_54;
  puVar2 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar23 = puVar17;
    if (puVar2 != puVar17) {
      do {
        while (puVar17 = puVar17 + -3, -1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
          puVar23 = puStack_58;
          if (puVar17 == puVar2) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar17[2],*puVar17 & 0xfffffffe);
        puVar23 = puStack_58;
      } while (puVar17 != puVar2);
    }
LAB_0c885b9c:
    puStack_54 = puVar2;
    FUN_0c688864(puVar23,iStack_50 - (int)puVar23);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar21;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar21;
}


