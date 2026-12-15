// FUN_0c519000 @ 0xc519000  (thumb)

undefined4 FUN_0c519000(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  int *piVar15;
  undefined4 unaff_r10;
  int *unaff_r11;
  int iVar16;
  undefined4 in_lr;
  float extraout_s13;
  float fVar17;
  float fVar18;
  float extraout_s15;
  float fVar19;
  uint uVar20;
  undefined8 uVar21;
  
code_r0x0c519000:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  *(uint *)((int)register0x00000054 + -0x38) = (uint)*(byte *)register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0x34) = param_4;
  cVar1 = *(char *)(param_1 + 0x15);
  *(byte *)((int)register0x00000054 + -0xffffffff00000030) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002f) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002e) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002d) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002c) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002b) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002a) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff00000029) = 0;
  if (cVar1 != '\0') {
    uVar2 = FUN_0c4c17f0(param_2,param_2,0xffffffff,0xffffffff);
    return uVar2;
  }
  iVar3 = FUN_0c4c1004(param_2,param_2,**(undefined4 **)((int)register0x00000054 + -0x34),
                       (*(undefined4 **)((int)register0x00000054 + -0x34))[1]);
  if ((iVar3 == 0) ||
     ((1 < param_3 &&
      (iVar3 = FUN_0c4c1948(param_2,(byte *)((int)register0x00000054 + -0x30),
                            *(undefined4 *)(*(int *)((int)register0x00000054 + -0x34) + 8),
                            *(undefined4 *)(*(int *)((int)register0x00000054 + -0x34) + 0xc)),
      iVar3 == 0)))) {
    return 0;
  }
  if (param_3 < 2) {
    param_3 = 2;
  }
  *(int *)((int)register0x00000054 + -0x40) = param_3 + -2;
  piVar4 = (int *)ps_record_2(1,(param_3 + 0x10) * 8);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int **)((int)register0x00000054 + -0x44) = piVar4 + 2;
  iVar3 = FUN_0c2809d0(uVar2,piVar4 + 2);
  if (iVar3 != 0) {
    piVar10 = (int *)0x6c;
    param_1 = 0x2cc28228;
    goto LAB_0c519290;
  }
  piVar7 = (int *)((int)piRam20103f40 + 1);
  iVar5 = iRam20103f44 + (uint)((int *)0xfffffffe < piRam20103f40);
  uVar9 = (iVar5 * 0x5bd1e995 ^ (uint)(iVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          (((int)piVar7 * 0x5bd1e995 ^ (uint)((int)piVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          0xde8f4ca8) * 0x5bd1e995;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
  piVar15 = *(int **)(param_1 + 0x1c);
  piVar10 = (int *)(uVar9 ^ uVar9 >> 0xf);
  piRam20103f40 = piVar7;
  iRam20103f44 = iVar5;
  piVar4[2] = (int)piVar4;
  *piVar4 = param_1;
  piVar4[0x1c] = (int)piVar7;
  piVar4[0x1d] = iVar5;
  *(int **)((int)register0x00000054 + -0x3c) = piVar10;
  iVar3 = 0;
  if (piVar15 == (int *)0x0) {
    iVar16 = 0;
    goto LAB_0c519176;
  }
  uVar9 = (int)piVar15 - 1;
  if (((uint)piVar15 & uVar9) == 0) {
    piVar10 = (int *)((uint)piVar10 & uVar9);
  }
  else if (piVar15 <= piVar10) {
    piVar10 = (int *)((int)piVar10 - (int)piVar15 * ((uint)piVar10 / (uint)piVar15));
  }
  iVar16 = (int)piVar10 << 2;
  piVar11 = *(int **)(*(int *)(param_1 + 0x18) + (int)piVar10 * 4);
  if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
  goto LAB_0c519176;
  if (((uint)piVar15 & uVar9) != 0) {
    *(int *)((int)register0x00000054 + -0x48) = param_1;
    do {
      piVar8 = (int *)piVar11[1];
      if (*(int **)((int)register0x00000054 + -0x3c) == piVar8) {
        if (iVar5 == piVar11[3] && piVar7 == (int *)piVar11[2]) goto code_r0x0c51915a;
      }
      else {
        if (piVar15 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar15 * ((uint)piVar8 / (uint)piVar15));
        }
        if (piVar10 != piVar8) goto LAB_0c519260;
      }
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c519260;
    } while( true );
  }
  *(int *)((int)register0x00000054 + -0x4c) = iVar16;
  *(int *)((int)register0x00000054 + -0x48) = param_1;
LAB_0c51959c:
  if (*(uint *)((int)register0x00000054 + -0x3c) != piVar11[1]) {
    if ((int *)(uVar9 & piVar11[1]) == piVar10) goto LAB_0c519596;
    goto LAB_0c51966e;
  }
  unaff_r9 = piVar11 + 2;
  if (iVar5 != piVar11[3] || piVar7 != (int *)piVar11[2]) goto LAB_0c519596;
  param_1 = *(int *)((int)register0x00000054 + -0x48);
  *(int **)((int)register0x00000054 + -0x48) = unaff_r9;
  goto LAB_0c5191e2;
code_r0x0c51915a:
  param_1 = *(int *)((int)register0x00000054 + -0x48);
  *(int **)((int)register0x00000054 + -0x48) = piVar11 + 2;
  unaff_r9 = piVar15;
LAB_0c5191e2:
  *(int **)(*(int *)((int)register0x00000054 + -0x48) + 8) = piVar4;
  if (*(int *)((int)register0x00000054 + -0x38) == 0) {
    uVar2 = 0;
    uVar12 = 0;
  }
  else {
    *(byte *)(piVar4 + 0x1a) = *(byte *)(piVar4 + 0x1a) | 1;
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0x30);
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x2c);
  }
  FUN_0c280d9c(*(undefined4 *)((int)register0x00000054 + -0x44),piVar7,uVar2,uVar12);
  uVar21 = FUN_0c4c1a20(param_2,extraout_r1,**(undefined4 **)((int)register0x00000054 + -0x34),
                        (*(undefined4 **)((int)register0x00000054 + -0x34))[1]);
  uVar2 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar5 = *(int *)((int)register0x00000054 + -0x40);
  *(undefined8 *)(piVar4 + 0x20) = uVar21;
  piVar4[0x22] = iVar5;
  if (iVar5 != 0) {
    piVar10 = piVar4 + 0x22;
    piVar7 = (int *)(*(int *)((int)register0x00000054 + -0x34) + 8);
    do {
      unaff_r9 = piVar7 + 2;
      uVar21 = FUN_0c4c1a20(param_2,uVar2,*unaff_r9,piVar7[3]);
      uVar2 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar3 = iVar3 + 1;
      piVar10 = piVar10 + 2;
      *(undefined8 *)piVar10 = uVar21;
      piVar7 = unaff_r9;
    } while (iVar5 != iVar3);
  }
  iVar3 = *(int *)((int)register0x00000054 + -0x30);
  iVar5 = *(int *)((int)register0x00000054 + -0x2c);
  uVar9 = (uint)*(byte *)(param_1 + 0x14);
  if (uVar9 != 0) {
    piVar4[0x1e] = iVar3;
    piVar4[0x1f] = iVar5;
LAB_0c519248:
    uVar2 = FUN_0c4c17f0(param_2,uVar9,piVar4[0x1c],piVar4[0x1d]);
    return uVar2;
  }
  if (*(int *)((int)register0x00000054 + -0x38) == 0) {
    iVar3 = 0;
    iVar5 = 0;
  }
  *(int *)((int)register0x00000054 + -0x68) = iVar3;
  *(int *)((int)register0x00000054 + -100) = iVar5;
  uVar21 = FUN_0c280bc0(*(undefined4 *)((int)register0x00000054 + -0x44),0xc518c5d);
  uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) goto LAB_0c519248;
  piVar10 = (int *)0x80;
  param_1 = 0x2cc28270;
