// FUN_0c94990c @ 0xc94990c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c94990c(uint *param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint unaff_r4;
  uint *unaff_r5;
  int *piVar14;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar15;
  int iVar16;
  uint *unaff_r11;
  uint *puVar17;
  uint *puVar18;
  uint *in_lr;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint *puVar24;
  undefined8 uVar25;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    puVar13 = (uint *)*param_1;
    puVar4 = param_1;
    uVar3 = unaff_r4;
joined_r0x0c9498fe:
    param_1 = puVar13;
    if (param_1 == (uint *)0x0) {
LAB_0c94894c:
      puVar13 = (uint *)unaff_r5[1];
LAB_0c94894e:
      uVar3 = *unaff_r5;
      if (((int)puVar13 - 1U & (uint)puVar13) == 0) {
        in_lr = (uint *)((uint)in_lr & (int)puVar13 - 1U);
LAB_0c9489a0:
        iVar16 = (int)in_lr << 2;
        goto LAB_0c9484de;
      }
      if (in_lr < puVar13) goto LAB_0c9489a0;
      iVar16 = ((int)in_lr - (int)puVar13 * ((uint)in_lr / (uint)puVar13)) * 4;
      puVar9 = *(undefined4 **)(uVar3 + iVar16);
joined_r0x0c94896c:
      if (puVar9 == (undefined4 *)0x0) {
        uVar10 = unaff_r5[2];
        unaff_r5[2] = (uint)unaff_r9;
        *unaff_r9 = uVar10;
        *(undefined4 *)(uVar3 + iVar16) = 0x2013d98c;
        if (*unaff_r9 != 0) {
          puVar11 = *(uint **)(*unaff_r9 + 4);
          if (((uint)puVar13 & (int)puVar13 - 1U) == 0) {
            puVar11 = (uint *)((uint)puVar11 & (int)puVar13 - 1U);
          }
          else if (puVar13 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar13 * ((uint)puVar11 / (uint)puVar13));
          }
          puVar4 = (uint *)*unaff_r5;
          puVar4[(int)puVar11] = (uint)unaff_r9;
        }
      }
      else {
        puVar4 = (uint *)*puVar9;
        *unaff_r9 = (uint)puVar4;
        *puVar9 = unaff_r9;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      puVar11 = unaff_r8;
      if (unaff_r11 == unaff_r7 + 0x3b) {
LAB_0c94819c:
        in_lr = unaff_r7 + 0x3b;
        uVar15 = unaff_r7[2];
        if ((int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x30);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x30);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x32],unaff_r7[0x30] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x29);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x29);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x22);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x22);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x1b);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x1b);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
        }
        FUN_0c688864(unaff_r7[3],0x10);
        FUN_0c688864(uVar15,0x10);
        iVar6 = 0;
        unaff_r7[0x3b] = 0xe2;
        unaff_r7[0x3c] = &UNK_0ca06131;
        *(undefined1 *)(unaff_r7 + 0x41) = 2;
        *(undefined1 *)(unaff_r7 + 0x48) = 2;
        *(undefined1 *)(unaff_r7 + 0x4f) = 2;
        unaff_r7[0x42] = 0xde;
        unaff_r7[0x51] = &UNK_0ca065f1;
        unaff_r7[0x52] = &UNK_0ca09c45;
        unaff_r7[0x53] = 0;
        unaff_r7[0x43] = &UNK_0ca06145;
        unaff_r7[0x58] = &UNK_0ca06209;
        unaff_r7[0x59] = &UNK_0ca061d1;
        unaff_r7[0x5a] = 0;
        unaff_r7[0x49] = 0x10a;
        puVar13 = (uint *)0x2013d970;
        unaff_r7[0x44] = &UNK_0ca0a251;
        unaff_r7[0x45] = 0;
        unaff_r7[0x57] = 0xc4;
        unaff_r7[0x3d] = &UNK_0ca0a151;
        iVar16 = iRam2013d974;
        puVar4 = (uint *)&UNK_0ca0a051;
        unaff_r7[0x4a] = &UNK_0ca061dd;
        unaff_r7[0x4b] = &UNK_0ca0a051;
        unaff_r7[0x3e] = 0;
        unaff_r7[0x4c] = 0;
        *(undefined1 *)(unaff_r7 + 0x56) = 0;
        *(undefined1 *)(unaff_r7 + 0x5d) = 0;
        unaff_r7[0x50] = 0x113;
        if (iVar16 != 0) {
          do {
            puVar4 = puRam2013d970;
            puRam2013d970[iVar6] = 0;
            unaff_r8 = puRam2013d978;
            iVar6 = iVar6 + 1;
          } while (iVar16 != iVar6);
          puRam2013d978 = (uint *)0x0;
          uRam2013d97c = 0;
          if (unaff_r8 != (uint *)0x0) {
            unaff_r9 = unaff_r7 + 0x42;
            unaff_r7[3] = in_lr;
            goto LAB_0c94828a;
          }
        }
        unaff_r7[5] = in_lr;
        goto LAB_0c94853a;
      }
