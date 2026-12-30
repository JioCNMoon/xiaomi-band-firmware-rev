// FUN_0c8b9730 @ 0xc8b9730  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9730(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *unaff_r4;
  int *piVar16;
  uint *unaff_r5;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int iVar20;
  int *unaff_r11;
  int *piVar21;
  byte *pbVar22;
  uint *puVar23;
  byte *pbVar24;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar25;
  float in_s13;
  float fVar26;
  float fVar27;
  float in_s15;
  float fVar28;
  uint *puVar29;
  float unaff_s16;
  undefined6 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b9730:
  puVar19 = (uint *)((int)unaff_r4 * 2);
  if (!(bool)in_CY || (bool)in_ZR) {
    fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar7 < (uint *)((int)puVar19 + 1)) {
      puVar7 = (uint *)((int)puVar19 + 1);
    }
    puVar29 = (uint *)((int)puVar7 + -1);
    uVar17 = (uint)puVar29 & (uint)puVar7;
    puVar19 = param_3;
    goto joined_r0x0c8b99a8;
  }
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (param_3 != (uint *)0x0) {
    puVar19 = (uint *)((int)puVar19 + 1);
  }
  puVar7 = puVar19;
  if (puVar19 < puVar29) {
    puVar7 = puVar29;
  }
  if (puVar7 == (uint *)0x1) {
    puVar7 = (uint *)0x2;
    goto LAB_0c8b976c;
  }
  puVar29 = (uint *)((int)puVar7 + -1);
  if (((uint)puVar29 & (uint)puVar7) != 0) goto LAB_0c8b99ac;
  do {
    if (unaff_r4 < puVar7) goto LAB_0c8b9390;
    if (unaff_r4 <= puVar7) goto LAB_0c8b9456;
LAB_0c8b976c:
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r10 = puVar7;
    if ((unaff_r4 < (uint *)0x3) ||
       (puVar29 = (uint *)((int)unaff_r4 + -1), ((uint)puVar29 & (uint)unaff_r4) != 0)) {
      puVar19 = (uint *)FUN_0c14b6ec(puVar19);
      if (puVar19 <= puVar7) {
LAB_0c8b97a2:
        if (puVar7 == (uint *)0x0) {
          iVar20 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar20 == 0) {
            unaff_r11[1] = 0;
            unaff_r10 = (uint *)0x0;
          }
          else {
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            unaff_r10 = (uint *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          unaff_r4 = (uint *)0x0;
          pbVar24 = (byte *)0xffffffff;
          puVar7 = (uint *)unaff_r9[1];
          goto LAB_0c8b97d6;
        }
LAB_0c8b9bfe:
        cVar25 = (uint *)0x3fffffff < unaff_r10;
        if (!(bool)cVar25) goto LAB_0c8b9c06;
        goto LAB_0c8ba4d6;
      }
LAB_0c8b9bf8:
      unaff_r10 = puVar19;
      if (puVar19 < unaff_r4) goto LAB_0c8b9bfe;
    }
    else {
      if ((uint *)0x1 < puVar19) {
        puVar29 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
        puVar19 = (uint *)(1 << ((uint)puVar29 & 0xff));
        if (puVar7 < puVar19) goto LAB_0c8b9bf8;
        goto LAB_0c8b9bfe;
      }
      puVar29 = puVar19;
      if (puVar19 <= puVar7) goto LAB_0c8b97a2;
      unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
      puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar20 == 0) {
        unaff_r11[1] = (int)unaff_r10;
      }
      else {
        FUN_0c688864(iVar20,unaff_r11[1] << 2);
        puVar15 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r10;
      }
      pbVar24 = (byte *)0x0;
      *puVar15 = 0;
      if (unaff_r10 == (uint *)0x1) {
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 != (int *)0x0) {
          puVar19 = (uint *)piVar5[1];
LAB_0c8ba374:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2fc;
          uVar17 = (uint)puVar19 & (uint)pbVar24;
          piVar21 = (int *)*piVar5;
          while (piVar16 = piVar21, piVar16 != (int *)0x0) {
            uVar18 = piVar16[1] & (uint)pbVar24;
            if (uVar18 != uVar17) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
                uVar18 = uVar17;
                piVar16 = piVar5;
              }
            }
            uVar17 = uVar18;
            piVar5 = piVar16;
            piVar21 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar20 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar20) = 0;
          iVar20 = iVar20 + 4;
        } while ((int)unaff_r10 * 4 != iVar20);
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 != (int *)0x0) {
          pbVar24 = (byte *)((int)unaff_r10 + -1);
          puVar19 = (uint *)piVar5[1];
          if (((uint)pbVar24 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
          if (unaff_r10 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)unaff_r10 * ((uint)puVar19 / (uint)unaff_r10));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
          piVar21 = piVar5;
          puVar7 = puVar19;
          piVar5 = (int *)*piVar21;
          if (piVar5 != (int *)0x0) {
            while( true ) {
              puVar19 = (uint *)piVar5[1];
              if (unaff_r10 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r10 * ((uint)puVar19 / (uint)unaff_r10)
                                  );
              }
              if (puVar19 == puVar7) goto LAB_0c8b9c74;
              if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) break;
              *piVar21 = *piVar5;
              *piVar5 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar5;
              piVar5 = (int *)*piVar21;
              if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
            }
            *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar21;
            goto LAB_0c8b9c74;
          }
        }
      }
    }
LAB_0c8b9452:
    unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9456:
    pbVar24 = (byte *)((int)unaff_r4 + -1);
    puVar7 = (uint *)unaff_r9[1];
    unaff_r10 = (uint *)*unaff_r11;
    param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
