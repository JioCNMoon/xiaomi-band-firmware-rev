// FUN_0c968b10 @ 0xc968b10  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968b10(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *in_r3;
  int *piVar17;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar18;
  int *piVar19;
  int *unaff_r6;
  int *piVar20;
  int *piVar21;
  int unaff_r7;
  int *piVar22;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar23;
  bool bVar24;
  char cVar25;
  char cVar26;
  float in_s13;
  float fVar27;
  float in_s15;
  float fVar28;
  int *piVar29;
  float fVar30;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968b10:
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar29 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
    unaff_r4 = (int *)((int)unaff_r4 + 1);
  }
  if (unaff_r4 < piVar29) {
    unaff_r4 = piVar29;
  }
  if (unaff_r4 == (int *)0x1) {
    unaff_r4 = (int *)0x2;
    goto LAB_0c969a76;
  }
LAB_0c968b36:
  piVar29 = (int *)((int)unaff_r4 + -1);
  if (((uint)piVar29 & (uint)unaff_r4) != 0) {
    *(int **)(unaff_r7 + 0x18) = in_r3;
    unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
    unaff_r6 = (int *)unaff_r11[1];
    in_r3 = *(int **)(unaff_r7 + 0x18);
  }
  if (unaff_r4 <= unaff_r6) goto LAB_0c969a70;
  cVar26 = SBORROW4((int)unaff_r4,0x40000000);
  cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
  *(int **)(unaff_r7 + 0x18) = in_r3;
  if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  iVar3 = *unaff_r11;
  in_r3 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar2;
  if (iVar3 == 0) goto LAB_0c968b74;
LAB_0c968b62:
  iVar10 = unaff_r11[1];
  *(int **)(unaff_r7 + 0x18) = in_r3;
  FUN_0c688864(iVar3,iVar10 << 2);
  puVar2 = (undefined4 *)*unaff_r11;
  in_r3 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
  uVar18 = 0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar2 = 0;
  if (unaff_r4 == (int *)0x1) {
    piVar29 = (int *)unaff_r11[2];
    if (piVar29 == (int *)0x0) goto LAB_0c968c26;
    piVar20 = (int *)piVar29[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)unaff_r4 * 4);
  piVar29 = (int *)unaff_r11[2];
  if (piVar29 != (int *)0x0) {
    uVar18 = (int)unaff_r4 - 1;
    piVar20 = (int *)piVar29[1];
    if ((uVar18 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
      piVar22 = (int *)*piVar29;
joined_r0x0c968bc0:
      do {
        if (piVar22 == (int *)0x0) goto LAB_0c968c26;
        piVar15 = (int *)piVar22[1];
        if (unaff_r4 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
        }
        if (piVar15 != piVar20) {
          if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) {
            *piVar29 = *piVar22;
            *piVar22 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar22;
            piVar22 = (int *)*piVar29;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar29;
        }
        piVar29 = piVar22;
        piVar22 = (int *)*piVar22;
        piVar20 = piVar15;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & uVar18) * 4) = 0x2013daf0;
    uVar23 = (uint)piVar20 & uVar18;
    piVar20 = (int *)*piVar29;
    while (piVar22 = piVar20, piVar22 != (int *)0x0) {
      uVar16 = piVar22[1] & uVar18;
      if (uVar16 != uVar23) {
        if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar16 * 4) = piVar29;
        }
        else {
          *piVar29 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
          **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar22;
          piVar22 = piVar29;
          uVar16 = uVar23;
        }
      }
      uVar23 = uVar16;
      piVar29 = piVar22;
      piVar20 = (int *)*piVar22;
    }
  }
LAB_0c968c26:
  unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
  uVar18 = (int)unaff_r6 - 1;
  piVar29 = (int *)in_r3[1];
  iVar3 = *unaff_r11;
  uVar23 = (uint)unaff_r6 & uVar18;
LAB_0c968c36:
  if (uVar23 == 0) goto LAB_0c969ae0;
  if (unaff_r6 <= piVar29) {
    piVar29 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
  }
  piVar20 = *(int **)(iVar3 + (int)piVar29 * 4);
  piVar22 = in_r3;
  in_r3 = unaff_r10;
