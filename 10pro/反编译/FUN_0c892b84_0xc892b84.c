// FUN_0c892b84 @ 0xc892b84  (thumb)

/* WARNING: Instruction at (ram,0x0c892dac) overlaps instruction at (ram,0x0c892daa)
    */
/* WARNING: Removing unreachable block (ram,0x0c892df6) */
/* WARNING: Removing unreachable block (ram,0x0c892e24) */
/* WARNING: Removing unreachable block (ram,0x0c892eb2) */
/* WARNING: Removing unreachable block (ram,0x0c892e2c) */
/* WARNING: Removing unreachable block (ram,0x0c892e30) */
/* WARNING: Removing unreachable block (ram,0x0c892e34) */
/* WARNING: Removing unreachable block (ram,0x0c892e38) */
/* WARNING: Removing unreachable block (ram,0x0c892e44) */
/* WARNING: Removing unreachable block (ram,0x0c892eb6) */
/* WARNING: Removing unreachable block (ram,0x0c892eba) */
/* WARNING: Removing unreachable block (ram,0x0c892ebe) */
/* WARNING: Removing unreachable block (ram,0x0c892ec2) */
/* WARNING: Removing unreachable block (ram,0x0c892e54) */
/* WARNING: Removing unreachable block (ram,0x0c892e56) */
/* WARNING: Removing unreachable block (ram,0x0c892e5c) */
/* WARNING: Removing unreachable block (ram,0x0c892e5e) */
/* WARNING: Removing unreachable block (ram,0x0c892e60) */
/* WARNING: Removing unreachable block (ram,0x0c892e6c) */
/* WARNING: Removing unreachable block (ram,0x0c892e76) */
/* WARNING: Removing unreachable block (ram,0x0c892e84) */
/* WARNING: Removing unreachable block (ram,0x0c892e9c) */
/* WARNING: Removing unreachable block (ram,0x0c892ea4) */
/* WARNING: Removing unreachable block (ram,0x0c892eac) */

void FUN_0c892b84(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar18;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar19;
  int *unaff_r11;
  int *in_r12;
  int *piVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  piVar15 = (int *)(0x20 - LZCOUNT(param_1 + -1));
  piVar19 = (int *)(1 << ((uint)piVar15 & 0xff));
  piVar16 = unaff_r5;
  if ((unaff_r5 < piVar19) && (piVar16 = piVar19, unaff_r8 <= piVar19)) goto LAB_0c8921d4;
  cVar21 = piVar16 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar16) goto LAB_0c892dec;
  puVar6 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
  iVar7 = *unaff_r9;
  *unaff_r9 = (int)puVar6;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,unaff_r9[1] << 2);
    puVar6 = (undefined4 *)*unaff_r9;
  }
  uVar8 = 0;
  unaff_r9[1] = (int)piVar16;
  *puVar6 = 0;
  if (piVar16 == (int *)0x1) {
    piVar15 = (int *)unaff_r9[2];
    if (piVar15 == (int *)0x0) goto LAB_0c8921d4;
    piVar19 = (int *)piVar15[1];
  }
  else {
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while ((int)piVar16 * 4 != iVar7);
    piVar15 = (int *)unaff_r9[2];
    if (piVar15 == (int *)0x0) goto LAB_0c8921d4;
    uVar8 = (int)piVar16 - 1;
    piVar19 = (int *)piVar15[1];
    if ((uVar8 & (uint)piVar16) != 0) {
      if (piVar16 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar19 * 4) = 0x2013d1c8;
      for (piVar14 = (int *)*piVar15; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        piVar17 = (int *)piVar14[1];
        if (piVar16 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
        }
        if (piVar17 != piVar19) {
          if (*(int *)(*unaff_r9 + (int)piVar17 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar17 * 4) = piVar15;
          }
          else {
            *piVar15 = *piVar14;
            *piVar14 = **(undefined4 **)(*unaff_r9 + (int)piVar17 * 4);
            **(int **)(*unaff_r9 + (int)piVar17 * 4) = (int)piVar14;
            piVar14 = piVar15;
            piVar17 = piVar19;
          }
        }
        piVar15 = piVar14;
        piVar19 = piVar17;
      }
      goto LAB_0c8921d4;
    }
  }
  *(undefined4 *)(*unaff_r9 + ((uint)piVar19 & uVar8) * 4) = 0x2013d1c8;
  uVar5 = (uint)piVar19 & uVar8;
  piVar16 = (int *)*piVar15;
  while (piVar19 = piVar16, piVar19 != (int *)0x0) {
    uVar10 = piVar19[1] & uVar8;
    if (uVar10 != uVar5) {
      if (*(int *)(*unaff_r9 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar10 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar19;
        *piVar19 = **(int **)(*unaff_r9 + uVar10 * 4);
        **(undefined4 **)(*unaff_r9 + uVar10 * 4) = piVar19;
        piVar19 = piVar15;
        uVar10 = uVar5;
      }
    }
    uVar5 = uVar10;
    piVar15 = piVar19;
    piVar16 = (int *)*piVar19;
  }
LAB_0c8921d4:
  uVar18 = unaff_r9[1];
  uVar10 = uVar18 - 1;
  uVar8 = unaff_r4[1];
  uVar5 = uVar18 & uVar10;
  if (uVar5 == 0) {
    uVar8 = uVar8 & uVar10;
    piVar15 = *(int **)(*unaff_r9 + uVar8 * 4);
    uVar5 = 0;
  }
  else {
    if (uVar18 <= uVar8) {
      uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
    }
    piVar15 = *(int **)(*unaff_r9 + uVar8 * 4);
  }
  if (piVar15 == (int *)0x0) {
    *unaff_r4 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r9 + uVar8 * 4) = 0x2013d1c8;
    if (*unaff_r4 != 0) {
      uVar8 = *(uint *)(*unaff_r4 + 4);
      if (uVar5 == 0) {
        uVar8 = uVar8 & uVar10;
      }
      else if (uVar18 <= uVar8) {
        uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
      }
      *(int **)(*unaff_r9 + uVar8 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar15;
    *piVar15 = (int)unaff_r4;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (int *)0x0) {
    piVar15 = unaff_r6 + 2;
    piVar16 = (int *)*unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f) < 0) goto LAB_0c89130a;
    while (FUN_0c688864(unaff_r6,0x24), unaff_r6 = piVar16, piVar16 != (int *)0x0) {
      while( true ) {
        piVar15 = unaff_r6 + 2;
        piVar16 = (int *)*unaff_r6;
        if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f)) break;
LAB_0c89130a:
        FUN_0c688864(piVar15[5],piVar15[3] & 0xfffffffe);
        FUN_0c688864(unaff_r6,0x24);
        unaff_r6 = piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c891322;
      }
    }
  }
