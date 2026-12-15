// FUN_0c51979c @ 0xc51979c  (thumb)

undefined4
FUN_0c51979c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *piVar16;
  int *unaff_r9;
  undefined4 unaff_r10;
  int iVar17;
  int *unaff_r11;
  undefined4 in_lr;
  undefined4 *puVar18;
  float extraout_s13;
  float fVar19;
  float fVar20;
  float extraout_s15;
  float fVar21;
  uint uVar22;
  undefined8 uVar23;
  
  puVar18 = (undefined4 *)&stack0xffffffe0;
  iVar7 = FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  if (param_5 < 1) {
    FUN_0c518268(param_1,0x2cc21748);
    return 0;
  }
FUN_0c519000:
  puVar18[7] = in_lr;
  puVar18[6] = unaff_r11;
  puVar18[5] = unaff_r10;
  puVar18[4] = unaff_r9;
  puVar18[3] = unaff_r8;
  puVar18[2] = unaff_r7;
  puVar18[1] = unaff_r6;
  *puVar18 = unaff_r5;
  puVar18[-1] = unaff_r4;
  puVar18[-6] = (uint)*(byte *)(puVar18 + 8);
  puVar18[-5] = param_6;
  cVar1 = *(char *)(iVar7 + 0x15);
  puVar18[-4] = 0;
  puVar18[-3] = 0;
  if (cVar1 != '\0') {
    uVar2 = FUN_0c4c17f0(param_1,param_1,0xffffffff,0xffffffff);
    return uVar2;
  }
  iVar3 = FUN_0c4c1004(param_1,param_1,*(undefined4 *)puVar18[-5],((undefined4 *)puVar18[-5])[1]);
  if ((iVar3 == 0) ||
     ((1 < param_5 &&
      (iVar3 = FUN_0c4c1948(param_1,puVar18 + -4,*(undefined4 *)(puVar18[-5] + 8),
                            *(undefined4 *)(puVar18[-5] + 0xc)), iVar3 == 0)))) {
    return 0;
  }
  if (param_5 < 2) {
    param_5 = 2;
  }
  puVar18[-8] = param_5 + -2;
  piVar4 = (int *)ps_record_2(1,(param_5 + 0x10) * 8);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar7 + 0xc);
  puVar18[-9] = piVar4 + 2;
  iVar3 = FUN_0c2809d0(uVar2,piVar4 + 2);
  if (iVar3 != 0) {
    piVar11 = (int *)0x6c;
    iVar7 = 0x2cc28228;
    goto LAB_0c519290;
  }
  piVar8 = (int *)((int)piRam20103f40 + 1);
  iVar5 = iRam20103f44 + (uint)((int *)0xfffffffe < piRam20103f40);
  uVar10 = (iVar5 * 0x5bd1e995 ^ (uint)(iVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (((int)piVar8 * 0x5bd1e995 ^ (uint)((int)piVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           0xde8f4ca8) * 0x5bd1e995;
  uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  piVar16 = *(int **)(iVar7 + 0x1c);
  piVar11 = (int *)(uVar10 ^ uVar10 >> 0xf);
  piRam20103f40 = piVar8;
  iRam20103f44 = iVar5;
  piVar4[2] = (int)piVar4;
  *piVar4 = iVar7;
  piVar4[0x1c] = (int)piVar8;
  piVar4[0x1d] = iVar5;
  puVar18[-7] = piVar11;
  iVar3 = 0;
  if (piVar16 == (int *)0x0) {
    iVar17 = 0;
    goto LAB_0c519176;
  }
  uVar10 = (int)piVar16 - 1;
  if (((uint)piVar16 & uVar10) == 0) {
    piVar11 = (int *)((uint)piVar11 & uVar10);
  }
  else if (piVar16 <= piVar11) {
    piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
  }
  iVar17 = (int)piVar11 << 2;
  piVar12 = *(int **)(*(int *)(iVar7 + 0x18) + (int)piVar11 * 4);
  if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
  goto LAB_0c519176;
  if (((uint)piVar16 & uVar10) != 0) {
    puVar18[-10] = iVar7;
    do {
      piVar9 = (int *)piVar12[1];
      if ((int *)puVar18[-7] == piVar9) {
        if (iVar5 == piVar12[3] && piVar8 == (int *)piVar12[2]) goto code_r0x0c51915a;
      }
      else {
        if (piVar16 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
        }
        if (piVar11 != piVar9) goto LAB_0c519260;
      }
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c519260;
    } while( true );
  }
  puVar18[-0xb] = iVar17;
  puVar18[-10] = iVar7;
LAB_0c51959c:
  if (puVar18[-7] != piVar12[1]) {
    if ((int *)(uVar10 & piVar12[1]) == piVar11) goto LAB_0c519596;
    goto LAB_0c51966e;
  }
  unaff_r9 = piVar12 + 2;
  if (iVar5 != piVar12[3] || piVar8 != (int *)piVar12[2]) goto LAB_0c519596;
  iVar7 = puVar18[-10];
  puVar18[-10] = unaff_r9;
  goto LAB_0c5191e2;
code_r0x0c51915a:
  iVar7 = puVar18[-10];
  puVar18[-10] = piVar12 + 2;
  unaff_r9 = piVar16;
LAB_0c5191e2:
  *(int **)(puVar18[-10] + 8) = piVar4;
  if (puVar18[-6] == 0) {
    uVar2 = 0;
    uVar13 = 0;
  }
  else {
    *(byte *)(piVar4 + 0x1a) = *(byte *)(piVar4 + 0x1a) | 1;
    uVar2 = puVar18[-4];
    uVar13 = puVar18[-3];
  }
  FUN_0c280d9c(puVar18[-9],piVar8,uVar2,uVar13);
  uVar23 = FUN_0c4c1a20(param_1,extraout_r1,*(undefined4 *)puVar18[-5],
                        ((undefined4 *)puVar18[-5])[1]);
  uVar2 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar5 = puVar18[-8];
  *(undefined8 *)(piVar4 + 0x20) = uVar23;
  piVar4[0x22] = iVar5;
  if (iVar5 != 0) {
    piVar11 = piVar4 + 0x22;
    piVar8 = (int *)(puVar18[-5] + 8);
    do {
      unaff_r9 = piVar8 + 2;
      uVar23 = FUN_0c4c1a20(param_1,uVar2,*unaff_r9,piVar8[3]);
      uVar2 = (undefined4)((ulonglong)uVar23 >> 0x20);
      iVar3 = iVar3 + 1;
      piVar11 = piVar11 + 2;
      *(undefined8 *)piVar11 = uVar23;
      piVar8 = unaff_r9;
    } while (iVar5 != iVar3);
  }
  iVar3 = puVar18[-4];
  iVar5 = puVar18[-3];
  uVar10 = (uint)*(byte *)(iVar7 + 0x14);
  if (uVar10 != 0) {
    piVar4[0x1e] = iVar3;
    piVar4[0x1f] = iVar5;
LAB_0c519248:
    uVar2 = FUN_0c4c17f0(param_1,uVar10,piVar4[0x1c],piVar4[0x1d]);
    return uVar2;
  }
  if (puVar18[-6] == 0) {
    iVar3 = 0;
    iVar5 = 0;
  }
  puVar18[-0x12] = iVar3;
  puVar18[-0x11] = iVar5;
  uVar23 = FUN_0c280bc0(puVar18[-9],0xc518c5d);
  uVar10 = (uint)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) goto LAB_0c519248;
  piVar11 = (int *)0x80;
  iVar7 = 0x2cc28270;
LAB_0c519290:
  iVar3 = 0x2cc281cc;
  puVar18[-0xf] = 0x2cd054b0;
  puVar18[-0xe] = 0x2cc281bc;
  puVar18[-0x11] = iVar7;
  puVar18[-0x10] = 0x2cc281cc;
  puVar18[-0x12] = piVar11;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc281ac);
  piVar12 = (int *)0x0;
  FUN_0ca3dfe4(0x2cc28168,piVar11);
  piVar8 = extraout_r1_00;
  piVar16 = unaff_r9;
  fVar21 = extraout_s13;
  fVar20 = extraout_s15;
LAB_0c5192b0:
  uVar10 = (int)piVar16 * 2;
  if (piVar16 < (int *)0x3) {
    uVar10 = uVar10 + 1;
  }
  else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
    uVar10 = uVar10 + 1;
  }
LAB_0c5192c0:
  fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
  uVar22 = (uint)(0.0 < fVar21) * (int)fVar21;
  if (uVar22 < uVar10) {
    uVar22 = uVar10;
  }
  uVar23 = CONCAT44(piVar8,uVar22);
  if (uVar22 == 1) {
    unaff_r9 = *(int **)(iVar7 + 0x1c);
    if ((int *)0x1 < unaff_r9) {
      uVar23 = CONCAT44(piVar8,2);
      uVar10 = 1;
      goto LAB_0c519420;
    }
    puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar5 = *(int *)(iVar7 + 0x18);
    *(undefined4 **)(iVar7 + 0x18) = puVar6;
    if (iVar5 != 0) {
      unaff_r11 = (int *)0x2;
      goto LAB_0c51930a;
    }
    unaff_r11 = (int *)0x2;
    *puVar6 = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 2;
LAB_0c519326:
    iVar5 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar6 + iVar5) = 0;
      iVar5 = iVar5 + 4;
      if ((int)unaff_r11 * 4 == iVar5) break;
      puVar6 = *(undefined4 **)(iVar7 + 0x18);
    }
    piVar8 = *(int **)(iVar7 + 0x20);
    if (piVar8 != (int *)0x0) {
      uVar10 = (int)unaff_r11 - 1;
      piVar16 = (int *)piVar8[1];
      if ((uVar10 & (uint)unaff_r11) == 0) goto LAB_0c51960c;
      if (unaff_r11 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r11 * ((uint)piVar16 / (uint)unaff_r11));
      }
      *(int *)(*(int *)(iVar7 + 0x18) + (int)piVar16 * 4) = iVar7 + 0x20;
      for (piVar12 = (int *)*piVar8; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        piVar9 = (int *)piVar12[1];
        if (unaff_r11 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r11 * ((uint)piVar9 / (uint)unaff_r11));
        }
        if (piVar16 != piVar9) {
          if (*(int *)(*(int *)(iVar7 + 0x18) + (int)piVar9 * 4) == 0) {
            *(int **)(*(int *)(iVar7 + 0x18) + (int)piVar9 * 4) = piVar8;
          }
          else {
            *piVar8 = *piVar12;
            *piVar12 = **(undefined4 **)(*(int *)(iVar7 + 0x18) + (int)piVar9 * 4);
            **(int **)(*(int *)(iVar7 + 0x18) + (int)piVar9 * 4) = (int)piVar12;
            piVar9 = piVar16;
            piVar12 = piVar8;
          }
        }
        piVar8 = piVar12;
        piVar16 = piVar9;
      }
    }
