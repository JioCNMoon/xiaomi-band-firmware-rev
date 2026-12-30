// FUN_0c968cd4 @ 0xc968cd4  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968cd4(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  byte *in_r3;
  undefined4 *puVar19;
  uint uVar20;
  int *unaff_r4;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968cd4:
  bVar1 = *in_r3;
joined_r0x0c968cd8:
  piVar22 = (int *)((uint)bVar1 << 0x1f);
  if ((int)piVar22 < 0) {
    piVar23 = *(int **)(in_r3 + 4);
    uVar2 = *(undefined4 *)(in_r3 + 8);
    if (piVar23 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar23 << 1);
      iVar10 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar23,0x11);
      cVar27 = (int)piVar23 + 0x11 < 0;
      if ((int *)0xffffffef < piVar23) {
LAB_0c96a406:
        piVar5 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar5 = extraout_r1;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x2013db04;
              piVar4 = (int *)*piVar22;
              while (piVar16 = piVar4, piVar16 != (int *)0x0) {
                piVar24 = (int *)piVar16[1];
                if (unaff_r10 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 -
                                   (int)unaff_r10 * ((uint)piVar24 / (uint)unaff_r10));
                }
                if (piVar24 != piVar5) {
                  if (*(int *)(*unaff_r4 + (int)piVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar24 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r4 + (int)piVar24 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar24 * 4) = piVar16;
                    piVar24 = piVar5;
                    piVar16 = piVar22;
                  }
                }
                piVar5 = piVar24;
                piVar22 = piVar16;
                piVar4 = (int *)*piVar16;
              }
LAB_0c9699b0:
              piVar5 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar5 + -1);
              piVar4 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar17 = (uint)piVar5 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar17 == 0) goto LAB_0c969c00;
              if (piVar5 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
              }
              puVar19 = (undefined4 *)unaff_r10[(int)piVar4];
              piVar22 = piVar16;
