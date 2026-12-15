// FUN_0c3ffaac @ 0xc3ffaac  (thumb)

int * FUN_0c3ffaac(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  int *piVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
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
  
  uVar16 = 0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_58 = 0;
  iStack_4c = 0;
  uStack_60 = param_4;
  uStack_5c = param_3;
LAB_0c3ffae0:
  do {
    puVar10 = (uint *)(1 << (uVar16 - 0x20 & 0xff) | 1U >> (0x20 - uVar16 & 0xff));
    uVar13 = 1 << (uVar16 & 0xff);
    if ((uStack_5c & uVar13) != 0 || (uStack_60 & (uint)puVar10) != 0) {
      iStack_50 = param_5;
      piStack_38 = (int *)param_5;
      iStack_34 = iStack_4c;
      uStack_58 = uVar13;
      puStack_54 = puVar10;
      uStack_40 = uVar13;
      puStack_3c = puVar10;
      piStack_64 = (int *)FUN_0c9c1e5c(0x20);
      puVar9 = (uint *)(piStack_64 + 2);
      puVar11 = puVar10;
      if (puVar9 != (uint *)0x0) {
        piStack_64[2] = uVar13;
        piStack_64[3] = (int)puVar10;
        piStack_38 = (int *)param_5;
        puVar11 = (uint *)(piStack_64 + 4);
        *puVar11 = uVar13;
        piStack_64[5] = (int)puVar10;
        piStack_64[6] = param_5;
        piStack_64[7] = iStack_34;
        uStack_40 = uVar13;
        puStack_3c = puVar10;
      }
      uVar13 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^
               ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
      uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      piStack_64[1] = uVar13 ^ uVar13 >> 0xf;
      *piStack_64 = 0;
      uVar13 = (piStack_64[3] * 0x5bd1e995 ^ (uint)(piStack_64[3] * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^
               ((piStack_64[2] * 0x5bd1e995 ^ (uint)(piStack_64[2] * 0x5bd1e995) >> 0x18) *
                0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
      uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      puVar15 = *(uint **)(param_1 + 0x48);
      puVar10 = (uint *)(uVar13 ^ uVar13 >> 0xf);
      piStack_64[1] = (int)puVar10;
      if (puVar15 == (uint *)0x0) {
        fVar22 = *(float *)(param_1 + 0x54);
        fVar23 = fVar22 * 0.0;
        fVar24 = (float)(*(int *)(param_1 + 0x50) + 1);
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          puVar2 = (uint *)0x1;
        }
        else {
          puVar9 = (uint *)0x0;
LAB_0c40000a:
          puVar2 = (uint *)((int)puVar9 + 1);
        }
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        puVar9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (puVar9 < puVar2) {
          puVar9 = puVar2;
        }
        if (puVar9 == (uint *)0x1) {
          if ((uint *)0x1 < puVar15) {
            puVar9 = (uint *)0x2;
            goto LAB_0c3ffdf6;
          }
          puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
          iVar1 = *(int *)(param_1 + 0x44);
          *(undefined4 **)(param_1 + 0x44) = puVar4;
          if (iVar1 != 0) {
            puVar9 = (uint *)0x2;
LAB_0c3ffd0a:
            FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x48) << 2);
            puVar4 = *(undefined4 **)(param_1 + 0x44);
            goto LAB_0c3ffd18;
          }
          puVar9 = (uint *)0x2;
          *puVar4 = 0;
          *(undefined4 *)(param_1 + 0x48) = 2;
LAB_0c3ffd2a:
          iVar1 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar4 + iVar1) = 0;
            iVar1 = iVar1 + 4;
            if ((int)puVar9 * 4 - iVar1 == 0) break;
            puVar4 = *(undefined4 **)(param_1 + 0x44);
          }
          piVar6 = *(int **)(param_1 + 0x4c);
          if (piVar6 != (int *)0x0) {
            uVar13 = (int)puVar9 - 1;
            puVar10 = (uint *)piVar6[1];
            if ((uVar13 & (uint)puVar9) == 0) {
LAB_0c40008c:
              *(int *)(*(int *)(param_1 + 0x44) + ((uint)puVar10 & uVar13) * 4) = param_1 + 0x4c;
              uVar3 = (uint)puVar10 & uVar13;
              piVar21 = (int *)*piVar6;
              while (piVar8 = piVar21, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & uVar13;
                if (uVar7 != uVar3) {
                  if (*(int *)(*(int *)(param_1 + 0x44) + uVar7 * 4) == 0) {
                    *(int **)(*(int *)(param_1 + 0x44) + uVar7 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar8;
                    *piVar8 = **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar7 * 4);
                    **(int **)(*(int *)(param_1 + 0x44) + uVar7 * 4) = (int)piVar8;
                    piVar8 = piVar6;
                    uVar7 = uVar3;
                  }
                }
                uVar3 = uVar7;
                piVar6 = piVar8;
                piVar21 = (int *)*piVar8;
              }
            }
            else {
              if (puVar9 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9));
              }
              *(int *)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = param_1 + 0x4c;
LAB_0c3ffd6e:
              puVar11 = puVar10;
              piVar21 = piVar6;
              piVar6 = (int *)*piVar21;
              if (piVar6 != (int *)0x0) {
                while( true ) {
                  puVar10 = (uint *)piVar6[1];
                  if (puVar9 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9));
                  }
                  if (puVar10 == puVar11) goto LAB_0c3ffd6e;
                  if (*(int *)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) == 0) break;
                  *piVar21 = *piVar6;
                  *piVar6 = **(int **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = piVar6;
                  piVar6 = (int *)*piVar21;
                  if (piVar6 == (int *)0x0) goto LAB_0c3ffdb4;
                }
                *(int **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = piVar21;
                goto LAB_0c3ffd6e;
              }
            }
          }
          goto LAB_0c3ffdb4;
        }