LAB_0c5193e8:
    unaff_r9 = *(int **)(iVar7 + 0x1c);
LAB_0c5193ec:
    iVar5 = *(int *)(iVar7 + 0x18);
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) == 0) {
      piVar16 = (int *)(puVar18[-7] & (int)unaff_r9 - 1U);
      puVar18[-7] = piVar16;
    }
    else {
      piVar16 = (int *)puVar18[-7];
      if (unaff_r9 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
      }
    }
  }
  else {
    uVar10 = uVar22 - 1;
    if ((uVar10 & uVar22) != 0) {
      uVar23 = FUN_0c9b1a94(uVar22);
    }
    unaff_r11 = (int *)uVar23;
    unaff_r9 = *(int **)(iVar7 + 0x1c);
    if (unaff_r9 < unaff_r11) {
      if (unaff_r11 < (int *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r11 << 2);
        iVar5 = *(int *)(iVar7 + 0x18);
        *(undefined4 **)(iVar7 + 0x18) = puVar6;
        if (iVar5 != 0) {
LAB_0c51930a:
          FUN_0c9c1eac(iVar5,*(int *)(iVar7 + 0x1c) << 2);
          puVar6 = *(undefined4 **)(iVar7 + 0x18);
        }
        *(int **)(iVar7 + 0x1c) = unaff_r11;
        *puVar6 = 0;
        if (unaff_r11 != (int *)0x1) {
          puVar6 = *(undefined4 **)(iVar7 + 0x18);
          goto LAB_0c519326;
        }
        piVar8 = *(int **)(iVar7 + 0x20);
        if (piVar8 != (int *)0x0) {
          piVar16 = (int *)piVar8[1];
          uVar10 = 0;
LAB_0c51960c:
          *(int *)(*(int *)(iVar7 + 0x18) + (uVar10 & (uint)piVar16) * 4) = iVar7 + 0x20;
          uVar22 = uVar10 & (uint)piVar16;
          piVar16 = (int *)*piVar8;
          while (piVar12 = piVar16, piVar12 != (int *)0x0) {
            uVar15 = uVar10 & piVar12[1];
            if (uVar22 != uVar15) {
              if (*(int *)(*(int *)(iVar7 + 0x18) + uVar15 * 4) == 0) {
                *(int **)(*(int *)(iVar7 + 0x18) + uVar15 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar12;
                *piVar12 = **(int **)(*(int *)(iVar7 + 0x18) + uVar15 * 4);
                **(undefined4 **)(*(int *)(iVar7 + 0x18) + uVar15 * 4) = piVar12;
                uVar15 = uVar22;
                piVar12 = piVar8;
              }
            }
            uVar22 = uVar15;
            piVar8 = piVar12;
            piVar16 = (int *)*piVar12;
          }
        }
        goto LAB_0c5193e8;
      }
      goto LAB_0c519738;
    }
LAB_0c519420:
    piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
    unaff_r11 = (int *)uVar23;
    if (unaff_r9 <= unaff_r11) goto LAB_0c5193ec;
    fVar21 = (float)FPRoundInt((float)*(uint *)(iVar7 + 0x24) / *(float *)(iVar7 + 0x28),0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    piVar12 = unaff_r11;
    if (((int *)0x2 < unaff_r9) && (uVar10 = (int)unaff_r9 - 1, (uVar10 & (uint)unaff_r9) == 0)) {
      if ((int *)0x1 < piVar16) {
        uVar10 = 0x20 - LZCOUNT((int)piVar16 + -1);
        piVar16 = (int *)(1 << (uVar10 & 0xff));
        uVar23 = CONCAT44(piVar8,piVar16);
        if (unaff_r11 < piVar16) goto LAB_0c519454;
        goto LAB_0c519458;
      }
      if (piVar16 <= unaff_r11) goto LAB_0c519686;
      piVar12 = (int *)0x1;
LAB_0c519460:
      puVar18[-0xb] = piVar12;
      puVar6 = (undefined4 *)FUN_0c9c1e5c((int)piVar12 * 4);
      iVar5 = *(int *)(iVar7 + 0x18);
      uVar10 = puVar18[-0xb];
      *(undefined4 **)(iVar7 + 0x18) = puVar6;
      if (iVar5 == 0) {
        *(uint *)(iVar7 + 0x1c) = uVar10;
      }
      else {
        iVar17 = *(int *)(iVar7 + 0x1c);
        puVar18[-0xb] = uVar10;
        FUN_0c9c1eac(iVar5,iVar17 << 2);
        uVar10 = puVar18[-0xb];
        puVar6 = *(undefined4 **)(iVar7 + 0x18);
        *(uint *)(iVar7 + 0x1c) = uVar10;
      }
      piVar8 = (int *)0x0;
      *puVar6 = 0;
      if (uVar10 == 1) {
        piVar16 = *(int **)(iVar7 + 0x20);
        if (piVar16 != (int *)0x0) {
          uVar22 = piVar16[1];
          uVar15 = 0;
LAB_0c5196e2:
          uVar22 = uVar22 & uVar15;
          *(int *)(*(int *)(iVar7 + 0x18) + uVar22 * 4) = iVar7 + 0x20;
          piVar8 = (int *)*piVar16;
          if (piVar8 != (int *)0x0) {
            do {
              uVar10 = uVar15 & piVar8[1];
              piVar12 = piVar8;
              if (uVar22 != uVar10) {
                if (*(int *)(*(int *)(iVar7 + 0x18) + uVar10 * 4) == 0) {
                  *(int **)(*(int *)(iVar7 + 0x18) + uVar10 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar8;
                  *piVar8 = **(int **)(*(int *)(iVar7 + 0x18) + uVar10 * 4);
                  **(undefined4 **)(*(int *)(iVar7 + 0x18) + uVar10 * 4) = piVar8;
                  piVar12 = piVar16;
                  uVar10 = uVar22;
                }
              }
              piVar8 = (int *)*piVar12;
              piVar16 = piVar12;
              uVar22 = uVar10;
            } while (piVar8 != (int *)0x0);
            piVar8 = (int *)0x0;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*(int *)(iVar7 + 0x18) + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar12 * 4 != iVar5);
        piVar16 = *(int **)(iVar7 + 0x20);
        if (piVar16 != (int *)0x0) {
          uVar15 = uVar10 - 1;
          uVar22 = piVar16[1];
          if ((uVar15 & uVar10) == 0) goto LAB_0c5196e2;
          if (uVar10 <= uVar22) {
            uVar22 = uVar22 - uVar10 * (uVar22 / uVar10);
          }
          *(int *)(*(int *)(iVar7 + 0x18) + uVar22 * 4) = iVar7 + 0x20;
          for (piVar8 = (int *)*piVar16; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            uVar15 = piVar8[1];
            if (uVar10 <= uVar15) {
              uVar15 = uVar15 - uVar10 * (uVar15 / uVar10);
            }
            if (uVar15 != uVar22) {
              if (*(int *)(*(int *)(iVar7 + 0x18) + uVar15 * 4) == 0) {
                *(int **)(*(int *)(iVar7 + 0x18) + uVar15 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar8;
                *piVar8 = **(int **)(*(int *)(iVar7 + 0x18) + uVar15 * 4);
                **(undefined4 **)(*(int *)(iVar7 + 0x18) + uVar15 * 4) = piVar8;
                piVar8 = piVar16;
                uVar15 = uVar22;
              }
            }
            piVar16 = piVar8;
            uVar22 = uVar15;
          }
        }
      }
      goto LAB_0c5193e8;
    }
    uVar23 = FUN_0c9b1a94();
    piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
    if (unaff_r11 < (int *)uVar23) {
LAB_0c519454:
      piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
      piVar12 = (int *)uVar23;
      if (unaff_r9 <= (int *)uVar23) goto LAB_0c5193e8;
LAB_0c519458:
      if (piVar12 < (int *)0x40000000) goto LAB_0c519460;
LAB_0c519738:
      uVar2 = 0xc51973d;
      uVar23 = FUN_0ca47fd4();
      *(short *)(puVar18 + -9) = (short)piVar11;
      *(char *)(iVar3 + (int)piVar12) = (char)uVar23;
      *(short *)((int)((ulonglong)uVar23 >> 0x20) + 0xe) = (short)piVar11;
      *(short *)(iVar7 + 0x10) = (short)uVar23;
      puVar18[-0x13] = uVar2;
      puVar18[-0x14] = piVar4;
      puVar18[-0x15] = unaff_r9;
      puVar18[-0x16] = param_1;
      puVar18[-0x17] = puVar18 + -0xc;
      puVar18[-0x18] = iVar3;
      puVar18[-0x19] = iVar7;
      puVar6 = puVar18 + -0x1a;
      *puVar6 = piVar11;
      param_5 = puVar18[-0x12];
      param_6 = puVar18[-0x11];
      iVar7 = FUN_0c4c1a00(piVar12,uVar10,uRam20103f3c);
      if (param_5 < 1) {
        FUN_0c518268((int)uVar23,0x2cc21764);
        return 0;
      }
      puVar18[-0x12] = 1;
      unaff_r4 = *puVar6;
      unaff_r5 = puVar18[-0x19];
      unaff_r6 = puVar18[-0x18];
      unaff_r7 = puVar18[-0x17];
      unaff_r8 = puVar18[-0x16];
      unaff_r9 = (int *)puVar18[-0x15];
      unaff_r10 = puVar18[-0x14];
      in_lr = puVar18[-0x13];
      param_1 = (int)uVar23;
      puVar18 = puVar6;
      goto FUN_0c519000;
    }
LAB_0c519686:
    if (unaff_r11 != (int *)0x0) goto LAB_0c519458;
    iVar5 = *(int *)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x18) = 0;
    if (iVar5 == 0) {
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c9c1eac(iVar5,*(int *)(iVar7 + 0x1c) << 2);
      iVar5 = *(int *)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      piVar8 = extraout_r1_01;
    }
    unaff_r9 = (int *)0x0;
    piVar16 = (int *)puVar18[-7];
  }
  iVar17 = (int)piVar16 << 2;
LAB_0c5191cc:
  piVar16 = *(int **)(iVar5 + iVar17);
  if (piVar16 == (int *)0x0) {
    iVar14 = *(int *)(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = piVar11;
    *piVar11 = iVar14;
    *(undefined4 **)(iVar5 + iVar17) = (undefined4 *)(iVar7 + 0x20);
    if (*piVar11 != 0) {
      piVar16 = *(int **)(*piVar11 + 4);
      if (((uint)unaff_r9 & (int)unaff_r9 - 1U) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)unaff_r9 - 1U);
      }
      else if (unaff_r9 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
      }
      *(int **)(*(int *)(iVar7 + 0x18) + (int)piVar16 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar16;
    *piVar16 = (int)piVar11;
  }
  *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
  goto LAB_0c5191e2;
LAB_0c519596:
  piVar12 = (int *)*piVar12;
  if (piVar12 != (int *)0x0) goto LAB_0c51959c;
LAB_0c51966e:
  iVar17 = puVar18[-0xb];
LAB_0c519260:
  iVar7 = puVar18[-10];
LAB_0c519176:
  uVar23 = FUN_0c9c1e5c(0x18);
  piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
  piVar11 = (int *)uVar23;
  piVar12 = piVar11 + 2;
  puVar18[-10] = piVar12;
  if (piVar12 != (int *)0x0) {
    piVar8 = (int *)piVar4[0x1d];
    piVar11[2] = piVar4[0x1c];
    piVar11[3] = (int)piVar8;
    piVar11[4] = 0;
  }
  fVar21 = *(float *)(iVar7 + 0x28);
  piVar11[1] = puVar18[-7];
  fVar19 = (float)piVar16 * fVar21;
  fVar20 = (float)(*(int *)(iVar7 + 0x24) + 1);
  *piVar11 = 0;
  if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) goto LAB_0c5192b0;
  if (piVar16 != (int *)0x0) {
    iVar5 = *(int *)(iVar7 + 0x18);
    unaff_r9 = piVar16;
    goto LAB_0c5191cc;
  }
  uVar10 = 1;
  goto LAB_0c5192c0;
}


