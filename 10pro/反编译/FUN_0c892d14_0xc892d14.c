// FUN_0c892d14 @ 0xc892d14  (thumb)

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

void FUN_0c892d14(uint param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *unaff_r4;
  int *piVar21;
  uint unaff_r5;
  int *piVar22;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *piVar23;
  uint uVar24;
  int *unaff_r9;
  int *piVar25;
  int *in_lr;
  bool bVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int *piVar31;
  undefined8 uVar32;
  
  if (param_2 != (int *)0x0) {
    do {
      uVar13 = param_2[1] & param_1;
      piVar18 = param_2;
      if (uVar13 != unaff_r5) {
        if (*(int *)(*unaff_r9 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar13 * 4) = param_3;
        }
        else {
          *param_3 = *param_2;
          *param_2 = **(int **)(*unaff_r9 + uVar13 * 4);
          **(undefined4 **)(*unaff_r9 + uVar13 * 4) = param_2;
          piVar18 = param_3;
          uVar13 = unaff_r5;
        }
      }
      param_2 = (int *)*piVar18;
      param_3 = piVar18;
      unaff_r4 = in_lr;
      unaff_r5 = uVar13;
    } while (param_2 != (int *)0x0);
  }
  uVar24 = unaff_r9[1];
  uVar10 = uVar24 - 1;
  uVar13 = unaff_r4[1];
  uVar7 = uVar24 & uVar10;
  if (uVar7 == 0) {
    uVar13 = uVar13 & uVar10;
    piVar18 = *(int **)(*unaff_r9 + uVar13 * 4);
    uVar7 = 0;
  }
  else {
    if (uVar24 <= uVar13) {
      uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
    }
    piVar18 = *(int **)(*unaff_r9 + uVar13 * 4);
  }
  if (piVar18 == (int *)0x0) {
    *unaff_r4 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r9 + uVar13 * 4) = 0x2013d1c8;
    if (*unaff_r4 != 0) {
      uVar13 = *(uint *)(*unaff_r4 + 4);
      if (uVar7 == 0) {
        uVar13 = uVar13 & uVar10;
      }
      else if (uVar24 <= uVar13) {
        uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
      }
      *(int **)(*unaff_r9 + uVar13 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar18;
    *piVar18 = (int)unaff_r4;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (undefined4 *)0x0) {
    puVar15 = unaff_r6 + 2;
    puVar19 = (undefined4 *)*unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f) < 0) goto LAB_0c89130a;
    while (FUN_0c688864(unaff_r6,0x24), unaff_r6 = puVar19, puVar19 != (undefined4 *)0x0) {
      while( true ) {
        puVar15 = unaff_r6 + 2;
        puVar19 = (undefined4 *)*unaff_r6;
        if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f)) break;
LAB_0c89130a:
        FUN_0c688864(puVar15[5],puVar15[3] & 0xfffffffe);
        FUN_0c688864(unaff_r6,0x24);
        unaff_r6 = puVar19;
        if (puVar19 == (undefined4 *)0x0) goto LAB_0c891322;
      }
    }
  }
