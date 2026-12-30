// FUN_0c88c0e8 @ 0xc88c0e8  (thumb)

int * FUN_0c88c0e8(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int unaff_r4;
  int iVar14;
  uint *puVar15;
  int unaff_r5;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint *puVar20;
  uint unaff_r10;
  undefined4 *unaff_r11;
  uint uVar21;
  int *in_r12;
  uint *puVar22;
  int in_lr;
  uint *puVar23;
  int *piVar24;
  char in_ZR;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  int iStack_a4;
  uint *puStack_a0;
  int *piStack_9c;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int *piStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  uint uStack_40;
  uint *puStack_3c;
  int *piStack_38;
  int iStack_34;
  
  while( true ) {
    if (in_ZR != '\0') {
      in_ZR = unaff_r4 == unaff_r5;
    }
    if (in_ZR != '\0') break;
LAB_0c88c0cc:
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c88c22e;
    if (unaff_r6 != param_4[1]) goto LAB_0c88c0c2;
    unaff_r4 = param_4[2];
    unaff_r5 = *in_r12;
    in_ZR = param_4[3] == in_r12[1];
  }
  uVar16 = *(undefined4 *)(unaff_r7 + 4);
  iVar14 = *(int *)(unaff_r7 + 8);
  FUN_0c688864();
  goto LAB_0c88beae;
LAB_0c88c2e4:
  do {
    puVar17 = (uint *)(1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff));
    uVar8 = 1 << (uVar10 & 0xff);
    if ((uStack_5c & uVar8) != 0 || (uStack_60 & (uint)puVar17) != 0) {
      iStack_50 = param_5;
      piStack_38 = (int *)param_5;
      iStack_34 = iStack_4c;
      uStack_58 = uVar8;
      puStack_54 = puVar17;
      uStack_40 = uVar8;
      puStack_3c = puVar17;
      piStack_64 = (int *)FUN_0c689664(0x20);
      puVar15 = (uint *)(piStack_64 + 2);
      puVar18 = puVar17;
      if (puVar15 != (uint *)0x0) {
        piStack_64[2] = uVar8;
        piStack_64[3] = (int)puVar17;
        piStack_38 = (int *)param_5;
        puVar18 = (uint *)(piStack_64 + 4);
        *puVar18 = uVar8;
        piStack_64[5] = (int)puVar17;
        piStack_64[6] = param_5;
        piStack_64[7] = iStack_34;
        uStack_40 = uVar8;
        puStack_3c = puVar17;
      }
      uVar8 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995
              ^ ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
      uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
      piStack_64[1] = uVar8 ^ uVar8 >> 0xf;
      *piStack_64 = 0;
      uVar8 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995
              ^ ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
      uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
      puVar20 = *(uint **)(iVar14 + 0x54);
      puVar17 = (uint *)(uVar8 ^ uVar8 >> 0xf);
      piStack_64[1] = (int)puVar17;
      if (puVar20 == (uint *)0x0) {
        fVar25 = *(float *)(iVar14 + 0x60);
        fVar26 = fVar25 * 0.0;
        fVar27 = (float)(*(int *)(iVar14 + 0x5c) + 1);
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
          puVar6 = (uint *)0x1;
        }
        else {
          puVar15 = (uint *)0x0;
LAB_0c88c80e:
          puVar6 = (uint *)((int)puVar15 + 1);
        }
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (puVar15 < puVar6) {
          puVar15 = puVar6;
        }
        if (puVar15 == (uint *)0x1) {
          if ((uint *)0x1 < puVar20) {
            puVar15 = (uint *)0x2;
            goto LAB_0c88c5fa;
          }
          puVar1 = (undefined4 *)FUN_0c689664(8);
          iVar3 = *(int *)(iVar14 + 0x50);
          *(undefined4 **)(iVar14 + 0x50) = puVar1;
          if (iVar3 != 0) {
            puVar15 = (uint *)0x2;
LAB_0c88c50e:
            FUN_0c688864(iVar3,*(int *)(iVar14 + 0x54) << 2);
            puVar1 = *(undefined4 **)(iVar14 + 0x50);
            goto LAB_0c88c51c;
          }
          puVar15 = (uint *)0x2;
          *puVar1 = 0;
          *(undefined4 *)(iVar14 + 0x54) = 2;
LAB_0c88c52e:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar1 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if ((int)puVar15 * 4 - iVar3 == 0) break;
            puVar1 = *(undefined4 **)(iVar14 + 0x50);
          }
          piVar2 = *(int **)(iVar14 + 0x58);
          if (piVar2 != (int *)0x0) {
            uVar8 = (int)puVar15 - 1;
            puVar17 = (uint *)piVar2[1];
            if ((uVar8 & (uint)puVar15) == 0) {
LAB_0c88c890:
              *(int *)(*(int *)(iVar14 + 0x50) + ((uint)puVar17 & uVar8) * 4) = iVar14 + 0x58;
              uVar19 = (uint)puVar17 & uVar8;
              piVar24 = (int *)*piVar2;
              while (piVar13 = piVar24, piVar13 != (int *)0x0) {
                uVar12 = piVar13[1] & uVar8;
                if (uVar12 != uVar19) {
                  if (*(int *)(*(int *)(iVar14 + 0x50) + uVar12 * 4) == 0) {
                    *(int **)(*(int *)(iVar14 + 0x50) + uVar12 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar13;
                    *piVar13 = **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar12 * 4);
                    **(int **)(*(int *)(iVar14 + 0x50) + uVar12 * 4) = (int)piVar13;
                    piVar13 = piVar2;
                    uVar12 = uVar19;
                  }
                }
                uVar19 = uVar12;
                piVar2 = piVar13;
                piVar24 = (int *)*piVar13;
              }
            }
            else {
              if (puVar15 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar15 * ((uint)puVar17 / (uint)puVar15));
              }
              *(int *)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = iVar14 + 0x58;
LAB_0c88c572:
              puVar18 = puVar17;
              piVar24 = piVar2;
              piVar2 = (int *)*piVar24;
              if (piVar2 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar2[1];
                  if (puVar15 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar15 * ((uint)puVar17 / (uint)puVar15)
                                      );
                  }
                  if (puVar17 == puVar18) goto LAB_0c88c572;
                  if (*(int *)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) == 0) break;
                  *piVar24 = *piVar2;
                  *piVar2 = **(int **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4);
                  **(undefined4 **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = piVar2;
                  piVar2 = (int *)*piVar24;
                  if (piVar2 == (int *)0x0) goto LAB_0c88c5b8;
                }
                *(int **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = piVar24;
                goto LAB_0c88c572;
              }
            }
          }
          goto LAB_0c88c5b8;
        }
