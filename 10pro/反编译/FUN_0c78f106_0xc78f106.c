// FUN_0c78f106 @ 0xc78f106  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c78f106(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int unaff_r7;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int unaff_r11;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x140),*(uint *)(unaff_r7 + 0x138) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x124) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x118),*(uint *)(unaff_r7 + 0x110) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x104),*(uint *)(unaff_r7 + 0xfc) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f)) goto LAB_0c78d872;
LAB_0c78f090:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf0),*(uint *)(unaff_r7 + 0xe8) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) goto LAB_0c78f090;
LAB_0c78d872:
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 4),0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 8),0x10);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),0x10);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),0x10);
  uVar12 = 0;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x2cca6210;
  *(undefined4 *)(unaff_r7 + 0xb4) = 7;
  uVar17 = *(uint *)(unaff_r11 + 0x68);
  *(undefined4 *)(unaff_r7 + 0xa4) = 0x2ccb08a0;
  *(undefined4 *)(unaff_r7 + 0xa8) = 6;
  *(undefined4 *)(unaff_r7 + 0xbc) = 0x2cc86eb0;
  *(undefined4 *)(unaff_r7 + 0xc0) = 9;
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  *(undefined1 *)(unaff_r7 + 0xc4) = 2;
  *(undefined4 *)(unaff_r7 + 200) = 0x2cc86ebc;
  *(undefined1 *)(unaff_r7 + 0xac) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x11;
  *(undefined1 *)(unaff_r7 + 0xd0) = 3;
  if (uVar17 != 0) {
    do {
      *(undefined4 *)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = 0;
      uVar12 = uVar12 + 1;
    } while (uVar17 != uVar12);
    puVar18 = *(undefined4 **)(unaff_r11 + 0x6c);
    *(undefined4 *)(unaff_r11 + 0x6c) = 0;
    *(undefined4 *)(unaff_r11 + 0x70) = 0;
    if (puVar18 != (undefined4 *)0x0) {
      iVar20 = unaff_r7 + 0xb0;
LAB_0c78d91c:
      puVar19 = puVar18 + 2;
      pbVar3 = *(byte **)(iVar20 + -0xc);
      uVar17 = *(uint *)(iVar20 + -8);
      uVar2 = *(undefined1 *)(iVar20 + -4);
      *puVar19 = pbVar3;
      puVar18[3] = uVar17;
      *(undefined1 *)(puVar18 + 4) = uVar2;
      *(undefined4 **)(unaff_r7 + 0x34) = puVar18;
      *(int *)(unaff_r7 + 0x30) = iVar20;
      puVar9 = (undefined4 *)*puVar18;
      uVar12 = uVar17;
      if (3 < uVar17) {
        uVar15 = uVar17 - 4;
        pbVar7 = pbVar3;
        do {
          pbVar4 = pbVar7 + 4;
          uVar12 = uVar12 * 0x5bd1e995 ^
                   (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar7 = pbVar4;
        } while (pbVar4 != pbVar3 + (uVar15 & 0xfffffffc) + 4);
        uVar17 = uVar17 & 3;
        pbVar3 = pbVar3 + (uVar15 & 0xfffffffc) + 4;
      }
      if (uVar17 == 2) {
LAB_0c78e53c:
        uVar12 = uVar12 ^ (uint)pbVar3[1] << 8;
LAB_0c78d97e:
        uVar12 = (uVar12 ^ *pbVar3) * 0x5bd1e995;
      }
      else {
        if (uVar17 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar3[2] << 0x10;
          goto LAB_0c78e53c;
        }
        if (uVar17 == 1) goto LAB_0c78d97e;
      }
      uVar15 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      uVar15 = uVar15 ^ uVar15 >> 0xf;
      *(uint *)(*(int *)(unaff_r7 + 0x34) + 4) = uVar15;
      uVar12 = *(uint *)(unaff_r11 + 0x68);
      uVar17 = uVar12;
      if (uVar12 == 0) {
        fVar22 = *(float *)(unaff_r11 + 0x74);
        fVar23 = fVar22 * 0.0;
        fVar24 = (float)(*(int *)(unaff_r11 + 0x70) + 1);
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          uVar6 = 1;
        }
        else {
          uVar15 = 0;
LAB_0c78e834:
          uVar6 = uVar15 + 1;
        }
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar15 < uVar6) {
          uVar15 = uVar6;
        }
        if (uVar15 == 1) {
          if (1 < uVar17) {
            uVar15 = 2;
            goto LAB_0c78e806;
          }
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar21 = *(int *)(unaff_r11 + 100);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r11 + 100) = puVar18;
          if (iVar21 != 0) {
            uVar15 = 2;
            goto LAB_0c78e43e;
          }
          uVar15 = 2;
          *puVar18 = 0;
          *(undefined4 *)(unaff_r11 + 0x68) = 2;
LAB_0c78e462:
          iVar21 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar18 + iVar21) = 0;
            iVar21 = iVar21 + 4;
            if (uVar15 * 4 - iVar21 == 0) break;
            puVar18 = *(undefined4 **)(unaff_r11 + 100);
          }
          piVar13 = *(int **)(unaff_r11 + 0x6c);
          if (piVar13 != (int *)0x0) {
            uVar12 = uVar15 - 1;
            uVar17 = piVar13[1];
            if ((uVar12 & uVar15) != 0) {
              if (uVar15 <= uVar17) {
                uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
              }
              *(int *)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = unaff_r11 + 0x6c;
              piVar16 = (int *)*piVar13;
joined_r0x0c78e4a4:
              if (piVar16 != (int *)0x0) {
                do {
                  uVar12 = piVar16[1];
                  if (uVar15 <= uVar12) {
                    uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
                  }
                  if (uVar12 != uVar17) {
                    if (*(int *)(*(int *)(unaff_r11 + 100) + uVar12 * 4) != 0)
                    goto code_r0x0c78e4b6;
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar13;
                  }
                  piVar11 = (int *)*piVar16;
                  piVar13 = piVar16;
                  uVar17 = uVar12;
                  piVar16 = piVar11;
                  if (piVar11 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c78e4f2;
            }
LAB_0c78ee66:
            *(int *)(*(int *)(unaff_r11 + 100) + (uVar17 & uVar12) * 4) = unaff_r11 + 0x6c;
            uVar17 = uVar17 & uVar12;
            piVar16 = (int *)*piVar13;
            while (piVar11 = piVar16, piVar11 != (int *)0x0) {
              uVar15 = piVar11[1] & uVar12;
              if (uVar15 != uVar17) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar15 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar15 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar11;
                  *piVar11 = **(int **)(*(int *)(unaff_r11 + 100) + uVar15 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar15 * 4) = piVar11;
                  piVar11 = piVar13;
                  uVar15 = uVar17;
                }
              }
              uVar17 = uVar15;
              piVar13 = piVar11;
              piVar16 = (int *)*piVar11;
            }
          }
LAB_0c78e4f2:
          uVar12 = *(uint *)(unaff_r11 + 0x68);
        }
        else {
LAB_0c78e412:
          if ((uVar15 - 1 & uVar15) != 0) {
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
            uVar15 = FUN_0c14b6ec(uVar15);
            uVar12 = *(uint *)(unaff_r11 + 0x68);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
          }
          if (uVar12 < uVar15) {
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
            if (uVar15 < 0x40000000) {
              puVar18 = (undefined4 *)FUN_0c689664(uVar15 << 2);
              iVar21 = *(int *)(unaff_r11 + 100);
              puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
              *(undefined4 **)(unaff_r11 + 100) = puVar18;
              if (iVar21 != 0) {
LAB_0c78e43e:
                iVar8 = *(int *)(unaff_r11 + 0x68);
                *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
                FUN_0c688864(iVar21,iVar8 << 2);
                puVar18 = *(undefined4 **)(unaff_r11 + 100);
                puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
              }
              uVar12 = 0;
              *(uint *)(unaff_r11 + 0x68) = uVar15;
              *puVar18 = 0;
              if (uVar15 != 1) {
                puVar18 = *(undefined4 **)(unaff_r11 + 100);
                goto LAB_0c78e462;
              }
              piVar13 = *(int **)(unaff_r11 + 0x6c);
              if (piVar13 != (int *)0x0) {
                uVar17 = piVar13[1];
                goto LAB_0c78ee66;
              }
              goto LAB_0c78e4f2;
            }
            goto LAB_0c78f68c;
          }
LAB_0c78e806:
          if (uVar15 < uVar12) {
            fVar22 = *(float *)(unaff_r11 + 0x74);
            uVar14 = *(uint *)(unaff_r11 + 0x70);
            goto LAB_0c78e5bc;
          }
        }
        piVar13 = (int *)(uVar12 - 1);
        uVar15 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4);
        iVar21 = *(int *)(unaff_r11 + 100);
        uVar6 = uVar12 & (uint)piVar13;