LAB_0c9480f2:
      unaff_r8 = puVar11 + 7;
      puVar13 = (uint *)unaff_r5[1];
      in_lr = (uint *)*puVar11;
      if (puVar13 == (uint *)0x0) {
        iVar16 = 0;
      }
      else {
        uVar3 = (int)puVar13 - 1;
        puVar4 = (uint *)((uint)puVar13 & uVar3);
        if (puVar4 == (uint *)0x0) {
          puVar2 = (uint *)((uint)in_lr & uVar3);
        }
        else {
          puVar2 = in_lr;
          if (puVar13 <= in_lr) {
            puVar2 = (uint *)((int)in_lr - (int)puVar13 * ((uint)in_lr / (uint)puVar13));
          }
        }
        iVar16 = (int)puVar2 << 2;
        puVar9 = *(undefined4 **)(*unaff_r5 + (int)puVar2 * 4);
        if ((puVar9 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar9, piVar7 != (int *)0x0)) {
          if (puVar4 != (uint *)0x0) {
            do {
              puVar4 = (uint *)piVar7[1];
              if (in_lr == puVar4) {
                puVar4 = (uint *)piVar7[2];
                if (in_lr == puVar4) goto LAB_0c948190;
              }
              else {
                if (puVar13 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
                }
                if (puVar2 != puVar4) goto LAB_0c948466;
              }
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c948466;
            } while( true );
          }
          do {
            if (in_lr == (uint *)piVar7[1]) {
              puVar4 = (uint *)piVar7[2];
              if (in_lr == puVar4) goto LAB_0c948190;
              piVar7 = (int *)*piVar7;
            }
            else {
              puVar4 = (uint *)((uint)piVar7[1] & uVar3);
              if (puVar2 != puVar4) break;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c948466:
      unaff_r9 = (uint *)FUN_0c689664(0x24);
      puVar2 = unaff_r9 + 2;
      if (puVar2 != (uint *)0x0) {
        unaff_r9[2] = *puVar11;
        unaff_r9[4] = puVar11[2];
        unaff_r9[3] = puVar11[1];
        if (-1 < (int)((uint)(byte)puVar11[3] << 0x1f)) {
          uVar3 = puVar11[4];
          uVar10 = puVar11[5];
          unaff_r9[5] = puVar11[3];
          unaff_r9[6] = uVar3;
          unaff_r9[7] = uVar10;
LAB_0c94849e:
          puVar4 = (uint *)(uint)(byte)puVar11[6];
          *(byte *)(puVar2 + 6) = (byte)puVar11[6];
          goto LAB_0c9484a4;
        }
        puVar4 = (uint *)puVar11[4];
        unaff_r7[5] = puVar11[5];
        if (puVar4 < (uint *)0xb) {
          *(char *)(unaff_r9 + 5) = (char)((int)puVar4 << 1);
          uVar3 = (int)unaff_r9 + 0x15;
LAB_0c948caa:
          unaff_r7[4] = puVar2;
          func_0x0ca00680(uVar3,unaff_r7[5],(int)puVar4 + 1);
          puVar2 = (uint *)unaff_r7[4];
          goto LAB_0c94849e;
        }
        bVar20 = (uint *)0xffffffee < puVar4;
        bVar19 = puVar4 == (uint *)0xffffffef;
        *unaff_r7 = puVar2;
        if (puVar4 < (uint *)0xfffffff0) {
          unaff_r7[1] = puVar4;
          unaff_r7[4] = (uint)(puVar4 + 4) & 0xfffffff0;
          uVar3 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[4];
          puVar2 = (uint *)*unaff_r7;
          puVar4 = (uint *)unaff_r7[1];
          puVar2[4] = (uint)puVar4;
          puVar2[5] = uVar3;
          puVar2[3] = uVar10 | 1;
          goto LAB_0c948caa;
        }
        goto LAB_0c949a84;
      }
LAB_0c9484a4:
      fVar21 = (float)unaff_r5[4];
      fVar23 = (float)(unaff_r5[3] + 1);
      fVar22 = (float)puVar13 * fVar21;
      unaff_r9[1] = (uint)in_lr;
      *unaff_r9 = 0;
      unaff_r11 = unaff_r8;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
        if (puVar13 == (uint *)0x0) {
          puVar11 = (uint *)0x1;
          goto LAB_0c94886a;
        }
        uVar3 = *unaff_r5;
LAB_0c9484de:
        puVar9 = *(undefined4 **)(uVar3 + iVar16);
        goto joined_r0x0c94896c;
      }
      puVar11 = (uint *)((int)puVar13 * 2);
      if (puVar13 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c94886a:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (puVar17 < puVar11) {
        puVar17 = puVar11;
      }
      if (puVar17 == (uint *)0x1) {
        puVar13 = (uint *)unaff_r5[1];
        if (puVar13 < (uint *)0x2) {
          puVar9 = (undefined4 *)FUN_0c689664(8);
          uVar3 = *unaff_r5;
          *unaff_r5 = (uint)puVar9;
          if (uVar3 != 0) {
            puVar17 = (uint *)0x2;
LAB_0c9488b2:
            FUN_0c688864(uVar3,unaff_r5[1] << 2);
            puVar9 = (undefined4 *)*unaff_r5;
            goto LAB_0c9488bc;
          }
          *puVar9 = 0;
          puVar17 = (uint *)0x2;
          unaff_r5[1] = 2;
LAB_0c9488cc:
          iVar16 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)puVar17 * 4 != iVar16);
          puVar4 = (uint *)unaff_r5[2];
          if (puVar4 != (uint *)0x0) {
            uVar3 = (int)puVar17 - 1;
            puVar13 = (uint *)puVar4[1];
            if ((uVar3 & (uint)puVar17) == 0) goto LAB_0c948cda;
            if (puVar17 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar17 * ((uint)puVar13 / (uint)puVar17));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar13 * 4) = 0x2013d98c;
            puVar11 = (uint *)*puVar4;
joined_r0x0c948904:
            puVar2 = puVar4;
            if (puVar11 != (uint *)0x0) {
              do {
                puVar4 = puVar11;
                puVar24 = (uint *)puVar4[1];
                if (puVar17 <= puVar24) {
                  puVar24 = (uint *)((int)puVar24 - (int)puVar17 * ((uint)puVar24 / (uint)puVar17));
                }
                if (puVar24 != puVar13) {
                  if (*(int *)(*unaff_r5 + (int)puVar24 * 4) != 0) goto code_r0x0c948914;
                  *(uint **)(*unaff_r5 + (int)puVar24 * 4) = puVar2;
                }
                puVar11 = (uint *)*puVar4;
                puVar2 = puVar4;
                puVar13 = puVar24;
                if ((uint *)*puVar4 == (uint *)0x0) break;
              } while( true );
            }
          }
          goto LAB_0c94894c;
        }
        puVar17 = (uint *)0x2;
      }
      else {
        puVar2 = (uint *)((int)puVar17 + -1);
        if (((uint)puVar2 & (uint)puVar17) != 0) {
          puVar17 = (uint *)FUN_0c14b6ec(puVar17);
        }
        puVar13 = (uint *)unaff_r5[1];
        if (puVar13 < puVar17) {
          bVar20 = (uint *)0x3fffffff < puVar17;
          bVar19 = puVar17 == (uint *)0x40000000;
          if (bVar20) goto LAB_0c949a84;
          puVar9 = (undefined4 *)FUN_0c689664((int)puVar17 << 2);
          uVar3 = *unaff_r5;
          *unaff_r5 = (uint)puVar9;
          if (uVar3 != 0) goto LAB_0c9488b2;
LAB_0c9488bc:
          unaff_r5[1] = (uint)puVar17;
          *puVar9 = 0;
          if (puVar17 != (uint *)0x1) goto LAB_0c9488cc;
          puVar4 = (uint *)unaff_r5[2];
          if (puVar4 != (uint *)0x0) {
            uVar3 = 0;
            puVar13 = (uint *)puVar4[1];
LAB_0c948cda:
            *(undefined4 *)(*unaff_r5 + ((uint)puVar13 & uVar3) * 4) = 0x2013d98c;
            uVar10 = (uint)puVar13 & uVar3;
            puVar13 = (uint *)*puVar4;
            while (puVar11 = puVar13, puVar11 != (uint *)0x0) {
              uVar12 = puVar11[1] & uVar3;
              if (uVar12 != uVar10) {
                if (*(int *)(*unaff_r5 + uVar12 * 4) == 0) {
                  *(uint **)(*unaff_r5 + uVar12 * 4) = puVar4;
                }
                else {
                  *puVar4 = *puVar11;
                  *puVar11 = **(uint **)(*unaff_r5 + uVar12 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar12 * 4) = puVar11;
                  puVar11 = puVar4;
                  uVar12 = uVar10;
                }
              }
              uVar10 = uVar12;
              puVar4 = puVar11;
              puVar13 = (uint *)*puVar11;
            }
          }
          goto LAB_0c94894c;
        }
      }
      puVar2 = puVar17;
      if (puVar13 <= puVar2) goto LAB_0c94894e;
      fVar21 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      puVar11 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if ((puVar13 < (uint *)0x3) || (((int)puVar13 - 1U & (uint)puVar13) != 0)) {
        puVar11 = (uint *)FUN_0c14b6ec();
        if (puVar2 < puVar11) {
LAB_0c948c0a:
          puVar2 = puVar11;
          if (puVar13 <= puVar11) goto LAB_0c94894c;
        }
        else {
LAB_0c948e4a:
          if (puVar2 == (uint *)0x0) {
            uVar3 = *unaff_r5;
            *unaff_r5 = 0;
            if (uVar3 == 0) {
              unaff_r5[1] = 0;
              uVar3 = 0;
            }
            else {
              FUN_0c688864(uVar3,unaff_r5[1] << 2);
              uVar3 = *unaff_r5;
              unaff_r5[1] = 0;
            }
            puVar13 = (uint *)0x0;
            iVar16 = (int)in_lr << 2;
            goto LAB_0c9484de;
          }
        }
LAB_0c948b2c:
        bVar20 = (uint *)0x3fffffff < puVar2;
        bVar19 = puVar2 == (uint *)0x40000000;
        if (bVar20) goto LAB_0c949a84;
      }
      else {
        if ((uint *)0x1 < puVar11) {
          puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar11 + -1));
          puVar11 = (uint *)(1 << ((uint)puVar4 & 0xff));
          if (puVar2 < puVar11) goto LAB_0c948c0a;
          goto LAB_0c948b2c;
        }
        if (puVar11 <= puVar2) goto LAB_0c948e4a;
        puVar2 = (uint *)0x1;
      }
      unaff_r7[5] = puVar2;
      puVar9 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
      uVar3 = *unaff_r5;
      uVar10 = unaff_r7[5];
      *unaff_r5 = (uint)puVar9;
      if (uVar3 == 0) {
        unaff_r5[1] = uVar10;
      }
      else {
        uVar12 = unaff_r5[1];
        unaff_r7[5] = uVar10;
        FUN_0c688864(uVar3,uVar12 << 2);
        uVar10 = unaff_r7[5];
        puVar9 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar10;
      }
      param_2 = 0;
      *puVar9 = 0;
      if (uVar10 == 1) {
        puVar4 = (uint *)unaff_r5[2];
        if (puVar4 == (uint *)0x0) goto LAB_0c94894c;
        uVar3 = puVar4[1];
        goto LAB_0c9498bc;
      }
      iVar16 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar16) = 0;
        iVar16 = iVar16 + 4;
      } while ((int)puVar2 * 4 - iVar16 != 0);
      puVar4 = (uint *)unaff_r5[2];
      if (puVar4 == (uint *)0x0) goto LAB_0c94894c;
      param_2 = uVar10 - 1;
      uVar3 = puVar4[1];
      if ((param_2 & uVar10) == 0) goto LAB_0c9498bc;
      if (uVar10 <= uVar3) {
        uVar3 = uVar3 - uVar10 * (uVar3 / uVar10);
      }
      *(undefined4 *)(*unaff_r5 + uVar3 * 4) = 0x2013d98c;
      puVar13 = (uint *)*puVar4;
      while (puVar13 != (uint *)0x0) {
        uVar12 = puVar13[1];
        if (uVar10 <= uVar12) {
          uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
        }
        if (uVar12 == uVar3) {
LAB_0c948bf4:
          puVar4 = puVar13;
          puVar13 = (uint *)*puVar13;
          uVar3 = uVar12;
        }
        else {
          if (*(int *)(*unaff_r5 + uVar12 * 4) == 0) {
            *(uint **)(*unaff_r5 + uVar12 * 4) = puVar4;
            goto LAB_0c948bf4;
          }
          *puVar4 = *puVar13;
          *puVar13 = **(uint **)(*unaff_r5 + uVar12 * 4);
          **(undefined4 **)(*unaff_r5 + uVar12 * 4) = puVar13;
          puVar13 = (uint *)*puVar4;
        }
      }
      goto LAB_0c94894c;
    }
    unaff_r4 = param_1[1] & param_2;
    if (uVar3 != unaff_r4) {
      if (*(int *)(*unaff_r5 + unaff_r4 * 4) == 0) {
        *(uint **)(*unaff_r5 + unaff_r4 * 4) = puVar4;
      }
      else {
        *puVar4 = *param_1;
        *param_1 = **(uint **)(*unaff_r5 + unaff_r4 * 4);
        **(undefined4 **)(*unaff_r5 + unaff_r4 * 4) = param_1;
        param_1 = puVar4;
        unaff_r4 = uVar3;
      }
    }
  } while( true );