LAB_0c891322:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  uVar5 = uRam2cca6800;
  piVar14 = (int *)0x0;
  *(undefined2 *)(unaff_r7 + 0x1d) = uRam2cca6804;
  *(undefined1 *)(unaff_r7 + 0x1f) = uRam2cca6806;
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe;
  *(undefined1 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x19) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x24) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined2 *)(unaff_r7 + 0x29) = uRam2cca680c;
  uVar2 = uRam2cca680e;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0x25;
  *(undefined1 *)(unaff_r7 + 0x2b) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x94) = 2;
  *(undefined **)(unaff_r7 + 0x80) = &UNK_0c94f645;
  *(undefined **)(unaff_r7 + 0x84) = &UNK_0c953479;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x40);
  uVar5 = uRam2cca6808;
  *(undefined1 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x25) = uVar5;
  *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x98) = 0xb;
  *(undefined **)(unaff_r7 + 0x9c) = &UNK_0c94f659;
  *(undefined **)(unaff_r7 + 0xa0) = &UNK_0c9530ad;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0xb1;
  piVar23 = piRam2013d1d8;
  *(undefined **)(unaff_r7 + 0xb8) = &UNK_0c94f66d;
  piVar18 = (int *)(unaff_r7 + 0xa4);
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
  piVar11 = *(int **)(unaff_r7 + 0x58);
  *piVar18 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x54);
  *(int **)(unaff_r7 + 0xac) = piVar11;
  if (piVar23 != (int *)0x0) {
    do {
      piVar11 = piRam2013d1d4;
      piRam2013d1d4[(int)piVar14] = 0;
      piVar6 = piRam2013d1dc;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar23 != piVar14);
    piRam2013d1dc = (int *)0x0;
    uRam2013d1e0 = 0;
    if (piVar6 != (int *)0x0) {
      piVar23 = (int *)(unaff_r7 + 0x98);
      goto LAB_0c891450;
    }
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
LAB_0c891760:
  piVar23 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
  piVar21 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
  piVar14 = piVar11;
  piVar20 = piRam2013d1d8;
  do {
    piVar6 = piVar20;
    piRam2013d1d8 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar13 = (int)piVar20 - 1;
      piVar14 = (int *)((uint)piVar20 & uVar13);
      if (piVar14 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar21 & uVar13);
      }
      else {
        piVar11 = piVar21;
        if (piVar20 <= piVar21) {
          piVar11 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
        }
      }
      piVar16 = (int *)((int)piVar11 << 2);
      piVar6 = piVar16;
      if (((int *)piRam2013d1d4[(int)piVar11] != (int *)0x0) &&
         (piVar22 = *(int **)piRam2013d1d4[(int)piVar11], piVar22 != (int *)0x0)) {
        if (piVar14 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar22[1]) {
              piVar14 = (int *)piVar22[2];
              if (piVar21 == piVar14) goto joined_r0x0c8918a6;
            }
            else {
              piVar14 = (int *)((uint)piVar22[1] & uVar13);
              if (piVar11 != piVar14) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            piVar14 = (int *)piVar22[1];
            if (piVar21 == piVar14) {
              piVar14 = (int *)piVar22[2];
              if (piVar21 == piVar14) goto joined_r0x0c8918a6;
            }
            else {
              if (piVar20 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
              }
              if (piVar11 != piVar14) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar22 + 2;
    if (piVar16 != (int *)0x0) {
      iVar12 = piVar23[-5];
      piVar22[2] = piVar23[-7];
      iVar8 = piVar23[-6];
      piVar22[4] = iVar12;
      bVar1 = *(byte *)(piVar23 + -4);
      piVar22[3] = iVar8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        piVar14 = (int *)piVar23[-3];
        *(int *)(unaff_r7 + 0x14) = piVar23[-2];
        if (piVar14 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar14 << 1);
          iVar8 = (int)piVar22 + 0x15;
        }
        else {
          cVar27 = piVar14 == (int *)0xffffffef;
          *(int **)(unaff_r7 + 8) = piVar16;
          if ((int *)0xffffffef < piVar14) goto LAB_0c892dec;
          *(int **)(unaff_r7 + 0xc) = piVar14;
          *(uint *)(unaff_r7 + 0x10) = (uint)(piVar14 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
          uVar13 = *(uint *)(unaff_r7 + 0x10);
          piVar16 = *(int **)(unaff_r7 + 8);
          piVar14 = *(int **)(unaff_r7 + 0xc);
          piVar16[4] = (int)piVar14;
          piVar16[5] = iVar8;
          piVar16[3] = uVar13 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar16;
        func_0x0c4c7d80(iVar8,*(undefined4 *)(unaff_r7 + 0x14),(int)piVar14 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        piVar18 = piVar22 + 5;
        iVar8 = piVar23[-3];
        iVar12 = piVar23[-2];
        *piVar18 = piVar23[-4];
        piVar22[6] = iVar8;
        piVar22[7] = iVar12;
      }
      piVar14 = (int *)(uint)*(byte *)(piVar23 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(piVar23 + -1);
    }
    fVar30 = fRam2013d1e4;
    fVar29 = (float)(uRam2013d1e0 + 1);
    fVar28 = (float)piVar20 * fRam2013d1e4;
    piVar22[1] = (int)piVar21;
    *piVar22 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      piVar11 = piRam2013d1d4;
      if (piVar20 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c8918c8;
      }
LAB_0c89184e:
      puVar15 = *(undefined4 **)((int)piVar11 + (int)piVar6);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
      piVar14 = (int *)*puVar15;
      *piVar22 = (int)piVar14;
      *puVar15 = piVar22;
    }
    else {
      piVar11 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c8918c8:
      fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
      piVar31 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar31 < piVar11) {
        piVar31 = piVar11;
      }
      if (piVar31 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d1d8) {
          piVar31 = (int *)0x2;
          goto LAB_0c891b94;
        }
        piVar11 = (int *)FUN_0c689664(8);
        if (piRam2013d1d4 != (int *)0x0) {
          piVar31 = (int *)0x2;
          piVar14 = piRam2013d1d4;
          piRam2013d1d4 = piVar11;
          goto LAB_0c891916;
        }
        piRam2013d1d4 = piVar11;
        *piVar11 = 0;
        piVar31 = (int *)0x2;
        piRam2013d1d8 = (int *)0x2;
LAB_0c891934:
        iVar8 = 4;
        do {
          piVar14 = piRam2013d1d4;
          *(undefined4 *)((int)piRam2013d1d4 + iVar8) = 0;
          piVar11 = piRam2013d1dc;
          iVar8 = iVar8 + 4;
        } while ((int)piVar31 * 4 != iVar8);
        if (piRam2013d1dc != (int *)0x0) {
          piVar14 = (int *)((int)piVar31 + -1);
          piVar6 = (int *)piRam2013d1dc[1];
          if (((uint)piVar14 & (uint)piVar31) != 0) {
            if (piVar31 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar31 * ((uint)piVar6 / (uint)piVar31));
            }
            piVar14 = (int *)0x2013d1dc;
            piRam2013d1d4[(int)piVar6] = 0x2013d1dc;
            piVar20 = (int *)*piVar11;
joined_r0x0c891972:
            piVar18 = piVar21;
            if (piVar20 != (int *)0x0) {
              do {
                piVar16 = piRam2013d1d4;
                piVar4 = (int *)piVar20[1];
                if (piVar31 <= piVar4) {
                  piVar14 = (int *)((uint)piVar4 / (uint)piVar31);
                  piVar4 = (int *)((int)piVar4 - (int)piVar31 * (int)piVar14);
                }
                if (piVar4 != piVar6) {
                  if (piRam2013d1d4[(int)piVar4] != 0) goto code_r0x0c891984;
                  piRam2013d1d4[(int)piVar4] = (int)piVar11;
                  piVar14 = piVar16;
                }
                piVar16 = (int *)*piVar20;
                piVar6 = piVar4;
                piVar11 = piVar20;
                piVar20 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8919c4;
          }
LAB_0c891f46:
          piVar20 = piRam2013d1dc;
          piRam2013d1d4[(uint)piVar6 & (uint)piVar14] = 0x2013d1dc;
          piVar18 = (int *)*piVar20;
          uVar13 = (uint)piVar6 & (uint)piVar14;
          piVar6 = piVar18;
          piVar11 = piRam2013d1d4;
          while (piVar16 = piVar6, piRam2013d1d4 = piVar11, piVar16 != (int *)0x0) {
            uVar7 = piVar16[1] & (uint)piVar14;
            if (uVar7 != uVar13) {
              if (piVar11[uVar7] == 0) {
                piVar11[uVar7] = (int)piVar20;
                piVar18 = piVar11;
              }
              else {
                *piVar20 = *piVar16;
                piVar18 = (int *)piRam2013d1d4[uVar7];
                *piVar16 = *piVar18;
                *(int **)piRam2013d1d4[uVar7] = piVar16;
                uVar7 = uVar13;
                piVar16 = piVar20;
              }
            }
            uVar13 = uVar7;
            piVar11 = piRam2013d1d4;
            piVar20 = piVar16;
            piVar6 = (int *)*piVar16;
          }
        }
      }
      else {
        piVar16 = (int *)((int)piVar31 + -1);
        if (((uint)piVar16 & (uint)piVar31) != 0) {
          piVar31 = (int *)FUN_0c14b6ec(piVar31);
        }
        if (piRam2013d1d8 < piVar31) {
          cVar27 = piVar31 == (int *)0x40000000;
          piVar20 = piRam2013d1d8;
          piVar6 = piVar31;
          if ((int *)0x3fffffff < piVar31) goto LAB_0c892dec;
          piVar11 = (int *)FUN_0c689664((int)piVar31 << 2);
          bVar26 = piRam2013d1d4 != (int *)0x0;
          piVar14 = piRam2013d1d4;
          piRam2013d1d4 = piVar11;
          if (bVar26) {
LAB_0c891916:
            FUN_0c688864(piVar14,(int)piRam2013d1d8 << 2);
          }
          piVar14 = (int *)0x0;
          piRam2013d1d8 = piVar31;
          *piRam2013d1d4 = 0;
          if (piVar31 != (int *)0x1) goto LAB_0c891934;
          if (piRam2013d1dc != (int *)0x0) {
            piVar14 = (int *)0x0;
            piVar6 = (int *)piRam2013d1dc[1];
            goto LAB_0c891f46;
          }
        }
        else {
LAB_0c891b94:
          piVar20 = piRam2013d1d8;
          if (piVar31 < piRam2013d1d8) {
            fVar30 = (float)FPRoundInt((float)uRam2013d1e0 / fRam2013d1e4,0x20,1,0);
            piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            piVar16 = piVar31;
            if ((piRam2013d1d8 < (int *)0x3) ||
               (((int)piRam2013d1d8 - 1U & (uint)piRam2013d1d8) != 0)) {
              piVar11 = (int *)FUN_0c14b6ec();
              if (piVar31 < piVar11) {
LAB_0c891cce:
                piVar16 = piVar11;
                if (piVar20 <= piVar11) goto LAB_0c8919c4;
              }
              else {
LAB_0c892094:
                piVar11 = piRam2013d1d4;
                if (piVar31 == (int *)0x0) {
                  bVar26 = piRam2013d1d4 != (int *)0x0;
                  piRam2013d1d4 = piVar31;
                  if (bVar26) {
                    FUN_0c688864(piVar11,(int)piRam2013d1d8 << 2);
                    piVar11 = piRam2013d1d4;
                  }
                  piVar20 = (int *)0x0;
                  piVar6 = (int *)((int)piVar21 << 2);
                  piRam2013d1d8 = piVar31;
                  goto LAB_0c89184e;
                }
              }
LAB_0c891bdc:
              cVar27 = piVar16 == (int *)0x40000000;
              piVar6 = piVar31;
              if ((int *)0x3fffffff < piVar16) goto LAB_0c892dec;
            }
            else {
              if ((int *)0x1 < piVar11) {
                piVar14 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
                piVar11 = (int *)(1 << ((uint)piVar14 & 0xff));
                if (piVar31 < piVar11) goto LAB_0c891cce;
                goto LAB_0c891bdc;
              }
              if (piVar11 <= piVar31) goto LAB_0c892094;
              piVar16 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x14) = piVar16;
            piVar6 = (int *)FUN_0c689664((int)piVar16 * 4);
            piVar14 = piRam2013d1d8;
            piVar11 = piRam2013d1d4;
            piVar20 = *(int **)(unaff_r7 + 0x14);
            bVar26 = piRam2013d1d4 != (int *)0x0;
            piRam2013d1d4 = piVar6;
            if (bVar26) {
              *(int **)(unaff_r7 + 0x14) = piVar20;
              FUN_0c688864(piVar11,(int)piVar14 << 2);
              piVar20 = *(int **)(unaff_r7 + 0x14);
            }
            piVar14 = (int *)0x0;
            piRam2013d1d8 = piVar20;
            *piRam2013d1d4 = 0;
            if (piVar20 == (int *)0x1) {
              if (piRam2013d1dc != (int *)0x0) {
                piVar11 = (int *)piRam2013d1dc[1];
                goto LAB_0c892c14;
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)((int)piRam2013d1d4 + iVar8) = 0;
                piVar6 = piRam2013d1dc;
                piVar31 = piRam2013d1d4;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)piVar16 * 4);
              if (piRam2013d1dc != (int *)0x0) {
                piVar14 = (int *)((int)piVar20 + -1);
                piVar11 = (int *)piRam2013d1dc[1];
                if (((uint)piVar14 & (uint)piVar20) != 0) {
                  if (piVar20 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20))
                    ;
                  }
                  piRam2013d1d4[(int)piVar11] = 0x2013d1dc;
                  piVar18 = (int *)*piVar6;
                  piVar16 = piVar18;
                  piVar14 = piVar31;
joined_r0x0c891c60:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar31 = piRam2013d1d4;
                      piVar14 = (int *)piVar16[1];
                      if (piVar20 <= piVar14) {
                        piVar18 = (int *)((uint)piVar14 / (uint)piVar20);
                        piVar14 = (int *)((int)piVar14 - (int)piVar20 * (int)piVar18);
                      }
                      if (piVar14 != piVar11) {
                        if (piRam2013d1d4[(int)piVar14] != 0) goto code_r0x0c891c82;
                        piRam2013d1d4[(int)piVar14] = (int)piVar6;
                        piVar18 = piVar31;
                      }
                      piVar31 = (int *)*piVar16;
                      piVar6 = piVar16;
                      piVar16 = piVar31;
                      piVar11 = piVar14;
                      if (piVar31 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8919c4;
                }
LAB_0c892c14:
                piVar6 = piRam2013d1dc;
                piRam2013d1d4[(uint)piVar11 & (uint)piVar14] = 0x2013d1dc;
                piVar18 = (int *)*piVar6;
                uVar13 = (uint)piVar11 & (uint)piVar14;
                piVar20 = piVar18;
                piVar11 = piRam2013d1d4;
                while (piVar16 = piVar20, piRam2013d1d4 = piVar11, piVar16 != (int *)0x0) {
                  uVar7 = piVar16[1] & (uint)piVar14;
                  if (uVar7 != uVar13) {
                    if (piVar11[uVar7] == 0) {
                      piVar11[uVar7] = (int)piVar6;
                      piVar18 = piVar11;
                    }
                    else {
                      *piVar6 = *piVar16;
                      piVar18 = (int *)piRam2013d1d4[uVar7];
                      *piVar16 = *piVar18;
                      *(int **)piRam2013d1d4[uVar7] = piVar16;
                      piVar16 = piVar6;
                      uVar7 = uVar13;
                    }
                  }
                  uVar13 = uVar7;
                  piVar11 = piRam2013d1d4;
                  piVar6 = piVar16;
                  piVar20 = (int *)*piVar16;
                }
              }
            }
          }
        }
      }
LAB_0c8919c4:
      piVar20 = piRam2013d1d8;
      piVar11 = piRam2013d1d4;
      if (((int)piRam2013d1d8 - 1U & (uint)piRam2013d1d8) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piRam2013d1d8 - 1U);
LAB_0c891b80:
        piVar6 = (int *)((int)piVar21 << 2);
        goto LAB_0c89184e;
      }
      if (piVar21 < piRam2013d1d8) goto LAB_0c891b80;
      iVar8 = (int)piVar21 - (int)piRam2013d1d8 * ((uint)piVar21 / (uint)piRam2013d1d8);
      piVar6 = (int *)(iVar8 * 4);
      puVar15 = (undefined4 *)piRam2013d1d4[iVar8];
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
      piVar21 = piVar22;
      *piVar22 = (int)piRam2013d1dc;
      piRam2013d1dc = piVar21;
      *(undefined4 *)((int)piVar11 + (int)piVar6) = 0x2013d1dc;
      piVar11 = piRam2013d1d4;
      if (*piVar22 != 0) {
        piVar14 = *(int **)(*piVar22 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
        }
        piRam2013d1d4[(int)piVar14] = (int)piVar22;
        piVar14 = piVar11;
      }
    }
    uRam2013d1e0 = uRam2013d1e0 + 1;
    piVar16 = piVar6;
