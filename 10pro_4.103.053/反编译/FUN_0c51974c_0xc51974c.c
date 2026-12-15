// FUN_0c51974c @ 0xc51974c  (thumb)

undefined4 FUN_0c51974c(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  undefined4 uVar12;
  int unaff_r5;
  int iVar13;
  undefined4 uVar14;
  int unaff_r6;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *unaff_r7;
  undefined4 uVar17;
  undefined4 unaff_r8;
  undefined4 uVar18;
  int *piVar19;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 uVar20;
  int *unaff_r11;
  undefined4 in_lr;
  byte *pbVar21;
  float extraout_s13;
  float fVar22;
  float fVar23;
  float extraout_s15;
  float fVar24;
  uint uVar25;
  undefined8 uVar26;
  
code_r0x0c51974c:
  uVar2 = param_1;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r10;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(byte **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
  pbVar21 = (byte *)((int)register0x00000054 + -0x20);
  *(int **)pbVar21 = unaff_r4;
  iVar13 = *(int *)register0x00000054;
  uVar15 = *(undefined4 *)((int)register0x00000054 + 4);
  unaff_r5 = FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  if (iVar13 < 1) {
    FUN_0c518268(uVar2,0x2cc21764);
    return 0;
  }
  *(byte *)((int)register0x00000054 + 0) = 1;
  *(byte *)((int)register0x00000054 + 1) = 0;
  *(byte *)((int)register0x00000054 + 2) = 0;
  *(byte *)((int)register0x00000054 + 3) = 0;
  uVar12 = *(undefined4 *)pbVar21;
  uVar14 = *(undefined4 *)((int)register0x00000054 + -0x1c);
  uVar16 = *(undefined4 *)((int)register0x00000054 + -0x18);
  uVar17 = *(undefined4 *)((int)register0x00000054 + -0x14);
  uVar18 = *(undefined4 *)((int)register0x00000054 + -0x10);
  unaff_r9 = *(int **)((int)register0x00000054 + -0xc);
  uVar20 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar20;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar18;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar16;
  *(undefined4 *)pbVar21 = uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar12;
  unaff_r7 = (byte *)((int)register0x00000054 + -0x50);
  *(uint *)((int)register0x00000054 + -0x38) = (uint)*(byte *)register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0x34) = uVar15;
  cVar1 = *(char *)(unaff_r5 + 0x15);
  *(byte *)((int)register0x00000054 + -0xffffffff00000030) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002f) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002e) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002d) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002c) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002b) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000002a) = 0;
  *(byte *)((int)register0x00000054 + -0xffffffff00000029) = 0;
  if (cVar1 != '\0') {
    uVar2 = FUN_0c4c17f0(uVar2,uVar2,0xffffffff,0xffffffff);
    return uVar2;
  }
  iVar3 = FUN_0c4c1004(uVar2,uVar2,**(undefined4 **)((int)register0x00000054 + -0x34),
                       (*(undefined4 **)((int)register0x00000054 + -0x34))[1]);
  if ((iVar3 == 0) ||
     ((1 < iVar13 &&
      (iVar3 = FUN_0c4c1948(uVar2,(byte *)((int)register0x00000054 + -0x30),
                            *(undefined4 *)(*(int *)((int)register0x00000054 + -0x34) + 8),
                            *(undefined4 *)(*(int *)((int)register0x00000054 + -0x34) + 0xc)),
      iVar3 == 0)))) {
    return 0;
  }
  if (iVar13 < 2) {
    iVar13 = 2;
  }
  *(int *)((int)register0x00000054 + -0x40) = iVar13 + -2;
  unaff_r10 = (int *)ps_record_2(1,(iVar13 + 0x10) * 8);
  if (unaff_r10 == (int *)0x0) {
    return 0;
  }
  uVar15 = *(undefined4 *)(unaff_r5 + 0xc);
  *(int **)((int)register0x00000054 + -0x44) = unaff_r10 + 2;
  iVar13 = FUN_0c2809d0(uVar15,unaff_r10 + 2);
  if (iVar13 != 0) {
    unaff_r4 = (int *)0x6c;
    unaff_r5 = 0x2cc28228;
    goto LAB_0c519290;
  }
  piVar5 = (int *)((int)piRam20103f40 + 1);
  iVar13 = iRam20103f44 + (uint)((int *)0xfffffffe < piRam20103f40);
  uVar7 = (iVar13 * 0x5bd1e995 ^ (uint)(iVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          (((int)piVar5 * 0x5bd1e995 ^ (uint)((int)piVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          0xde8f4ca8) * 0x5bd1e995;
  uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  piVar19 = *(int **)(unaff_r5 + 0x1c);
  piVar8 = (int *)(uVar7 ^ uVar7 >> 0xf);
  piRam20103f40 = piVar5;
  iRam20103f44 = iVar13;
  unaff_r10[2] = (int)unaff_r10;
  *unaff_r10 = unaff_r5;
  unaff_r10[0x1c] = (int)piVar5;
  unaff_r10[0x1d] = iVar13;
  *(int **)((int)register0x00000054 + -0x3c) = piVar8;
  unaff_r6 = 0;
  if (piVar19 == (int *)0x0) {
    iVar3 = 0;
    goto LAB_0c519176;
  }
  uVar7 = (int)piVar19 - 1;
  if (((uint)piVar19 & uVar7) == 0) {
    piVar8 = (int *)((uint)piVar8 & uVar7);
  }
  else if (piVar19 <= piVar8) {
    piVar8 = (int *)((int)piVar8 - (int)piVar19 * ((uint)piVar8 / (uint)piVar19));
  }
  iVar3 = (int)piVar8 << 2;
  piVar9 = *(int **)(*(int *)(unaff_r5 + 0x18) + (int)piVar8 * 4);
  if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c519176;
  if (((uint)piVar19 & uVar7) != 0) {
    *(int *)((int)register0x00000054 + -0x48) = unaff_r5;
    do {
      piVar6 = (int *)piVar9[1];
      if (*(int **)((int)register0x00000054 + -0x3c) == piVar6) {
        if (iVar13 == piVar9[3] && piVar5 == (int *)piVar9[2]) goto code_r0x0c51915a;
      }
      else {
        if (piVar19 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar19 * ((uint)piVar6 / (uint)piVar19));
        }
        if (piVar8 != piVar6) goto LAB_0c519260;
      }
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) goto LAB_0c519260;
    } while( true );
  }
  *(int *)((int)register0x00000054 + -0x4c) = iVar3;
  *(int *)((int)register0x00000054 + -0x48) = unaff_r5;
LAB_0c51959c:
  if (*(uint *)((int)register0x00000054 + -0x3c) != piVar9[1]) {
    if ((int *)(uVar7 & piVar9[1]) == piVar8) goto LAB_0c519596;
    goto LAB_0c51966e;
  }
  unaff_r9 = piVar9 + 2;
  if (iVar13 != piVar9[3] || piVar5 != (int *)piVar9[2]) goto LAB_0c519596;
  unaff_r5 = *(int *)((int)register0x00000054 + -0x48);
  *(int **)((int)register0x00000054 + -0x48) = unaff_r9;
  goto LAB_0c5191e2;
code_r0x0c51915a:
  unaff_r5 = *(int *)((int)register0x00000054 + -0x48);
  *(int **)((int)register0x00000054 + -0x48) = piVar9 + 2;
  unaff_r9 = piVar19;
LAB_0c5191e2:
  *(int **)(*(int *)((int)register0x00000054 + -0x48) + 8) = unaff_r10;
  if (*(int *)((int)register0x00000054 + -0x38) == 0) {
    uVar15 = 0;
    uVar12 = 0;
  }
  else {
    *(byte *)(unaff_r10 + 0x1a) = *(byte *)(unaff_r10 + 0x1a) | 1;
    uVar15 = *(undefined4 *)((int)register0x00000054 + -0x30);
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x2c);
  }
  FUN_0c280d9c(*(undefined4 *)((int)register0x00000054 + -0x44),piVar5,uVar15,uVar12);
  uVar26 = FUN_0c4c1a20(uVar2,extraout_r1,**(undefined4 **)((int)register0x00000054 + -0x34),
                        (*(undefined4 **)((int)register0x00000054 + -0x34))[1]);
  uVar15 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar13 = *(int *)((int)register0x00000054 + -0x40);
  *(undefined8 *)(unaff_r10 + 0x20) = uVar26;
  unaff_r10[0x22] = iVar13;
  if (iVar13 != 0) {
    piVar5 = unaff_r10 + 0x22;
    piVar19 = (int *)(*(int *)((int)register0x00000054 + -0x34) + 8);
    do {
      unaff_r9 = piVar19 + 2;
      uVar26 = FUN_0c4c1a20(uVar2,uVar15,*unaff_r9,piVar19[3]);
      uVar15 = (undefined4)((ulonglong)uVar26 >> 0x20);
      unaff_r6 = unaff_r6 + 1;
      piVar5 = piVar5 + 2;
      *(undefined8 *)piVar5 = uVar26;
      piVar19 = unaff_r9;
    } while (iVar13 != unaff_r6);
  }
  iVar13 = *(int *)((int)register0x00000054 + -0x30);
  iVar3 = *(int *)((int)register0x00000054 + -0x2c);
  uVar7 = (uint)*(byte *)(unaff_r5 + 0x14);
  if (uVar7 != 0) {
    unaff_r10[0x1e] = iVar13;
    unaff_r10[0x1f] = iVar3;
LAB_0c519248:
    uVar2 = FUN_0c4c17f0(uVar2,uVar7,unaff_r10[0x1c],unaff_r10[0x1d]);
    return uVar2;
  }
  if (*(int *)((int)register0x00000054 + -0x38) == 0) {
    iVar13 = 0;
    iVar3 = 0;
  }
  *(int *)((int)register0x00000054 + -0x68) = iVar13;
  *(int *)((int)register0x00000054 + -100) = iVar3;
  uVar26 = FUN_0c280bc0(*(undefined4 *)((int)register0x00000054 + -0x44),0xc518c5d);
  uVar7 = (uint)((ulonglong)uVar26 >> 0x20);
  if ((int)uVar26 == 0) goto LAB_0c519248;
  unaff_r4 = (int *)0x80;
  unaff_r5 = 0x2cc28270;
LAB_0c519290:
  unaff_r6 = 0x2cc281cc;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005c) = 0xb0;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005b) = 0x54;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005a) = 0xd0;
  *(byte *)((int)register0x00000054 + -0xffffffff00000059) = 0x2c;
  *(byte *)((int)register0x00000054 + -0xffffffff00000058) = 0xbc;
  *(byte *)((int)register0x00000054 + -0xffffffff00000057) = 0x81;
  *(byte *)((int)register0x00000054 + -0xffffffff00000056) = 0xc2;
  *(byte *)((int)register0x00000054 + -0xffffffff00000055) = 0x2c;
  *(int *)((int)register0x00000054 + -100) = unaff_r5;
  *(byte *)((int)register0x00000054 + -0xffffffff00000060) = 0xcc;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005f) = 0x81;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005e) = 0xc2;
  *(byte *)((int)register0x00000054 + -0xffffffff0000005d) = 0x2c;
  *(int **)((int)register0x00000054 + -0x68) = unaff_r4;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc281ac);
  param_3 = (int *)0x0;
  FUN_0ca3dfe4(0x2cc28168,unaff_r4);
  piVar5 = extraout_r1_00;
  piVar19 = unaff_r9;
  fVar24 = extraout_s13;
  fVar23 = extraout_s15;