LAB_0c891322:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  uVar4 = uRam2cca6800;
  iVar12 = 0;
  *(undefined2 *)(unaff_r7 + 0x1d) = uRam2cca6804;
  *(undefined1 *)(unaff_r7 + 0x1f) = uRam2cca6806;
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe;
  *(undefined1 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x19) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x24) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined2 *)(unaff_r7 + 0x29) = uRam2cca680c;
  uVar3 = uRam2cca680e;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0x25;
  *(undefined1 *)(unaff_r7 + 0x2b) = uVar3;
  *(undefined1 *)(unaff_r7 + 0x94) = 2;
  *(undefined **)(unaff_r7 + 0x80) = &UNK_0c94f645;
  *(undefined **)(unaff_r7 + 0x84) = &UNK_0c953479;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x40);
  uVar4 = uRam2cca6808;
  *(undefined1 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x25) = uVar4;
  *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x98) = 0xb;
  *(undefined **)(unaff_r7 + 0x9c) = &UNK_0c94f659;
  unaff_r11 = (int *)0x2013d1d4;
  *(undefined **)(unaff_r7 + 0xa0) = &UNK_0c9530ad;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0xb1;
  iVar7 = iRam2013d1d8;
  *(undefined **)(unaff_r7 + 0xb8) = &UNK_0c94f66d;
  in_r12 = (int *)(unaff_r7 + 0xa4);
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c953379;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0x46;
  *(undefined4 *)(unaff_r7 + 0xec) = 0xa6;
  *(undefined **)(unaff_r7 + 0xd4) = &UNK_0c94f695;
  *(undefined1 *)(unaff_r7 + 0xb0) = 2;
  *(undefined **)(unaff_r7 + 0xd8) = &UNK_0c952fad;
  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  *(undefined **)(unaff_r7 + 0xf0) = &UNK_0c953749;
  *(undefined1 *)(unaff_r7 + 0xcc) = 2;
  *(undefined **)(unaff_r7 + 0xf4) = &UNK_0c94f521;
  *(undefined4 *)(unaff_r7 + 0xdc) = 0;
  *(undefined1 *)(unaff_r7 + 0xe8) = 2;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined1 *)(unaff_r7 + 0x104) = 2;
  piVar16 = *(int **)(unaff_r7 + 0x58);
  *in_r12 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x54);
  *(int **)(unaff_r7 + 0xac) = piVar16;
  if (iVar7 != 0) {
    do {
      piVar16 = piRam2013d1d4;
      piRam2013d1d4[iVar12] = 0;
      unaff_r9 = piRam2013d1dc;
      iVar12 = iVar12 + 1;
    } while (iVar7 != iVar12);
    piRam2013d1dc = (int *)0x0;
    uRam2013d1e0 = 0;
    if (unaff_r9 != (int *)0x0) {
      unaff_r8 = (int *)(unaff_r7 + 0x98);
      goto LAB_0c891450;
    }
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
LAB_0c891760:
  unaff_r4 = (int *)unaff_r11[1];
  unaff_r8 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
  unaff_r5 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
  param_3 = piVar16;
  do {
    unaff_r9 = unaff_r4;
    if (unaff_r4 != (int *)0x0) {
      uVar8 = (int)unaff_r4 - 1;
      param_3 = (int *)((uint)unaff_r4 & uVar8);
      if (param_3 == (int *)0x0) {
        piVar15 = (int *)((uint)unaff_r5 & uVar8);
      }
      else {
        piVar15 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar15 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      unaff_r9 = (int *)((int)piVar15 << 2);
      piVar16 = *(int **)(*unaff_r11 + (int)piVar15 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar16[1]) {
              param_3 = (int *)piVar16[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8918a6;
            }
            else {
              param_3 = (int *)((uint)piVar16[1] & uVar8);
              if (piVar15 != param_3) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar16[1];
            if (unaff_r5 == param_3) {
              param_3 = (int *)piVar16[2];
              if (unaff_r5 == param_3) goto joined_r0x0c8918a6;
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (piVar15 != param_3) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    unaff_r6 = (int *)FUN_0c689664(0x24);
    piVar15 = unaff_r6 + 2;
    if (piVar15 != (int *)0x0) {
      iVar12 = unaff_r8[-5];
      unaff_r6[2] = unaff_r8[-7];
      iVar7 = unaff_r8[-6];
      unaff_r6[4] = iVar12;
      bVar1 = *(byte *)(unaff_r8 + -4);
      unaff_r6[3] = iVar7;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        param_3 = (int *)unaff_r8[-3];
        *(int *)(unaff_r7 + 0x14) = unaff_r8[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)unaff_r6 + 0x15;
        }
        else {
          cVar21 = param_3 == (int *)0xffffffef;
          *(int **)(unaff_r7 + 8) = piVar15;
          if ((int *)0xffffffef < param_3) goto LAB_0c892dec;
          *(int **)(unaff_r7 + 0xc) = param_3;
          *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar8 = *(uint *)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 8);
          param_3 = *(int **)(unaff_r7 + 0xc);
          piVar15[4] = (int)param_3;
          piVar15[5] = iVar7;
          piVar15[3] = uVar8 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar15;
        func_0x0c4c7d80(iVar7,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        in_r12 = unaff_r6 + 5;
        iVar7 = unaff_r8[-3];
        iVar12 = unaff_r8[-2];
        *in_r12 = unaff_r8[-4];
        unaff_r6[6] = iVar7;
        unaff_r6[7] = iVar12;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r8 + -1);
    }
    fVar22 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)unaff_r4 * fVar22;
    unaff_r6[1] = (int)unaff_r5;
    *unaff_r6 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (unaff_r4 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c8918c8;
      }
      iVar7 = *unaff_r11;
LAB_0c89184e:
      puVar6 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
      param_3 = (int *)*puVar6;
      *unaff_r6 = (int)param_3;
      *puVar6 = unaff_r6;
    }
    else {
      piVar15 = (int *)((int)unaff_r4 * 2);
      if (unaff_r4 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c8918c8:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r4 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r4) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c891b94;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar7 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c891916;
        }
        *puVar6 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c891934:
        iVar7 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r9 * 4 != iVar7);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          param_3 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar15[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            param_3 = (int *)0x2013d1dc;
            *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
            piVar19 = (int *)*piVar15;
joined_r0x0c891972:
            in_r12 = unaff_r5;
            if (piVar19 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar19[1];
                if (unaff_r9 <= piVar14) {
                  param_3 = (int *)((uint)piVar14 / (uint)unaff_r9);
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)param_3);
                }
                if (piVar14 != piVar16) {
                  param_3 = (int *)*unaff_r11;
                  if (param_3[(int)piVar14] != 0) goto code_r0x0c891984;
                  param_3[(int)piVar14] = (int)piVar15;
                }
                piVar17 = (int *)*piVar19;
                piVar16 = piVar14;
                piVar15 = piVar19;
                piVar19 = piVar17;
                if (piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8919c0;
          }
LAB_0c891f46:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013d1dc;
          in_r12 = (int *)*piVar15;
          uVar8 = (uint)piVar16 & (uint)param_3;
          piVar16 = in_r12;
          while (piVar19 = piVar16, piVar19 != (int *)0x0) {
            uVar5 = piVar19[1] & (uint)param_3;
            if (uVar5 != uVar8) {
              in_r12 = (int *)*unaff_r11;
              if (in_r12[uVar5] == 0) {
                in_r12[uVar5] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar19;
                in_r12 = *(int **)(*unaff_r11 + uVar5 * 4);
                *piVar19 = *in_r12;
                **(undefined4 **)(*unaff_r11 + uVar5 * 4) = piVar19;
                uVar5 = uVar8;
                piVar19 = piVar15;
              }
            }
            uVar8 = uVar5;
            piVar15 = piVar19;
            piVar16 = (int *)*piVar19;
          }
        }
LAB_0c8919c0:
        unaff_r4 = (int *)unaff_r11[1];
      }
      else {
        piVar15 = (int *)((int)unaff_r9 + -1);
        if (((uint)piVar15 & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 < unaff_r9) {
          cVar21 = unaff_r9 == (int *)0x40000000;
          if ((int *)0x3fffffff < unaff_r9) goto LAB_0c892dec;
          puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar7 != 0) {
LAB_0c891916:
            FUN_0c688864(iVar7,unaff_r11[1] << 2);
            puVar6 = (undefined4 *)*unaff_r11;
          }
          param_3 = (int *)0x0;
          unaff_r11[1] = (int)unaff_r9;
          *puVar6 = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c891934;
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar16 = (int *)piVar15[1];
            goto LAB_0c891f46;
          }
          goto LAB_0c8919c0;
        }
LAB_0c891b94:
        if (unaff_r9 < unaff_r4) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          piVar15 = unaff_r9;
          if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar16) {
LAB_0c891cce:
              piVar15 = piVar16;
              if (unaff_r4 <= piVar16) goto LAB_0c8919c0;
            }
            else {
LAB_0c892094:
              if (unaff_r9 == (int *)0x0) {
                iVar7 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar7 == 0) {
                  unaff_r11[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  iVar7 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                unaff_r4 = (int *)0x0;
                unaff_r9 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c89184e;
              }
            }
LAB_0c891bdc:
            cVar21 = piVar15 == (int *)0x40000000;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c892dec;
          }
          else {
            if ((int *)0x1 < piVar16) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar16) goto LAB_0c891cce;
              goto LAB_0c891bdc;
            }
            if (piVar16 <= unaff_r9) goto LAB_0c892094;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar15;
          puVar6 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar7 = *unaff_r11;
          piVar16 = *(int **)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar6;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)piVar16;
          }
          else {
            iVar12 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x14) = piVar16;
            FUN_0c688864(iVar7,iVar12 << 2);
            piVar16 = *(int **)(unaff_r7 + 0x14);
            puVar6 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar16;
          }
          param_3 = (int *)0x0;
          *puVar6 = 0;
          if (piVar16 == (int *)0x1) {
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              piVar19 = (int *)piVar15[1];
              goto LAB_0c892c14;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar15 * 4);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              param_3 = (int *)((int)piVar16 + -1);
              piVar19 = (int *)piVar15[1];
              if (((uint)param_3 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar19] = 0x2013d1dc;
                in_r12 = (int *)*piVar15;
                piVar14 = in_r12;
joined_r0x0c891c60:
                if (piVar14 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar14[1];
                    if (piVar16 <= param_3) {
                      in_r12 = (int *)((uint)param_3 / (uint)piVar16);
                      param_3 = (int *)((int)param_3 - (int)piVar16 * (int)in_r12);
                    }
                    if (param_3 != piVar19) {
                      in_r12 = (int *)*unaff_r11;
                      if (in_r12[(int)param_3] != 0) goto code_r0x0c891c82;
                      in_r12[(int)param_3] = (int)piVar15;
                    }
                    piVar17 = (int *)*piVar14;
                    piVar15 = piVar14;
                    piVar14 = piVar17;
                    piVar19 = param_3;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8919c0;
              }
LAB_0c892c14:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013d1dc;
              in_r12 = (int *)*piVar15;
              uVar8 = (uint)piVar19 & (uint)param_3;
              piVar16 = in_r12;
              while (piVar19 = piVar16, piVar19 != (int *)0x0) {
                uVar5 = piVar19[1] & (uint)param_3;
                if (uVar5 != uVar8) {
                  in_r12 = (int *)*unaff_r11;
                  if (in_r12[uVar5] == 0) {
                    in_r12[uVar5] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar19;
                    in_r12 = *(int **)(*unaff_r11 + uVar5 * 4);
                    *piVar19 = *in_r12;
                    **(undefined4 **)(*unaff_r11 + uVar5 * 4) = piVar19;
                    piVar19 = piVar15;
                    uVar5 = uVar8;
                  }
                }
                uVar8 = uVar5;
                piVar15 = piVar19;
                piVar16 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c8919c0;
        }
      }
      iVar7 = *unaff_r11;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c891b80:
        unaff_r9 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c89184e;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c891b80;
      unaff_r9 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar6 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
      iVar12 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r6;
      *unaff_r6 = iVar12;
      *(undefined4 *)(iVar7 + (int)unaff_r9) = 0x2013d1dc;
      if (*unaff_r6 != 0) {
        piVar15 = *(int **)(*unaff_r6 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar15] = (int)unaff_r6;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c8918a6:
    piVar19 = unaff_r8 + 7;
    if (unaff_r8 == (int *)(unaff_r7 + 0x108)) goto LAB_0c89158a;
    unaff_r8 = unaff_r8 + 7;
    unaff_r4 = (int *)unaff_r11[1];
    unaff_r5 = (int *)unaff_r8[-7];
  } while( true );