joined_r0x0c8918a6:
    piVar31 = piVar23 + 7;
    if (piVar23 == (int *)(unaff_r7 + 0x108)) goto LAB_0c89158a;
    piVar23 = piVar23 + 7;
    piVar21 = (int *)piVar23[-7];
    piVar20 = piRam2013d1d8;
  } while( true );
code_r0x0c891c82:
  *piVar6 = *piVar16;
  piVar18 = (int *)piRam2013d1d4[(int)piVar14];
  *piVar16 = *piVar18;
  piVar14 = (int *)piRam2013d1d4[(int)piVar14];
  *piVar14 = (int)piVar16;
  piVar16 = (int *)*piVar6;
  goto joined_r0x0c891c60;
code_r0x0c891984:
  *piVar11 = *piVar20;
  *piVar20 = *(int *)piRam2013d1d4[(int)piVar4];
  piVar14 = piRam2013d1d4;
  *(int **)piRam2013d1d4[(int)piVar4] = piVar20;
  piVar20 = (int *)*piVar11;
  goto joined_r0x0c891972;
LAB_0c89158a:
  do {
    piVar14 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
    piVar6 = piVar16;
    if (-1 < (int)piVar14) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
      if ((int)piVar22 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
      piVar16 = (int *)(uRam2013d1b4 & 0xff);
      if ((int)piVar16 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
      piVar23 = piRam2013d1bc;
      piVar11 = piRam2013d1b8;
      *(uint *)(unaff_r7 + 0x7c) = uRam2013d1b4;
      *(int **)(unaff_r7 + 0x80) = piVar11;
      *(int **)(unaff_r7 + 0x84) = piVar23;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x7c);
LAB_0c8915d4:
      uVar5 = FUN_0c8cb898();
      FUN_0c88fa80(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1c0,uVar5);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      }
      piVar22 = piRam2013d1bc;
      piVar11 = piRam2013d1b8;
      piVar16 = (int *)(uRam2013d1b4 & 0xff);
      piVar14 = (int *)((int)piVar16 << 0x1f);
      if (-1 < (int)piVar14) {
        puVar17 = *(uint **)(unaff_r7 + 0x14);
        *puVar17 = uRam2013d1b4;
        puVar17[1] = (uint)piVar11;
        puVar17[2] = (uint)piVar22;
        goto LAB_0c8915fe;
      }
      if (piRam2013d1b8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
        iVar8 = unaff_r7 + 0x7d;
      }
      else {
        cVar27 = piRam2013d1b8 == (int *)0xffffffef;
        piVar20 = (int *)0x2013d1b4;
        piVar21 = piRam2013d1b8;
        piVar23 = piVar31;
        if ((int *)0xffffffef < piRam2013d1b8) goto LAB_0c892dec;
        piVar18 = piRam2013d1b8 + 4;
        iVar8 = FUN_0c689664((uint)piVar18 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x7c) = (uint)piVar18 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x80) = piVar11;
        *(int *)(unaff_r7 + 0x84) = iVar8;
      }
      func_0x0c4c7d80(iVar8,piVar22,(int)piVar11 + 1);