LAB_0c5192b0:
  uVar7 = (int)piVar19 * 2;
  if (piVar19 < (int *)0x3) {
    uVar7 = uVar7 + 1;
  }
  else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
    uVar7 = uVar7 + 1;
  }
LAB_0c5192c0:
  fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
  uVar25 = (uint)(0.0 < fVar24) * (int)fVar24;
  if (uVar25 < uVar7) {
    uVar25 = uVar7;
  }
  uVar26 = CONCAT44(piVar5,uVar25);
  if (uVar25 == 1) {
    unaff_r9 = *(int **)(unaff_r5 + 0x1c);
    if ((int *)0x1 < unaff_r9) {
      uVar26 = CONCAT44(piVar5,2);
      param_4 = 1;
      goto LAB_0c519420;
    }
    puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar13 = *(int *)(unaff_r5 + 0x18);
    *(undefined4 **)(unaff_r5 + 0x18) = puVar4;
    if (iVar13 != 0) {
      unaff_r11 = (int *)0x2;
      goto LAB_0c51930a;
    }
    unaff_r11 = (int *)0x2;
    *puVar4 = 0;
    *(undefined4 *)(unaff_r5 + 0x1c) = 2;
LAB_0c519326:
    iVar13 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar4 + iVar13) = 0;
      iVar13 = iVar13 + 4;
      if ((int)unaff_r11 * 4 == iVar13) break;
      puVar4 = *(undefined4 **)(unaff_r5 + 0x18);
    }
    piVar5 = *(int **)(unaff_r5 + 0x20);
    if (piVar5 != (int *)0x0) {
      uVar7 = (int)unaff_r11 - 1;
      piVar19 = (int *)piVar5[1];
      if ((uVar7 & (uint)unaff_r11) == 0) goto LAB_0c51960c;
      if (unaff_r11 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r11 * ((uint)piVar19 / (uint)unaff_r11));
      }
      *(int *)(*(int *)(unaff_r5 + 0x18) + (int)piVar19 * 4) = unaff_r5 + 0x20;
      for (piVar8 = (int *)*piVar5; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        piVar9 = (int *)piVar8[1];
        if (unaff_r11 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r11 * ((uint)piVar9 / (uint)unaff_r11));
        }
        if (piVar19 != piVar9) {
          if (*(int *)(*(int *)(unaff_r5 + 0x18) + (int)piVar9 * 4) == 0) {
            *(int **)(*(int *)(unaff_r5 + 0x18) + (int)piVar9 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar8;
            *piVar8 = **(undefined4 **)(*(int *)(unaff_r5 + 0x18) + (int)piVar9 * 4);
            **(int **)(*(int *)(unaff_r5 + 0x18) + (int)piVar9 * 4) = (int)piVar8;
            piVar9 = piVar19;
            piVar8 = piVar5;
          }
        }
        piVar5 = piVar8;
        piVar19 = piVar9;
      }
    }