LAB_0c8b9466:
    if (param_3 == (uint *)0x0) {
LAB_0c8b97d6:
      puVar7 = (uint *)((uint)puVar7 & (uint)pbVar24);
      puVar15 = (undefined4 *)unaff_r10[(int)puVar7];
      puVar19 = (uint *)0x0;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
      puVar19 = (uint *)*puVar15;
      *unaff_r9 = (uint)puVar19;
      *puVar15 = unaff_r9;
    }
    else {
      if (unaff_r4 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
      }
      puVar15 = (undefined4 *)unaff_r10[(int)puVar7];
      puVar19 = param_3;
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
      *unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
      if (*unaff_r9 != 0) {
        puVar7 = *(uint **)(*unaff_r9 + 4);
        if (puVar19 == (uint *)0x0) {
          puVar7 = (uint *)((uint)puVar7 & (uint)pbVar24);
        }
        else if (unaff_r4 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
        }
        puVar19 = (uint *)*unaff_r11;
        puVar19[(int)puVar7] = (uint)unaff_r9;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar29 = unaff_r8;
    puVar10 = unaff_r9;
    param_3 = unaff_r10;
LAB_0c8b7bae:
    unaff_r9 = unaff_r5;
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    unaff_r8 = puVar29 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar7 = (uint *)*unaff_r9;
      puVar19 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar19 << 0x1f < 0) goto LAB_0c8b7be2;
      break;
    }
    puVar14 = unaff_r9 + 2;
    unaff_r9[2] = *puVar29;
    unaff_r9[3] = puVar29[1];
    unaff_r9[4] = puVar29[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar29 + 3);
    puVar7 = (uint *)*puVar14;
    *(byte *)(unaff_r9 + 8) = (byte)puVar29[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar7;
    unaff_r4 = (uint *)unaff_r11[1];
    if (unaff_r4 != (uint *)0x0) {
      pbVar24 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
      if (param_3 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar7 & (uint)pbVar24);
        puVar19 = (uint *)((uint)puVar7 & (uint)pbVar24);
LAB_0c8b7b4a:
        unaff_r10 = (uint *)*unaff_r11;
        puVar15 = (undefined4 *)unaff_r10[(int)puVar19];
      }
      else {
        if (puVar7 < unaff_r4) {
          unaff_r7[6] = puVar7;
          puVar19 = puVar7;
          goto LAB_0c8b7b4a;
        }
        iVar20 = (int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar20;
        puVar15 = (undefined4 *)unaff_r10[iVar20];
      }
      if ((puVar15 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar15, piVar5 != (int *)0x0)) {
        puVar23 = (uint *)unaff_r7[6];
        puVar29 = unaff_r8;
        puVar10 = unaff_r9;
        if (param_3 != (uint *)0x0) {
          unaff_r7[6] = param_3;
LAB_0c8b7ba0:
          puVar19 = (uint *)piVar5[1];
          if (puVar7 != puVar19) {
            if (unaff_r4 <= puVar19) {
              unaff_r10 = (uint *)((uint)puVar19 / (uint)unaff_r4);
              puVar19 = (uint *)((int)puVar19 - (int)unaff_r4 * (int)unaff_r10);
            }
            if (puVar23 == puVar19) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar19 = (uint *)*puVar14;
          param_3 = unaff_r10;
          if (puVar19 != (uint *)piVar5[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          unaff_r10 = param_3;
          if (puVar7 == (uint *)piVar5[1]) {
            puVar19 = (uint *)piVar5[2];
            if (puVar19 == (uint *)*puVar14) goto LAB_0c8b7bae;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar23 != (uint *)((uint)pbVar24 & (uint)piVar5[1])) goto LAB_0c8b9704;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      in_s13 = (float)unaff_r11[4];
      in_s15 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r4 * in_s13 < in_s15) << 0x1f)) goto LAB_0c8b9466;
      goto LAB_0c8b972e;
    }
    fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar7 < (uint *)0x2) {
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar20 != 0) {
        puVar7 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      puVar7 = (uint *)0x2;
      *puVar15 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x1;
    }
    puVar29 = (uint *)((int)puVar7 + -1);
    uVar17 = (uint)puVar29 & (uint)puVar7;
    unaff_r10 = param_3;
joined_r0x0c8b99a8:
    param_3 = puVar19;
    if (uVar17 == 0) {
LAB_0c8b9390:
      cVar25 = (uint *)0x3fffffff < puVar7;
      if ((bool)cVar25) goto LAB_0c8ba4d6;
      puVar15 = (undefined4 *)FUN_0c689664((int)puVar7 << 2);
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar20 != 0) {
LAB_0c8b93aa:
        FUN_0c688864(iVar20,unaff_r11[1] << 2);
        puVar15 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)puVar7;
      *puVar15 = 0;
      if (puVar7 == (uint *)0x1) goto LAB_0c8b9da0;
LAB_0c8b93c6:
      iVar20 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar20) = 0;
        iVar20 = iVar20 + 4;
      } while (iVar20 != (int)puVar7 * 4);
      piVar5 = (int *)unaff_r11[2];
      if (piVar5 != (int *)0x0) {
        pbVar24 = (byte *)((int)puVar7 + -1);
        puVar19 = (uint *)piVar5[1];
        if (((uint)pbVar24 & (uint)puVar7) != 0) {
          if (puVar7 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2fc;
          piVar21 = (int *)*piVar5;
joined_r0x0c8b9404:
          if (piVar21 != (int *)0x0) {
            do {
              puVar29 = (uint *)piVar21[1];
              if (puVar7 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar7 * ((uint)puVar29 / (uint)puVar7));
              }
              if (puVar29 != puVar19) {
                if (*(int *)(*unaff_r11 + (int)puVar29 * 4) != 0) goto code_r0x0c8b9416;
                *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar5;
              }
              piVar16 = (int *)*piVar21;
              puVar19 = puVar29;
              piVar5 = piVar21;
              piVar21 = piVar16;
              if (piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b9452;
        }
        goto LAB_0c8b9dae;
      }
      goto LAB_0c8b9452;
    }
LAB_0c8b99ac:
    puVar7 = (uint *)FUN_0c14b6ec(puVar7);
    unaff_r4 = (uint *)unaff_r11[1];
  } while( true );
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar7;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar7 = (uint *)*unaff_r9;
    puVar19 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar19 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar7;
  }
  goto LAB_0c8b7bca;
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    unaff_r4 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    param_3 = puVar19;
    do {
      unaff_r9 = unaff_r4;
      if (unaff_r4 != (uint *)0x0) {
        pbVar24 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
        if (param_3 == (uint *)0x0) {
          puVar19 = (uint *)((uint)unaff_r5 & (uint)pbVar24);
        }
        else {
          puVar19 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar19 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar10 = (uint *)((int)puVar19 << 2);
        piVar5 = *(int **)(*unaff_r11 + (int)puVar19 * 4);
        unaff_r9 = puVar10;
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar5[1]) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar5[1] & (uint)pbVar24);
                if (puVar19 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              param_3 = (uint *)piVar5[1];
              if (unaff_r5 == param_3) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                if (unaff_r4 <= param_3) {
                  param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4)
                                    );
                }
                if (puVar19 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
      puVar7 = (uint *)FUN_0c689664(0x24);
      puVar29 = puVar7 + 2;
      if (puVar29 != (uint *)0x0) {
        uVar17 = unaff_r10[-5];
        puVar7[2] = unaff_r10[-7];
        puVar7[4] = uVar17;
        uVar17 = unaff_r10[-4];
        puVar7[3] = unaff_r10[-6];
        if ((int)((uint)(byte)uVar17 << 0x1f) < 0) {
          param_3 = (uint *)unaff_r10[-3];
          unaff_r7[7] = unaff_r10[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(puVar7 + 5) = (byte)((int)param_3 << 1);
            pbVar24 = (byte *)((int)puVar7 + 0x15);
          }
          else {
            cVar25 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = puVar29;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar24 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar17 = unaff_r7[6];
            puVar29 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar29[4] = (uint)param_3;
            puVar29[5] = (uint)pbVar24;
            puVar29[3] = uVar17 | 1;
          }
          unaff_r7[6] = puVar29;
          func_0x0c4c7d80(pbVar24,unaff_r7[7],(byte *)((int)param_3 + 1));
          puVar29 = (uint *)unaff_r7[6];
        }
        else {
          uVar17 = unaff_r10[-3];
          uVar18 = unaff_r10[-2];
          puVar7[5] = unaff_r10[-4];
          puVar7[6] = uVar17;
          puVar7[7] = uVar18;
        }
        param_3 = (uint *)(uint)(byte)unaff_r10[-1];
        *(byte *)(puVar29 + 6) = (byte)unaff_r10[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      fVar26 = (float)unaff_r4 * fVar28;
      puVar7[1] = (uint)unaff_r5;
      *puVar7 = 0;
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar19 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar20 = *unaff_r11;
LAB_0c8b8238:
        puVar15 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar17 = unaff_r11[2];
        unaff_r11[2] = (int)puVar7;
        *puVar7 = uVar17;
        pbVar24 = (byte *)(iVar20 + (int)unaff_r9);
        pbVar24[0] = 0xfc;
        pbVar24[1] = 0xd2;
        pbVar24[2] = 0x13;
        pbVar24[3] = 0x20;
        if (*puVar7 != 0) {
          puVar19 = *(uint **)(*puVar7 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar19 = (uint *)((uint)puVar19 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)unaff_r4 * ((uint)puVar19 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar19] = (uint)puVar7;
        }
      }
      else {
        puVar19 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar19 = (uint *)((int)puVar19 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r9 < puVar19) {
          unaff_r9 = puVar19;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar15 = (undefined4 *)FUN_0c689664(8);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar15;
          if (iVar20 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar15 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar20 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar24 = (byte *)((int)param_3 + iVar20);
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar20 = iVar20 + 4;
          } while (iVar20 != (int)unaff_r9 * 4);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            param_3 = (uint *)((int)unaff_r9 + -1);
            puVar19 = (uint *)piVar5[1];
            if (((uint)param_3 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2fc;
              piVar21 = (int *)*piVar5;
joined_r0x0c8b88c8:
              if (piVar21 != (int *)0x0) {
                do {
                  puVar29 = (uint *)piVar21[1];
                  if (unaff_r9 <= puVar29) {
                    param_3 = (uint *)((uint)puVar29 / (uint)unaff_r9);
                    puVar29 = (uint *)((int)puVar29 - (int)unaff_r9 * (int)param_3);
                  }
                  if (puVar29 != puVar19) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar29] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar29] = (uint)piVar5;
                  }
                  piVar16 = (int *)*piVar21;
                  puVar19 = puVar29;
                  piVar5 = piVar21;
                  piVar21 = piVar16;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar17 = (uint)puVar19 & (uint)param_3;
            piVar21 = (int *)*piVar5;
            while (piVar16 = piVar21, piVar16 != (int *)0x0) {
              uVar18 = piVar16[1] & (uint)param_3;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar16;
                  uVar18 = uVar17;
                  piVar16 = piVar5;
                }
              }
              uVar17 = uVar18;
              piVar5 = piVar16;
              piVar21 = (int *)*piVar16;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          puVar29 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar29 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < unaff_r9) {
            cVar25 = (uint *)0x3fffffff < unaff_r9;
            if (!(bool)cVar25) {
              puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar20 = *unaff_r11;
              *unaff_r11 = (int)puVar15;
              if (iVar20 != 0) {
LAB_0c8b886c:
                FUN_0c688864(iVar20,unaff_r11[1] << 2);
                puVar15 = (undefined4 *)*unaff_r11;
              }
              param_3 = (uint *)0x0;
              unaff_r11[1] = (int)unaff_r9;
              *puVar15 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)0x0;
                puVar19 = (uint *)piVar5[1];
                goto LAB_0c8b8f1e;
              }
              goto LAB_0c8b8916;
            }
            goto LAB_0c8ba4d6;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < unaff_r4) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar29 = unaff_r9;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar19 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar19) {
LAB_0c8b8c14:
                puVar29 = puVar19;
                if (unaff_r4 <= puVar19) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
                  iVar20 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar20 == 0) {
                    unaff_r11[1] = 0;
                    iVar20 = 0;
                  }
                  else {
                    FUN_0c688864(iVar20,unaff_r11[1] << 2);
                    iVar20 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar25 = (uint *)0x3fffffff < puVar29;
              if ((bool)cVar25) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar19) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
                puVar19 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar19) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar19 <= unaff_r9) goto LAB_0c8b9116;
              puVar29 = (uint *)0x1;
            }
            unaff_r7[7] = puVar29;
            puVar15 = (undefined4 *)FUN_0c689664((int)puVar29 * 4);
            iVar20 = *unaff_r11;
            puVar19 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar15;
            if (iVar20 == 0) {
              unaff_r11[1] = (int)puVar19;
            }
            else {
              iVar13 = unaff_r11[1];
              unaff_r7[7] = puVar19;
              FUN_0c688864(iVar20,iVar13 << 2);
              puVar19 = (uint *)unaff_r7[7];
              puVar15 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar19;
            }
            param_3 = (uint *)0x0;
            *puVar15 = 0;
            if (puVar19 == (uint *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                puVar29 = (uint *)piVar5[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar20 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while ((int)puVar29 * 4 - iVar20 != 0);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)((int)puVar19 + -1);
                puVar29 = (uint *)piVar5[1];
                if (((uint)param_3 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar19 * ((uint)puVar29 / (uint)puVar19)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar29] = 0x2013d2fc;
                  piVar21 = (int *)*piVar5;
joined_r0x0c8b8bb0:
                  if (piVar21 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar21[1];
                      if (puVar19 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar19 * ((uint)param_3 / (uint)puVar19));
                      }
                      if (param_3 != puVar29) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                      }
                      piVar16 = (int *)*piVar21;
                      piVar5 = piVar21;
                      piVar21 = piVar16;
                      puVar29 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar29 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar17 = (uint)puVar29 & (uint)param_3;
                piVar21 = (int *)*piVar5;
                while (piVar16 = piVar21, piVar16 != (int *)0x0) {
                  uVar18 = piVar16[1] & (uint)param_3;
                  if (uVar18 != uVar17) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar16;
                      *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
                      piVar16 = piVar5;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  piVar5 = piVar16;
                  piVar21 = (int *)*piVar16;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar20 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8990:
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
        ;
        puVar15 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar15;
        *puVar7 = (uint)param_3;
        *puVar15 = puVar7;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar10 = unaff_r9;
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) break;
      unaff_r10 = unaff_r10 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  puVar7 = unaff_r7 + 0x29;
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
  puVar15 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar15 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar15;
  uVar2 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar15[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar15 = uVar6;
  puVar15[1] = uVar2;
  *(undefined2 *)(puVar15 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar15 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar15 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar15;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar20 = iRam2013d2e4;
  puVar15[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar15 = uVar6;
  puVar15[1] = uVar2;
  *(undefined1 *)(puVar15 + 3) = uVar4;
  if (iVar20 != 0) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar13 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar13 = iVar13 + 1;
    } while (iVar20 != iVar13);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar29 = unaff_r7 + 0x11;
      *unaff_r7 = puVar7;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
  goto LAB_0c8b828c;
code_r0x0c8b88da:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar29] = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b8bb0;
LAB_0c8b7b98:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c8b9702:
    param_3 = (uint *)unaff_r7[6];
    goto LAB_0c8b9704;
  }
  goto LAB_0c8b7ba0;
LAB_0c8b9704:
  in_s13 = (float)unaff_r11[4];
  in_s15 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r4 * in_s13;
  if (in_s15 != fVar28 && in_s15 < fVar28 == (NAN(in_s15) || NAN(fVar28))) {
LAB_0c8b972e:
    in_CY = (uint *)0x1 < unaff_r4;
    in_ZR = unaff_r4 == (uint *)0x2;
    goto code_r0x0c8b9730;
  }
  unaff_r10 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
  goto LAB_0c8b9466;
LAB_0c8ba4d6:
  uVar30 = heapcheck();
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar17 = uRam00000017;
  iVar20 = iRam00000013;
  piVar5 = (int *)uVar30;
  if (cVar25 == '\0') {
    uRam00000023._3_1_ = (undefined1)((uint6)uVar30 >> 0x20);
    uRam00000027 = (undefined1)((uint6)uVar30 >> 0x28);
code_r0x0c8ba4e6:
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar18 = piStack_1c[1];
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar18 = uVar18 & uVar17 - 1;
      }
      else if (uVar17 <= uVar18) {
        uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
      }
      *(int ***)(iVar20 + uVar18 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar18 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar18 = uVar18 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar18) {
          uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 5);
      piVar21 = (int *)*piStack_1c;
      piVar5 = piStack_1c;
      while( true ) {
        piVar16 = piVar21;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
          FUN_0c688864(piVar5,0x24);
        }
        else {
          FUN_0c688864(piVar5,0x24);
        }
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 5);
        piVar21 = (int *)*piVar16;
        piVar5 = piVar16;
      }
    }
    if (iVar20 != 0) {
      FUN_0c688864(iVar20,uVar17 << 2);
    }
    return;
  }
  if (unaff_r5 != (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
    goto code_r0x0c8ba4e6;
  }
LAB_0c8ba4b2:
  puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
LAB_0c8b9aa8:
  *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
  piVar21 = (int *)*piVar5;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    puVar19 = (uint *)piVar16[1];
    if (unaff_r5 <= puVar19) {
      puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
    }
    if (puVar19 != puVar7) {
      if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar16;
        *piVar16 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar16;
        piVar16 = piVar5;
        puVar19 = puVar7;
      }
    }
    piVar5 = piVar16;
    puVar7 = puVar19;
    piVar21 = (int *)*piVar16;
  }