LAB_0c88c4e6:
        if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar15);
          puVar20 = *(uint **)(iVar14 + 0x54);
        }
        if (puVar20 < puVar15) {
          if (puVar15 < (uint *)0x40000000) {
            puVar1 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
            iVar3 = *(int *)(iVar14 + 0x50);
            *(undefined4 **)(iVar14 + 0x50) = puVar1;
            if (iVar3 != 0) goto LAB_0c88c50e;
LAB_0c88c51c:
            uVar8 = 0;
            *(uint **)(iVar14 + 0x54) = puVar15;
            *puVar1 = 0;
            if (puVar15 != (uint *)0x1) {
              puVar1 = *(undefined4 **)(iVar14 + 0x50);
              goto LAB_0c88c52e;
            }
            piVar2 = *(int **)(iVar14 + 0x58);
            if (piVar2 != (int *)0x0) {
              puVar17 = (uint *)piVar2[1];
              goto LAB_0c88c890;
            }
            goto LAB_0c88c5b8;
          }
LAB_0c88c996:
          uVar16 = 0xc88c99b;
          uVar28 = heapcheck();
          puVar6 = (uint *)((ulonglong)uVar28 >> 0x20);
          uStack_84 = 0x5bd1e995;
          puStack_94 = puVar15;
          puStack_90 = puVar18;
          puStack_8c = puVar17;
          puStack_88 = (undefined1 *)&iStack_70;
          puStack_80 = puVar20;
          uStack_7c = uVar10;
          iStack_78 = iVar14;
          uStack_74 = uVar16;
          iVar14 = (**(code **)(*(int *)uVar28 + 0x40))();
          iVar5 = ((int *)uVar28)[1];
          iVar3 = FUN_0c8aadf4(iVar5);
          piVar2 = (int *)FUN_0c129b1c();
          if ((iVar14 == 0) || (piVar2 = (int *)FUN_0c8aade8(iVar5,iVar14), piVar2 == (int *)0x0))
          goto LAB_0c88ca88;
          piVar24 = (int *)*puVar6;
          uVar8 = puVar6[1];
          uVar10 = *(uint *)(iVar14 + 0x54);
          if (uVar10 == 0) goto LAB_0c88ca88;
          uVar19 = (uVar8 * 0x5bd1e995 ^ uVar8 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                   (((int)piVar24 * 0x5bd1e995 ^ (uint)((int)piVar24 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
          uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
          uVar12 = uVar10 - 1;
          uVar19 = uVar19 ^ uVar19 >> 0xf;
          if ((uVar10 & uVar12) == 0) {
            uVar21 = uVar19 & uVar12;
          }
          else {
            uVar21 = uVar19;
            if (uVar10 <= uVar19) {
              uVar21 = uVar19 - uVar10 * (uVar19 / uVar10);
            }
          }
          piVar13 = *(int **)(*(int *)(iVar14 + 0x50) + uVar21 * 4);
          if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
          goto LAB_0c88ca88;
          if ((uVar10 & uVar12) == 0) goto LAB_0c88caa2;
          goto LAB_0c88ca4c;
        }
LAB_0c88c5fa:
        if (puVar15 < puVar20) {
          fVar25 = *(float *)(iVar14 + 0x60);
          uVar8 = *(uint *)(iVar14 + 0x5c);
          goto LAB_0c88c606;
        }
LAB_0c88c5bc:
        puVar23 = (uint *)((int)puVar20 + -1);
        puVar17 = (uint *)piStack_64[1];
        iVar3 = *(int *)(iVar14 + 0x50);
        puVar6 = (uint *)((uint)puVar20 & (uint)puVar23);
LAB_0c88c5cc:
        if (puVar6 == (uint *)0x0) goto LAB_0c88c66a;
        if (puVar20 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar20 * ((uint)puVar17 / (uint)puVar20));
        }
        piVar2 = *(int **)(iVar3 + (int)puVar17 * 4);
        if (piVar2 != (int *)0x0) goto LAB_0c88c5e4;
LAB_0c88c676:
        iVar5 = *(int *)(iVar14 + 0x58);
        *(undefined4 *)(iVar14 + 0x58) = piStack_64;
        *piStack_64 = iVar5;
        *(undefined4 **)(iVar3 + (int)puVar17 * 4) = (undefined4 *)(iVar14 + 0x58);
        if (*piStack_64 != 0) {
          puVar17 = *(uint **)(*piStack_64 + 4);
          if (puVar6 == (uint *)0x0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)puVar23);
          }
          else if (puVar20 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar20 * ((uint)puVar17 / (uint)puVar20));
          }
          *(int **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = piStack_64;
        }
      }
      else {
        puVar23 = (uint *)((int)puVar20 + -1);
        puVar6 = (uint *)((uint)puVar20 & (uint)puVar23);
        if (puVar6 == (uint *)0x0) {
          puVar22 = (uint *)((uint)puVar17 & (uint)puVar23);
        }
        else {
          puVar22 = puVar17;
          if (puVar20 <= puVar17) {
            puVar22 = (uint *)((int)puVar17 - (int)puVar20 * ((uint)puVar17 / (uint)puVar20));
          }
        }
        iVar3 = *(int *)(iVar14 + 0x50);
        puVar1 = *(undefined4 **)(iVar3 + (int)puVar22 * 4);
        if ((puVar1 != (undefined4 *)0x0) && (puVar18 = (uint *)*puVar1, puVar18 != (uint *)0x0)) {
          iStack_70 = iVar3;
          if (puVar6 == (uint *)0x0) {
            do {
              while (puStack_6c = puVar23, puStack_68 = puVar20, puVar17 != (uint *)puVar18[1]) {
                if (((uint *)((uint)puVar23 & puVar18[1]) != puVar22) ||
                   (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c88c6b0;
              }
              if (puVar18[3] == piStack_64[3] && puVar18[2] == *puVar15) goto LAB_0c88c43c;
              puVar18 = (uint *)*puVar18;
            } while (puVar18 != (uint *)0x0);
          }
          else {
            do {
              puVar11 = (uint *)puVar18[1];
              puStack_6c = puVar6;
              puStack_68 = puVar23;
              if (puVar17 == puVar11) {
                if (piStack_64[3] == puVar18[3] && *puVar15 == puVar18[2]) goto LAB_0c88c43c;
              }
              else {
                if (puVar20 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar20 * ((uint)puVar11 / (uint)puVar20));
                }
                if (puVar22 != puVar11) break;
              }
              puVar18 = (uint *)*puVar18;
            } while (puVar18 != (uint *)0x0);
          }
        }
LAB_0c88c6b0:
        uVar8 = *(uint *)(iVar14 + 0x5c);
        fVar25 = *(float *)(iVar14 + 0x60);
        fVar27 = (float)(uVar8 + 1);
        fVar26 = (float)puVar20 * fVar25;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c88c5cc;
        puVar15 = (uint *)((int)puVar20 * 2);
        if (puVar20 < (uint *)0x3) goto LAB_0c88c80e;
        fVar26 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        puVar6 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (((uint)puVar23 & (uint)puVar20) != 0) {
          puVar15 = (uint *)((int)puVar15 + 1);
        }
        if (puVar15 < puVar6) {
          puVar15 = puVar6;
        }
        if (puVar15 != (uint *)0x1) goto LAB_0c88c4e6;
        puVar15 = (uint *)0x2;
LAB_0c88c606:
        fVar25 = (float)FPRoundInt((float)uVar8 / fVar25,0x20,1,0);
        puVar6 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
        puVar18 = puVar15;
        if (((uint *)0x2 < puVar20) && (((int)puVar20 - 1U & (uint)puVar20) == 0)) {
          if ((uint *)0x1 < puVar6) {
            puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
            if (puVar15 < puVar6) goto LAB_0c88c734;
            goto LAB_0c88c73a;
          }
          if (puVar6 < puVar15 || (int)puVar6 - (int)puVar15 == 0) goto LAB_0c88c638;
          puVar18 = (uint *)0x1;
LAB_0c88c742:
          puVar1 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
          iVar3 = *(int *)(iVar14 + 0x50);
          *(undefined4 **)(iVar14 + 0x50) = puVar1;
          if (iVar3 == 0) {
            *(uint **)(iVar14 + 0x54) = puVar18;
          }
          else {
            FUN_0c688864(iVar3,*(int *)(iVar14 + 0x54) << 2);
            puVar1 = *(undefined4 **)(iVar14 + 0x50);
            *(uint **)(iVar14 + 0x54) = puVar18;
          }
          uVar8 = 0;
          *puVar1 = 0;
          if (puVar18 == (uint *)0x1) {
            piVar2 = *(int **)(iVar14 + 0x58);
            if (piVar2 != (int *)0x0) {
              puVar17 = (uint *)piVar2[1];
LAB_0c88c93e:
              *(int *)(*(int *)(iVar14 + 0x50) + ((uint)puVar17 & uVar8) * 4) = iVar14 + 0x58;
              uVar19 = (uint)puVar17 & uVar8;
              piVar24 = (int *)*piVar2;
              while (piVar13 = piVar24, piVar13 != (int *)0x0) {
                uVar12 = piVar13[1] & uVar8;
                if (uVar12 != uVar19) {
                  if (*(int *)(*(int *)(iVar14 + 0x50) + uVar12 * 4) == 0) {
                    *(int **)(*(int *)(iVar14 + 0x50) + uVar12 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar13;
                    *piVar13 = **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar12 * 4);
                    **(int **)(*(int *)(iVar14 + 0x50) + uVar12 * 4) = (int)piVar13;
                    piVar13 = piVar2;
                    uVar12 = uVar19;
                  }
                }
                uVar19 = uVar12;
                piVar2 = piVar13;
                piVar24 = (int *)*piVar13;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(iVar14 + 0x50) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar18 * 4 - iVar3 != 0);
            piVar2 = *(int **)(iVar14 + 0x58);
            if (piVar2 != (int *)0x0) {
              uVar8 = (int)puVar18 - 1;
              puVar17 = (uint *)piVar2[1];
              if ((uVar8 & (uint)puVar18) == 0) goto LAB_0c88c93e;
              if (puVar18 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
              }
              *(int *)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = iVar14 + 0x58;
LAB_0c88c7b0:
              puVar15 = puVar17;
              piVar24 = piVar2;
              piVar2 = (int *)*piVar24;
              if (piVar2 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar2[1];
                  if (puVar18 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18)
                                      );
                  }
                  if (puVar17 == puVar15) goto LAB_0c88c7b0;
                  if (*(int *)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) == 0) break;
                  *piVar24 = *piVar2;
                  *piVar2 = **(int **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4);
                  **(undefined4 **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = piVar2;
                  piVar2 = (int *)*piVar24;
                  if (piVar2 == (int *)0x0) goto LAB_0c88c5b8;
                }
                *(int **)(*(int *)(iVar14 + 0x50) + (int)puVar17 * 4) = piVar24;
                goto LAB_0c88c7b0;
              }
            }
          }
LAB_0c88c5b8:
          puVar20 = *(uint **)(iVar14 + 0x54);
          goto LAB_0c88c5bc;
        }
        puVar6 = (uint *)FUN_0c14b6ec();
        if (puVar15 < puVar6) {
LAB_0c88c734:
          puVar18 = puVar6;
          if (puVar20 <= puVar6) goto LAB_0c88c5b8;
LAB_0c88c73a:
          if ((uint *)0x3fffffff < puVar18) goto LAB_0c88c996;
          goto LAB_0c88c742;
        }