code_r0x0c891984:
  *piVar15 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar14] = piVar19;
  piVar19 = (int *)*piVar15;
  goto joined_r0x0c891972;
code_r0x0c891c82:
  *piVar15 = *piVar14;
  in_r12 = *(int **)(*unaff_r11 + (int)param_3 * 4);
  *piVar14 = *in_r12;
  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (int)piVar14;
  piVar14 = (int *)*piVar15;
  goto joined_r0x0c891c60;
LAB_0c89158a:
  do {
    param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
    if (-1 < (int)param_3) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
      piVar15 = (int *)(uRam2013d1b4 & 0xff);
      if ((int)piVar15 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
      piVar16 = piRam2013d1bc;
      piVar15 = piRam2013d1b8;
      *(uint *)(unaff_r7 + 0x7c) = uRam2013d1b4;
      *(int **)(unaff_r7 + 0x80) = piVar15;
      *(int **)(unaff_r7 + 0x84) = piVar16;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x7c);
      unaff_r8 = piVar19;
LAB_0c8915d4:
      unaff_r4 = (int *)0x2013d1b4;
      uVar4 = FUN_0c8cb898();
      FUN_0c88fa80(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1c0,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      }
      piVar19 = piRam2013d1bc;
      piVar16 = piRam2013d1b8;
      piVar15 = (int *)(uRam2013d1b4 & 0xff);
      param_3 = (int *)((int)piVar15 << 0x1f);
      if (-1 < (int)param_3) {
        puVar13 = *(uint **)(unaff_r7 + 0x14);
        *puVar13 = uRam2013d1b4;
        puVar13[1] = (uint)piVar16;
        puVar13[2] = (uint)piVar19;
        goto LAB_0c8915fe;
      }
      if (piRam2013d1b8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
        iVar7 = unaff_r7 + 0x7d;
      }
      else {
        cVar21 = piRam2013d1b8 == (int *)0xffffffef;
        unaff_r5 = piRam2013d1b8;
        unaff_r6 = piRam2013d1bc;
        if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
        piVar15 = piRam2013d1b8 + 4;
        iVar7 = FUN_0c689664((uint)piVar15 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x7c) = (uint)piVar15 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x80) = piVar16;
        *(int *)(unaff_r7 + 0x84) = iVar7;
      }
      func_0x0c4c7d80(iVar7,piVar19,(int)piVar16 + 1);
