// FUN_0c968c60 @ 0xc968c60  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968c60(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int in_r3;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int unaff_r7;
  int *piVar25;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar26;
  int *unaff_r11;
  int *piVar27;
  bool bVar28;
  char cVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968c60:
  unaff_r11[3] = in_r3;
LAB_0c968c64:
  iVar17 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar17;
  if (unaff_r10 == (int *)0x0) {
    if (iVar17 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar17 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(unaff_r10 + 2);
    piVar20 = (int *)*unaff_r10;
    while( true ) {
      piVar23 = piVar20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x18);
      }
      else {
        FUN_0c688864(unaff_r10,0x18);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 2);
      piVar20 = (int *)*piVar23;
      unaff_r10 = piVar23;
    }
  }
LAB_0c968cbe:
  piVar20 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar23 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar23 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar13 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar23;
  uRam2013dae4 = uVar2;
  if ((int)piVar13 < 0) {
    if (piVar23 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar23 << 1);
      iVar17 = unaff_r7 + 0xad;
    }
    else {
      cVar30 = SCARRY4((int)piVar23,0x11);
      cVar29 = (int)piVar23 + 0x11 < 0;
      piVar26 = unaff_r10;
      if ((int *)0xffffffef < piVar23) {
LAB_0c96a406:
        piVar4 = (int *)heapcheck();
        if (cVar29 == cVar30) {
          if (cVar30 == '\0') {
            func_0x0cd64a0c();
            piVar25 = extraout_r1;
            piVar4 = piVar26;
            do {
              *(undefined4 *)(*piVar20 + (int)piVar25 * 4) = 0x2013db04;
              piVar26 = (int *)*piVar13;
              while (piVar12 = piVar26, piVar12 != (int *)0x0) {
                piVar24 = (int *)piVar12[1];
                if (piVar4 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar4 * ((uint)piVar24 / (uint)piVar4));
                }
                if (piVar24 != piVar25) {
                  if (*(int *)(*piVar20 + (int)piVar24 * 4) == 0) {
                    *(int **)(*piVar20 + (int)piVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar12;
                    *piVar12 = **(int **)(*piVar20 + (int)piVar24 * 4);
                    **(undefined4 **)(*piVar20 + (int)piVar24 * 4) = piVar12;
                    piVar24 = piVar25;
                    piVar12 = piVar13;
                  }
                }
                piVar25 = piVar24;
                piVar13 = piVar12;
                piVar26 = (int *)*piVar12;
              }
LAB_0c9699b0:
              piVar25 = (int *)piVar20[1];
LAB_0c9699b4:
              piVar12 = (int *)((int)piVar25 + -1);
              piVar4 = (int *)unaff_r11[1];
              piVar26 = (int *)*piVar20;
              uVar15 = (uint)piVar25 & (uint)piVar12;
LAB_0c9699c4:
              if (uVar15 == 0) goto LAB_0c969c00;
              if (piVar25 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
              }
              puVar18 = (undefined4 *)piVar26[(int)piVar4];
              piVar13 = piVar12;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r11 = piVar20[2];
                piVar20[2] = (int)unaff_r11;
                *(undefined4 *)(*piVar20 + (int)piVar4 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar4 = *(int **)(*unaff_r11 + 4);
                  if (uVar15 == 0) {
                    piVar4 = (int *)((uint)piVar4 & (uint)piVar13);
                  }
                  else if (piVar25 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                  }
                  piVar13 = (int *)*piVar20;
                  piVar13[(int)piVar4] = (int)unaff_r11;
                }
              }
              else {
                piVar13 = (int *)*puVar18;
                *unaff_r11 = (int)piVar13;
                *puVar18 = unaff_r11;
              }
              piVar20[3] = piVar20[3] + 1;
              piVar24 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar23;
              unaff_r9 = piVar24;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar24 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar24;
              unaff_r11[3] = piVar24[1];
              unaff_r11[4] = piVar24[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar24 + 3);
              piVar4 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar24[6];
              piVar23 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar4;
              piVar25 = (int *)piVar20[1];
              if (piVar25 == (int *)0x0) {
                fVar31 = (float)FPRoundInt((float)(piVar20[3] + 1) / (float)piVar20[4],0x20,1,0);
                piVar4 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                if (piVar4 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar17 = *piVar20;
                  *piVar20 = (int)puVar18;
                  if (iVar17 != 0) {
                    piVar4 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar4 = (int *)0x2;
                  *puVar18 = 0;
                  piVar20[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar4 == (int *)0x0) {
                  piVar4 = (int *)0x1;
                }
                uVar15 = (int)piVar4 - 1U & (uint)piVar4;
                goto joined_r0x0c9698f4;
              }
              piVar12 = (int *)((int)piVar25 + -1);
              uVar15 = (uint)piVar25 & (uint)piVar12;
              if (uVar15 == 0) {
                piVar26 = (int *)*piVar20;
                piVar27 = (int *)((uint)piVar4 & (uint)piVar12);
                puVar18 = (undefined4 *)piVar26[(int)piVar27];
              }
              else {
                piVar27 = piVar4;
                if (piVar25 <= piVar4) {
                  piVar27 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                }
                piVar26 = (int *)*piVar20;
                puVar18 = (undefined4 *)piVar26[(int)piVar27];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar16 = (int *)*puVar18, piVar16 == (int *)0x0)) {
                fVar31 = (float)piVar20[4];
                fVar32 = (float)(piVar20[3] + 1);
                fVar33 = (float)piVar25 * fVar31;
                piVar13 = piVar12;
                if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar24 = unaff_r9;
              if (uVar15 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar15;
LAB_0c9688c8:
                piVar13 = (int *)piVar16[1];
                if (piVar4 != piVar13) {
                  if (piVar25 <= piVar13) {
                    piVar26 = (int *)((uint)piVar13 / (uint)piVar25);
                    piVar13 = (int *)((int)piVar13 - (int)piVar25 * (int)piVar26);
                  }
                  if (piVar27 == piVar13) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar13 = (int *)piVar16[2];
                if ((int *)*piVar21 != piVar13) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar4 != (int *)piVar16[1]) {
                  piVar13 = (int *)((uint)piVar12 & (uint)piVar16[1]);
                  if (piVar27 == piVar13) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar13 = (int *)*piVar21;
                piVar26 = (int *)0x0;
                if ((int *)piVar16[2] == piVar13) goto LAB_0c9688d6;
                piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
              } while (piVar16 != (int *)0x0);
              piVar26 = (int *)0x0;
LAB_0c969b2c:
              fVar31 = (float)piVar20[4];
              fVar32 = (float)(piVar20[3] + 1);
              fVar33 = (float)piVar25 * fVar31;
              if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar12 = (int *)((int)piVar25 * 2);
              if (piVar25 < (int *)0x3) goto LAB_0c969d10;
              fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (uVar15 != 0) {
                piVar12 = (int *)((int)piVar12 + 1);
              }
              piVar4 = piVar12;
              if (piVar12 < piVar24) {
                piVar4 = piVar24;
              }
              if (piVar4 == (int *)0x1) {
                piVar4 = (int *)0x2;
              }
              else {
                if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar25 < piVar4) goto LAB_0c9698f8;
                if (piVar25 <= piVar4) goto LAB_0c9699b4;
              }
              fVar31 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((piVar25 < (int *)0x3) || (((int)piVar25 - 1U & (uint)piVar25) != 0)) {
                piVar26 = (int *)FUN_0c14b6ec(piVar26);
                if (piVar4 < piVar26) {
LAB_0c969e64:
                  piVar4 = piVar26;
                  if (piVar25 <= piVar26) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar30 = SBORROW4((int)piVar4,0x40000000);
                  cVar29 = (int)(piVar4 + -0x10000000) < 0;
                  piVar26 = piVar4;
                  if (piVar4 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
                iVar17 = *piVar20;
                *piVar20 = 0;
                if (iVar17 == 0) {
                  piVar20[1] = 0;
                  piVar26 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar17,piVar20[1] << 2);
                  piVar26 = (int *)*piVar20;
                  piVar20[1] = 0;
                }
                piVar25 = (int *)0x0;
                piVar12 = (int *)0xffffffff;
                piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar4 = (int *)((uint)piVar4 & (uint)piVar12);
                puVar18 = (undefined4 *)piVar26[(int)piVar4];
                uVar15 = 0;
                piVar13 = piVar12;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar26) {
                piVar26 = (int *)(1 << (0x20U - LZCOUNT((int)piVar26 + -1) & 0xff));
                if (piVar4 < piVar26) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar26 <= piVar4) goto LAB_0c969bd0;
              piVar4 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar4 * 4);
              iVar17 = *piVar20;
              *piVar20 = (int)puVar18;
              if (iVar17 == 0) {
                piVar20[1] = (int)piVar4;
              }
              else {
                FUN_0c688864(iVar17,piVar20[1] << 2);
                puVar18 = (undefined4 *)*piVar20;
                piVar20[1] = (int)piVar4;
              }
              uVar15 = 0;
              *puVar18 = 0;
              if (piVar4 == (int *)0x1) {
                piVar13 = (int *)piVar20[2];
                if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
                piVar25 = (int *)piVar13[1];
                goto LAB_0c96a382;
              }
              iVar17 = 4;
              do {
                *(undefined4 *)(*piVar20 + iVar17) = 0;
                iVar17 = iVar17 + 4;
              } while ((int)piVar4 * 4 != iVar17);
              piVar13 = (int *)piVar20[2];
              if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
              uVar15 = (int)piVar4 - 1;
              piVar25 = (int *)piVar13[1];
              if ((uVar15 & (uint)piVar4) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar20 + ((uint)piVar25 & uVar15) * 4) = 0x2013db04;
                uVar19 = (uint)piVar25 & uVar15;
                piVar26 = (int *)*piVar13;
                while (piVar4 = piVar26, piVar4 != (int *)0x0) {
                  uVar14 = piVar4[1] & uVar15;
                  if (uVar14 != uVar19) {
                    if (*(int *)(*piVar20 + uVar14 * 4) == 0) {
                      *(int **)(*piVar20 + uVar14 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar4;
                      *piVar4 = **(int **)(*piVar20 + uVar14 * 4);
                      **(undefined4 **)(*piVar20 + uVar14 * 4) = piVar4;
                      piVar4 = piVar13;
                      uVar14 = uVar19;
                    }
                  }
                  uVar19 = uVar14;
                  piVar13 = piVar4;
                  piVar26 = (int *)*piVar4;
                }
                goto LAB_0c9699b0;
              }
              if (piVar4 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar4 * ((uint)piVar25 / (uint)piVar4));
              }
            } while( true );
          }
          piVar4 = (int *)0x13;
          piStack_c = piVar23;
          piStack_10 = piVar20;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar22 = *piVar4;
        *(int *)((int)register0x00000054 + 0x14) = piVar4[4];
        iVar17 = piVar4[3];
        piVar4[4] = 0x3f800000;
        *piVar4 = 0;
        uVar15 = piVar4[1];
        piVar20 = (int *)piVar4[2];
        piVar4[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar22;
        *(uint *)((int)register0x00000054 + 8) = uVar15;
        piVar4[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar20;
        piVar4[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar17;
        if (iVar17 != 0) {
          uVar19 = piVar20[1];
          if ((uVar15 & uVar15 - 1) == 0) {
            uVar19 = uVar19 & uVar15 - 1;
          }
          else if (uVar15 <= uVar19) {
            uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
          }
          *(undefined1 **)(iVar22 + uVar19 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar4[3] != 0) {
            uVar15 = piVar4[1];
            uVar19 = *(uint *)(piVar4[2] + 4);
            if ((uVar15 & uVar15 - 1) == 0) {
              uVar19 = uVar19 & uVar15 - 1;
            }
            else if (uVar15 <= uVar19) {
              uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
            }
            *(int **)(*piVar4 + uVar19 * 4) = piVar4 + 2;
          }
          piVar20 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar20 == (int *)0x0) goto LAB_0c96a4b8;
        piVar23 = (int *)*piVar20;
        if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar17 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar23;
      *(int *)(unaff_r7 + 0xb4) = iVar17;
    }
    func_0x0ca00680(iVar17,uVar2,(int)piVar23 + 1);
  }
  else {
    *piVar20 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar23;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(piVar20,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar23;
    if (piVar23 == (int *)0x0) break;
LAB_0c9688e4:
    piVar23 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar23;
      if (piVar23 == (int *)0x0) goto LAB_0c968900;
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
  iVar22 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar17 = iRam2013daec;
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar18;
  uVar5 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar17 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    unaff_r10 = (int *)0x5bd1e995;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar3 = pbVar6;
    piVar4 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar19 = *(uint *)(pbVar6 + 3);
    pbVar3 = *(byte **)(pbVar6 + 7);
    uVar15 = uVar19;
    if (uVar19 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar7 = pbVar3 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar3;
    uVar14 = uVar19;
    do {
      pbVar9 = pbVar8 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar9;
    } while (pbVar9 != pbVar7);
    uVar15 = uVar19 & 3;
    if (uVar15 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar15 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else {
      unaff_r9 = piVar4;
      if (uVar15 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar14 = (*pbVar7 ^ uVar14) * 0x5bd1e995;
      unaff_r9 = piVar4;
LAB_0c968ebe:
      uVar15 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      piVar25 = (int *)unaff_r11[1];
      piVar20 = (int *)(uVar15 ^ uVar15 >> 0xf);
      if (piVar25 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar15 = (int)piVar25 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar25 & uVar15;
        if (((uint)piVar25 & uVar15) == 0) {
          piVar4 = (int *)((uint)piVar20 & uVar15);
        }
        else {
          piVar4 = piVar20;
          if (piVar25 <= piVar20) {
            piVar4 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
          }
        }
        piVar23 = *(int **)(*unaff_r11 + (int)piVar4 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar4 << 2;
        unaff_r9 = piVar4;
        if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar15;
          *(byte **)(unaff_r7 + 0xc) = pbVar6;
          *(byte **)(unaff_r7 + 0x10) = pbVar3;
          do {
            piVar13 = (int *)piVar23[1];
            if (piVar20 != piVar13) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar4 != (int *)((uint)piVar13 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968f50;
                  piVar13 = (int *)piVar23[1];
                } while (piVar20 != piVar13);
              }
              else {
                do {
                  if (piVar25 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar25 * ((uint)piVar13 / (uint)piVar25))
                    ;
                  }
                  if ((piVar4 != piVar13) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar13 = (int *)piVar23[1];
                } while (piVar20 != piVar13);
              }
            }
            bVar1 = *(byte *)(piVar23 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar23[3] == uVar19) &&
                 (iVar17 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x10),uVar19),
                 iVar17 == 0)) {
LAB_0c969046:
                iVar17 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar19 == bVar1 >> 1) {
              if (uVar19 == 0) goto LAB_0c969046;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar13 = piVar23 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar13 != *pcVar10) break;
                if ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
LAB_0c968f50:
          pbVar6 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar6;
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar23 = piVar12 + 2;
      iVar17 = *(int *)(unaff_r7 + 0x14);
      piVar26 = unaff_r10;
      if (piVar23 != (int *)0x0) {
        piVar13 = (int *)((uint)*(byte *)(iVar17 + -1) << 0x1f);
        if ((int)piVar13 < 0) {
          unaff_r9 = *(int **)(iVar17 + 3);
          uVar2 = *(undefined4 *)(iVar17 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar12 + 2) = (char)((int)unaff_r9 << 1);
            iVar22 = (int)piVar12 + 9;
          }
          else {
            cVar30 = SCARRY4((int)unaff_r9,0x11);
            cVar29 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar17;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar22 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar17 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar15 = *(uint *)(unaff_r7 + 0x14);
            piVar12[4] = iVar22;
            piVar12[2] = uVar15 | 1;
            piVar12[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar17;
          func_0x0ca00680(iVar22,uVar2,(int)unaff_r9 + 1);
          iVar17 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar22 = *(int *)(iVar17 + 3);
          iVar11 = *(int *)(iVar17 + 7);
          *piVar23 = *(int *)(iVar17 + -1);
          piVar12[3] = iVar22;
          piVar12[4] = iVar11;
        }
        *(undefined1 *)(piVar12 + 5) = *(undefined1 *)(iVar17 + 0xb);
      }
      fVar31 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar25 * fVar31;
      piVar12[1] = (int)piVar20;
      *piVar12 = 0;
      piVar4 = unaff_r9;
      if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
        if (piVar25 == (int *)0x0) {
          piVar13 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar22 = *unaff_r11;
        iVar11 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar20 = *(int **)(iVar22 + iVar11);
        if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar12 = unaff_r11[2];
        iVar11 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar12;
        *(undefined4 *)(iVar22 + iVar11) = 0x2013daf0;
        if (*piVar12 != 0) {
          piVar20 = *(int **)(*piVar12 + 4);
          if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
            piVar20 = (int *)((uint)piVar20 & (int)piVar25 - 1U);
          }
          else if (piVar25 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
          }
          *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar12;
        }
      }
      else {
        piVar13 = (int *)((int)piVar25 * 2);
        if (piVar25 < (int *)0x3) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
        else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
LAB_0c96905e:
        fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (piVar23 < piVar13) {
          piVar23 = piVar13;
        }
        if (piVar23 == (int *)0x1) {
          piVar25 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar25) {
            piVar23 = (int *)0x2;
            piVar13 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar17;
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar22 = *unaff_r11;
          iVar17 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar18;
          if (iVar22 != 0) {
            piVar23 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          piVar23 = (int *)0x2;
          *puVar18 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar22 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar22) = 0;
            iVar22 = iVar22 + 4;
          } while ((int)piVar23 * 4 - iVar22 != 0);
          piVar13 = (int *)unaff_r11[2];
          if (piVar13 != (int *)0x0) {
            uVar15 = (int)piVar23 - 1;
            piVar26 = (int *)piVar13[1];
            if ((uVar15 & (uint)piVar23) != 0) {
              if (piVar23 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar26 * 4) = 0x2013daf0;
              piVar4 = (int *)*piVar13;
joined_r0x0c96910c:
              if (piVar4 != (int *)0x0) {
                do {
                  piVar25 = (int *)piVar4[1];
                  if (piVar23 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23))
                    ;
                  }
                  if (piVar25 != piVar26) {
                    if (*(int *)(*unaff_r11 + (int)piVar25 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar13;
                  }
                  piVar24 = (int *)*piVar4;
                  piVar13 = piVar4;
                  piVar4 = piVar24;
                  piVar26 = piVar25;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar26 & uVar15) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar26 & uVar15;
            piVar23 = (int *)*piVar13;
            while (piVar26 = piVar23, piVar26 != (int *)0x0) {
              uVar14 = piVar26[1] & uVar15;
              if (uVar14 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar26;
                  *piVar26 = **(int **)(*unaff_r11 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar26;
                  piVar26 = piVar13;
                  uVar14 = uVar19;
                }
              }
              uVar19 = uVar14;
              piVar13 = piVar26;
              piVar23 = (int *)*piVar26;
            }
          }
LAB_0c96915a:
          piVar25 = (int *)unaff_r11[1];
          piVar4 = unaff_r9;
        }
        else {
          piVar13 = (int *)((int)piVar23 + -1);
          if (((uint)piVar13 & (uint)piVar23) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar17;
            piVar23 = (int *)FUN_0c14b6ec(piVar23);
            iVar17 = *(int *)(unaff_r7 + 0x18);
          }
          piVar25 = (int *)unaff_r11[1];
          if (piVar25 < piVar23) {
            cVar30 = SBORROW4((int)piVar23,0x40000000);
            cVar29 = (int)(piVar23 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar17;
            if (piVar23 < (int *)0x40000000) {
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
              iVar22 = *unaff_r11;
              iVar17 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar18;
              if (iVar22 != 0) {
LAB_0c9690ac:
                iVar11 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar17;
                FUN_0c688864(iVar22,iVar11 << 2);
                puVar18 = (undefined4 *)*unaff_r11;
                iVar17 = *(int *)(unaff_r7 + 0x18);
              }
              uVar15 = 0;
              unaff_r11[1] = (int)piVar23;
              *puVar18 = 0;
              if (piVar23 != (int *)0x1) goto LAB_0c9690cc;
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                piVar26 = (int *)piVar13[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (piVar23 < piVar25) {
            fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((piVar25 < (int *)0x3) ||
               (piVar13 = (int *)((int)piVar25 + -1), ((uint)piVar13 & (uint)piVar25) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar17;
              piVar4 = (int *)FUN_0c14b6ec();
              iVar17 = *(int *)(unaff_r7 + 0x18);
              if (piVar23 < piVar4) {
LAB_0c96946e:
                unaff_r9 = piVar4;
                if (piVar25 <= piVar4) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = piVar23;
                if (piVar23 == (int *)0x0) {
                  iVar22 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar22 == 0) {
                    unaff_r11[1] = 0;
                    iVar22 = 0;
                  }
                  else {
                    iVar11 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar17;
                    FUN_0c688864(iVar22,iVar11 << 2);
                    iVar22 = *unaff_r11;
                    iVar17 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar11 = (int)piVar20 << 2;
                  piVar25 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar11;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar30 = SBORROW4((int)unaff_r9,0x40000000);
              cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar13 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
                piVar4 = (int *)(1 << ((uint)piVar13 & 0xff));
                unaff_r9 = piVar23;
                if (piVar23 < piVar4) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar24 <= piVar23) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar17;
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar22 = *unaff_r11;
            iVar17 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar18;
            if (iVar22 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar17;
              FUN_0c688864(iVar22,iVar11 << 2);
              puVar18 = (undefined4 *)*unaff_r11;
              iVar17 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar15 = 0;
            *puVar18 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar23 = (int *)unaff_r11[2];
              if (piVar23 != (int *)0x0) {
                piVar13 = (int *)piVar23[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar22 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar22) = 0;
                iVar22 = iVar22 + 4;
              } while ((int)unaff_r9 * 4 != iVar22);
              piVar23 = (int *)unaff_r11[2];
              if (piVar23 != (int *)0x0) {
                uVar15 = (int)unaff_r9 - 1;
                piVar13 = (int *)piVar23[1];
                if ((uVar15 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
                  piVar26 = (int *)*piVar23;
joined_r0x0c96940e:
                  if (piVar26 != (int *)0x0) {
                    do {
                      piVar4 = (int *)piVar26[1];
                      if (unaff_r9 <= piVar4) {
                        piVar4 = (int *)((int)piVar4 -
                                        (int)unaff_r9 * ((uint)piVar4 / (uint)unaff_r9));
                      }
                      if (piVar4 != piVar13) {
                        if (*(int *)(*unaff_r11 + (int)piVar4 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar4 * 4) = piVar23;
                      }
                      piVar25 = (int *)*piVar26;
                      piVar23 = piVar26;
                      piVar26 = piVar25;
                      piVar13 = piVar4;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar15) * 4) = 0x2013daf0;
                uVar19 = (uint)piVar13 & uVar15;
                piVar13 = (int *)*piVar23;
                while (piVar26 = piVar13, piVar26 != (int *)0x0) {
                  uVar14 = piVar26[1] & uVar15;
                  if (uVar14 != uVar19) {
                    if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar14 * 4) = piVar23;
                    }
                    else {
                      *piVar23 = *piVar26;
                      *piVar26 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                      **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar26;
                      piVar26 = piVar23;
                      uVar14 = uVar19;
                    }
                  }
                  uVar19 = uVar14;
                  piVar23 = piVar26;
                  piVar13 = (int *)*piVar26;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar22 = *unaff_r11;
        if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar25 - 1U);
LAB_0c9692fa:
          iVar11 = (int)piVar20 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar11;
          goto LAB_0c968fb8;
        }
        if (piVar20 < piVar25) goto LAB_0c9692fa;
        iVar11 = ((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        piVar20 = *(int **)(iVar22 + iVar11);
        if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar12 = *piVar20;
        *piVar20 = (int)piVar12;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar22 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar22;
      pbVar6 = (byte *)(iVar17 + 0x10);
      unaff_r9 = piVar4;
      if (iVar22 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar3 = pbVar6;
      if ((int)((uint)*(byte *)(iVar17 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar19 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar6 = pbVar3;
      uVar15 = uVar19;
      if (3 < uVar19) goto LAB_0c968e76;
LAB_0c969006:
      uVar14 = uVar15;
      pbVar7 = pbVar3;
      uVar19 = uVar15;
      if (uVar15 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar14 = uVar14 ^ (uint)pbVar7[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar22 * 4) = 0;
    unaff_r10 = piRam2013daf0;
    iVar22 = iVar22 + 1;
  } while (iVar17 != iVar22);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (unaff_r10 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  pbVar3 = (byte *)(unaff_r10 + 2);
  FUN_0c15daf8(pbVar3,iVar17);
  piVar20 = (int *)(uint)*pbVar3;
  bVar28 = -1 < (int)piVar20 << 0x1f;
  if (bVar28) {
    piVar20 = (int *)(uint)(*pbVar3 >> 1);
  }
  *(undefined1 *)(unaff_r10 + 5) = *(undefined1 *)(iVar17 + 0xc);
  if (bVar28) {
    pbVar6 = (byte *)((int)unaff_r10 + 9);
  }
  else {
    piVar20 = (int *)unaff_r10[3];
    pbVar6 = (byte *)unaff_r10[4];
  }
  piVar26 = (int *)*unaff_r10;
  piVar23 = piVar20;
  if ((int *)0x3 < piVar20) {
    pbVar8 = pbVar6;
    piVar13 = piVar20;
    do {
      pbVar7 = pbVar8 + 4;
      piVar13 = (int *)((int)unaff_r9 * (int)piVar13 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar8 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar8) >> 0x18));
      pbVar8 = pbVar7;
    } while (pbVar7 != pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
    piVar23 = (int *)((uint)piVar20 & 3);
    pbVar6 = pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
    piVar20 = piVar13;
  }
  if (piVar23 == (int *)0x2) {
LAB_0c969a64:
    piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
    piVar20 = (int *)((int)unaff_r9 * ((uint)*pbVar6 ^ (uint)piVar20));
  }
  else {
    if (piVar23 == (int *)0x3) {
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (piVar23 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar15 = (int)unaff_r9 * ((uint)piVar20 ^ (uint)piVar20 >> 0xd);
  piVar20 = (int *)(uVar15 ^ uVar15 >> 0xf);
  unaff_r10[1] = (int)piVar20;
  piVar4 = (int *)unaff_r11[1];
  if (piVar4 == (int *)0x0) {
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar31 * unaff_s16 < fVar33) << 0x1f) < 0) {
      piVar20 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar13 = (int *)0x1;
LAB_0c969a1c:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (piVar20 < piVar13) {
      piVar20 = piVar13;
    }
    if (piVar20 == (int *)0x1) {
      if (piVar4 < (int *)0x2) {
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar17 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar17 != 0) {
          piVar20 = (int *)0x2;
          goto LAB_0c968b62;
        }
        piVar20 = (int *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c968b82;
      }
      piVar20 = (int *)0x2;
      piVar13 = (int *)0x1;
    }
    else {
LAB_0c968b36:
      piVar13 = (int *)((int)piVar20 + -1);
      if (((uint)piVar13 & (uint)piVar20) != 0) {
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        piVar4 = (int *)unaff_r11[1];
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
      }
      if (piVar4 < piVar20) {
        cVar30 = SBORROW4((int)piVar20,0x40000000);
        cVar29 = (int)(piVar20 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
        puVar18 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
        iVar17 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar17 != 0) {
LAB_0c968b62:
          iVar22 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar17,iVar22 << 2);
          puVar18 = (undefined4 *)*unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
        }
        uVar15 = 0;
        unaff_r11[1] = (int)piVar20;
        *puVar18 = 0;
        if (piVar20 == (int *)0x1) {
          piVar23 = (int *)unaff_r11[2];
          if (piVar23 == (int *)0x0) goto LAB_0c968c26;
          piVar13 = (int *)piVar23[1];
          goto LAB_0c969f28;
        }
LAB_0c968b82:
        iVar17 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while (iVar17 != (int)piVar20 * 4);
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          uVar15 = (int)piVar20 - 1;
          piVar13 = (int *)piVar23[1];
          if ((uVar15 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
            piVar4 = (int *)*piVar23;
joined_r0x0c968bc0:
            if (piVar4 != (int *)0x0) {
              do {
                piVar25 = (int *)piVar4[1];
                if (piVar20 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
                }
                if (piVar25 != piVar13) {
                  if (*(int *)(*unaff_r11 + (int)piVar25 * 4) != 0) goto code_r0x0c968bea;
                  *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar23;
                }
                piVar12 = (int *)*piVar4;
                piVar23 = piVar4;
                piVar4 = piVar12;
                piVar13 = piVar25;
                if (piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c26;
          }
LAB_0c969f28:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar15) * 4) = 0x2013daf0;
          uVar19 = (uint)piVar13 & uVar15;
          piVar20 = (int *)*piVar23;
          while (piVar13 = piVar20, piVar13 != (int *)0x0) {
            uVar14 = piVar13[1] & uVar15;
            if (uVar14 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar13;
                piVar13 = piVar23;
                uVar14 = uVar19;
              }
            }
            uVar19 = uVar14;
            piVar23 = piVar13;
            piVar20 = (int *)*piVar13;
          }
        }
LAB_0c968c26:
        piVar4 = (int *)unaff_r11[1];
LAB_0c968c2a:
        uVar19 = (int)piVar4 - 1;
        piVar20 = (int *)unaff_r10[1];
        iVar17 = *unaff_r11;
        uVar15 = (uint)piVar4 & uVar19;
LAB_0c968c36:
        if (uVar15 == 0) {
LAB_0c969ae0:
          piVar20 = (int *)((uint)piVar20 & uVar19);
          piVar23 = *(int **)(iVar17 + (int)piVar20 * 4);
          uVar15 = 0;
          piVar13 = unaff_r10;
          unaff_r10 = piVar26;
        }
        else {
          if (piVar4 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar4 * ((uint)piVar20 / (uint)piVar4));
          }
          piVar23 = *(int **)(iVar17 + (int)piVar20 * 4);
          piVar13 = unaff_r10;
          unaff_r10 = piVar26;
        }
        if (piVar23 == (int *)0x0) {
          *piVar13 = unaff_r11[2];
          unaff_r11[2] = (int)piVar13;
          *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
          if (*piVar13 != 0) {
            piVar20 = *(int **)(*piVar13 + 4);
            if (uVar15 == 0) {
              piVar20 = (int *)((uint)piVar20 & uVar19);
            }
            else if (piVar4 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar4 * ((uint)piVar20 / (uint)piVar4));
            }
            *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar13;
          }
        }
        else {
          *piVar13 = *piVar23;
          *piVar23 = (int)piVar13;
        }
        in_r3 = unaff_r11[3] + 1;
        goto code_r0x0c968c60;
      }
    }
    if (piVar4 <= piVar20) goto LAB_0c968c2a;
  }
  else {
    uVar19 = (int)piVar4 - 1;
    uVar15 = (uint)piVar4 & uVar19;
    *(uint *)(unaff_r7 + 0x14) = uVar19;
    if (uVar15 == 0) {
      piVar13 = (int *)(uVar19 & (uint)piVar20);
    }
    else {
      piVar13 = piVar20;
      if (piVar4 <= piVar20) {
        piVar13 = (int *)((int)piVar20 - (int)piVar4 * ((uint)piVar20 / (uint)piVar4));
      }
    }
    iVar17 = *unaff_r11;
    puVar18 = *(undefined4 **)(iVar17 + (int)piVar13 * 4);
    if ((puVar18 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar18, piVar23 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = piVar26;
      *(uint *)(unaff_r7 + 8) = uVar19;
      *(int **)(unaff_r7 + 0xc) = unaff_r10;
      *(uint *)(unaff_r7 + 0x18) = uVar15;
      *(int *)(unaff_r7 + 4) = iVar17;
      do {
        piVar26 = (int *)piVar23[1];
        if (piVar20 != piVar26) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar13 != (int *)((uint)piVar26 & *(uint *)(unaff_r7 + 0x14))) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968ad0;
              piVar26 = (int *)piVar23[1];
            } while (piVar20 != piVar26);
          }
          else {
            do {
              if (piVar4 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar4 * ((uint)piVar26 / (uint)piVar4));
              }
              if ((piVar13 != piVar26) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar26 = (int *)piVar23[1];
            } while (piVar20 != piVar26);
          }
        }
        bVar1 = *(byte *)(piVar23 + 2);
        if ((bVar1 & 1) == 0) {
          uVar15 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar15 != *pbVar3 >> 1) goto LAB_0c968aca;
          iVar17 = (int)unaff_r10 + 9;
LAB_0c96989a:
          if (uVar15 != 0) {
            pcVar10 = (char *)(iVar17 + -1);
            piVar26 = piVar23 + 2;
            while( true ) {
              piVar26 = (int *)((int)piVar26 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar26 != *pcVar10) break;
              if ((int)piVar23 + (uVar15 - (int)piVar26) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar15 = piVar23[3];
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
          if (unaff_r10[3] == uVar15) {
            iVar17 = unaff_r10[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar22 = piVar23[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar15 == *pbVar3 >> 1) {
          iVar22 = piVar23[4];
          iVar17 = (int)unaff_r10 + 9;
FUN_0c968ac0:
          iVar17 = FUN_0c130b48(iVar22,iVar17);
          if (iVar17 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        piVar23 = (int *)*piVar23;
      } while (piVar23 != (int *)0x0);
LAB_0c968ad0:
      uVar19 = *(uint *)(unaff_r7 + 8);
      uVar15 = *(uint *)(unaff_r7 + 0x18);
      iVar17 = *(int *)(unaff_r7 + 4);
      unaff_r10 = *(int **)(unaff_r7 + 0xc);
      piVar26 = *(int **)(unaff_r7 + 0x10);
    }
    fVar31 = (float)unaff_r11[4];
    fVar33 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)piVar4 * fVar31;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c968c36;
    piVar20 = (int *)((int)piVar4 * 2);
    if (piVar4 < (int *)0x3) {
LAB_0c969cca:
      piVar13 = (int *)((int)piVar20 + 1);
      goto LAB_0c969a1c;
    }
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    if (piVar20 < piVar13) {
      piVar20 = piVar13;
    }
    if (piVar20 != (int *)0x1) goto LAB_0c968b36;
    piVar20 = (int *)0x2;
  }
  fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
  piVar23 = piVar20;
  if ((piVar4 < (int *)0x3) ||
     (piVar13 = (int *)((int)piVar4 + -1), ((uint)piVar13 & (uint)piVar4) != 0)) {
    *(int **)(unaff_r7 + 0x18) = unaff_r10;
    piVar25 = (int *)FUN_0c14b6ec(piVar25);
    unaff_r10 = *(int **)(unaff_r7 + 0x18);
    if (piVar25 <= piVar20) goto LAB_0c969aac;
LAB_0c969d7e:
    piVar23 = piVar25;
    if (piVar4 <= piVar25) goto LAB_0c968c26;
  }
  else if (piVar25 < (int *)0x2) {
    piVar13 = piVar25;
    if (piVar20 < piVar25) {
      piVar23 = (int *)0x1;
      goto LAB_0c969d8c;
    }
LAB_0c969aac:
    if (piVar20 == (int *)0x0) {
      iVar17 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar17 == 0) {
        unaff_r11[1] = 0;
        iVar17 = 0;
      }
      else {
        iVar22 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        FUN_0c688864(iVar17,iVar22 << 2);
        iVar17 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        unaff_r11[1] = 0;
      }
      piVar4 = (int *)0x0;
      uVar19 = 0xffffffff;
      piVar20 = (int *)unaff_r10[1];
      goto LAB_0c969ae0;
    }
  }
  else {
    piVar13 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
    piVar25 = (int *)(1 << ((uint)piVar13 & 0xff));
    if (piVar20 < piVar25) goto LAB_0c969d7e;
  }
  cVar30 = SBORROW4((int)piVar23,0x40000000);
  cVar29 = (int)(piVar23 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
LAB_0c969d8c:
  *(int **)(unaff_r7 + 0x18) = unaff_r10;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
  iVar17 = *unaff_r11;
  unaff_r10 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar18;
  if (iVar17 == 0) {
    unaff_r11[1] = (int)piVar23;
  }
  else {
    iVar22 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = unaff_r10;
    FUN_0c688864(iVar17,iVar22 << 2);
    puVar18 = (undefined4 *)*unaff_r11;
    unaff_r10 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar23;
  }
  uVar15 = 0;
  *puVar18 = 0;
  if (piVar23 == (int *)0x1) {
    piVar20 = (int *)unaff_r11[2];
    if (piVar20 == (int *)0x0) goto LAB_0c968c26;
    piVar13 = (int *)piVar20[1];
    goto LAB_0c96a31e;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)piVar23 * 4 - iVar17 != 0);
  piVar20 = (int *)unaff_r11[2];
  if (piVar20 != (int *)0x0) {
    uVar15 = (int)piVar23 - 1;
    piVar13 = (int *)piVar20[1];
    if ((uVar15 & (uint)piVar23) == 0) {
LAB_0c96a31e:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar15) * 4) = 0x2013daf0;
      uVar19 = (uint)piVar13 & uVar15;
      piVar23 = (int *)*piVar20;
      while (piVar13 = piVar23, piVar13 != (int *)0x0) {
        uVar14 = piVar13[1] & uVar15;
        if (uVar14 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar14 * 4) = piVar20;
          }
          else {
            *piVar20 = *piVar13;
            *piVar13 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
            **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar13;
            piVar13 = piVar20;
            uVar14 = uVar19;
          }
        }
        uVar19 = uVar14;
        piVar20 = piVar13;
        piVar23 = (int *)*piVar13;
      }
    }
    else {
      if (piVar23 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
      for (piVar4 = (int *)*piVar20; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        piVar25 = (int *)piVar4[1];
        if (piVar23 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
        }
        if (piVar25 != piVar13) {
          if (*(int *)(*unaff_r11 + (int)piVar25 * 4) == 0) {
            *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar20;
          }
          else {
            *piVar20 = *piVar4;
            *piVar4 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar4;
            piVar4 = piVar20;
            piVar25 = piVar13;
          }
        }
        piVar20 = piVar4;
        piVar13 = piVar25;
      }
    }
  }
  goto LAB_0c968c26;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar13 = (int *)(unaff_r7 + 0x138);
    piVar23 = (int *)piVar20[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar4 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar23;
    if (piVar23 != (int *)0x0) {
      uVar15 = (int)piVar23 - 1;
      piVar13 = (int *)((uint)piVar23 & uVar15);
      if (piVar13 == (int *)0x0) {
        piVar26 = (int *)((uint)piVar4 & uVar15);
      }
      else {
        piVar26 = piVar4;
        if (piVar23 <= piVar4) {
          piVar26 = (int *)((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23));
        }
      }
      unaff_r9 = (int *)((int)piVar26 << 2);
      piVar25 = *(int **)(*piVar20 + (int)piVar26 * 4);
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        if (piVar13 == (int *)0x0) {
          do {
            if (piVar4 == (int *)piVar25[1]) {
              piVar13 = (int *)piVar25[2];
              if (piVar4 == piVar13) goto joined_r0x0c968e44;
            }
            else {
              piVar13 = (int *)((uint)piVar25[1] & uVar15);
              if (piVar26 != piVar13) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            piVar13 = (int *)piVar25[1];
            if (piVar4 == piVar13) {
              piVar13 = (int *)piVar25[2];
              if (piVar4 == piVar13) goto joined_r0x0c968e44;
            }
            else {
              if (piVar23 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
              }
              if (piVar26 != piVar13) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
      }
    }
    piVar25 = (int *)FUN_0c689664(0x24);
    piVar12 = piVar25 + 2;
    piVar26 = unaff_r11;
    if (piVar12 != (int *)0x0) {
      iVar17 = unaff_r11[-6];
      piVar25[2] = unaff_r11[-7];
      iVar22 = unaff_r11[-5];
      piVar25[3] = iVar17;
      piVar25[4] = iVar22;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar13 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar25 + 5) = (char)((int)piVar13 << 1);
          iVar17 = (int)piVar25 + 0x15;
        }
        else {
          cVar30 = SCARRY4((int)piVar13,0x11);
          cVar29 = (int)piVar13 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar12;
          if ((int *)0xffffffef < piVar13) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar13;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar13 + 4) & 0xfffffff0;
          iVar17 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar15 = *(uint *)(unaff_r7 + 0x18);
          piVar12 = *(int **)(unaff_r7 + 0x10);
          piVar13 = *(int **)(unaff_r7 + 0x14);
          piVar12[4] = (int)piVar13;
          piVar12[5] = iVar17;
          piVar12[3] = uVar15 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar12;
        func_0x0ca00680(iVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar13 + 1);
        piVar12 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar17 = unaff_r11[-3];
        iVar22 = unaff_r11[-2];
        piVar25[5] = unaff_r11[-4];
        piVar25[6] = iVar17;
        piVar25[7] = iVar22;
      }
      piVar13 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar12 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar31 = (float)piVar20[4];
    fVar32 = (float)(piVar20[3] + 1);
    fVar33 = (float)piVar23 * fVar31;
    piVar25[1] = (int)piVar4;
    *piVar25 = 0;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
      if (piVar23 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar17 = *piVar20;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar17 + (int)unaff_r9);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar22 = piVar20[2];
      piVar20[2] = (int)piVar25;
      *piVar25 = iVar22;
      *(undefined4 *)(iVar17 + (int)unaff_r9) = 0x2013db04;
      if (*piVar25 != 0) {
        piVar26 = *(int **)(*piVar25 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar26 = (int *)((uint)piVar26 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
        }
        piVar13 = (int *)*piVar20;
        piVar13[(int)piVar26] = (int)piVar25;
      }
    }
    else {
      piVar12 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c9691c4:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r9 < piVar12) {
        unaff_r9 = piVar12;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar23 = (int *)piVar20[1];
        if ((int *)0x1 < piVar23) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar17 = *piVar20;
        *piVar20 = (int)puVar18;
        if (iVar17 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        unaff_r9 = (int *)0x2;
        piVar20[1] = 2;
LAB_0c969226:
        iVar17 = 4;
        do {
          piVar13 = (int *)*piVar20;
          *(undefined4 *)((int)piVar13 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while (iVar17 != (int)unaff_r9 * 4);
        piVar23 = (int *)piVar20[2];
        if (piVar23 != (int *)0x0) {
          piVar13 = (int *)((int)unaff_r9 + -1);
          piVar26 = (int *)piVar23[1];
          if (((uint)piVar13 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)unaff_r9 * ((uint)piVar26 / (uint)unaff_r9));
            }
            piVar13 = (int *)0x2013db04;
            *(undefined4 *)(*piVar20 + (int)piVar26 * 4) = 0x2013db04;
            piVar12 = (int *)*piVar23;
joined_r0x0c96925e:
            if (piVar12 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar12[1];
                if (unaff_r9 <= piVar24) {
                  piVar13 = (int *)((uint)piVar24 / (uint)unaff_r9);
                  piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * (int)piVar13);
                }
                if (piVar24 != piVar26) {
                  piVar13 = (int *)*piVar20;
                  if (piVar13[(int)piVar24] != 0) goto code_r0x0c96926e;
                  piVar13[(int)piVar24] = (int)piVar23;
                }
                piVar21 = (int *)*piVar12;
                piVar26 = piVar24;
                piVar23 = piVar12;
                piVar12 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar20 + ((uint)piVar26 & (uint)piVar13) * 4) = 0x2013db04;
          uVar15 = (uint)piVar26 & (uint)piVar13;
          piVar26 = (int *)*piVar23;
          while (piVar12 = piVar26, piVar12 != (int *)0x0) {
            uVar19 = piVar12[1] & (uint)piVar13;
            if (uVar19 != uVar15) {
              if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
                *(int **)(*piVar20 + uVar19 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar12;
                *piVar12 = **(int **)(*piVar20 + uVar19 * 4);
                **(undefined4 **)(*piVar20 + uVar19 * 4) = piVar12;
                uVar19 = uVar15;
                piVar12 = piVar23;
              }
            }
            uVar15 = uVar19;
            piVar23 = piVar12;
            piVar26 = (int *)*piVar12;
          }
        }
LAB_0c9692a6:
        piVar23 = (int *)piVar20[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar23 = (int *)piVar20[1];
        if (piVar23 < unaff_r9) {
          cVar30 = SBORROW4((int)unaff_r9,0x40000000);
          cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar17 = *piVar20;
            *piVar20 = (int)puVar18;
            if (iVar17 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar17,piVar20[1] << 2);
              puVar18 = (undefined4 *)*piVar20;
            }
            piVar13 = (int *)0x0;
            piVar20[1] = (int)unaff_r9;
            *puVar18 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar23 = (int *)piVar20[2];
            if (piVar23 != (int *)0x0) {
              piVar13 = (int *)0x0;
              piVar26 = (int *)piVar23[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar23) {
          fVar31 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          piVar12 = unaff_r9;
          if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
            piVar24 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar24) {
LAB_0c96959a:
              piVar12 = piVar24;
              if (piVar23 <= piVar24) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar17 = *piVar20;
                *piVar20 = 0;
                if (iVar17 == 0) {
                  piVar20[1] = 0;
                  iVar17 = 0;
                }
                else {
                  FUN_0c688864(iVar17,piVar20[1] << 2);
                  iVar17 = *piVar20;
                  piVar20[1] = 0;
                }
                piVar23 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar4 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar30 = SBORROW4((int)piVar12,0x40000000);
            cVar29 = (int)(piVar12 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar12) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar24) {
              piVar13 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
              piVar24 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (unaff_r9 < piVar24) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar24 <= unaff_r9) goto LAB_0c96982e;
            piVar12 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar12;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar17 = *piVar20;
          piVar23 = *(int **)(unaff_r7 + 0x1c);
          *piVar20 = (int)puVar18;
          if (iVar17 == 0) {
            piVar20[1] = (int)piVar23;
          }
          else {
            iVar22 = piVar20[1];
            *(int **)(unaff_r7 + 0x1c) = piVar23;
            FUN_0c688864(iVar17,iVar22 << 2);
            piVar23 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*piVar20;
            piVar20[1] = (int)piVar23;
          }
          piVar13 = (int *)0x0;
          *puVar18 = 0;
          if (piVar23 == (int *)0x1) {
            piVar26 = (int *)piVar20[2];
            if (piVar26 != (int *)0x0) {
              piVar12 = (int *)piVar26[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while ((int)piVar12 * 4 - iVar17 != 0);
            piVar26 = (int *)piVar20[2];
            if (piVar26 != (int *)0x0) {
              piVar13 = (int *)((int)piVar23 + -1);
              piVar12 = (int *)piVar26[1];
              if (((uint)piVar13 & (uint)piVar23) != 0) {
                if (piVar23 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
                }
                piVar13 = (int *)*piVar20;
                piVar13[(int)piVar12] = 0x2013db04;
                piVar24 = (int *)*piVar26;
joined_r0x0c96953a:
                if (piVar24 != (int *)0x0) {
                  do {
                    piVar13 = (int *)piVar24[1];
                    if (piVar23 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
                    }
                    if (piVar13 != piVar12) {
                      if (*(int *)(*piVar20 + (int)piVar13 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar20 + (int)piVar13 * 4) = piVar26;
                    }
                    piVar21 = (int *)*piVar24;
                    piVar26 = piVar24;
                    piVar24 = piVar21;
                    piVar12 = piVar13;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar20 + ((uint)piVar12 & (uint)piVar13) * 4) = 0x2013db04;
              uVar15 = (uint)piVar12 & (uint)piVar13;
              piVar23 = (int *)*piVar26;
              while (piVar12 = piVar23, piVar12 != (int *)0x0) {
                uVar19 = piVar12[1] & (uint)piVar13;
                if (uVar19 != uVar15) {
                  if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
                    *(int **)(*piVar20 + uVar19 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar12;
                    *piVar12 = **(undefined4 **)(*piVar20 + uVar19 * 4);
                    **(int **)(*piVar20 + uVar19 * 4) = (int)piVar12;
                    piVar12 = piVar26;
                    uVar19 = uVar15;
                  }
                }
                uVar15 = uVar19;
                piVar26 = piVar12;
                piVar23 = (int *)*piVar12;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar17 = *piVar20;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar4 = (int *)((uint)piVar4 & (int)piVar23 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar4 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar4 < piVar23) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23)) * 4);
      puVar18 = *(undefined4 **)(iVar17 + (int)unaff_r9);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar13 = (int *)*puVar18;
      *piVar25 = (int)piVar13;
      *puVar18 = piVar25;
    }
    piVar20[3] = piVar20[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar23 = (int *)piVar20[1];
  piVar4 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar23 = *piVar12;
  *piVar12 = **(int **)(*piVar20 + (int)piVar24 * 4);
  piVar13 = (int *)*piVar20;
  *(int **)piVar13[(int)piVar24] = piVar12;
  piVar12 = (int *)*piVar23;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar26 = *piVar24;
  *piVar24 = **(int **)(*piVar20 + (int)piVar13 * 4);
  piVar13 = *(int **)(*piVar20 + (int)piVar13 * 4);
  *piVar13 = (int)piVar24;
  piVar24 = (int *)*piVar26;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar13 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar4;
  piVar4 = (int *)*piVar13;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar23 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar4 * 4) = piVar26;
  piVar26 = (int *)*piVar23;
  goto joined_r0x0c96940e;
code_r0x0c968bea:
  *piVar23 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar4;
  piVar4 = (int *)*piVar23;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar15 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar26 = (int *)*piVar20;
  uVar15 = (uint)piVar25 & (uint)piVar12;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (piVar4 < (int *)((int)piVar12 + 1)) {
    piVar4 = (int *)((int)piVar12 + 1);
  }
  uVar15 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar15 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar25 = (int *)piVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar30 = SBORROW4((int)piVar4,0x40000000);
  cVar29 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar17 = *piVar20;
  *piVar20 = (int)puVar18;
  if (iVar17 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar17,piVar20[1] << 2);
    puVar18 = (undefined4 *)*piVar20;
  }
  piVar20[1] = (int)piVar4;
  *puVar18 = 0;
  if (piVar4 == (int *)0x1) {
    piVar13 = (int *)piVar20[2];
    if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
    uVar15 = 0;
    piVar26 = (int *)piVar13[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar17 = 4;
  do {
    *(undefined4 *)(*piVar20 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (iVar17 != (int)piVar4 * 4);
  piVar13 = (int *)piVar20[2];
  if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
  uVar15 = (int)piVar4 - 1;
  piVar26 = (int *)piVar13[1];
  if ((uVar15 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar26) {
      piVar26 = (int *)((int)piVar26 - (int)piVar4 * ((uint)piVar26 / (uint)piVar4));
    }
    *(undefined4 *)(*piVar20 + (int)piVar26 * 4) = 0x2013db04;
    piVar25 = (int *)*piVar13;
joined_r0x0c969960:
    if (piVar25 != (int *)0x0) {
      do {
        piVar12 = piVar25;
        piVar24 = (int *)piVar12[1];
        if (piVar4 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar4 * ((uint)piVar24 / (uint)piVar4));
        }
        if (piVar24 != piVar26) {
          if (*(int *)(*piVar20 + (int)piVar24 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar20 + (int)piVar24 * 4) = piVar13;
        }
        piVar25 = (int *)*piVar12;
        piVar26 = piVar24;
        piVar13 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar20 + ((uint)piVar26 & uVar15) * 4) = 0x2013db04;
  uVar19 = (uint)piVar26 & uVar15;
  piVar26 = (int *)*piVar13;
  while (piVar4 = piVar26, piVar4 != (int *)0x0) {
    uVar14 = piVar4[1] & uVar15;
    if (uVar14 != uVar19) {
      if (*(int *)(*piVar20 + uVar14 * 4) == 0) {
        *(int **)(*piVar20 + uVar14 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar4;
        *piVar4 = **(undefined4 **)(*piVar20 + uVar14 * 4);
        **(int **)(*piVar20 + uVar14 * 4) = (int)piVar4;
        piVar4 = piVar13;
        uVar14 = uVar19;
      }
    }
    uVar19 = uVar14;
    piVar13 = piVar4;
    piVar26 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar13 = *piVar12;
  *piVar12 = **(int **)(*piVar20 + (int)piVar24 * 4);
  **(undefined4 **)(*piVar20 + (int)piVar24 * 4) = piVar12;
  piVar25 = (int *)*piVar13;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar23;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c96a4b8:
      iVar17 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar17 != 0) {
        FUN_0c688864(iVar17,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar23;
  } while( true );
}