LAB_0c5193e8:
    unaff_r9 = *(int **)(unaff_r5 + 0x1c);
LAB_0c5193ec:
    iVar13 = *(int *)(unaff_r5 + 0x18);
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) == 0) {
      piVar19 = (int *)(*(uint *)((int)register0x00000054 + -0x3c) & (int)unaff_r9 - 1U);
      *(int **)((int)register0x00000054 + -0x3c) = piVar19;
    }
    else {
      piVar19 = *(int **)((int)register0x00000054 + -0x3c);
      if (unaff_r9 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r9 * ((uint)piVar19 / (uint)unaff_r9));
      }
    }
  }
  else {
    param_4 = uVar25 - 1;
    if ((param_4 & uVar25) != 0) {
      uVar26 = FUN_0c9b1a94(uVar25);
    }
    unaff_r11 = (int *)uVar26;
    unaff_r9 = *(int **)(unaff_r5 + 0x1c);
    if (unaff_r9 < unaff_r11) {
      if (unaff_r11 < (int *)0x40000000) {
        puVar4 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r11 << 2);
        iVar13 = *(int *)(unaff_r5 + 0x18);
        *(undefined4 **)(unaff_r5 + 0x18) = puVar4;
        if (iVar13 != 0) {
LAB_0c51930a:
          FUN_0c9c1eac(iVar13,*(int *)(unaff_r5 + 0x1c) << 2);
          puVar4 = *(undefined4 **)(unaff_r5 + 0x18);
        }
        *(int **)(unaff_r5 + 0x1c) = unaff_r11;
        *puVar4 = 0;
        if (unaff_r11 != (int *)0x1) {
          puVar4 = *(undefined4 **)(unaff_r5 + 0x18);
          goto LAB_0c519326;
        }
        piVar5 = *(int **)(unaff_r5 + 0x20);
        if (piVar5 != (int *)0x0) {
          piVar19 = (int *)piVar5[1];
          uVar7 = 0;
LAB_0c51960c:
          *(int *)(*(int *)(unaff_r5 + 0x18) + (uVar7 & (uint)piVar19) * 4) = unaff_r5 + 0x20;
          uVar25 = uVar7 & (uint)piVar19;
          piVar19 = (int *)*piVar5;
          while (piVar8 = piVar19, piVar8 != (int *)0x0) {
            uVar11 = uVar7 & piVar8[1];
            if (uVar25 != uVar11) {
              if (*(int *)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar8;
                *piVar8 = **(int **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) = piVar8;
                uVar11 = uVar25;
                piVar8 = piVar5;
              }
            }
            uVar25 = uVar11;
            piVar5 = piVar8;
            piVar19 = (int *)*piVar8;
          }
        }
        goto LAB_0c5193e8;
      }
      goto LAB_0c519738;
    }
