// FUN_0c968c78 @ 0xc968c78  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968c78(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *unaff_r4;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int unaff_r7;
  int *piVar25;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar26;
  char in_ZR;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968c78:
  if (in_ZR == '\0') goto LAB_0c9689ae;
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar23 = (int *)*unaff_r10;
  piVar22 = unaff_r10;
  while( true ) {
    piVar16 = piVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x18);
    }
    else {
      FUN_0c688864(piVar22,0x18);
    }
    if (piVar16 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar16 + 2);
    piVar23 = (int *)*piVar16;
    piVar22 = piVar16;
  }
LAB_0c968cbe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar23 = piRam2013dae0;
  iVar12 = iRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar23 = piRam2013dae0;
    iVar12 = iRam2013dae4;
  }
  piVar16 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar23;
  iRam2013dae4 = iVar12;
  if ((int)piVar16 < 0) {
    if (piVar23 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar23 << 1);
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar23,0x11);
      cVar28 = (int)piVar23 + 0x11 < 0;
      if ((int *)0xffffffef < piVar23) {
LAB_0c96a406:
        piVar5 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar25 = extraout_r1;
            piVar5 = piVar22;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
              piVar22 = (int *)*piVar16;
              while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                piVar14 = (int *)piVar15[1];
                if (piVar5 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar5 * ((uint)piVar14 / (uint)piVar5));
                }
                if (piVar14 != piVar25) {
                  if (*(int *)(*unaff_r4 + (int)piVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar15;
                    piVar14 = piVar25;
                    piVar15 = piVar16;
                  }
                }
                piVar25 = piVar14;
                piVar16 = piVar15;
                piVar22 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar25 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar15 = (int *)((int)piVar25 + -1);
              piVar5 = (int *)unaff_r11[1];
              piVar22 = (int *)*unaff_r4;
              uVar17 = (uint)piVar25 & (uint)piVar15;
LAB_0c9699c4:
              if (uVar17 == 0) goto LAB_0c969c00;
              if (piVar25 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar25 * ((uint)piVar5 / (uint)piVar25));
              }
              puVar19 = (undefined4 *)piVar22[(int)piVar5];
              piVar16 = piVar15;