joined_r0x0c9699dc:
              if (puVar19 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar4 = *(int **)(*unaff_r11 + 4);
                  if (uVar17 == 0) {
                    piVar4 = (int *)((uint)piVar4 & (uint)piVar22);
                  }
                  else if (piVar5 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
                  }
                  piVar22 = (int *)*unaff_r4;
                  piVar22[(int)piVar4] = (int)unaff_r11;
                }
              }
              else {
                piVar22 = (int *)*puVar19;
                *unaff_r11 = (int)piVar22;
                *puVar19 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar24 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar23;
              unaff_r9 = piVar24;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar24 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar15 = unaff_r11 + 2;
              unaff_r11[2] = *piVar24;
              unaff_r11[3] = piVar24[1];
              unaff_r11[4] = piVar24[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar24 + 3);
              piVar4 = (int *)*piVar15;
              *(char *)(unaff_r11 + 8) = (char)piVar24[6];
              piVar23 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar4;
              piVar5 = (int *)unaff_r4[1];
              if (piVar5 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar4 < (int *)0x2) {
                  puVar19 = (undefined4 *)FUN_0c689664(8);
                  iVar10 = *unaff_r4;
                  *unaff_r4 = (int)puVar19;
                  if (iVar10 != 0) {
                    piVar4 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar4 = (int *)0x2;
                  *puVar19 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar4 == (int *)0x0) {
                  piVar4 = (int *)0x1;
                }
                uVar17 = (int)piVar4 - 1U & (uint)piVar4;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar5 + -1);
              uVar17 = (uint)piVar5 & (uint)piVar16;
              if (uVar17 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar25 = (int *)((uint)piVar4 & (uint)piVar16);
                puVar19 = (undefined4 *)unaff_r10[(int)piVar25];
              }
              else {
                piVar25 = piVar4;
                if (piVar5 <= piVar4) {
                  piVar25 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar19 = (undefined4 *)unaff_r10[(int)piVar25];
              }
              if ((puVar19 == (undefined4 *)0x0) ||
                 (piVar18 = (int *)*puVar19, piVar18 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar5 * fVar29;
                piVar22 = piVar16;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar24 = unaff_r9;
              if (uVar17 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar17;
LAB_0c9688c8:
                piVar22 = (int *)piVar18[1];
                if (piVar4 != piVar22) {
                  if (piVar5 <= piVar22) {
                    unaff_r10 = (int *)((uint)piVar22 / (uint)piVar5);
                    piVar22 = (int *)((int)piVar22 - (int)piVar5 * (int)unaff_r10);
                  }
                  if (piVar25 == piVar22) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar22 = (int *)piVar18[2];
                if ((int *)*piVar15 != piVar22) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar4 != (int *)piVar18[1]) {
                  piVar22 = (int *)((uint)piVar16 & (uint)piVar18[1]);
                  if (piVar25 == piVar22) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar22 = (int *)*piVar15;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar18[2] == piVar22) goto LAB_0c9688d6;
                piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
              } while (piVar18 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar5 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar5 * 2);
              if (piVar5 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar17 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar4 = piVar16;
              if (piVar16 < piVar24) {
                piVar4 = piVar24;
              }
              if (piVar4 == (int *)0x1) {
                piVar4 = (int *)0x2;
              }
              else {
                if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar5 < piVar4) goto LAB_0c9698f8;
                if (piVar5 <= piVar4) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              unaff_r10 = piVar4;
              if ((piVar5 < (int *)0x3) || (((int)piVar5 - 1U & (uint)piVar5) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar4 < piVar16) {
LAB_0c969e64:
                  unaff_r10 = piVar16;
                  if (piVar5 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                  cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                  if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar5 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar4 = (int *)((uint)piVar4 & (uint)piVar16);
                puVar19 = (undefined4 *)unaff_r10[(int)piVar4];
                uVar17 = 0;
                piVar22 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar4 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar4) goto LAB_0c969bd0;
              unaff_r10 = (int *)0x1;
LAB_0c969e72:
              puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
              iVar10 = *unaff_r4;
              *unaff_r4 = (int)puVar19;
              if (iVar10 == 0) {
                unaff_r4[1] = (int)unaff_r10;
              }
              else {
                FUN_0c688864(iVar10,unaff_r4[1] << 2);
                puVar19 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)unaff_r10;
              }
              uVar17 = 0;
              *puVar19 = 0;
              if (unaff_r10 == (int *)0x1) {
                piVar22 = (int *)unaff_r4[2];
                if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
                piVar5 = (int *)piVar22[1];
                goto LAB_0c96a382;
              }
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)unaff_r10 * 4 != iVar10);
              piVar22 = (int *)unaff_r4[2];
              if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
              uVar17 = (int)unaff_r10 - 1;
              piVar5 = (int *)piVar22[1];
              if ((uVar17 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar5 & uVar17) * 4) = 0x2013db04;
                uVar20 = (uint)piVar5 & uVar17;
                piVar5 = (int *)*piVar22;
                while (piVar4 = piVar5, piVar4 != (int *)0x0) {
                  uVar21 = piVar4[1] & uVar17;
                  if (uVar21 != uVar20) {
                    if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar21 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar4;
                      *piVar4 = **(int **)(*unaff_r4 + uVar21 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar21 * 4) = piVar4;
                      piVar4 = piVar22;
                      uVar21 = uVar20;
                    }
                  }
                  uVar20 = uVar21;
                  piVar22 = piVar4;
                  piVar5 = (int *)*piVar4;
                }
                goto LAB_0c9699b0;
              }
              if (unaff_r10 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)unaff_r10 * ((uint)piVar5 / (uint)unaff_r10));
              }
            } while( true );
          }
          piVar5 = (int *)0x13;
          piStack_c = piVar23;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar13 = *piVar5;
        *(int *)((int)register0x00000054 + 0x14) = piVar5[4];
        iVar10 = piVar5[3];
        piVar5[4] = 0x3f800000;
        *piVar5 = 0;
        uVar17 = piVar5[1];
        piVar22 = (int *)piVar5[2];
        piVar5[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar13;
        *(uint *)((int)register0x00000054 + 8) = uVar17;
        piVar5[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar5[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar10;
        if (iVar10 != 0) {
          uVar20 = piVar22[1];
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar20 = uVar20 & uVar17 - 1;
          }
          else if (uVar17 <= uVar20) {
            uVar20 = uVar20 - uVar17 * (uVar20 / uVar17);
          }
          *(undefined1 **)(iVar13 + uVar20 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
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
      iVar10 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar23;
      *(int *)(unaff_r7 + 0xb4) = iVar10;
    }
    func_0x0ca00680(iVar10,uVar2,(int)piVar23 + 1);
  }
  else {
    iVar10 = *(int *)(in_r3 + 4);
    iVar13 = *(int *)(in_r3 + 8);
    *unaff_r4 = *(int *)in_r3;
    unaff_r4[1] = iVar10;
    unaff_r4[2] = iVar13;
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
  piVar23 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar22 = piRam2013daec;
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
  if (piVar22 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar23] = 0;
      piVar5 = piRam2013daf0;
      piVar23 = (int *)((int)piVar23 + 1);
    } while (piVar22 != piVar23);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar5 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar5 + 2);
      FUN_0c15daf8(pbVar3,iVar10);
      piVar22 = (int *)(uint)*pbVar3;
      bVar26 = -1 < (int)piVar22 << 0x1f;
      if (bVar26) {
        piVar22 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar5 + 5) = *(undefined1 *)(iVar10 + 0xc);
      if (bVar26) {
        pbVar7 = (byte *)((int)piVar5 + 9);
      }
      else {
        piVar22 = (int *)piVar5[3];
        pbVar7 = (byte *)piVar5[4];
      }
      unaff_r10 = (int *)*piVar5;
      piVar23 = piVar22;
      if ((int *)0x3 < piVar22) {
        pbVar9 = pbVar7;
        piVar4 = piVar22;
        do {
          pbVar8 = pbVar9 + 4;
          piVar4 = (int *)((int)piVar4 * 0x5bd1e995 ^
                          (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
          pbVar9 = pbVar8;
        } while (pbVar8 != pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        piVar23 = (int *)((uint)piVar22 & 3);
        pbVar7 = pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        piVar22 = piVar4;
      }
      if (piVar23 == (int *)0x2) {
LAB_0c969a64:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
        piVar22 = (int *)(((uint)*pbVar7 ^ (uint)piVar22) * 0x5bd1e995);
      }
      else {
        if (piVar23 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar23 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar17 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar22 = (int *)(uVar17 ^ uVar17 >> 0xf);
      piVar5[1] = (int)piVar22;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar22 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar22 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            unaff_r4 = (int *)0x2;
            piVar22 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar5;
          piVar22 = (int *)FUN_0c689664(8);
          piVar5 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar23 = piRam2013dae8;
            piRam2013dae8 = piVar22;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar22;
          *piVar22 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar10 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar10) = 0;
            piVar22 = piRam2013daf0;
            iVar10 = iVar10 + 4;
          } while (iVar10 != (int)unaff_r4 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar17 = (int)unaff_r4 - 1;
            piVar23 = (int *)piRam2013daf0[1];
            if ((uVar17 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar23] = 0x2013daf0;
              piVar16 = (int *)*piVar22;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar16 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar16[1];
                  if (unaff_r4 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
                  }
                  if (piVar4 != piVar23) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar22;
                  }
                  piVar24 = (int *)*piVar16;
                  piVar22 = piVar16;
                  piVar16 = piVar24;
                  piVar23 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar22 = piRam2013daf0;
            piRam2013dae8[(uint)piVar23 & uVar17] = 0x2013daf0;
            uVar20 = (uint)piVar23 & uVar17;
            piVar23 = (int *)*piVar22;
            while (piVar16 = piVar23, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar21 = piVar16[1] & uVar17;
              if (uVar21 != uVar20) {
                if (piRam2013dae8[uVar21] == 0) {
                  piRam2013dae8[uVar21] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar21];
                  *(int **)piRam2013dae8[uVar21] = piVar16;
                  piVar16 = piVar22;
                  uVar21 = uVar20;
                }
              }
              uVar20 = uVar21;
              piVar22 = piVar16;
              piVar23 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar22 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar22 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar5;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar5 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar5;
            if (unaff_r4 < (int *)0x40000000) {
              piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar5 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar23 = piRam2013dae8;
              piRam2013dae8 = piVar22;
              if (bVar26) {
LAB_0c968b62:
                piVar22 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar5;
                FUN_0c688864(piVar23,(int)piVar22 << 2);
                piVar5 = *(int **)(unaff_r7 + 0x18);
              }
              uVar17 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar4 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar23 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar4) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar17 = (int)piVar4 - 1;
        piVar22 = (int *)piVar5[1];
        uVar20 = (uint)piVar4 & uVar17;
        piVar16 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar17 = (int)piRam2013daec - 1;
      uVar20 = (uint)piRam2013daec & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar17;
      piVar16 = piRam2013dae8;
      if (uVar20 == 0) {
        piVar24 = (int *)(uVar17 & (uint)piVar22);
      }
      else {
        piVar24 = piVar22;
        if (piVar4 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)piVar4 * ((uint)piVar22 / (uint)piVar4));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar24] != (undefined4 *)0x0) &&
         (piVar23 = *(int **)piRam2013dae8[(int)piVar24], piVar23 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(int **)(unaff_r7 + 0xc) = piVar5;
        *(uint *)(unaff_r7 + 0x18) = uVar20;
        *(int **)(unaff_r7 + 4) = piVar16;
        do {
          piVar16 = (int *)piVar23[1];
          if (piVar22 != piVar16) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar24 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968ad0;
                piVar16 = (int *)piVar23[1];
              } while (piVar22 != piVar16);
            }
            else {
              do {
                if (piVar4 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
                }
                if ((piVar24 != piVar16) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar16 = (int *)piVar23[1];
              } while (piVar22 != piVar16);
            }
          }
          bVar1 = *(byte *)(piVar23 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar17 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar10 = (int)piVar5 + 9;
LAB_0c96989a:
            if (uVar17 != 0) {
              pcVar12 = (char *)(iVar10 + -1);
              piVar16 = piVar23 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar16 != *pcVar12) break;
                if ((int)piVar23 + (uVar17 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar17 = piVar23[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar5[3] == uVar17) {
              iVar10 = piVar5[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar13 = piVar23[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar17 == *pbVar3 >> 1) {
            iVar13 = piVar23[4];
            iVar10 = (int)piVar5 + 9;
FUN_0c968ac0:
            iVar10 = FUN_0c130b48(iVar13,iVar10);
            if (iVar10 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
LAB_0c968ad0:
        uVar17 = *(uint *)(unaff_r7 + 8);
        uVar20 = *(uint *)(unaff_r7 + 0x18);
        piVar16 = *(int **)(unaff_r7 + 4);
        piVar5 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar4 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar20 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar4 * ((uint)piVar22 / (uint)piVar4));
        }
        piVar23 = (int *)piVar16[(int)piVar22];
        if (piVar23 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar5 = *piVar23;
        *piVar23 = (int)piVar5;
      }
      else {
        unaff_r4 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar23 = unaff_r4;
        if (((int *)0x2 < piVar4) &&
           (piVar22 = (int *)((int)piVar4 + -1), ((uint)piVar22 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar16) {
            piVar22 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
            piVar16 = (int *)(1 << ((uint)piVar22 & 0xff));
            if (unaff_r4 < piVar16) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar22 = piVar16;
          if (piVar16 <= unaff_r4) goto LAB_0c969aac;
          piVar23 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar5;
          piVar16 = (int *)FUN_0c689664((int)piVar23 * 4);
          piVar4 = piRam2013daec;
          piVar22 = piRam2013dae8;
          piVar5 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar16;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar5;
            FUN_0c688864(piVar22,(int)piVar4 << 2);
            piVar5 = *(int **)(unaff_r7 + 0x18);
          }
          uVar17 = 0;
          piRam2013daec = piVar23;
          *piRam2013dae8 = 0;
          if (piVar23 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar22 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar23 = piRam2013daf0;
              piRam2013dae8[(uint)piVar22 & uVar17] = 0x2013daf0;
              uVar20 = (uint)piVar22 & uVar17;
              piVar22 = (int *)*piVar23;
              while (piVar16 = piVar22, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
                uVar21 = piVar16[1] & uVar17;
                if (uVar21 != uVar20) {
                  if (piRam2013dae8[uVar21] == 0) {
                    piRam2013dae8[uVar21] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[uVar21];
                    *(int **)piRam2013dae8[uVar21] = piVar16;
                    piVar16 = piVar23;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar23 = piVar16;
                piVar22 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar10) = 0;
              piVar16 = piRam2013daf0;
              iVar10 = iVar10 + 4;
            } while ((int)piVar23 * 4 - iVar10 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar17 = (int)piVar23 - 1;
              piVar22 = (int *)piRam2013daf0[1];
              if ((uVar17 & (uint)piVar23) == 0) goto LAB_0c96a31e;
              if (piVar23 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
              }
              piRam2013dae8[(int)piVar22] = 0x2013daf0;
              piVar24 = (int *)*piVar16;
              piVar4 = piRam2013daec;
              while (piVar15 = piVar24, piRam2013daec = piVar4, piVar15 != (int *)0x0) {
                piVar4 = (int *)piVar15[1];
                if (piVar23 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23));
                }
                if (piVar4 != piVar22) {
                  if (piRam2013dae8[(int)piVar4] == 0) {
                    piRam2013dae8[(int)piVar4] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar15;
                    *piVar15 = *(int *)piRam2013dae8[(int)piVar4];
                    *(int **)piRam2013dae8[(int)piVar4] = piVar15;
                    piVar15 = piVar16;
                    piVar4 = piVar22;
                  }
                }
                piVar22 = piVar4;
                piVar4 = piRam2013daec;
                piVar16 = piVar15;
                piVar24 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar5;
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        piVar5 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar16) {
LAB_0c969d7e:
          bVar26 = piVar4 <= piVar16;
          piVar23 = piVar16;
          piVar4 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar23,0x40000000);
          cVar27 = (int)(piVar23 + -0x10000000) < 0;
          if (piVar23 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar24 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar16 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar5;
          FUN_0c688864(piVar4,(int)piVar24 << 2);
          piVar5 = *(int **)(unaff_r7 + 0x18);
          piVar16 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar17 = 0xffffffff;
        piVar22 = (int *)piVar5[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar22 = (int *)((uint)piVar22 & uVar17);
        piVar23 = (int *)piVar16[(int)piVar22];
        uVar20 = 0;
        if (piVar23 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar5 = (int)piRam2013daf0;
        piRam2013daf0 = piVar5;
        piRam2013dae8[(int)piVar22] = 0x2013daf0;
        if (*piVar5 != 0) {
          piVar22 = *(int **)(*piVar5 + 4);
          if (uVar20 == 0) {
            piVar22 = (int *)((uint)piVar22 & uVar17);
          }
          else if (piVar4 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar4 * ((uint)piVar22 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar22] = (int)piVar5;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      if (unaff_r10 == (int *)0x0) goto LAB_0c96a040;
      piVar5 = unaff_r10;
      if (iVar10 == unaff_r7 + 0xac) {
        bVar1 = *(byte *)(unaff_r10 + 2);
        piVar22 = (int *)*unaff_r10;
        while( true ) {
          piVar23 = piVar22;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
            FUN_0c688864(unaff_r10,0x18);
          }
          else {
            FUN_0c688864(unaff_r10,0x18);
          }
          if (piVar23 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar23 + 2);
          piVar22 = (int *)*piVar23;
          unaff_r10 = piVar23;
        }
        goto LAB_0c968cbe;
      }
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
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
    pbVar11 = pbVar9 + 4;
    uVar21 = uVar21 * 0x5bd1e995 ^
             (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar9 = pbVar11;
  } while (pbVar11 != pbVar8);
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
    piVar4 = piRam2013daec;
    uVar17 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar17 ^ uVar17 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar21 = (int)piRam2013daec - 1;
      uVar17 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar17;
      if (uVar17 == 0) {
        piVar5 = (int *)((uint)unaff_r4 & uVar21);
      }
      else {
        piVar5 = unaff_r4;
        if (piVar4 <= unaff_r4) {
          piVar5 = (int *)((int)unaff_r4 - (int)piVar4 * ((uint)unaff_r4 / (uint)piVar4));
        }
      }
      piVar22 = (int *)piRam2013dae8[(int)piVar5];
      *(int *)(unaff_r7 + 0x18) = (int)piVar5 << 2;
      unaff_r9 = piVar5;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(byte **)(unaff_r7 + 0xc) = pbVar7;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar23 = (int *)piVar22[1];
          if (unaff_r4 != piVar23) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar5 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968f50;
                piVar23 = (int *)piVar22[1];
              } while (unaff_r4 != piVar23);
            }
            else {
              do {
                if (piVar4 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
                }
                if ((piVar5 != piVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c968f50;
                piVar23 = (int *)piVar22[1];
              } while (unaff_r4 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar20) &&
               (iVar10 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x10),uVar20),
               iVar10 == 0)) {
LAB_0c969046:
              iVar10 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar23 = piVar22 + 2;
            while( true ) {
              piVar23 = (int *)((int)piVar23 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar23 != *pcVar12) break;
              if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
LAB_0c968f50:
        pbVar7 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar23 = piVar16 + 2;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    if (piVar23 != (int *)0x0) {
      piVar22 = (int *)((uint)*(byte *)(iVar10 + -1) << 0x1f);
      if ((int)piVar22 < 0) {
        unaff_r9 = *(int **)(iVar10 + 3);
        uVar2 = *(undefined4 *)(iVar10 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
          iVar13 = (int)piVar16 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar27 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar10;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar13 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar10 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          piVar16[4] = iVar13;
          piVar16[2] = uVar17 | 1;
          piVar16[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar10;
        func_0x0ca00680(iVar13,uVar2,(int)unaff_r9 + 1);
        iVar10 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar13 = *(int *)(iVar10 + 3);
        iVar14 = *(int *)(iVar10 + 7);
        *piVar23 = *(int *)(iVar10 + -1);
        piVar16[3] = iVar13;
        piVar16[4] = iVar14;
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar10 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar4 * fRam2013daf8;
    piVar16[1] = (int)unaff_r4;
    *piVar16 = 0;
    piVar5 = unaff_r9;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar4 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar13 = *(int *)(unaff_r7 + 0x18);
      piVar22 = piRam2013dae8;
LAB_0c968fb8:
      piVar23 = *(int **)((int)piVar22 + iVar13);
      if (piVar23 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar16 = (int)piRam2013daf0;
      piRam2013daf0 = piVar16;
      *(undefined4 *)((int)piVar22 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar16 != 0) {
        piVar22 = *(int **)(*piVar16 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar4 * ((uint)piVar22 / (uint)piVar4));
        }
        piRam2013dae8[(int)piVar22] = (int)piVar16;
      }
    }
    else {
      piVar22 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar23 < piVar22) {
        piVar23 = piVar22;
      }
      if (piVar23 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar23 = (int *)0x2;
          piVar22 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar10;
        piVar22 = (int *)FUN_0c689664(8);
        iVar10 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar23 = (int *)0x2;
          piVar4 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          goto LAB_0c9690ac;
        }
        piVar23 = (int *)0x2;
        piRam2013dae8 = piVar22;
        *piVar22 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar13 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
          piVar22 = piRam2013daf0;
          iVar13 = iVar13 + 4;
        } while ((int)piVar23 * 4 - iVar13 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar17 = (int)piVar23 - 1;
          piVar4 = (int *)piRam2013daf0[1];
          if ((uVar17 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23));
            }
            piRam2013dae8[(int)piVar4] = 0x2013daf0;
            piVar24 = (int *)*piVar22;
joined_r0x0c96910c:
            if (piVar24 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar24[1];
                if (piVar23 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23));
                }
                if (piVar15 != piVar4) {
                  if (piRam2013dae8[(int)piVar15] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar15] = (int)piVar22;
                }
                piVar25 = (int *)*piVar24;
                piVar22 = piVar24;
                piVar24 = piVar25;
                piVar4 = piVar15;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar22 = piRam2013daf0;
          piRam2013dae8[(uint)piVar4 & uVar17] = 0x2013daf0;
          uVar20 = (uint)piVar4 & uVar17;
          piVar23 = (int *)*piVar22;
          while (piVar4 = piVar23, piVar4 != (int *)0x0) {
            uVar21 = piVar4[1] & uVar17;
            if (uVar21 != uVar20) {
              if (piRam2013dae8[uVar21] == 0) {
                piRam2013dae8[uVar21] = (int)piVar22;
              }
              else {
                *piVar22 = *piVar4;
                *piVar4 = *(int *)piRam2013dae8[uVar21];
                *(int **)piRam2013dae8[uVar21] = piVar4;
                piVar4 = piVar22;
                uVar21 = uVar20;
              }
            }
            uVar20 = uVar21;
            piVar22 = piVar4;
            piVar23 = (int *)*piVar4;
          }
        }
      }
      else {
        piVar22 = (int *)((int)piVar23 + -1);
        if (((uint)piVar22 & (uint)piVar23) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar10;
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          iVar10 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar23) {
          cVar28 = SBORROW4((int)piVar23,0x40000000);
          cVar27 = (int)(piVar23 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
          piVar22 = (int *)FUN_0c689664((int)piVar23 << 2);
          iVar10 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar4 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          if (bVar26) {
LAB_0c9690ac:
            piVar22 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar10;
            FUN_0c688864(piVar4,(int)piVar22 << 2);
            iVar10 = *(int *)(unaff_r7 + 0x18);
          }
          uVar17 = 0;
          piRam2013daec = piVar23;
          *piRam2013dae8 = 0;
          if (piVar23 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar4 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar4 = piRam2013daec;
          if (piVar23 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar22 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar22 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar10;
              piVar5 = (int *)FUN_0c14b6ec();
              iVar10 = *(int *)(unaff_r7 + 0x18);
              if (piVar23 < piVar5) {
LAB_0c96946e:
                unaff_r9 = piVar5;
                if (piVar4 <= piVar5) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar24 = piRam2013daec;
                piVar4 = piRam2013dae8;
                unaff_r9 = piVar23;
                if (piVar23 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar22 = piRam2013dae8;
                  piRam2013dae8 = piVar23;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar10;
                    FUN_0c688864(piVar4,(int)piVar24 << 2);
                    iVar10 = *(int *)(unaff_r7 + 0x18);
                    piVar22 = piRam2013dae8;
                  }
                  iVar13 = (int)unaff_r4 << 2;
                  piVar4 = (int *)0x0;
                  piRam2013daec = piVar23;
                  *(int *)(unaff_r7 + 0x18) = iVar13;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar22 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
                piVar5 = (int *)(1 << ((uint)piVar22 & 0xff));
                unaff_r9 = piVar23;
                if (piVar23 < piVar5) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar24 <= piVar23) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar10;
            piVar5 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar23 = piRam2013daec;
            piVar22 = piRam2013dae8;
            iVar10 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar5;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar10;
              FUN_0c688864(piVar22,(int)piVar23 << 2);
              iVar10 = *(int *)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar5 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar22 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar13 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
                piVar23 = piRam2013daf0;
                iVar13 = iVar13 + 4;
              } while ((int)unaff_r9 * 4 != iVar13);
              if (piRam2013daf0 != (int *)0x0) {
                uVar17 = (int)unaff_r9 - 1;
                piVar22 = (int *)piRam2013daf0[1];
                if ((uVar17 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar22] = 0x2013daf0;
                  piVar4 = (int *)*piVar23;
joined_r0x0c96940e:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar4[1];
                      if (unaff_r9 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                      }
                      if (piVar24 != piVar22) {
                        if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar24] = (int)piVar23;
                      }
                      piVar15 = (int *)*piVar4;
                      piVar23 = piVar4;
                      piVar4 = piVar15;
                      piVar22 = piVar24;
                      if (piVar15 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar23 = piRam2013daf0;
                piRam2013dae8[(uint)piVar22 & uVar17] = 0x2013daf0;
                uVar20 = (uint)piVar22 & uVar17;
                piVar22 = (int *)*piVar23;
                while (piVar4 = piVar22, piVar4 != (int *)0x0) {
                  uVar21 = piVar4[1] & uVar17;
                  if (uVar21 != uVar20) {
                    if (piRam2013dae8[uVar21] == 0) {
                      piRam2013dae8[uVar21] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar4;
                      *piVar4 = *(int *)piRam2013dae8[uVar21];
                      *(int **)piRam2013dae8[uVar21] = piVar4;
                      piVar4 = piVar23;
                      uVar21 = uVar20;
                    }
                  }
                  uVar20 = uVar21;
                  piVar23 = piVar4;
                  piVar22 = (int *)*piVar4;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar4 = piRam2013daec;
      piVar22 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar13 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar13 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar13 * 4;
      piVar23 = (int *)piVar22[iVar13];
      if (piVar23 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar16 = *piVar23;
      *piVar23 = (int)piVar16;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar13 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar13;
    pbVar7 = (byte *)(iVar10 + 0x10);
    unaff_r9 = piVar5;
    if (iVar13 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar7;
    if ((int)((uint)*(byte *)(iVar10 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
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
    piVar22 = (int *)(unaff_r7 + 0x138);
    piVar23 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar5 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar23;
    if (piVar23 != (int *)0x0) {
      uVar17 = (int)piVar23 - 1;
      piVar22 = (int *)((uint)piVar23 & uVar17);
      if (piVar22 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar5 & uVar17);
      }
      else {
        piVar4 = piVar5;
        if (piVar23 <= piVar5) {
          piVar4 = (int *)((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23));
        }
      }
      unaff_r9 = (int *)((int)piVar4 << 2);
      piVar16 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (piVar22 == (int *)0x0) {
          do {
            if (piVar5 == (int *)piVar16[1]) {
              piVar22 = (int *)piVar16[2];
              if (piVar5 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              piVar22 = (int *)((uint)piVar16[1] & uVar17);
              if (piVar4 != piVar22) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar22 = (int *)piVar16[1];
            if (piVar5 == piVar22) {
              piVar22 = (int *)piVar16[2];
              if (piVar5 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              if (piVar23 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
              }
              if (piVar4 != piVar22) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar4 + 2;
    unaff_r11 = unaff_r10;
    if (piVar16 != (int *)0x0) {
      iVar10 = unaff_r10[-6];
      piVar4[2] = unaff_r10[-7];
      iVar13 = unaff_r10[-5];
      piVar4[3] = iVar10;
      piVar4[4] = iVar13;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar22 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar22 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar22 << 1);
          iVar10 = (int)piVar4 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar22,0x11);
          cVar27 = (int)piVar22 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar22;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          piVar22 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)piVar22;
          piVar16[5] = iVar10;
          piVar16[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar22 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar10 = unaff_r10[-3];
        iVar13 = unaff_r10[-2];
        piVar4[5] = unaff_r10[-4];
        piVar4[6] = iVar10;
        piVar4[7] = iVar13;
      }
      piVar22 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)piVar23 * fVar29;
    piVar4[1] = (int)piVar5;
    *piVar4 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar23 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar10 = *unaff_r4;
LAB_0c968dfa:
      puVar19 = *(undefined4 **)(iVar10 + (int)unaff_r9);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar13 = unaff_r4[2];
      unaff_r4[2] = (int)piVar4;
      *piVar4 = iVar13;
      *(undefined4 *)(iVar10 + (int)unaff_r9) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar5 = *(int **)(*piVar4 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar5 = (int *)((uint)piVar5 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar5) {
          piVar5 = (int *)((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23));
        }
        piVar22 = (int *)*unaff_r4;
        piVar22[(int)piVar5] = (int)piVar4;
      }
    }
    else {
      piVar16 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar16) {
        unaff_r9 = piVar16;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar23 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar23) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar19;
        if (iVar10 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar19 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar10 = 4;
        do {
          piVar22 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar22 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)unaff_r9 * 4);
        piVar23 = (int *)unaff_r4[2];
        if (piVar23 != (int *)0x0) {
          piVar22 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar23[1];
          if (((uint)piVar22 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            piVar22 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar24 = (int *)*piVar23;
joined_r0x0c96925e:
            if (piVar24 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar24[1];
                if (unaff_r9 <= piVar15) {
                  piVar22 = (int *)((uint)piVar15 / (uint)unaff_r9);
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar22);
                }
                if (piVar15 != piVar16) {
                  piVar22 = (int *)*unaff_r4;
                  if (piVar22[(int)piVar15] != 0) goto code_r0x0c96926e;
                  piVar22[(int)piVar15] = (int)piVar23;
                }
                piVar25 = (int *)*piVar24;
                piVar16 = piVar15;
                piVar23 = piVar24;
                piVar24 = piVar25;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar22) * 4) = 0x2013db04;
          uVar17 = (uint)piVar16 & (uint)piVar22;
          piVar16 = (int *)*piVar23;
          while (piVar24 = piVar16, piVar24 != (int *)0x0) {
            uVar20 = piVar24[1] & (uint)piVar22;
            if (uVar20 != uVar17) {
              if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar20 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar24;
                *piVar24 = **(int **)(*unaff_r4 + uVar20 * 4);
                **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar24;
                uVar20 = uVar17;
                piVar24 = piVar23;
              }
            }
            uVar17 = uVar20;
            piVar23 = piVar24;
            piVar16 = (int *)*piVar24;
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
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar10 = *unaff_r4;
            *unaff_r4 = (int)puVar19;
            if (iVar10 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar10,unaff_r4[1] << 2);
              puVar19 = (undefined4 *)*unaff_r4;
            }
            piVar22 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar19 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar22 = (int *)0x0;
              piVar16 = (int *)piVar23[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar23) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar16 = unaff_r9;
          if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
            piVar24 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar24) {
LAB_0c96959a:
              piVar16 = piVar24;
              if (piVar23 <= piVar24) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  iVar10 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar23 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar5 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar16,0x40000000);
            cVar27 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar24) {
              piVar22 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
              piVar24 = (int *)(1 << ((uint)piVar22 & 0xff));
              if (unaff_r9 < piVar24) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar24 <= unaff_r9) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar19 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar10 = *unaff_r4;
          piVar23 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar19;
          if (iVar10 == 0) {
            unaff_r4[1] = (int)piVar23;
          }
          else {
            iVar13 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar23;
            FUN_0c688864(iVar10,iVar13 << 2);
            piVar23 = *(int **)(unaff_r7 + 0x1c);
            puVar19 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar23;
          }
          piVar22 = (int *)0x0;
          *puVar19 = 0;
          if (piVar23 == (int *)0x1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar24 = (int *)piVar16[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)piVar16 * 4 - iVar10 != 0);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar22 = (int *)((int)piVar23 + -1);
              piVar24 = (int *)piVar16[1];
              if (((uint)piVar22 & (uint)piVar23) != 0) {
                if (piVar23 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
                }
                piVar22 = (int *)*unaff_r4;
                piVar22[(int)piVar24] = 0x2013db04;
                piVar15 = (int *)*piVar16;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar15[1];
                    if (piVar23 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
                    }
                    if (piVar22 != piVar24) {
                      if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar16;
                    }
                    piVar25 = (int *)*piVar15;
                    piVar16 = piVar15;
                    piVar15 = piVar25;
                    piVar24 = piVar22;
                    if (piVar25 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & (uint)piVar22) * 4) = 0x2013db04;
              uVar17 = (uint)piVar24 & (uint)piVar22;
              piVar23 = (int *)*piVar16;
              while (piVar24 = piVar23, piVar24 != (int *)0x0) {
                uVar20 = piVar24[1] & (uint)piVar22;
                if (uVar20 != uVar17) {
                  if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar20 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar24;
                    *piVar24 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
                    **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar24;
                    piVar24 = piVar16;
                    uVar20 = uVar17;
                  }
                }
                uVar17 = uVar20;
                piVar16 = piVar24;
                piVar23 = (int *)*piVar24;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar10 = *unaff_r4;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar5 = (int *)((uint)piVar5 & (int)piVar23 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar5 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar5 < piVar23) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar5 - (int)piVar23 * ((uint)piVar5 / (uint)piVar23)) * 4);
      puVar19 = *(undefined4 **)(iVar10 + (int)unaff_r9);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar22 = (int *)*puVar19;
      *piVar4 = (int)piVar22;
      *puVar19 = piVar4;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar23 = (int *)unaff_r4[1];
  piVar5 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar23 = *piVar24;
  *piVar24 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar22 = (int *)*unaff_r4;
  *(int **)piVar22[(int)piVar15] = piVar24;
  piVar24 = (int *)*piVar23;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar16 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  piVar22 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
  *piVar22 = (int)piVar15;
  piVar15 = (int *)*piVar16;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar22 = *piVar16;
  *piVar16 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar16;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c968bc0;
LAB_0c96a040:
  if (iVar10 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  goto LAB_0c968e56;
code_r0x0c969420:
  *piVar23 = *piVar4;
  *piVar4 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar4;
  piVar4 = (int *)*piVar23;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar22 = *piVar24;
  *piVar24 = *(int *)piRam2013dae8[(int)piVar15];
  *(int **)piRam2013dae8[(int)piVar15] = piVar24;
  piVar24 = (int *)*piVar22;
  goto joined_r0x0c96910c;
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c968cd2;
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  in_r3 = (byte *)0x2013dadc;
  bVar1 = bRam2013dadc;
  goto joined_r0x0c968cd8;
LAB_0c968cd2:
  in_r3 = (byte *)0x2013dadc;
  goto code_r0x0c968cd4;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar17 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar17 = (uint)piVar5 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar4 < (int *)((int)piVar16 + 1)) {
    piVar4 = (int *)((int)piVar16 + 1);
  }
  uVar17 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar17 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar5 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar4,0x40000000);
  cVar27 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar19 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar10 = *unaff_r4;
  *unaff_r4 = (int)puVar19;
  if (iVar10 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar10,unaff_r4[1] << 2);
    puVar19 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar4;
  *puVar19 = 0;
  if (piVar4 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
    uVar17 = 0;
    piVar5 = (int *)piVar22[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar10 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar10) = 0;
    iVar10 = iVar10 + 4;
  } while (iVar10 != (int)piVar4 * 4);
  piVar22 = (int *)unaff_r4[2];
  if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
  uVar17 = (int)piVar4 - 1;
  piVar5 = (int *)piVar22[1];
  if ((uVar17 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar5) {
      piVar5 = (int *)((int)piVar5 - (int)piVar4 * ((uint)piVar5 / (uint)piVar4));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar22;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar24 = piVar16;
        piVar15 = (int *)piVar24[1];
        if (piVar4 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar4 * ((uint)piVar15 / (uint)piVar4));
        }
        if (piVar15 != piVar5) {
          if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar22;
        }
        piVar16 = (int *)*piVar24;
        piVar5 = piVar15;
        piVar22 = piVar24;
        if ((int *)*piVar24 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar5 & uVar17) * 4) = 0x2013db04;
  uVar20 = (uint)piVar5 & uVar17;
  piVar5 = (int *)*piVar22;
  while (piVar4 = piVar5, piVar4 != (int *)0x0) {
    uVar21 = piVar4[1] & uVar17;
    if (uVar21 != uVar20) {
      if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar21 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar4;
        *piVar4 = **(undefined4 **)(*unaff_r4 + uVar21 * 4);
        **(int **)(*unaff_r4 + uVar21 * 4) = (int)piVar4;
        piVar4 = piVar22;
        uVar21 = uVar20;
      }
    }
    uVar20 = uVar21;
    piVar22 = piVar4;
    piVar5 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar22 = *piVar24;
  *piVar24 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4) = piVar24;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar23;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar10 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar10 != 0) {
        FUN_0c688864(iVar10,*(int *)((int)register0x00000054 + 8) << 2);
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