LAB_0c8915fe:
      uVar5 = FUN_0c8cb898();
      FUN_0c890644(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1d4,uVar5);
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
    piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
    if (-1 < (int)piVar22) goto LAB_0c8915a8;
LAB_0c892a1c:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
    piVar16 = (int *)(uRam2013d1b4 & 0xff);
    if (-1 < (int)piVar16 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
    piVar31 = piRam2013d1bc;
    piVar11 = piRam2013d1b8;
    if (piRam2013d1b8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x7c) = (char)((int)piRam2013d1b8 << 1);
      iVar8 = unaff_r7 + 0x7d;
LAB_0c892a94:
      func_0x0c4c7d80(iVar8,piVar31,(int)piVar11 + 1);
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
      goto LAB_0c8915d4;
    }
    cVar27 = piRam2013d1b8 == (int *)0xffffffef;
    piVar20 = (int *)0x2013d1b4;
    piVar21 = piRam2013d1b8;
    piVar23 = piRam2013d1bc;
    if (piRam2013d1b8 < (int *)0xfffffff0) {
      piVar23 = piRam2013d1b8 + 4;
      iVar8 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x7c) = (uint)piVar23 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x80) = piVar11;
      *(int *)(unaff_r7 + 0x84) = iVar8;
      goto LAB_0c892a94;
    }