LAB_0c88c638:
        if (puVar15 != (uint *)0x0) goto LAB_0c88c73a;
        iVar3 = *(int *)(iVar14 + 0x50);
        *(undefined4 *)(iVar14 + 0x50) = 0;
        if (iVar3 == 0) {
          *(undefined4 *)(iVar14 + 0x54) = 0;
          iVar3 = 0;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(iVar14 + 0x54) << 2);
          iVar3 = *(int *)(iVar14 + 0x50);
          *(undefined4 *)(iVar14 + 0x54) = 0;
        }
        puVar20 = (uint *)0x0;
        puVar23 = (uint *)0xffffffff;
        puVar17 = (uint *)piStack_64[1];
LAB_0c88c66a:
        puVar17 = (uint *)((uint)puVar17 & (uint)puVar23);
        piVar2 = *(int **)(iVar3 + (int)puVar17 * 4);
        puVar6 = (uint *)0x0;
        if (piVar2 == (int *)0x0) goto LAB_0c88c676;
LAB_0c88c5e4:
        *piStack_64 = *piVar2;
        *piVar2 = (int)piStack_64;
      }
      *(int *)(iVar14 + 0x5c) = *(int *)(iVar14 + 0x5c) + 1;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != 0x25);
  goto LAB_0c88c450;