LAB_0c519290:
  iVar3 = 0x2cc281cc;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005c) = 0xb0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005b) = 0x54;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005a) = 0xd0;
  *(byte *)((int)register0x00000054 + -0xffffffff00000059) = 0x2c;
  *(byte *)((int)register0x00000054 + -0xffffffff00000058) = 0xbc;
  *(byte *)((int)register0x00000054 + -0xffffffff00000057) = 0x81;
  *(byte *)((int)register0x00000054 + -0xffffffff00000056) = 0xc2;
  *(byte *)((int)register0x00000054 + -0xffffffff00000055) = 0x2c;
  *(int *)((int)register0x00000054 + -100) = param_1;
  *(byte *)((int)register0x00000054 + -0xffffffff00000060) = 0xcc;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005f) = 0x81;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005e) = 0xc2;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005d) = 0x2c;
  *(int **)((int)register0x00000054 + -0x68) = piVar10;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc281ac);
  piVar11 = (int *)0x0;
  FUN_0ca3dfe4(0x2cc28168,piVar10);
  piVar7 = extraout_r1_00;
  piVar15 = unaff_r9;
  fVar19 = extraout_s13;
  fVar18 = extraout_s15;
LAB_0c5192b0:
  uVar9 = (int)piVar15 * 2;
  if (piVar15 < (int *)0x3) {
    uVar9 = uVar9 + 1;
  }
  else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
    uVar9 = uVar9 + 1;
  }