LAB_0c78e504:
        if (uVar6 == 0) goto LAB_0c78e626;
        if (uVar12 <= uVar15) {
          uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
        }
        piVar16 = *(int **)(iVar21 + uVar15 * 4);
        if (piVar16 != (int *)0x0) goto LAB_0c78e520;
LAB_0c78e634:
        puVar18 = *(undefined4 **)(unaff_r7 + 0x34);
        *puVar18 = *(undefined4 *)(unaff_r11 + 0x6c);
        *(undefined4 **)(unaff_r11 + 0x6c) = puVar18;
        *(int *)(*(int *)(unaff_r11 + 100) + uVar15 * 4) = unaff_r11 + 0x6c;
        puVar18 = puVar9;
        if (**(int **)(unaff_r7 + 0x34) != 0) {
          uVar17 = *(uint *)(**(int **)(unaff_r7 + 0x34) + 4);
          if (uVar6 == 0) {
            uVar17 = uVar17 & (uint)piVar13;
          }
          else if (uVar12 <= uVar17) {
            uVar17 = uVar17 - uVar12 * (uVar17 / uVar12);
          }
          piVar13 = *(int **)(unaff_r7 + 0x34);
          *(int **)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = piVar13;
        }
      }
      else {
        piVar13 = (int *)(uVar12 - 1);
        uVar6 = uVar12 & (uint)piVar13;
        *(int **)(unaff_r7 + 0x2c) = piVar13;
        if (uVar6 == 0) {
          iVar21 = *(int *)(unaff_r11 + 100);
          uVar14 = (uint)piVar13 & uVar15;
          piVar16 = *(int **)(iVar21 + uVar14 * 4);
          if (piVar16 == (int *)0x0) goto LAB_0c78ea08;
LAB_0c78d9c4:
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c78ea08;
          *(undefined4 **)(unaff_r7 + 0x28) = puVar9;
          *(uint *)(unaff_r7 + 0x20) = uVar12;
          if (uVar6 == 0) {
            *(int *)(unaff_r7 + 0x24) = iVar20;
            *(int *)(unaff_r7 + 0x14) = iVar21;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            uVar17 = *(uint *)(unaff_r7 + 0x2c);
            *(int **)(unaff_r7 + 0x1c) = piVar13;
            *(uint *)(unaff_r7 + 0x10) = uVar12;
            do {
              while (uVar15 != piVar16[1]) {
                if (uVar14 != (uVar17 & piVar16[1])) goto LAB_0c78ebfc;
LAB_0c78ebd2:
                piVar16 = (int *)*piVar16;
                if (piVar16 == (int *)0x0) goto LAB_0c78ebfc;
              }
              if (puVar18[3] != piVar16[3]) goto LAB_0c78ebd2;
              piVar13 = (int *)FUN_0c130b48(piVar16[2],*puVar19);
              if (piVar13 == (int *)0x0) goto LAB_0c78da20;
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
LAB_0c78ebfc:
            puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
            iVar20 = *(int *)(unaff_r7 + 0x24);
            uVar17 = *(uint *)(unaff_r7 + 0x10);
            piVar13 = *(int **)(unaff_r7 + 0x1c);
            uVar12 = *(uint *)(unaff_r7 + 0x20);
            iVar21 = *(int *)(unaff_r7 + 0x14);
            uVar6 = *(uint *)(unaff_r7 + 0x18);
          }
          else {
            *(int *)(unaff_r7 + 0x24) = iVar20;
            *(int *)(unaff_r7 + 0x14) = iVar21;
            *(uint *)(unaff_r7 + 0x18) = uVar6;
            *(int **)(unaff_r7 + 0x1c) = piVar13;
            do {
              uVar6 = piVar16[1];
              if (uVar15 == uVar6) {
                if ((puVar18[3] == piVar16[3]) &&
                   (piVar13 = (int *)FUN_0c130b48(piVar16[2],*puVar19), piVar13 == (int *)0x0))
                goto LAB_0c78da20;
              }
              else {
                if (uVar12 <= uVar6) {
                  uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
                }
                if (uVar14 != uVar6) break;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            iVar21 = *(int *)(unaff_r7 + 0x14);
            uVar6 = *(uint *)(unaff_r7 + 0x18);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
            piVar13 = *(int **)(unaff_r7 + 0x1c);
            iVar20 = *(int *)(unaff_r7 + 0x24);
            uVar12 = *(uint *)(unaff_r7 + 0x20);
          }
          uVar14 = *(uint *)(unaff_r11 + 0x70);
          fVar22 = *(float *)(unaff_r11 + 0x74);
          fVar24 = (float)(uVar14 + 1);
          fVar23 = (float)uVar17 * fVar22;
          if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
          goto LAB_0c78e584;
          goto LAB_0c78e504;
        }
        uVar14 = uVar15;
        if (uVar12 <= uVar15) {
          uVar14 = uVar15 - uVar12 * (uVar15 / uVar12);
        }
        iVar21 = *(int *)(unaff_r11 + 100);
        piVar16 = *(int **)(iVar21 + uVar14 * 4);
        if (piVar16 != (int *)0x0) goto LAB_0c78d9c4;
LAB_0c78ea08:
        uVar14 = *(uint *)(unaff_r11 + 0x70);
        fVar22 = *(float *)(unaff_r11 + 0x74);
        fVar24 = (float)(uVar14 + 1);
        if (-1 < (int)((uint)((float)uVar12 * fVar22 < fVar24) << 0x1f)) goto LAB_0c78e504;
LAB_0c78e584:
        uVar15 = uVar17 * 2;
        if (uVar17 < 3) goto LAB_0c78e834;
        fVar23 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        uVar6 = (uint)(0.0 < fVar23) * (int)fVar23;
        if ((*(uint *)(unaff_r7 + 0x2c) & uVar17) != 0) {
          uVar15 = uVar15 + 1;
        }
        if (uVar15 < uVar6) {
          uVar15 = uVar6;
        }
        if (uVar15 != 1) goto LAB_0c78e412;
        uVar15 = 2;
LAB_0c78e5bc:
        fVar22 = (float)FPRoundInt((float)uVar14 / fVar22,0x20,1,0);
        uVar17 = (uint)(0.0 < fVar22) * (int)fVar22;
        if ((2 < uVar12) && ((uVar12 - 1 & uVar12) == 0)) {
          if (1 < uVar17) {
            uVar17 = 1 << (0x20U - LZCOUNT(uVar17 - 1) & 0xff);
            if (uVar15 < uVar17) goto LAB_0c78ec20;
            goto LAB_0c78ec26;
          }
          if (uVar17 <= uVar15) goto LAB_0c78e5ee;
          uVar15 = 1;
LAB_0c78ec2e:
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
          puVar18 = (undefined4 *)FUN_0c689664(uVar15 * 4);
          iVar21 = *(int *)(unaff_r11 + 100);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r11 + 100) = puVar18;
          if (iVar21 == 0) {
            *(uint *)(unaff_r11 + 0x68) = uVar15;
          }
          else {
            iVar8 = *(int *)(unaff_r11 + 0x68);
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
            FUN_0c688864(iVar21,iVar8 << 2);
            puVar18 = *(undefined4 **)(unaff_r11 + 100);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
            *(uint *)(unaff_r11 + 0x68) = uVar15;
          }
          uVar12 = 0;
          *puVar18 = 0;
          if (uVar15 == 1) {
            piVar13 = *(int **)(unaff_r11 + 0x6c);
            if (piVar13 != (int *)0x0) {
              uVar17 = piVar13[1];
LAB_0c78f590:
              *(int *)(*(int *)(unaff_r11 + 100) + (uVar17 & uVar12) * 4) = unaff_r11 + 0x6c;
              uVar17 = uVar17 & uVar12;
              piVar16 = (int *)*piVar13;
              while (piVar11 = piVar16, piVar11 != (int *)0x0) {
                uVar15 = piVar11[1] & uVar12;
                if (uVar15 != uVar17) {
                  if (*(int *)(*(int *)(unaff_r11 + 100) + uVar15 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar15 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar11;
                    *piVar11 = **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar15 * 4);
                    **(int **)(*(int *)(unaff_r11 + 100) + uVar15 * 4) = (int)piVar11;
                    piVar11 = piVar13;
                    uVar15 = uVar17;
                  }
                }
                uVar17 = uVar15;
                piVar13 = piVar11;
                piVar16 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while (uVar15 * 4 - iVar21 != 0);
            piVar13 = *(int **)(unaff_r11 + 0x6c);
            if (piVar13 != (int *)0x0) {
              uVar12 = uVar15 - 1;
              uVar17 = piVar13[1];
              if ((uVar12 & uVar15) == 0) goto LAB_0c78f590;
              if (uVar15 <= uVar17) {
                uVar17 = uVar17 - uVar15 * (uVar17 / uVar15);
              }
              *(int *)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = unaff_r11 + 0x6c;
              for (piVar16 = (int *)*piVar13; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar12 = piVar16[1];
                if (uVar15 <= uVar12) {
                  uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
                }
                if (uVar12 != uVar17) {
                  if (*(int *)(*(int *)(unaff_r11 + 100) + uVar12 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar16;
                    *piVar16 = **(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4);
                    **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar16;
                    piVar16 = piVar13;
                    uVar12 = uVar17;
                  }
                }
                piVar13 = piVar16;
                uVar17 = uVar12;
              }
            }
          }
          goto LAB_0c78e4f2;
        }
        *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
        uVar17 = FUN_0c14b6ec();
        puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
        if (uVar15 < uVar17) {
LAB_0c78ec20:
          uVar15 = uVar17;
          if (uVar12 <= uVar17) goto LAB_0c78e4f2;
LAB_0c78ec26:
          if (uVar15 < 0x40000000) goto LAB_0c78ec2e;
          goto LAB_0c78f68c;
        }
LAB_0c78e5ee:
        if (uVar15 != 0) goto LAB_0c78ec26;
        iVar21 = *(int *)(unaff_r11 + 100);
        *(undefined4 *)(unaff_r11 + 100) = 0;
        if (iVar21 == 0) {
          *(undefined4 *)(unaff_r11 + 0x68) = 0;
          iVar21 = 0;
        }
        else {
          iVar8 = *(int *)(unaff_r11 + 0x68);
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
          FUN_0c688864(iVar21,iVar8 << 2);
          iVar21 = *(int *)(unaff_r11 + 100);
          puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r11 + 0x68) = 0;
        }
        uVar12 = 0;
        piVar13 = (int *)0xffffffff;
        uVar15 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 4);
LAB_0c78e626:
        uVar15 = uVar15 & (uint)piVar13;
        piVar16 = *(int **)(iVar21 + uVar15 * 4);
        uVar6 = 0;
        if (piVar16 == (int *)0x0) goto LAB_0c78e634;
LAB_0c78e520:
        piVar13 = *(int **)(unaff_r7 + 0x34);
        *piVar13 = *piVar16;
        *piVar16 = (int)piVar13;
        puVar18 = puVar9;
      }
      *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + 1;
      goto LAB_0c78da24;
    }
    uVar17 = *(uint *)(unaff_r11 + 0x68);
  }
  puVar18 = (undefined4 *)(unaff_r7 + 0xa4);
  *(undefined4 **)(unaff_r7 + 0x30) = puVar18;
LAB_0c78dad0:
  puVar9 = puVar18 + 3;
  uVar6 = puVar18[1];
  pbVar7 = (byte *)*puVar18;
  *(undefined4 **)(unaff_r7 + 0x30) = puVar9;
  pbVar3 = pbVar7;
  uVar12 = uVar6;
  uVar15 = uVar6;
  if (3 < uVar6) {
    do {
      pbVar4 = pbVar3 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar4;
    } while (pbVar4 != pbVar7 + (uVar6 - 4 & 0xfffffffc) + 4);
    pbVar3 = pbVar7 + (uVar6 - 4 & 0xfffffffc) + 4;
    uVar12 = uVar6 & 3;
  }
  if (uVar12 == 2) {
LAB_0c78dcae:
    uVar15 = uVar15 ^ (uint)pbVar3[1] << 8;
LAB_0c78db24:
    uVar15 = (*pbVar3 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar12 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c78dcae;
    }
    if (uVar12 == 1) goto LAB_0c78db24;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  uVar12 = uVar17;
  if (uVar17 == 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  else {
    uVar14 = uVar17 - 1;
    if ((uVar17 & uVar14) == 0) {
      uVar10 = uVar15 & uVar14;
    }
    else {
      uVar10 = uVar15;
      if (uVar17 <= uVar15) {
        uVar10 = uVar15 - uVar17 * (uVar15 / uVar17);
      }
    }
    piVar13 = *(int **)(*(int *)(unaff_r11 + 100) + uVar10 * 4);
    *(uint *)(unaff_r7 + 0x34) = uVar10 << 2;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 0x24) = uVar17;
      *(undefined4 **)(unaff_r7 + 0x28) = puVar9;
      *(byte **)(unaff_r7 + 0x2c) = pbVar7;
      if ((uVar17 & uVar14) == 0) {
        *(uint *)(unaff_r7 + 0x20) = uVar17;
        do {
          if (uVar15 == piVar13[1]) {
            if ((uVar6 == piVar13[3]) &&
               (piVar16 = (int *)FUN_0c130b48(piVar13[2],*(undefined4 *)(unaff_r7 + 0x2c)),
               piVar16 == (int *)0x0)) goto LAB_0c78dbac;
          }
          else if (uVar10 != (uVar14 & piVar13[1])) break;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
        uVar17 = *(uint *)(unaff_r7 + 0x20);
        puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
        uVar12 = *(uint *)(unaff_r7 + 0x24);
      }
      else {
        do {
          while (uVar12 = piVar13[1], uVar15 != uVar12) {
            if (uVar12 < uVar17) {
              if (uVar10 != uVar12) {
                puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
                uVar12 = *(uint *)(unaff_r7 + 0x24);
                goto LAB_0c78dc14;
              }
            }
            else if (uVar10 != uVar12 - uVar17 * (uVar12 / uVar17)) goto LAB_0c78dc10;
LAB_0c78dbec:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c78dc10;
          }
          if (uVar6 != piVar13[3]) goto LAB_0c78dbec;
          piVar16 = (int *)FUN_0c130b48(piVar13[2],*(undefined4 *)(unaff_r7 + 0x2c));
          if (piVar16 == (int *)0x0) goto LAB_0c78dbac;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c78dc10:
        puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
        uVar12 = *(uint *)(unaff_r7 + 0x24);
      }
    }
  }
LAB_0c78dc14:
  *(uint *)(unaff_r7 + 0x2c) = uVar12;
  piVar13 = (int *)FUN_0c689664(0x14);
  if (piVar13 + 2 != (int *)0x0) {
    iVar21 = puVar9[-1];
    iVar20 = puVar9[-2];
    piVar13[2] = puVar9[-3];
    piVar13[3] = iVar20;
    piVar13[4] = iVar21;
  }
  fVar22 = *(float *)(unaff_r11 + 0x74);
  fVar24 = (float)(*(int *)(unaff_r11 + 0x70) + 1);
  fVar23 = (float)uVar17 * fVar22;
  uVar12 = *(uint *)(unaff_r7 + 0x2c);
  piVar13[1] = uVar15;
  *piVar13 = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (uVar17 == 0) {
      uVar12 = 1;
      goto LAB_0c78dcc6;
    }
    piVar16 = *(int **)(unaff_r11 + 100);
    iVar20 = *(int *)(unaff_r7 + 0x34);
LAB_0c78dc6a:
    piVar11 = *(int **)((int)piVar16 + iVar20);
    if (piVar11 == (int *)0x0) goto LAB_0c78ddfc;
LAB_0c78dc72:
    *piVar13 = *piVar11;
    *piVar11 = (int)piVar13;
  }
  else {
    uVar12 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c78dcc6:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    uVar17 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar17 < uVar12) {
      uVar17 = uVar12;
    }
    if (uVar17 == 1) {
      uVar12 = *(uint *)(unaff_r11 + 0x68);
      if (1 < uVar12) {
        uVar17 = 2;
        goto LAB_0c78de40;
      }
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *(int *)(unaff_r11 + 100);
      *(undefined4 **)(unaff_r11 + 100) = puVar18;
      if (iVar20 != 0) {
        uVar17 = 2;
        goto LAB_0c78dd14;
      }
      *puVar18 = 0;
      uVar17 = 2;
      *(undefined4 *)(unaff_r11 + 0x68) = 2;
LAB_0c78dd36:
      iVar20 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar18 + iVar20) = 0;
        iVar20 = iVar20 + 4;
        if (iVar20 == uVar17 * 4) break;
        puVar18 = *(undefined4 **)(unaff_r11 + 100);
      }
      piVar16 = *(int **)(unaff_r11 + 0x6c);
      if (piVar16 != (int *)0x0) {
        uVar6 = uVar17 - 1;
        uVar12 = piVar16[1];
        if ((uVar6 & uVar17) != 0) {
          if (uVar17 <= uVar12) {
            uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
          }
          *(int *)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = unaff_r11 + 0x6c;
          piVar11 = (int *)*piVar16;
joined_r0x0c78dd82:
          if (piVar11 != (int *)0x0) {
            do {
              piVar5 = piVar11;
              uVar6 = piVar5[1];
              if (uVar17 <= uVar6) {
                uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
              }
              if (uVar6 != uVar12) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar6 * 4) != 0) goto code_r0x0c78dd98;
                *(int **)(*(int *)(unaff_r11 + 100) + uVar6 * 4) = piVar16;
              }
              uVar12 = uVar6;
              piVar11 = (int *)*piVar5;
              piVar16 = piVar5;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c78ddd6;
        }
LAB_0c78dfba:
        *(int *)(*(int *)(unaff_r11 + 100) + (uVar12 & uVar6) * 4) = unaff_r11 + 0x6c;
        uVar12 = uVar12 & uVar6;
        piVar11 = (int *)*piVar16;
        while (piVar5 = piVar11, piVar5 != (int *)0x0) {
          while (uVar17 = piVar5[1] & uVar6, uVar12 != uVar17) {
            if (*(int *)(*(int *)(unaff_r11 + 100) + uVar17 * 4) == 0) {
              *(int **)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = piVar16;
              break;
            }
            *piVar16 = *piVar5;
            *piVar5 = **(int **)(*(int *)(unaff_r11 + 100) + uVar17 * 4);
            **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = piVar5;
            piVar5 = (int *)*piVar16;
            if (piVar5 == (int *)0x0) goto LAB_0c78ddd6;
          }
          uVar12 = uVar17;
          piVar16 = piVar5;
          piVar11 = (int *)*piVar5;
        }
      }