LAB_0c8915fe:
      uVar4 = FUN_0c8cb898();
      FUN_0c890644(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1d4,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
        return;
      }
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe4),*(uint *)(unaff_r7 + 0xdc) & 0xfffffffe);
    unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
    if (-1 < (int)unaff_r6) goto LAB_0c8915a8;
LAB_0c892a1c:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
    piVar15 = (int *)(uRam2013d1b4 & 0xff);
    if (-1 < (int)piVar15 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
    unaff_r8 = piRam2013d1bc;
    piVar16 = piRam2013d1b8;
    unaff_r4 = (int *)0x2013d1b4;
    if (piRam2013d1b8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
      iVar7 = unaff_r7 + 0x7d;
LAB_0c892a94:
      func_0x0c4c7d80(iVar7,unaff_r8,(int)piVar16 + 1);
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
      goto LAB_0c8915d4;
    }
    cVar21 = piRam2013d1b8 == (int *)0xffffffef;
    unaff_r5 = piRam2013d1b8;
    if (piRam2013d1b8 < (int *)0xfffffff0) {
      piVar15 = piRam2013d1b8 + 4;
      iVar7 = FUN_0c689664((uint)piVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x7c) = (uint)piVar15 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x80) = piVar16;
      *(int *)(unaff_r7 + 0x84) = iVar7;
      goto LAB_0c892a94;
    }
