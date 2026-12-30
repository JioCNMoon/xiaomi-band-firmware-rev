// FUN_0c88c988 @ 0xc88c988  (thumb)

int * FUN_0c88c988(undefined4 param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int unaff_r5;
  int *piVar14;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *piVar15;
  uint unaff_r10;
  int unaff_r11;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  float unaff_s16;
  undefined8 uVar22;
  int iStack_34;
  uint *puStack_30;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  do {
    *(int **)(unaff_r5 + param_4 * 4) = param_3;
LAB_0c88c972:
    do {
      uVar4 = param_4;
      param_3 = param_2;
      param_2 = (int *)*param_3;
      if (param_2 == (int *)0x0) {
LAB_0c88c5b8:
        piVar15 = *(int **)(unaff_r11 + 0x54);
LAB_0c88c5bc:
        uVar7 = (int)piVar15 - 1;
        piVar14 = *(int **)(unaff_r7[3] + 4);
        iVar3 = *(int *)(unaff_r11 + 0x50);
        uVar4 = (uint)piVar15 & uVar7;
LAB_0c88c5cc:
        if (uVar4 == 0) goto LAB_0c88c66a;
        if (piVar15 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
        }
        piVar10 = *(int **)(iVar3 + (int)piVar14 * 4);
joined_r0x0c88c5e2:
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)unaff_r7[3];
          iVar1 = *(int *)(unaff_r11 + 0x58);
          *(int *)(unaff_r11 + 0x58) = (int)piVar10;
          *piVar10 = iVar1;
          *(int **)(iVar3 + (int)piVar14 * 4) = (int *)(unaff_r11 + 0x58);
          if (*piVar10 != 0) {
            piVar14 = *(int **)(*piVar10 + 4);
            if (uVar4 == 0) {
              piVar14 = (int *)((uint)piVar14 & uVar7);
            }
            else if (piVar15 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
            }
            *(int *)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4) = unaff_r7[3];
          }
        }
        else {
          piVar15 = (int *)unaff_r7[3];
          *piVar15 = *piVar10;
          *piVar10 = (int)piVar15;
        }
        *(int *)(unaff_r11 + 0x5c) = *(int *)(unaff_r11 + 0x5c) + 1;
        uVar11 = unaff_r10;
        while( true ) {
          do {
            unaff_r10 = uVar11 + 1;
            if (unaff_r10 == 0x25) {
              iVar3 = *(int *)(unaff_r11 + 4);
              unaff_r7[0xe] = 0;
              iVar1 = unaff_r7[4];
              uVar13 = *(undefined4 *)(unaff_r11 + 0x25c);
              puVar2 = (undefined4 *)FUN_0c689664(0x18);
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[2] = uVar13;
                *puVar2 = 0x2cdb2038;
                puVar2[4] = unaff_r7[5];
                puVar2[5] = iVar1;
              }
              unaff_r7[0xe] = (int)puVar2;
              FUN_0c88e374(iVar3 + 0x4c,unaff_r7 + 10);
              piVar15 = (int *)unaff_r7[0xe];
              if (piVar15 == unaff_r7 + 10) {
                (**(code **)(unaff_r7[10] + 0x10))();
              }
              else if (piVar15 != (int *)0x0) {
                (**(code **)(*piVar15 + 0x14))();
              }
              return (int *)0x0;
            }
            piVar10 = (int *)(1 << (uVar11 - 0x1f & 0xff) | 1U >> (0x20 - unaff_r10 & 0xff));
            uVar4 = 1 << (unaff_r10 & 0xff);
            uVar11 = unaff_r10;
          } while ((unaff_r7[5] & uVar4) == 0 && (unaff_r7[4] & (uint)piVar10) == 0);
          unaff_r7[6] = uVar4;
          unaff_r7[7] = (int)piVar10;
          unaff_r7[8] = unaff_r7[0x1c];
          unaff_r7[0xc] = unaff_r7[6];
          unaff_r7[0xd] = unaff_r7[7];
          unaff_r7[0xe] = unaff_r7[8];
          unaff_r7[0xf] = unaff_r7[9];
          iVar1 = FUN_0c689664(0x20);
          piVar12 = (int *)(iVar1 + 8);
          unaff_r7[3] = iVar1;
          if (piVar12 != (int *)0x0) {
            iVar3 = unaff_r7[0x1c];
            *(uint *)(iVar1 + 8) = uVar4;
            unaff_r7[0xd] = (int)piVar10;
            *(int **)(iVar1 + 0xc) = piVar10;
            unaff_r7[0xc] = uVar4;
            unaff_r7[0xe] = iVar3;
            piVar10 = (int *)(iVar1 + 0x10);
            iVar3 = unaff_r7[0xd];
            iVar6 = unaff_r7[0xe];
            iVar8 = unaff_r7[0xf];
            *piVar10 = unaff_r7[0xc];
            *(int *)(iVar1 + 0x14) = iVar3;
            *(int *)(iVar1 + 0x18) = iVar6;
            *(int *)(iVar1 + 0x1c) = iVar8;
          }
          puVar2 = (undefined4 *)unaff_r7[3];
          uVar4 = unaff_r8 * *(int *)(iVar1 + 0xc);
          uVar4 = unaff_r8 * (uVar4 ^ uVar4 >> 0x18) ^
                  unaff_r8 *
                  (unaff_r8 * (unaff_r8 * puVar2[2] ^ (uint)(unaff_r8 * puVar2[2]) >> 0x18) ^
                  0xde8f4ca8);
          uVar4 = unaff_r8 * (uVar4 ^ uVar4 >> 0xd);
          puVar2[1] = uVar4 ^ uVar4 >> 0xf;
          *puVar2 = 0;
          uVar4 = unaff_r8 * *(int *)(iVar1 + 0xc);
          uVar4 = unaff_r8 * (uVar4 ^ uVar4 >> 0x18) ^
                  unaff_r8 *
                  (unaff_r8 * (unaff_r8 * puVar2[2] ^ (uint)(unaff_r8 * puVar2[2]) >> 0x18) ^
                  0xde8f4ca8);
          uVar4 = unaff_r8 * (uVar4 ^ uVar4 >> 0xd);
          piVar15 = *(int **)(unaff_r11 + 0x54);
          piVar14 = (int *)(uVar4 ^ uVar4 >> 0xf);
          puVar2[1] = piVar14;
          if (piVar15 == (int *)0x0) break;
          uVar17 = (int)piVar15 - 1;
          uVar4 = (uint)piVar15 & uVar17;
          if (uVar4 == 0) {
            piVar21 = (int *)((uint)piVar14 & uVar17);
          }
          else {
            piVar21 = piVar14;
            if (piVar15 <= piVar14) {
              piVar21 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
            }
          }
          iVar3 = *(int *)(unaff_r11 + 0x50);
          puVar2 = *(undefined4 **)(iVar3 + (int)piVar21 * 4);
          uVar7 = uVar17;
          if ((puVar2 == (undefined4 *)0x0) || (piVar10 = (int *)*puVar2, piVar10 == (int *)0x0))
          goto LAB_0c88c6b0;
          if (uVar4 != 0) {
            *unaff_r7 = iVar3;
            unaff_r7[1] = uVar4;
            unaff_r7[2] = uVar17;
LAB_0c88c426:
            piVar9 = (int *)piVar10[1];
            if (piVar14 != piVar9) {
              if (piVar15 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar15 * ((uint)piVar9 / (uint)piVar15));
              }
              if (piVar21 == piVar9) goto LAB_0c88c41e;
              goto LAB_0c88c6aa;
            }
            if (*(int *)(iVar1 + 0xc) != piVar10[3] || *piVar12 != piVar10[2]) goto LAB_0c88c41e;
            goto LAB_0c88c43c;
          }
          unaff_r7[1] = uVar17;
          unaff_r7[2] = (int)piVar15;
          *unaff_r7 = iVar3;
          while( true ) {
            if (piVar14 != (int *)piVar10[1]) {
              if ((int *)(uVar17 & (uint)piVar10[1]) == piVar21) {
                piVar10 = (int *)*piVar10;
                goto joined_r0x0c88c856;
              }
              goto LAB_0c88c876;
            }
            if (piVar10[3] == *(int *)(iVar1 + 0xc) && piVar10[2] == *piVar12) break;
            piVar10 = (int *)*piVar10;
joined_r0x0c88c856:
            if (piVar10 == (int *)0x0) {
LAB_0c88c876:
              uVar7 = unaff_r7[1];
              piVar15 = (int *)unaff_r7[2];
              iVar3 = *unaff_r7;
              goto LAB_0c88c6b0;
            }
          }
