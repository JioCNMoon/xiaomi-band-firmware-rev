// FUN_0c968c98 @ 0xc968c98  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968c98(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *in_r3;
  undefined4 *puVar20;
  uint uVar21;
  int *unaff_r4;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
  do {
    bVar1 = *(byte *)(unaff_r10 + 2);
    piVar17 = (int *)*in_r3;
    piVar24 = in_r3;
    piVar23 = unaff_r10;
joined_r0x0c968ca2:
    in_r3 = piVar17;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    unaff_r10 = in_r3;
  } while (in_r3 != (int *)0x0);
LAB_0c968cbe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar24 = piRam2013dae0;
  iVar13 = iRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar24 = piRam2013dae0;
    iVar13 = iRam2013dae4;
  }
  piVar17 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar24;
  iRam2013dae4 = iVar13;
  if ((int)piVar17 < 0) {
    if (piVar24 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar24 << 1);
      iVar5 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar24,0x11);
      cVar28 = (int)piVar24 + 0x11 < 0;
      if ((int *)0xffffffef < piVar24) {
LAB_0c96a406:
        piVar6 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar6 = extraout_r1;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
              piVar4 = (int *)*piVar17;
              while (piVar16 = piVar4, piVar16 != (int *)0x0) {
                piVar25 = (int *)piVar16[1];
                if (piVar23 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
                }
                if (piVar25 != piVar6) {
                  if (*(int *)(*unaff_r4 + (int)piVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar25 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r4 + (int)piVar25 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar25 * 4) = piVar16;
                    piVar25 = piVar6;
                    piVar16 = piVar17;
                  }
                }
                piVar6 = piVar25;
                piVar17 = piVar16;
                piVar4 = (int *)*piVar16;
              }
LAB_0c9699b0:
              piVar6 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar6 + -1);
              piVar4 = (int *)unaff_r11[1];
              piVar23 = (int *)*unaff_r4;
              uVar18 = (uint)piVar6 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar18 == 0) goto LAB_0c969c00;
              if (piVar6 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
              }
              puVar20 = (undefined4 *)piVar23[(int)piVar4];
              piVar17 = piVar16;