LAB_0c948190:
  puVar11 = unaff_r8;
  if (unaff_r8 == unaff_r7 + 0x3b) goto LAB_0c94819c;
  goto LAB_0c9480f2;
code_r0x0c948914:
  *puVar2 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r5 + (int)puVar24 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar24 * 4) = puVar4;
  puVar11 = (uint *)*puVar2;
  puVar4 = puVar2;
  goto joined_r0x0c948904;
LAB_0c949a84:
  uVar25 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar7 = (int *)puRam0000001b;
  uVar3 = uRam00000017;
  iVar16 = iRam00000013;
  iVar6 = (int)((ulonglong)uVar25 >> 0x20);
  uVar10 = (uint)uVar25;
  if (bVar20 && !bVar19) {
    if (bVar20) {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar10 = piVar7[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar10 = uVar10 & uVar3 - 1;
        }
        else if (uVar3 <= uVar10) {
          uVar10 = uVar10 - uVar3 * (uVar10 / uVar3);
        }
        *(int ***)(iVar16 + uVar10 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar10 = *(uint *)((int)puRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar10 = uVar10 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar10) {
            uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar13;
      puStack_c = unaff_r5;
      if (piVar7 != (int *)0x0) {
        piVar14 = (int *)*piVar7;
        if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
        do {
          FUN_0c688864(piVar7,0x24);
          piVar7 = piVar14;
          while( true ) {
            if (piVar7 == (int *)0x0) goto LAB_0c949b34;
            piVar14 = (int *)*piVar7;
            if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) break;
LAB_0c949b1c:
            FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
            FUN_0c688864(piVar7,0x24);
            piVar7 = piVar14;
          }
        } while( true );
      }
LAB_0c949b34:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar3 << 2);
      }
      return;
    }
    unaff_r7[3] = puVar13;
    puRam0000001b = puVar2;
    unaff_r7[4] = iVar6;
    if (iVar6 != 0) {
      puVar13 = (uint *)puVar13[1];
      if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puVar4 - 1U);
      }
      else if (puVar4 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puVar4 * ((uint)puVar13 / (uint)puVar4));
      }
      unaff_r5[(int)puVar13] = (uint)(unaff_r7 + 3);
      if (iRam0000001f != 0) {
        uVar3 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar3 = uVar3 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar3) {
          uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
      }
      puVar13 = (uint *)unaff_r7[3];
    }
    if (puVar13 != (uint *)0x0) {
      puVar4 = (uint *)*puVar13;
      if ((int)((uint)(byte)puVar13[5] << 0x1f) < 0) goto LAB_0c949be8;
      do {
        FUN_0c688864(puVar13,0x24);
        puVar13 = puVar4;
        while( true ) {
          if (puVar13 == (uint *)0x0) goto LAB_0c949c00;
          puVar4 = (uint *)*puVar13;
          if (-1 < (int)((uint)(byte)puVar13[5] << 0x1f)) break;
LAB_0c949be8:
          FUN_0c688864(puVar13[7],puVar13[5] & 0xfffffffe);
          FUN_0c688864(puVar13,0x24);
          puVar13 = puVar4;
        }
      } while( true );
    }