LAB_0c8b7f5c:
  puVar7 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
  pbVar24 = (byte *)((int)puVar7 + -1);
  puVar19 = (uint *)param_3[1];
  iVar20 = *unaff_r11;
  uVar17 = (uint)puVar7 & (uint)pbVar24;
LAB_0c8b7f6e:
  if (uVar17 == 0) goto LAB_0c8b9588;
  if (puVar7 <= puVar19) {
    puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
  }
  puVar10 = *(uint **)(iVar20 + (int)puVar19 * 4);
  if (puVar10 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
  *param_3 = unaff_r11[2];
  unaff_r11[2] = (int)param_3;
  *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
  if (*param_3 != 0) {
    puVar19 = *(uint **)(*param_3 + 4);
    if (uVar17 == 0) {
      puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
    }
    else if (puVar7 <= puVar19) {
      puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
    }
    *(uint **)(*unaff_r11 + (int)puVar19 * 4) = param_3;
  }
LAB_0c8b7f92:
  param_3 = unaff_r10;
  puVar29 = puVar29 + 5;
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar10 = unaff_r9;
  if (param_3 != (uint *)0x0) {
LAB_0c8b7fa6:
    if (puVar29 == unaff_r7 + 0x1b) {
      bVar1 = (byte)param_3[2];
      puVar7 = (uint *)*unaff_r7;
      puVar19 = (uint *)*param_3;
      while( true ) {
        puVar29 = puVar19;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        puVar10 = unaff_r9;
        unaff_r10 = param_3;
        if (puVar29 == (uint *)0x0) break;
        bVar1 = (byte)puVar29[2];
        puVar19 = (uint *)*puVar29;
        param_3 = puVar29;
      }
      goto LAB_0c8b8434;
    }
LAB_0c8b7cb8:
    puVar10 = param_3 + 2;
    unaff_r7[7] = puVar29;
    FUN_0c15daf8(puVar10,puVar29);
    puVar29 = (uint *)unaff_r7[7];
    param_3[5] = puVar29[3];
    *(byte *)(param_3 + 6) = (byte)puVar29[4];
    unaff_r10 = (uint *)*param_3;
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
      uVar17 = param_3[3];
      unaff_r5 = (uint *)param_3[4];
    }
    else {
      uVar17 = (uint)(byte)((byte)*puVar10 >> 1);
      unaff_r5 = (uint *)((int)param_3 + 9);
    }
    uVar18 = uVar17;
    if (3 < uVar17) {
      puVar19 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
      uVar9 = uVar17;
      do {
        puVar7 = unaff_r5 + 1;
        uVar9 = (int)unaff_r9 * uVar9 ^
                (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
        unaff_r5 = puVar7;
      } while (puVar7 != puVar19);
      uVar18 = uVar17 & 3;
      uVar17 = uVar9;
      unaff_r5 = puVar19;
    }
    if (uVar18 == 2) {
LAB_0c8b950a:
      uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
      uVar17 = (int)unaff_r9 * (uVar17 ^ (byte)*unaff_r5);
    }
    else {
      if (uVar18 == 3) {
        uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
        goto LAB_0c8b950a;
      }
      if (uVar18 == 1) goto LAB_0c8b7d2e;
    }
    uVar17 = (int)unaff_r9 * (uVar17 ^ uVar17 >> 0xd);
    puVar19 = (uint *)(uVar17 ^ uVar17 >> 0xf);
    param_3[1] = (uint)puVar19;
    puVar7 = (uint *)unaff_r11[1];
    if (puVar7 == (uint *)0x0) {
      fVar28 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar28 * unaff_s16 < fVar27) << 0x1f) < 0) {
        unaff_r4 = (uint *)0x0;
        goto LAB_0c8b991a;
      }
      puVar19 = (uint *)0x1;
      goto LAB_0c8b94be;
    }
    pbVar24 = (byte *)((int)puVar7 + -1);
    uVar17 = (uint)puVar7 & (uint)pbVar24;
    unaff_r7[6] = pbVar24;
    if (uVar17 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar24 & (uint)puVar19);
      puVar14 = (uint *)((uint)pbVar24 & (uint)puVar19);