LAB_0c88c43c:
          FUN_0c688864(unaff_r7[3],0x20);
        }
        fVar18 = *(float *)(unaff_r11 + 0x60);
        fVar19 = fVar18 * unaff_s16;
        fVar20 = (float)(*(int *)(unaff_r11 + 0x5c) + 1);
        if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) {
          piVar12 = (int *)0x0;
          goto LAB_0c88c80e;
        }
        piVar21 = (int *)0x1;
        goto LAB_0c88c4c8;
      }
LAB_0c88c97a:
      param_4 = param_2[1] & unaff_r6;
    } while (param_4 == uVar4);
    unaff_r5 = *(int *)(unaff_r11 + 0x50);
  } while (*(int *)(unaff_r5 + param_4 * 4) == 0);
  *param_3 = *param_2;
  *param_2 = **(int **)(*(int *)(unaff_r11 + 0x50) + param_4 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + param_4 * 4) = param_2;
  param_2 = param_3;
  param_4 = uVar4;
  goto LAB_0c88c972;
LAB_0c88c41e:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c88c6aa:
    iVar3 = *unaff_r7;
    uVar4 = unaff_r7[1];
    uVar7 = unaff_r7[2];
    goto LAB_0c88c6b0;
  }
  goto LAB_0c88c426;