LAB_0c892dec:
    uVar25 = heapcheck();
    if (cVar21 == '\0') {
      param_3 = (int *)&stack0x000002bc;
      goto LAB_0c892dae;
    }
    uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),0x13);
    *(int **)((int)unaff_r4 + 0x13) = piVar15;
code_r0x0c892d8a:
    uVar2 = CONCAT44(unaff_r6,piVar15);
    piVar16 = (int *)((ulonglong)uVar25 >> 0x20);
    if (unaff_r5 == (int *)0x0) {
      unaff_r4[(int)piVar15] = (int)piVar16;
    }
    else {
      *piVar16 = *unaff_r6;
      *unaff_r6 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = unaff_r6;
      uVar2 = uVar25;
    }
LAB_0c892da6:
    unaff_r6 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    unaff_r5 = in_r12;
    uVar25 = uVar2;
joined_r0x0c892daa:
    in_r12 = unaff_r5;
    if (unaff_r6 != (int *)0x0) goto LAB_0c892dae;
LAB_0c89230e:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c892312:
    piVar19 = (int *)unaff_r9[1];
    iVar7 = *unaff_r11;
    param_3 = (int *)((uint)unaff_r4 & (uint)((int)unaff_r4 + -1));
    piVar15 = (int *)((int)unaff_r4 + -1);