LAB_0c519420:
    piVar5 = (int *)((ulonglong)uVar26 >> 0x20);
    unaff_r11 = (int *)uVar26;
    if (unaff_r9 <= unaff_r11) goto LAB_0c5193ec;
    fVar24 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x24) / *(float *)(unaff_r5 + 0x28),0x20,
                               1,0);
    piVar19 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    param_3 = unaff_r11;
    if (((int *)0x2 < unaff_r9) && (param_4 = (int)unaff_r9 - 1, (param_4 & (uint)unaff_r9) == 0)) {
      if ((int *)0x1 < piVar19) {
        param_4 = 0x20 - LZCOUNT((int)piVar19 + -1);
        piVar19 = (int *)(1 << (param_4 & 0xff));
        uVar26 = CONCAT44(piVar5,piVar19);
        if (unaff_r11 < piVar19) goto LAB_0c519454;
        goto LAB_0c519458;
      }
      if (piVar19 <= unaff_r11) goto LAB_0c519686;
      param_3 = (int *)0x1;
LAB_0c519460:
      *(int **)((int)register0x00000054 + -0x4c) = param_3;
      puVar4 = (undefined4 *)FUN_0c9c1e5c((int)param_3 * 4);
      iVar13 = *(int *)(unaff_r5 + 0x18);
      uVar7 = *(uint *)((int)register0x00000054 + -0x4c);
      *(undefined4 **)(unaff_r5 + 0x18) = puVar4;
      if (iVar13 == 0) {
        *(uint *)(unaff_r5 + 0x1c) = uVar7;
      }
      else {
        iVar3 = *(int *)(unaff_r5 + 0x1c);
        *(uint *)((int)register0x00000054 + -0x4c) = uVar7;
        FUN_0c9c1eac(iVar13,iVar3 << 2);
        uVar7 = *(uint *)((int)register0x00000054 + -0x4c);
        puVar4 = *(undefined4 **)(unaff_r5 + 0x18);
        *(uint *)(unaff_r5 + 0x1c) = uVar7;
      }
      piVar5 = (int *)0x0;
      *puVar4 = 0;
      if (uVar7 == 1) {
        piVar19 = *(int **)(unaff_r5 + 0x20);
        if (piVar19 != (int *)0x0) {
          uVar25 = piVar19[1];
          uVar11 = 0;
LAB_0c5196e2:
          uVar25 = uVar25 & uVar11;
          *(int *)(*(int *)(unaff_r5 + 0x18) + uVar25 * 4) = unaff_r5 + 0x20;
          piVar5 = (int *)*piVar19;
          if (piVar5 != (int *)0x0) {
            do {
              uVar7 = uVar11 & piVar5[1];
              piVar8 = piVar5;
              if (uVar25 != uVar7) {
                if (*(int *)(*(int *)(unaff_r5 + 0x18) + uVar7 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x18) + uVar7 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar5;
                  *piVar5 = **(int **)(*(int *)(unaff_r5 + 0x18) + uVar7 * 4);
                  **(undefined4 **)(*(int *)(unaff_r5 + 0x18) + uVar7 * 4) = piVar5;
                  piVar8 = piVar19;
                  uVar7 = uVar25;
                }
              }
              piVar5 = (int *)*piVar8;
              piVar19 = piVar8;
              uVar25 = uVar7;
            } while (piVar5 != (int *)0x0);
            piVar5 = (int *)0x0;
          }
        }
      }
      else {
        iVar13 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while ((int)param_3 * 4 != iVar13);
        piVar19 = *(int **)(unaff_r5 + 0x20);
        if (piVar19 != (int *)0x0) {
          uVar11 = uVar7 - 1;
          uVar25 = piVar19[1];
          if ((uVar11 & uVar7) == 0) goto LAB_0c5196e2;
          if (uVar7 <= uVar25) {
            uVar25 = uVar25 - uVar7 * (uVar25 / uVar7);
          }
          *(int *)(*(int *)(unaff_r5 + 0x18) + uVar25 * 4) = unaff_r5 + 0x20;
          for (piVar5 = (int *)*piVar19; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar11 = piVar5[1];
            if (uVar7 <= uVar11) {
              uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
            }
            if (uVar11 != uVar25) {
              if (*(int *)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar5;
                *piVar5 = **(int **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x18) + uVar11 * 4) = piVar5;
                piVar5 = piVar19;
                uVar11 = uVar25;
              }
            }
            piVar19 = piVar5;
            uVar25 = uVar11;
          }
        }
      }
      goto LAB_0c5193e8;
    }
    uVar26 = FUN_0c9b1a94();
    piVar5 = (int *)((ulonglong)uVar26 >> 0x20);
    if (unaff_r11 < (int *)uVar26) {
LAB_0c519454:
      piVar5 = (int *)((ulonglong)uVar26 >> 0x20);
      param_3 = (int *)uVar26;
      if (unaff_r9 <= (int *)uVar26) goto LAB_0c5193e8;
LAB_0c519458:
      if (param_3 < (int *)0x40000000) goto LAB_0c519460;
LAB_0c519738:
      in_lr = 0xc51973d;
      uVar26 = FUN_0ca47fd4();
      *(short *)((int)register0x00000054 + -0x44) = (short)unaff_r4;
      *(char *)(unaff_r6 + (int)param_3) = (char)uVar26;
      *(short *)((int)((ulonglong)uVar26 >> 0x20) + 0xe) = (short)unaff_r4;
      *(short *)(unaff_r5 + 0x10) = (short)uVar26;
      param_1 = (int)uVar26;
      unaff_r8 = uVar2;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x68);
      goto code_r0x0c51974c;
    }