LAB_0c892dec:
    uVar32 = heapcheck();
    if (cVar27 == '\0') {
      piVar14 = (int *)&stack0x000002bc;
      goto LAB_0c892dae;
    }
    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),0x13);
    *(int **)((int)piVar20 + 0x13) = piVar16;
code_r0x0c892d8a:
    piVar11 = (int *)((ulonglong)uVar32 >> 0x20);
    if (piVar21 == (int *)0x0) {
      piVar20[(int)piVar16] = (int)piVar11;
      piVar21 = piVar18;
      uVar3 = CONCAT44(piVar22,piVar16);
    }
    else {
      *piVar11 = *piVar22;
      *piVar22 = *(int *)piRam2013d1d4[(int)piVar16];
      *(int **)piRam2013d1d4[(int)piVar16] = piVar22;
      piVar21 = piVar18;
      uVar3 = uVar32;
    }
    while (uVar32 = uVar3, piVar22 = (int *)*(undefined4 *)((ulonglong)uVar32 >> 0x20),
          piVar11 = piRam2013d1d8, piVar18 = piVar21, piVar22 != (int *)0x0) {
LAB_0c892dae:
      piVar16 = (int *)(piVar22[1] & (uint)piVar14);
      piVar21 = piVar18;
      uVar3 = CONCAT44(piVar22,piVar16);
      if (piVar16 != (int *)uVar32) goto LAB_0c892d82;
    }
LAB_0c892312:
    piVar4 = (int *)piVar6[1];
    piVar14 = (int *)((uint)piVar11 & (uint)((int)piVar11 + -1));
    piVar20 = piVar11;
    piVar16 = piRam2013d1d4;
    piVar31 = (int *)((int)piVar11 + -1);
LAB_0c892322:
    if (piVar14 == (int *)0x0) goto LAB_0c89242c;
    if (piVar20 <= piVar4) {
      piVar4 = (int *)((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20));
    }
    puVar15 = (undefined4 *)piVar16[(int)piVar4];
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c89233c;
LAB_0c89243a:
    *piVar6 = (int)piRam2013d1dc;
    piRam2013d1dc = piVar6;
    piRam2013d1d4[(int)piVar4] = 0x2013d1dc;
    piVar16 = piRam2013d1d4;
    piVar11 = piVar14;
    if (*piVar6 != 0) {
      piVar11 = *(int **)(*piVar6 + 4);
      if (piVar14 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar11 & (uint)piVar31);
      }
      else if (piVar20 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
      }
      piRam2013d1d4[(int)piVar11] = (int)piVar6;
      piVar11 = piVar16;
    }