LAB_0c78ddd6:
      uVar12 = *(uint *)(unaff_r11 + 0x68);
    }
    else {
      if ((uVar17 - 1 & uVar17) != 0) {
        uVar17 = FUN_0c14b6ec(uVar17);
      }
      uVar12 = *(uint *)(unaff_r11 + 0x68);
      if (uVar12 < uVar17) {
        if (uVar17 < 0x40000000) {
          puVar18 = (undefined4 *)FUN_0c689664(uVar17 << 2);
          iVar20 = *(int *)(unaff_r11 + 100);
          *(undefined4 **)(unaff_r11 + 100) = puVar18;
          if (iVar20 != 0) {
LAB_0c78dd14:
            FUN_0c688864(iVar20,*(int *)(unaff_r11 + 0x68) << 2);
            puVar18 = *(undefined4 **)(unaff_r11 + 100);
          }
          *(uint *)(unaff_r11 + 0x68) = uVar17;
          *puVar18 = 0;
          if (uVar17 != 1) {
            puVar18 = *(undefined4 **)(unaff_r11 + 100);
            goto LAB_0c78dd36;
          }
          piVar16 = *(int **)(unaff_r11 + 0x6c);
          if (piVar16 != (int *)0x0) {
            uVar6 = 0;
            uVar12 = piVar16[1];
            goto LAB_0c78dfba;
          }
          goto LAB_0c78ddd6;
        }
        goto LAB_0c78f68c;
      }
LAB_0c78de40:
      if (uVar17 < uVar12) {
        fVar22 = (float)FPRoundInt((float)*(uint *)(unaff_r11 + 0x70) / *(float *)(unaff_r11 + 0x74)
                                   ,0x20,1,0);
        uVar6 = (uint)(0.0 < fVar22) * (int)fVar22;
        if ((uVar12 < 3) || ((uVar12 - 1 & uVar12) != 0)) {
          *(uint *)(unaff_r7 + 0x34) = uVar12;
          uVar6 = FUN_0c14b6ec();
          if (uVar17 < uVar6) {
            uVar12 = *(uint *)(unaff_r7 + 0x34);
LAB_0c78de7c:
            uVar17 = uVar6;
            if (uVar12 <= uVar6) goto LAB_0c78ddd6;
          }
          else {
LAB_0c78e056:
            if (uVar17 == 0) {
              iVar20 = *(int *)(unaff_r11 + 100);
              *(undefined4 *)(unaff_r11 + 100) = 0;
              if (iVar20 == 0) {
                *(undefined4 *)(unaff_r11 + 0x68) = 0;
                piVar16 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar20,*(int *)(unaff_r11 + 0x68) << 2);
                piVar16 = *(int **)(unaff_r11 + 100);
                *(undefined4 *)(unaff_r11 + 0x68) = 0;
              }
              iVar20 = uVar15 << 2;
              uVar12 = 0;
              *(int *)(unaff_r7 + 0x34) = iVar20;
              goto LAB_0c78dc6a;
            }
          }
LAB_0c78de80:
          if (0x3fffffff < uVar17) goto LAB_0c78f68c;
        }
        else {
          if (1 < uVar6) {
            uVar6 = 1 << (0x20U - LZCOUNT(uVar6 - 1) & 0xff);
            if (uVar17 < uVar6) goto LAB_0c78de7c;
            goto LAB_0c78de80;
          }
          if (uVar6 <= uVar17) goto LAB_0c78e056;
          uVar17 = 1;
        }
        puVar18 = (undefined4 *)FUN_0c689664(uVar17 * 4);
        iVar20 = *(int *)(unaff_r11 + 100);
        *(undefined4 **)(unaff_r11 + 100) = puVar18;
        if (iVar20 == 0) {
          *(uint *)(unaff_r11 + 0x68) = uVar17;
        }
        else {
          FUN_0c688864(iVar20,*(int *)(unaff_r11 + 0x68) << 2);
          puVar18 = *(undefined4 **)(unaff_r11 + 100);
          *(uint *)(unaff_r11 + 0x68) = uVar17;
        }
        uVar12 = 0;
        *puVar18 = 0;
        if (uVar17 == 1) {
          piVar16 = *(int **)(unaff_r11 + 0x6c);
          if (piVar16 != (int *)0x0) {
            uVar6 = piVar16[1];
LAB_0c78f402:
            *(int *)(*(int *)(unaff_r11 + 100) + (uVar6 & uVar12) * 4) = unaff_r11 + 0x6c;
            uVar17 = uVar6 & uVar12;
            piVar11 = (int *)*piVar16;
            while (piVar5 = piVar11, piVar5 != (int *)0x0) {
              uVar6 = piVar5[1] & uVar12;
              if (uVar17 != uVar6) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar6 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar6 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar6 * 4);
                  **(int **)(*(int *)(unaff_r11 + 100) + uVar6 * 4) = (int)piVar5;
                  piVar5 = piVar16;
                  uVar6 = uVar17;
                }
              }
              uVar17 = uVar6;
              piVar16 = piVar5;
              piVar11 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar20 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar20) = 0;
            iVar20 = iVar20 + 4;
          } while (uVar17 * 4 != iVar20);
          piVar16 = *(int **)(unaff_r11 + 0x6c);
          if (piVar16 != (int *)0x0) {
            uVar12 = uVar17 - 1;
            uVar6 = piVar16[1];
            if ((uVar12 & uVar17) == 0) goto LAB_0c78f402;
            if (uVar17 <= uVar6) {
              uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
            }
            *(int *)(*(int *)(unaff_r11 + 100) + uVar6 * 4) = unaff_r11 + 0x6c;
            for (piVar11 = (int *)*piVar16; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              uVar12 = piVar11[1];
              if (uVar17 <= uVar12) {
                uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
              }
              if (uVar12 != uVar6) {
                if (*(int *)(*(int *)(unaff_r11 + 100) + uVar12 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar11;
                  *piVar11 = **(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4);
                  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar11;
                  uVar12 = uVar6;
                  piVar11 = piVar16;
                }
              }
              piVar16 = piVar11;
              uVar6 = uVar12;
            }
          }
        }
        goto LAB_0c78ddd6;
      }
    }
    piVar16 = *(int **)(unaff_r11 + 100);
    if ((uVar12 - 1 & uVar12) == 0) {
      uVar15 = uVar15 & uVar12 - 1;
LAB_0c78de2c:
      iVar20 = uVar15 << 2;
      *(int *)(unaff_r7 + 0x34) = iVar20;
      goto LAB_0c78dc6a;
    }
    if (uVar15 < uVar12) goto LAB_0c78de2c;
    iVar20 = uVar15 - uVar12 * (uVar15 / uVar12);
    *(int *)(unaff_r7 + 0x34) = iVar20 * 4;
    piVar11 = (int *)piVar16[iVar20];
    if (piVar11 != (int *)0x0) goto LAB_0c78dc72;