LAB_0c949c00:
    iVar16 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar16 != 0) {
      FUN_0c688864(iVar16,unaff_r7[2] << 2);
    }
    return;
  }
LAB_0c9499a4:
  puVar2[(uint)in_lr & uVar10] = 0x2013d978;
  uVar3 = (uint)in_lr & uVar10;
  puVar11 = (uint *)*puVar4;
  while (puVar2 = puVar11, puVar2 != (uint *)0x0) {
    uVar12 = puVar2[1] & uVar10;
    if (uVar12 != uVar3) {
      if (*(int *)(*puVar13 + uVar12 * 4) == 0) {
        *(uint **)(*puVar13 + uVar12 * 4) = puVar4;
      }
      else {
        *puVar4 = *puVar2;
        *puVar2 = **(uint **)(*puVar13 + uVar12 * 4);
        **(undefined4 **)(*puVar13 + uVar12 * 4) = puVar2;
        puVar2 = puVar4;
        uVar12 = uVar3;
      }
    }
    uVar3 = uVar12;
    puVar4 = puVar2;
    puVar11 = (uint *)*puVar2;
  }
LAB_0c9490de:
  puVar11 = (uint *)puVar13[1];
LAB_0c9490e2:
  puVar17 = (uint *)((int)puVar11 + -1);
  puVar2 = (uint *)unaff_r8[1];
  uVar3 = *puVar13;
  uVar10 = (uint)puVar11 & (uint)puVar17;
LAB_0c9490f2:
  if (uVar10 == 0) goto LAB_0c949210;
  if (puVar11 <= puVar2) {
    puVar2 = (uint *)((int)puVar2 - (int)puVar11 * ((uint)puVar2 / (uint)puVar11));
  }
  puVar9 = *(undefined4 **)(uVar3 + (int)puVar2 * 4);
  if (puVar9 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
  *unaff_r8 = puVar13[2];
  puVar13[2] = (uint)unaff_r8;
  *(undefined4 *)(*puVar13 + (int)puVar2 * 4) = 0x2013d978;
  if (*unaff_r8 != 0) {
    puVar4 = *(uint **)(*unaff_r8 + 4);
    if (uVar10 == 0) {
      puVar4 = (uint *)((uint)puVar4 & (uint)puVar17);
    }
    else if (puVar11 <= puVar4) {
      puVar4 = (uint *)((int)puVar4 - (int)puVar11 * ((uint)puVar4 / (uint)puVar11));
    }
    puVar17 = (uint *)*puVar13;
    puVar17[(int)puVar4] = (uint)unaff_r8;
  }
LAB_0c949118:
  puVar13[3] = puVar13[3] + 1;
  puVar4 = puVar17;
  puVar24 = unaff_r8;
joined_r0x0c949120:
  unaff_r8 = unaff_r5;
  if (unaff_r8 == (uint *)0x0) {
    puVar4 = unaff_r7 + 0x5e;
    in_lr = (uint *)unaff_r7[3];
    if ((uint *)unaff_r7[5] == puVar4) goto LAB_0c948386;
    goto LAB_0c94853a;
  }
  unaff_r9 = unaff_r9 + 7;
  if (unaff_r7 + 0x65 != unaff_r9) {
LAB_0c94828a:
    puVar8 = unaff_r8 + 2;
    unaff_r8[2] = unaff_r9[-7];
    unaff_r8[3] = unaff_r9[-6];
    unaff_r8[4] = unaff_r9[-5];
    unaff_r7[5] = unaff_r9;
    FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
    puVar2 = (uint *)*puVar8;
    *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
    unaff_r5 = (uint *)*unaff_r8;
    unaff_r8[1] = (uint)puVar2;
    puVar11 = (uint *)puVar13[1];
    if (puVar11 != (uint *)0x0) {
      puVar17 = (uint *)((int)puVar11 + -1);
      uVar10 = (uint)puVar11 & (uint)puVar17;
      if (uVar10 == 0) {
        uVar3 = *puVar13;
        puVar18 = (uint *)((uint)puVar2 & (uint)puVar17);
        puVar9 = *(undefined4 **)(uVar3 + (int)puVar18 * 4);
      }
      else {
        puVar18 = puVar2;
        if (puVar11 <= puVar2) {
          puVar18 = (uint *)((int)puVar2 - (int)puVar11 * ((uint)puVar2 / (uint)puVar11));
        }
        uVar3 = *puVar13;
        puVar9 = *(undefined4 **)(uVar3 + (int)puVar18 * 4);
      }
      if ((puVar9 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar9, piVar7 != (int *)0x0)) {
        puVar24 = unaff_r8;
        if (uVar10 != 0) {
          unaff_r7[4] = uVar10;
LAB_0c94831a:
          puVar4 = (uint *)piVar7[1];
          if (puVar2 != puVar4) {
            if (puVar11 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar11 * ((uint)puVar4 / (uint)puVar11));
            }
            if (puVar18 == puVar4) goto LAB_0c948312;
            goto LAB_0c94913c;
          }
          puVar4 = (uint *)piVar7[2];
          if ((uint *)*puVar8 != puVar4) goto LAB_0c948312;
          goto joined_r0x0c949120;
        }
        do {
          if (puVar2 == (uint *)piVar7[1]) {
            puVar4 = (uint *)*puVar8;
            if ((uint *)piVar7[2] == puVar4) goto joined_r0x0c949120;
            piVar7 = (int *)*piVar7;
          }
          else {
            puVar4 = (uint *)((uint)puVar17 & (uint)piVar7[1]);
            if (puVar18 != puVar4) goto LAB_0c94913e;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) goto LAB_0c94913e;
        } while( true );
      }
      fVar21 = (float)puVar13[4];
      fVar23 = (float)(puVar13[3] + 1);
      fVar22 = (float)puVar11 * fVar21;
      puVar4 = puVar17;
      if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c949166;
      goto LAB_0c9490f2;
    }
    fVar21 = (float)FPRoundInt((float)(puVar13[3] + 1) / (float)puVar13[4],0x20,1,0);
    in_lr = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (in_lr < (uint *)0x2) {
      puVar9 = (undefined4 *)FUN_0c689664(8);
      uVar3 = *puVar13;
      *puVar13 = (uint)puVar9;
      if (uVar3 == 0) {
        in_lr = (uint *)0x2;
        *puVar9 = 0;
        puVar13[1] = 2;
        goto LAB_0c949052;
      }
      in_lr = (uint *)0x2;
      goto LAB_0c94903c;
    }
    if (in_lr == (uint *)0x0) {
      in_lr = (uint *)0x1;
    }
    puVar2 = (uint *)((int)in_lr + -1);
    uVar3 = (uint)puVar2 & (uint)in_lr;
    goto joined_r0x0c94944e;
  }
  in_lr = (uint *)unaff_r7[3];
  bVar1 = (byte)unaff_r8[5];
  puVar4 = (uint *)*unaff_r8;
  puVar24 = unaff_r8;
  while( true ) {
    puVar11 = puVar4;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar24[7],puVar24[5] & 0xfffffffe);
      FUN_0c688864(puVar24,0x24);
    }
    else {
      FUN_0c688864(puVar24,0x24);
    }
    if (puVar11 == (uint *)0x0) break;
    bVar1 = (byte)puVar11[5];
    puVar4 = (uint *)*puVar11;
    puVar24 = puVar11;
  }
  puVar4 = unaff_r7 + 0x5e;
  if ((uint *)unaff_r7[5] == puVar4) goto LAB_0c948386;