LAB_0c892346:
    uRam2013d1e0 = uRam2013d1e0 + 1;
    piVar16 = piVar6;
LAB_0c891532:
    piVar6 = piVar21;
    piVar31 = piVar23;
    if (piVar6 != (int *)0x0) {
      piVar23 = piVar23 + 7;
      if (piVar23 != (int *)(unaff_r7 + 0x124)) {
LAB_0c891450:
        piVar22 = piVar6 + 2;
        piVar6[2] = piVar23[-7];
        piVar6[3] = piVar23[-6];
        piVar6[4] = piVar23[-5];
        *(int **)(unaff_r7 + 0x14) = piVar23;
        FUN_0c15daf8(piVar6 + 5,piVar23 + -4);
        piVar4 = (int *)*piVar22;
        *(char *)(piVar6 + 8) = (char)piVar23[-1];
        piVar21 = (int *)*piVar6;
        piVar6[1] = (int)piVar4;
        piVar20 = piRam2013d1d8;
        piVar16 = piRam2013d1d4;
        if (piRam2013d1d8 != (int *)0x0) {
          piVar18 = (int *)((int)piRam2013d1d8 + -1);
          piVar14 = (int *)((uint)piRam2013d1d8 & (uint)piVar18);
          if (piVar14 == (int *)0x0) {
            *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar4 & (uint)piVar18);
            piVar11 = (int *)((uint)piVar4 & (uint)piVar18);
LAB_0c8914a4:
            puVar15 = (undefined4 *)piRam2013d1d4[(int)piVar11];
            piVar16 = piRam2013d1d4;
          }
          else {
            if (piVar4 < piRam2013d1d8) {
              *(int **)(unaff_r7 + 0x10) = piVar4;
              piVar11 = piVar4;
              goto LAB_0c8914a4;
            }
            iVar8 = (int)piVar4 - (int)piRam2013d1d8 * ((uint)piVar4 / (uint)piRam2013d1d8);
            *(int *)(unaff_r7 + 0x10) = iVar8;
            puVar15 = (undefined4 *)piVar16[iVar8];
          }
          piVar31 = piVar18;
          if ((puVar15 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar15, piVar9 != (int *)0x0)) {
            piVar25 = *(int **)(unaff_r7 + 0x10);
            piVar16 = piVar6;
            if (piVar14 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x10) = piVar14;
LAB_0c891524:
              piVar11 = (int *)piVar9[1];
              if (piVar4 != piVar11) {
                if (piVar20 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
                }
                if (piVar25 == piVar11) goto LAB_0c89151c;
                goto LAB_0c89235a;
              }
              piVar11 = (int *)*piVar22;
              if (piVar11 != (int *)piVar9[2]) goto LAB_0c89151c;
              goto LAB_0c891532;
            }
            do {
              if (piVar4 == (int *)piVar9[1]) {
                piVar11 = (int *)piVar9[2];
                if (piVar11 == (int *)*piVar22) goto LAB_0c891532;
                piVar9 = (int *)*piVar9;
              }
              else {
                if (piVar25 != (int *)((uint)piVar18 & (uint)piVar9[1])) goto LAB_0c89235c;
                piVar9 = (int *)*piVar9;
              }
              if (piVar9 == (int *)0x0) goto LAB_0c89235c;
            } while( true );
          }
          fVar28 = (float)(uRam2013d1e0 + 1);
          if (-1 < (int)((uint)((float)piVar20 * fRam2013d1e4 < fVar28) << 0x1f)) goto LAB_0c892322;
          goto LAB_0c892386;
        }
        fVar30 = (float)FPRoundInt((float)(uRam2013d1e0 + 1) / fRam2013d1e4,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar22 < (int *)0x2) {
          piVar11 = (int *)FUN_0c689664(8);
          if (piRam2013d1d4 != (int *)0x0) {
            piVar22 = (int *)0x2;
            piVar14 = piRam2013d1d4;
            piRam2013d1d4 = piVar11;
            goto LAB_0c892266;
          }
          piVar22 = (int *)0x2;
          piRam2013d1d4 = piVar11;
          *piVar11 = 0;
          piRam2013d1d8 = (int *)0x2;
          goto LAB_0c892282;
        }
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)0x1;
        }
        piVar16 = (int *)((int)piVar22 + -1);
        uVar13 = (uint)piVar16 & (uint)piVar22;
        piVar14 = piVar11;
        goto joined_r0x0c892686;
      }
      bVar1 = *(byte *)(piVar6 + 5);
      piVar11 = (int *)*piVar6;
      while( true ) {
        piVar14 = piVar11;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
          FUN_0c688864(piVar6,0x24);
        }
        else {
          FUN_0c688864(piVar6,0x24);
        }
        piVar31 = piVar23;
        if (piVar14 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar14 + 5);
        piVar11 = (int *)*piVar14;
        piVar6 = piVar14;
      }
    }
    piVar11 = (int *)(unaff_r7 + 0x108);
  } while (*(int **)(unaff_r7 + 0x14) == piVar11);
  goto LAB_0c891760;