LAB_0c88c43c:
  uVar10 = uVar10 + 1;
  FUN_0c688864(piStack_64,0x20);
  if (uVar10 == 0x25) {
LAB_0c88c450:
    uVar8 = uStack_60;
    iVar3 = *(int *)(iVar14 + 4);
    piStack_38 = (int *)0x0;
    iVar14 = *(int *)(iVar14 + 0x25c);
    piStack_38 = (int *)FUN_0c689664(0x18);
    if (piStack_38 != (int *)0x0) {
      piStack_38[2] = iVar14;
      *piStack_38 = 0x2cdb2038;
      piStack_38[4] = uStack_5c;
      piStack_38[5] = uVar8;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return (int *)0x0;
  }
  goto LAB_0c88c2e4;
LAB_0c88ca4c:
  do {
    uVar12 = piVar13[1];
    if (uVar12 == uVar19) {
      piVar2 = (int *)piVar13[2];
      if (uVar8 == piVar13[3] && piVar24 == piVar2) goto LAB_0c88ca62;
    }
    else {
      if (uVar10 <= uVar12) {
        piVar2 = (int *)(uVar12 / uVar10);
        uVar12 = uVar12 - uVar10 * (int)piVar2;
      }
      if (uVar12 != uVar21) break;
    }
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar2 = *(int **)(iVar14 + 0x25c);
  piStack_9c = piVar13 + 4;
  iStack_a4 = iVar14;
  puStack_a0 = puVar6;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xd4))(piVar2,*(int *)(iVar14 + 4) + 0x9c,&iStack_a4);
    piVar2 = (int *)FUN_0c88f4d4(*(int *)(iVar14 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88c0c2:
  if (*(uint *)(unaff_r7 + 0xc) == (param_4[1] & param_1)) goto LAB_0c88c0cc;
LAB_0c88c22e:
  uVar16 = *(undefined4 *)(unaff_r7 + 4);
  iVar14 = *(int *)(unaff_r7 + 8);
  uVar10 = *(uint *)(iVar14 + 0x5c);
  fVar25 = *(float *)(iVar14 + 0x60);
  uVar8 = uVar10 + 1;
  fVar27 = (float)uVar8;
  fVar26 = (float)unaff_r10 * fVar25;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c88be84;
  uVar19 = unaff_r10 * 2;
  if (unaff_r10 < 3) {
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar12 < uVar19 + 1) {
      uVar12 = uVar19 + 1;
    }
    if (uVar12 != 1) goto LAB_0c88bd9c;
    if (1 < unaff_r10) {
      uVar12 = 2;
      goto LAB_0c88c02c;
    }
    puVar1 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *(int *)(iVar14 + 0x50);
    *(undefined4 **)(iVar14 + 0x50) = puVar1;
    if (iVar3 != 0) {
      uVar12 = 2;
LAB_0c88bdc0:
      FUN_0c688864(iVar3,*(int *)(iVar14 + 0x54) << 2);
      puVar1 = *(undefined4 **)(iVar14 + 0x50);
      goto LAB_0c88bdca;
    }
    uVar12 = 2;
    *puVar1 = 0;
    *(undefined4 *)(iVar14 + 0x54) = 2;
LAB_0c88bdd8:
    iVar3 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar1 + iVar3) = 0;
      iVar3 = iVar3 + 4;
      if (uVar12 * 4 - iVar3 == 0) break;
      puVar1 = *(undefined4 **)(iVar14 + 0x50);
    }
    piVar2 = *(int **)(iVar14 + 0x58);
    if (piVar2 != (int *)0x0) {
      uVar8 = uVar12 - 1;
      uVar10 = piVar2[1];
      if ((uVar8 & uVar12) == 0) {
LAB_0c88c10c:
        *(int *)(*(int *)(iVar14 + 0x50) + (uVar8 & uVar10) * 4) = iVar14 + 0x58;
        uVar10 = uVar8 & uVar10;
        piVar24 = (int *)*piVar2;
        while (piVar13 = piVar24, piVar13 != (int *)0x0) {
          uVar19 = piVar13[1] & uVar8;
          if (uVar19 != uVar10) {
            if (*(int *)(*(int *)(iVar14 + 0x50) + uVar19 * 4) == 0) {
              *(int **)(*(int *)(iVar14 + 0x50) + uVar19 * 4) = piVar2;
            }
            else {
              *piVar2 = *piVar13;
              *piVar13 = **(int **)(*(int *)(iVar14 + 0x50) + uVar19 * 4);
              **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar19 * 4) = piVar13;
              piVar13 = piVar2;
              uVar19 = uVar10;
            }
          }
          uVar10 = uVar19;
          piVar2 = piVar13;
          piVar24 = (int *)*piVar13;
        }
      }
      else {
        if (uVar12 <= uVar10) {
          uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
        }
        *(int *)(*(int *)(iVar14 + 0x50) + uVar10 * 4) = iVar14 + 0x58;
        for (piVar24 = (int *)*piVar2; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar8 = piVar24[1];
          if (uVar12 <= uVar8) {
            uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
          }
          if (uVar8 != uVar10) {
            if (*(int *)(*(int *)(iVar14 + 0x50) + uVar8 * 4) == 0) {
              *(int **)(*(int *)(iVar14 + 0x50) + uVar8 * 4) = piVar2;
            }
            else {
              *piVar2 = *piVar24;
              *piVar24 = **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar8 * 4);
              **(int **)(*(int *)(iVar14 + 0x50) + uVar8 * 4) = (int)piVar24;
              piVar24 = piVar2;
              uVar8 = uVar10;
            }
          }
          piVar2 = piVar24;
          uVar10 = uVar8;
        }
      }
    }
  }
  else {
    fVar26 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar26) * (int)fVar26;
    if ((param_1 & unaff_r10) != 0) {
      uVar19 = uVar19 + 1;
    }
    uVar12 = uVar19;
    if (uVar19 < uVar8) {
      uVar12 = uVar8;
    }
    if (uVar12 == 1) {
      uVar19 = 2;
    }
    else {
LAB_0c88bd9c:
      uVar19 = uVar12 - 1;
      if ((uVar19 & uVar12) != 0) {
        uVar12 = FUN_0c14b6ec(uVar12);
        unaff_r10 = *(uint *)(iVar14 + 0x54);
      }
      if (unaff_r10 < uVar12) {
        if (0x3fffffff < uVar12) goto LAB_0c88c2aa;
        puVar1 = (undefined4 *)FUN_0c689664(uVar12 << 2);
        iVar3 = *(int *)(iVar14 + 0x50);
        *(undefined4 **)(iVar14 + 0x50) = puVar1;
        if (iVar3 != 0) goto LAB_0c88bdc0;
LAB_0c88bdca:
        uVar8 = 0;
        *(uint *)(iVar14 + 0x54) = uVar12;
        *puVar1 = 0;
        if (uVar12 == 1) {
          piVar2 = *(int **)(iVar14 + 0x58);
          if (piVar2 == (int *)0x0) goto LAB_0c88be6e;
          uVar10 = piVar2[1];
          goto LAB_0c88c10c;
        }
        puVar1 = *(undefined4 **)(iVar14 + 0x50);
        goto LAB_0c88bdd8;
      }
LAB_0c88c02c:
      if (unaff_r10 <= uVar12) goto LAB_0c88be72;
      fVar25 = *(float *)(iVar14 + 0x60);
      uVar10 = *(uint *)(iVar14 + 0x5c);
      uVar19 = uVar12;
    }
    fVar25 = (float)FPRoundInt((float)uVar10 / fVar25,0x20,1,0);
    uVar10 = (uint)(0.0 < fVar25) * (int)fVar25;
    if ((unaff_r10 < 3) || ((unaff_r10 - 1 & unaff_r10) != 0)) {
      uVar10 = FUN_0c14b6ec();
      if (uVar19 < uVar10) {
LAB_0c88c178:
        uVar19 = uVar10;
        if (unaff_r10 <= uVar10) goto LAB_0c88be6e;
      }
      else {
LAB_0c88bf4c:
        if (uVar19 == 0) {
          iVar3 = *(int *)(iVar14 + 0x50);
          *(undefined4 *)(iVar14 + 0x50) = 0;
          if (iVar3 == 0) {
            *(undefined4 *)(iVar14 + 0x54) = 0;
            in_lr = 0;
          }
          else {
            FUN_0c688864(iVar3,*(int *)(iVar14 + 0x54) << 2);
            in_lr = *(int *)(iVar14 + 0x50);
            *(undefined4 *)(iVar14 + 0x54) = 0;
          }
          unaff_r10 = 0;
          unaff_r6 = unaff_r9[1];
          *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
          goto LAB_0c88bf78;
        }
      }
LAB_0c88c17e:
      if (0x3fffffff < uVar19) {
LAB_0c88c2aa:
        iVar14 = heapcheck();
        uVar10 = 0;
        puStack_54 = (uint *)0x0;
        iStack_50 = 0;
        uStack_58 = 0;
        iStack_4c = 0;
        uStack_60 = uVar19;
        uStack_5c = uVar8;
        goto LAB_0c88c2e4;
      }
    }
    else {
      if (1 < uVar10) {
        uVar8 = 0x20 - LZCOUNT(uVar10 - 1);
        uVar10 = 1 << (uVar8 & 0xff);
        if (uVar19 < uVar10) goto LAB_0c88c178;
        goto LAB_0c88c17e;
      }
      if (uVar10 < uVar19 || uVar10 - uVar19 == 0) goto LAB_0c88bf4c;
      uVar19 = 1;
    }
    *(uint *)(unaff_r7 + 0x14) = uVar19;
    puVar1 = (undefined4 *)FUN_0c689664(uVar19 * 4);
    iVar3 = *(int *)(iVar14 + 0x50);
    uVar8 = *(uint *)(unaff_r7 + 0x14);
    *(undefined4 **)(iVar14 + 0x50) = puVar1;
    if (iVar3 == 0) {
      *(uint *)(iVar14 + 0x54) = uVar8;
    }
    else {
      iVar5 = *(int *)(iVar14 + 0x54);
      *(uint *)(unaff_r7 + 0x14) = uVar8;
      FUN_0c688864(iVar3,iVar5 << 2);
      uVar8 = *(uint *)(unaff_r7 + 0x14);
      puVar1 = *(undefined4 **)(iVar14 + 0x50);
      *(uint *)(iVar14 + 0x54) = uVar8;
    }
    uVar10 = 0;
    *puVar1 = 0;
    if (uVar8 == 1) {
      piVar2 = *(int **)(iVar14 + 0x58);
      if (piVar2 == (int *)0x0) goto LAB_0c88be6e;
      uVar19 = piVar2[1];
      goto LAB_0c88c25e;
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*(int *)(iVar14 + 0x50) + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while (uVar19 * 4 - iVar3 != 0);
    piVar2 = *(int **)(iVar14 + 0x58);
    if (piVar2 != (int *)0x0) {
      uVar10 = uVar8 - 1;
      uVar19 = piVar2[1];
      if ((uVar8 & uVar10) == 0) {
LAB_0c88c25e:
        *(int *)(*(int *)(iVar14 + 0x50) + (uVar10 & uVar19) * 4) = iVar14 + 0x58;
        uVar8 = uVar10 & uVar19;
        piVar24 = (int *)*piVar2;
        while (piVar13 = piVar24, piVar13 != (int *)0x0) {
          uVar19 = piVar13[1] & uVar10;
          if (uVar19 != uVar8) {
            if (*(int *)(*(int *)(iVar14 + 0x50) + uVar19 * 4) == 0) {
              *(int **)(*(int *)(iVar14 + 0x50) + uVar19 * 4) = piVar2;
            }
            else {
              *piVar2 = *piVar13;
              *piVar13 = **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar19 * 4);
              **(int **)(*(int *)(iVar14 + 0x50) + uVar19 * 4) = (int)piVar13;
              piVar13 = piVar2;
              uVar19 = uVar8;
            }
          }
          uVar8 = uVar19;
          piVar2 = piVar13;
          piVar24 = (int *)*piVar13;
        }
      }
      else {
        if (uVar8 <= uVar19) {
          uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
        }
        *(int *)(*(int *)(iVar14 + 0x50) + uVar19 * 4) = iVar14 + 0x58;
        for (piVar24 = (int *)*piVar2; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar10 = piVar24[1];
          if (uVar8 <= uVar10) {
            uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
          }
          if (uVar10 != uVar19) {
            if (*(int *)(*(int *)(iVar14 + 0x50) + uVar10 * 4) == 0) {
              *(int **)(*(int *)(iVar14 + 0x50) + uVar10 * 4) = piVar2;
            }
            else {
              *piVar2 = *piVar24;
              *piVar24 = **(int **)(*(int *)(iVar14 + 0x50) + uVar10 * 4);
              **(undefined4 **)(*(int *)(iVar14 + 0x50) + uVar10 * 4) = piVar24;
              piVar24 = piVar2;
              uVar10 = uVar19;
            }
          }
          piVar2 = piVar24;
          uVar19 = uVar10;
        }
      }
    }
  }