LAB_0c892322:
    if (param_3 == (int *)0x0) goto LAB_0c89242c;
    if (unaff_r4 <= piVar19) {
      piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
    }
    puVar6 = *(undefined4 **)(iVar7 + (int)piVar19 * 4);
    piVar16 = param_3;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c89233c;
LAB_0c89243a:
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013d1dc;
    if (*unaff_r9 != 0) {
      piVar19 = *(int **)(*unaff_r9 + 4);
      if (piVar16 == (int *)0x0) {
        piVar19 = (int *)((uint)piVar19 & (uint)piVar15);
      }
      else if (unaff_r4 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
      }
      piVar16 = (int *)*unaff_r11;
      piVar16[(int)piVar19] = (int)unaff_r9;
    }
LAB_0c892346:
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar14 = unaff_r9;
LAB_0c891532:
    unaff_r9 = unaff_r5;
    piVar19 = unaff_r8;
    if (unaff_r9 != (int *)0x0) {
      unaff_r8 = unaff_r8 + 7;
      if (unaff_r8 != (int *)(unaff_r7 + 0x124)) {
LAB_0c891450:
        piVar17 = unaff_r9 + 2;
        unaff_r9[2] = unaff_r8[-7];
        unaff_r9[3] = unaff_r8[-6];
        unaff_r9[4] = unaff_r8[-5];
        *(int **)(unaff_r7 + 0x14) = unaff_r8;
        FUN_0c15daf8(unaff_r9 + 5,unaff_r8 + -4);
        piVar19 = (int *)*piVar17;
        *(char *)(unaff_r9 + 8) = (char)unaff_r8[-1];
        unaff_r5 = (int *)*unaff_r9;
        unaff_r9[1] = (int)piVar19;
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 != (int *)0x0) {
          in_r12 = (int *)((int)unaff_r4 + -1);
          param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
          if (param_3 == (int *)0x0) {
            *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar19 & (uint)in_r12);
            piVar15 = (int *)((uint)piVar19 & (uint)in_r12);
LAB_0c8914a4:
            iVar7 = *unaff_r11;
            puVar6 = *(undefined4 **)(iVar7 + (int)piVar15 * 4);
          }
          else {
            if (piVar19 < unaff_r4) {
              *(int **)(unaff_r7 + 0x10) = piVar19;
              piVar15 = piVar19;
              goto LAB_0c8914a4;
            }
            iVar12 = (int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4);
            iVar7 = *unaff_r11;
            *(int *)(unaff_r7 + 0x10) = iVar12;
            puVar6 = *(undefined4 **)(iVar7 + iVar12 * 4);
          }
          piVar15 = in_r12;
          if ((puVar6 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar6, piVar9 != (int *)0x0)) {
            piVar20 = *(int **)(unaff_r7 + 0x10);
            piVar14 = unaff_r9;
            if (param_3 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x10) = param_3;
LAB_0c891524:
              piVar16 = (int *)piVar9[1];
              if (piVar19 != piVar16) {
                if (unaff_r4 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4))
                  ;
                }
                if (piVar20 == piVar16) goto LAB_0c89151c;
                goto LAB_0c89235a;
              }
              piVar16 = (int *)*piVar17;
              if (piVar16 != (int *)piVar9[2]) goto LAB_0c89151c;
              goto LAB_0c891532;
            }
            do {
              if (piVar19 == (int *)piVar9[1]) {
                piVar16 = (int *)piVar9[2];
                if (piVar16 == (int *)*piVar17) goto LAB_0c891532;
                piVar9 = (int *)*piVar9;
              }
              else {
                if (piVar20 != (int *)((uint)in_r12 & (uint)piVar9[1])) goto LAB_0c89235c;
                piVar9 = (int *)*piVar9;
              }
              if (piVar9 == (int *)0x0) goto LAB_0c89235c;
            } while( true );
          }
          fVar22 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)unaff_r4 * fVar22 < fVar24) << 0x1f)) goto LAB_0c892322;
          goto LAB_0c892386;
        }
        fVar22 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (unaff_r6 < (int *)0x2) {
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar7 != 0) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c892266;
          }
          unaff_r6 = (int *)0x2;
          *puVar6 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c892282;
        }
        if (unaff_r6 == (int *)0x0) {
          unaff_r6 = (int *)0x1;
        }
        piVar15 = (int *)((int)unaff_r6 + -1);
        uVar8 = (uint)piVar15 & (uint)unaff_r6;
        param_3 = piVar16;
        goto joined_r0x0c892686;
      }
      bVar1 = *(byte *)(unaff_r9 + 5);
      piVar15 = (int *)*unaff_r9;
      while( true ) {
        piVar16 = piVar15;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x24);
        }
        else {
          FUN_0c688864(unaff_r9,0x24);
        }
        piVar19 = unaff_r8;
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 5);
        piVar15 = (int *)*piVar16;
        unaff_r9 = piVar16;
      }
    }
    piVar16 = (int *)(unaff_r7 + 0x108);
    unaff_r9 = piVar14;
  } while (*(int **)(unaff_r7 + 0x14) == piVar16);
  goto LAB_0c891760;