LAB_0c5192c0:
  fVar19 = (float)FPRoundInt(fVar18 / fVar19,0x20,1,0);
  uVar20 = (uint)(0.0 < fVar19) * (int)fVar19;
  if (uVar20 < uVar9) {
    uVar20 = uVar9;
  }
  uVar21 = CONCAT44(piVar7,uVar20);
  if (uVar20 == 1) {
    unaff_r9 = *(int **)(param_1 + 0x1c);
    if ((int *)0x1 < unaff_r9) {
      uVar21 = CONCAT44(piVar7,2);
      uVar9 = 1;
      goto LAB_0c519420;
    }
    puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar5 = *(int *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = puVar6;
    if (iVar5 != 0) {
      unaff_r11 = (int *)0x2;
      goto LAB_0c51930a;
    }
    unaff_r11 = (int *)0x2;
    *puVar6 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 2;
LAB_0c519326:
    iVar5 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar6 + iVar5) = 0;
      iVar5 = iVar5 + 4;
      if ((int)unaff_r11 * 4 == iVar5) break;
      puVar6 = *(undefined4 **)(param_1 + 0x18);
    }
    piVar7 = *(int **)(param_1 + 0x20);
    if (piVar7 != (int *)0x0) {
      uVar9 = (int)unaff_r11 - 1;
      piVar15 = (int *)piVar7[1];
      if ((uVar9 & (uint)unaff_r11) == 0) goto LAB_0c51960c;
      if (unaff_r11 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r11 * ((uint)piVar15 / (uint)unaff_r11));
      }
      *(int *)(*(int *)(param_1 + 0x18) + (int)piVar15 * 4) = param_1 + 0x20;
      for (piVar11 = (int *)*piVar7; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        piVar8 = (int *)piVar11[1];
        if (unaff_r11 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)unaff_r11 * ((uint)piVar8 / (uint)unaff_r11));
        }
        if (piVar15 != piVar8) {
          if (*(int *)(*(int *)(param_1 + 0x18) + (int)piVar8 * 4) == 0) {
            *(int **)(*(int *)(param_1 + 0x18) + (int)piVar8 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar11;
            *piVar11 = **(undefined4 **)(*(int *)(param_1 + 0x18) + (int)piVar8 * 4);
            **(int **)(*(int *)(param_1 + 0x18) + (int)piVar8 * 4) = (int)piVar11;
            piVar8 = piVar15;
            piVar11 = piVar7;
          }
        }
        piVar7 = piVar11;
        piVar15 = piVar8;
      }
    }
LAB_0c5193e8:
    unaff_r9 = *(int **)(param_1 + 0x1c);
