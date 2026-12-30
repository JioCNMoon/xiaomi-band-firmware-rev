// FUN_0c892d48 @ 0xc892d48  (thumb)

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

void FUN_0c892d48(uint param_1,int *param_2,int *param_3)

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
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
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
  
  do {
    uVar18 = param_2[1] & param_1;
    piVar17 = param_2;
    if (uVar18 != unaff_r5) {
      if (*(int *)(*unaff_r9 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar18 * 4) = param_3;
      }
      else {
        *param_3 = *param_2;
        *param_2 = **(int **)(*unaff_r9 + uVar18 * 4);
        **(undefined4 **)(*unaff_r9 + uVar18 * 4) = param_2;
        piVar17 = param_3;
        uVar18 = unaff_r5;
      }
    }
    param_2 = (int *)*piVar17;
    param_3 = piVar17;
    unaff_r5 = uVar18;
  } while (param_2 != (int *)0x0);
  uVar24 = unaff_r9[1];
  uVar10 = uVar24 - 1;
  uVar18 = in_lr[1];
  uVar7 = uVar24 & uVar10;
  if (uVar7 == 0) {
    uVar18 = uVar18 & uVar10;
    piVar17 = *(int **)(*unaff_r9 + uVar18 * 4);
    uVar7 = 0;
  }
  else {
    if (uVar24 <= uVar18) {
      uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
    }
    piVar17 = *(int **)(*unaff_r9 + uVar18 * 4);
  }
  if (piVar17 == (int *)0x0) {
    *in_lr = unaff_r9[2];
    unaff_r9[2] = (int)in_lr;
    *(undefined4 *)(*unaff_r9 + uVar18 * 4) = 0x2013d1c8;
    if (*in_lr != 0) {
      uVar18 = *(uint *)(*in_lr + 4);
      if (uVar7 == 0) {
        uVar18 = uVar18 & uVar10;
      }
      else if (uVar24 <= uVar18) {
        uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
      }
      *(int **)(*unaff_r9 + uVar18 * 4) = in_lr;
    }
  }
  else {
    *in_lr = *piVar17;
    *piVar17 = (int)in_lr;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (undefined4 *)0x0) {
    puVar14 = unaff_r6 + 2;
    puVar19 = (undefined4 *)*unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f) < 0) goto LAB_0c89130a;
    while (FUN_0c688864(unaff_r6,0x24), unaff_r6 = puVar19, puVar19 != (undefined4 *)0x0) {
      while( true ) {
        puVar14 = unaff_r6 + 2;
        puVar19 = (undefined4 *)*unaff_r6;
        if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f)) break;