LAB_0c892dae:
  piVar15 = (int *)(unaff_r6[1] & (uint)param_3);
  uVar2 = CONCAT44(unaff_r6,piVar15);
  if (piVar15 != (int *)uVar25) goto LAB_0c892d82;
  goto LAB_0c892da6;
LAB_0c892d82:
  unaff_r4 = (int *)*unaff_r11;
  unaff_r5 = (int *)unaff_r4[(int)piVar15];
  goto code_r0x0c892d8a;
LAB_0c89151c:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c89235a:
    param_3 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar22 = (float)unaff_r11[4];
  fVar24 = (float)(unaff_r11[3] + 1);
  fVar23 = (float)unaff_r4 * fVar22;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    iVar7 = *unaff_r11;
    param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
    goto LAB_0c892322;
  }
LAB_0c892386:
  piVar16 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r6 < (int *)((int)piVar16 + 1)) {
      unaff_r6 = (int *)((int)piVar16 + 1);
    }
    piVar15 = (int *)((int)unaff_r6 + -1);
    uVar8 = (uint)piVar15 & (uint)unaff_r6;
joined_r0x0c892686:
    if (uVar8 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c8923ba:
    if (unaff_r4 < unaff_r6) goto LAB_0c89224c;
    if (unaff_r4 <= unaff_r6) goto LAB_0c892312;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_3 != (int *)0x0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    unaff_r6 = piVar16;
    if (piVar16 < piVar15) {
      unaff_r6 = piVar15;
    }
    if (unaff_r6 != (int *)0x1) {
      piVar15 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar15 & (uint)unaff_r6) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  piVar16 = unaff_r6;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar15 = (int *)((int)unaff_r4 + -1), ((uint)piVar15 & (uint)unaff_r4) != 0)) {
    piVar19 = (int *)FUN_0c14b6ec();
    if (piVar19 <= unaff_r6) goto LAB_0c8923f8;
LAB_0c8926f8:
    piVar16 = piVar19;
    if (unaff_r4 <= piVar19) goto LAB_0c89230e;
  }
  else if (piVar19 < (int *)0x2) {
    if (unaff_r6 < piVar19) {
      piVar16 = (int *)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (unaff_r6 == (int *)0x0) {
      iVar7 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar7 == 0) {
        unaff_r11[1] = 0;
        iVar7 = 0;
      }
      else {
        FUN_0c688864(iVar7,unaff_r11[1] << 2);
        iVar7 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      piVar15 = (int *)0xffffffff;
      piVar19 = (int *)unaff_r9[1];
LAB_0c89242c:
      piVar19 = (int *)((uint)piVar19 & (uint)piVar15);
      puVar6 = *(undefined4 **)(iVar7 + (int)piVar19 * 4);
      piVar16 = (int *)0x0;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c89243a;
LAB_0c89233c:
      piVar16 = (int *)*puVar6;
      *unaff_r9 = (int)piVar16;
      *puVar6 = unaff_r9;
      goto LAB_0c892346;
    }
  }
  else {
    piVar15 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
    piVar19 = (int *)(1 << ((uint)piVar15 & 0xff));
    if (unaff_r6 < piVar19) goto LAB_0c8926f8;
  }
  cVar21 = piVar16 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar16) goto LAB_0c892dec;