LAB_0c94853a:
  unaff_r7[3] = in_lr;
  puVar11 = (uint *)(unaff_r7[5] + 0x1c);
  do {
    unaff_r8 = puVar11;
    unaff_r5 = (uint *)puVar13[1];
    in_lr = (uint *)unaff_r8[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
LAB_0c948654:
      puVar11 = (uint *)FUN_0c689664(0x24);
      puVar2 = puVar11 + 2;
      if (puVar2 != (uint *)0x0) {
        uVar3 = unaff_r8[-6];
        puVar11[2] = unaff_r8[-7];
        uVar10 = unaff_r8[-5];
        puVar11[3] = uVar3;
        puVar11[4] = uVar10;
        if ((int)((uint)(byte)unaff_r8[-4] << 0x1f) < 0) {
          puVar4 = (uint *)unaff_r8[-3];
          unaff_r7[5] = unaff_r8[-2];
          if (puVar4 < (uint *)0xb) {
            *(char *)(puVar11 + 5) = (char)((int)puVar4 << 1);
            uVar3 = (int)puVar11 + 0x15;
          }
          else {
            bVar20 = (uint *)0xffffffee < puVar4;
            bVar19 = puVar4 == (uint *)0xffffffef;
            unaff_r7[1] = puVar2;
            if ((uint *)0xffffffef < puVar4) goto LAB_0c949a84;
            unaff_r7[2] = puVar4;
            unaff_r7[4] = (uint)(puVar4 + 4) & 0xfffffff0;
            uVar3 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
            uVar10 = unaff_r7[4];
            puVar2 = (uint *)unaff_r7[1];
            puVar4 = (uint *)unaff_r7[2];
            puVar2[4] = (uint)puVar4;
            puVar2[5] = uVar3;
            puVar2[3] = uVar10 | 1;
          }
          unaff_r7[4] = puVar2;
          func_0x0ca00680(uVar3,unaff_r7[5],(int)puVar4 + 1);
          puVar2 = (uint *)unaff_r7[4];
        }
        else {
          uVar3 = unaff_r8[-3];
          uVar10 = unaff_r8[-2];
          puVar11[5] = unaff_r8[-4];
          puVar11[6] = uVar3;
          puVar11[7] = uVar10;
        }
        puVar4 = (uint *)(uint)(byte)unaff_r8[-1];
        *(byte *)(puVar2 + 6) = (byte)unaff_r8[-1];
      }
      fVar21 = (float)puVar13[4];
      fVar23 = (float)(puVar13[3] + 1);
      fVar22 = (float)unaff_r5 * fVar21;
      puVar11[1] = (uint)in_lr;
      *puVar11 = 0;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
        if (unaff_r5 == (uint *)0x0) {
          puVar2 = (uint *)0x1;
          goto LAB_0c948712;
        }
        uVar3 = *puVar13;
LAB_0c9486ca:
        puVar9 = *(undefined4 **)(uVar3 + (int)unaff_r9);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
        puVar4 = (uint *)*puVar9;
        *puVar11 = (uint)puVar4;
        *puVar9 = puVar11;
      }
      else {
        puVar2 = (uint *)((int)unaff_r5 * 2);
        if (unaff_r5 < (uint *)0x3) {
          puVar2 = (uint *)((int)puVar2 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          puVar2 = (uint *)((int)puVar2 + 1);
        }
LAB_0c948712:
        fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (unaff_r9 < puVar2) {
          unaff_r9 = puVar2;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r5 = (uint *)puVar13[1];
          if ((uint *)0x1 < unaff_r5) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c9489ba;
          }
          puVar9 = (undefined4 *)FUN_0c689664(8);
          uVar3 = *puVar13;
          *puVar13 = (uint)puVar9;
          if (uVar3 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c94875a;
          }
          *puVar9 = 0;
          unaff_r9 = (uint *)0x2;
          puVar13[1] = 2;
LAB_0c948774:
          iVar16 = 4;
          do {
            *(undefined4 *)(*puVar13 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)unaff_r9 * 4 != iVar16);
          puVar4 = (uint *)puVar13[2];
          if (puVar4 != (uint *)0x0) {
            uVar3 = (int)unaff_r9 - 1;
            puVar2 = (uint *)puVar4[1];
            if (((uint)unaff_r9 & uVar3) == 0) goto LAB_0c948d44;
            if (unaff_r9 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9));
            }
            *(undefined4 *)(*puVar13 + (int)puVar2 * 4) = 0x2013d978;
            puVar17 = (uint *)*puVar4;
joined_r0x0c9487ac:
            puVar24 = puVar4;
            if (puVar17 != (uint *)0x0) {
              do {
                puVar4 = puVar17;
                puVar8 = (uint *)puVar4[1];
                if (unaff_r9 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
                }
                if (puVar8 != puVar2) {
                  if (*(int *)(*puVar13 + (int)puVar8 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*puVar13 + (int)puVar8 * 4) = puVar24;
                }
                puVar17 = (uint *)*puVar4;
                puVar24 = puVar4;
                puVar2 = puVar8;
                if ((uint *)*puVar4 == (uint *)0x0) break;
              } while( true );
            }
          }
LAB_0c9487f4:
          unaff_r5 = (uint *)puVar13[1];
        }
        else {
          puVar2 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar2 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (uint *)puVar13[1];
          if (unaff_r5 < unaff_r9) {
            bVar20 = (uint *)0x3fffffff < unaff_r9;
            bVar19 = unaff_r9 == (uint *)0x40000000;
            if (!bVar20) {
              puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              uVar3 = *puVar13;
              *puVar13 = (uint)puVar9;
              if (uVar3 != 0) {
LAB_0c94875a:
                FUN_0c688864(uVar3,puVar13[1] << 2);
                puVar9 = (undefined4 *)*puVar13;
              }
              puVar13[1] = (uint)unaff_r9;
              *puVar9 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
              puVar4 = (uint *)puVar13[2];
              if (puVar4 != (uint *)0x0) {
                uVar3 = 0;
                puVar2 = (uint *)puVar4[1];
LAB_0c948d44:
                *(undefined4 *)(*puVar13 + ((uint)puVar2 & uVar3) * 4) = 0x2013d978;
                uVar10 = (uint)puVar2 & uVar3;
                puVar2 = (uint *)*puVar4;
                while (puVar17 = puVar2, puVar17 != (uint *)0x0) {
                  uVar12 = puVar17[1] & uVar3;
                  if (uVar12 != uVar10) {
                    if (*(int *)(*puVar13 + uVar12 * 4) == 0) {
                      *(uint **)(*puVar13 + uVar12 * 4) = puVar4;
                    }
                    else {
                      *puVar4 = *puVar17;
                      *puVar17 = **(uint **)(*puVar13 + uVar12 * 4);
                      **(undefined4 **)(*puVar13 + uVar12 * 4) = puVar17;
                      puVar17 = puVar4;
                      uVar12 = uVar10;
                    }
                  }
                  uVar10 = uVar12;
                  puVar4 = puVar17;
                  puVar2 = (uint *)*puVar17;
                }
              }
              goto LAB_0c9487f4;
            }
            goto LAB_0c949a84;
          }
LAB_0c9489ba:
          if (unaff_r9 < unaff_r5) {
            fVar21 = (float)FPRoundInt((float)puVar13[3] / (float)puVar13[4],0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
            puVar2 = unaff_r9;
            if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              puVar17 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar17) {
LAB_0c948ad4:
                puVar2 = puVar17;
                if (unaff_r5 <= puVar17) goto LAB_0c9487f4;
              }
              else {
LAB_0c948e76:
                if (unaff_r9 == (uint *)0x0) {
                  uVar3 = *puVar13;
                  *puVar13 = 0;
                  if (uVar3 == 0) {
                    puVar13[1] = 0;
                    uVar3 = 0;
                  }
                  else {
                    FUN_0c688864(uVar3,puVar13[1] << 2);
                    uVar3 = *puVar13;
                    puVar13[1] = 0;
                  }
                  unaff_r5 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)in_lr << 2);
                  goto LAB_0c9486ca;
                }
              }
LAB_0c948a00:
              bVar20 = (uint *)0x3fffffff < puVar2;
              bVar19 = puVar2 == (uint *)0x40000000;
              if (bVar20) goto LAB_0c949a84;
            }
            else {
              if ((uint *)0x1 < puVar17) {
                puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar17 + -1));
                puVar17 = (uint *)(1 << ((uint)puVar4 & 0xff));
                if (unaff_r9 < puVar17) goto LAB_0c948ad4;
                goto LAB_0c948a00;
              }
              if (puVar17 <= unaff_r9) goto LAB_0c948e76;
              puVar2 = (uint *)0x1;
            }
            unaff_r7[5] = puVar2;
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
            uVar3 = *puVar13;
            uVar10 = unaff_r7[5];
            *puVar13 = (uint)puVar9;
            if (uVar3 == 0) {
              puVar13[1] = uVar10;
            }
            else {
              uVar12 = puVar13[1];
              unaff_r7[5] = uVar10;
              FUN_0c688864(uVar3,uVar12 << 2);
              uVar10 = unaff_r7[5];
              puVar9 = (undefined4 *)*puVar13;
              puVar13[1] = uVar10;
            }
            uVar3 = 0;
            *puVar9 = 0;
            if (uVar10 == 1) {
              puVar4 = (uint *)puVar13[2];
              if (puVar4 != (uint *)0x0) {
                uVar12 = puVar4[1];
LAB_0c949924:
                *(undefined4 *)(*puVar13 + (uVar12 & uVar3) * 4) = 0x2013d978;
                uVar10 = uVar12 & uVar3;
                puVar2 = (uint *)*puVar4;
                while (puVar17 = puVar2, puVar17 != (uint *)0x0) {
                  uVar12 = puVar17[1] & uVar3;
                  if (uVar12 != uVar10) {
                    if (*(int *)(*puVar13 + uVar12 * 4) == 0) {
                      *(uint **)(*puVar13 + uVar12 * 4) = puVar4;
                    }
                    else {
                      *puVar4 = *puVar17;
                      *puVar17 = **(uint **)(*puVar13 + uVar12 * 4);
                      **(undefined4 **)(*puVar13 + uVar12 * 4) = puVar17;
                      puVar17 = puVar4;
                      uVar12 = uVar10;
                    }
                  }
                  uVar10 = uVar12;
                  puVar4 = puVar17;
                  puVar2 = (uint *)*puVar17;
                }
              }
              goto LAB_0c9487f4;
            }
            iVar16 = 4;
            do {
              *(undefined4 *)(*puVar13 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)puVar2 * 4 - iVar16 != 0);
            puVar4 = (uint *)puVar13[2];
            if (puVar4 == (uint *)0x0) goto LAB_0c9487f4;
            uVar3 = uVar10 - 1;
            uVar12 = puVar4[1];
            if ((uVar3 & uVar10) == 0) goto LAB_0c949924;
            if (uVar10 <= uVar12) {
              uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
            }
            *(undefined4 *)(*puVar13 + uVar12 * 4) = 0x2013d978;
            puVar2 = (uint *)*puVar4;
            do {
              while( true ) {
                if (puVar2 == (uint *)0x0) goto LAB_0c9487f4;
                uVar3 = puVar2[1];
                if (uVar10 <= uVar3) {
                  uVar3 = uVar3 - uVar10 * (uVar3 / uVar10);
                }
                if (uVar3 != uVar12) break;
LAB_0c948abe:
                puVar4 = puVar2;
                puVar2 = (uint *)*puVar2;
                uVar12 = uVar3;
              }
              if (*(int *)(*puVar13 + uVar3 * 4) == 0) {
                *(uint **)(*puVar13 + uVar3 * 4) = puVar4;
                goto LAB_0c948abe;
              }
              *puVar4 = *puVar2;
              *puVar2 = **(uint **)(*puVar13 + uVar3 * 4);
              **(undefined4 **)(*puVar13 + uVar3 * 4) = puVar2;
              puVar2 = (uint *)*puVar4;
            } while( true );
          }
        }
        uVar3 = *puVar13;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          in_lr = (uint *)((uint)in_lr & (int)unaff_r5 - 1U);