LAB_0c88be6e:
  unaff_r10 = *(uint *)(iVar14 + 0x54);
LAB_0c88be72:
  *(uint *)(unaff_r7 + 0x10) = unaff_r10 - 1;
  unaff_r6 = unaff_r9[1];
  in_lr = *(int *)(iVar14 + 0x50);
  *(uint *)(unaff_r7 + 0x14) = unaff_r10 & unaff_r10 - 1;
LAB_0c88be84:
  if (*(int *)(unaff_r7 + 0x14) == 0) {
LAB_0c88bf78:
    unaff_r6 = unaff_r6 & *(uint *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    piVar2 = *(int **)(in_lr + unaff_r6 * 4);
    if (piVar2 == (int *)0x0) goto LAB_0c88bf88;
LAB_0c88be9e:
    *unaff_r9 = *piVar2;
    *piVar2 = (int)unaff_r9;
  }
  else {
    if (unaff_r10 <= unaff_r6) {
      unaff_r6 = unaff_r6 - unaff_r10 * (unaff_r6 / unaff_r10);
    }
    piVar2 = *(int **)(in_lr + unaff_r6 * 4);
    if (piVar2 != (int *)0x0) goto LAB_0c88be9e;
LAB_0c88bf88:
    iVar3 = *(int *)(iVar14 + 0x58);
    *(undefined4 *)(iVar14 + 0x58) = unaff_r9;
    *unaff_r9 = iVar3;
    *(undefined4 **)(in_lr + unaff_r6 * 4) = (undefined4 *)(iVar14 + 0x58);
    if (*unaff_r9 != 0) {
      uVar8 = *(uint *)(*unaff_r9 + 4);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar8 = uVar8 & *(uint *)(unaff_r7 + 0x10);
      }
      else if (unaff_r10 <= uVar8) {
        uVar8 = uVar8 - unaff_r10 * (uVar8 / unaff_r10);
      }
      *(int **)(*(int *)(iVar14 + 0x50) + uVar8 * 4) = unaff_r9;
    }
  }
  *(int *)(iVar14 + 0x5c) = *(int *)(iVar14 + 0x5c) + 1;
LAB_0c88beae:
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(iVar14 + 0x25c);
  iVar14 = *(int *)(iVar14 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar16;
  uVar4 = unaff_r11[1];
  uVar7 = unaff_r11[2];
  uVar9 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar16;
  *(undefined **)(unaff_r7 + 0x58) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb2014;
    uVar16 = *(undefined4 *)(unaff_r7 + 100);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar1[3] = uVar16;
    puVar1[4] = uVar4;
    puVar1[5] = uVar7;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar1[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar1[7] = uVar16;
    puVar1[8] = uVar4;
    puVar1[9] = uVar7;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar1;
  FUN_0c88e374(iVar14 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar2 = *(int **)(unaff_r7 + 0x38);
  if (piVar2 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  return (int *)0x0;
LAB_0c88caa2:
  do {
    if (uVar19 == piVar13[1]) {
      piVar2 = (int *)piVar13[2];
      if (uVar8 == piVar13[3] && piVar24 == piVar2) goto LAB_0c88ca62;
    }
    else if (uVar21 != (uVar12 & piVar13[1])) break;
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x0);
LAB_0c88ca88:
  if (iVar3 != 0) {
    piVar2 = (int *)FUN_0c144f08(iVar3);
  }
  return piVar2;
}