LAB_0c519686:
    if (unaff_r11 != (int *)0x0) goto LAB_0c519458;
    iVar13 = *(int *)(unaff_r5 + 0x18);
    *(undefined4 *)(unaff_r5 + 0x18) = 0;
    if (iVar13 == 0) {
      *(undefined4 *)(unaff_r5 + 0x1c) = 0;
      iVar13 = 0;
    }
    else {
      FUN_0c9c1eac(iVar13,*(int *)(unaff_r5 + 0x1c) << 2);
      iVar13 = *(int *)(unaff_r5 + 0x18);
      *(undefined4 *)(unaff_r5 + 0x1c) = 0;
      piVar5 = extraout_r1_01;
    }
    unaff_r9 = (int *)0x0;
    piVar19 = *(int **)((int)register0x00000054 + -0x3c);
  }
  iVar3 = (int)piVar19 << 2;
LAB_0c5191cc:
  piVar19 = *(int **)(iVar13 + iVar3);
  if (piVar19 == (int *)0x0) {
    iVar10 = *(int *)(unaff_r5 + 0x20);
    *(undefined4 *)(unaff_r5 + 0x20) = unaff_r4;
    *unaff_r4 = iVar10;
    *(undefined4 **)(iVar13 + iVar3) = (undefined4 *)(unaff_r5 + 0x20);
    if (*unaff_r4 != 0) {
      piVar19 = *(int **)(*unaff_r4 + 4);
      if (((uint)unaff_r9 & (int)unaff_r9 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)unaff_r9 - 1U);
      }
      else if (unaff_r9 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r9 * ((uint)piVar19 / (uint)unaff_r9));
      }
      *(int **)(*(int *)(unaff_r5 + 0x18) + (int)piVar19 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar19;
    *piVar19 = (int)unaff_r4;
  }
  *(int *)(unaff_r5 + 0x24) = *(int *)(unaff_r5 + 0x24) + 1;
  goto LAB_0c5191e2;