LAB_0c9489a8:
          unaff_r9 = (uint *)((int)in_lr << 2);
          goto LAB_0c9486ca;
        }
        if (in_lr < unaff_r5) goto LAB_0c9489a8;
        unaff_r9 = (uint *)(((int)in_lr - (int)unaff_r5 * ((uint)in_lr / (uint)unaff_r5)) * 4);
        puVar9 = *(undefined4 **)(uVar3 + (int)unaff_r9);
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
        uVar10 = puVar13[2];
        puVar13[2] = (uint)puVar11;
        *puVar11 = uVar10;
        *(undefined4 *)(uVar3 + (int)unaff_r9) = 0x2013d978;
        if (*puVar11 != 0) {
          puVar2 = *(uint **)(*puVar11 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            puVar2 = (uint *)((uint)puVar2 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
          }
          puVar4 = (uint *)*puVar13;
          puVar4[(int)puVar2] = (uint)puVar11;
        }
      }
      puVar13[3] = puVar13[3] + 1;
      puVar17 = unaff_r9;
    }
    else {
      uVar3 = (int)unaff_r5 - 1;
      puVar4 = (uint *)((uint)unaff_r5 & uVar3);
      if (puVar4 == (uint *)0x0) {
        puVar11 = (uint *)((uint)in_lr & uVar3);
      }
      else {
        puVar11 = in_lr;
        if (unaff_r5 <= in_lr) {
          puVar11 = (uint *)((int)in_lr - (int)unaff_r5 * ((uint)in_lr / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar11 << 2);
      piVar7 = *(int **)(*puVar13 + (int)puVar11 * 4);
      if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
      goto LAB_0c948654;
      puVar17 = unaff_r9;
      if (puVar4 == (uint *)0x0) {
        do {
          while (in_lr == (uint *)piVar7[1]) {
            puVar4 = (uint *)piVar7[2];
            if (in_lr == puVar4) goto joined_r0x0c9485a6;
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c948654;
          }
          puVar4 = (uint *)((uint)piVar7[1] & uVar3);
        } while ((puVar11 == puVar4) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0));
        goto LAB_0c948654;
      }
      while( true ) {
        puVar4 = (uint *)piVar7[1];
        if (in_lr != puVar4) {
          if (unaff_r5 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
          }
          if (puVar11 == puVar4) goto LAB_0c94858a;
          goto LAB_0c948654;
        }
        puVar4 = (uint *)piVar7[2];
        if (in_lr == puVar4) break;
LAB_0c94858a:
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0c948654;
      }
    }
joined_r0x0c9485a6:
    puVar11 = unaff_r8 + 7;
    if (unaff_r8 == unaff_r7 + 0x5e) {
      unaff_r8 = unaff_r8 + 7;
      bVar1 = *(byte *)(unaff_r7 + 0x5a);
      in_lr = (uint *)unaff_r7[3];
      goto joined_r0x0c94838c;
    }
  } while( true );
LAB_0c948312:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c94913c:
    uVar10 = unaff_r7[4];
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar21 = (float)puVar13[4];
  fVar23 = (float)(puVar13[3] + 1);
  fVar22 = (float)puVar11 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    uVar3 = *puVar13;
    uVar10 = (uint)puVar11 & (uint)puVar17;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar17 = (uint *)((int)puVar11 * 2);
  if (puVar11 < (uint *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    in_lr = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (in_lr < (uint *)((int)puVar17 + 1)) {
      in_lr = (uint *)((int)puVar17 + 1);
    }
    puVar2 = (uint *)((int)in_lr + -1);
    uVar3 = (uint)puVar2 & (uint)in_lr;
joined_r0x0c94944e:
    if (uVar3 == 0) goto LAB_0c949026;
LAB_0c949452:
    in_lr = (uint *)FUN_0c14b6ec(in_lr);
    puVar11 = (uint *)puVar13[1];
LAB_0c94919c:
    if (puVar11 < in_lr) goto LAB_0c949026;
    if (puVar11 <= in_lr) goto LAB_0c9490e2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar2 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar10 != 0) {
      puVar17 = (uint *)((int)puVar17 + 1);
    }
    in_lr = puVar17;
    if (puVar17 < puVar2) {
      in_lr = puVar2;
    }
    if (in_lr != (uint *)0x1) {
      puVar2 = (uint *)((int)in_lr + -1);
      if (((uint)puVar2 & (uint)in_lr) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    in_lr = (uint *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)puVar13[3] / (float)puVar13[4],0x20,1,0);
  puVar24 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar17 = in_lr;
  if ((puVar11 < (uint *)0x3) ||
     (puVar2 = (uint *)((int)puVar11 + -1), ((uint)puVar2 & (uint)puVar11) != 0)) {
    puVar24 = (uint *)FUN_0c14b6ec();
    if (puVar24 <= in_lr) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar17 = puVar24;
    if (puVar11 <= puVar24) goto LAB_0c9490de;
  }
  else if (puVar24 < (uint *)0x2) {
    if (in_lr < puVar24) {
      puVar17 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (in_lr == (uint *)0x0) {
      uVar3 = *puVar13;
      *puVar13 = 0;
      if (uVar3 == 0) {
        puVar13[1] = 0;
        uVar3 = 0;
      }
      else {
        FUN_0c688864(uVar3,puVar13[1] << 2);
        uVar3 = *puVar13;
        puVar13[1] = 0;
      }
      puVar11 = (uint *)0x0;
      puVar17 = (uint *)0xffffffff;
      puVar2 = (uint *)unaff_r8[1];
LAB_0c949210:
      puVar2 = (uint *)((uint)puVar2 & (uint)puVar17);
      puVar9 = *(undefined4 **)(uVar3 + (int)puVar2 * 4);
      uVar10 = 0;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
      puVar17 = (uint *)*puVar9;
      *unaff_r8 = (uint)puVar17;
      *puVar9 = unaff_r8;
      goto LAB_0c949118;
    }
  }
  else {
    puVar2 = (uint *)(0x20 - LZCOUNT((int)puVar24 + -1));
    puVar24 = (uint *)(1 << ((uint)puVar2 & 0xff));
    if (in_lr < puVar24) goto FUN_0c9494c0;
  }
  bVar20 = (uint *)0x3fffffff < puVar17;
  bVar19 = puVar17 == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
  uVar3 = *puVar13;
  *puVar13 = (uint)puVar9;
  if (uVar3 == 0) {
    puVar13[1] = (uint)puVar17;
  }
  else {
    FUN_0c688864(uVar3,puVar13[1] << 2);
    puVar9 = (undefined4 *)*puVar13;
    puVar13[1] = (uint)puVar17;
  }
  uVar10 = 0;
  *puVar9 = 0;
  if (puVar17 == (uint *)0x1) {
    puVar4 = (uint *)puVar13[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    in_lr = (uint *)puVar4[1];
    goto LAB_0c9499a2;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*puVar13 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar17 * 4 != iVar16);
  puVar4 = (uint *)puVar13[2];
  if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
  uVar10 = (int)puVar17 - 1;
  in_lr = (uint *)puVar4[1];
  if ((uVar10 & (uint)puVar17) == 0) goto LAB_0c9499a2;
  if (puVar17 <= in_lr) {
    in_lr = (uint *)((int)in_lr - (int)puVar17 * ((uint)in_lr / (uint)puVar17));
  }
  *(undefined4 *)(*puVar13 + (int)in_lr * 4) = 0x2013d978;
  for (puVar11 = (uint *)*puVar4; puVar11 != (uint *)0x0; puVar11 = (uint *)*puVar11) {
    puVar2 = (uint *)puVar11[1];
    if (puVar17 <= puVar2) {
      puVar2 = (uint *)((int)puVar2 - (int)puVar17 * ((uint)puVar2 / (uint)puVar17));
    }
    if (puVar2 != in_lr) {
      if (*(int *)(*puVar13 + (int)puVar2 * 4) == 0) {
        *(uint **)(*puVar13 + (int)puVar2 * 4) = puVar4;
      }
      else {
        *puVar4 = *puVar11;
        *puVar11 = **(uint **)(*puVar13 + (int)puVar2 * 4);
        **(undefined4 **)(*puVar13 + (int)puVar2 * 4) = puVar11;
        puVar11 = puVar4;
        puVar2 = in_lr;
      }
    }
    puVar4 = puVar11;
    in_lr = puVar2;
  }
  goto LAB_0c9490de;
LAB_0c949026:
  bVar20 = (uint *)0x3fffffff < in_lr;
  bVar19 = in_lr == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)in_lr << 2);
  uVar3 = *puVar13;
  *puVar13 = (uint)puVar9;
  if (uVar3 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar3,puVar13[1] << 2);
    puVar9 = (undefined4 *)*puVar13;
  }
  puVar13[1] = (uint)in_lr;
  *puVar9 = 0;
  if (in_lr == (uint *)0x1) {
    piVar7 = (int *)puVar13[2];
    if (piVar7 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = 0;
    puVar4 = (uint *)piVar7[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar16 = 4;
  do {
    *(undefined4 *)(*puVar13 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)in_lr * 4 - iVar16 != 0);
  piVar7 = (int *)puVar13[2];
  if (piVar7 == (int *)0x0) goto LAB_0c9490de;
  uVar3 = (int)in_lr - 1;
  puVar4 = (uint *)piVar7[1];
  if ((uVar3 & (uint)in_lr) == 0) goto LAB_0c949644;
  if (in_lr <= puVar4) {
    puVar4 = (uint *)((int)puVar4 - (int)in_lr * ((uint)puVar4 / (uint)in_lr));
  }
  *(undefined4 *)(*puVar13 + (int)puVar4 * 4) = 0x2013d978;
  piVar14 = (int *)*piVar7;
  while (piVar14 != (int *)0x0) {
    puVar11 = (uint *)piVar14[1];
    if (in_lr <= puVar11) {
      puVar11 = (uint *)((int)puVar11 - (int)in_lr * ((uint)puVar11 / (uint)in_lr));
    }
    if (puVar11 == puVar4) {
LAB_0c9490d6:
      piVar7 = piVar14;
      piVar14 = (int *)*piVar14;
      puVar4 = puVar11;
    }
    else {
      if (*(int *)(*puVar13 + (int)puVar11 * 4) == 0) {
        *(int **)(*puVar13 + (int)puVar11 * 4) = piVar7;
        goto LAB_0c9490d6;
      }
      *piVar7 = *piVar14;
      *piVar14 = **(undefined4 **)(*puVar13 + (int)puVar11 * 4);
      **(int **)(*puVar13 + (int)puVar11 * 4) = (int)piVar14;
      piVar14 = (int *)*piVar7;
    }
  }
  goto LAB_0c9490de;
LAB_0c949644:
  *(undefined4 *)(*puVar13 + ((uint)puVar4 & uVar3) * 4) = 0x2013d978;
  uVar10 = (uint)puVar4 & uVar3;
  piVar14 = (int *)*piVar7;
  while (piVar5 = piVar14, piVar5 != (int *)0x0) {
    uVar12 = piVar5[1] & uVar3;
    if (uVar12 != uVar10) {
      if (*(int *)(*puVar13 + uVar12 * 4) == 0) {
        *(int **)(*puVar13 + uVar12 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar5;
        *piVar5 = **(int **)(*puVar13 + uVar12 * 4);
        **(undefined4 **)(*puVar13 + uVar12 * 4) = piVar5;
        piVar5 = piVar7;
        uVar12 = uVar10;
      }
    }
    uVar10 = uVar12;
    piVar7 = piVar5;
    piVar14 = (int *)*piVar5;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  puVar2 = (uint *)*puVar13;
  goto LAB_0c9499a4;
code_r0x0c9487bc:
  *puVar24 = *puVar4;
  *puVar4 = **(uint **)(*puVar13 + (int)puVar8 * 4);
  **(undefined4 **)(*puVar13 + (int)puVar8 * 4) = puVar4;
  puVar17 = (uint *)*puVar24;
  puVar4 = puVar24;
  goto joined_r0x0c9487ac;
LAB_0c948386:
  bVar1 = *(byte *)(unaff_r7 + 0x5a);
  puVar17 = unaff_r9;
  unaff_r8 = puVar24;
joined_r0x0c94838c:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
    if ((int)puVar4 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
    bVar1 = *(byte *)(unaff_r7 + 0x3e);
  }
  else {
    puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
    if (-1 < (int)puVar4) goto LAB_0c9485be;
LAB_0c9483aa:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3e);
  }
  unaff_r5 = puRam2013d968;
  unaff_r9 = puRam2013d96c;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    unaff_r5 = puRam2013d968;
    unaff_r9 = puRam2013d96c;
  }
  puVar2 = (uint *)(uRam2013d964 & 0xff);
  puRam2013d968 = unaff_r5;
  puRam2013d96c = unaff_r9;
  if ((int)puVar2 << 0x1f < 0) {
    puVar13 = (uint *)0x2013d964;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
      iVar16 = (int)unaff_r7 + 0xed;
    }
    else {
      bVar20 = (uint *)0xffffffee < unaff_r5;
      bVar19 = unaff_r5 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c949a84;
      iVar16 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x3b] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x3c] = unaff_r5;
      unaff_r7[0x3d] = iVar16;
    }
    func_0x0ca00680(iVar16,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *in_lr = uRam2013d964;
    in_lr[1] = (uint)unaff_r5;
    in_lr[2] = (uint)unaff_r9;
    unaff_r9 = puVar17;
  }
  puVar13 = (uint *)0x2013d964;
  uVar15 = FUN_0c8cb898();
  FUN_0c946674(in_lr,0x2013d984,uVar15);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  puVar17 = puRam2013d96c;
  puVar11 = puRam2013d968;
  puVar2 = (uint *)(uRam2013d964 & 0xff);
  puVar4 = (uint *)((int)puVar2 << 0x1f);
  if (-1 < (int)puVar4) {
    *in_lr = uRam2013d964;
    in_lr[1] = (uint)puVar11;
    in_lr[2] = (uint)puVar17;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)puRam2013d968 << 1);
    iVar16 = (int)unaff_r7 + 0xed;
    goto LAB_0c9497ae;
  }
  bVar20 = (uint *)0xffffffee < puRam2013d968;
  bVar19 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar4 = puRam2013d968 + 4;
    iVar16 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar4 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar11;
    unaff_r7[0x3d] = iVar16;
LAB_0c9497ae:
    func_0x0ca00680(iVar16,puVar17,(int)puVar11 + 1);
LAB_0c948616:
    uVar15 = FUN_0c8cb898();
    FUN_0c947238(in_lr,0x2013d970,uVar15);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c949a84;
LAB_0c9498bc:
  uVar3 = uVar3 & param_2;
  *(undefined4 *)(*unaff_r5 + uVar3 * 4) = 0x2013d98c;
  puVar13 = (uint *)*puVar4;
  goto joined_r0x0c9498fe;
}