LAB_0c88c6b0:
  uVar11 = *(uint *)(unaff_r11 + 0x5c);
  fVar18 = *(float *)(unaff_r11 + 0x60);
  fVar20 = (float)(uVar11 + 1);
  fVar19 = (float)piVar15 * fVar18;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) goto LAB_0c88c5cc;
  piVar12 = (int *)((int)piVar15 * 2);
  if (piVar15 < (int *)0x3) {
LAB_0c88c80e:
    piVar21 = (int *)((int)piVar12 + 1);
LAB_0c88c4c8:
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (piVar12 < piVar21) {
      piVar12 = piVar21;
    }
    if (piVar12 != (int *)0x1) goto LAB_0c88c4e6;
    if (piVar15 < (int *)0x2) {
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)(unaff_r11 + 0x50);
      *(undefined4 **)(unaff_r11 + 0x50) = puVar2;
      if (iVar3 != 0) {
        piVar12 = (int *)0x2;
        goto LAB_0c88c50e;
      }
      piVar12 = (int *)0x2;
      *puVar2 = 0;
      *(undefined4 *)(unaff_r11 + 0x54) = 2;
      goto LAB_0c88c52e;
    }
    piVar12 = (int *)0x2;
LAB_0c88c5fa:
    if (piVar15 <= piVar12) goto LAB_0c88c5bc;
    fVar18 = *(float *)(unaff_r11 + 0x60);
    uVar11 = *(uint *)(unaff_r11 + 0x5c);
  }
  else {
    fVar19 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
    if ((uVar17 & (uint)piVar15) != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    if (piVar12 < piVar21) {
      piVar12 = piVar21;
    }
    if (piVar12 != (int *)0x1) {
LAB_0c88c4e6:
      if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
        piVar12 = (int *)FUN_0c14b6ec(piVar12);
        piVar15 = *(int **)(unaff_r11 + 0x54);
      }
      if (piVar15 < piVar12) goto code_r0x0c88c4f4;
      goto LAB_0c88c5fa;
    }
    piVar12 = (int *)0x2;
  }
  fVar18 = (float)FPRoundInt((float)uVar11 / fVar18,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  piVar10 = piVar12;
  if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
    piVar21 = (int *)FUN_0c14b6ec();
    if (piVar21 <= piVar12) goto LAB_0c88c638;
LAB_0c88c734:
    piVar10 = piVar21;
    if (piVar15 <= piVar21) goto LAB_0c88c5b8;
  }
  else if (piVar21 < (int *)0x2) {
    if (piVar12 <= piVar21 && (int)piVar21 - (int)piVar12 != 0) {
      piVar10 = (int *)0x1;
      goto LAB_0c88c742;
    }
LAB_0c88c638:
    if (piVar12 == (int *)0x0) {
      iVar3 = *(int *)(unaff_r11 + 0x50);
      *(undefined4 *)(unaff_r11 + 0x50) = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_r11 + 0x54) = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,*(int *)(unaff_r11 + 0x54) << 2);
        iVar3 = *(int *)(unaff_r11 + 0x50);
        *(undefined4 *)(unaff_r11 + 0x54) = 0;
      }
      piVar15 = (int *)0x0;
      uVar7 = 0xffffffff;
      piVar14 = *(int **)(unaff_r7[3] + 4);