LAB_0c78ddfc:
    iVar20 = *(int *)(unaff_r7 + 0x34);
    *piVar13 = *(int *)(unaff_r11 + 0x6c);
    *(undefined4 *)(unaff_r11 + 0x6c) = piVar13;
    *(undefined4 **)((int)piVar16 + iVar20) = (undefined4 *)(unaff_r11 + 0x6c);
    if (*piVar13 != 0) {
      uVar17 = *(uint *)(*piVar13 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar17 = uVar17 & uVar12 - 1;
      }
      else if (uVar12 <= uVar17) {
        uVar17 = uVar17 - uVar12 * (uVar17 / uVar12);
      }
      *(int **)(*(int *)(unaff_r11 + 100) + uVar17 * 4) = piVar13;
    }
  }
  *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + 1;
  if (*(int *)(unaff_r7 + 0x30) == unaff_r7 + 0xd4) {
    return piVar16;
  }
  goto LAB_0c78dbbe;
LAB_0c78da20:
  iVar20 = *(int *)(unaff_r7 + 0x24);
  puVar18 = *(undefined4 **)(unaff_r7 + 0x28);
LAB_0c78da24:
  if (puVar18 == (undefined4 *)0x0) goto LAB_0c78da44;
  iVar20 = iVar20 + 0xc;
  if (unaff_r7 + 0xe0 == iVar20) goto LAB_0c78da36;
  goto LAB_0c78d91c;