joined_r0x0c9699dc:
              if (puVar19 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar5 = *(int **)(*unaff_r11 + 4);
                  if (uVar17 == 0) {
                    piVar5 = (int *)((uint)piVar5 & (uint)piVar16);
                  }
                  else if (piVar25 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar25 * ((uint)piVar5 / (uint)piVar25));
                  }
                  piVar16 = (int *)*unaff_r4;
                  piVar16[(int)piVar5] = (int)unaff_r11;
                }
              }
              else {
                piVar16 = (int *)*puVar19;
                *unaff_r11 = (int)piVar16;
                *puVar19 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar14 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar23;
              unaff_r9 = piVar14;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar14 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar24 = unaff_r11 + 2;
              unaff_r11[2] = *piVar14;
              unaff_r11[3] = piVar14[1];
              unaff_r11[4] = piVar14[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar14 + 3);
              piVar5 = (int *)*piVar24;
              *(char *)(unaff_r11 + 8) = (char)piVar14[6];
              piVar23 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar5;
              piVar25 = (int *)unaff_r4[1];
              if (piVar25 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar5 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar5 < (int *)0x2) {
                  puVar19 = (undefined4 *)FUN_0c689664(8);
                  iVar12 = *unaff_r4;
                  *unaff_r4 = (int)puVar19;
                  if (iVar12 != 0) {
                    piVar5 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar5 = (int *)0x2;
                  *puVar19 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar5 == (int *)0x0) {
                  piVar5 = (int *)0x1;
                }
                uVar17 = (int)piVar5 - 1U & (uint)piVar5;
                goto joined_r0x0c9698f4;
              }
              piVar15 = (int *)((int)piVar25 + -1);
              uVar17 = (uint)piVar25 & (uint)piVar15;
              if (uVar17 == 0) {
                piVar22 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar5 & (uint)piVar15);
                puVar19 = (undefined4 *)piVar22[(int)piVar26];
              }
              else {
                piVar26 = piVar5;
                if (piVar25 <= piVar5) {
                  piVar26 = (int *)((int)piVar5 - (int)piVar25 * ((uint)piVar5 / (uint)piVar25));
                }
                piVar22 = (int *)*unaff_r4;
                puVar19 = (undefined4 *)piVar22[(int)piVar26];
              }
              if ((puVar19 == (undefined4 *)0x0) ||
                 (piVar18 = (int *)*puVar19, piVar18 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar32 = (float)piVar25 * fVar30;
                piVar16 = piVar15;
                if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar14 = unaff_r9;
              if (uVar17 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar17;
LAB_0c9688c8:
                piVar16 = (int *)piVar18[1];
                if (piVar5 != piVar16) {
                  if (piVar25 <= piVar16) {
                    piVar22 = (int *)((uint)piVar16 / (uint)piVar25);
                    piVar16 = (int *)((int)piVar16 - (int)piVar25 * (int)piVar22);
                  }
                  if (piVar26 == piVar16) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar16 = (int *)piVar18[2];
                if ((int *)*piVar24 != piVar16) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar5 != (int *)piVar18[1]) {
                  piVar16 = (int *)((uint)piVar15 & (uint)piVar18[1]);
                  if (piVar26 == piVar16) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar16 = (int *)*piVar24;
                piVar22 = (int *)0x0;
                if ((int *)piVar18[2] == piVar16) goto LAB_0c9688d6;
                piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
              } while (piVar18 != (int *)0x0);
              piVar22 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar32 = (float)piVar25 * fVar30;
              if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar15 = (int *)((int)piVar25 * 2);
              if (piVar25 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar17 != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              piVar5 = piVar15;
              if (piVar15 < piVar14) {
                piVar5 = piVar14;
              }
              if (piVar5 == (int *)0x1) {
                piVar5 = (int *)0x2;
              }
              else {
                if (((int)piVar5 - 1U & (uint)piVar5) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar25 < piVar5) goto LAB_0c9698f8;
                if (piVar25 <= piVar5) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((piVar25 < (int *)0x3) || (((int)piVar25 - 1U & (uint)piVar25) != 0)) {
                piVar22 = (int *)FUN_0c14b6ec(piVar22);
                if (piVar5 < piVar22) {
LAB_0c969e64:
                  piVar5 = piVar22;
                  if (piVar25 <= piVar22) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)piVar5,0x40000000);
                  cVar28 = (int)(piVar5 + -0x10000000) < 0;
                  piVar22 = piVar5;
                  if (piVar5 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar5 != (int *)0x0) goto LAB_0c969e6a;
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  piVar22 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  piVar22 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar25 = (int *)0x0;
                piVar15 = (int *)0xffffffff;
                piVar5 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar5 = (int *)((uint)piVar5 & (uint)piVar15);
                puVar19 = (undefined4 *)piVar22[(int)piVar5];
                uVar17 = 0;
                piVar16 = piVar15;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar22) {
                piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
                if (piVar5 < piVar22) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar22 <= piVar5) goto LAB_0c969bd0;
              piVar5 = (int *)0x1;
LAB_0c969e72:
              puVar19 = (undefined4 *)FUN_0c689664((int)piVar5 * 4);
              iVar12 = *unaff_r4;
              *unaff_r4 = (int)puVar19;
              if (iVar12 == 0) {
                unaff_r4[1] = (int)piVar5;
              }
              else {
                FUN_0c688864(iVar12,unaff_r4[1] << 2);
                puVar19 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar5;
              }
              uVar17 = 0;
              *puVar19 = 0;
              if (piVar5 == (int *)0x1) {
                piVar16 = (int *)unaff_r4[2];
                if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
                piVar25 = (int *)piVar16[1];
                goto LAB_0c96a382;
              }
              iVar12 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar12) = 0;
                iVar12 = iVar12 + 4;
              } while ((int)piVar5 * 4 != iVar12);
              piVar16 = (int *)unaff_r4[2];
              if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
              uVar17 = (int)piVar5 - 1;
              piVar25 = (int *)piVar16[1];
              if ((uVar17 & (uint)piVar5) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & uVar17) * 4) = 0x2013db04;
                uVar20 = (uint)piVar25 & uVar17;
                piVar22 = (int *)*piVar16;
                while (piVar5 = piVar22, piVar5 != (int *)0x0) {
                  uVar21 = piVar5[1] & uVar17;
                  if (uVar21 != uVar20) {
                    if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar21 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar5;
                      *piVar5 = **(int **)(*unaff_r4 + uVar21 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar21 * 4) = piVar5;
                      piVar5 = piVar16;
                      uVar21 = uVar20;
                    }
                  }
                  uVar20 = uVar21;
                  piVar16 = piVar5;
                  piVar22 = (int *)*piVar5;
                }
                goto LAB_0c9699b0;
              }
              if (piVar5 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar5 * ((uint)piVar25 / (uint)piVar5));
              }
            } while( true );
          }
          piVar5 = (int *)0x13;
          piStack_c = piVar23;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar4 = *piVar5;
        *(int *)((int)register0x00000054 + 0x14) = piVar5[4];
        iVar12 = piVar5[3];
        piVar5[4] = 0x3f800000;
        *piVar5 = 0;
        uVar17 = piVar5[1];
        piVar22 = (int *)piVar5[2];
        piVar5[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar4;
        *(uint *)((int)register0x00000054 + 8) = uVar17;
        piVar5[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar5[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar12;
        if (iVar12 != 0) {
          uVar20 = piVar22[1];
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar20 = uVar20 & uVar17 - 1;
          }
          else if (uVar17 <= uVar20) {
            uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
          }
          *(undefined1 **)(iVar4 + uVar20 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar5[3] != 0) {
            uVar17 = piVar5[1];
            uVar20 = *(uint *)(piVar5[2] + 4);
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar20 = uVar20 & uVar17 - 1;
            }
            else if (uVar17 <= uVar20) {
              uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
            }
            *(int **)(*piVar5 + uVar20 * 4) = piVar5 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar23 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar4 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar23;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,iVar12,(int)piVar23 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    unaff_r4[1] = (int)piVar23;
    unaff_r4[2] = iVar12;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar22;
    if (piVar22 == (int *)0x0) break;
LAB_0c9688e4:
    piVar22 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar22;
      if (piVar22 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f) < 0) goto LAB_0c96a108;
LAB_0c968934:
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f)) goto LAB_0c968934;
LAB_0c96a108:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  iVar4 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar12 = iRam2013daec;
  puVar19 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar19;
  uVar6 = puVar19[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar12 != 0) {
    do {
      *(undefined4 *)(iRam2013dae8 + iVar4 * 4) = 0;
      unaff_r10 = piRam2013daf0;
      iVar4 = iVar4 + 1;
    } while (iVar12 != iVar4);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (unaff_r10 != (int *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(unaff_r10 + 2);
      FUN_0c15daf8(pbVar3,iVar12);
      piVar16 = (int *)(uint)*pbVar3;
      bVar27 = -1 < (int)piVar16 << 0x1f;
      if (bVar27) {
        piVar16 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(unaff_r10 + 5) = *(undefined1 *)(iVar12 + 0xc);
      if (bVar27) {
        pbVar7 = (byte *)((int)unaff_r10 + 9);
      }
      else {
        piVar16 = (int *)unaff_r10[3];
        pbVar7 = (byte *)unaff_r10[4];
      }
      piVar22 = (int *)*unaff_r10;
      piVar23 = piVar16;
      if ((int *)0x3 < piVar16) {
        pbVar9 = pbVar7;
        piVar5 = piVar16;
        do {
          pbVar8 = pbVar9 + 4;
          piVar5 = (int *)((int)unaff_r9 * (int)piVar5 ^
                          (int)unaff_r9 *
                          ((int)unaff_r9 * *(int *)pbVar9 ^
                          (uint)((int)unaff_r9 * *(int *)pbVar9) >> 0x18));
          pbVar9 = pbVar8;
        } while (pbVar8 != pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4);
        piVar23 = (int *)((uint)piVar16 & 3);
        pbVar7 = pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4;
        piVar16 = piVar5;
      }
      if (piVar23 == (int *)0x2) {
LAB_0c969a64:
        piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
        piVar16 = (int *)((int)unaff_r9 * ((uint)*pbVar7 ^ (uint)piVar16));
      }
      else {
        if (piVar23 == (int *)0x3) {
          piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar23 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar17 = (int)unaff_r9 * ((uint)piVar16 ^ (uint)piVar16 >> 0xd);
      piVar16 = (int *)(uVar17 ^ uVar17 >> 0xf);
      unaff_r10[1] = (int)piVar16;
      piVar5 = (int *)unaff_r11[1];
      if (piVar5 == (int *)0x0) {
        fVar30 = (float)unaff_r11[4];
        fVar32 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)(fVar30 * unaff_s16 < fVar32) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar16 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar16 = (int *)0x1;
        }
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r4 < piVar16) {
          unaff_r4 = piVar16;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar5) {
            unaff_r4 = (int *)0x2;
            piVar16 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          puVar19 = (undefined4 *)FUN_0c689664(8);
          iVar12 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar19;
          if (iVar12 != 0) {
            unaff_r4 = (int *)0x2;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          *puVar19 = 0;
          unaff_r11[1] = 2;
LAB_0c968b82:
          iVar12 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)unaff_r4 * 4);
          piVar23 = (int *)unaff_r11[2];
          if (piVar23 != (int *)0x0) {
            uVar17 = (int)unaff_r4 - 1;
            piVar16 = (int *)piVar23[1];
            if ((uVar17 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
              piVar5 = (int *)*piVar23;
joined_r0x0c968bc0:
              if (piVar5 != (int *)0x0) {
                do {
                  piVar25 = (int *)piVar5[1];
                  if (unaff_r4 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 -
                                     (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4));
                  }
                  if (piVar25 != piVar16) {
                    if (*(int *)(*unaff_r11 + (int)piVar25 * 4) != 0) goto code_r0x0c968bea;
                    *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar23;
                  }
                  piVar15 = (int *)*piVar5;
                  piVar23 = piVar5;
                  piVar5 = piVar15;
                  piVar16 = piVar25;
                  if (piVar15 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c26;
            }
LAB_0c969f28:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar17) * 4) = 0x2013daf0;
            uVar20 = (uint)piVar16 & uVar17;
            piVar16 = (int *)*piVar23;
            while (piVar5 = piVar16, piVar5 != (int *)0x0) {
              uVar21 = piVar5[1] & uVar17;
              if (uVar21 != uVar20) {
                if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar21 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r11 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar5;
                  piVar5 = piVar23;
                  uVar21 = uVar20;
                }
              }
              uVar20 = uVar21;
              piVar23 = piVar5;
              piVar16 = (int *)*piVar5;
            }
          }
LAB_0c968c26:
          piVar5 = (int *)unaff_r11[1];
        }
        else {
LAB_0c968b36:
          piVar16 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar16 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar5 = (int *)unaff_r11[1];
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
          }
          if (piVar5 < unaff_r4) {
            cVar29 = SBORROW4((int)unaff_r4,0x40000000);
            cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            iVar12 = *unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar19;
            if (iVar12 != 0) {
LAB_0c968b62:
              iVar4 = unaff_r11[1];
              *(int **)(unaff_r7 + 0x18) = unaff_r10;
              FUN_0c688864(iVar12,iVar4 << 2);
              puVar19 = (undefined4 *)*unaff_r11;
              unaff_r10 = *(int **)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            unaff_r11[1] = (int)unaff_r4;
            *puVar19 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              piVar16 = (int *)piVar23[1];
              goto LAB_0c969f28;
            }
            goto LAB_0c968c26;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar5) goto LAB_0c969a76;
        }
        uVar17 = (int)piVar5 - 1;
        piVar16 = (int *)unaff_r10[1];
        iVar12 = *unaff_r11;
        uVar20 = (uint)piVar5 & uVar17;
LAB_0c968c36:
        if (uVar20 == 0) goto LAB_0c969ae0;
        if (piVar5 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
        }
        piVar23 = *(int **)(iVar12 + (int)piVar16 * 4);
        if (piVar23 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *unaff_r10 = *piVar23;
        *piVar23 = (int)unaff_r10;
      }
      else {
        uVar17 = (int)piVar5 - 1;
        uVar20 = (uint)piVar5 & uVar17;
        *(uint *)(unaff_r7 + 0x14) = uVar17;
        if (uVar20 == 0) {
          piVar25 = (int *)(uVar17 & (uint)piVar16);
        }
        else {
          piVar25 = piVar16;
          if (piVar5 <= piVar16) {
            piVar25 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
          }
        }
        iVar12 = *unaff_r11;
        puVar19 = *(undefined4 **)(iVar12 + (int)piVar25 * 4);
        if ((puVar19 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar19, piVar23 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = piVar22;
          *(uint *)(unaff_r7 + 8) = uVar17;
          *(int **)(unaff_r7 + 0xc) = unaff_r10;
          *(uint *)(unaff_r7 + 0x18) = uVar20;
          *(int *)(unaff_r7 + 4) = iVar12;
          do {
            piVar22 = (int *)piVar23[1];
            if (piVar16 != piVar22) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar25 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar22 = (int *)piVar23[1];
                } while (piVar16 != piVar22);
              }
              else {
                do {
                  if (piVar5 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
                  }
                  if ((piVar25 != piVar22) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar22 = (int *)piVar23[1];
                } while (piVar16 != piVar22);
              }
            }
            bVar1 = *(byte *)(piVar23 + 2);
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar17 != *pbVar3 >> 1) goto LAB_0c968aca;
              iVar12 = (int)unaff_r10 + 9;
LAB_0c96989a:
              if (uVar17 != 0) {
                pcVar11 = (char *)(iVar12 + -1);
                piVar22 = piVar23 + 2;
                while( true ) {
                  piVar22 = (int *)((int)piVar22 + 1);
                  pcVar11 = pcVar11 + 1;
                  if (*(char *)piVar22 != *pcVar11) break;
                  if ((int)piVar23 + (uVar17 - (int)piVar22) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              piVar22 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar17 = piVar23[3];
            if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
              if (unaff_r10[3] == uVar17) {
                iVar12 = unaff_r10[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar4 = piVar23[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar17 == *pbVar3 >> 1) {
              iVar4 = piVar23[4];
              iVar12 = (int)unaff_r10 + 9;
FUN_0c968ac0:
              iVar12 = FUN_0c130b48(iVar4,iVar12);
              if (iVar12 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
LAB_0c968ad0:
          uVar17 = *(uint *)(unaff_r7 + 8);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          iVar12 = *(int *)(unaff_r7 + 4);
          unaff_r10 = *(int **)(unaff_r7 + 0xc);
          piVar22 = *(int **)(unaff_r7 + 0x10);
        }
        fVar30 = (float)unaff_r11[4];
        fVar32 = (float)(unaff_r11[3] + 1);
        fVar31 = (float)piVar5 * fVar30;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c968c36;
        unaff_r4 = (int *)((int)piVar5 * 2);
        if (piVar5 < (int *)0x3) goto LAB_0c969cca;
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar5) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar16) {
          unaff_r4 = piVar16;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        piVar23 = unaff_r4;
        if (((int *)0x2 < piVar5) &&
           (piVar16 = (int *)((int)piVar5 + -1), ((uint)piVar16 & (uint)piVar5) == 0)) {
          if ((int *)0x1 < piVar25) {
            piVar16 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
            piVar25 = (int *)(1 << ((uint)piVar16 & 0xff));
            if (unaff_r4 < piVar25) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar16 = piVar25;
          if (piVar25 <= unaff_r4) goto LAB_0c969aac;
          piVar23 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          puVar19 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
          iVar12 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar19;
          if (iVar12 == 0) {
            unaff_r11[1] = (int)piVar23;
          }
          else {
            iVar4 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            FUN_0c688864(iVar12,iVar4 << 2);
            puVar19 = (undefined4 *)*unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)piVar23;
          }
          uVar17 = 0;
          *puVar19 = 0;
          if (piVar23 == (int *)0x1) {
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              piVar5 = (int *)piVar16[1];
LAB_0c96a31e:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar5 & uVar17) * 4) = 0x2013daf0;
              uVar20 = (uint)piVar5 & uVar17;
              piVar23 = (int *)*piVar16;
              while (piVar5 = piVar23, piVar5 != (int *)0x0) {
                uVar21 = piVar5[1] & uVar17;
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar5;
                    *piVar5 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                    **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar5;
                    piVar5 = piVar16;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar16 = piVar5;
                piVar23 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar23 * 4 - iVar12 != 0);
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              uVar17 = (int)piVar23 - 1;
              piVar5 = (int *)piVar16[1];
              if ((uVar17 & (uint)piVar23) == 0) goto LAB_0c96a31e;
              if (piVar23 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar5 * 4) = 0x2013daf0;
              for (piVar25 = (int *)*piVar16; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
                piVar15 = (int *)piVar25[1];
                if (piVar23 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
                }
                if (piVar15 != piVar5) {
                  if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar25;
                    *piVar25 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar25;
                    piVar25 = piVar16;
                    piVar15 = piVar5;
                  }
                }
                piVar16 = piVar25;
                piVar5 = piVar15;
              }
            }
          }
          goto LAB_0c968c26;
        }
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        piVar25 = (int *)FUN_0c14b6ec(piVar25);
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar25) {
LAB_0c969d7e:
          piVar23 = piVar25;
          if (piVar5 <= piVar25) goto LAB_0c968c26;
LAB_0c969d84:
          cVar29 = SBORROW4((int)piVar23,0x40000000);
          cVar28 = (int)(piVar23 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
          goto LAB_0c969d8c;
        }
LAB_0c969aac:
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        iVar12 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar12 == 0) {
          unaff_r11[1] = 0;
          iVar12 = 0;
        }
        else {
          iVar4 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar12,iVar4 << 2);
          iVar12 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        piVar5 = (int *)0x0;
        uVar17 = 0xffffffff;
        piVar16 = (int *)unaff_r10[1];
LAB_0c969ae0:
        piVar16 = (int *)((uint)piVar16 & uVar17);
        piVar23 = *(int **)(iVar12 + (int)piVar16 * 4);
        uVar20 = 0;
        if (piVar23 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *unaff_r10 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r10;
        *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
        if (*unaff_r10 != 0) {
          piVar23 = *(int **)(*unaff_r10 + 4);
          if (uVar20 == 0) {
            piVar23 = (int *)((uint)piVar23 & uVar17);
          }
          else if (piVar5 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
          }
          *(int **)(*unaff_r11 + (int)piVar23 * 4) = unaff_r10;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
      unaff_r4 = (int *)(unaff_r7 + 0xac);
      piVar23 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
      *(int **)(unaff_r7 + 0x1c) = piVar23;
      if (piVar22 != (int *)0x0) {
        in_ZR = piVar23 == unaff_r4;
        unaff_r10 = piVar22;
        goto code_r0x0c968c78;
      }
      if (piVar23 == unaff_r4) goto LAB_0c968cbe;
      goto LAB_0c968e56;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar22 = (int *)0x5bd1e995;
  pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar7;
  piVar5 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar20 = *(uint *)(pbVar7 + 3);
  pbVar3 = *(byte **)(pbVar7 + 7);
  uVar17 = uVar20;
  if (uVar20 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar8 = pbVar3 + (uVar20 - 4 & 0xfffffffc) + 4;
  pbVar9 = pbVar3;
  uVar21 = uVar20;
  do {
    pbVar10 = pbVar9 + 4;
    uVar21 = uVar21 * 0x5bd1e995 ^
             (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar9 = pbVar10;
  } while (pbVar10 != pbVar8);
  uVar17 = uVar20 & 3;
  if (uVar17 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar17 == 3) {
    uVar21 = uVar21 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
  }
  else {
    unaff_r9 = piVar5;
    if (uVar17 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar21 = (*pbVar8 ^ uVar21) * 0x5bd1e995;
    unaff_r9 = piVar5;
LAB_0c968ebe:
    uVar17 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
    piVar25 = (int *)unaff_r11[1];
    unaff_r4 = (int *)(uVar17 ^ uVar17 >> 0xf);
    if (piVar25 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar17 = (int)piVar25 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar25 & uVar17;
      if (((uint)piVar25 & uVar17) == 0) {
        piVar5 = (int *)((uint)unaff_r4 & uVar17);
      }
      else {
        piVar5 = unaff_r4;
        if (piVar25 <= unaff_r4) {
          piVar5 = (int *)((int)unaff_r4 - (int)piVar25 * ((uint)unaff_r4 / (uint)piVar25));
        }
      }
      piVar23 = *(int **)(*unaff_r11 + (int)piVar5 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)piVar5 << 2;
      unaff_r9 = piVar5;
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(byte **)(unaff_r7 + 0xc) = pbVar7;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar16 = (int *)piVar23[1];
          if (unaff_r4 != piVar16) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar5 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968f50;
                piVar16 = (int *)piVar23[1];
              } while (unaff_r4 != piVar16);
            }
            else {
              do {
                if (piVar25 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar25 * ((uint)piVar16 / (uint)piVar25));
                }
                if ((piVar5 != piVar16) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                goto LAB_0c968f50;
                piVar16 = (int *)piVar23[1];
              } while (unaff_r4 != piVar16);
            }
          }
          bVar1 = *(byte *)(piVar23 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar23[3] == uVar20) &&
               (iVar12 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x10),uVar20),
               iVar12 == 0)) {
LAB_0c969046:
              iVar12 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar16 = piVar23 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar16 != *pcVar11) break;
              if ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
LAB_0c968f50:
        pbVar7 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar23 = piVar15 + 2;
    iVar12 = *(int *)(unaff_r7 + 0x14);
    if (piVar23 != (int *)0x0) {
      piVar16 = (int *)((uint)*(byte *)(iVar12 + -1) << 0x1f);
      if ((int)piVar16 < 0) {
        unaff_r9 = *(int **)(iVar12 + 3);
        uVar2 = *(undefined4 *)(iVar12 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar15 + 2) = (char)((int)unaff_r9 << 1);
          iVar4 = (int)piVar15 + 9;
        }
        else {
          cVar29 = SCARRY4((int)unaff_r9,0x11);
          cVar28 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar12;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar12 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          piVar15[4] = iVar4;
          piVar15[2] = uVar17 | 1;
          piVar15[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar12;
        func_0x0ca00680(iVar4,uVar2,(int)unaff_r9 + 1);
        iVar12 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar4 = *(int *)(iVar12 + 3);
        iVar13 = *(int *)(iVar12 + 7);
        *piVar23 = *(int *)(iVar12 + -1);
        piVar15[3] = iVar4;
        piVar15[4] = iVar13;
      }
      *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar12 + 0xb);
    }
    fVar30 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)piVar25 * fVar30;
    piVar15[1] = (int)unaff_r4;
    *piVar15 = 0;
    piVar5 = unaff_r9;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar25 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar4 = *unaff_r11;
      iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar23 = *(int **)(iVar4 + iVar13);
      if (piVar23 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar15 = unaff_r11[2];
      iVar13 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar15;
      *(undefined4 *)(iVar4 + iVar13) = 0x2013daf0;
      if (*piVar15 != 0) {
        piVar23 = *(int **)(*piVar15 + 4);
        if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar25 - 1U);
        }
        else if (piVar25 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar25 * ((uint)piVar23 / (uint)piVar25));
        }
        *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar15;
      }
    }
    else {
      piVar16 = (int *)((int)piVar25 * 2);
      if (piVar25 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c96905e:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar23 < piVar16) {
        piVar23 = piVar16;
      }
      if (piVar23 == (int *)0x1) {
        piVar25 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar25) {
          piVar23 = (int *)0x2;
          piVar16 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar12;
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        iVar12 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar19;
        if (iVar4 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar23 = (int *)0x2;
        *puVar19 = 0;
        unaff_r11[1] = 2;
LAB_0c9690cc:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar23 * 4 - iVar4 != 0);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          uVar17 = (int)piVar23 - 1;
          piVar5 = (int *)piVar16[1];
          if ((uVar17 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar5 * 4) = 0x2013daf0;
            piVar25 = (int *)*piVar16;
joined_r0x0c96910c:
            if (piVar25 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar25[1];
                if (piVar23 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23));
                }
                if (piVar14 != piVar5) {
                  if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar16;
                }
                piVar24 = (int *)*piVar25;
                piVar16 = piVar25;
                piVar25 = piVar24;
                piVar5 = piVar14;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar5 & uVar17) * 4) = 0x2013daf0;
          uVar20 = (uint)piVar5 & uVar17;
          piVar23 = (int *)*piVar16;
          while (piVar5 = piVar23, piVar5 != (int *)0x0) {
            uVar21 = piVar5[1] & uVar17;
            if (uVar21 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar5;
                *piVar5 = **(int **)(*unaff_r11 + uVar21 * 4);
                **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar5;
                piVar5 = piVar16;
                uVar21 = uVar20;
              }
            }
            uVar20 = uVar21;
            piVar16 = piVar5;
            piVar23 = (int *)*piVar5;
          }
        }