LAB_0c5193ec:
    iVar5 = *(int *)(param_1 + 0x18);
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) == 0) {
      piVar15 = (int *)(*(uint *)((int)register0x00000054 + -0x3c) & (int)unaff_r9 - 1U);
      *(int **)((int)register0x00000054 + -0x3c) = piVar15;
    }
    else {
      piVar15 = *(int **)((int)register0x00000054 + -0x3c);
      if (unaff_r9 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
      }
    }
  }
  else {
    uVar9 = uVar20 - 1;
    if ((uVar9 & uVar20) != 0) {
      uVar21 = FUN_0c9b1a94(uVar20);
    }
    unaff_r11 = (int *)uVar21;
    unaff_r9 = *(int **)(param_1 + 0x1c);
    if (unaff_r9 < unaff_r11) {
      if (unaff_r11 < (int *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r11 << 2);
        iVar5 = *(int *)(param_1 + 0x18);
        *(undefined4 **)(param_1 + 0x18) = puVar6;
        if (iVar5 != 0) {
LAB_0c51930a:
          FUN_0c9c1eac(iVar5,*(int *)(param_1 + 0x1c) << 2);
          puVar6 = *(undefined4 **)(param_1 + 0x18);
        }
        *(int **)(param_1 + 0x1c) = unaff_r11;
        *puVar6 = 0;
        if (unaff_r11 != (int *)0x1) {
          puVar6 = *(undefined4 **)(param_1 + 0x18);
          goto LAB_0c519326;
        }
        piVar7 = *(int **)(param_1 + 0x20);
        if (piVar7 != (int *)0x0) {
          piVar15 = (int *)piVar7[1];
          uVar9 = 0;
LAB_0c51960c:
          *(int *)(*(int *)(param_1 + 0x18) + (uVar9 & (uint)piVar15) * 4) = param_1 + 0x20;
          uVar20 = uVar9 & (uint)piVar15;
          piVar15 = (int *)*piVar7;
          while (piVar11 = piVar15, piVar11 != (int *)0x0) {
            uVar14 = uVar9 & piVar11[1];
            if (uVar20 != uVar14) {
              if (*(int *)(*(int *)(param_1 + 0x18) + uVar14 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar11;
                *piVar11 = **(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar11;
                uVar14 = uVar20;
                piVar11 = piVar7;
              }
            }
            uVar20 = uVar14;
            piVar7 = piVar11;
            piVar15 = (int *)*piVar11;
          }
        }
        goto LAB_0c5193e8;
      }
      goto LAB_0c519738;
    }
LAB_0c519420:
    piVar7 = (int *)((ulonglong)uVar21 >> 0x20);
    unaff_r11 = (int *)uVar21;
    if (unaff_r9 <= unaff_r11) goto LAB_0c5193ec;
    fVar19 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x24) / *(float *)(param_1 + 0x28),0x20,1,
                               0);
    piVar15 = (int *)((uint)(0.0 < fVar19) * (int)fVar19);
    piVar11 = unaff_r11;
    if (((int *)0x2 < unaff_r9) && (uVar9 = (int)unaff_r9 - 1, (uVar9 & (uint)unaff_r9) == 0)) {
      if ((int *)0x1 < piVar15) {
        uVar9 = 0x20 - LZCOUNT((int)piVar15 + -1);
        piVar15 = (int *)(1 << (uVar9 & 0xff));
        uVar21 = CONCAT44(piVar7,piVar15);
        if (unaff_r11 < piVar15) goto LAB_0c519454;
        goto LAB_0c519458;
      }
      if (piVar15 <= unaff_r11) goto LAB_0c519686;
      piVar11 = (int *)0x1;
LAB_0c519460:
      *(int **)((int)register0x00000054 + -0x4c) = piVar11;
      puVar6 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 * 4);
      iVar5 = *(int *)(param_1 + 0x18);
      uVar9 = *(uint *)((int)register0x00000054 + -0x4c);
      *(undefined4 **)(param_1 + 0x18) = puVar6;
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x1c) = uVar9;
      }
      else {
        iVar16 = *(int *)(param_1 + 0x1c);
        *(uint *)((int)register0x00000054 + -0x4c) = uVar9;
        FUN_0c9c1eac(iVar5,iVar16 << 2);
        uVar9 = *(uint *)((int)register0x00000054 + -0x4c);
        puVar6 = *(undefined4 **)(param_1 + 0x18);
        *(uint *)(param_1 + 0x1c) = uVar9;
      }
      piVar7 = (int *)0x0;
      *puVar6 = 0;
      if (uVar9 == 1) {
        piVar15 = *(int **)(param_1 + 0x20);
        if (piVar15 != (int *)0x0) {
          uVar20 = piVar15[1];
          uVar14 = 0;
LAB_0c5196e2:
          uVar20 = uVar20 & uVar14;
          *(int *)(*(int *)(param_1 + 0x18) + uVar20 * 4) = param_1 + 0x20;
          piVar7 = (int *)*piVar15;
          if (piVar7 != (int *)0x0) {
            do {
              uVar9 = uVar14 & piVar7[1];
              piVar11 = piVar7;
              if (uVar20 != uVar9) {
                if (*(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x18) + uVar9 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar7;
                  *piVar7 = **(int **)(*(int *)(param_1 + 0x18) + uVar9 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar9 * 4) = piVar7;
                  piVar11 = piVar15;
                  uVar9 = uVar20;
                }
              }
              piVar7 = (int *)*piVar11;
              piVar15 = piVar11;
              uVar20 = uVar9;
            } while (piVar7 != (int *)0x0);
            piVar7 = (int *)0x0;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar11 * 4 != iVar5);
        piVar15 = *(int **)(param_1 + 0x20);
        if (piVar15 != (int *)0x0) {
          uVar14 = uVar9 - 1;
          uVar20 = piVar15[1];
          if ((uVar14 & uVar9) == 0) goto LAB_0c5196e2;
          if (uVar9 <= uVar20) {
            uVar20 = uVar20 - uVar9 * (uVar20 / uVar9);
          }
          *(int *)(*(int *)(param_1 + 0x18) + uVar20 * 4) = param_1 + 0x20;
          for (piVar7 = (int *)*piVar15; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            uVar14 = piVar7[1];
            if (uVar9 <= uVar14) {
              uVar14 = uVar14 - uVar9 * (uVar14 / uVar9);
            }
            if (uVar14 != uVar20) {
              if (*(int *)(*(int *)(param_1 + 0x18) + uVar14 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar7;
                *piVar7 = **(int **)(*(int *)(param_1 + 0x18) + uVar14 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar14 * 4) = piVar7;
                piVar7 = piVar15;
                uVar14 = uVar20;
              }
            }
            piVar15 = piVar7;
            uVar20 = uVar14;
          }
        }
      }
      goto LAB_0c5193e8;
    }
    uVar21 = FUN_0c9b1a94();
    piVar7 = (int *)((ulonglong)uVar21 >> 0x20);
    if (unaff_r11 < (int *)uVar21) {
LAB_0c519454:
      piVar7 = (int *)((ulonglong)uVar21 >> 0x20);
      piVar11 = (int *)uVar21;
      if (unaff_r9 <= (int *)uVar21) goto LAB_0c5193e8;
LAB_0c519458:
      if (piVar11 < (int *)0x40000000) goto LAB_0c519460;
LAB_0c519738:
      uVar2 = 0xc51973d;
      uVar21 = FUN_0ca47fd4();
      *(short *)((int)register0x00000054 + -0x44) = (short)piVar10;
      *(char *)(iVar3 + (int)piVar11) = (char)uVar21;
      *(short *)((int)((ulonglong)uVar21 >> 0x20) + 0xe) = (short)piVar10;
      *(short *)(param_1 + 0x10) = (short)uVar21;
      *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar2;
      *(int **)((int)register0x00000054 + -0x70) = piVar4;
      *(int **)((int)register0x00000054 + -0x74) = unaff_r9;
      *(undefined4 *)((int)register0x00000054 + -0x78) = param_2;
      *(byte **)((int)register0x00000054 + -0x7c) = (byte *)((int)register0x00000054 + -0x50);
      *(int *)((int)register0x00000054 + -0x80) = iVar3;
      *(int *)((int)register0x00000054 + -0x84) = param_1;
      *(int **)((int)register0x00000054 + -0x88) = piVar10;
      param_3 = *(int *)((int)register0x00000054 + -0x68);
      param_4 = *(undefined4 *)((int)register0x00000054 + -100);
      param_1 = FUN_0c4c1a00(piVar11,uVar9,uRam20103f3c);
      if (param_3 < 1) {
        FUN_0c518268((int)uVar21,0x2cc21764);
        return 0;
      }
      *(byte *)((int)register0x00000054 + -0xffffffff00000068) = 1;
      *(byte *)((int)register0x00000054 + -0xffffffff00000067) = 0;
      *(byte *)((int)register0x00000054 + -0xffffffff00000066) = 0;
      *(byte *)((int)register0x00000054 + -0xffffffff00000065) = 0;
      unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x88);
      unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x84);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x80);
      unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x7c);
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x78);
      unaff_r9 = *(int **)((int)register0x00000054 + -0x74);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x70);
      in_lr = *(undefined4 *)((int)register0x00000054 + -0x6c);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x68);
      param_2 = (int)uVar21;
      goto code_r0x0c519000;
    }