LAB_0c3ffce2:
        if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
          puVar9 = (uint *)FUN_0c9b1a94(puVar9);
          puVar15 = *(uint **)(param_1 + 0x48);
        }
        if (puVar15 < puVar9) {
          if (puVar9 < (uint *)0x40000000) {
            puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 << 2);
            iVar1 = *(int *)(param_1 + 0x44);
            *(undefined4 **)(param_1 + 0x44) = puVar4;
            if (iVar1 != 0) goto LAB_0c3ffd0a;
LAB_0c3ffd18:
            uVar13 = 0;
            *(uint **)(param_1 + 0x48) = puVar9;
            *puVar4 = 0;
            if (puVar9 != (uint *)0x1) {
              puVar4 = *(undefined4 **)(param_1 + 0x44);
              goto LAB_0c3ffd2a;
            }
            piVar6 = *(int **)(param_1 + 0x4c);
            if (piVar6 != (int *)0x0) {
              puVar10 = (uint *)piVar6[1];
              goto LAB_0c40008c;
            }
            goto LAB_0c3ffdb4;
          }
LAB_0c400192:
          uVar20 = 0xc400197;
          uVar25 = FUN_0ca47fd4();
          puVar2 = (uint *)((ulonglong)uVar25 >> 0x20);
          uStack_84 = 0x5bd1e995;
          puStack_94 = puVar9;
          puStack_90 = puVar11;
          puStack_8c = puVar10;
          puStack_88 = (undefined1 *)&iStack_70;
          puStack_80 = puVar15;
          uStack_7c = uVar16;
          iStack_78 = param_1;
          uStack_74 = uVar20;
          iVar1 = (**(code **)(*(int *)uVar25 + 0x40))();
          iVar14 = ((int *)uVar25)[1];
          iVar12 = FUN_0c41cfe8(iVar14);
          piVar6 = (int *)FUN_0ca4584c();
          if ((iVar1 == 0) || (piVar6 = (int *)FUN_0c41cfd8(iVar14,iVar1), piVar6 == (int *)0x0))
          goto LAB_0c400284;
          piVar21 = (int *)*puVar2;
          uVar16 = puVar2[1];
          uVar13 = *(uint *)(iVar1 + 0x48);
          if (uVar13 == 0) goto LAB_0c400284;
          uVar3 = (uVar16 * 0x5bd1e995 ^ uVar16 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                  (((int)piVar21 * 0x5bd1e995 ^ (uint)((int)piVar21 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
          uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
          uVar7 = uVar13 - 1;
          uVar3 = uVar3 ^ uVar3 >> 0xf;
          if ((uVar13 & uVar7) == 0) {
            uVar17 = uVar3 & uVar7;
          }
          else {
            uVar17 = uVar3;
            if (uVar13 <= uVar3) {
              uVar17 = uVar3 - uVar13 * (uVar3 / uVar13);
            }
          }
          piVar8 = *(int **)(*(int *)(iVar1 + 0x44) + uVar17 * 4);
          if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
          goto LAB_0c400284;
          if ((uVar13 & uVar7) != 0) goto LAB_0c400248;
          goto LAB_0c40029e;
        }
LAB_0c3ffdf6:
        if (puVar9 < puVar15) {
          fVar22 = *(float *)(param_1 + 0x54);
          uVar13 = *(uint *)(param_1 + 0x50);
          goto LAB_0c3ffe02;
        }
LAB_0c3ffdb8:
        puVar19 = (uint *)((int)puVar15 + -1);
        puVar10 = (uint *)piStack_64[1];
        iVar1 = *(int *)(param_1 + 0x44);
        puVar2 = (uint *)((uint)puVar15 & (uint)puVar19);
LAB_0c3ffdc8:
        if (puVar2 == (uint *)0x0) goto LAB_0c3ffe66;
        if (puVar15 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
        }
        piVar6 = *(int **)(iVar1 + (int)puVar10 * 4);
        if (piVar6 == (int *)0x0) goto LAB_0c3ffe72;
LAB_0c3ffde0:
        *piStack_64 = *piVar6;
        *piVar6 = (int)piStack_64;
      }
      else {
        puVar19 = (uint *)((int)puVar15 + -1);
        puVar2 = (uint *)((uint)puVar15 & (uint)puVar19);
        if (puVar2 == (uint *)0x0) {
          puVar18 = (uint *)((uint)puVar10 & (uint)puVar19);
        }
        else {
          puVar18 = puVar10;
          if (puVar15 <= puVar10) {
            puVar18 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
          }
        }
        iVar1 = *(int *)(param_1 + 0x44);
        puVar4 = *(undefined4 **)(iVar1 + (int)puVar18 * 4);
        if ((puVar4 != (undefined4 *)0x0) && (puVar11 = (uint *)*puVar4, puVar11 != (uint *)0x0)) {
          iStack_70 = iVar1;
          if (puVar2 == (uint *)0x0) {
            do {
              while (puStack_6c = puVar19, puStack_68 = puVar15, puVar10 != (uint *)puVar11[1]) {
                if (((uint *)((uint)puVar19 & puVar11[1]) != puVar18) ||
                   (puVar11 = (uint *)*puVar11, puVar11 == (uint *)0x0)) goto LAB_0c3ffeac;
              }
              if (puVar11[3] == piStack_64[3] && puVar11[2] == *puVar9) goto LAB_0c3ffc38;
              puVar11 = (uint *)*puVar11;
            } while (puVar11 != (uint *)0x0);
          }
          else {
            do {
              puVar5 = (uint *)puVar11[1];
              puStack_6c = puVar2;
              puStack_68 = puVar19;
              if (puVar10 == puVar5) {
                if (piStack_64[3] == puVar11[3] && *puVar9 == puVar11[2]) goto LAB_0c3ffc38;
              }
              else {
                if (puVar15 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar15 * ((uint)puVar5 / (uint)puVar15));
                }
                if (puVar18 != puVar5) break;
              }
              puVar11 = (uint *)*puVar11;
            } while (puVar11 != (uint *)0x0);
          }
        }
LAB_0c3ffeac:
        uVar13 = *(uint *)(param_1 + 0x50);
        fVar22 = *(float *)(param_1 + 0x54);
        fVar24 = (float)(uVar13 + 1);
        fVar23 = (float)puVar15 * fVar22;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c3ffdc8;
        puVar9 = (uint *)((int)puVar15 * 2);
        if (puVar15 < (uint *)0x3) goto LAB_0c40000a;
        fVar23 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (((uint)puVar19 & (uint)puVar15) != 0) {
          puVar9 = (uint *)((int)puVar9 + 1);
        }
        if (puVar9 < puVar2) {
          puVar9 = puVar2;
        }
        if (puVar9 != (uint *)0x1) goto LAB_0c3ffce2;
        puVar9 = (uint *)0x2;
LAB_0c3ffe02:
        fVar22 = (float)FPRoundInt((float)uVar13 / fVar22,0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        puVar11 = puVar9;
        if (((uint *)0x2 < puVar15) && (((int)puVar15 - 1U & (uint)puVar15) == 0)) {
          if ((uint *)0x1 < puVar2) {
            puVar2 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
            if (puVar9 < puVar2) goto LAB_0c3fff30;
            goto LAB_0c3fff36;
          }
          if (puVar2 < puVar9 || (int)puVar2 - (int)puVar9 == 0) goto LAB_0c3ffe34;
          puVar11 = (uint *)0x1;
LAB_0c3fff3e:
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 * 4);
          iVar1 = *(int *)(param_1 + 0x44);
          *(undefined4 **)(param_1 + 0x44) = puVar4;
          if (iVar1 == 0) {
            *(uint **)(param_1 + 0x48) = puVar11;
          }
          else {
            FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x48) << 2);
            puVar4 = *(undefined4 **)(param_1 + 0x44);
            *(uint **)(param_1 + 0x48) = puVar11;
          }
          uVar13 = 0;
          *puVar4 = 0;
          if (puVar11 == (uint *)0x1) {
            piVar6 = *(int **)(param_1 + 0x4c);
            if (piVar6 != (int *)0x0) {
              puVar10 = (uint *)piVar6[1];
LAB_0c40013a:
              *(int *)(*(int *)(param_1 + 0x44) + ((uint)puVar10 & uVar13) * 4) = param_1 + 0x4c;
              uVar3 = (uint)puVar10 & uVar13;
              piVar21 = (int *)*piVar6;
              while (piVar8 = piVar21, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & uVar13;
                if (uVar7 != uVar3) {
                  if (*(int *)(*(int *)(param_1 + 0x44) + uVar7 * 4) == 0) {
                    *(int **)(*(int *)(param_1 + 0x44) + uVar7 * 4) = piVar6;
                  }
                  else {
                    *piVar6 = *piVar8;
                    *piVar8 = **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar7 * 4);
                    **(int **)(*(int *)(param_1 + 0x44) + uVar7 * 4) = (int)piVar8;
                    piVar8 = piVar6;
                    uVar7 = uVar3;
                  }
                }
                uVar3 = uVar7;
                piVar6 = piVar8;
                piVar21 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar1 = 4;
            do {
              *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1) = 0;
              iVar1 = iVar1 + 4;
            } while ((int)puVar11 * 4 - iVar1 != 0);
            piVar6 = *(int **)(param_1 + 0x4c);
            if (piVar6 != (int *)0x0) {
              uVar13 = (int)puVar11 - 1;
              puVar10 = (uint *)piVar6[1];
              if ((uVar13 & (uint)puVar11) == 0) goto LAB_0c40013a;
              if (puVar11 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar11 * ((uint)puVar10 / (uint)puVar11));
              }
              *(int *)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = param_1 + 0x4c;
LAB_0c3fffac:
              puVar9 = puVar10;
              piVar21 = piVar6;
              piVar6 = (int *)*piVar21;
              if (piVar6 != (int *)0x0) {
                while( true ) {
                  puVar10 = (uint *)piVar6[1];
                  if (puVar11 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar11 * ((uint)puVar10 / (uint)puVar11)
                                      );
                  }
                  if (puVar10 == puVar9) goto LAB_0c3fffac;
                  if (*(int *)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) == 0) break;
                  *piVar21 = *piVar6;
                  *piVar6 = **(int **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = piVar6;
                  piVar6 = (int *)*piVar21;
                  if (piVar6 == (int *)0x0) goto LAB_0c3ffdb4;
                }
                *(int **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = piVar21;
                goto LAB_0c3fffac;
              }
            }
          }