LAB_0c88c66a:
      piVar14 = (int *)((uint)piVar14 & uVar7);
      piVar10 = *(int **)(iVar3 + (int)piVar14 * 4);
      uVar4 = 0;
      goto joined_r0x0c88c5e2;
    }
  }
  else {
    piVar21 = (int *)(1 << (0x20U - LZCOUNT((int)piVar21 + -1) & 0xff));
    if (piVar12 < piVar21) goto LAB_0c88c734;
  }
  if ((int *)0x3fffffff < piVar10) goto LAB_0c88c996;
LAB_0c88c742:
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
  iVar3 = *(int *)(unaff_r11 + 0x50);
  *(undefined4 **)(unaff_r11 + 0x50) = puVar2;
  if (iVar3 == 0) {
    *(int **)(unaff_r11 + 0x54) = piVar10;
  }
  else {
    FUN_0c688864(iVar3,*(int *)(unaff_r11 + 0x54) << 2);
    puVar2 = *(undefined4 **)(unaff_r11 + 0x50);
    *(int **)(unaff_r11 + 0x54) = piVar10;
  }
  unaff_r6 = 0;
  *puVar2 = 0;
  if (piVar10 == (int *)0x1) {
    param_3 = *(int **)(unaff_r11 + 0x58);
    if (param_3 == (int *)0x0) goto LAB_0c88c5b8;
    piVar15 = (int *)param_3[1];
    goto LAB_0c88c93e;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*(int *)(unaff_r11 + 0x50) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)piVar10 * 4 - iVar3 != 0);
  param_3 = *(int **)(unaff_r11 + 0x58);
  if (param_3 == (int *)0x0) goto LAB_0c88c5b8;
  unaff_r6 = (int)piVar10 - 1;
  piVar15 = (int *)param_3[1];
  if ((unaff_r6 & (uint)piVar10) == 0) goto LAB_0c88c93e;
  if (piVar10 <= piVar15) {
    piVar15 = (int *)((int)piVar15 - (int)piVar10 * ((uint)piVar15 / (uint)piVar10));
  }
  *(int *)(*(int *)(unaff_r11 + 0x50) + (int)piVar15 * 4) = unaff_r11 + 0x58;