LAB_0c89151c:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c89235a:
    piVar14 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar28 = (float)(uRam2013d1e0 + 1);
  fVar30 = (float)piVar20 * fRam2013d1e4;
  if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30))) {
    piVar14 = (int *)((uint)piVar20 & (uint)piVar18);
    piVar16 = piRam2013d1d4;
    goto LAB_0c892322;
  }
LAB_0c892386:
  piVar11 = (int *)((int)piVar20 * 2);
  if (piVar20 < (int *)0x3) {
    fVar30 = (float)FPRoundInt(fVar28 / fRam2013d1e4,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar22 < (int *)((int)piVar11 + 1)) {
      piVar22 = (int *)((int)piVar11 + 1);
    }
    piVar16 = (int *)((int)piVar22 + -1);
    uVar13 = (uint)piVar16 & (uint)piVar22;
joined_r0x0c892686:
    if (uVar13 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar20 = piRam2013d1d8;
LAB_0c8923ba:
    if (piVar20 < piVar22) {
LAB_0c89224c:
      cVar27 = piVar22 == (int *)0x40000000;
      if ((int *)0x3fffffff < piVar22) goto LAB_0c892dec;
      piVar11 = (int *)FUN_0c689664((int)piVar22 << 2);
      bVar26 = piRam2013d1d4 != (int *)0x0;
      piVar14 = piRam2013d1d4;
      piRam2013d1d4 = piVar11;
      if (bVar26) {
LAB_0c892266:
        FUN_0c688864(piVar14,(int)piRam2013d1d8 << 2);
      }
      piRam2013d1d8 = piVar22;
      *piRam2013d1d4 = 0;
      if (piVar22 == (int *)0x1) {
        piVar11 = piRam2013d1d8;
        if (piRam2013d1dc == (int *)0x0) goto LAB_0c892312;
        uVar13 = 0;
        piVar14 = (int *)piRam2013d1dc[1];
        goto LAB_0c8928aa;
      }
LAB_0c892282:
      iVar8 = 4;
      do {
        *(undefined4 *)((int)piRam2013d1d4 + iVar8) = 0;
        piVar20 = piRam2013d1dc;
        iVar8 = iVar8 + 4;
      } while (iVar8 != (int)piVar22 * 4);
      piVar11 = piRam2013d1d8;
      if (piRam2013d1dc == (int *)0x0) goto LAB_0c892312;
      uVar13 = (int)piVar22 - 1;
      piVar14 = (int *)piRam2013d1dc[1];
      if ((uVar13 & (uint)piVar22) == 0) goto LAB_0c8928aa;
      if (piVar22 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
      }
      piRam2013d1d4[(int)piVar14] = 0x2013d1dc;
      piVar18 = (int *)*piVar20;
joined_r0x0c8922c0:
      do {
        piVar16 = piVar18;
        piVar11 = piRam2013d1d8;
        piVar18 = piVar21;
        if (piVar16 == (int *)0x0) goto LAB_0c892312;
        piVar11 = (int *)piVar16[1];
        if (piVar22 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
        }
        if (piVar11 != piVar14) {
          if (piRam2013d1d4[(int)piVar11] != 0) {
            *piVar20 = *piVar16;
            *piVar16 = *(int *)piRam2013d1d4[(int)piVar11];
            *(int **)piRam2013d1d4[(int)piVar11] = piVar16;
            piVar18 = (int *)*piVar20;
            goto joined_r0x0c8922c0;
          }
          piRam2013d1d4[(int)piVar11] = (int)piVar20;
        }
        piVar18 = (int *)*piVar16;
        piVar14 = piVar11;
        piVar20 = piVar16;
      } while( true );
    }
    piVar11 = piVar20;
    if (piVar20 <= piVar22) goto LAB_0c892312;
  }
  else {
    fVar30 = (float)FPRoundInt(fVar28 / fRam2013d1e4,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar14 != (int *)0x0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    piVar22 = piVar11;
    if (piVar11 < piVar16) {
      piVar22 = piVar16;
    }
    if (piVar22 != (int *)0x1) {
      piVar16 = (int *)((int)piVar22 + -1);
      if (((uint)piVar16 & (uint)piVar22) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    piVar22 = (int *)0x2;
  }
  fVar30 = (float)FPRoundInt((float)uRam2013d1e0 / fRam2013d1e4,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  piVar31 = piVar22;
  if ((piVar20 < (int *)0x3) ||
     (piVar16 = (int *)((int)piVar20 + -1), ((uint)piVar16 & (uint)piVar20) != 0)) {
    piVar4 = (int *)FUN_0c14b6ec();
    if (piVar22 < piVar4) goto LAB_0c8926f8;
  }
  else {
    if ((int *)0x1 < piVar11) {
      piVar16 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
      piVar4 = (int *)(1 << ((uint)piVar16 & 0xff));
      if (piVar4 <= piVar22) goto LAB_0c8926fe;
LAB_0c8926f8:
      piVar11 = piRam2013d1d8;
      piVar31 = piVar4;
      if (piVar20 <= piVar4) goto LAB_0c892312;
LAB_0c8926fe:
      cVar27 = piVar31 == (int *)0x40000000;
      if ((int *)0x3fffffff < piVar31) goto LAB_0c892dec;
LAB_0c892706:
      piVar14 = (int *)FUN_0c689664((int)piVar31 * 4);
      piVar11 = piRam2013d1d4;
      bVar26 = piRam2013d1d4 != (int *)0x0;
      piRam2013d1d4 = piVar14;
      if (bVar26) {
        FUN_0c688864(piVar11,(int)piRam2013d1d8 << 2);
      }
      piVar14 = (int *)0x0;
      piRam2013d1d8 = piVar31;
      *piRam2013d1d4 = 0;
      if (piVar31 == (int *)0x1) {
        piVar11 = piRam2013d1d8;
        if (piRam2013d1dc == (int *)0x0) goto LAB_0c892312;
        piVar11 = (int *)piRam2013d1dc[1];
        goto LAB_0c892d6c;
      }
      iVar8 = 4;
      do {
        *(undefined4 *)((int)piRam2013d1d4 + iVar8) = 0;
        piVar20 = piRam2013d1dc;
        iVar8 = iVar8 + 4;
      } while ((int)piVar31 * 4 != iVar8);
      piVar11 = piRam2013d1d8;
      if (piRam2013d1dc == (int *)0x0) goto LAB_0c892312;
      piVar14 = (int *)((int)piVar31 + -1);
      piVar11 = (int *)piRam2013d1dc[1];
      if (((uint)piVar14 & (uint)piVar31) != 0) {
        if (piVar31 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar31 * ((uint)piVar11 / (uint)piVar31));
        }
        piRam2013d1d4[(int)piVar11] = 0x2013d1dc;
LAB_0c892774:
        piVar16 = piVar20;
        piVar14 = piVar11;
        piVar20 = (int *)*piVar16;
        piVar11 = piRam2013d1d8;
        if (piVar20 != (int *)0x0) {
          while( true ) {
            piVar11 = (int *)piVar20[1];
            if (piVar31 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar31 * ((uint)piVar11 / (uint)piVar31));
            }
            if (piVar11 == piVar14) goto LAB_0c892774;
            if (piRam2013d1d4[(int)piVar11] == 0) break;
            *piVar16 = *piVar20;
            *piVar20 = *(int *)piRam2013d1d4[(int)piVar11];
            *(int **)piRam2013d1d4[(int)piVar11] = piVar20;
            piVar20 = (int *)*piVar16;
            piVar11 = piRam2013d1d8;
            if (piVar20 == (int *)0x0) goto LAB_0c892312;
          }
          piRam2013d1d4[(int)piVar11] = (int)piVar16;
          goto LAB_0c892774;
        }
        goto LAB_0c892312;
      }
LAB_0c892d6c:
      piVar22 = piRam2013d1dc;
      uVar32 = CONCAT44(piRam2013d1dc,(uint)piVar11 & (uint)piVar14);
      piRam2013d1d4[(uint)piVar11 & (uint)piVar14] = 0x2013d1dc;
      piVar22 = (int *)*piVar22;
      piVar11 = piRam2013d1d8;
      piVar18 = piVar21;
      if (piVar22 == (int *)0x0) goto LAB_0c892312;
      goto LAB_0c892dae;
    }
    if (piVar22 < piVar11) {
      piVar31 = (int *)0x1;
      goto LAB_0c892706;
    }
  }
  piVar11 = piRam2013d1d4;
  if (piVar22 == (int *)0x0) {
    bVar26 = piRam2013d1d4 != (int *)0x0;
    piVar16 = piRam2013d1d4;
    piRam2013d1d4 = piVar22;
    if (bVar26) {
      FUN_0c688864(piVar11,(int)piRam2013d1d8 << 2);
      piVar16 = piRam2013d1d4;
    }
    piVar20 = (int *)0x0;
    piVar31 = (int *)0xffffffff;
    piVar4 = (int *)piVar6[1];
    piRam2013d1d8 = piVar22;
LAB_0c89242c:
    piVar4 = (int *)((uint)piVar4 & (uint)piVar31);
    puVar15 = (undefined4 *)piVar16[(int)piVar4];
    piVar14 = (int *)0x0;
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c89243a;
LAB_0c89233c:
    piVar11 = (int *)*puVar15;
    *piVar6 = (int)piVar11;
    *puVar15 = piVar6;
    goto LAB_0c892346;
  }
  goto LAB_0c8926fe;
LAB_0c8928aa:
  piVar20 = piRam2013d1dc;
  piRam2013d1d4[(uint)piVar14 & uVar13] = 0x2013d1dc;
  uVar7 = (uint)piVar14 & uVar13;
  piVar18 = (int *)*piVar20;
  while (piVar14 = piVar18, piVar11 = piRam2013d1d8, piVar18 = piVar21, piVar14 != (int *)0x0) {
    uVar10 = piVar14[1] & uVar13;
    if (uVar10 != uVar7) {
      if (piRam2013d1d4[uVar10] == 0) {
        piRam2013d1d4[uVar10] = (int)piVar20;
      }
      else {
        *piVar20 = *piVar14;
        *piVar14 = *(int *)piRam2013d1d4[uVar10];
        *(int **)piRam2013d1d4[uVar10] = piVar14;
        uVar10 = uVar7;
        piVar14 = piVar20;
      }
    }
    uVar7 = uVar10;
    piVar20 = piVar14;
    piVar18 = (int *)*piVar14;
  }
  goto LAB_0c892312;
LAB_0c892d82:
  piVar21 = (int *)piRam2013d1d4[(int)piVar16];
  piVar20 = piRam2013d1d4;
  goto code_r0x0c892d8a;
}