LAB_0c3ffdb4:
          puVar15 = *(uint **)(param_1 + 0x48);
          goto LAB_0c3ffdb8;
        }
        puVar2 = (uint *)FUN_0c9b1a94();
        if (puVar9 < puVar2) {
LAB_0c3fff30:
          puVar11 = puVar2;
          if (puVar15 <= puVar2) goto LAB_0c3ffdb4;
LAB_0c3fff36:
          if ((uint *)0x3fffffff < puVar11) goto LAB_0c400192;
          goto LAB_0c3fff3e;
        }
LAB_0c3ffe34:
        if (puVar9 != (uint *)0x0) goto LAB_0c3fff36;
        iVar1 = *(int *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x44) = 0;
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          iVar1 = 0;
        }
        else {
          FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x48) << 2);
          iVar1 = *(int *)(param_1 + 0x44);
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
        puVar15 = (uint *)0x0;
        puVar19 = (uint *)0xffffffff;
        puVar10 = (uint *)piStack_64[1];
LAB_0c3ffe66:
        puVar10 = (uint *)((uint)puVar10 & (uint)puVar19);
        piVar6 = *(int **)(iVar1 + (int)puVar10 * 4);
        puVar2 = (uint *)0x0;
        if (piVar6 != (int *)0x0) goto LAB_0c3ffde0;