joined_r0x0c9699dc:
              if (puVar20 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar4 = *(int **)(*unaff_r11 + 4);
                  if (uVar18 == 0) {
                    piVar4 = (int *)((uint)piVar4 & (uint)piVar17);
                  }
                  else if (piVar6 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
                  }
                  piVar17 = (int *)*unaff_r4;
                  piVar17[(int)piVar4] = (int)unaff_r11;
                }
              }
              else {
                piVar17 = (int *)*puVar20;
                *unaff_r11 = (int)piVar17;
                *puVar20 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar25 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar24;
              unaff_r9 = piVar25;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar25 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar15 = unaff_r11 + 2;
              unaff_r11[2] = *piVar25;
              unaff_r11[3] = piVar25[1];
              unaff_r11[4] = piVar25[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar25 + 3);
              piVar4 = (int *)*piVar15;
              *(char *)(unaff_r11 + 8) = (char)piVar25[6];
              piVar24 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar4;
              piVar6 = (int *)unaff_r4[1];
              if (piVar6 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar4 < (int *)0x2) {
                  puVar20 = (undefined4 *)FUN_0c689664(8);
                  iVar13 = *unaff_r4;
                  *unaff_r4 = (int)puVar20;
                  if (iVar13 != 0) {
                    piVar4 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar4 = (int *)0x2;
                  *puVar20 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar4 == (int *)0x0) {
                  piVar4 = (int *)0x1;
                }
                uVar18 = (int)piVar4 - 1U & (uint)piVar4;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar6 + -1);
              uVar18 = (uint)piVar6 & (uint)piVar16;
              if (uVar18 == 0) {
                piVar23 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar4 & (uint)piVar16);
                puVar20 = (undefined4 *)piVar23[(int)piVar26];
              }
              else {
                piVar26 = piVar4;
                if (piVar6 <= piVar4) {
                  piVar26 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
                }
                piVar23 = (int *)*unaff_r4;
                puVar20 = (undefined4 *)piVar23[(int)piVar26];
              }
              if ((puVar20 == (undefined4 *)0x0) ||
                 (piVar19 = (int *)*puVar20, piVar19 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar32 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar6 * fVar30;
                piVar17 = piVar16;
                if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar25 = unaff_r9;
              if (uVar18 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar18;
LAB_0c9688c8:
                piVar17 = (int *)piVar19[1];
                if (piVar4 != piVar17) {
                  if (piVar6 <= piVar17) {
                    piVar23 = (int *)((uint)piVar17 / (uint)piVar6);
                    piVar17 = (int *)((int)piVar17 - (int)piVar6 * (int)piVar23);
                  }
                  if (piVar26 == piVar17) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar17 = (int *)piVar19[2];
                if ((int *)*piVar15 != piVar17) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar4 != (int *)piVar19[1]) {
                  piVar17 = (int *)((uint)piVar16 & (uint)piVar19[1]);
                  if (piVar26 == piVar17) {
                    piVar19 = (int *)*piVar19;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar17 = (int *)*piVar15;
                piVar23 = (int *)0x0;
                if ((int *)piVar19[2] == piVar17) goto LAB_0c9688d6;
                piVar19 = (int *)*piVar19;
joined_r0x0c969d4e:
              } while (piVar19 != (int *)0x0);
              piVar23 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar32 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar6 * fVar30;
              if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar6 * 2);
              if (piVar6 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar18 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar4 = piVar16;
              if (piVar16 < piVar25) {
                piVar4 = piVar25;
              }
              if (piVar4 == (int *)0x1) {
                piVar4 = (int *)0x2;
              }
              else {
                if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar6 < piVar4) goto LAB_0c9698f8;
                if (piVar6 <= piVar4) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              piVar23 = piVar4;
              if ((piVar6 < (int *)0x3) || (((int)piVar6 - 1U & (uint)piVar6) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar4 < piVar16) {
LAB_0c969e64:
                  piVar23 = piVar16;
                  if (piVar6 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)piVar23,0x40000000);
                  cVar28 = (int)(piVar23 + -0x10000000) < 0;
                  if (piVar23 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
                iVar13 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar13 == 0) {
                  unaff_r4[1] = 0;
                  piVar23 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar13,unaff_r4[1] << 2);
                  piVar23 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar6 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar4 = (int *)((uint)piVar4 & (uint)piVar16);
                puVar20 = (undefined4 *)piVar23[(int)piVar4];
                uVar18 = 0;
                piVar17 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar4 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar4) goto LAB_0c969bd0;
              piVar23 = (int *)0x1;
LAB_0c969e72:
              puVar20 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
              iVar13 = *unaff_r4;
              *unaff_r4 = (int)puVar20;
              if (iVar13 == 0) {
                unaff_r4[1] = (int)piVar23;
              }
              else {
                FUN_0c688864(iVar13,unaff_r4[1] << 2);
                puVar20 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar23;
              }
              uVar18 = 0;
              *puVar20 = 0;
              if (piVar23 == (int *)0x1) {
                piVar17 = (int *)unaff_r4[2];
                if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
                piVar6 = (int *)piVar17[1];
                goto LAB_0c96a382;
              }
              iVar13 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar13) = 0;
                iVar13 = iVar13 + 4;
              } while ((int)piVar23 * 4 != iVar13);
              piVar17 = (int *)unaff_r4[2];
              if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
              uVar18 = (int)piVar23 - 1;
              piVar6 = (int *)piVar17[1];
              if ((uVar18 & (uint)piVar23) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & uVar18) * 4) = 0x2013db04;
                uVar21 = (uint)piVar6 & uVar18;
                piVar23 = (int *)*piVar17;
                while (piVar6 = piVar23, piVar6 != (int *)0x0) {
                  uVar22 = piVar6[1] & uVar18;
                  if (uVar22 != uVar21) {
                    if (*(int *)(*unaff_r4 + uVar22 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar22 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar6;
                      *piVar6 = **(int **)(*unaff_r4 + uVar22 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar22 * 4) = piVar6;
                      piVar6 = piVar17;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  piVar17 = piVar6;
                  piVar23 = (int *)*piVar6;
                }
                goto LAB_0c9699b0;
              }
              if (piVar23 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar23 * ((uint)piVar6 / (uint)piVar23));
              }
            } while( true );
          }
          piVar6 = (int *)0x13;
          piStack_c = piVar24;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar5 = *piVar6;
        *(int *)((int)register0x00000054 + 0x14) = piVar6[4];
        iVar13 = piVar6[3];
        piVar6[4] = 0x3f800000;
        *piVar6 = 0;
        uVar18 = piVar6[1];
        piVar23 = (int *)piVar6[2];
        piVar6[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar5;
        *(uint *)((int)register0x00000054 + 8) = uVar18;
        piVar6[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar23;
        piVar6[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar13;
        if (iVar13 != 0) {
          uVar21 = piVar23[1];
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar21 = uVar21 & uVar18 - 1;
          }
          else if (uVar18 <= uVar21) {
            uVar21 = uVar21 - uVar18 * (uVar21 / uVar18);
          }
          *(undefined1 **)(iVar5 + uVar21 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar6[3] != 0) {
            uVar18 = piVar6[1];
            uVar21 = *(uint *)(piVar6[2] + 4);
            if ((uVar18 & uVar18 - 1) == 0) {
              uVar21 = uVar21 & uVar18 - 1;
            }
            else if (uVar18 <= uVar21) {
              uVar21 = uVar21 - uVar18 * (uVar21 / uVar18);
            }
            *(int **)(*piVar6 + uVar21 * 4) = piVar6 + 2;
          }
          piVar23 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
        piVar24 = (int *)*piVar23;
        if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar5 = FUN_0c689664((uint)(piVar24 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar24 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar24;
      *(int *)(unaff_r7 + 0xb4) = iVar5;
    }
    func_0x0ca00680(iVar5,iVar13,(int)piVar24 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    unaff_r4[1] = (int)piVar24;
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
  piVar24 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar23 = piRam2013daec;
  puVar20 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar20;
  uVar7 = puVar20[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar23 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar24] = 0;
      piVar6 = piRam2013daf0;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar23 != piVar24);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar6 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar13 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar6 + 2);
      FUN_0c15daf8(pbVar3,iVar13);
      piVar17 = (int *)(uint)*pbVar3;
      bVar27 = -1 < (int)piVar17 << 0x1f;
      if (bVar27) {
        piVar17 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(iVar13 + 0xc);
      if (bVar27) {
        pbVar8 = (byte *)((int)piVar6 + 9);
      }
      else {
        piVar17 = (int *)piVar6[3];
        pbVar8 = (byte *)piVar6[4];
      }
      piVar23 = (int *)*piVar6;
      piVar24 = piVar17;
      if ((int *)0x3 < piVar17) {
        pbVar10 = pbVar8;
        piVar4 = piVar17;
        do {
          pbVar9 = pbVar10 + 4;
          piVar4 = (int *)((int)piVar4 * 0x5bd1e995 ^
                          (*(int *)pbVar10 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
        piVar24 = (int *)((uint)piVar17 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
        piVar17 = piVar4;
      }
      if (piVar24 == (int *)0x2) {
LAB_0c969a64:
        piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar17 = (int *)(((uint)*pbVar8 ^ (uint)piVar17) * 0x5bd1e995);
      }
      else {
        if (piVar24 == (int *)0x3) {
          piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar24 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar18 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
      piVar17 = (int *)(uVar18 ^ uVar18 >> 0xf);
      piVar6[1] = (int)piVar17;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar31 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar17 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar17 = (int *)0x1;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r4 < piVar17) {
          unaff_r4 = piVar17;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            unaff_r4 = (int *)0x2;
            piVar17 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar6;
          piVar24 = (int *)FUN_0c689664(8);
          piVar6 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar17 = piRam2013dae8;
            piRam2013dae8 = piVar24;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar24;
          *piVar24 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar13 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
            piVar24 = piRam2013daf0;
            iVar13 = iVar13 + 4;
          } while (iVar13 != (int)unaff_r4 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar18 = (int)unaff_r4 - 1;
            piVar17 = (int *)piRam2013daf0[1];
            if ((uVar18 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar17] = 0x2013daf0;
              piVar16 = (int *)*piVar24;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar16 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar16[1];
                  if (unaff_r4 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
                  }
                  if (piVar4 != piVar17) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar24;
                  }
                  piVar25 = (int *)*piVar16;
                  piVar24 = piVar16;
                  piVar16 = piVar25;
                  piVar17 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar25 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar24 = piRam2013daf0;
            piRam2013dae8[(uint)piVar17 & uVar18] = 0x2013daf0;
            uVar21 = (uint)piVar17 & uVar18;
            piVar17 = (int *)*piVar24;
            while (piVar16 = piVar17, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar22 = piVar16[1] & uVar18;
              if (uVar22 != uVar21) {
                if (piRam2013dae8[uVar22] == 0) {
                  piRam2013dae8[uVar22] = (int)piVar24;
                }
                else {
                  *piVar24 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar22];
                  *(int **)piRam2013dae8[uVar22] = piVar16;
                  piVar16 = piVar24;
                  uVar22 = uVar21;
                }
              }
              uVar21 = uVar22;
              piVar24 = piVar16;
              piVar17 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar17 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar17 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar6;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar6 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < unaff_r4) {
            cVar29 = SBORROW4((int)unaff_r4,0x40000000);
            cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar6;
            if (unaff_r4 < (int *)0x40000000) {
              piVar24 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar6 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar17 = piRam2013dae8;
              piRam2013dae8 = piVar24;
              if (bVar27) {
LAB_0c968b62:
                piVar24 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar6;
                FUN_0c688864(piVar17,(int)piVar24 << 2);
                piVar6 = *(int **)(unaff_r7 + 0x18);
              }
              uVar18 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar4 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar17 = (int *)piRam2013daf0[1];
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
        uVar18 = (int)piVar4 - 1;
        piVar17 = (int *)piVar6[1];
        uVar21 = (uint)piVar4 & uVar18;
        piVar16 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar18 = (int)piRam2013daec - 1;
      uVar21 = (uint)piRam2013daec & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar18;
      piVar16 = piRam2013dae8;
      if (uVar21 == 0) {
        piVar25 = (int *)(uVar18 & (uint)piVar17);
      }
      else {
        piVar25 = piVar17;
        if (piVar4 <= piVar17) {
          piVar25 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar25] != (undefined4 *)0x0) &&
         (piVar24 = *(int **)piRam2013dae8[(int)piVar25], piVar24 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(int **)(unaff_r7 + 0xc) = piVar6;
        *(uint *)(unaff_r7 + 0x18) = uVar21;
        *(int **)(unaff_r7 + 4) = piVar16;
        do {
          piVar23 = (int *)piVar24[1];
          if (piVar17 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar25 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)piVar24[1];
              } while (piVar17 != piVar23);
            }
            else {
              do {
                if (piVar4 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
                }
                if ((piVar25 != piVar23) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)piVar24[1];
              } while (piVar17 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar24 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar18 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar13 = (int)piVar6 + 9;
LAB_0c96989a:
            if (uVar18 != 0) {
              pcVar12 = (char *)(iVar13 + -1);
              piVar23 = piVar24 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar23 != *pcVar12) break;
                if ((int)piVar24 + (uVar18 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar23 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar18 = piVar24[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar6[3] == uVar18) {
              iVar13 = piVar6[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar5 = piVar24[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar18 == *pbVar3 >> 1) {
            iVar5 = piVar24[4];
            iVar13 = (int)piVar6 + 9;
FUN_0c968ac0:
            iVar13 = FUN_0c130b48(iVar5,iVar13);
            if (iVar13 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
LAB_0c968ad0:
        uVar18 = *(uint *)(unaff_r7 + 8);
        uVar21 = *(uint *)(unaff_r7 + 0x18);
        piVar16 = *(int **)(unaff_r7 + 4);
        piVar6 = *(int **)(unaff_r7 + 0xc);
        piVar23 = *(int **)(unaff_r7 + 0x10);
      }
      fVar31 = (float)(uRam2013daf4 + 1);
      fVar30 = (float)piVar4 * fRam2013daf8;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
        if (uVar21 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
        piVar24 = (int *)piVar16[(int)piVar17];
        if (piVar24 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar6 = *piVar24;
        *piVar24 = (int)piVar6;
      }
      else {
        unaff_r4 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar17) {
          unaff_r4 = piVar17;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        piVar24 = unaff_r4;
        if (((int *)0x2 < piVar4) &&
           (piVar17 = (int *)((int)piVar4 + -1), ((uint)piVar17 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar16) {
            piVar17 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
            piVar16 = (int *)(1 << ((uint)piVar17 & 0xff));
            if (unaff_r4 < piVar16) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar17 = piVar16;
          if (piVar16 <= unaff_r4) goto LAB_0c969aac;
          piVar24 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar6;
          piVar16 = (int *)FUN_0c689664((int)piVar24 * 4);
          piVar4 = piRam2013daec;
          piVar17 = piRam2013dae8;
          piVar6 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar16;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar6;
            FUN_0c688864(piVar17,(int)piVar4 << 2);
            piVar6 = *(int **)(unaff_r7 + 0x18);
          }
          uVar18 = 0;
          piRam2013daec = piVar24;
          *piRam2013dae8 = 0;
          if (piVar24 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar17 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar24 = piRam2013daf0;
              piRam2013dae8[(uint)piVar17 & uVar18] = 0x2013daf0;
              uVar21 = (uint)piVar17 & uVar18;
              piVar17 = (int *)*piVar24;
              while (piVar16 = piVar17, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
                uVar22 = piVar16[1] & uVar18;
                if (uVar22 != uVar21) {
                  if (piRam2013dae8[uVar22] == 0) {
                    piRam2013dae8[uVar22] = (int)piVar24;
                  }
                  else {
                    *piVar24 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[uVar22];
                    *(int **)piRam2013dae8[uVar22] = piVar16;
                    piVar16 = piVar24;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar24 = piVar16;
                piVar17 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
              piVar16 = piRam2013daf0;
              iVar13 = iVar13 + 4;
            } while ((int)piVar24 * 4 - iVar13 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar18 = (int)piVar24 - 1;
              piVar17 = (int *)piRam2013daf0[1];
              if ((uVar18 & (uint)piVar24) == 0) goto LAB_0c96a31e;
              if (piVar24 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
              }
              piRam2013dae8[(int)piVar17] = 0x2013daf0;
              piVar25 = (int *)*piVar16;
              piVar4 = piRam2013daec;
              while (piVar15 = piVar25, piRam2013daec = piVar4, piVar15 != (int *)0x0) {
                piVar4 = (int *)piVar15[1];
                if (piVar24 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar24 * ((uint)piVar4 / (uint)piVar24));
                }
                if (piVar4 != piVar17) {
                  if (piRam2013dae8[(int)piVar4] == 0) {
                    piRam2013dae8[(int)piVar4] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar15;
                    *piVar15 = *(int *)piRam2013dae8[(int)piVar4];
                    *(int **)piRam2013dae8[(int)piVar4] = piVar15;
                    piVar15 = piVar16;
                    piVar4 = piVar17;
                  }
                }
                piVar17 = piVar4;
                piVar4 = piRam2013daec;
                piVar16 = piVar15;
                piVar25 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar6;
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar16) {
LAB_0c969d7e:
          bVar27 = piVar4 <= piVar16;
          piVar24 = piVar16;
          piVar4 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar29 = SBORROW4((int)piVar24,0x40000000);
          cVar28 = (int)(piVar24 + -0x10000000) < 0;
          if (piVar24 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar25 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar16 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar6;
          FUN_0c688864(piVar4,(int)piVar25 << 2);
          piVar6 = *(int **)(unaff_r7 + 0x18);
          piVar16 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar18 = 0xffffffff;
        piVar17 = (int *)piVar6[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar17 = (int *)((uint)piVar17 & uVar18);
        piVar24 = (int *)piVar16[(int)piVar17];
        uVar21 = 0;
        if (piVar24 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar6 = (int)piRam2013daf0;
        piRam2013daf0 = piVar6;
        piRam2013dae8[(int)piVar17] = 0x2013daf0;
        if (*piVar6 != 0) {
          piVar24 = *(int **)(*piVar6 + 4);
          if (uVar21 == 0) {
            piVar24 = (int *)((uint)piVar24 & uVar18);
          }
          else if (piVar4 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar4 * ((uint)piVar24 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar24] = (int)piVar6;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      unaff_r4 = (int *)(unaff_r7 + 0xac);
      piVar24 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
      *(int **)(unaff_r7 + 0x1c) = piVar24;
      if (piVar23 == (int *)0x0) goto LAB_0c96a040;
      piVar6 = piVar23;
      if (piVar24 == unaff_r4) {
        bVar1 = *(byte *)(piVar23 + 2);
        piVar17 = (int *)*piVar23;
        piVar24 = piVar23;
        goto joined_r0x0c968ca2;
      }
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar23 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar8;
  piVar6 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar21 = *(uint *)(pbVar8 + 3);
  pbVar3 = *(byte **)(pbVar8 + 7);
  uVar18 = uVar21;
  if (uVar21 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar3 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar3;
  uVar22 = uVar21;
  do {
    pbVar11 = pbVar10 + 4;
    uVar22 = uVar22 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar18 = uVar21 & 3;
  if (uVar18 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar18 == 3) {
    uVar22 = uVar22 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    unaff_r9 = piVar6;
    if (uVar18 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar22 = (*pbVar9 ^ uVar22) * 0x5bd1e995;
    unaff_r9 = piVar6;
LAB_0c968ebe:
    piVar4 = piRam2013daec;
    uVar18 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar18 ^ uVar18 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar22 = (int)piRam2013daec - 1;
      uVar18 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar18;
      if (uVar18 == 0) {
        piVar6 = (int *)((uint)unaff_r4 & uVar22);
      }
      else {
        piVar6 = unaff_r4;
        if (piVar4 <= unaff_r4) {
          piVar6 = (int *)((int)unaff_r4 - (int)piVar4 * ((uint)unaff_r4 / (uint)piVar4));
        }
      }
      piVar24 = (int *)piRam2013dae8[(int)piVar6];
      *(int *)(unaff_r7 + 0x18) = (int)piVar6 << 2;
      unaff_r9 = piVar6;
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar17 = (int *)piVar24[1];
          if (unaff_r4 != piVar17) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar6 != (int *)((uint)piVar17 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c968f50;
                piVar17 = (int *)piVar24[1];
              } while (unaff_r4 != piVar17);
            }
            else {
              do {
                if (piVar4 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
                }
                if ((piVar6 != piVar17) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c968f50;
                piVar17 = (int *)piVar24[1];
              } while (unaff_r4 != piVar17);
            }
          }
          bVar1 = *(byte *)(piVar24 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar24[3] == uVar21) &&
               (iVar13 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x10),uVar21),
               iVar13 == 0)) {
LAB_0c969046:
              iVar13 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar21 == bVar1 >> 1) {
            if (uVar21 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar17 = piVar24 + 2;
            while( true ) {
              piVar17 = (int *)((int)piVar17 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar17 != *pcVar12) break;
              if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar24 = piVar16 + 2;
    iVar13 = *(int *)(unaff_r7 + 0x14);
    if (piVar24 != (int *)0x0) {
      piVar17 = (int *)((uint)*(byte *)(iVar13 + -1) << 0x1f);
      if ((int)piVar17 < 0) {
        unaff_r9 = *(int **)(iVar13 + 3);
        uVar2 = *(undefined4 *)(iVar13 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
          iVar5 = (int)piVar16 + 9;
        }
        else {
          cVar29 = SCARRY4((int)unaff_r9,0x11);
          cVar28 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar13;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar13 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar18 = *(uint *)(unaff_r7 + 0x14);
          piVar16[4] = iVar5;
          piVar16[2] = uVar18 | 1;
          piVar16[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar13;
        func_0x0ca00680(iVar5,uVar2,(int)unaff_r9 + 1);
        iVar13 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar5 = *(int *)(iVar13 + 3);
        iVar14 = *(int *)(iVar13 + 7);
        *piVar24 = *(int *)(iVar13 + -1);
        piVar16[3] = iVar5;
        piVar16[4] = iVar14;
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar13 + 0xb);
    }
    fVar30 = fRam2013daf8;
    fVar32 = (float)(uRam2013daf4 + 1);
    fVar31 = (float)piVar4 * fRam2013daf8;
    piVar16[1] = (int)unaff_r4;
    *piVar16 = 0;
    piVar6 = unaff_r9;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar4 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar5 = *(int *)(unaff_r7 + 0x18);
      piVar17 = piRam2013dae8;
LAB_0c968fb8:
      piVar24 = *(int **)((int)piVar17 + iVar5);
      if (piVar24 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar16 = (int)piRam2013daf0;
      piRam2013daf0 = piVar16;
      *(undefined4 *)((int)piVar17 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar16 != 0) {
        piVar24 = *(int **)(*piVar16 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar4 * ((uint)piVar24 / (uint)piVar4));
        }
        piRam2013dae8[(int)piVar24] = (int)piVar16;
      }
    }
    else {
      piVar17 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c96905e:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar24 < piVar17) {
        piVar24 = piVar17;
      }
      if (piVar24 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar24 = (int *)0x2;
          piVar17 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar13;
        piVar17 = (int *)FUN_0c689664(8);
        iVar13 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar24 = (int *)0x2;
          piVar4 = piRam2013dae8;
          piRam2013dae8 = piVar17;
          goto LAB_0c9690ac;
        }
        piVar24 = (int *)0x2;
        piRam2013dae8 = piVar17;
        *piVar17 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
          piVar17 = piRam2013daf0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar24 * 4 - iVar5 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar18 = (int)piVar24 - 1;
          piVar4 = (int *)piRam2013daf0[1];
          if ((uVar18 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar24 * ((uint)piVar4 / (uint)piVar24));
            }
            piRam2013dae8[(int)piVar4] = 0x2013daf0;
            piVar25 = (int *)*piVar17;
joined_r0x0c96910c:
            if (piVar25 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar25[1];
                if (piVar24 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar24 * ((uint)piVar15 / (uint)piVar24));
                }
                if (piVar15 != piVar4) {
                  if (piRam2013dae8[(int)piVar15] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar15] = (int)piVar17;
                }
                piVar26 = (int *)*piVar25;
                piVar17 = piVar25;
                piVar25 = piVar26;
                piVar4 = piVar15;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar24 = piRam2013daf0;
          piRam2013dae8[(uint)piVar4 & uVar18] = 0x2013daf0;
          uVar21 = (uint)piVar4 & uVar18;
          piVar17 = (int *)*piVar24;
          while (piVar4 = piVar17, piVar4 != (int *)0x0) {
            uVar22 = piVar4[1] & uVar18;
            if (uVar22 != uVar21) {
              if (piRam2013dae8[uVar22] == 0) {
                piRam2013dae8[uVar22] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar4;
                *piVar4 = *(int *)piRam2013dae8[uVar22];
                *(int **)piRam2013dae8[uVar22] = piVar4;
                piVar4 = piVar24;
                uVar22 = uVar21;
              }
            }
            uVar21 = uVar22;
            piVar24 = piVar4;
            piVar17 = (int *)*piVar4;
          }
        }
      }
      else {
        piVar17 = (int *)((int)piVar24 + -1);
        if (((uint)piVar17 & (uint)piVar24) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar13;
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
          iVar13 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar24) {
          cVar29 = SBORROW4((int)piVar24,0x40000000);
          cVar28 = (int)(piVar24 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar13;
          if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
          piVar17 = (int *)FUN_0c689664((int)piVar24 << 2);
          iVar13 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar4 = piRam2013dae8;
          piRam2013dae8 = piVar17;
          if (bVar27) {
LAB_0c9690ac:
            piVar17 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar13;
            FUN_0c688864(piVar4,(int)piVar17 << 2);
            iVar13 = *(int *)(unaff_r7 + 0x18);
          }
          uVar18 = 0;
          piRam2013daec = piVar24;
          *piRam2013dae8 = 0;
          if (piVar24 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar4 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar4 = piRam2013daec;
          if (piVar24 < piRam2013daec) {
            fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar17 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar17 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar13;
              piVar6 = (int *)FUN_0c14b6ec();
              iVar13 = *(int *)(unaff_r7 + 0x18);
              if (piVar24 < piVar6) {
LAB_0c96946e:
                unaff_r9 = piVar6;
                if (piVar4 <= piVar6) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar25 = piRam2013daec;
                piVar4 = piRam2013dae8;
                unaff_r9 = piVar24;
                if (piVar24 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar17 = piRam2013dae8;
                  piRam2013dae8 = piVar24;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar13;
                    FUN_0c688864(piVar4,(int)piVar25 << 2);
                    iVar13 = *(int *)(unaff_r7 + 0x18);
                    piVar17 = piRam2013dae8;
                  }
                  iVar5 = (int)unaff_r4 << 2;
                  piVar4 = (int *)0x0;
                  piRam2013daec = piVar24;
                  *(int *)(unaff_r7 + 0x18) = iVar5;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar29 = SBORROW4((int)unaff_r9,0x40000000);
              cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar25) {
                piVar17 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
                piVar6 = (int *)(1 << ((uint)piVar17 & 0xff));
                unaff_r9 = piVar24;
                if (piVar24 < piVar6) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar25 <= piVar24) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar13;
            piVar6 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar17 = piRam2013daec;
            piVar24 = piRam2013dae8;
            iVar13 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar6;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar13;
              FUN_0c688864(piVar24,(int)piVar17 << 2);
              iVar13 = *(int *)(unaff_r7 + 0x18);
            }
            uVar18 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar6 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar24 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
                piVar17 = piRam2013daf0;
                iVar5 = iVar5 + 4;
              } while ((int)unaff_r9 * 4 != iVar5);
              if (piRam2013daf0 != (int *)0x0) {
                uVar18 = (int)unaff_r9 - 1;
                piVar24 = (int *)piRam2013daf0[1];
                if ((uVar18 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 -
                                     (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar24] = 0x2013daf0;
                  piVar4 = (int *)*piVar17;
joined_r0x0c96940e:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar25 = (int *)piVar4[1];
                      if (unaff_r9 <= piVar25) {
                        piVar25 = (int *)((int)piVar25 -
                                         (int)unaff_r9 * ((uint)piVar25 / (uint)unaff_r9));
                      }
                      if (piVar25 != piVar24) {
                        if (piRam2013dae8[(int)piVar25] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar25] = (int)piVar17;
                      }
                      piVar15 = (int *)*piVar4;
                      piVar17 = piVar4;
                      piVar4 = piVar15;
                      piVar24 = piVar25;
                      if (piVar15 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar17 = piRam2013daf0;
                piRam2013dae8[(uint)piVar24 & uVar18] = 0x2013daf0;
                uVar21 = (uint)piVar24 & uVar18;
                piVar24 = (int *)*piVar17;
                while (piVar4 = piVar24, piVar4 != (int *)0x0) {
                  uVar22 = piVar4[1] & uVar18;
                  if (uVar22 != uVar21) {
                    if (piRam2013dae8[uVar22] == 0) {
                      piRam2013dae8[uVar22] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar4;
                      *piVar4 = *(int *)piRam2013dae8[uVar22];
                      *(int **)piRam2013dae8[uVar22] = piVar4;
                      piVar4 = piVar17;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  piVar17 = piVar4;
                  piVar24 = (int *)*piVar4;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar4 = piRam2013daec;
      piVar17 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar5 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar5;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar5 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
      piVar24 = (int *)piVar17[iVar5];
      if (piVar24 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar16 = *piVar24;
      *piVar24 = (int)piVar16;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    unaff_r4 = (int *)(unaff_r7 + 0xac);
    piVar24 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    *(int **)(unaff_r7 + 0x1c) = piVar24;
    pbVar8 = (byte *)(iVar13 + 0x10);
    unaff_r9 = piVar6;
    if (piVar24 == unaff_r4) goto LAB_0c968cbe;
    pbVar3 = pbVar8;
    if ((int)((uint)*(byte *)(iVar13 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar21 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar3;
    uVar18 = uVar21;
    if (3 < uVar21) goto LAB_0c968e76;
LAB_0c969006:
    uVar22 = uVar18;
    pbVar9 = pbVar3;
    uVar21 = uVar18;
    if (uVar18 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar22 = uVar22 ^ (uint)pbVar9[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar17 = (int *)(unaff_r7 + 0x138);
    piVar24 = (int *)unaff_r4[1];
    piVar23 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar24;
    if (piVar24 != (int *)0x0) {
      uVar18 = (int)piVar24 - 1;
      piVar17 = (int *)((uint)piVar24 & uVar18);
      if (piVar17 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar6 & uVar18);
      }
      else {
        piVar4 = piVar6;
        if (piVar24 <= piVar6) {
          piVar4 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
        }
      }
      unaff_r9 = (int *)((int)piVar4 << 2);
      piVar16 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (piVar17 == (int *)0x0) {
          do {
            if (piVar6 == (int *)piVar16[1]) {
              piVar17 = (int *)piVar16[2];
              if (piVar6 == piVar17) goto joined_r0x0c968e44;
            }
            else {
              piVar17 = (int *)((uint)piVar16[1] & uVar18);
              if (piVar4 != piVar17) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar17 = (int *)piVar16[1];
            if (piVar6 == piVar17) {
              piVar17 = (int *)piVar16[2];
              if (piVar6 == piVar17) goto joined_r0x0c968e44;
            }
            else {
              if (piVar24 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
              }
              if (piVar4 != piVar17) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar4 + 2;
    unaff_r11 = piVar23;
    if (piVar16 != (int *)0x0) {
      iVar13 = piVar23[-6];
      piVar4[2] = piVar23[-7];
      iVar5 = piVar23[-5];
      piVar4[3] = iVar13;
      piVar4[4] = iVar5;
      if ((int)((uint)*(byte *)(piVar23 + -4) << 0x1f) < 0) {
        piVar17 = (int *)piVar23[-3];
        *(int *)(unaff_r7 + 0x1c) = piVar23[-2];
        if (piVar17 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar17 << 1);
          iVar13 = (int)piVar4 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar17,0x11);
          cVar28 = (int)piVar17 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < piVar17) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar17;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar17 + 4) & 0xfffffff0;
          iVar13 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
          uVar18 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          piVar17 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)piVar17;
          piVar16[5] = iVar13;
          piVar16[3] = uVar18 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar13,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar17 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar13 = piVar23[-3];
        iVar5 = piVar23[-2];
        piVar4[5] = piVar23[-4];
        piVar4[6] = iVar13;
        piVar4[7] = iVar5;
      }
      piVar17 = (int *)(uint)*(byte *)(piVar23 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(piVar23 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar32 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar24 * fVar30;
    piVar4[1] = (int)piVar6;
    *piVar4 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar24 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar13 = *unaff_r4;
LAB_0c968dfa:
      puVar20 = *(undefined4 **)(iVar13 + (int)unaff_r9);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar4;
      *piVar4 = iVar5;
      *(undefined4 *)(iVar13 + (int)unaff_r9) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar6 = *(int **)(*piVar4 + 4);
        if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar24 - 1U);
        }
        else if (piVar24 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
        }
        piVar17 = (int *)*unaff_r4;
        piVar17[(int)piVar6] = (int)piVar4;
      }
    }
    else {
      piVar16 = (int *)((int)piVar24 * 2);
      if (piVar24 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar16) {
        unaff_r9 = piVar16;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar24 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar24) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar13 = *unaff_r4;
        *unaff_r4 = (int)puVar20;
        if (iVar13 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar20 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar13 = 4;
        do {
          piVar17 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar17 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)unaff_r9 * 4);
        piVar24 = (int *)unaff_r4[2];
        if (piVar24 != (int *)0x0) {
          piVar17 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar24[1];
          if (((uint)piVar17 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            piVar17 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar25 = (int *)*piVar24;
joined_r0x0c96925e:
            if (piVar25 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar25[1];
                if (unaff_r9 <= piVar15) {
                  piVar17 = (int *)((uint)piVar15 / (uint)unaff_r9);
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar17);
                }
                if (piVar15 != piVar16) {
                  piVar17 = (int *)*unaff_r4;
                  if (piVar17[(int)piVar15] != 0) goto code_r0x0c96926e;
                  piVar17[(int)piVar15] = (int)piVar24;
                }
                piVar26 = (int *)*piVar25;
                piVar16 = piVar15;
                piVar24 = piVar25;
                piVar25 = piVar26;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar17) * 4) = 0x2013db04;
          uVar18 = (uint)piVar16 & (uint)piVar17;
          piVar16 = (int *)*piVar24;
          while (piVar25 = piVar16, piVar25 != (int *)0x0) {
            uVar21 = piVar25[1] & (uint)piVar17;
            if (uVar21 != uVar18) {
              if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar21 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar25;
                *piVar25 = **(int **)(*unaff_r4 + uVar21 * 4);
                **(undefined4 **)(*unaff_r4 + uVar21 * 4) = piVar25;
                uVar21 = uVar18;
                piVar25 = piVar24;
              }
            }
            uVar18 = uVar21;
            piVar24 = piVar25;
            piVar16 = (int *)*piVar25;
          }
        }
LAB_0c9692a6:
        piVar24 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar24 = (int *)unaff_r4[1];
        if (piVar24 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar13 = *unaff_r4;
            *unaff_r4 = (int)puVar20;
            if (iVar13 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar13,unaff_r4[1] << 2);
              puVar20 = (undefined4 *)*unaff_r4;
            }
            piVar17 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar20 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar24 = (int *)unaff_r4[2];
            if (piVar24 != (int *)0x0) {
              piVar17 = (int *)0x0;
              piVar16 = (int *)piVar24[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar24) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar16 = unaff_r9;
          if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
            piVar25 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar25) {
LAB_0c96959a:
              piVar16 = piVar25;
              if (piVar24 <= piVar25) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar13 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar13 == 0) {
                  unaff_r4[1] = 0;
                  iVar13 = 0;
                }
                else {
                  FUN_0c688864(iVar13,unaff_r4[1] << 2);
                  iVar13 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar24 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar6 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar16,0x40000000);
            cVar28 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar25) {
              piVar17 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
              piVar25 = (int *)(1 << ((uint)piVar17 & 0xff));
              if (unaff_r9 < piVar25) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar25 <= unaff_r9) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar20 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar13 = *unaff_r4;
          piVar24 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar20;
          if (iVar13 == 0) {
            unaff_r4[1] = (int)piVar24;
          }
          else {
            iVar5 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar24;
            FUN_0c688864(iVar13,iVar5 << 2);
            piVar24 = *(int **)(unaff_r7 + 0x1c);
            puVar20 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar24;
          }
          piVar17 = (int *)0x0;
          *puVar20 = 0;
          if (piVar24 == (int *)0x1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar25 = (int *)piVar16[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while ((int)piVar16 * 4 - iVar13 != 0);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar17 = (int *)((int)piVar24 + -1);
              piVar25 = (int *)piVar16[1];
              if (((uint)piVar17 & (uint)piVar24) != 0) {
                if (piVar24 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar24 * ((uint)piVar25 / (uint)piVar24));
                }
                piVar17 = (int *)*unaff_r4;
                piVar17[(int)piVar25] = 0x2013db04;
                piVar15 = (int *)*piVar16;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar17 = (int *)piVar15[1];
                    if (piVar24 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
                    }
                    if (piVar17 != piVar25) {
                      if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar16;
                    }
                    piVar26 = (int *)*piVar15;
                    piVar16 = piVar15;
                    piVar15 = piVar26;
                    piVar25 = piVar17;
                    if (piVar26 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & (uint)piVar17) * 4) = 0x2013db04;
              uVar18 = (uint)piVar25 & (uint)piVar17;
              piVar24 = (int *)*piVar16;
              while (piVar25 = piVar24, piVar25 != (int *)0x0) {
                uVar21 = piVar25[1] & (uint)piVar17;
                if (uVar21 != uVar18) {
                  if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar21 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar25;
                    *piVar25 = **(undefined4 **)(*unaff_r4 + uVar21 * 4);
                    **(int **)(*unaff_r4 + uVar21 * 4) = (int)piVar25;
                    piVar25 = piVar16;
                    uVar21 = uVar18;
                  }
                }
                uVar18 = uVar21;
                piVar16 = piVar25;
                piVar24 = (int *)*piVar25;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar13 = *unaff_r4;
      if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
        piVar6 = (int *)((uint)piVar6 & (int)piVar24 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar6 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar6 < piVar24) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24)) * 4);
      puVar20 = *(undefined4 **)(iVar13 + (int)unaff_r9);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar17 = (int *)*puVar20;
      *piVar4 = (int)piVar17;
      *puVar20 = piVar4;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (piVar23 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (piVar23 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  piVar23 = piVar23 + 7;
  piVar24 = (int *)unaff_r4[1];
  piVar6 = (int *)piVar23[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar24 = *piVar25;
  *piVar25 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar17 = (int *)*unaff_r4;
  *(int **)piVar17[(int)piVar15] = piVar25;
  piVar25 = (int *)*piVar24;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar16 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  piVar17 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
  *piVar17 = (int)piVar15;
  piVar15 = (int *)*piVar16;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar24 = *piVar16;
  *piVar16 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar16;
  piVar16 = (int *)*piVar24;
  goto joined_r0x0c968bc0;
LAB_0c96a040:
  if (piVar24 == unaff_r4) goto LAB_0c968cbe;
  goto LAB_0c968e56;
code_r0x0c969420:
  *piVar17 = *piVar4;
  *piVar4 = *(int *)piRam2013dae8[(int)piVar25];
  *(int **)piRam2013dae8[(int)piVar25] = piVar4;
  piVar4 = (int *)*piVar17;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar17 = *piVar25;
  *piVar25 = *(int *)piRam2013dae8[(int)piVar15];
  *(int **)piRam2013dae8[(int)piVar15] = piVar25;
  piVar25 = (int *)*piVar17;
  goto joined_r0x0c96910c;
LAB_0c9688c0:
  piVar19 = (int *)*piVar19;
  if (piVar19 == (int *)0x0) {
LAB_0c969b2a:
    uVar18 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar23 = (int *)*unaff_r4;
  uVar18 = (uint)piVar6 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar4 < (int *)((int)piVar16 + 1)) {
    piVar4 = (int *)((int)piVar16 + 1);
  }
  uVar18 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar18 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar6 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar4,0x40000000);
  cVar28 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar20 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar13 = *unaff_r4;
  *unaff_r4 = (int)puVar20;
  if (iVar13 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar13,unaff_r4[1] << 2);
    puVar20 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar4;
  *puVar20 = 0;
  if (piVar4 == (int *)0x1) {
    piVar23 = (int *)unaff_r4[2];
    if (piVar23 == (int *)0x0) goto LAB_0c9699b0;
    uVar18 = 0;
    piVar17 = (int *)piVar23[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar13 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar13) = 0;
    iVar13 = iVar13 + 4;
  } while (iVar13 != (int)piVar4 * 4);
  piVar23 = (int *)unaff_r4[2];
  if (piVar23 == (int *)0x0) goto LAB_0c9699b0;
  uVar18 = (int)piVar4 - 1;
  piVar17 = (int *)piVar23[1];
  if ((uVar18 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
    piVar6 = (int *)*piVar23;
joined_r0x0c969960:
    if (piVar6 != (int *)0x0) {
      do {
        piVar16 = piVar6;
        piVar25 = (int *)piVar16[1];
        if (piVar4 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar4 * ((uint)piVar25 / (uint)piVar4));
        }
        if (piVar25 != piVar17) {
          if (*(int *)(*unaff_r4 + (int)piVar25 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar25 * 4) = piVar23;
        }
        piVar6 = (int *)*piVar16;
        piVar17 = piVar25;
        piVar23 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar18) * 4) = 0x2013db04;
  uVar21 = (uint)piVar17 & uVar18;
  piVar17 = (int *)*piVar23;
  while (piVar6 = piVar17, piVar6 != (int *)0x0) {
    uVar22 = piVar6[1] & uVar18;
    if (uVar22 != uVar21) {
      if (*(int *)(*unaff_r4 + uVar22 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar22 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar6;
        *piVar6 = **(undefined4 **)(*unaff_r4 + uVar22 * 4);
        **(int **)(*unaff_r4 + uVar22 * 4) = (int)piVar6;
        piVar6 = piVar23;
        uVar22 = uVar21;
      }
    }
    uVar21 = uVar22;
    piVar23 = piVar6;
    piVar17 = (int *)*piVar6;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar23 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar25 * 4) = piVar16;
  piVar6 = (int *)*piVar23;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar24;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar13 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar13 != 0) {
        FUN_0c688864(iVar13,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar24;
  } while( true );
}