LAB_0c88c7b0:
  piVar12 = piVar15;
  piVar14 = param_3;
  param_3 = (int *)*piVar14;
  if (param_3 != (int *)0x0) {
    while( true ) {
      piVar15 = (int *)param_3[1];
      if (piVar10 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)piVar10 * ((uint)piVar15 / (uint)piVar10));
      }
      if (piVar15 == piVar12) goto LAB_0c88c7b0;
      if (*(int *)(*(int *)(unaff_r11 + 0x50) + (int)piVar15 * 4) == 0) break;
      *piVar14 = *param_3;
      *param_3 = **(int **)(*(int *)(unaff_r11 + 0x50) + (int)piVar15 * 4);
      **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + (int)piVar15 * 4) = param_3;
      param_3 = (int *)*piVar14;
      if (param_3 == (int *)0x0) goto LAB_0c88c5b8;
    }
    *(int **)(*(int *)(unaff_r11 + 0x50) + (int)piVar15 * 4) = piVar14;
    goto LAB_0c88c7b0;
  }
  goto LAB_0c88c5b8;
code_r0x0c88c4f4:
  if ((int *)0x3fffffff < piVar12) {
LAB_0c88c996:
    uVar22 = heapcheck();
    puVar5 = (uint *)((ulonglong)uVar22 >> 0x20);
    piStack_24 = piVar12;
    piStack_20 = piVar10;
    piStack_1c = piVar14;
    iVar3 = (**(code **)(*(int *)uVar22 + 0x40))();
    iVar6 = ((int *)uVar22)[1];
    iVar1 = FUN_0c8aadf4(iVar6);
    piVar15 = (int *)FUN_0c129b1c();
    if ((iVar3 == 0) || (piVar15 = (int *)FUN_0c8aade8(iVar6,iVar3), piVar15 == (int *)0x0))
    goto LAB_0c88ca88;
    piVar14 = (int *)*puVar5;
    uVar4 = puVar5[1];
    uVar7 = *(uint *)(iVar3 + 0x54);
    if (uVar7 == 0) goto LAB_0c88ca88;
    uVar11 = (uVar4 * 0x5bd1e995 ^ uVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
             (((int)piVar14 * 0x5bd1e995 ^ (uint)((int)piVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             0xde8f4ca8) * 0x5bd1e995;
    uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    uVar17 = uVar7 - 1;
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    if ((uVar7 & uVar17) == 0) {
      uVar16 = uVar11 & uVar17;
    }
    else {
      uVar16 = uVar11;
      if (uVar7 <= uVar11) {
        uVar16 = uVar11 - uVar7 * (uVar11 / uVar7);
      }
    }
    piVar10 = *(int **)(*(int *)(iVar3 + 0x50) + uVar16 * 4);
    if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
    goto LAB_0c88ca88;
    if ((uVar7 & uVar17) == 0) goto LAB_0c88caa2;
    goto LAB_0c88ca4c;
  }
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
  iVar3 = *(int *)(unaff_r11 + 0x50);
  *(undefined4 **)(unaff_r11 + 0x50) = puVar2;
  if (iVar3 != 0) {
LAB_0c88c50e:
    FUN_0c688864(iVar3,*(int *)(unaff_r11 + 0x54) << 2);
    puVar2 = *(undefined4 **)(unaff_r11 + 0x50);
  }
  uVar4 = 0;
  *(int **)(unaff_r11 + 0x54) = piVar12;
  *puVar2 = 0;
  if (piVar12 == (int *)0x1) {
    piVar15 = *(int **)(unaff_r11 + 0x58);
    if (piVar15 == (int *)0x0) goto LAB_0c88c5b8;
    piVar14 = (int *)piVar15[1];
    goto LAB_0c88c890;
  }
  puVar2 = *(undefined4 **)(unaff_r11 + 0x50);
LAB_0c88c52e:
  iVar3 = 4;
  while( true ) {
    *(undefined4 *)((int)puVar2 + iVar3) = 0;
    iVar3 = iVar3 + 4;
    if ((int)piVar12 * 4 - iVar3 == 0) break;
    puVar2 = *(undefined4 **)(unaff_r11 + 0x50);
  }
  piVar15 = *(int **)(unaff_r11 + 0x58);
  if (piVar15 != (int *)0x0) {
    uVar4 = (int)piVar12 - 1;
    piVar14 = (int *)piVar15[1];
    if ((uVar4 & (uint)piVar12) == 0) {
LAB_0c88c890:
      *(int *)(*(int *)(unaff_r11 + 0x50) + ((uint)piVar14 & uVar4) * 4) = unaff_r11 + 0x58;
      uVar7 = (uint)piVar14 & uVar4;
      piVar14 = (int *)*piVar15;
      while (piVar10 = piVar14, piVar10 != (int *)0x0) {
        uVar11 = piVar10[1] & uVar4;
        if (uVar11 != uVar7) {
          if (*(int *)(*(int *)(unaff_r11 + 0x50) + uVar11 * 4) == 0) {
            *(int **)(*(int *)(unaff_r11 + 0x50) + uVar11 * 4) = piVar15;
          }
          else {
            *piVar15 = *piVar10;
            *piVar10 = **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + uVar11 * 4);
            **(int **)(*(int *)(unaff_r11 + 0x50) + uVar11 * 4) = (int)piVar10;
            piVar10 = piVar15;
            uVar11 = uVar7;
          }
        }
        uVar7 = uVar11;
        piVar15 = piVar10;
        piVar14 = (int *)*piVar10;
      }
    }
    else {
      if (piVar12 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
      }
      *(int *)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4) = unaff_r11 + 0x58;
LAB_0c88c572:
      piVar21 = piVar14;
      piVar10 = piVar15;
      piVar15 = (int *)*piVar10;
      if (piVar15 != (int *)0x0) {
        while( true ) {
          piVar14 = (int *)piVar15[1];
          if (piVar12 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
          }
          if (piVar14 == piVar21) goto LAB_0c88c572;
          if (*(int *)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4) == 0) break;
          *piVar10 = *piVar15;
          *piVar15 = **(int **)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4);
          **(undefined4 **)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4) = piVar15;
          piVar15 = (int *)*piVar10;
          if (piVar15 == (int *)0x0) goto LAB_0c88c5b8;
        }
        *(int **)(*(int *)(unaff_r11 + 0x50) + (int)piVar14 * 4) = piVar10;
        goto LAB_0c88c572;
      }
    }
  }
  goto LAB_0c88c5b8;