LAB_0c3ffe72:
        iVar12 = *(int *)(param_1 + 0x4c);
        *(undefined4 *)(param_1 + 0x4c) = piStack_64;
        *piStack_64 = iVar12;
        *(undefined4 **)(iVar1 + (int)puVar10 * 4) = (undefined4 *)(param_1 + 0x4c);
        if (*piStack_64 != 0) {
          puVar10 = *(uint **)(*piStack_64 + 4);
          if (puVar2 == (uint *)0x0) {
            puVar10 = (uint *)((uint)puVar10 & (uint)puVar19);
          }
          else if (puVar15 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
          }
          *(int **)(*(int *)(param_1 + 0x44) + (int)puVar10 * 4) = piStack_64;
        }
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 != 0x28);
  goto LAB_0c3ffc4c;
LAB_0c3ffc38:
  uVar16 = uVar16 + 1;
  FUN_0c9c1eac(piStack_64,0x20);
  if (uVar16 == 0x28) {
LAB_0c3ffc4c:
    uVar16 = uStack_60;
    iVar1 = *(int *)(param_1 + 4);
    piStack_38 = (int *)0x0;
    iVar12 = *(int *)(param_1 + 0xac);
    piStack_38 = (int *)FUN_0c9c1e5c(0x18);
    if (piStack_38 != (int *)0x0) {
      piStack_38[2] = iVar12;
      *piStack_38 = 0x2cdab2e0;
      piStack_38[4] = uStack_5c;
      piStack_38[5] = uVar16;
    }
    FUN_0c401b64(iVar1 + 0x4c,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return (int *)0x0;
  }
  goto LAB_0c3ffae0;
LAB_0c40029e:
  do {
    if (uVar3 == piVar8[1]) {
      piVar6 = (int *)piVar8[2];
      if (uVar16 == piVar8[3] && piVar21 == piVar6) goto LAB_0c40025e;
    }
    else if (uVar17 != (uVar7 & piVar8[1])) break;
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  goto LAB_0c400284;
LAB_0c40025e:
  piVar6 = *(int **)(iVar1 + 0xac);
  piStack_9c = piVar8 + 4;
  iStack_a4 = iVar1;
  puStack_a0 = puVar2;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0xdc))(piVar6,*(int *)(iVar1 + 4) + 0xa0,&iStack_a4);
    piVar6 = (int *)FUN_0c402c90(*(int *)(iVar1 + 4) + 0xcc);
  }
  goto LAB_0c400284;
LAB_0c400248:
  do {
    uVar7 = piVar8[1];
    if (uVar7 == uVar3) {
      piVar6 = (int *)piVar8[2];
      if (uVar16 == piVar8[3] && piVar21 == piVar6) goto LAB_0c40025e;
    }
    else {
      if (uVar13 <= uVar7) {
        piVar6 = (int *)(uVar7 / uVar13);
        uVar7 = uVar7 - uVar13 * (int)piVar6;
      }
      if (uVar7 != uVar17) break;
    }
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
LAB_0c400284:
  if (iVar12 != 0) {
    piVar6 = (int *)FUN_0ca458a8(iVar12);
  }
  return piVar6;
}