LAB_0c96915a:
        piVar25 = (int *)unaff_r11[1];
        piVar5 = unaff_r9;
      }
      else {
        piVar16 = (int *)((int)piVar23 + -1);
        if (((uint)piVar16 & (uint)piVar23) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar12;
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          iVar12 = *(int *)(unaff_r7 + 0x18);
        }
        piVar25 = (int *)unaff_r11[1];
        if (piVar25 < piVar23) {
          cVar29 = SBORROW4((int)piVar23,0x40000000);
          cVar28 = (int)(piVar23 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          if (piVar23 < (int *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
            iVar4 = *unaff_r11;
            iVar12 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar19;
            if (iVar4 != 0) {
LAB_0c9690ac:
              iVar13 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar12;
              FUN_0c688864(iVar4,iVar13 << 2);
              puVar19 = (undefined4 *)*unaff_r11;
              iVar12 = *(int *)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            unaff_r11[1] = (int)piVar23;
            *puVar19 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c9690cc;
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              piVar5 = (int *)piVar16[1];
              goto LAB_0c96967a;
            }
            goto LAB_0c96915a;
          }
          goto LAB_0c96a406;
        }
LAB_0c96933c:
        if (piVar23 < piVar25) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((piVar25 < (int *)0x3) ||
             (piVar16 = (int *)((int)piVar25 + -1), ((uint)piVar16 & (uint)piVar25) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar12;
            piVar5 = (int *)FUN_0c14b6ec();
            iVar12 = *(int *)(unaff_r7 + 0x18);
            if (piVar23 < piVar5) {
LAB_0c96946e:
              unaff_r9 = piVar5;
              if (piVar25 <= piVar5) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar23;
              if (piVar23 == (int *)0x0) {
                iVar4 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar4 == 0) {
                  unaff_r11[1] = 0;
                  iVar4 = 0;
                }
                else {
                  iVar13 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  FUN_0c688864(iVar4,iVar13 << 2);
                  iVar4 = *unaff_r11;
                  iVar12 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar13 = (int)unaff_r4 << 2;
                piVar25 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar13;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar29 = SBORROW4((int)unaff_r9,0x40000000);
            cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar14) {
              piVar16 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar5 = (int *)(1 << ((uint)piVar16 & 0xff));
              unaff_r9 = piVar23;
              if (piVar23 < piVar5) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar14 <= piVar23) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar12;
          puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar4 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar19;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar13 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar12;
            FUN_0c688864(iVar4,iVar13 << 2);
            puVar19 = (undefined4 *)*unaff_r11;
            iVar12 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          uVar17 = 0;
          *puVar19 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              piVar16 = (int *)piVar23[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r9 * 4 != iVar4);
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              uVar17 = (int)unaff_r9 - 1;
              piVar16 = (int *)piVar23[1];
              if ((uVar17 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
                piVar5 = (int *)*piVar23;
joined_r0x0c96940e:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar25 = (int *)piVar5[1];
                    if (unaff_r9 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 -
                                       (int)unaff_r9 * ((uint)piVar25 / (uint)unaff_r9));
                    }
                    if (piVar25 != piVar16) {
                      if (*(int *)(*unaff_r11 + (int)piVar25 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar23;
                    }
                    piVar14 = (int *)*piVar5;
                    piVar23 = piVar5;
                    piVar5 = piVar14;
                    piVar16 = piVar25;
                    if (piVar14 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar17) * 4) = 0x2013daf0;
              uVar20 = (uint)piVar16 & uVar17;
              piVar16 = (int *)*piVar23;
              while (piVar5 = piVar16, piVar5 != (int *)0x0) {
                uVar21 = piVar5[1] & uVar17;
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar5;
                    *piVar5 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                    **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar5;
                    piVar5 = piVar23;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar23 = piVar5;
                piVar16 = (int *)*piVar5;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar4 = *unaff_r11;
      if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar25 - 1U);
LAB_0c9692fa:
        iVar13 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piVar25) goto LAB_0c9692fa;
      iVar13 = ((int)unaff_r4 - (int)piVar25 * ((uint)unaff_r4 / (uint)piVar25)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar13;
      piVar23 = *(int **)(iVar4 + iVar13);
      if (piVar23 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar15 = *piVar23;
      *piVar23 = (int)piVar15;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    unaff_r4 = (int *)(unaff_r7 + 0xac);
    piVar23 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    *(int **)(unaff_r7 + 0x1c) = piVar23;
    pbVar7 = (byte *)(iVar12 + 0x10);
    unaff_r9 = piVar5;
    if (piVar23 == unaff_r4) goto LAB_0c968cbe;
    pbVar3 = pbVar7;
    if ((int)((uint)*(byte *)(iVar12 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar20 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar7 = pbVar3;
    uVar17 = uVar20;
    if (3 < uVar20) goto LAB_0c968e76;
LAB_0c969006:
    uVar21 = uVar17;
    pbVar8 = pbVar3;
    uVar20 = uVar17;
    if (uVar17 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar21 = uVar21 ^ (uint)pbVar8[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar16 = (int *)(unaff_r7 + 0x138);
    piVar23 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar5 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar23;
    if (piVar23 != (int *)0x0) {
      uVar17 = (int)piVar23 - 1;
      piVar16 = (int *)((uint)piVar23 & uVar17);
      if (piVar16 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar5 & uVar17);
      }
      else {
        piVar22 = piVar5;
        if (piVar23 <= piVar5) {
          piVar22 = (int *)((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23));
        }
      }
      unaff_r9 = (int *)((int)piVar22 << 2);
      piVar25 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        if (piVar16 == (int *)0x0) {
          do {
            if (piVar5 == (int *)piVar25[1]) {
              piVar16 = (int *)piVar25[2];
              if (piVar5 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              piVar16 = (int *)((uint)piVar25[1] & uVar17);
              if (piVar22 != piVar16) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            piVar16 = (int *)piVar25[1];
            if (piVar5 == piVar16) {
              piVar16 = (int *)piVar25[2];
              if (piVar5 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              if (piVar23 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
              }
              if (piVar22 != piVar16) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
      }
    }
    piVar25 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar25 + 2;
    piVar22 = unaff_r11;
    if (piVar15 != (int *)0x0) {
      iVar12 = unaff_r11[-6];
      piVar25[2] = unaff_r11[-7];
      iVar4 = unaff_r11[-5];
      piVar25[3] = iVar12;
      piVar25[4] = iVar4;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar16 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar16 < (int *)0xb) {
          *(char *)(piVar25 + 5) = (char)((int)piVar16 << 1);
          iVar12 = (int)piVar25 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar16,0x11);
          cVar28 = (int)piVar16 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar15;
          if ((int *)0xffffffef < piVar16) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar16;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar16 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 0x10);
          piVar16 = *(int **)(unaff_r7 + 0x14);
          piVar15[4] = (int)piVar16;
          piVar15[5] = iVar12;
          piVar15[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar16 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r11[-3];
        iVar4 = unaff_r11[-2];
        piVar25[5] = unaff_r11[-4];
        piVar25[6] = iVar12;
        piVar25[7] = iVar4;
      }
      piVar16 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar32 = (float)piVar23 * fVar30;
    piVar25[1] = (int)piVar5;
    *piVar25 = 0;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar23 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *unaff_r4;
LAB_0c968dfa:
      puVar19 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar4 = unaff_r4[2];
      unaff_r4[2] = (int)piVar25;
      *piVar25 = iVar4;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013db04;
      if (*piVar25 != 0) {
        piVar22 = *(int **)(*piVar25 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
        }
        piVar16 = (int *)*unaff_r4;
        piVar16[(int)piVar22] = (int)piVar25;
      }
    }
    else {
      piVar15 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar23 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar23) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar19;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar19 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar16 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar16 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r9 * 4);
        piVar22 = (int *)unaff_r4[2];
        if (piVar22 != (int *)0x0) {
          piVar16 = (int *)((int)unaff_r9 + -1);
          piVar23 = (int *)piVar22[1];
          if (((uint)piVar16 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
            }
            piVar16 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar22;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar15[1];
                if (unaff_r9 <= piVar14) {
                  piVar16 = (int *)((uint)piVar14 / (uint)unaff_r9);
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)piVar16);
                }
                if (piVar14 != piVar23) {
                  piVar16 = (int *)*unaff_r4;
                  if (piVar16[(int)piVar14] != 0) goto code_r0x0c96926e;
                  piVar16[(int)piVar14] = (int)piVar22;
                }
                piVar24 = (int *)*piVar15;
                piVar23 = piVar14;
                piVar22 = piVar15;
                piVar15 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)piVar16) * 4) = 0x2013db04;
          uVar17 = (uint)piVar23 & (uint)piVar16;
          piVar23 = (int *)*piVar22;
          while (piVar15 = piVar23, piVar15 != (int *)0x0) {
            uVar20 = piVar15[1] & (uint)piVar16;
            if (uVar20 != uVar17) {
              if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar20 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar20 * 4);
                **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar15;
                uVar20 = uVar17;
                piVar15 = piVar22;
              }
            }
            uVar17 = uVar20;
            piVar22 = piVar15;
            piVar23 = (int *)*piVar15;
          }
        }
LAB_0c9692a6:
        piVar23 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar23 = (int *)unaff_r4[1];
        if (piVar23 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *unaff_r4;
            *unaff_r4 = (int)puVar19;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,unaff_r4[1] << 2);
              puVar19 = (undefined4 *)*unaff_r4;
            }
            piVar16 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar19 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar22 = (int *)unaff_r4[2];
            if (piVar22 != (int *)0x0) {
              piVar16 = (int *)0x0;
              piVar23 = (int *)piVar22[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar23) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar15 = unaff_r9;
          if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
            piVar14 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar14) {
LAB_0c96959a:
              piVar15 = piVar14;
              if (piVar23 <= piVar14) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  iVar12 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar23 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar5 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar15,0x40000000);
            cVar28 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar14) {
              piVar16 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar14 = (int *)(1 << ((uint)piVar16 & 0xff));
              if (unaff_r9 < piVar14) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar14 <= unaff_r9) goto LAB_0c96982e;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar15;
          puVar19 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar12 = *unaff_r4;
          piVar22 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar19;
          if (iVar12 == 0) {
            unaff_r4[1] = (int)piVar22;
          }
          else {
            iVar4 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar22;
            FUN_0c688864(iVar12,iVar4 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            puVar19 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar22;
          }
          piVar16 = (int *)0x0;
          *puVar19 = 0;
          if (piVar22 == (int *)0x1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar15 = (int *)piVar23[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar15 * 4 - iVar12 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar16 = (int *)((int)piVar22 + -1);
              piVar15 = (int *)piVar23[1];
              if (((uint)piVar16 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
                }
                piVar16 = (int *)*unaff_r4;
                piVar16[(int)piVar15] = 0x2013db04;
                piVar14 = (int *)*piVar23;
joined_r0x0c96953a:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar16 = (int *)piVar14[1];
                    if (piVar22 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                    }
                    if (piVar16 != piVar15) {
                      if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar23;
                    }
                    piVar24 = (int *)*piVar14;
                    piVar23 = piVar14;
                    piVar14 = piVar24;
                    piVar15 = piVar16;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)piVar16) * 4) = 0x2013db04;
              uVar17 = (uint)piVar15 & (uint)piVar16;
              piVar22 = (int *)*piVar23;
              while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                uVar20 = piVar15[1] & (uint)piVar16;
                if (uVar20 != uVar17) {
                  if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar20 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
                    **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar15;
                    piVar15 = piVar23;
                    uVar20 = uVar17;
                  }
                }
                uVar17 = uVar20;
                piVar23 = piVar15;
                piVar22 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar5 = (int *)((uint)piVar5 & (int)piVar23 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar5 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar5 < piVar23) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23)) * 4);
      puVar19 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar16 = (int *)*puVar19;
      *piVar25 = (int)piVar16;
      *puVar19 = piVar25;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar23 = (int *)unaff_r4[1];
  piVar5 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  piVar16 = (int *)*unaff_r4;
  *(int **)piVar16[(int)piVar14] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar23 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  piVar16 = *(int **)(*unaff_r4 + (int)piVar16 * 4);
  *piVar16 = (int)piVar14;
  piVar14 = (int *)*piVar23;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar23 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar5;
  piVar5 = (int *)*piVar23;
  goto joined_r0x0c968bc0;
code_r0x0c96911e:
  *piVar16 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar25;
  piVar25 = (int *)*piVar16;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar23 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar5;
  piVar5 = (int *)*piVar23;
  goto joined_r0x0c96940e;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar17 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar22 = (int *)*unaff_r4;
  uVar17 = (uint)piVar25 & (uint)piVar15;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
  piVar5 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar5 < (int *)((int)piVar15 + 1)) {
    piVar5 = (int *)((int)piVar15 + 1);
  }
  uVar17 = (int)piVar5 - 1U & (uint)piVar5;
joined_r0x0c9698f4:
  if (uVar17 != 0) {
LAB_0c969d32:
    piVar5 = (int *)FUN_0c14b6ec(piVar5);
    piVar25 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar5,0x40000000);
  cVar28 = (int)(piVar5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar5) goto LAB_0c96a406;
  puVar19 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
  iVar12 = *unaff_r4;
  *unaff_r4 = (int)puVar19;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,unaff_r4[1] << 2);
    puVar19 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar5;
  *puVar19 = 0;
  if (piVar5 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
    uVar17 = 0;
    piVar16 = (int *)piVar22[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)piVar5 * 4);
  piVar22 = (int *)unaff_r4[2];
  if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
  uVar17 = (int)piVar5 - 1;
  piVar16 = (int *)piVar22[1];
  if ((uVar17 & (uint)piVar5) != 0) {
    if (piVar5 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar25 = (int *)*piVar22;
joined_r0x0c969960:
    if (piVar25 != (int *)0x0) {
      do {
        piVar15 = piVar25;
        piVar14 = (int *)piVar15[1];
        if (piVar5 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar5 * ((uint)piVar14 / (uint)piVar5));
        }
        if (piVar14 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar22;
        }
        piVar25 = (int *)*piVar15;
        piVar16 = piVar14;
        piVar22 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar17) * 4) = 0x2013db04;
  uVar20 = (uint)piVar16 & uVar17;
  piVar16 = (int *)*piVar22;
  while (piVar5 = piVar16, piVar5 != (int *)0x0) {
    uVar21 = piVar5[1] & uVar17;
    if (uVar21 != uVar20) {
      if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar21 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar5;
        *piVar5 = **(undefined4 **)(*unaff_r4 + uVar21 * 4);
        **(int **)(*unaff_r4 + uVar21 * 4) = (int)piVar5;
        piVar5 = piVar22;
        uVar21 = uVar20;
      }
    }
    uVar20 = uVar21;
    piVar22 = piVar5;
    piVar16 = (int *)*piVar5;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar15;
  piVar25 = (int *)*piVar22;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar23;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar23;
  } while( true );
}