LAB_0c88ca4c:
  do {
    uVar17 = piVar10[1];
    if (uVar17 == uVar11) {
      piVar15 = (int *)piVar10[2];
      if (uVar4 == piVar10[3] && piVar14 == piVar15) goto LAB_0c88ca62;
    }
    else {
      if (uVar7 <= uVar17) {
        piVar15 = (int *)(uVar17 / uVar7);
        uVar17 = uVar17 - uVar7 * (int)piVar15;
      }
      if (uVar17 != uVar16) break;
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar15 = *(int **)(iVar3 + 0x25c);
  piStack_2c = piVar10 + 4;
  iStack_34 = iVar3;
  puStack_30 = puVar5;
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 0xd4))(piVar15,*(int *)(iVar3 + 4) + 0x9c,&iStack_34);
    piVar15 = (int *)FUN_0c88f4d4(*(int *)(iVar3 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88c93e:
  uVar4 = (uint)piVar15 & unaff_r6;
  *(int *)(*(int *)(unaff_r11 + 0x50) + uVar4 * 4) = unaff_r11 + 0x58;
  param_2 = (int *)*param_3;
  if (param_2 != (int *)0x0) goto LAB_0c88c97a;
  goto LAB_0c88c5b8;
LAB_0c88caa2:
  do {
    if (uVar11 == piVar10[1]) {
      piVar15 = (int *)piVar10[2];
      if (uVar4 == piVar10[3] && piVar14 == piVar15) goto LAB_0c88ca62;
    }
    else if (uVar16 != (uVar17 & piVar10[1])) break;
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)0x0);
LAB_0c88ca88:
  if (iVar1 != 0) {
    piVar15 = (int *)FUN_0c144f08(iVar1);
  }
  return piVar15;
}