LAB_0c8b7d60:
      iVar20 = *unaff_r11;
      puVar15 = *(undefined4 **)(iVar20 + (int)puVar14 * 4);
    }
    else {
      if (puVar19 < puVar7) {
        unaff_r7[7] = puVar19;
        puVar14 = puVar19;
        goto LAB_0c8b7d60;
      }
      iVar13 = (int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7);
      iVar20 = *unaff_r11;
      unaff_r7[7] = iVar13;
      puVar15 = *(undefined4 **)(iVar20 + iVar13 * 4);
    }
    if ((puVar15 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar15, unaff_r5 != (uint *)0x0)) {
      unaff_r7[3] = pbVar24;
      unaff_r7[4] = puVar29;
      unaff_r7[5] = unaff_r10;
      unaff_r7[2] = param_3;
      puVar29 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar20;
      unaff_r7[7] = uVar17;
      do {
        puVar14 = (uint *)unaff_r5[1];
        if (puVar19 != puVar14) {
          if (unaff_r7[7] == 0) {
            do {
              if ((puVar29 != (uint *)((uint)puVar14 & unaff_r7[6])) ||
                 (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
              puVar14 = (uint *)unaff_r5[1];
            } while (puVar19 != puVar14);
          }
          else {
            do {
              if (puVar7 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
              }
              if ((puVar29 != puVar14) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              goto LAB_0c8b7de8;
              puVar14 = (uint *)unaff_r5[1];
            } while (puVar19 != puVar14);
          }
        }
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar17 != (byte)((byte)*puVar10 >> 1)) goto LAB_0c8b7de2;
          pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
          if (uVar17 == 0) goto LAB_0c8b91f8;
          pbVar24 = pbVar24 + -1;
          puVar14 = unaff_r5 + 2;
          while( true ) {
            puVar14 = (uint *)((int)puVar14 + 1);
            pbVar24 = pbVar24 + 1;
            if (*(byte *)puVar14 != *pbVar24) break;
            if ((byte *)((int)unaff_r5 + (uVar17 - (int)puVar14) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar17 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar17) {
              pbVar24 = (byte *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar17 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar17 == (byte)((byte)*puVar10 >> 1)) {
            uVar17 = unaff_r5[4];
            pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
            iVar20 = FUN_0c130b48(uVar17,pbVar24);
            if (iVar20 == 0) goto LAB_0c8b91f8;
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
          puVar29 = (uint *)unaff_r7[4];
          unaff_r10 = (uint *)unaff_r7[5];
          param_3 = (uint *)unaff_r7[2];
          pbVar24 = (byte *)unaff_r7[3];
          fVar28 = (float)unaff_r11[4];
          fVar27 = (float)(unaff_r11[3] + 1);
          fVar26 = (float)puVar7 * fVar28;
          uVar17 = unaff_r7[7];
          iVar20 = unaff_r7[1];
          if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26)))
          goto LAB_0c8b7f6e;
          goto LAB_0c8b7e20;
        }
      } while( true );
    }
    fVar28 = (float)unaff_r11[4];
    fVar27 = (float)(unaff_r11[3] + 1);
    if (-1 < (int)((uint)((float)puVar7 * fVar28 < fVar27) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
    unaff_r4 = (uint *)((int)puVar7 * 2);
    if ((uint *)0x2 < puVar7) {
      fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
      puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((unaff_r7[6] & (uint)puVar7) != 0) {
        unaff_r4 = (uint *)((int)unaff_r4 + 1);
      }
      if (unaff_r4 < puVar19) {
        unaff_r4 = puVar19;
      }
      if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
      unaff_r4 = (uint *)0x2;
      goto LAB_0c8b951c;
    }
LAB_0c8b991a:
    puVar19 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r4 < puVar19) {
      unaff_r4 = puVar19;
    }
    if (unaff_r4 != (uint *)0x1) {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = puVar29;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar29 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar7 = (uint *)unaff_r11[1];
      }
      if (unaff_r4 <= puVar7) goto LAB_0c8b9516;
      cVar25 = (uint *)0x3fffffff < unaff_r4;
      unaff_r7[6] = puVar29;
      unaff_r7[7] = param_3;
      if ((bool)cVar25) goto LAB_0c8ba4d6;
      puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
      puVar29 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar20 != 0) {
LAB_0c8b7e80:
        iVar13 = unaff_r11[1];
        unaff_r7[6] = puVar29;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar20,iVar13 << 2);
        puVar29 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar15 = (undefined4 *)*unaff_r11;
      }
      pbVar24 = (byte *)0x0;
      unaff_r11[1] = (int)unaff_r4;
      *puVar15 = 0;
      if (unaff_r4 == (uint *)0x1) {
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar19 = (uint *)piVar5[1];
        goto LAB_0c8b9cce;
      }
LAB_0c8b7ea4:
      iVar20 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar20) = 0;
        iVar20 = iVar20 + 4;
      } while ((int)unaff_r4 * 4 - iVar20 != 0);
      piVar5 = (int *)unaff_r11[2];
      if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar24 = (byte *)((int)unaff_r4 + -1);
      puVar19 = (uint *)piVar5[1];
      if (((uint)pbVar24 & (uint)unaff_r4) == 0) goto LAB_0c8b9cce;
      if (unaff_r4 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)unaff_r4 * ((uint)puVar19 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
      piVar21 = (int *)*piVar5;
joined_r0x0c8b7ee6:
      if (piVar21 != (int *)0x0) {
        do {
          puVar7 = (uint *)piVar21[1];
          if (unaff_r4 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
          }
          if (puVar7 != puVar19) {
            if (*(int *)(*unaff_r11 + (int)puVar7 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar5;
          }
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
          piVar21 = piVar16;
          puVar19 = puVar7;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
    if (puVar7 < (uint *)0x2) {
      unaff_r7[6] = puVar29;
      unaff_r7[7] = param_3;
      puVar15 = (undefined4 *)FUN_0c689664(8);
      puVar29 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar20 != 0) {
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
      *puVar15 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b7ea4;
    }
    unaff_r4 = (uint *)0x2;
LAB_0c8b9516:
    if (puVar7 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r5 = unaff_r4;
    if ((puVar7 < (uint *)0x3) || (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0)) {
      unaff_r7[6] = puVar29;
      unaff_r7[7] = param_3;
      puVar19 = (uint *)FUN_0c14b6ec(puVar19);
      puVar29 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      if (unaff_r4 < puVar19) {
LAB_0c8b9a2e:
        unaff_r5 = puVar19;
        if (puVar7 <= puVar19) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
        cVar25 = (uint *)0x3fffffff < unaff_r5;
        if (!(bool)cVar25) goto LAB_0c8b9a3c;
        goto LAB_0c8ba4d6;
      }
LAB_0c8b9552:
      if (unaff_r4 != (uint *)0x0) goto LAB_0c8b9a34;
      iVar20 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar20 == 0) {
        unaff_r11[1] = 0;
        iVar20 = 0;
      }
      else {
        iVar13 = unaff_r11[1];
        unaff_r7[6] = puVar29;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar20,iVar13 << 2);
        puVar29 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar20 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar7 = (uint *)0x0;
      pbVar24 = (byte *)0xffffffff;
      puVar19 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
      puVar10 = *(uint **)(iVar20 + (int)puVar19 * 4);
      uVar17 = 0;
      if (puVar10 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar10;
      *puVar10 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
    if ((uint *)0x1 < puVar19) {
      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
      if (unaff_r4 < puVar19) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar19 <= unaff_r4) goto LAB_0c8b9552;
    unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
    unaff_r7[6] = puVar29;
    unaff_r7[7] = param_3;
    puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
    puVar29 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    iVar20 = *unaff_r11;
    *unaff_r11 = (int)puVar15;
    if (iVar20 == 0) {
      unaff_r11[1] = (int)unaff_r5;
    }
    else {
      iVar13 = unaff_r11[1];
      unaff_r7[6] = puVar29;
      unaff_r7[7] = param_3;
      FUN_0c688864(iVar20,iVar13 << 2);
      puVar29 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      puVar15 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)unaff_r5;
    }
    pbVar24 = (byte *)0x0;
    *puVar15 = 0;
    if (unaff_r5 == (uint *)0x1) {
      piVar5 = (int *)unaff_r11[2];
      if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
      puVar7 = (uint *)piVar5[1];
      goto LAB_0c8ba440;
    }
    iVar20 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while ((int)unaff_r5 * 4 - iVar20 != 0);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
    pbVar24 = (byte *)((int)unaff_r5 + -1);
    puVar7 = (uint *)piVar5[1];
    if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
    if (unaff_r5 <= puVar7) goto LAB_0c8ba4b2;
    goto LAB_0c8b9aa8;
  }
LAB_0c8b9206:
  unaff_r7[5] = puVar29;
  puVar7 = (uint *)*unaff_r7;
  unaff_r10 = param_3;
  if (puVar29 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar7;
  unaff_r9 = puVar10;
  do {
    pbVar24 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar24 + 3);
      pbVar24 = *(byte **)(pbVar24 + 7);
    }
    else {
      uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar22 = pbVar24;
    uVar18 = uVar17;
    uVar9 = uVar17;
    if (3 < uVar17) {
      do {
        pbVar12 = pbVar22 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar22 = pbVar12;
      } while (pbVar24 + (uVar17 - 4 & 0xfffffffc) + 4 != pbVar12);
      pbVar22 = pbVar24 + (uVar17 - 4 & 0xfffffffc) + 4;
      uVar18 = uVar17 & 3;
    }
    if (uVar18 == 2) {
LAB_0c8b8518:
      uVar9 = uVar9 ^ (uint)pbVar22[1] << 8;
LAB_0c8b82f4:
      uVar9 = (*pbVar22 ^ uVar9) * 0x5bd1e995;
    }
    else {
      if (uVar18 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar22[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar18 == 1) goto LAB_0c8b82f4;
    }
    uVar18 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    puVar7 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    if (puVar7 != (uint *)0x0) {
      pbVar22 = (byte *)((int)puVar7 + -1);
      unaff_r7[4] = (uint)puVar7 & (uint)pbVar22;
      if (((uint)puVar7 & (uint)pbVar22) == 0) {
        puVar10 = (uint *)((uint)unaff_r4 & (uint)pbVar22);
      }
      else {
        puVar10 = unaff_r4;
        if (puVar7 <= unaff_r4) {
          puVar10 = (uint *)((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)puVar10 * 4);
      unaff_r7[6] = (int)puVar10 << 2;
      unaff_r9 = puVar10;
      if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar22;
      unaff_r7[3] = pbVar24;
      do {
        puVar19 = (uint *)piVar5[1];
        if (unaff_r4 != puVar19) {
          if (unaff_r7[4] == 0) {
            while ((puVar10 == (uint *)((uint)puVar19 & unaff_r7[2]) &&
                   (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0))) {
              puVar19 = (uint *)piVar5[1];
              if (unaff_r4 == puVar19) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (puVar7 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
              }
              if ((puVar10 != puVar19) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) break;
              puVar19 = (uint *)piVar5[1];
              if (unaff_r4 == puVar19) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar5 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar17 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar17 != 0) {
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar21 = piVar5 + 2;
            do {
              piVar21 = (int *)((int)piVar21 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar21 != *pcVar11) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar5[3] == uVar17) &&
           (iVar20 = FUN_0c130b48(piVar5[4],unaff_r7[3],uVar17), iVar20 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar5 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar5 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (uint *)unaff_r7[7];
      puVar29 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar29 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar5 + 2) = (char)((int)unaff_r9 << 1);
          iVar20 = (int)piVar5 + 9;
        }
        else {
          cVar25 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar20 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar17 = unaff_r7[4];
          piVar5[4] = iVar20;
          piVar5[2] = uVar17 | 1;
          uVar6 = unaff_r7[3];
          piVar5[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar20,uVar6,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar20 = *(int *)((int)param_3 + 3);
        iVar13 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar5[3] = iVar20;
        piVar5[4] = iVar13;
      }
      iVar20 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar20;
    }
    fVar28 = (float)unaff_r11[4];
    fVar27 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)puVar7 * fVar28;
    param_3 = (uint *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    puVar10 = unaff_r9;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (puVar7 == (uint *)0x0) {
        puVar19 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar20 = *unaff_r11;
      iVar13 = unaff_r7[6];
LAB_0c8b8400:
      piVar21 = *(int **)(iVar20 + iVar13);
      if (piVar21 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar5 = unaff_r11[2];
      iVar13 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar20 + iVar13) = 0x2013d2e8;
      if (*piVar5 != 0) {
        puVar19 = *(uint **)(*piVar5 + 4);
        if (((uint)puVar7 & (uint)((int)puVar7 + -1)) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar7 + -1));
        }
        else if (puVar7 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
        }
        *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar5;
      }
    }
    else {
      puVar19 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
      else if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar19) {
        unaff_r5 = puVar19;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar7 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar7) {
          unaff_r5 = (uint *)0x2;
          puVar29 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        iVar20 = *unaff_r11;
        *unaff_r11 = (int)puVar15;
        if (iVar20 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar15 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar20 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar20) = 0;
          iVar20 = iVar20 + 4;
        } while (iVar20 != (int)unaff_r5 * 4);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          pbVar24 = (byte *)((int)unaff_r5 + -1);
          puVar19 = (uint *)piVar21[1];
          if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
          for (piVar16 = (int *)*piVar21; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            while( true ) {
              puVar7 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
              }
              if (puVar7 == puVar19) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
              *piVar21 = *piVar16;
              *piVar16 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar16;
              piVar16 = (int *)*piVar21;
              if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar21;
LAB_0c8b8632:
            piVar21 = piVar16;
            puVar19 = puVar7;
          }
        }
LAB_0c8b863a:
        puVar7 = (uint *)unaff_r11[1];
        puVar10 = unaff_r9;
      }
      else {
        puVar29 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar29 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar7 = (uint *)unaff_r11[1];
        if (puVar7 < unaff_r5) {
          cVar25 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar25) {
            puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar20 = *unaff_r11;
            *unaff_r11 = (int)puVar15;
            if (iVar20 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar20,unaff_r11[1] << 2);
              puVar15 = (undefined4 *)*unaff_r11;
            }
            pbVar24 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar15 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              puVar19 = (uint *)piVar21[1];
LAB_0c8b8e9a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar19 & (uint)pbVar24;
              piVar16 = (int *)*piVar21;
              while (piVar8 = piVar16, piVar8 != (int *)0x0) {
                uVar18 = piVar8[1] & (uint)pbVar24;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r11 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar8;
                    piVar8 = piVar21;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar21 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar7) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((puVar7 < (uint *)0x3) ||
             (puVar29 = (uint *)((int)puVar7 + -1), ((uint)puVar29 & (uint)puVar7) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar10) {
LAB_0c8b8ad2:
              unaff_r9 = puVar10;
              if (puVar7 <= puVar10) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar20 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar20 == 0) {
                  unaff_r11[1] = 0;
                  iVar20 = 0;
                }
                else {
                  FUN_0c688864(iVar20,unaff_r11[1] << 2);
                  iVar20 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar13 = (int)unaff_r4 << 2;
                puVar7 = (uint *)0x0;
                unaff_r7[6] = iVar13;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar25 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar25) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar19) {
              puVar29 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar10 = (uint *)(1 << ((uint)puVar29 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar10) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar19 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar15;
          if (iVar20 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar15 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar24 = (byte *)0x0;
          *puVar15 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              puVar19 = (uint *)piVar21[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar19 & (uint)pbVar24;
              piVar16 = (int *)*piVar21;
              while (piVar8 = piVar16, piVar8 != (int *)0x0) {
                uVar18 = piVar8[1] & (uint)pbVar24;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar8;
                    piVar8 = piVar21;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar21 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
            goto LAB_0c8b863a;
          }
          iVar20 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while ((int)unaff_r9 * 4 != iVar20);
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
          pbVar24 = (byte *)((int)unaff_r9 + -1);
          puVar19 = (uint *)piVar21[1];
          if (((uint)pbVar24 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
          if (unaff_r9 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar7 = puVar19;
            piVar16 = piVar21;
            piVar21 = (int *)*piVar16;
            while( true ) {
              if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
              puVar19 = (uint *)piVar21[1];
              if (unaff_r9 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9));
              }
              if (puVar19 == puVar7) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) break;
              *piVar16 = *piVar21;
              *piVar21 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar21;
              piVar21 = (int *)*piVar16;
            }
            *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar16;
          } while( true );
        }
      }
      iVar20 = *unaff_r11;
      if (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar7 + -1));
LAB_0c8b896e:
        iVar13 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar13;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < puVar7) goto LAB_0c8b896e;
      iVar13 = ((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7)) * 4;
      unaff_r7[6] = iVar13;
      piVar21 = *(int **)(iVar20 + iVar13);
      if (piVar21 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar5 = *piVar21;
      *piVar21 = (int)piVar5;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar20 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar20 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar10;
  } while ((undefined4 *)(iVar20 + 0x14) != unaff_r7 + 0x1b);
  puVar7 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puRam2013d2dc;
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    unaff_r9 = puRam2013d2dc;
  }
  puVar29 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)puVar29 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar25 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar20 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)unaff_r5;
    puVar7[2] = (uint)unaff_r9;
    unaff_r9 = puVar10;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar7,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar10 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  puVar29 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar29 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar25 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar29 = puRam2013d2d8 + 4;
      iVar20 = FUN_0c689664((uint)puVar29 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar29 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar10,(byte *)((int)puVar19 + 1));
  }
  else {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)puVar19;
    puVar7[2] = (uint)puVar10;
    puVar10 = unaff_r9;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar7,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar14 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  puVar29 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar29 << 0x1f);
  if (-1 < (int)param_3) {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)puVar19;
    puVar7[2] = (uint)puVar14;
    goto LAB_0c8b84aa;
  }
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar20 = (int)unaff_r7 + 0xa5;
    goto LAB_0c8ba030;
  }
  cVar25 = (uint *)0xffffffee < puRam2013d2d8;
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puVar10;
  if (puRam2013d2d8 < (uint *)0xfffffff0) {
    puVar29 = puRam2013d2d8 + 4;
    iVar20 = FUN_0c689664((uint)puVar29 & 0xfffffff0);
    unaff_r7[0x29] = (uint)puVar29 & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar19;
    unaff_r7[0x2b] = iVar20;
LAB_0c8ba030:
    func_0x0c4c7d80(iVar20,puVar14,(byte *)((int)puVar19 + 1));
LAB_0c8b84aa:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c8b6af8(puVar7,0x2013d2e0,uVar6);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  goto LAB_0c8ba4d6;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar29 = (uint *)(unaff_r7[4] + 0x14);
  puVar10 = unaff_r9;
  if (param_3 == (uint *)0x0) goto LAB_0c8b9206;
  goto LAB_0c8b7fa6;
code_r0x0c8b7f1e:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b7ee6;
LAB_0c8b9cce:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2e8;
  uVar17 = (uint)puVar19 & (uint)pbVar24;
  piVar21 = (int *)*piVar5;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar24;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar5;
        uVar18 = uVar17;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar16;
    piVar21 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2e8;
  uVar17 = (uint)puVar7 & (uint)pbVar24;
  piVar21 = (int *)*piVar5;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar24;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar5;
        uVar18 = uVar17;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar16;
    piVar21 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
LAB_0c8b9da0:
  piVar5 = (int *)unaff_r11[2];
  if (piVar5 != (int *)0x0) {
    pbVar24 = (byte *)0x0;
    puVar19 = (uint *)piVar5[1];
LAB_0c8b9dae:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2fc;
    uVar17 = (uint)puVar19 & (uint)pbVar24;
    piVar21 = (int *)*piVar5;
    while (piVar16 = piVar21, piVar16 != (int *)0x0) {
      uVar18 = piVar16[1] & (uint)pbVar24;
      if (uVar18 != uVar17) {
        if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar16;
          *piVar16 = **(int **)(*unaff_r11 + uVar18 * 4);
          **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar16;
          uVar18 = uVar17;
          piVar16 = piVar5;
        }
      }
      uVar17 = uVar18;
      piVar5 = piVar16;
      piVar21 = (int *)*piVar16;
    }
  }
  goto LAB_0c8b9452;
code_r0x0c8b9416:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b9404;
}