code_r0x0c78e4b6:
  *piVar13 = *piVar16;
  *piVar16 = **(int **)(*(int *)(unaff_r11 + 100) + uVar12 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar12 * 4) = piVar16;
  piVar16 = (int *)*piVar13;
  goto joined_r0x0c78e4a4;
LAB_0c78da36:
  do {
    puVar9 = (undefined4 *)*puVar18;
    piVar13 = (int *)FUN_0c688864(puVar18,0x14);
    puVar18 = puVar9;
  } while (puVar9 != (undefined4 *)0x0);
LAB_0c78da44:
  puVar18 = *(undefined4 **)(unaff_r7 + 0x30);
  if (puVar18 == (undefined4 *)(unaff_r7 + 0xd4)) {
    return piVar13;
  }
  uVar17 = *(uint *)(unaff_r11 + 0x68);
  goto LAB_0c78dad0;
LAB_0c78dbac:
  puVar9 = *(undefined4 **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x30) == unaff_r7 + 0xd4) {
    return piVar16;
  }
LAB_0c78dbbe:
  uVar17 = *(uint *)(unaff_r11 + 0x68);
  puVar18 = puVar9;
  goto LAB_0c78dad0;
code_r0x0c78dd98:
  *piVar16 = *piVar5;
  *piVar5 = **(int **)(*(int *)(unaff_r11 + 100) + uVar6 * 4);
  **(undefined4 **)(*(int *)(unaff_r11 + 100) + uVar6 * 4) = piVar5;
  piVar11 = (int *)*piVar16;
  goto joined_r0x0c78dd82;
