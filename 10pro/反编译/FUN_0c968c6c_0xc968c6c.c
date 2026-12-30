// FUN_0c968c6c @ 0xc968c6c  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968c6c(void)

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
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *in_r3;
  undefined4 *puVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *piVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar25;
  int *unaff_r11;
  int *piVar26;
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
  
code_r0x0c968c6c:
  *(int **)(unaff_r7 + 0x1c) = in_r3;
  if (unaff_r10 == (int *)0x0) {
    if (in_r3 != unaff_r4) goto LAB_0c968e56;
  }
  else {
    if (in_r3 != unaff_r4) goto LAB_0c9689ae;
    bVar1 = *(byte *)(unaff_r10 + 2);
    piVar20 = (int *)*unaff_r10;
    while( true ) {
      piVar22 = piVar20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x18);
      }
      else {
        FUN_0c688864(unaff_r10,0x18);
      }
      if (piVar22 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar22 + 2);
      piVar20 = (int *)*piVar22;
      unaff_r10 = piVar22;
    }
  }
LAB_0c968cbe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar20 = piRam2013dae0;
  iVar12 = iRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar20 = piRam2013dae0;
    iVar12 = iRam2013dae4;
  }
  piVar22 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar20;
  iRam2013dae4 = iVar12;
  if ((int)piVar22 < 0) {
    if (piVar20 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar20 << 1);
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar20,0x11);
      cVar28 = (int)piVar20 + 0x11 < 0;
      piVar25 = unaff_r10;
      if ((int *)0xffffffef < piVar20) {
LAB_0c96a406:
        piVar5 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            piVar5 = piVar25;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
              piVar25 = (int *)*piVar22;
              while (piVar14 = piVar25, piVar14 != (int *)0x0) {
                piVar23 = (int *)piVar14[1];
                if (piVar5 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
                }
                if (piVar23 != piVar24) {
                  if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar14;
                    *piVar14 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar14;
                    piVar23 = piVar24;
                    piVar14 = piVar22;
                  }
                }
                piVar24 = piVar23;
                piVar22 = piVar14;
                piVar25 = (int *)*piVar14;
              }
LAB_0c9699b0:
              piVar24 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar14 = (int *)((int)piVar24 + -1);
              piVar5 = (int *)unaff_r11[1];
              piVar25 = (int *)*unaff_r4;
              uVar16 = (uint)piVar24 & (uint)piVar14;