LAB_0c519686:
    if (unaff_r11 != (int *)0x0) goto LAB_0c519458;
    iVar5 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c9c1eac(iVar5,*(int *)(param_1 + 0x1c) << 2);
      iVar5 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      piVar7 = extraout_r1_01;
    }
    unaff_r9 = (int *)0x0;
    piVar15 = *(int **)((int)register0x00000054 + -0x3c);
  }
  iVar16 = (int)piVar15 << 2;
LAB_0c5191cc:
  piVar15 = *(int **)(iVar5 + iVar16);
  if (piVar15 == (int *)0x0) {
    iVar13 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = piVar10;
    *piVar10 = iVar13;
    *(undefined4 **)(iVar5 + iVar16) = (undefined4 *)(param_1 + 0x20);
    if (*piVar10 != 0) {
      piVar15 = *(int **)(*piVar10 + 4);
      if (((uint)unaff_r9 & (int)unaff_r9 - 1U) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)unaff_r9 - 1U);
      }
      else if (unaff_r9 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
      }
      *(int **)(*(int *)(param_1 + 0x18) + (int)piVar15 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar15;
    *piVar15 = (int)piVar10;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  goto LAB_0c5191e2;
LAB_0c519596:
  piVar11 = (int *)*piVar11;
  if (piVar11 != (int *)0x0) goto LAB_0c51959c;
LAB_0c51966e:
  iVar16 = *(int *)((int)register0x00000054 + -0x4c);
LAB_0c519260:
  param_1 = *(int *)((int)register0x00000054 + -0x48);
LAB_0c519176:
  uVar21 = FUN_0c9c1e5c(0x18);
  piVar7 = (int *)((ulonglong)uVar21 >> 0x20);
  piVar10 = (int *)uVar21;
  piVar11 = piVar10 + 2;
  *(int **)((int)register0x00000054 + -0x48) = piVar11;
  if (piVar11 != (int *)0x0) {
    piVar7 = (int *)piVar4[0x1d];
    piVar10[2] = piVar4[0x1c];
    piVar10[3] = (int)piVar7;
    piVar10[4] = 0;
  }
  fVar19 = *(float *)(param_1 + 0x28);
  piVar10[1] = *(int *)((int)register0x00000054 + -0x3c);
  fVar17 = (float)piVar15 * fVar19;
  fVar18 = (float)(*(int *)(param_1 + 0x24) + 1);
  *piVar10 = 0;
  if (fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) goto LAB_0c5192b0;
  if (piVar15 != (int *)0x0) {
    iVar5 = *(int *)(param_1 + 0x18);
    unaff_r9 = piVar15;
    goto LAB_0c5191cc;
  }
  uVar9 = 1;
  goto LAB_0c5192c0;
}