LAB_0c892706:
  puVar6 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar7 == 0) {
    unaff_r11[1] = (int)piVar16;
  }
  else {
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar16;
  }
  param_3 = (int *)0x0;
  *puVar6 = 0;
  if (piVar16 == (int *)0x1) {
    puVar6 = (undefined4 *)unaff_r11[2];
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c89230e;
    piVar15 = (int *)puVar6[1];
    goto LAB_0c892d6c;
  }
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)piVar16 * 4 != iVar7);
  puVar6 = (undefined4 *)unaff_r11[2];
  if (puVar6 == (undefined4 *)0x0) goto LAB_0c89230e;
  param_3 = (int *)((int)piVar16 + -1);
  piVar15 = (int *)puVar6[1];
  if (((uint)param_3 & (uint)piVar16) == 0) goto LAB_0c892d6c;
  if (piVar16 <= piVar15) {
    piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d1dc;
LAB_0c892774:
  puVar11 = puVar6;
  piVar19 = piVar15;
  puVar6 = (undefined4 *)*puVar11;
  if (puVar6 != (undefined4 *)0x0) {
    while( true ) {
      piVar15 = (int *)puVar6[1];
      if (piVar16 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
      }
      if (piVar15 == piVar19) goto LAB_0c892774;
      if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) break;
      *puVar11 = *puVar6;
      *puVar6 = **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = puVar6;
      puVar6 = (undefined4 *)*puVar11;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c89230e;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = puVar11;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c89224c:
  cVar21 = unaff_r6 == (int *)0x40000000;
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c892dec;
  puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar7 != 0) {
LAB_0c892266:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar6 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar15 = (int *)unaff_r11[2];
    if (piVar15 == (int *)0x0) goto LAB_0c89230e;
    uVar8 = 0;
    piVar16 = (int *)piVar15[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != (int)unaff_r6 * 4);
  piVar15 = (int *)unaff_r11[2];
  if (piVar15 == (int *)0x0) goto LAB_0c89230e;
  uVar8 = (int)unaff_r6 - 1;
  piVar16 = (int *)piVar15[1];
  if ((uVar8 & (uint)unaff_r6) == 0) goto LAB_0c8928aa;
  if (unaff_r6 <= piVar16) {
    piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d1dc;
  piVar19 = (int *)*piVar15;
joined_r0x0c8922c0:
  do {
    in_r12 = unaff_r5;
    if (piVar19 == (int *)0x0) goto LAB_0c89230e;
    piVar14 = (int *)piVar19[1];
    if (unaff_r6 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6));
    }
    if (piVar14 != piVar16) {
      if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) {
        *piVar15 = *piVar19;
        *piVar19 = **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4);
        **(int **)(*unaff_r11 + (int)piVar14 * 4) = (int)piVar19;
        piVar19 = (int *)*piVar15;
        goto joined_r0x0c8922c0;
      }
      *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar15;
    }
    piVar15 = piVar19;
    piVar19 = (int *)*piVar19;
    piVar16 = piVar14;
  } while( true );
LAB_0c8928aa:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar8) * 4) = 0x2013d1dc;
  uVar5 = (uint)piVar16 & uVar8;
  piVar16 = (int *)*piVar15;
  while (piVar19 = piVar16, in_r12 = unaff_r5, piVar19 != (int *)0x0) {
    uVar10 = piVar19[1] & uVar8;
    if (uVar10 != uVar5) {
      if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar10 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar19;
        *piVar19 = **(int **)(*unaff_r11 + uVar10 * 4);
        **(undefined4 **)(*unaff_r11 + uVar10 * 4) = piVar19;
        uVar10 = uVar5;
        piVar19 = piVar15;
      }
    }
    uVar5 = uVar10;
    piVar15 = piVar19;
    piVar16 = (int *)*piVar19;
  }
  goto LAB_0c89230e;
LAB_0c892d6c:
  uVar25 = CONCAT44(puVar6,(uint)piVar15 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & (uint)param_3) * 4) = 0x2013d1dc;
  unaff_r6 = (int *)*puVar6;
  goto joined_r0x0c892daa;
}