LAB_0c89130a:
        FUN_0c688864(puVar14[5],puVar14[3] & 0xfffffffe);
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
  piVar13 = (int *)0x0;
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
  piVar17 = (int *)(unaff_r7 + 0xa4);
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
  *piVar17 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x54);
  *(int **)(unaff_r7 + 0xac) = piVar11;
  if (piVar23 != (int *)0x0) {
    do {
      piVar11 = piRam2013d1d4;
      piRam2013d1d4[(int)piVar13] = 0;
      piVar6 = piRam2013d1dc;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar23 != piVar13);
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
  piVar13 = piVar11;
  piVar20 = piRam2013d1d8;
  do {
    piVar6 = piVar20;
    piRam2013d1d8 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar18 = (int)piVar20 - 1;
      piVar13 = (int *)((uint)piVar20 & uVar18);
      if (piVar13 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar21 & uVar18);
      }
      else {
        piVar11 = piVar21;
        if (piVar20 <= piVar21) {
          piVar11 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
        }
      }
      piVar15 = (int *)((int)piVar11 << 2);
      piVar6 = piVar15;
      if (((int *)piRam2013d1d4[(int)piVar11] != (int *)0x0) &&
         (piVar22 = *(int **)piRam2013d1d4[(int)piVar11], piVar22 != (int *)0x0)) {
        if (piVar13 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar22[1]) {
              piVar13 = (int *)piVar22[2];
              if (piVar21 == piVar13) goto joined_r0x0c8918a6;
            }
            else {
              piVar13 = (int *)((uint)piVar22[1] & uVar18);
              if (piVar11 != piVar13) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            piVar13 = (int *)piVar22[1];
            if (piVar21 == piVar13) {
              piVar13 = (int *)piVar22[2];
              if (piVar21 == piVar13) goto joined_r0x0c8918a6;
            }
            else {
              if (piVar20 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
              }
              if (piVar11 != piVar13) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar22 + 2;
    if (piVar15 != (int *)0x0) {
      iVar12 = piVar23[-5];
      piVar22[2] = piVar23[-7];
      iVar8 = piVar23[-6];
      piVar22[4] = iVar12;
      bVar1 = *(byte *)(piVar23 + -4);
      piVar22[3] = iVar8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        piVar13 = (int *)piVar23[-3];
        *(int *)(unaff_r7 + 0x14) = piVar23[-2];
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar13 << 1);
          iVar8 = (int)piVar22 + 0x15;
        }
        else {
          cVar27 = piVar13 == (int *)0xffffffef;
          *(int **)(unaff_r7 + 8) = piVar15;
          if ((int *)0xffffffef < piVar13) goto LAB_0c892dec;
          *(int **)(unaff_r7 + 0xc) = piVar13;
          *(uint *)(unaff_r7 + 0x10) = (uint)(piVar13 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar18 = *(uint *)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 8);
          piVar13 = *(int **)(unaff_r7 + 0xc);
          piVar15[4] = (int)piVar13;
          piVar15[5] = iVar8;
          piVar15[3] = uVar18 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar15;
        func_0x0c4c7d80(iVar8,*(undefined4 *)(unaff_r7 + 0x14),(int)piVar13 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        piVar17 = piVar22 + 5;
        iVar8 = piVar23[-3];
        iVar12 = piVar23[-2];
        *piVar17 = piVar23[-4];
        piVar22[6] = iVar8;
        piVar22[7] = iVar12;
      }
      piVar13 = (int *)(uint)*(byte *)(piVar23 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(piVar23 + -1);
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
      puVar14 = *(undefined4 **)((int)piVar11 + (int)piVar6);
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
      piVar13 = (int *)*puVar14;
      *piVar22 = (int)piVar13;
      *puVar14 = piVar22;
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
          piVar13 = piRam2013d1d4;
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
          piVar13 = piRam2013d1d4;
          *(undefined4 *)((int)piRam2013d1d4 + iVar8) = 0;
          piVar11 = piRam2013d1dc;
          iVar8 = iVar8 + 4;
        } while ((int)piVar31 * 4 != iVar8);
        if (piRam2013d1dc != (int *)0x0) {
          piVar13 = (int *)((int)piVar31 + -1);
          piVar6 = (int *)piRam2013d1dc[1];
          if (((uint)piVar13 & (uint)piVar31) != 0) {
            if (piVar31 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar31 * ((uint)piVar6 / (uint)piVar31));
            }
            piVar13 = (int *)0x2013d1dc;
            piRam2013d1d4[(int)piVar6] = 0x2013d1dc;
            piVar20 = (int *)*piVar11;
joined_r0x0c891972:
            piVar17 = piVar21;
            if (piVar20 != (int *)0x0) {
              do {
                piVar15 = piRam2013d1d4;
                piVar4 = (int *)piVar20[1];
                if (piVar31 <= piVar4) {
                  piVar13 = (int *)((uint)piVar4 / (uint)piVar31);
                  piVar4 = (int *)((int)piVar4 - (int)piVar31 * (int)piVar13);
                }
                if (piVar4 != piVar6) {
                  if (piRam2013d1d4[(int)piVar4] != 0) goto code_r0x0c891984;
                  piRam2013d1d4[(int)piVar4] = (int)piVar11;
                  piVar13 = piVar15;
                }
                piVar15 = (int *)*piVar20;
                piVar6 = piVar4;
                piVar11 = piVar20;
                piVar20 = piVar15;
                if (piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8919c4;
          }
LAB_0c891f46:
          piVar20 = piRam2013d1dc;
          piRam2013d1d4[(uint)piVar6 & (uint)piVar13] = 0x2013d1dc;
          piVar17 = (int *)*piVar20;
          uVar18 = (uint)piVar6 & (uint)piVar13;
          piVar6 = piVar17;
          piVar11 = piRam2013d1d4;
          while (piVar15 = piVar6, piRam2013d1d4 = piVar11, piVar15 != (int *)0x0) {
            uVar7 = piVar15[1] & (uint)piVar13;
            if (uVar7 != uVar18) {
              if (piVar11[uVar7] == 0) {
                piVar11[uVar7] = (int)piVar20;
                piVar17 = piVar11;
              }
              else {
                *piVar20 = *piVar15;
                piVar17 = (int *)piRam2013d1d4[uVar7];
                *piVar15 = *piVar17;
                *(int **)piRam2013d1d4[uVar7] = piVar15;
                uVar7 = uVar18;
                piVar15 = piVar20;
              }
            }
            uVar18 = uVar7;
            piVar11 = piRam2013d1d4;
            piVar20 = piVar15;
            piVar6 = (int *)*piVar15;
          }
        }
      }
      else {
        piVar15 = (int *)((int)piVar31 + -1);
        if (((uint)piVar15 & (uint)piVar31) != 0) {
          piVar31 = (int *)FUN_0c14b6ec(piVar31);
        }
        if (piRam2013d1d8 < piVar31) {
          cVar27 = piVar31 == (int *)0x40000000;
          piVar20 = piRam2013d1d8;
          piVar6 = piVar31;
          if ((int *)0x3fffffff < piVar31) goto LAB_0c892dec;
          piVar11 = (int *)FUN_0c689664((int)piVar31 << 2);
          bVar26 = piRam2013d1d4 != (int *)0x0;
          piVar13 = piRam2013d1d4;
          piRam2013d1d4 = piVar11;
          if (bVar26) {
LAB_0c891916:
            FUN_0c688864(piVar13,(int)piRam2013d1d8 << 2);
          }
          piVar13 = (int *)0x0;
          piRam2013d1d8 = piVar31;
          *piRam2013d1d4 = 0;
          if (piVar31 != (int *)0x1) goto LAB_0c891934;
          if (piRam2013d1dc != (int *)0x0) {
            piVar13 = (int *)0x0;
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
            piVar15 = piVar31;
            if ((piRam2013d1d8 < (int *)0x3) ||
               (((int)piRam2013d1d8 - 1U & (uint)piRam2013d1d8) != 0)) {
              piVar11 = (int *)FUN_0c14b6ec();
              if (piVar31 < piVar11) {
LAB_0c891cce:
                piVar15 = piVar11;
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
              cVar27 = piVar15 == (int *)0x40000000;
              piVar6 = piVar31;
              if ((int *)0x3fffffff < piVar15) goto LAB_0c892dec;
            }
            else {
              if ((int *)0x1 < piVar11) {
                piVar13 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
                piVar11 = (int *)(1 << ((uint)piVar13 & 0xff));
                if (piVar31 < piVar11) goto LAB_0c891cce;
                goto LAB_0c891bdc;
              }
              if (piVar11 <= piVar31) goto LAB_0c892094;
              piVar15 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x14) = piVar15;
            piVar6 = (int *)FUN_0c689664((int)piVar15 * 4);
            piVar13 = piRam2013d1d8;
            piVar11 = piRam2013d1d4;
            piVar20 = *(int **)(unaff_r7 + 0x14);
            bVar26 = piRam2013d1d4 != (int *)0x0;
            piRam2013d1d4 = piVar6;
            if (bVar26) {
              *(int **)(unaff_r7 + 0x14) = piVar20;
              FUN_0c688864(piVar11,(int)piVar13 << 2);
              piVar20 = *(int **)(unaff_r7 + 0x14);
            }
            piVar13 = (int *)0x0;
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
              } while (iVar8 != (int)piVar15 * 4);
              if (piRam2013d1dc != (int *)0x0) {
                piVar13 = (int *)((int)piVar20 + -1);
                piVar11 = (int *)piRam2013d1dc[1];
                if (((uint)piVar13 & (uint)piVar20) != 0) {
                  if (piVar20 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20))
                    ;
                  }
                  piRam2013d1d4[(int)piVar11] = 0x2013d1dc;
                  piVar17 = (int *)*piVar6;
                  piVar15 = piVar17;
                  piVar13 = piVar31;
joined_r0x0c891c60:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar31 = piRam2013d1d4;
                      piVar13 = (int *)piVar15[1];
                      if (piVar20 <= piVar13) {
                        piVar17 = (int *)((uint)piVar13 / (uint)piVar20);
                        piVar13 = (int *)((int)piVar13 - (int)piVar20 * (int)piVar17);
                      }
                      if (piVar13 != piVar11) {
                        if (piRam2013d1d4[(int)piVar13] != 0) goto code_r0x0c891c82;
                        piRam2013d1d4[(int)piVar13] = (int)piVar6;
                        piVar17 = piVar31;
                      }
                      piVar31 = (int *)*piVar15;
                      piVar6 = piVar15;
                      piVar15 = piVar31;
                      piVar11 = piVar13;
                      if (piVar31 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8919c4;
                }
LAB_0c892c14:
                piVar6 = piRam2013d1dc;
                piRam2013d1d4[(uint)piVar11 & (uint)piVar13] = 0x2013d1dc;
                piVar17 = (int *)*piVar6;
                uVar18 = (uint)piVar11 & (uint)piVar13;
                piVar20 = piVar17;
                piVar11 = piRam2013d1d4;
                while (piVar15 = piVar20, piRam2013d1d4 = piVar11, piVar15 != (int *)0x0) {
                  uVar7 = piVar15[1] & (uint)piVar13;
                  if (uVar7 != uVar18) {
                    if (piVar11[uVar7] == 0) {
                      piVar11[uVar7] = (int)piVar6;
                      piVar17 = piVar11;
                    }
                    else {
                      *piVar6 = *piVar15;
                      piVar17 = (int *)piRam2013d1d4[uVar7];
                      *piVar15 = *piVar17;
                      *(int **)piRam2013d1d4[uVar7] = piVar15;
                      piVar15 = piVar6;
                      uVar7 = uVar18;
                    }
                  }
                  uVar18 = uVar7;
                  piVar11 = piRam2013d1d4;
                  piVar6 = piVar15;
                  piVar20 = (int *)*piVar15;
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
      puVar14 = (undefined4 *)piRam2013d1d4[iVar8];
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
      piVar21 = piVar22;
      *piVar22 = (int)piRam2013d1dc;
      piRam2013d1dc = piVar21;
      *(undefined4 *)((int)piVar11 + (int)piVar6) = 0x2013d1dc;
      piVar11 = piRam2013d1d4;
      if (*piVar22 != 0) {
        piVar13 = *(int **)(*piVar22 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
        }
        piRam2013d1d4[(int)piVar13] = (int)piVar22;
        piVar13 = piVar11;
      }
    }
    uRam2013d1e0 = uRam2013d1e0 + 1;
    piVar15 = piVar6;
joined_r0x0c8918a6:
    piVar31 = piVar23 + 7;
    if (piVar23 == (int *)(unaff_r7 + 0x108)) goto LAB_0c89158a;
    piVar23 = piVar23 + 7;
    piVar21 = (int *)piVar23[-7];
    piVar20 = piRam2013d1d8;
  } while( true );
code_r0x0c891c82:
  *piVar6 = *piVar15;
  piVar17 = (int *)piRam2013d1d4[(int)piVar13];
  *piVar15 = *piVar17;
  piVar13 = (int *)piRam2013d1d4[(int)piVar13];
  *piVar13 = (int)piVar15;
  piVar15 = (int *)*piVar6;
  goto joined_r0x0c891c60;
code_r0x0c891984:
  *piVar11 = *piVar20;
  *piVar20 = *(int *)piRam2013d1d4[(int)piVar4];
  piVar13 = piRam2013d1d4;
  *(int **)piRam2013d1d4[(int)piVar4] = piVar20;
  piVar20 = (int *)*piVar11;
  goto joined_r0x0c891972;
LAB_0c89158a:
  do {
    piVar13 = (int *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
    piVar6 = piVar15;
    if (-1 < (int)piVar13) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
      if ((int)piVar22 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
      piVar15 = (int *)(uRam2013d1b4 & 0xff);
      if ((int)piVar15 << 0x1f < 0) goto LAB_0c892a6a;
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
      piVar15 = (int *)(uRam2013d1b4 & 0xff);
      piVar13 = (int *)((int)piVar15 << 0x1f);
      if (-1 < (int)piVar13) {
        puVar16 = *(uint **)(unaff_r7 + 0x14);
        *puVar16 = uRam2013d1b4;
        puVar16[1] = (uint)piVar11;
        puVar16[2] = (uint)piVar22;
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
        piVar17 = piRam2013d1b8 + 4;
        iVar8 = FUN_0c689664((uint)piVar17 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x7c) = (uint)piVar17 & 0xfffffff0 | 1;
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
    piVar15 = (int *)(uRam2013d1b4 & 0xff);
    if (-1 < (int)piVar15 << 0x1f) goto LAB_0c8915c6;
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
      piVar13 = (int *)&stack0x000002bc;
      goto LAB_0c892dae;
    }
    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),0x13);
    *(int **)((int)piVar20 + 0x13) = piVar15;
code_r0x0c892d8a:
    piVar11 = (int *)((ulonglong)uVar32 >> 0x20);
    if (piVar21 == (int *)0x0) {
      piVar20[(int)piVar15] = (int)piVar11;
      piVar21 = piVar17;
      uVar3 = CONCAT44(piVar22,piVar15);
    }
    else {
      *piVar11 = *piVar22;
      *piVar22 = *(int *)piRam2013d1d4[(int)piVar15];
      *(int **)piRam2013d1d4[(int)piVar15] = piVar22;
      piVar21 = piVar17;
      uVar3 = uVar32;
    }
    while (uVar32 = uVar3, piVar22 = (int *)*(undefined4 *)((ulonglong)uVar32 >> 0x20),
          piVar11 = piRam2013d1d8, piVar17 = piVar21, piVar22 != (int *)0x0) {
LAB_0c892dae:
      piVar15 = (int *)(piVar22[1] & (uint)piVar13);
      piVar21 = piVar17;
      uVar3 = CONCAT44(piVar22,piVar15);
      if (piVar15 != (int *)uVar32) goto LAB_0c892d82;
    }
LAB_0c892312:
    piVar4 = (int *)piVar6[1];
    piVar13 = (int *)((uint)piVar11 & (uint)((int)piVar11 + -1));
    piVar20 = piVar11;
    piVar15 = piRam2013d1d4;
    piVar31 = (int *)((int)piVar11 + -1);
LAB_0c892322:
    if (piVar13 == (int *)0x0) goto LAB_0c89242c;
    if (piVar20 <= piVar4) {
      piVar4 = (int *)((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20));
    }
    puVar14 = (undefined4 *)piVar15[(int)piVar4];
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c89233c;
LAB_0c89243a:
    *piVar6 = (int)piRam2013d1dc;
    piRam2013d1dc = piVar6;
    piRam2013d1d4[(int)piVar4] = 0x2013d1dc;
    piVar15 = piRam2013d1d4;
    piVar11 = piVar13;
    if (*piVar6 != 0) {
      piVar11 = *(int **)(*piVar6 + 4);
      if (piVar13 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar11 & (uint)piVar31);
      }
      else if (piVar20 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
      }
      piRam2013d1d4[(int)piVar11] = (int)piVar6;
      piVar11 = piVar15;
    }
LAB_0c892346:
    uRam2013d1e0 = uRam2013d1e0 + 1;
    piVar15 = piVar6;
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
        piVar15 = piRam2013d1d4;
        if (piRam2013d1d8 != (int *)0x0) {
          piVar17 = (int *)((int)piRam2013d1d8 + -1);
          piVar13 = (int *)((uint)piRam2013d1d8 & (uint)piVar17);
          if (piVar13 == (int *)0x0) {
            *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar4 & (uint)piVar17);
            piVar11 = (int *)((uint)piVar4 & (uint)piVar17);
LAB_0c8914a4:
            puVar14 = (undefined4 *)piRam2013d1d4[(int)piVar11];
            piVar15 = piRam2013d1d4;
          }
          else {
            if (piVar4 < piRam2013d1d8) {
              *(int **)(unaff_r7 + 0x10) = piVar4;
              piVar11 = piVar4;
              goto LAB_0c8914a4;
            }
            iVar8 = (int)piVar4 - (int)piRam2013d1d8 * ((uint)piVar4 / (uint)piRam2013d1d8);
            *(int *)(unaff_r7 + 0x10) = iVar8;
            puVar14 = (undefined4 *)piVar15[iVar8];
          }
          piVar31 = piVar17;
          if ((puVar14 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar14, piVar9 != (int *)0x0)) {
            piVar25 = *(int **)(unaff_r7 + 0x10);
            piVar15 = piVar6;
            if (piVar13 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x10) = piVar13;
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
                if (piVar25 != (int *)((uint)piVar17 & (uint)piVar9[1])) goto LAB_0c89235c;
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
            piVar13 = piRam2013d1d4;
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
        piVar15 = (int *)((int)piVar22 + -1);
        uVar18 = (uint)piVar15 & (uint)piVar22;
        piVar13 = piVar11;
        goto joined_r0x0c892686;
      }
      bVar1 = *(byte *)(piVar6 + 5);
      piVar11 = (int *)*piVar6;
      while( true ) {
        piVar13 = piVar11;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
          FUN_0c688864(piVar6,0x24);
        }
        else {
          FUN_0c688864(piVar6,0x24);
        }
        piVar31 = piVar23;
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 5);
        piVar11 = (int *)*piVar13;
        piVar6 = piVar13;
      }
    }
    piVar11 = (int *)(unaff_r7 + 0x108);
  } while (*(int **)(unaff_r7 + 0x14) == piVar11);
  goto LAB_0c891760;
LAB_0c89151c:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c89235a:
    piVar13 = *(int **)(unaff_r7 + 0x10);
    goto LAB_0c89235c;
  }
  goto LAB_0c891524;
LAB_0c89235c:
  fVar28 = (float)(uRam2013d1e0 + 1);
  fVar30 = (float)piVar20 * fRam2013d1e4;
  if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30))) {
    piVar13 = (int *)((uint)piVar20 & (uint)piVar17);
    piVar15 = piRam2013d1d4;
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
    piVar15 = (int *)((int)piVar22 + -1);
    uVar18 = (uint)piVar15 & (uint)piVar22;
joined_r0x0c892686:
    if (uVar18 == 0) goto LAB_0c89224c;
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
      piVar13 = piRam2013d1d4;
      piRam2013d1d4 = piVar11;
      if (bVar26) {
LAB_0c892266:
        FUN_0c688864(piVar13,(int)piRam2013d1d8 << 2);
      }
      piRam2013d1d8 = piVar22;
      *piRam2013d1d4 = 0;
      if (piVar22 == (int *)0x1) {
        piVar11 = piRam2013d1d8;
        if (piRam2013d1dc == (int *)0x0) goto LAB_0c892312;
        uVar18 = 0;
        piVar13 = (int *)piRam2013d1dc[1];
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
      uVar18 = (int)piVar22 - 1;
      piVar13 = (int *)piRam2013d1dc[1];
      if ((uVar18 & (uint)piVar22) == 0) goto LAB_0c8928aa;
      if (piVar22 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar22 * ((uint)piVar13 / (uint)piVar22));
      }
      piRam2013d1d4[(int)piVar13] = 0x2013d1dc;
      piVar17 = (int *)*piVar20;
joined_r0x0c8922c0:
      do {
        piVar15 = piVar17;
        piVar11 = piRam2013d1d8;
        piVar17 = piVar21;
        if (piVar15 == (int *)0x0) goto LAB_0c892312;
        piVar11 = (int *)piVar15[1];
        if (piVar22 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
        }
        if (piVar11 != piVar13) {
          if (piRam2013d1d4[(int)piVar11] != 0) {
            *piVar20 = *piVar15;
            *piVar15 = *(int *)piRam2013d1d4[(int)piVar11];
            *(int **)piRam2013d1d4[(int)piVar11] = piVar15;
            piVar17 = (int *)*piVar20;
            goto joined_r0x0c8922c0;
          }
          piRam2013d1d4[(int)piVar11] = (int)piVar20;
        }
        piVar17 = (int *)*piVar15;
        piVar13 = piVar11;
        piVar20 = piVar15;
      } while( true );
    }
    piVar11 = piVar20;
    if (piVar20 <= piVar22) goto LAB_0c892312;
  }
  else {
    fVar30 = (float)FPRoundInt(fVar28 / fRam2013d1e4,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar13 != (int *)0x0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    piVar22 = piVar11;
    if (piVar11 < piVar15) {
      piVar22 = piVar15;
    }
    if (piVar22 != (int *)0x1) {
      piVar15 = (int *)((int)piVar22 + -1);
      if (((uint)piVar15 & (uint)piVar22) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    piVar22 = (int *)0x2;
  }
  fVar30 = (float)FPRoundInt((float)uRam2013d1e0 / fRam2013d1e4,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  piVar31 = piVar22;
  if ((piVar20 < (int *)0x3) ||
     (piVar15 = (int *)((int)piVar20 + -1), ((uint)piVar15 & (uint)piVar20) != 0)) {
    piVar4 = (int *)FUN_0c14b6ec();
    if (piVar22 < piVar4) goto LAB_0c8926f8;
  }
  else {
    if ((int *)0x1 < piVar11) {
      piVar15 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
      piVar4 = (int *)(1 << ((uint)piVar15 & 0xff));
      if (piVar4 <= piVar22) goto LAB_0c8926fe;
LAB_0c8926f8:
      piVar11 = piRam2013d1d8;
      piVar31 = piVar4;
      if (piVar20 <= piVar4) goto LAB_0c892312;
LAB_0c8926fe:
      cVar27 = piVar31 == (int *)0x40000000;
      if ((int *)0x3fffffff < piVar31) goto LAB_0c892dec;
LAB_0c892706:
      piVar13 = (int *)FUN_0c689664((int)piVar31 * 4);
      piVar11 = piRam2013d1d4;
      bVar26 = piRam2013d1d4 != (int *)0x0;
      piRam2013d1d4 = piVar13;
      if (bVar26) {
        FUN_0c688864(piVar11,(int)piRam2013d1d8 << 2);
      }
      piVar13 = (int *)0x0;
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
      piVar13 = (int *)((int)piVar31 + -1);
      piVar11 = (int *)piRam2013d1dc[1];
      if (((uint)piVar13 & (uint)piVar31) != 0) {
        if (piVar31 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar31 * ((uint)piVar11 / (uint)piVar31));
        }
        piRam2013d1d4[(int)piVar11] = 0x2013d1dc;
LAB_0c892774:
        piVar15 = piVar20;
        piVar13 = piVar11;
        piVar20 = (int *)*piVar15;
        piVar11 = piRam2013d1d8;
        if (piVar20 != (int *)0x0) {
          while( true ) {
            piVar11 = (int *)piVar20[1];
            if (piVar31 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar31 * ((uint)piVar11 / (uint)piVar31));
            }
            if (piVar11 == piVar13) goto LAB_0c892774;
            if (piRam2013d1d4[(int)piVar11] == 0) break;
            *piVar15 = *piVar20;
            *piVar20 = *(int *)piRam2013d1d4[(int)piVar11];
            *(int **)piRam2013d1d4[(int)piVar11] = piVar20;
            piVar20 = (int *)*piVar15;
            piVar11 = piRam2013d1d8;
            if (piVar20 == (int *)0x0) goto LAB_0c892312;
          }
          piRam2013d1d4[(int)piVar11] = (int)piVar15;
          goto LAB_0c892774;
        }
        goto LAB_0c892312;
      }
LAB_0c892d6c:
      piVar22 = piRam2013d1dc;
      uVar32 = CONCAT44(piRam2013d1dc,(uint)piVar11 & (uint)piVar13);
      piRam2013d1d4[(uint)piVar11 & (uint)piVar13] = 0x2013d1dc;
      piVar22 = (int *)*piVar22;
      piVar11 = piRam2013d1d8;
      piVar17 = piVar21;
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
    piVar15 = piRam2013d1d4;
    piRam2013d1d4 = piVar22;
    if (bVar26) {
      FUN_0c688864(piVar11,(int)piRam2013d1d8 << 2);
      piVar15 = piRam2013d1d4;
    }
    piVar20 = (int *)0x0;
    piVar31 = (int *)0xffffffff;
    piVar4 = (int *)piVar6[1];
    piRam2013d1d8 = piVar22;
LAB_0c89242c:
    piVar4 = (int *)((uint)piVar4 & (uint)piVar31);
    puVar14 = (undefined4 *)piVar15[(int)piVar4];
    piVar13 = (int *)0x0;
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c89243a;
LAB_0c89233c:
    piVar11 = (int *)*puVar14;
    *piVar6 = (int)piVar11;
    *puVar14 = piVar6;
    goto LAB_0c892346;
  }
  goto LAB_0c8926fe;
LAB_0c8928aa:
  piVar20 = piRam2013d1dc;
  piRam2013d1d4[(uint)piVar13 & uVar18] = 0x2013d1dc;
  uVar7 = (uint)piVar13 & uVar18;
  piVar17 = (int *)*piVar20;
  while (piVar13 = piVar17, piVar11 = piRam2013d1d8, piVar17 = piVar21, piVar13 != (int *)0x0) {
    uVar10 = piVar13[1] & uVar18;
    if (uVar10 != uVar7) {
      if (piRam2013d1d4[uVar10] == 0) {
        piRam2013d1d4[uVar10] = (int)piVar20;
      }
      else {
        *piVar20 = *piVar13;
        *piVar13 = *(int *)piRam2013d1d4[uVar10];
        *(int **)piRam2013d1d4[uVar10] = piVar13;
        uVar10 = uVar7;
        piVar13 = piVar20;
      }
    }
    uVar7 = uVar10;
    piVar20 = piVar13;
    piVar17 = (int *)*piVar13;
  }
  goto LAB_0c892312;
LAB_0c892d82:
  piVar21 = (int *)piRam2013d1d4[(int)piVar15];
  piVar20 = piRam2013d1d4;
  goto code_r0x0c892d8a;
}