LAB_0c9699c4:
              if (uVar16 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar24 * ((uint)piVar5 / (uint)piVar24));
              }
              puVar18 = (undefined4 *)piVar25[(int)piVar5];
              piVar22 = piVar14;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar5 = *(int **)(*unaff_r11 + 4);
                  if (uVar16 == 0) {
                    piVar5 = (int *)((uint)piVar5 & (uint)piVar22);
                  }
                  else if (piVar24 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar24 * ((uint)piVar5 / (uint)piVar24));
                  }
                  piVar22 = (int *)*unaff_r4;
                  piVar22[(int)piVar5] = (int)unaff_r11;
                }
              }
              else {
                piVar22 = (int *)*puVar18;
                *unaff_r11 = (int)piVar22;
                *puVar18 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar23 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar20;
              unaff_r9 = piVar23;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar23 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar23;
              unaff_r11[3] = piVar23[1];
              unaff_r11[4] = piVar23[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar23 + 3);
              piVar5 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar23[6];
              piVar20 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar5;
              piVar24 = (int *)unaff_r4[1];
              if (piVar24 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar5 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar5 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar12 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar12 != 0) {
                    piVar5 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar5 = (int *)0x2;
                  *puVar18 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar5 == (int *)0x0) {
                  piVar5 = (int *)0x1;
                }
                uVar16 = (int)piVar5 - 1U & (uint)piVar5;
                goto joined_r0x0c9698f4;
              }
              piVar14 = (int *)((int)piVar24 + -1);
              uVar16 = (uint)piVar24 & (uint)piVar14;
              if (uVar16 == 0) {
                piVar25 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar5 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar25[(int)piVar26];
              }
              else {
                piVar26 = piVar5;
                if (piVar24 <= piVar5) {
                  piVar26 = (int *)((int)piVar5 - (int)piVar24 * ((uint)piVar5 / (uint)piVar24));
                }
                piVar25 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)piVar25[(int)piVar26];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar17 = (int *)*puVar18, piVar17 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar32 = (float)piVar24 * fVar30;
                piVar22 = piVar14;
                if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar23 = unaff_r9;
              if (uVar16 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar16;
LAB_0c9688c8:
                piVar22 = (int *)piVar17[1];
                if (piVar5 != piVar22) {
                  if (piVar24 <= piVar22) {
                    piVar25 = (int *)((uint)piVar22 / (uint)piVar24);
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * (int)piVar25);
                  }
                  if (piVar26 == piVar22) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar22 = (int *)piVar17[2];
                if ((int *)*piVar21 != piVar22) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar5 != (int *)piVar17[1]) {
                  piVar22 = (int *)((uint)piVar14 & (uint)piVar17[1]);
                  if (piVar26 == piVar22) {
                    piVar17 = (int *)*piVar17;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar22 = (int *)*piVar21;
                piVar25 = (int *)0x0;
                if ((int *)piVar17[2] == piVar22) goto LAB_0c9688d6;
                piVar17 = (int *)*piVar17;
joined_r0x0c969d4e:
              } while (piVar17 != (int *)0x0);
              piVar25 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar32 = (float)piVar24 * fVar30;
              if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar14 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar16 != 0) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
              piVar5 = piVar14;
              if (piVar14 < piVar23) {
                piVar5 = piVar23;
              }
              if (piVar5 == (int *)0x1) {
                piVar5 = (int *)0x2;
              }
              else {
                if (((int)piVar5 - 1U & (uint)piVar5) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar24 < piVar5) goto LAB_0c9698f8;
                if (piVar24 <= piVar5) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
                if (piVar5 < piVar25) {
LAB_0c969e64:
                  piVar5 = piVar25;
                  if (piVar24 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)piVar5,0x40000000);
                  cVar28 = (int)(piVar5 + -0x10000000) < 0;
                  piVar25 = piVar5;
                  if (piVar5 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar5 != (int *)0x0) goto LAB_0c969e6a;
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  piVar25 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  piVar25 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar14 = (int *)0xffffffff;
                piVar5 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar5 = (int *)((uint)piVar5 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar25[(int)piVar5];
                uVar16 = 0;
                piVar22 = piVar14;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar25) {
                piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                if (piVar5 < piVar25) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar25 <= piVar5) goto LAB_0c969bd0;
              piVar5 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar5 * 4);
              iVar12 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar12 == 0) {
                unaff_r4[1] = (int)piVar5;
              }
              else {
                FUN_0c688864(iVar12,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar5;
              }
              uVar16 = 0;
              *puVar18 = 0;
              if (piVar5 == (int *)0x1) {
                piVar22 = (int *)unaff_r4[2];
                if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar22[1];
                goto LAB_0c96a382;
              }
              iVar12 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar12) = 0;
                iVar12 = iVar12 + 4;
              } while ((int)piVar5 * 4 != iVar12);
              piVar22 = (int *)unaff_r4[2];
              if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
              uVar16 = (int)piVar5 - 1;
              piVar24 = (int *)piVar22[1];
              if ((uVar16 & (uint)piVar5) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar16) * 4) = 0x2013db04;
                uVar19 = (uint)piVar24 & uVar16;
                piVar25 = (int *)*piVar22;
                while (piVar5 = piVar25, piVar5 != (int *)0x0) {
                  uVar15 = piVar5[1] & uVar16;
                  if (uVar15 != uVar19) {
                    if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar15 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar5;
                      *piVar5 = **(int **)(*unaff_r4 + uVar15 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar5;
                      piVar5 = piVar22;
                      uVar15 = uVar19;
                    }
                  }
                  uVar19 = uVar15;
                  piVar22 = piVar5;
                  piVar25 = (int *)*piVar5;
                }
                goto LAB_0c9699b0;
              }
              if (piVar5 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar5 * ((uint)piVar24 / (uint)piVar5));
              }
            } while( true );
          }
          piVar5 = (int *)0x13;
          piStack_c = piVar20;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar4 = *piVar5;
        *(int *)((int)register0x00000054 + 0x14) = piVar5[4];
        iVar12 = piVar5[3];
        piVar5[4] = 0x3f800000;
        *piVar5 = 0;
        uVar16 = piVar5[1];
        piVar20 = (int *)piVar5[2];
        piVar5[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar4;
        *(uint *)((int)register0x00000054 + 8) = uVar16;
        piVar5[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar20;
        piVar5[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar12;
        if (iVar12 != 0) {
          uVar19 = piVar20[1];
          if ((uVar16 & uVar16 - 1) == 0) {
            uVar19 = uVar19 & uVar16 - 1;
          }
          else if (uVar16 <= uVar19) {
            uVar19 = uVar19 - uVar16 * (uVar19 / uVar16);
          }
          *(undefined1 **)(iVar4 + uVar19 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar5[3] != 0) {
            uVar16 = piVar5[1];
            uVar19 = *(uint *)(piVar5[2] + 4);
            if ((uVar16 & uVar16 - 1) == 0) {
              uVar19 = uVar19 & uVar16 - 1;
            }
            else if (uVar16 <= uVar19) {
              uVar19 = uVar19 - uVar16 * (uVar19 / uVar16);
            }
            *(int **)(*piVar5 + uVar19 * 4) = piVar5 + 2;
          }
          piVar20 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar20 == (int *)0x0) goto LAB_0c96a4b8;
        piVar22 = (int *)*piVar20;
        if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar4 = FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar20;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,iVar12,(int)piVar20 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    unaff_r4[1] = (int)piVar20;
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
    unaff_r11 = piVar20;
    if (piVar20 == (int *)0x0) break;
LAB_0c9688e4:
    piVar20 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar20;
      if (piVar20 == (int *)0x0) goto LAB_0c968900;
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
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar18;
  uVar6 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar12 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    unaff_r10 = (int *)0x5bd1e995;
    pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar3 = pbVar7;
    piVar5 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar19 = *(uint *)(pbVar7 + 3);
    pbVar3 = *(byte **)(pbVar7 + 7);
    uVar16 = uVar19;
    if (uVar19 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar8 = pbVar3 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar3;
    uVar15 = uVar19;
    do {
      pbVar10 = pbVar9 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar10;
    } while (pbVar10 != pbVar8);
    uVar16 = uVar19 & 3;
    if (uVar16 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar16 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
    }
    else {
      unaff_r9 = piVar5;
      if (uVar16 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar15 = (*pbVar8 ^ uVar15) * 0x5bd1e995;
      unaff_r9 = piVar5;
LAB_0c968ebe:
      uVar16 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar16 ^ uVar16 >> 0xf);
      if (piVar24 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar16 = (int)piVar24 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar16;
        if (((uint)piVar24 & uVar16) == 0) {
          piVar5 = (int *)((uint)unaff_r4 & uVar16);
        }
        else {
          piVar5 = unaff_r4;
          if (piVar24 <= unaff_r4) {
            piVar5 = (int *)((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24));
          }
        }
        piVar20 = *(int **)(*unaff_r11 + (int)piVar5 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar5 << 2;
        unaff_r9 = piVar5;
        if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar16;
          *(byte **)(unaff_r7 + 0xc) = pbVar7;
          *(byte **)(unaff_r7 + 0x10) = pbVar3;
          do {
            piVar22 = (int *)piVar20[1];
            if (unaff_r4 != piVar22) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar5 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968f50;
                  piVar22 = (int *)piVar20[1];
                } while (unaff_r4 != piVar22);
              }
              else {
                do {
                  if (piVar24 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24))
                    ;
                  }
                  if ((piVar5 != piVar22) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar22 = (int *)piVar20[1];
                } while (unaff_r4 != piVar22);
              }
            }
            bVar1 = *(byte *)(piVar20 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar20[3] == uVar19) &&
                 (iVar12 = FUN_0c130b48(piVar20[4],*(undefined4 *)(unaff_r7 + 0x10),uVar19),
                 iVar12 == 0)) {
LAB_0c969046:
                iVar12 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar19 == bVar1 >> 1) {
              if (uVar19 == 0) goto LAB_0c969046;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar22 = piVar20 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar22 != *pcVar11) break;
                if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
LAB_0c968f50:
          pbVar7 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar7;
      piVar14 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar14 + 2;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      piVar25 = unaff_r10;
      if (piVar20 != (int *)0x0) {
        piVar22 = (int *)((uint)*(byte *)(iVar12 + -1) << 0x1f);
        if ((int)piVar22 < 0) {
          unaff_r9 = *(int **)(iVar12 + 3);
          uVar2 = *(undefined4 *)(iVar12 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
            iVar4 = (int)piVar14 + 9;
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
            uVar16 = *(uint *)(unaff_r7 + 0x14);
            piVar14[4] = iVar4;
            piVar14[2] = uVar16 | 1;
            piVar14[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar12;
          func_0x0ca00680(iVar4,uVar2,(int)unaff_r9 + 1);
          iVar12 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar4 = *(int *)(iVar12 + 3);
          iVar13 = *(int *)(iVar12 + 7);
          *piVar20 = *(int *)(iVar12 + -1);
          piVar14[3] = iVar4;
          piVar14[4] = iVar13;
        }
        *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar12 + 0xb);
      }
      fVar30 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)piVar24 * fVar30;
      piVar14[1] = (int)unaff_r4;
      *piVar14 = 0;
      piVar5 = unaff_r9;
      if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
        if (piVar24 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar4 = *unaff_r11;
        iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar20 = *(int **)(iVar4 + iVar13);
        if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar14 = unaff_r11[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar14;
        *(undefined4 *)(iVar4 + iVar13) = 0x2013daf0;
        if (*piVar14 != 0) {
          piVar20 = *(int **)(*piVar14 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
          }
          *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar14;
        }
      }
      else {
        piVar22 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c96905e:
        fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar20 < piVar22) {
          piVar20 = piVar22;
        }
        if (piVar20 == (int *)0x1) {
          piVar24 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar24) {
            piVar20 = (int *)0x2;
            piVar22 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar12;
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar4 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar18;
          if (iVar4 != 0) {
            piVar20 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          piVar20 = (int *)0x2;
          *puVar18 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar20 * 4 - iVar4 != 0);
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            uVar16 = (int)piVar20 - 1;
            piVar25 = (int *)piVar22[1];
            if ((uVar16 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar25 * 4) = 0x2013daf0;
              piVar5 = (int *)*piVar22;
joined_r0x0c96910c:
              if (piVar5 != (int *)0x0) {
                do {
                  piVar24 = (int *)piVar5[1];
                  if (piVar20 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20))
                    ;
                  }
                  if (piVar24 != piVar25) {
                    if (*(int *)(*unaff_r11 + (int)piVar24 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar22;
                  }
                  piVar23 = (int *)*piVar5;
                  piVar22 = piVar5;
                  piVar5 = piVar23;
                  piVar25 = piVar24;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar25 & uVar16) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar25 & uVar16;
            piVar20 = (int *)*piVar22;
            while (piVar25 = piVar20, piVar25 != (int *)0x0) {
              uVar15 = piVar25[1] & uVar16;
              if (uVar15 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar25;
                  *piVar25 = **(int **)(*unaff_r11 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar25;
                  piVar25 = piVar22;
                  uVar15 = uVar19;
                }
              }
              uVar19 = uVar15;
              piVar22 = piVar25;
              piVar20 = (int *)*piVar25;
            }
          }
LAB_0c96915a:
          piVar24 = (int *)unaff_r11[1];
          piVar5 = unaff_r9;
        }
        else {
          piVar22 = (int *)((int)piVar20 + -1);
          if (((uint)piVar22 & (uint)piVar20) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar12;
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
            iVar12 = *(int *)(unaff_r7 + 0x18);
          }
          piVar24 = (int *)unaff_r11[1];
          if (piVar24 < piVar20) {
            cVar29 = SBORROW4((int)piVar20,0x40000000);
            cVar28 = (int)(piVar20 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar12;
            if (piVar20 < (int *)0x40000000) {
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
              iVar4 = *unaff_r11;
              iVar12 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar18;
              if (iVar4 != 0) {
LAB_0c9690ac:
                iVar13 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar12;
                FUN_0c688864(iVar4,iVar13 << 2);
                puVar18 = (undefined4 *)*unaff_r11;
                iVar12 = *(int *)(unaff_r7 + 0x18);
              }
              uVar16 = 0;
              unaff_r11[1] = (int)piVar20;
              *puVar18 = 0;
              if (piVar20 != (int *)0x1) goto LAB_0c9690cc;
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                piVar25 = (int *)piVar22[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (piVar20 < piVar24) {
            fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piVar24 < (int *)0x3) ||
               (piVar22 = (int *)((int)piVar24 + -1), ((uint)piVar22 & (uint)piVar24) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar12;
              piVar5 = (int *)FUN_0c14b6ec();
              iVar12 = *(int *)(unaff_r7 + 0x18);
              if (piVar20 < piVar5) {
LAB_0c96946e:
                unaff_r9 = piVar5;
                if (piVar24 <= piVar5) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = piVar20;
                if (piVar20 == (int *)0x0) {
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
                  piVar24 = (int *)0x0;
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
              if ((int *)0x1 < piVar23) {
                piVar22 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                piVar5 = (int *)(1 << ((uint)piVar22 & 0xff));
                unaff_r9 = piVar20;
                if (piVar20 < piVar5) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar23 <= piVar20) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar12;
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar4 = *unaff_r11;
            iVar12 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar18;
            if (iVar4 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar13 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar12;
              FUN_0c688864(iVar4,iVar13 << 2);
              puVar18 = (undefined4 *)*unaff_r11;
              iVar12 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar16 = 0;
            *puVar18 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar20 = (int *)unaff_r11[2];
              if (piVar20 != (int *)0x0) {
                piVar22 = (int *)piVar20[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)unaff_r9 * 4 != iVar4);
              piVar20 = (int *)unaff_r11[2];
              if (piVar20 != (int *)0x0) {
                uVar16 = (int)unaff_r9 - 1;
                piVar22 = (int *)piVar20[1];
                if ((uVar16 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
                  piVar25 = (int *)*piVar20;
joined_r0x0c96940e:
                  if (piVar25 != (int *)0x0) {
                    do {
                      piVar5 = (int *)piVar25[1];
                      if (unaff_r9 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 -
                                        (int)unaff_r9 * ((uint)piVar5 / (uint)unaff_r9));
                      }
                      if (piVar5 != piVar22) {
                        if (*(int *)(*unaff_r11 + (int)piVar5 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar5 * 4) = piVar20;
                      }
                      piVar24 = (int *)*piVar25;
                      piVar20 = piVar25;
                      piVar25 = piVar24;
                      piVar22 = piVar5;
                      if (piVar24 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar16) * 4) = 0x2013daf0;
                uVar19 = (uint)piVar22 & uVar16;
                piVar22 = (int *)*piVar20;
                while (piVar25 = piVar22, piVar25 != (int *)0x0) {
                  uVar15 = piVar25[1] & uVar16;
                  if (uVar15 != uVar19) {
                    if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar25;
                      *piVar25 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                      **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar25;
                      piVar25 = piVar20;
                      uVar15 = uVar19;
                    }
                  }
                  uVar19 = uVar15;
                  piVar20 = piVar25;
                  piVar22 = (int *)*piVar25;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar4 = *unaff_r11;
        if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar24 - 1U);
LAB_0c9692fa:
          iVar13 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar13;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar24) goto LAB_0c9692fa;
        iVar13 = ((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        piVar20 = *(int **)(iVar4 + iVar13);
        if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar14 = *piVar20;
        *piVar20 = (int)piVar14;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      unaff_r4 = (int *)(unaff_r7 + 0xac);
      piVar20 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
      *(int **)(unaff_r7 + 0x1c) = piVar20;
      pbVar7 = (byte *)(iVar12 + 0x10);
      unaff_r9 = piVar5;
      if (piVar20 == unaff_r4) goto LAB_0c968cbe;
      pbVar3 = pbVar7;
      if ((int)((uint)*(byte *)(iVar12 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar19 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar7 = pbVar3;
      uVar16 = uVar19;
      if (3 < uVar19) goto LAB_0c968e76;
LAB_0c969006:
      uVar15 = uVar16;
      pbVar8 = pbVar3;
      uVar19 = uVar16;
      if (uVar16 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar15 = uVar15 ^ (uint)pbVar8[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar4 * 4) = 0;
    unaff_r10 = piRam2013daf0;
    iVar4 = iVar4 + 1;
  } while (iVar12 != iVar4);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (unaff_r10 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar12 = *(int *)(unaff_r7 + 0x1c);
  pbVar3 = (byte *)(unaff_r10 + 2);
  FUN_0c15daf8(pbVar3,iVar12);
  piVar22 = (int *)(uint)*pbVar3;
  bVar27 = -1 < (int)piVar22 << 0x1f;
  if (bVar27) {
    piVar22 = (int *)(uint)(*pbVar3 >> 1);
  }
  *(undefined1 *)(unaff_r10 + 5) = *(undefined1 *)(iVar12 + 0xc);
  if (bVar27) {
    pbVar7 = (byte *)((int)unaff_r10 + 9);
  }
  else {
    piVar22 = (int *)unaff_r10[3];
    pbVar7 = (byte *)unaff_r10[4];
  }
  piVar25 = (int *)*unaff_r10;
  piVar20 = piVar22;
  if ((int *)0x3 < piVar22) {
    pbVar9 = pbVar7;
    piVar5 = piVar22;
    do {
      pbVar8 = pbVar9 + 4;
      piVar5 = (int *)((int)unaff_r9 * (int)piVar5 ^
                      (int)unaff_r9 *
                      ((int)unaff_r9 * *(int *)pbVar9 ^
                      (uint)((int)unaff_r9 * *(int *)pbVar9) >> 0x18));
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
    piVar20 = (int *)((uint)piVar22 & 3);
    pbVar7 = pbVar7 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    piVar22 = piVar5;
  }
  if (piVar20 == (int *)0x2) {
LAB_0c969a64:
    piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
    piVar22 = (int *)((int)unaff_r9 * ((uint)*pbVar7 ^ (uint)piVar22));
  }
  else {
    if (piVar20 == (int *)0x3) {
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (piVar20 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar16 = (int)unaff_r9 * ((uint)piVar22 ^ (uint)piVar22 >> 0xd);
  piVar22 = (int *)(uVar16 ^ uVar16 >> 0xf);
  unaff_r10[1] = (int)piVar22;
  piVar5 = (int *)unaff_r11[1];
  if (piVar5 == (int *)0x0) {
    fVar30 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar30 * unaff_s16 < fVar32) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar22 = (int *)0x1;
LAB_0c969a1c:
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (unaff_r4 < piVar22) {
      unaff_r4 = piVar22;
    }
    if (unaff_r4 == (int *)0x1) {
      if (piVar5 < (int *)0x2) {
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar12 != 0) {
          unaff_r4 = (int *)0x2;
          goto LAB_0c968b62;
        }
        unaff_r4 = (int *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c968b82;
      }
      unaff_r4 = (int *)0x2;
      piVar22 = (int *)0x1;
    }
    else {
LAB_0c968b36:
      piVar22 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar22 & (uint)unaff_r4) != 0) {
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
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
        iVar12 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar12 != 0) {
LAB_0c968b62:
          iVar4 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar12,iVar4 << 2);
          puVar18 = (undefined4 *)*unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
        }
        uVar16 = 0;
        unaff_r11[1] = (int)unaff_r4;
        *puVar18 = 0;
        if (unaff_r4 == (int *)0x1) {
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 == (int *)0x0) goto LAB_0c968c26;
          piVar22 = (int *)piVar20[1];
          goto LAB_0c969f28;
        }
LAB_0c968b82:
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r4 * 4);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          uVar16 = (int)unaff_r4 - 1;
          piVar22 = (int *)piVar20[1];
          if ((uVar16 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
            piVar5 = (int *)*piVar20;
joined_r0x0c968bc0:
            if (piVar5 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar5[1];
                if (unaff_r4 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4))
                  ;
                }
                if (piVar24 != piVar22) {
                  if (*(int *)(*unaff_r11 + (int)piVar24 * 4) != 0) goto code_r0x0c968bea;
                  *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar20;
                }
                piVar14 = (int *)*piVar5;
                piVar20 = piVar5;
                piVar5 = piVar14;
                piVar22 = piVar24;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c26;
          }
LAB_0c969f28:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar16) * 4) = 0x2013daf0;
          uVar19 = (uint)piVar22 & uVar16;
          piVar22 = (int *)*piVar20;
          while (piVar5 = piVar22, piVar5 != (int *)0x0) {
            uVar15 = piVar5[1] & uVar16;
            if (uVar15 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar15 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar5;
                *piVar5 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar5;
                piVar5 = piVar20;
                uVar15 = uVar19;
              }
            }
            uVar19 = uVar15;
            piVar20 = piVar5;
            piVar22 = (int *)*piVar5;
          }
        }
LAB_0c968c26:
        piVar5 = (int *)unaff_r11[1];
LAB_0c968c2a:
        uVar19 = (int)piVar5 - 1;
        piVar22 = (int *)unaff_r10[1];
        iVar12 = *unaff_r11;
        uVar16 = (uint)piVar5 & uVar19;
LAB_0c968c36:
        if (uVar16 == 0) {
LAB_0c969ae0:
          piVar22 = (int *)((uint)piVar22 & uVar19);
          piVar20 = *(int **)(iVar12 + (int)piVar22 * 4);
          uVar16 = 0;
          piVar24 = unaff_r10;
          unaff_r10 = piVar25;
        }
        else {
          if (piVar5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
          }
          piVar20 = *(int **)(iVar12 + (int)piVar22 * 4);
          piVar24 = unaff_r10;
          unaff_r10 = piVar25;
        }
        if (piVar20 == (int *)0x0) {
          *piVar24 = unaff_r11[2];
          unaff_r11[2] = (int)piVar24;
          *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
          if (*piVar24 != 0) {
            piVar20 = *(int **)(*piVar24 + 4);
            if (uVar16 == 0) {
              piVar20 = (int *)((uint)piVar20 & uVar19);
            }
            else if (piVar5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar5 * ((uint)piVar20 / (uint)piVar5));
            }
            *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar24;
          }
        }
        else {
          *piVar24 = *piVar20;
          *piVar20 = (int)piVar24;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
        unaff_r4 = (int *)(unaff_r7 + 0xac);
        in_r3 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        goto code_r0x0c968c6c;
      }
    }
    if (piVar5 <= unaff_r4) goto LAB_0c968c2a;
  }
  else {
    uVar19 = (int)piVar5 - 1;
    uVar16 = (uint)piVar5 & uVar19;
    *(uint *)(unaff_r7 + 0x14) = uVar19;
    if (uVar16 == 0) {
      piVar24 = (int *)(uVar19 & (uint)piVar22);
    }
    else {
      piVar24 = piVar22;
      if (piVar5 <= piVar22) {
        piVar24 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
      }
    }
    iVar12 = *unaff_r11;
    puVar18 = *(undefined4 **)(iVar12 + (int)piVar24 * 4);
    if ((puVar18 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar18, piVar20 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = piVar25;
      *(uint *)(unaff_r7 + 8) = uVar19;
      *(int **)(unaff_r7 + 0xc) = unaff_r10;
      *(uint *)(unaff_r7 + 0x18) = uVar16;
      *(int *)(unaff_r7 + 4) = iVar12;
      do {
        piVar25 = (int *)piVar20[1];
        if (piVar22 != piVar25) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar24 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968ad0;
              piVar25 = (int *)piVar20[1];
            } while (piVar22 != piVar25);
          }
          else {
            do {
              if (piVar5 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar5 * ((uint)piVar25 / (uint)piVar5));
              }
              if ((piVar24 != piVar25) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar25 = (int *)piVar20[1];
            } while (piVar22 != piVar25);
          }
        }
        bVar1 = *(byte *)(piVar20 + 2);
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar16 != *pbVar3 >> 1) goto LAB_0c968aca;
          iVar12 = (int)unaff_r10 + 9;
LAB_0c96989a:
          if (uVar16 != 0) {
            pcVar11 = (char *)(iVar12 + -1);
            piVar25 = piVar20 + 2;
            while( true ) {
              piVar25 = (int *)((int)piVar25 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar25 != *pcVar11) break;
              if ((int)piVar20 + (uVar16 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar16 = piVar20[3];
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
          if (unaff_r10[3] == uVar16) {
            iVar12 = unaff_r10[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar4 = piVar20[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar16 == *pbVar3 >> 1) {
          iVar4 = piVar20[4];
          iVar12 = (int)unaff_r10 + 9;
FUN_0c968ac0:
          iVar12 = FUN_0c130b48(iVar4,iVar12);
          if (iVar12 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
LAB_0c968ad0:
      uVar19 = *(uint *)(unaff_r7 + 8);
      uVar16 = *(uint *)(unaff_r7 + 0x18);
      iVar12 = *(int *)(unaff_r7 + 4);
      unaff_r10 = *(int **)(unaff_r7 + 0xc);
      piVar25 = *(int **)(unaff_r7 + 0x10);
    }
    fVar30 = (float)unaff_r11[4];
    fVar32 = (float)(unaff_r11[3] + 1);
    fVar31 = (float)piVar5 * fVar30;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c968c36;
    unaff_r4 = (int *)((int)piVar5 * 2);
    if (piVar5 < (int *)0x3) {
LAB_0c969cca:
      piVar22 = (int *)((int)unaff_r4 + 1);
      goto LAB_0c969a1c;
    }
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar5) != 0) {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < piVar22) {
      unaff_r4 = piVar22;
    }
    if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
    unaff_r4 = (int *)0x2;
  }
  fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  piVar20 = unaff_r4;
  if ((piVar5 < (int *)0x3) ||
     (piVar22 = (int *)((int)piVar5 + -1), ((uint)piVar22 & (uint)piVar5) != 0)) {
    *(int **)(unaff_r7 + 0x18) = unaff_r10;
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    unaff_r10 = *(int **)(unaff_r7 + 0x18);
    if (piVar24 <= unaff_r4) goto LAB_0c969aac;
LAB_0c969d7e:
    piVar20 = piVar24;
    if (piVar5 <= piVar24) goto LAB_0c968c26;
  }
  else if (piVar24 < (int *)0x2) {
    piVar22 = piVar24;
    if (unaff_r4 < piVar24) {
      piVar20 = (int *)0x1;
      goto LAB_0c969d8c;
    }
LAB_0c969aac:
    if (unaff_r4 == (int *)0x0) {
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
      uVar19 = 0xffffffff;
      piVar22 = (int *)unaff_r10[1];
      goto LAB_0c969ae0;
    }
  }
  else {
    piVar22 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
    piVar24 = (int *)(1 << ((uint)piVar22 & 0xff));
    if (unaff_r4 < piVar24) goto LAB_0c969d7e;
  }
  cVar29 = SBORROW4((int)piVar20,0x40000000);
  cVar28 = (int)(piVar20 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
LAB_0c969d8c:
  *(int **)(unaff_r7 + 0x18) = unaff_r10;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
  iVar12 = *unaff_r11;
  unaff_r10 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar18;
  if (iVar12 == 0) {
    unaff_r11[1] = (int)piVar20;
  }
  else {
    iVar4 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = unaff_r10;
    FUN_0c688864(iVar12,iVar4 << 2);
    puVar18 = (undefined4 *)*unaff_r11;
    unaff_r10 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar20;
  }
  uVar16 = 0;
  *puVar18 = 0;
  if (piVar20 == (int *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c968c26;
    piVar5 = (int *)piVar22[1];
    goto LAB_0c96a31e;
  }
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)piVar20 * 4 - iVar12 != 0);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 != (int *)0x0) {
    uVar16 = (int)piVar20 - 1;
    piVar5 = (int *)piVar22[1];
    if ((uVar16 & (uint)piVar20) == 0) {
LAB_0c96a31e:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar5 & uVar16) * 4) = 0x2013daf0;
      uVar19 = (uint)piVar5 & uVar16;
      piVar20 = (int *)*piVar22;
      while (piVar5 = piVar20, piVar5 != (int *)0x0) {
        uVar15 = piVar5[1] & uVar16;
        if (uVar15 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar15 * 4) = piVar22;
          }
          else {
            *piVar22 = *piVar5;
            *piVar5 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
            **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar5;
            piVar5 = piVar22;
            uVar15 = uVar19;
          }
        }
        uVar19 = uVar15;
        piVar22 = piVar5;
        piVar20 = (int *)*piVar5;
      }
    }
    else {
      if (piVar20 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar20 * ((uint)piVar5 / (uint)piVar20));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar5 * 4) = 0x2013daf0;
      for (piVar24 = (int *)*piVar22; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        piVar14 = (int *)piVar24[1];
        if (piVar20 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
        }
        if (piVar14 != piVar5) {
          if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
            *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
          }
          else {
            *piVar22 = *piVar24;
            *piVar24 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar24;
            piVar24 = piVar22;
            piVar14 = piVar5;
          }
        }
        piVar22 = piVar24;
        piVar5 = piVar14;
      }
    }
  }
  goto LAB_0c968c26;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar22 = (int *)(unaff_r7 + 0x138);
    piVar20 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar5 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar16 = (int)piVar20 - 1;
      piVar22 = (int *)((uint)piVar20 & uVar16);
      if (piVar22 == (int *)0x0) {
        piVar25 = (int *)((uint)piVar5 & uVar16);
      }
      else {
        piVar25 = piVar5;
        if (piVar20 <= piVar5) {
          piVar25 = (int *)((int)piVar5 - (int)piVar20 * ((uint)piVar5 / (uint)piVar20));
        }
      }
      unaff_r9 = (int *)((int)piVar25 << 2);
      piVar24 = *(int **)(*unaff_r4 + (int)piVar25 * 4);
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        if (piVar22 == (int *)0x0) {
          do {
            if (piVar5 == (int *)piVar24[1]) {
              piVar22 = (int *)piVar24[2];
              if (piVar5 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              piVar22 = (int *)((uint)piVar24[1] & uVar16);
              if (piVar25 != piVar22) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            piVar22 = (int *)piVar24[1];
            if (piVar5 == piVar22) {
              piVar22 = (int *)piVar24[2];
              if (piVar5 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              if (piVar20 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
              }
              if (piVar25 != piVar22) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar24 + 2;
    piVar25 = unaff_r11;
    if (piVar14 != (int *)0x0) {
      iVar12 = unaff_r11[-6];
      piVar24[2] = unaff_r11[-7];
      iVar4 = unaff_r11[-5];
      piVar24[3] = iVar12;
      piVar24[4] = iVar4;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar22 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar22 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar22 << 1);
          iVar12 = (int)piVar24 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar22,0x11);
          cVar28 = (int)piVar22 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar22;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          uVar16 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar22 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar22;
          piVar14[5] = iVar12;
          piVar14[3] = uVar16 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar22 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r11[-3];
        iVar4 = unaff_r11[-2];
        piVar24[5] = unaff_r11[-4];
        piVar24[6] = iVar12;
        piVar24[7] = iVar4;
      }
      piVar22 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar32 = (float)piVar20 * fVar30;
    piVar24[1] = (int)piVar5;
    *piVar24 = 0;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar20 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *unaff_r4;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar4 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar4;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar25 = *(int **)(*piVar24 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
        }
        piVar22 = (int *)*unaff_r4;
        piVar22[(int)piVar25] = (int)piVar24;
      }
    }
    else {
      piVar14 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar20 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar20) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar22 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar22 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r9 * 4);
        piVar20 = (int *)unaff_r4[2];
        if (piVar20 != (int *)0x0) {
          piVar22 = (int *)((int)unaff_r9 + -1);
          piVar25 = (int *)piVar20[1];
          if (((uint)piVar22 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)unaff_r9 * ((uint)piVar25 / (uint)unaff_r9));
            }
            piVar22 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
            piVar14 = (int *)*piVar20;
joined_r0x0c96925e:
            if (piVar14 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar14[1];
                if (unaff_r9 <= piVar23) {
                  piVar22 = (int *)((uint)piVar23 / (uint)unaff_r9);
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * (int)piVar22);
                }
                if (piVar23 != piVar25) {
                  piVar22 = (int *)*unaff_r4;
                  if (piVar22[(int)piVar23] != 0) goto code_r0x0c96926e;
                  piVar22[(int)piVar23] = (int)piVar20;
                }
                piVar21 = (int *)*piVar14;
                piVar25 = piVar23;
                piVar20 = piVar14;
                piVar14 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & (uint)piVar22) * 4) = 0x2013db04;
          uVar16 = (uint)piVar25 & (uint)piVar22;
          piVar25 = (int *)*piVar20;
          while (piVar14 = piVar25, piVar14 != (int *)0x0) {
            uVar19 = piVar14[1] & (uint)piVar22;
            if (uVar19 != uVar16) {
              if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar19 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + uVar19 * 4);
                **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar14;
                uVar19 = uVar16;
                piVar14 = piVar20;
              }
            }
            uVar16 = uVar19;
            piVar20 = piVar14;
            piVar25 = (int *)*piVar14;
          }
        }
LAB_0c9692a6:
        piVar20 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar20 = (int *)unaff_r4[1];
        if (piVar20 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *unaff_r4;
            *unaff_r4 = (int)puVar18;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,unaff_r4[1] << 2);
              puVar18 = (undefined4 *)*unaff_r4;
            }
            piVar22 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar18 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar20 = (int *)unaff_r4[2];
            if (piVar20 != (int *)0x0) {
              piVar22 = (int *)0x0;
              piVar25 = (int *)piVar20[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar20) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar14 = unaff_r9;
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar23 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar23) {
LAB_0c96959a:
              piVar14 = piVar23;
              if (piVar20 <= piVar23) goto LAB_0c9692a6;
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
                piVar20 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar5 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar14,0x40000000);
            cVar28 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar23) {
              piVar22 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
              piVar23 = (int *)(1 << ((uint)piVar22 & 0xff));
              if (unaff_r9 < piVar23) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar23 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar12 = *unaff_r4;
          piVar20 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar18;
          if (iVar12 == 0) {
            unaff_r4[1] = (int)piVar20;
          }
          else {
            iVar4 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar20;
            FUN_0c688864(iVar12,iVar4 << 2);
            piVar20 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar20;
          }
          piVar22 = (int *)0x0;
          *puVar18 = 0;
          if (piVar20 == (int *)0x1) {
            piVar25 = (int *)unaff_r4[2];
            if (piVar25 != (int *)0x0) {
              piVar14 = (int *)piVar25[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar14 * 4 - iVar12 != 0);
            piVar25 = (int *)unaff_r4[2];
            if (piVar25 != (int *)0x0) {
              piVar22 = (int *)((int)piVar20 + -1);
              piVar14 = (int *)piVar25[1];
              if (((uint)piVar22 & (uint)piVar20) != 0) {
                if (piVar20 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
                }
                piVar22 = (int *)*unaff_r4;
                piVar22[(int)piVar14] = 0x2013db04;
                piVar23 = (int *)*piVar25;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar23[1];
                    if (piVar20 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                    }
                    if (piVar22 != piVar14) {
                      if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar25;
                    }
                    piVar21 = (int *)*piVar23;
                    piVar25 = piVar23;
                    piVar23 = piVar21;
                    piVar14 = piVar22;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)piVar22) * 4) = 0x2013db04;
              uVar16 = (uint)piVar14 & (uint)piVar22;
              piVar20 = (int *)*piVar25;
              while (piVar14 = piVar20, piVar14 != (int *)0x0) {
                uVar19 = piVar14[1] & (uint)piVar22;
                if (uVar19 != uVar16) {
                  if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar19 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
                    **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar14;
                    piVar14 = piVar25;
                    uVar19 = uVar16;
                  }
                }
                uVar16 = uVar19;
                piVar25 = piVar14;
                piVar20 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        piVar5 = (int *)((uint)piVar5 & (int)piVar20 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar5 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar5 < piVar20) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar5 - (int)piVar20 * ((uint)piVar5 / (uint)piVar20)) * 4);
      puVar18 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar22 = (int *)*puVar18;
      *piVar24 = (int)piVar22;
      *puVar18 = piVar24;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar20 = (int *)unaff_r4[1];
  piVar5 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar20 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  piVar22 = (int *)*unaff_r4;
  *(int **)piVar22[(int)piVar23] = piVar14;
  piVar14 = (int *)*piVar20;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar25 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  piVar22 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
  *piVar22 = (int)piVar23;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar22 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar5;
  piVar5 = (int *)*piVar22;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar20 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)piVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar5 * 4) = piVar25;
  piVar25 = (int *)*piVar20;
  goto joined_r0x0c96940e;
code_r0x0c968bea:
  *piVar20 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar5;
  piVar5 = (int *)*piVar20;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) {
LAB_0c969b2a:
    uVar16 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar25 = (int *)*unaff_r4;
  uVar16 = (uint)piVar24 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
  piVar5 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar5 < (int *)((int)piVar14 + 1)) {
    piVar5 = (int *)((int)piVar14 + 1);
  }
  uVar16 = (int)piVar5 - 1U & (uint)piVar5;
joined_r0x0c9698f4:
  if (uVar16 != 0) {
LAB_0c969d32:
    piVar5 = (int *)FUN_0c14b6ec(piVar5);
    piVar24 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar5,0x40000000);
  cVar28 = (int)(piVar5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar5) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
  iVar12 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar5;
  *puVar18 = 0;
  if (piVar5 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
    uVar16 = 0;
    piVar25 = (int *)piVar22[1];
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
  uVar16 = (int)piVar5 - 1;
  piVar25 = (int *)piVar22[1];
  if ((uVar16 & (uint)piVar5) != 0) {
    if (piVar5 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar5 * ((uint)piVar25 / (uint)piVar5));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
    piVar24 = (int *)*piVar22;
joined_r0x0c969960:
    if (piVar24 != (int *)0x0) {
      do {
        piVar14 = piVar24;
        piVar23 = (int *)piVar14[1];
        if (piVar5 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
        }
        if (piVar23 != piVar25) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
        }
        piVar24 = (int *)*piVar14;
        piVar25 = piVar23;
        piVar22 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & uVar16) * 4) = 0x2013db04;
  uVar19 = (uint)piVar25 & uVar16;
  piVar25 = (int *)*piVar22;
  while (piVar5 = piVar25, piVar5 != (int *)0x0) {
    uVar15 = piVar5[1] & uVar16;
    if (uVar15 != uVar19) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar5;
        *piVar5 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
        **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar5;
        piVar5 = piVar22;
        uVar15 = uVar19;
      }
    }
    uVar19 = uVar15;
    piVar22 = piVar5;
    piVar25 = (int *)*piVar5;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar22 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar14;
  piVar24 = (int *)*piVar22;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar22;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar22;
  } while( true );
}