joined_r0x0c968c50:
  if (piVar20 == (int *)0x0) {
    *piVar22 = unaff_r11[2];
    unaff_r11[2] = (int)piVar22;
    *(undefined4 *)(*unaff_r11 + (int)piVar29 * 4) = 0x2013daf0;
    if (*piVar22 != 0) {
      piVar29 = *(int **)(*piVar22 + 4);
      if (uVar23 == 0) {
        piVar29 = (int *)((uint)piVar29 & uVar18);
      }
      else if (unaff_r6 <= piVar29) {
        piVar29 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar29 * 4) = piVar22;
    }
  }
  else {
    *piVar22 = *piVar20;
    *piVar20 = (int)piVar22;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar3;
  if (in_r3 == (int *)0x0) {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(in_r3 + 2);
    piVar29 = (int *)*in_r3;
    while( true ) {
      piVar20 = piVar29;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(in_r3[4],in_r3[2] & 0xfffffffe);
        FUN_0c688864(in_r3,0x18);
      }
      else {
        FUN_0c688864(in_r3,0x18);
      }
      if (piVar20 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar20 + 2);
      piVar29 = (int *)*piVar20;
      in_r3 = piVar20;
    }
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar4 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar4 = uRam2013dae4;
  }
  piVar29 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar4;
  if ((int)piVar29 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar3 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      unaff_r10 = in_r3;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar20 = (int *)heapcheck();
        if (cVar25 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar22 = extraout_r1;
            piVar20 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
              piVar15 = (int *)*piVar29;
              while (piVar14 = piVar15, piVar14 != (int *)0x0) {
                piVar21 = (int *)piVar14[1];
                if (piVar20 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
                }
                if (piVar21 != piVar22) {
                  if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar29;
                  }
                  else {
                    *piVar29 = *piVar14;
                    *piVar14 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar14;
                    piVar21 = piVar22;
                    piVar14 = piVar29;
                  }
                }
                piVar22 = piVar21;
                piVar29 = piVar14;
                piVar15 = (int *)*piVar14;
              }
LAB_0c9699b0:
              piVar22 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar15 = (int *)((int)piVar22 + -1);
              piVar20 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar18 = (uint)piVar22 & (uint)piVar15;
LAB_0c9699c4:
              if (uVar18 == 0) goto LAB_0c969c00;
              if (piVar22 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
              }
              puVar2 = (undefined4 *)unaff_r10[(int)piVar20];
              piVar29 = piVar15;
joined_r0x0c9699dc:
              if (puVar2 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar20 = *(int **)(*unaff_r11 + 4);
                  if (uVar18 == 0) {
                    piVar20 = (int *)((uint)piVar20 & (uint)piVar29);
                  }
                  else if (piVar22 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22))
                    ;
                  }
                  piVar29 = (int *)*unaff_r4;
                  piVar29[(int)piVar20] = (int)unaff_r11;
                }
              }
              else {
                piVar29 = (int *)*puVar2;
                *unaff_r11 = (int)piVar29;
                *puVar2 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar14 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar14;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar14 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar14;
              unaff_r11[3] = piVar14[1];
              unaff_r11[4] = piVar14[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar14 + 3);
              piVar20 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar14[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar20;
              piVar22 = (int *)unaff_r4[1];
              if (piVar22 == (int *)0x0) {
                fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (piVar20 < (int *)0x2) {
                  puVar2 = (undefined4 *)FUN_0c689664(8);
                  iVar3 = *unaff_r4;
                  *unaff_r4 = (int)puVar2;
                  if (iVar3 != 0) {
                    piVar20 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar20 = (int *)0x2;
                  *puVar2 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar20 == (int *)0x0) {
                  piVar20 = (int *)0x1;
                }
                uVar18 = (int)piVar20 - 1U & (uint)piVar20;
                goto joined_r0x0c9698f4;
              }
              piVar15 = (int *)((int)piVar22 + -1);
              uVar18 = (uint)piVar22 & (uint)piVar15;
              if (uVar18 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar17 = (int *)((uint)piVar20 & (uint)piVar15);
                puVar2 = (undefined4 *)unaff_r10[(int)piVar17];
              }
              else {
                piVar17 = piVar20;
                if (piVar22 <= piVar20) {
                  piVar17 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar2 = (undefined4 *)unaff_r10[(int)piVar17];
              }
              if ((puVar2 == (undefined4 *)0x0) || (piVar19 = (int *)*puVar2, piVar19 == (int *)0x0)
                 ) {
                fVar28 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar27 = (float)piVar22 * fVar28;
                piVar29 = piVar15;
                if (fVar30 != fVar27 && fVar30 < fVar27 == (NAN(fVar30) || NAN(fVar27)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar14 = unaff_r9;
              if (uVar18 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar18;
LAB_0c9688c8:
                piVar29 = (int *)piVar19[1];
                if (piVar20 != piVar29) {
                  if (piVar22 <= piVar29) {
                    unaff_r10 = (int *)((uint)piVar29 / (uint)piVar22);
                    piVar29 = (int *)((int)piVar29 - (int)piVar22 * (int)unaff_r10);
                  }
                  if (piVar17 == piVar29) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar29 = (int *)piVar19[2];
                if ((int *)*piVar21 != piVar29) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar20 != (int *)piVar19[1]) {
                  piVar29 = (int *)((uint)piVar15 & (uint)piVar19[1]);
                  if (piVar17 == piVar29) {
                    piVar19 = (int *)*piVar19;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar29 = (int *)*piVar21;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar19[2] == piVar29) goto LAB_0c9688d6;
                piVar19 = (int *)*piVar19;
joined_r0x0c969d4e:
              } while (piVar19 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar28 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar27 = (float)piVar22 * fVar28;
              if (fVar30 == fVar27 || fVar30 < fVar27 != (NAN(fVar30) || NAN(fVar27)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar15 = (int *)((int)piVar22 * 2);
              if (piVar22 < (int *)0x3) goto LAB_0c969d10;
              fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (uVar18 != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              piVar20 = piVar15;
              if (piVar15 < piVar14) {
                piVar20 = piVar14;
              }
              if (piVar20 == (int *)0x1) {
                piVar20 = (int *)0x2;
              }
              else {
                if (((int)piVar20 - 1U & (uint)piVar20) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar22 < piVar20) goto LAB_0c9698f8;
                if (piVar22 <= piVar20) goto LAB_0c9699b4;
              }
              fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
                piVar15 = (int *)FUN_0c14b6ec(piVar15);
                if (piVar20 < piVar15) {
LAB_0c969e64:
                  piVar20 = piVar15;
                  if (piVar22 <= piVar15) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar26 = SBORROW4((int)piVar20,0x40000000);
                  cVar25 = (int)(piVar20 + -0x10000000) < 0;
                  unaff_r10 = piVar20;
                  if (piVar20 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar20 != (int *)0x0) goto LAB_0c969e6a;
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar22 = (int *)0x0;
                piVar15 = (int *)0xffffffff;
                piVar20 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar20 = (int *)((uint)piVar20 & (uint)piVar15);
                puVar2 = (undefined4 *)unaff_r10[(int)piVar20];
                uVar18 = 0;
                piVar29 = piVar15;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar15) {
                piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                if (piVar20 < piVar15) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar15 <= piVar20) goto LAB_0c969bd0;
              piVar20 = (int *)0x1;
LAB_0c969e72:
              puVar2 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
              iVar3 = *unaff_r4;
              *unaff_r4 = (int)puVar2;
              if (iVar3 == 0) {
                unaff_r4[1] = (int)piVar20;
              }
              else {
                FUN_0c688864(iVar3,unaff_r4[1] << 2);
                puVar2 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar20;
              }
              uVar18 = 0;
              *puVar2 = 0;
              if (piVar20 == (int *)0x1) {
                piVar29 = (int *)unaff_r4[2];
                if (piVar29 == (int *)0x0) goto LAB_0c9699b0;
                piVar22 = (int *)piVar29[1];
                goto LAB_0c96a382;
              }
              iVar3 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)piVar20 * 4 != iVar3);
              piVar29 = (int *)unaff_r4[2];
              if (piVar29 == (int *)0x0) goto LAB_0c9699b0;
              uVar18 = (int)piVar20 - 1;
              piVar22 = (int *)piVar29[1];
              if ((uVar18 & (uint)piVar20) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar18) * 4) = 0x2013db04;
                uVar23 = (uint)piVar22 & uVar18;
                piVar20 = (int *)*piVar29;
                while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                  uVar16 = piVar22[1] & uVar18;
                  if (uVar16 != uVar23) {
                    if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar16 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar22;
                      *piVar22 = **(int **)(*unaff_r4 + uVar16 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar22;
                      piVar22 = piVar29;
                      uVar16 = uVar23;
                    }
                  }
                  uVar23 = uVar16;
                  piVar29 = piVar22;
                  piVar20 = (int *)*piVar22;
                }
                goto LAB_0c9699b0;
              }
              if (piVar20 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
              }
            } while( true );
          }
          piVar20 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar10 = *piVar20;
        *(int *)((int)register0x00000054 + 0x14) = piVar20[4];
        iVar3 = piVar20[3];
        piVar20[4] = 0x3f800000;
        *piVar20 = 0;
        uVar18 = piVar20[1];
        piVar29 = (int *)piVar20[2];
        piVar20[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar10;
        *(uint *)((int)register0x00000054 + 8) = uVar18;
        piVar20[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar29;
        piVar20[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar3;
        if (iVar3 != 0) {
          uVar23 = piVar29[1];
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar23 = uVar23 & uVar18 - 1;
          }
          else if (uVar18 <= uVar23) {
            uVar23 = uVar23 - uVar18 * (uVar23 / uVar18);
          }
          *(undefined1 **)(iVar10 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar20[3] != 0) {
            uVar18 = piVar20[1];
            uVar23 = *(uint *)(piVar20[2] + 4);
            if ((uVar18 & uVar18 - 1) == 0) {
              uVar23 = uVar23 & uVar18 - 1;
            }
            else if (uVar18 <= uVar23) {
              uVar23 = uVar23 - uVar18 * (uVar23 / uVar18);
            }
            *(int **)(*piVar20 + uVar23 * 4) = piVar20 + 2;
          }
          piVar29 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar29 == (int *)0x0) goto LAB_0c96a4b8;
        piVar20 = (int *)*piVar29;
        if ((int)((uint)*(byte *)(piVar29 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar29;
    if (piVar29 == (int *)0x0) break;
LAB_0c9688e4:
    piVar29 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar29;
      if (piVar29 == (int *)0x0) goto LAB_0c968900;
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
  uVar4 = uRam2cc9d19c;
  iVar10 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar3 = iRam2013daec;
  puVar2 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar2;
  uVar6 = puVar2[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar3 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    in_r3 = (int *)0x5bd1e995;
    pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar5 = pbVar7;
    piVar20 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar23 = *(uint *)(pbVar7 + 3);
    pbVar5 = *(byte **)(pbVar7 + 7);
    uVar18 = uVar23;
    if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar8 = pbVar5 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar5;
    uVar16 = uVar23;
    do {
      pbVar11 = pbVar9 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar11;
    } while (pbVar11 != pbVar8);
    uVar18 = uVar23 & 3;
    if (uVar18 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar18 == 3) {
      uVar16 = uVar16 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
    }
    else {
      unaff_r9 = piVar20;
      if (uVar18 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar16 = (*pbVar8 ^ uVar16) * 0x5bd1e995;
      unaff_r9 = piVar20;
LAB_0c968ebe:
      uVar18 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
      piVar22 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar18 ^ uVar18 >> 0xf);
      if (piVar22 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar18 = (int)piVar22 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar22 & uVar18;
        if (((uint)piVar22 & uVar18) == 0) {
          piVar20 = (int *)((uint)unaff_r4 & uVar18);
        }
        else {
          piVar20 = unaff_r4;
          if (piVar22 <= unaff_r4) {
            piVar20 = (int *)((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22));
          }
        }
        piVar29 = *(int **)(*unaff_r11 + (int)piVar20 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar20 << 2;
        unaff_r9 = piVar20;
        if ((piVar29 != (int *)0x0) && (piVar29 = (int *)*piVar29, piVar29 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar18;
          *(byte **)(unaff_r7 + 0xc) = pbVar7;
          *(byte **)(unaff_r7 + 0x10) = pbVar5;
          do {
            piVar15 = (int *)piVar29[1];
            if (unaff_r4 != piVar15) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar20 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c968f50;
                  piVar15 = (int *)piVar29[1];
                } while (unaff_r4 != piVar15);
              }
              else {
                do {
                  if (piVar22 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22))
                    ;
                  }
                  if ((piVar20 != piVar15) || (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar15 = (int *)piVar29[1];
                } while (unaff_r4 != piVar15);
              }
            }
            bVar1 = *(byte *)(piVar29 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar29[3] == uVar23) &&
                 (iVar3 = FUN_0c130b48(piVar29[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
                 iVar3 == 0)) {
LAB_0c969046:
                iVar3 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c969046;
              pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar15 = piVar29 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar15 != *pcVar12) break;
                if ((char *)((int)(piVar29 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar29 = (int *)*piVar29;
          } while (piVar29 != (int *)0x0);
LAB_0c968f50:
          pbVar7 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar7;
      piVar15 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar15 + 2;
      iVar3 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = in_r3;
      if (unaff_r5 != (int *)0x0) {
        piVar29 = (int *)((uint)*(byte *)(iVar3 + -1) << 0x1f);
        if ((int)piVar29 < 0) {
          unaff_r9 = *(int **)(iVar3 + 3);
          uVar4 = *(undefined4 *)(iVar3 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar15 + 2) = (char)((int)unaff_r9 << 1);
            iVar10 = (int)piVar15 + 9;
          }
          else {
            cVar26 = SCARRY4((int)unaff_r9,0x11);
            cVar25 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar3;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar10 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar3 = *(int *)(unaff_r7 + 0xc);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar18 = *(uint *)(unaff_r7 + 0x14);
            piVar15[4] = iVar10;
            piVar15[2] = uVar18 | 1;
            piVar15[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar3;
          func_0x0ca00680(iVar10,uVar4,(int)unaff_r9 + 1);
          iVar3 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar10 = *(int *)(iVar3 + 3);
          iVar13 = *(int *)(iVar3 + 7);
          *unaff_r5 = *(int *)(iVar3 + -1);
          piVar15[3] = iVar10;
          piVar15[4] = iVar13;
        }
        *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar3 + 0xb);
      }
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar27 = (float)piVar22 * fVar28;
      piVar15[1] = (int)unaff_r4;
      *piVar15 = 0;
      piVar20 = unaff_r9;
      if (fVar30 == fVar27 || fVar30 < fVar27 != (NAN(fVar30) || NAN(fVar27))) {
        if (piVar22 == (int *)0x0) {
          piVar29 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar10 = *unaff_r11;
        iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar29 = *(int **)(iVar10 + iVar13);
        if (piVar29 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar15 = unaff_r11[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar15;
        *(undefined4 *)(iVar10 + iVar13) = 0x2013daf0;
        if (*piVar15 != 0) {
          piVar29 = *(int **)(*piVar15 + 4);
          if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
            piVar29 = (int *)((uint)piVar29 & (int)piVar22 - 1U);
          }
          else if (piVar22 <= piVar29) {
            piVar29 = (int *)((int)piVar29 - (int)piVar22 * ((uint)piVar29 / (uint)piVar22));
          }
          *(int **)(*unaff_r11 + (int)piVar29 * 4) = piVar15;
        }
      }
      else {
        piVar29 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) {
          piVar29 = (int *)((int)piVar29 + 1);
        }
        else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
          piVar29 = (int *)((int)piVar29 + 1);
        }
LAB_0c96905e:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r5 < piVar29) {
          unaff_r5 = piVar29;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar22 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar22) {
            unaff_r5 = (int *)0x2;
            piVar29 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar3;
          puVar2 = (undefined4 *)FUN_0c689664(8);
          iVar10 = *unaff_r11;
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar2;
          if (iVar10 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar2 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar10 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while ((int)unaff_r5 * 4 - iVar10 != 0);
          piVar29 = (int *)unaff_r11[2];
          if (piVar29 != (int *)0x0) {
            uVar18 = (int)unaff_r5 - 1;
            piVar20 = (int *)piVar29[1];
            if ((uVar18 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
              piVar22 = (int *)*piVar29;
joined_r0x0c96910c:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar14 = (int *)piVar22[1];
                  if (unaff_r5 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
                  }
                  if (piVar14 != piVar20) {
                    if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar29;
                  }
                  piVar21 = (int *)*piVar22;
                  piVar29 = piVar22;
                  piVar22 = piVar21;
                  piVar20 = piVar14;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & uVar18) * 4) = 0x2013daf0;
            uVar23 = (uint)piVar20 & uVar18;
            piVar20 = (int *)*piVar29;
            while (piVar22 = piVar20, piVar22 != (int *)0x0) {
              uVar16 = piVar22[1] & uVar18;
              if (uVar16 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar22;
                  piVar22 = piVar29;
                  uVar16 = uVar23;
                }
              }
              uVar23 = uVar16;
              piVar29 = piVar22;
              piVar20 = (int *)*piVar22;
            }
          }
LAB_0c96915a:
          piVar22 = (int *)unaff_r11[1];
          piVar20 = unaff_r9;
        }
        else {
          piVar29 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar29 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar3;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar3 = *(int *)(unaff_r7 + 0x18);
          }
          piVar22 = (int *)unaff_r11[1];
          if (piVar22 < unaff_r5) {
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar3;
            if (unaff_r5 < (int *)0x40000000) {
              puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar10 = *unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar2;
              if (iVar10 != 0) {
LAB_0c9690ac:
                iVar13 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar3;
                FUN_0c688864(iVar10,iVar13 << 2);
                puVar2 = (undefined4 *)*unaff_r11;
                iVar3 = *(int *)(unaff_r7 + 0x18);
              }
              uVar18 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar2 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar29 = (int *)unaff_r11[2];
              if (piVar29 != (int *)0x0) {
                piVar20 = (int *)piVar29[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar22) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piVar22 < (int *)0x3) ||
               (piVar29 = (int *)((int)piVar22 + -1), ((uint)piVar29 & (uint)piVar22) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar3;
              piVar20 = (int *)FUN_0c14b6ec();
              iVar3 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar20) {
LAB_0c96946e:
                unaff_r9 = piVar20;
                if (piVar22 <= piVar20) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar10 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar10 == 0) {
                    unaff_r11[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    iVar13 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar3;
                    FUN_0c688864(iVar10,iVar13 << 2);
                    iVar10 = *unaff_r11;
                    iVar3 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar13 = (int)unaff_r4 << 2;
                  piVar22 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar13;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar14) {
                piVar29 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                piVar20 = (int *)(1 << ((uint)piVar29 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar20) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar14 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar3;
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar10 = *unaff_r11;
            iVar3 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar2;
            if (iVar10 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar13 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar3;
              FUN_0c688864(iVar10,iVar13 << 2);
              puVar2 = (undefined4 *)*unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar18 = 0;
            *puVar2 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar29 = (int *)unaff_r11[2];
              if (piVar29 != (int *)0x0) {
                piVar20 = (int *)piVar29[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)unaff_r9 * 4 != iVar10);
              piVar29 = (int *)unaff_r11[2];
              if (piVar29 != (int *)0x0) {
                uVar18 = (int)unaff_r9 - 1;
                piVar20 = (int *)piVar29[1];
                if ((uVar18 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r9 * ((uint)piVar20 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
                  piVar22 = (int *)*piVar29;
joined_r0x0c96940e:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar14 = (int *)piVar22[1];
                      if (unaff_r9 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                      }
                      if (piVar14 != piVar20) {
                        if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar29;
                      }
                      piVar21 = (int *)*piVar22;
                      piVar29 = piVar22;
                      piVar22 = piVar21;
                      piVar20 = piVar14;
                      if (piVar21 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & uVar18) * 4) = 0x2013daf0;
                uVar23 = (uint)piVar20 & uVar18;
                piVar20 = (int *)*piVar29;
                while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                  uVar16 = piVar22[1] & uVar18;
                  if (uVar16 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar16 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar22;
                      *piVar22 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                      **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar22;
                      piVar22 = piVar29;
                      uVar16 = uVar23;
                    }
                  }
                  uVar23 = uVar16;
                  piVar29 = piVar22;
                  piVar20 = (int *)*piVar22;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar10 = *unaff_r11;
        if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar22 - 1U);
LAB_0c9692fa:
          iVar13 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar13;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar22) goto LAB_0c9692fa;
        iVar13 = ((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        piVar29 = *(int **)(iVar10 + iVar13);
        if (piVar29 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar15 = *piVar29;
        *piVar29 = (int)piVar15;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      pbVar7 = (byte *)(iVar3 + 0x10);
      unaff_r9 = piVar20;
      if (iVar10 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar5 = pbVar7;
      if ((int)((uint)*(byte *)(iVar3 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar7 = pbVar5;
      uVar18 = uVar23;
      if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
      uVar16 = uVar18;
      pbVar8 = pbVar5;
      uVar23 = uVar18;
      if (uVar18 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar16 = uVar16 ^ (uint)pbVar8[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar10 * 4) = 0;
    in_r3 = piRam2013daf0;
    iVar10 = iVar10 + 1;
  } while (iVar3 != iVar10);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (in_r3 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  pbVar5 = (byte *)(in_r3 + 2);
  FUN_0c15daf8(pbVar5,iVar3);
  piVar29 = (int *)(uint)*pbVar5;
  bVar24 = -1 < (int)piVar29 << 0x1f;
  if (bVar24) {
    piVar29 = (int *)(uint)(*pbVar5 >> 1);
  }
  *(undefined1 *)(in_r3 + 5) = *(undefined1 *)(iVar3 + 0xc);
  if (bVar24) {
    pbVar7 = (byte *)((int)in_r3 + 9);
  }
  else {
    piVar29 = (int *)in_r3[3];
    pbVar7 = (byte *)in_r3[4];
  }
  unaff_r10 = (int *)*in_r3;
  unaff_r5 = piVar29;
  if ((int *)0x3 < piVar29) {
    pbVar9 = pbVar7;
    piVar20 = piVar29;
    do {
      pbVar8 = pbVar9 + 4;
      piVar20 = (int *)((int)unaff_r9 * (int)piVar20 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar9 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar9) >> 0x18));
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar29 & 3);
    pbVar7 = pbVar7 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
    piVar29 = piVar20;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
    piVar29 = (int *)((int)unaff_r9 * ((uint)*pbVar7 ^ (uint)piVar29));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar18 = (int)unaff_r9 * ((uint)piVar29 ^ (uint)piVar29 >> 0xd);
  piVar29 = (int *)(uVar18 ^ uVar18 >> 0xf);
  in_r3[1] = (int)piVar29;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 == (int *)0x0) {
    in_s13 = (float)unaff_r11[4];
    in_s15 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(in_s13 * unaff_s16 < in_s15) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar29 = (int *)0x1;
  }
  else {
    uVar18 = (int)unaff_r6 - 1;
    uVar23 = (uint)unaff_r6 & uVar18;
    *(uint *)(unaff_r7 + 0x14) = uVar18;
    if (uVar23 == 0) {
      piVar20 = (int *)(uVar18 & (uint)piVar29);
    }
    else {
      piVar20 = piVar29;
      if (unaff_r6 <= piVar29) {
        piVar20 = (int *)((int)piVar29 - (int)unaff_r6 * ((uint)piVar29 / (uint)unaff_r6));
      }
    }
    iVar3 = *unaff_r11;
    puVar2 = *(undefined4 **)(iVar3 + (int)piVar20 * 4);
    if ((puVar2 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar2, unaff_r5 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = unaff_r10;
      *(uint *)(unaff_r7 + 8) = uVar18;
      *(int **)(unaff_r7 + 0xc) = in_r3;
      *(uint *)(unaff_r7 + 0x18) = uVar23;
      *(int *)(unaff_r7 + 4) = iVar3;
      do {
        piVar22 = (int *)unaff_r5[1];
        if (piVar29 != piVar22) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar20 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 0x14))) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
              piVar22 = (int *)unaff_r5[1];
            } while (piVar29 != piVar22);
          }
          else {
            do {
              if (unaff_r6 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
              }
              if ((piVar20 != piVar22) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar22 = (int *)unaff_r5[1];
            } while (piVar29 != piVar22);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar18 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar18 != *pbVar5 >> 1) goto LAB_0c968aca;
          iVar3 = (int)in_r3 + 9;
LAB_0c96989a:
          if (uVar18 != 0) {
            pcVar12 = (char *)(iVar3 + -1);
            piVar22 = unaff_r5 + 2;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar22 != *pcVar12) break;
              if ((int)unaff_r5 + (uVar18 - (int)piVar22) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          in_r3 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar18 = unaff_r5[3];
        if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
          if (in_r3[3] == uVar18) {
            iVar3 = in_r3[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar10 = unaff_r5[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar18 == *pbVar5 >> 1) {
          iVar10 = unaff_r5[4];
          iVar3 = (int)in_r3 + 9;
FUN_0c968ac0:
          iVar3 = FUN_0c130b48(iVar10,iVar3);
          if (iVar3 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
      uVar18 = *(uint *)(unaff_r7 + 8);
      uVar23 = *(uint *)(unaff_r7 + 0x18);
      iVar3 = *(int *)(unaff_r7 + 4);
      in_r3 = *(int **)(unaff_r7 + 0xc);
      unaff_r10 = *(int **)(unaff_r7 + 0x10);
    }
    in_s13 = (float)unaff_r11[4];
    in_s15 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)unaff_r6 * in_s13;
    if (in_s15 == fVar28 || in_s15 < fVar28 != (NAN(in_s15) || NAN(fVar28))) goto LAB_0c968c36;
    unaff_r4 = (int *)((int)unaff_r6 << 1);
    if ((int *)0x2 < unaff_r6) goto code_r0x0c968b10;
LAB_0c969cca:
    piVar29 = (int *)((int)unaff_r4 + 1);
  }
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (unaff_r4 < piVar29) {
    unaff_r4 = piVar29;
  }
  if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
  if (unaff_r6 < (int *)0x2) {
    *(int **)(unaff_r7 + 0x18) = in_r3;
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r11;
    in_r3 = *(int **)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar2;
    if (iVar3 != 0) {
      unaff_r4 = (int *)0x2;
      goto LAB_0c968b62;
    }
    unaff_r4 = (int *)0x2;
    *puVar2 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c968b82;
  }
  unaff_r4 = (int *)0x2;
  piVar29 = (int *)0x1;
LAB_0c969a70:
  if (unaff_r6 <= unaff_r4) goto LAB_0c968c2a;
LAB_0c969a76:
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r5 = unaff_r4;
  if ((unaff_r6 < (int *)0x3) ||
     (piVar29 = (int *)((int)unaff_r6 + -1), ((uint)piVar29 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = in_r3;
    piVar20 = (int *)FUN_0c14b6ec(piVar20);
    in_r3 = *(int **)(unaff_r7 + 0x18);
    if (piVar20 <= unaff_r4) goto LAB_0c969aac;
  }
  else {
    if (piVar20 < (int *)0x2) {
      piVar29 = piVar20;
      if (unaff_r4 < piVar20) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = in_r3;
        puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar3 = *unaff_r11;
        in_r3 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar2;
        if (iVar3 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar10 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = in_r3;
          FUN_0c688864(iVar3,iVar10 << 2);
          puVar2 = (undefined4 *)*unaff_r11;
          in_r3 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar18 = 0;
        *puVar2 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar29 = (int *)unaff_r11[2];
          if (piVar29 == (int *)0x0) goto LAB_0c968c26;
          piVar20 = (int *)piVar29[1];
          goto LAB_0c96a31e;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar29 = (int *)unaff_r11[2];
        if (piVar29 != (int *)0x0) {
          uVar18 = (int)unaff_r5 - 1;
          piVar20 = (int *)piVar29[1];
          if ((uVar18 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & uVar18) * 4) = 0x2013daf0;
            uVar23 = (uint)piVar20 & uVar18;
            piVar20 = (int *)*piVar29;
            while (piVar22 = piVar20, piVar22 != (int *)0x0) {
              uVar16 = piVar22[1] & uVar18;
              if (uVar16 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                  **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar22;
                  piVar22 = piVar29;
                  uVar16 = uVar23;
                }
              }
              uVar23 = uVar16;
              piVar29 = piVar22;
              piVar20 = (int *)*piVar22;
            }
          }
          else {
            if (unaff_r5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
            for (piVar22 = (int *)*piVar29; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              piVar15 = (int *)piVar22[1];
              if (unaff_r5 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
              }
              if (piVar15 != piVar20) {
                if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar22;
                  piVar22 = piVar29;
                  piVar15 = piVar20;
                }
              }
              piVar29 = piVar22;
              piVar20 = piVar15;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (unaff_r4 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar29 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
    piVar20 = (int *)(1 << ((uint)piVar29 & 0xff));
    if (piVar20 <= unaff_r4) goto LAB_0c969d84;
  }
  unaff_r5 = piVar20;
  if (unaff_r6 <= piVar20) goto LAB_0c968c26;
LAB_0c969d84:
  cVar26 = SBORROW4((int)unaff_r5,0x40000000);
  cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar29 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar20 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar18 = (int)unaff_r5 - 1;
      piVar29 = (int *)((uint)unaff_r5 & uVar18);
      if (piVar29 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar20 & uVar18);
      }
      else {
        piVar22 = piVar20;
        if (unaff_r5 <= piVar20) {
          piVar22 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar22 << 2);
      piVar15 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (piVar29 == (int *)0x0) {
          do {
            if (piVar20 == (int *)piVar15[1]) {
              piVar29 = (int *)piVar15[2];
              if (piVar20 == piVar29) goto joined_r0x0c968e44;
            }
            else {
              piVar29 = (int *)((uint)piVar15[1] & uVar18);
              if (piVar22 != piVar29) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar29 = (int *)piVar15[1];
            if (piVar20 == piVar29) {
              piVar29 = (int *)piVar15[2];
              if (piVar20 == piVar29) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
              }
              if (piVar22 != piVar29) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar22 + 2;
    unaff_r10 = unaff_r11;
    if (piVar15 != (int *)0x0) {
      iVar3 = unaff_r11[-6];
      piVar22[2] = unaff_r11[-7];
      iVar10 = unaff_r11[-5];
      piVar22[3] = iVar3;
      piVar22[4] = iVar10;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar29 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar29 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar29 << 1);
          iVar3 = (int)piVar22 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)piVar29,0x11);
          cVar25 = (int)piVar29 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar15;
          if ((int *)0xffffffef < piVar29) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar29;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar29 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar29 + 4) & 0xfffffff0);
          uVar18 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 0x10);
          piVar29 = *(int **)(unaff_r7 + 0x14);
          piVar15[4] = (int)piVar29;
          piVar15[5] = iVar3;
          piVar15[3] = uVar18 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar29 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r11[-3];
        iVar10 = unaff_r11[-2];
        piVar22[5] = unaff_r11[-4];
        piVar22[6] = iVar3;
        piVar22[7] = iVar10;
      }
      piVar29 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar27 = (float)unaff_r5 * fVar28;
    piVar22[1] = (int)piVar20;
    *piVar22 = 0;
    if (fVar30 == fVar27 || fVar30 < fVar27 != (NAN(fVar30) || NAN(fVar27))) {
      if (unaff_r5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *unaff_r4;
LAB_0c968dfa:
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar22;
      *piVar22 = iVar10;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar22 != 0) {
        piVar20 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
        }
        piVar29 = (int *)*unaff_r4;
        piVar29[(int)piVar20] = (int)piVar22;
      }
    }
    else {
      piVar15 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar2 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar29 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar29 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          piVar29 = (int *)((int)unaff_r9 + -1);
          piVar14 = (int *)piVar15[1];
          if (((uint)piVar29 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            piVar29 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
            piVar21 = (int *)*piVar15;
joined_r0x0c96925e:
            if (piVar21 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar21[1];
                if (unaff_r9 <= piVar17) {
                  piVar29 = (int *)((uint)piVar17 / (uint)unaff_r9);
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar29);
                }
                if (piVar17 != piVar14) {
                  piVar29 = (int *)*unaff_r4;
                  if (piVar29[(int)piVar17] != 0) goto code_r0x0c96926e;
                  piVar29[(int)piVar17] = (int)piVar15;
                }
                piVar19 = (int *)*piVar21;
                piVar14 = piVar17;
                piVar15 = piVar21;
                piVar21 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)piVar29) * 4) = 0x2013db04;
          uVar18 = (uint)piVar14 & (uint)piVar29;
          piVar14 = (int *)*piVar15;
          while (piVar21 = piVar14, piVar21 != (int *)0x0) {
            uVar23 = piVar21[1] & (uint)piVar29;
            if (uVar23 != uVar18) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar21;
                *piVar21 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar21;
                uVar23 = uVar18;
                piVar21 = piVar15;
              }
            }
            uVar18 = uVar23;
            piVar15 = piVar21;
            piVar14 = (int *)*piVar21;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar2 = (undefined4 *)*unaff_r4;
            }
            piVar29 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar2 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar29 = (int *)0x0;
              piVar14 = (int *)piVar15[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar15 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar14 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar14) {
LAB_0c96959a:
              piVar15 = piVar14;
              if (unaff_r5 <= piVar14) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  iVar3 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar20 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar15,0x40000000);
            cVar25 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar14) {
              piVar29 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
              piVar14 = (int *)(1 << ((uint)piVar29 & 0xff));
              if (unaff_r9 < piVar14) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar14 <= unaff_r9) goto LAB_0c96982e;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar15;
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar3 = *unaff_r4;
          piVar14 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r4[1] = (int)piVar14;
          }
          else {
            iVar10 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar14;
            FUN_0c688864(iVar3,iVar10 << 2);
            piVar14 = *(int **)(unaff_r7 + 0x1c);
            puVar2 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar14;
          }
          piVar29 = (int *)0x0;
          *puVar2 = 0;
          if (piVar14 == (int *)0x1) {
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar21 = (int *)piVar15[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar15 * 4 - iVar3 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar29 = (int *)((int)piVar14 + -1);
              piVar21 = (int *)piVar15[1];
              if (((uint)piVar29 & (uint)piVar14) != 0) {
                if (piVar14 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
                }
                piVar29 = (int *)*unaff_r4;
                piVar29[(int)piVar21] = 0x2013db04;
                piVar17 = (int *)*piVar15;
joined_r0x0c96953a:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar29 = (int *)piVar17[1];
                    if (piVar14 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)piVar14 * ((uint)piVar29 / (uint)piVar14));
                    }
                    if (piVar29 != piVar21) {
                      if (*(int *)(*unaff_r4 + (int)piVar29 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar29 * 4) = piVar15;
                    }
                    piVar19 = (int *)*piVar17;
                    piVar15 = piVar17;
                    piVar17 = piVar19;
                    piVar21 = piVar29;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)piVar29) * 4) = 0x2013db04;
              uVar18 = (uint)piVar21 & (uint)piVar29;
              piVar14 = (int *)*piVar15;
              while (piVar21 = piVar14, piVar21 != (int *)0x0) {
                uVar23 = piVar21[1] & (uint)piVar29;
                if (uVar23 != uVar18) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar21;
                    piVar21 = piVar15;
                    uVar23 = uVar18;
                  }
                }
                uVar18 = uVar23;
                piVar15 = piVar21;
                piVar14 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar20 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar20 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5)) * 4);
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar29 = (int *)*puVar2;
      *piVar22 = (int)piVar29;
      *puVar2 = piVar22;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar20 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar15 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  piVar29 = (int *)*unaff_r4;
  *(int **)piVar29[(int)piVar17] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar29 * 4);
  piVar29 = *(int **)(*unaff_r4 + (int)piVar29 * 4);
  *piVar29 = (int)piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar29 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
  piVar22 = (int *)*piVar29;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar29 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
  piVar22 = (int *)*piVar29;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar3 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar3 == 0) {
    unaff_r11[1] = 0;
    iVar3 = 0;
  }
  else {
    iVar10 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = in_r3;
    FUN_0c688864(iVar3,iVar10 << 2);
    iVar3 = *unaff_r11;
    in_r3 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  uVar18 = 0xffffffff;
  piVar29 = (int *)in_r3[1];
LAB_0c969ae0:
  piVar29 = (int *)((uint)piVar29 & uVar18);
  piVar20 = *(int **)(iVar3 + (int)piVar29 * 4);
  uVar23 = 0;
  piVar22 = in_r3;
  in_r3 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar19 = (int *)*piVar19;
  if (piVar19 == (int *)0x0) {
LAB_0c969b2a:
    uVar18 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar18 = (uint)piVar22 & (uint)piVar15;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar20 < (int *)((int)piVar15 + 1)) {
    piVar20 = (int *)((int)piVar15 + 1);
  }
  uVar18 = (int)piVar20 - 1U & (uint)piVar20;
joined_r0x0c9698f4:
  if (uVar18 != 0) {
LAB_0c969d32:
    piVar20 = (int *)FUN_0c14b6ec(piVar20);
    piVar22 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar20,0x40000000);
  cVar25 = (int)(piVar20 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar2;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar2 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar20;
  *puVar2 = 0;
  if (piVar20 == (int *)0x1) {
    piVar29 = (int *)unaff_r4[2];
    if (piVar29 == (int *)0x0) goto LAB_0c9699b0;
    uVar18 = 0;
    piVar22 = (int *)piVar29[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar20 * 4);
  piVar29 = (int *)unaff_r4[2];
  if (piVar29 == (int *)0x0) goto LAB_0c9699b0;
  uVar18 = (int)piVar20 - 1;
  piVar22 = (int *)piVar29[1];
  if ((uVar18 & (uint)piVar20) != 0) {
    if (piVar20 <= piVar22) {
      piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar29;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar14 = piVar15;
        piVar21 = (int *)piVar14[1];
        if (piVar20 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
        }
        if (piVar21 != piVar22) {
          if (*(int *)(*unaff_r4 + (int)piVar21 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar29;
        }
        piVar15 = (int *)*piVar14;
        piVar22 = piVar21;
        piVar29 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar18) * 4) = 0x2013db04;
  uVar23 = (uint)piVar22 & uVar18;
  piVar20 = (int *)*piVar29;
  while (piVar22 = piVar20, piVar22 != (int *)0x0) {
    uVar16 = piVar22[1] & uVar18;
    if (uVar16 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar16 * 4) = piVar29;
      }
      else {
        *piVar29 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
        **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar22;
        piVar22 = piVar29;
        uVar16 = uVar23;
      }
    }
    uVar23 = uVar16;
    piVar29 = piVar22;
    piVar20 = (int *)*piVar22;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar29 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar14;
  piVar15 = (int *)*piVar29;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar29,0x24);
  piVar29 = piVar20;
  do {
    if (piVar29 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar29;
    if (-1 < (int)((uint)*(byte *)(piVar29 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar29[7],piVar29[5] & 0xfffffffe);
    FUN_0c688864(piVar29,0x24);
    piVar29 = piVar20;
  } while( true );
}