LAB_0c78f68c:
  uVar25 = heapcheck();
  pbVar7 = (byte *)((ulonglong)uVar25 >> 0x20);
  iVar20 = (int)uVar25;
  uVar15 = func_0x0c4c85b0(pbVar7);
  pbVar3 = pbVar7;
  uVar17 = uVar15;
  uVar12 = uVar15;
  if (3 < uVar15) {
    do {
      pbVar4 = pbVar3 + 4;
      uVar12 = (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar12 * 0x5bd1e995;
      pbVar3 = pbVar4;
    } while (pbVar4 != pbVar7 + (uVar15 - 4 & 0xfffffffc) + 4);
    pbVar3 = pbVar7 + (uVar15 - 4 & 0xfffffffc) + 4;
    uVar17 = uVar15 & 3;
  }
  if (uVar17 == 2) {
LAB_0c78f77c:
    uVar12 = uVar12 ^ (uint)pbVar3[1] << 8;
  }
  else {
    if (uVar17 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c78f77c;
    }
    if (uVar17 != 1) {
      uVar17 = *(uint *)(iVar20 + 0x68);
      goto joined_r0x0c78f796;
    }
  }
  uVar17 = *(uint *)(iVar20 + 0x68);
  uVar12 = (*pbVar3 ^ uVar12) * 0x5bd1e995;
joined_r0x0c78f796:
  if (uVar17 != 0) {
    uVar12 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
    uVar6 = uVar17 - 1;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if ((uVar17 & uVar6) == 0) {
      uVar14 = uVar12 & uVar6;
    }
    else {
      uVar14 = uVar12;
      if (uVar17 <= uVar12) {
        uVar14 = uVar12 - uVar17 * (uVar12 / uVar17);
      }
    }
    piVar13 = *(int **)(*(int *)(iVar20 + 100) + uVar14 * 4);
    if (piVar13 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar13 = (int *)*piVar13;
    if (piVar13 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((uVar17 & uVar6) == 0) {
      do {
        if (uVar12 == piVar13[1]) {
          if ((piVar13[3] == uVar15) &&
             (iVar20 = FUN_0c130b48(piVar13[2],pbVar7,uVar15), iVar20 == 0)) {
LAB_0c78f76a:
            return (int *)(uint)*(byte *)(piVar13 + 4);
          }
        }
        else if (uVar14 != (uVar6 & piVar13[1])) {
          return (int *)0x0;
        }
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) {
          return (int *)0x0;
        }
      } while( true );
    }
    uVar6 = piVar13[1];
    if (uVar12 == uVar6) goto LAB_0c78f74e;
    while( true ) {
      if (uVar17 <= uVar6) {
        uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
      }
      if (uVar14 != uVar6) break;
      while( true ) {
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar6 = piVar13[1];
        if (uVar12 != uVar6) break;
LAB_0c78f74e:
        if ((uVar15 == piVar13[3]) && (iVar20 = FUN_0c130b48(piVar13[2],pbVar7,uVar15), iVar20 == 0)
           ) goto LAB_0c78f76a;
      }
    }
  }
  return (int *)0x0;
}