LAB_0c519596:
  piVar9 = (int *)*piVar9;
  if (piVar9 != (int *)0x0) goto LAB_0c51959c;
LAB_0c51966e:
  iVar3 = *(int *)((int)register0x00000054 + -0x4c);
LAB_0c519260:
  unaff_r5 = *(int *)((int)register0x00000054 + -0x48);
LAB_0c519176:
  uVar26 = FUN_0c9c1e5c(0x18);
  piVar5 = (int *)((ulonglong)uVar26 >> 0x20);
  unaff_r4 = (int *)uVar26;
  param_3 = unaff_r4 + 2;
  *(int **)((int)register0x00000054 + -0x48) = param_3;
  if (param_3 != (int *)0x0) {
    piVar5 = (int *)unaff_r10[0x1d];
    unaff_r4[2] = unaff_r10[0x1c];
    unaff_r4[3] = (int)piVar5;
    unaff_r4[4] = 0;
  }
  fVar24 = *(float *)(unaff_r5 + 0x28);
  unaff_r4[1] = *(int *)((int)register0x00000054 + -0x3c);
  fVar22 = (float)piVar19 * fVar24;
  fVar23 = (float)(*(int *)(unaff_r5 + 0x24) + 1);
  *unaff_r4 = 0;
  if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c5192b0;
  if (piVar19 != (int *)0x0) {
    iVar13 = *(int *)(unaff_r5 + 0x18);
    unaff_r9 = piVar19;
    goto LAB_0c5191cc;
  }
  uVar7 = 1;
  goto LAB_0c5192c0;
}


