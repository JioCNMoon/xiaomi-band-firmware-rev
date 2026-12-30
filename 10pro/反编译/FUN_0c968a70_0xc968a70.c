// FUN_0c968a70 @ 0xc968a70  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968a70(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  int *unaff_r4;
  int *piVar19;
  int *unaff_r5;
  byte *pbVar20;
  int *piVar21;
  int *unaff_r6;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  byte *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar24;
  int *unaff_r11;
  uint uVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int *piVar32;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968a70:
  *(int *)(unaff_r7 + 4) = param_2;
  do {
    piVar17 = (int *)unaff_r5[1];
    if (unaff_r4 != piVar17) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        do {
          if ((unaff_r10 != (int *)((uint)piVar17 & *(uint *)(unaff_r7 + 0x14))) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
          piVar17 = (int *)unaff_r5[1];
        } while (unaff_r4 != piVar17);
      }
      else {
        do {
          if (unaff_r6 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
          }
          if ((unaff_r10 != piVar17) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
          goto LAB_0c968ad0;
          piVar17 = (int *)unaff_r5[1];
        } while (unaff_r4 != piVar17);
      }
    }
    bVar1 = *(byte *)(unaff_r5 + 2);
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c969864;
      if (uVar12 != *unaff_r8 >> 1) goto LAB_0c968aca;
      pbVar8 = unaff_r8 + 1;
LAB_0c96989a:
      if (uVar12 == 0) goto LAB_0c9698bc;
      pbVar8 = pbVar8 + -1;
      pbVar18 = (byte *)(unaff_r5 + 2);
      while( true ) {
        pbVar18 = pbVar18 + 1;
        pbVar8 = pbVar8 + 1;
        if (*pbVar18 != *pbVar8) break;
        if ((int)unaff_r5 + (uVar12 - (int)pbVar18) + 8 == 0) goto LAB_0c9698bc;
      }
    }
    else {
      uVar12 = unaff_r5[3];
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c969864:
        if (*(uint *)(unaff_r8 + 4) == uVar12) {
          pbVar8 = *(byte **)(unaff_r8 + 8);
          if ((bVar1 & 1) == 0) goto LAB_0c96989a;
          iVar2 = unaff_r5[4];
          goto FUN_0c968ac0;
        }
      }
      else if (uVar12 == *unaff_r8 >> 1) {
        iVar2 = unaff_r5[4];
        pbVar8 = unaff_r8 + 1;
FUN_0c968ac0:
        iVar2 = FUN_0c130b48(iVar2,pbVar8);
        if (iVar2 == 0) {
LAB_0c9698bc:
          piVar17 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
      }
    }
LAB_0c968aca:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
LAB_0c968ad0:
      uVar12 = *(uint *)(unaff_r7 + 8);
      uVar25 = *(uint *)(unaff_r7 + 0x18);
      param_2 = *(int *)(unaff_r7 + 4);
      piVar17 = *(int **)(unaff_r7 + 0xc);
      piVar24 = *(int **)(unaff_r7 + 0x10);
LAB_0c968adc:
      fVar29 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)unaff_r6 * fVar29;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c968c36;
      piVar19 = (int *)((int)unaff_r6 * 2);
      if (unaff_r6 < (int *)0x3) goto LAB_0c969cca;
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
      if (piVar19 < piVar32) {
        piVar19 = piVar32;
      }
      if (piVar19 == (int *)0x1) {
        piVar19 = (int *)0x2;
        goto LAB_0c969a76;
      }
LAB_0c968b36:
      piVar32 = (int *)((int)piVar19 + -1);
      if (((uint)piVar32 & (uint)piVar19) != 0) {
        *(int **)(unaff_r7 + 0x18) = piVar17;
        piVar19 = (int *)FUN_0c14b6ec(piVar19);
        unaff_r6 = (int *)unaff_r11[1];
        piVar17 = *(int **)(unaff_r7 + 0x18);
      }
      if (piVar19 <= unaff_r6) goto LAB_0c969a70;
      cVar28 = SBORROW4((int)piVar19,0x40000000);
      cVar27 = (int)(piVar19 + -0x10000000) < 0;
      *(int **)(unaff_r7 + 0x18) = piVar17;
      if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
      puVar3 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
      iVar2 = *unaff_r11;
      piVar17 = *(int **)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar3;
      if (iVar2 == 0) goto LAB_0c968b74;
LAB_0c968b62:
      iVar9 = unaff_r11[1];
      *(int **)(unaff_r7 + 0x18) = piVar17;
      FUN_0c688864(iVar2,iVar9 << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      piVar17 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
      uVar12 = 0;
      unaff_r11[1] = (int)piVar19;
      *puVar3 = 0;
      if (piVar19 == (int *)0x1) {
        piVar32 = (int *)unaff_r11[2];
        if (piVar32 == (int *)0x0) goto LAB_0c968c26;
        piVar22 = (int *)piVar32[1];
        goto LAB_0c969f28;
      }
LAB_0c968b82:
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)piVar19 * 4);
      piVar32 = (int *)unaff_r11[2];
      if (piVar32 != (int *)0x0) {
        uVar12 = (int)piVar19 - 1;
        piVar22 = (int *)piVar32[1];
        if ((uVar12 & (uint)piVar19) != 0) {
          if (piVar19 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
          }
          *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
          piVar14 = (int *)*piVar32;
joined_r0x0c968bc0:
          do {
            if (piVar14 == (int *)0x0) goto LAB_0c968c26;
            piVar5 = (int *)piVar14[1];
            if (piVar19 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)piVar19 * ((uint)piVar5 / (uint)piVar19));
            }
            if (piVar5 != piVar22) {
              if (*(int *)(*unaff_r11 + (int)piVar5 * 4) != 0) {
                *piVar32 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)piVar5 * 4);
                **(undefined4 **)(*unaff_r11 + (int)piVar5 * 4) = piVar14;
                piVar14 = (int *)*piVar32;
                goto joined_r0x0c968bc0;
              }
              *(int **)(*unaff_r11 + (int)piVar5 * 4) = piVar32;
            }
            piVar32 = piVar14;
            piVar14 = (int *)*piVar14;
            piVar22 = piVar5;
          } while( true );
        }
LAB_0c969f28:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar12) * 4) = 0x2013daf0;
        uVar25 = (uint)piVar22 & uVar12;
        piVar19 = (int *)*piVar32;
        while (piVar22 = piVar19, piVar22 != (int *)0x0) {
          uVar15 = piVar22[1] & uVar12;
          if (uVar15 != uVar25) {
            if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar15 * 4) = piVar32;
            }
            else {
              *piVar32 = *piVar22;
              *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
              **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
              piVar22 = piVar32;
              uVar15 = uVar25;
            }
          }
          uVar25 = uVar15;
          piVar32 = piVar22;
          piVar19 = (int *)*piVar22;
        }
      }
LAB_0c968c26:
      unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
      uVar12 = (int)unaff_r6 - 1;
      unaff_r4 = (int *)piVar17[1];
      param_2 = *unaff_r11;
      uVar25 = (uint)unaff_r6 & uVar12;
LAB_0c968c36:
      if (uVar25 == 0) goto LAB_0c969ae0;
      if (unaff_r6 <= unaff_r4) {
        unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      piVar19 = *(int **)(param_2 + (int)unaff_r4 * 4);
      piVar32 = piVar17;
      piVar17 = piVar24;
joined_r0x0c968c50:
      if (piVar19 == (int *)0x0) {
        *piVar32 = unaff_r11[2];
        unaff_r11[2] = (int)piVar32;
        *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013daf0;
        if (*piVar32 != 0) {
          piVar24 = *(int **)(*piVar32 + 4);
          if (uVar25 == 0) {
            piVar24 = (int *)((uint)piVar24 & uVar12);
          }
          else if (unaff_r6 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)unaff_r6 * ((uint)piVar24 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar32;
        }
      }
      else {
        *piVar32 = *piVar19;
        *piVar19 = (int)piVar32;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
      iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      if (piVar17 == (int *)0x0) {
        if (iVar2 != unaff_r7 + 0xac) goto LAB_0c968e56;
      }
      else {
        if (iVar2 != unaff_r7 + 0xac) goto LAB_0c9689ae;
        bVar1 = *(byte *)(piVar17 + 2);
        piVar24 = (int *)*piVar17;
        while( true ) {
          piVar19 = piVar24;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
            FUN_0c688864(piVar17,0x18);
          }
          else {
            FUN_0c688864(piVar17,0x18);
          }
          if (piVar19 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar19 + 2);
          piVar24 = (int *)*piVar19;
          piVar17 = piVar19;
        }
      }
LAB_0c968cbe:
      piVar19 = (int *)(unaff_r7 + 0xac);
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
      piVar32 = (int *)(iRam2013dadc << 0x1f);
      piRam2013dae0 = unaff_r5;
      uRam2013dae4 = uVar4;
      if ((int)piVar32 < 0) {
        if (unaff_r5 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
          iVar2 = unaff_r7 + 0xad;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r5,0x11);
          cVar27 = (int)unaff_r5 + 0x11 < 0;
          piVar24 = piVar17;
          if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
            piVar17 = (int *)heapcheck();
            if (cVar27 == cVar28) {
              if (cVar28 == '\0') {
                func_0x0cd64a0c();
                piVar22 = extraout_r1;
                piVar17 = piVar24;
                do {
                  *(undefined4 *)(*piVar19 + (int)piVar22 * 4) = 0x2013db04;
                  piVar24 = (int *)*piVar32;
                  while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                    piVar5 = (int *)piVar14[1];
                    if (piVar17 <= piVar5) {
                      piVar5 = (int *)((int)piVar5 - (int)piVar17 * ((uint)piVar5 / (uint)piVar17));
                    }
                    if (piVar5 != piVar22) {
                      if (*(int *)(*piVar19 + (int)piVar5 * 4) == 0) {
                        *(int **)(*piVar19 + (int)piVar5 * 4) = piVar32;
                      }
                      else {
                        *piVar32 = *piVar14;
                        *piVar14 = **(int **)(*piVar19 + (int)piVar5 * 4);
                        **(undefined4 **)(*piVar19 + (int)piVar5 * 4) = piVar14;
                        piVar5 = piVar22;
                        piVar14 = piVar32;
                      }
                    }
                    piVar22 = piVar5;
                    piVar32 = piVar14;
                    piVar24 = (int *)*piVar14;
                  }
LAB_0c9699b0:
                  piVar22 = (int *)piVar19[1];
LAB_0c9699b4:
                  piVar14 = (int *)((int)piVar22 + -1);
                  piVar17 = (int *)unaff_r11[1];
                  piVar24 = (int *)*piVar19;
                  uVar12 = (uint)piVar22 & (uint)piVar14;
LAB_0c9699c4:
                  if (uVar12 == 0) goto LAB_0c969c00;
                  if (piVar22 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22))
                    ;
                  }
                  puVar3 = (undefined4 *)piVar24[(int)piVar17];
                  piVar32 = piVar14;
joined_r0x0c9699dc:
                  if (puVar3 == (undefined4 *)0x0) {
                    *unaff_r11 = piVar19[2];
                    piVar19[2] = (int)unaff_r11;
                    *(undefined4 *)(*piVar19 + (int)piVar17 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar17 = *(int **)(*unaff_r11 + 4);
                      if (uVar12 == 0) {
                        piVar17 = (int *)((uint)piVar17 & (uint)piVar32);
                      }
                      else if (piVar22 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                      }
                      piVar32 = (int *)*piVar19;
                      piVar32[(int)piVar17] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar32 = (int *)*puVar3;
                    *unaff_r11 = (int)piVar32;
                    *puVar3 = unaff_r11;
                  }
                  piVar19[3] = piVar19[3] + 1;
                  piVar5 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = unaff_r5;
                  unaff_r9 = piVar5;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar5 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar23 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar5;
                  unaff_r11[3] = piVar5[1];
                  unaff_r11[4] = piVar5[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar5 + 3);
                  piVar17 = (int *)*piVar23;
                  *(char *)(unaff_r11 + 8) = (char)piVar5[6];
                  unaff_r5 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar17;
                  piVar22 = (int *)piVar19[1];
                  if (piVar22 == (int *)0x0) {
                    fVar29 = (float)FPRoundInt((float)(piVar19[3] + 1) / (float)piVar19[4],0x20,1,0)
                    ;
                    piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                    if (piVar17 < (int *)0x2) {
                      puVar3 = (undefined4 *)FUN_0c689664(8);
                      iVar2 = *piVar19;
                      *piVar19 = (int)puVar3;
                      if (iVar2 != 0) {
                        piVar17 = (int *)0x2;
                        goto LAB_0c96990e;
                      }
                      piVar17 = (int *)0x2;
                      *puVar3 = 0;
                      piVar19[1] = 2;
                      goto LAB_0c969924;
                    }
                    if (piVar17 == (int *)0x0) {
                      piVar17 = (int *)0x1;
                    }
                    uVar12 = (int)piVar17 - 1U & (uint)piVar17;
                    goto joined_r0x0c9698f4;
                  }
                  piVar14 = (int *)((int)piVar22 + -1);
                  uVar12 = (uint)piVar22 & (uint)piVar14;
                  if (uVar12 == 0) {
                    piVar24 = (int *)*piVar19;
                    piVar21 = (int *)((uint)piVar17 & (uint)piVar14);
                    puVar3 = (undefined4 *)piVar24[(int)piVar21];
                  }
                  else {
                    piVar21 = piVar17;
                    if (piVar22 <= piVar17) {
                      piVar21 = (int *)((int)piVar17 -
                                       (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                    }
                    piVar24 = (int *)*piVar19;
                    puVar3 = (undefined4 *)piVar24[(int)piVar21];
                  }
                  if ((puVar3 == (undefined4 *)0x0) ||
                     (piVar16 = (int *)*puVar3, piVar16 == (int *)0x0)) {
                    fVar29 = (float)piVar19[4];
                    fVar31 = (float)(piVar19[3] + 1);
                    fVar30 = (float)piVar22 * fVar29;
                    piVar32 = piVar14;
                    if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                    goto LAB_0c969b54;
                    goto LAB_0c9699c4;
                  }
                  piVar5 = unaff_r9;
                  if (uVar12 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar12;
LAB_0c9688c8:
                    piVar32 = (int *)piVar16[1];
                    if (piVar17 != piVar32) {
                      if (piVar22 <= piVar32) {
                        piVar24 = (int *)((uint)piVar32 / (uint)piVar22);
                        piVar32 = (int *)((int)piVar32 - (int)piVar22 * (int)piVar24);
                      }
                      if (piVar21 == piVar32) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar32 = (int *)piVar16[2];
                    if ((int *)*piVar23 != piVar32) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar17 != (int *)piVar16[1]) {
                      piVar32 = (int *)((uint)piVar14 & (uint)piVar16[1]);
                      if (piVar21 == piVar32) {
                        piVar16 = (int *)*piVar16;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar32 = (int *)*piVar23;
                    piVar24 = (int *)0x0;
                    if ((int *)piVar16[2] == piVar32) goto LAB_0c9688d6;
                    piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
                  } while (piVar16 != (int *)0x0);
                  piVar24 = (int *)0x0;
LAB_0c969b2c:
                  fVar29 = (float)piVar19[4];
                  fVar31 = (float)(piVar19[3] + 1);
                  fVar30 = (float)piVar22 * fVar29;
                  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar14 = (int *)((int)piVar22 * 2);
                  if (piVar22 < (int *)0x3) goto LAB_0c969d10;
                  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
                  piVar5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if (uVar12 != 0) {
                    piVar14 = (int *)((int)piVar14 + 1);
                  }
                  piVar17 = piVar14;
                  if (piVar14 < piVar5) {
                    piVar17 = piVar5;
                  }
                  if (piVar17 == (int *)0x1) {
                    piVar17 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar22 < piVar17) goto LAB_0c9698f8;
                    if (piVar22 <= piVar17) goto LAB_0c9699b4;
                  }
                  fVar29 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
                  piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
                    piVar24 = (int *)FUN_0c14b6ec(piVar24);
                    if (piVar17 < piVar24) {
LAB_0c969e64:
                      piVar17 = piVar24;
                      if (piVar22 <= piVar24) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar28 = SBORROW4((int)piVar17,0x40000000);
                      cVar27 = (int)(piVar17 + -0x10000000) < 0;
                      piVar24 = piVar17;
                      if (piVar17 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar17 != (int *)0x0) goto LAB_0c969e6a;
                    iVar2 = *piVar19;
                    *piVar19 = 0;
                    if (iVar2 == 0) {
                      piVar19[1] = 0;
                      piVar24 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar2,piVar19[1] << 2);
                      piVar24 = (int *)*piVar19;
                      piVar19[1] = 0;
                    }
                    piVar22 = (int *)0x0;
                    piVar14 = (int *)0xffffffff;
                    piVar17 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar17 = (int *)((uint)piVar17 & (uint)piVar14);
                    puVar3 = (undefined4 *)piVar24[(int)piVar17];
                    uVar12 = 0;
                    piVar32 = piVar14;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar24) {
                    piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                    if (piVar17 < piVar24) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar24 <= piVar17) goto LAB_0c969bd0;
                  piVar17 = (int *)0x1;
LAB_0c969e72:
                  puVar3 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
                  iVar2 = *piVar19;
                  *piVar19 = (int)puVar3;
                  if (iVar2 == 0) {
                    piVar19[1] = (int)piVar17;
                  }
                  else {
                    FUN_0c688864(iVar2,piVar19[1] << 2);
                    puVar3 = (undefined4 *)*piVar19;
                    piVar19[1] = (int)piVar17;
                  }
                  uVar12 = 0;
                  *puVar3 = 0;
                  if (piVar17 == (int *)0x1) {
                    piVar32 = (int *)piVar19[2];
                    if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
                    piVar22 = (int *)piVar32[1];
                    goto LAB_0c96a382;
                  }
                  iVar2 = 4;
                  do {
                    *(undefined4 *)(*piVar19 + iVar2) = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)piVar17 * 4 != iVar2);
                  piVar32 = (int *)piVar19[2];
                  if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
                  uVar12 = (int)piVar17 - 1;
                  piVar22 = (int *)piVar32[1];
                  if ((uVar12 & (uint)piVar17) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*piVar19 + ((uint)piVar22 & uVar12) * 4) = 0x2013db04;
                    uVar25 = (uint)piVar22 & uVar12;
                    piVar17 = (int *)*piVar32;
                    while (piVar24 = piVar17, piVar24 != (int *)0x0) {
                      uVar15 = piVar24[1] & uVar12;
                      if (uVar15 != uVar25) {
                        if (*(int *)(*piVar19 + uVar15 * 4) == 0) {
                          *(int **)(*piVar19 + uVar15 * 4) = piVar32;
                        }
                        else {
                          *piVar32 = *piVar24;
                          *piVar24 = **(int **)(*piVar19 + uVar15 * 4);
                          **(undefined4 **)(*piVar19 + uVar15 * 4) = piVar24;
                          piVar24 = piVar32;
                          uVar15 = uVar25;
                        }
                      }
                      uVar25 = uVar15;
                      piVar32 = piVar24;
                      piVar17 = (int *)*piVar24;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (piVar17 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17))
                    ;
                  }
                } while( true );
              }
              piVar17 = (int *)0x13;
              piStack_c = unaff_r5;
              piStack_10 = piVar19;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar9 = *piVar17;
            *(int *)((int)register0x00000054 + 0x14) = piVar17[4];
            iVar2 = piVar17[3];
            piVar17[4] = 0x3f800000;
            *piVar17 = 0;
            uVar12 = piVar17[1];
            piVar24 = (int *)piVar17[2];
            piVar17[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar9;
            *(uint *)((int)register0x00000054 + 8) = uVar12;
            piVar17[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar24;
            piVar17[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar2;
            if (iVar2 != 0) {
              uVar25 = piVar24[1];
              if ((uVar12 & uVar12 - 1) == 0) {
                uVar25 = uVar25 & uVar12 - 1;
              }
              else if (uVar12 <= uVar25) {
                uVar25 = uVar25 - uVar12 * (uVar25 / uVar12);
              }
              *(undefined1 **)(iVar9 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar17[3] != 0) {
                uVar12 = piVar17[1];
                uVar25 = *(uint *)(piVar17[2] + 4);
                if ((uVar12 & uVar12 - 1) == 0) {
                  uVar25 = uVar25 & uVar12 - 1;
                }
                else if (uVar12 <= uVar25) {
                  uVar25 = uVar25 - uVar12 * (uVar25 / uVar12);
                }
                *(int **)(*piVar17 + uVar25 * 4) = piVar17 + 2;
              }
              piVar24 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar24 == (int *)0x0) goto LAB_0c96a4b8;
            piVar17 = (int *)*piVar24;
            if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
          iVar2 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0xb0) = unaff_r5;
          *(int *)(unaff_r7 + 0xb4) = iVar2;
        }
        func_0x0ca00680(iVar2,uVar4,(int)unaff_r5 + 1);
      }
      else {
        *piVar19 = iRam2013dadc;
        *(int **)(unaff_r7 + 0xb0) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
      }
      uVar4 = FUN_0c8cb898();
      FUN_0c967b00(piVar19,_FUN_0c968e4c,uVar4);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
      return;
    }
  } while( true );
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar17;
    if (piVar17 == (int *)0x0) break;
LAB_0c9688e4:
    piVar17 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c968900;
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
  iVar9 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar2 = iRam2013daec;
  puVar3 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar3;
  uVar6 = puVar3[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar2 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    piVar17 = (int *)0x5bd1e995;
    pbVar18 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar8 = pbVar18;
    piVar22 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar25 = *(uint *)(pbVar18 + 3);
    pbVar8 = *(byte **)(pbVar18 + 7);
    uVar12 = uVar25;
    if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar20 = pbVar8 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar7 = pbVar8;
    uVar15 = uVar25;
    do {
      pbVar10 = pbVar7 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar7 = pbVar10;
    } while (pbVar10 != pbVar20);
    uVar12 = uVar25 & 3;
    if (uVar12 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar12 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    }
    else {
      unaff_r9 = piVar22;
      if (uVar12 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar15 = (*pbVar20 ^ uVar15) * 0x5bd1e995;
      unaff_r9 = piVar22;
LAB_0c968ebe:
      uVar12 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      piVar14 = (int *)unaff_r11[1];
      piVar19 = (int *)(uVar12 ^ uVar12 >> 0xf);
      if (piVar14 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar12 = (int)piVar14 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar14 & uVar12;
        if (((uint)piVar14 & uVar12) == 0) {
          piVar22 = (int *)((uint)piVar19 & uVar12);
        }
        else {
          piVar22 = piVar19;
          if (piVar14 <= piVar19) {
            piVar22 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
          }
        }
        piVar24 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
        unaff_r9 = piVar22;
        if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar12;
          *(byte **)(unaff_r7 + 0xc) = pbVar18;
          *(byte **)(unaff_r7 + 0x10) = pbVar8;
          do {
            piVar32 = (int *)piVar24[1];
            if (piVar19 != piVar32) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar22 != (int *)((uint)piVar32 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c968f50;
                  piVar32 = (int *)piVar24[1];
                } while (piVar19 != piVar32);
              }
              else {
                do {
                  if (piVar14 <= piVar32) {
                    piVar32 = (int *)((int)piVar32 - (int)piVar14 * ((uint)piVar32 / (uint)piVar14))
                    ;
                  }
                  if ((piVar22 != piVar32) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar32 = (int *)piVar24[1];
                } while (piVar19 != piVar32);
              }
            }
            bVar1 = *(byte *)(piVar24 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar24[3] == uVar25) &&
                 (iVar2 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
                 iVar2 == 0)) {
LAB_0c969046:
                iVar2 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c969046;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar32 = piVar24 + 2;
              while( true ) {
                piVar32 = (int *)((int)piVar32 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar32 != *pcVar11) break;
                if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar32)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
LAB_0c968f50:
          pbVar18 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar18;
      piVar5 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar5 + 2;
      iVar2 = *(int *)(unaff_r7 + 0x14);
      piVar24 = piVar17;
      if (unaff_r5 != (int *)0x0) {
        piVar32 = (int *)((uint)*(byte *)(iVar2 + -1) << 0x1f);
        if ((int)piVar32 < 0) {
          unaff_r9 = *(int **)(iVar2 + 3);
          uVar4 = *(undefined4 *)(iVar2 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar5 + 2) = (char)((int)unaff_r9 << 1);
            iVar9 = (int)piVar5 + 9;
          }
          else {
            cVar28 = SCARRY4((int)unaff_r9,0x11);
            cVar27 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar9 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar2 = *(int *)(unaff_r7 + 0xc);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar12 = *(uint *)(unaff_r7 + 0x14);
            piVar5[4] = iVar9;
            piVar5[2] = uVar12 | 1;
            piVar5[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar2;
          func_0x0ca00680(iVar9,uVar4,(int)unaff_r9 + 1);
          iVar2 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar9 = *(int *)(iVar2 + 3);
          iVar13 = *(int *)(iVar2 + 7);
          *unaff_r5 = *(int *)(iVar2 + -1);
          piVar5[3] = iVar9;
          piVar5[4] = iVar13;
        }
        *(undefined1 *)(piVar5 + 5) = *(undefined1 *)(iVar2 + 0xb);
      }
      fVar29 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)piVar14 * fVar29;
      piVar5[1] = (int)piVar19;
      *piVar5 = 0;
      piVar22 = unaff_r9;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (piVar14 == (int *)0x0) {
          piVar32 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar9 = *unaff_r11;
        iVar13 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar24 = *(int **)(iVar9 + iVar13);
        if (piVar24 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar5 = unaff_r11[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar5;
        *(undefined4 *)(iVar9 + iVar13) = 0x2013daf0;
        if (*piVar5 != 0) {
          piVar24 = *(int **)(*piVar5 + 4);
          if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
            piVar24 = (int *)((uint)piVar24 & (int)piVar14 - 1U);
          }
          else if (piVar14 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar14 * ((uint)piVar24 / (uint)piVar14));
          }
          *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar5;
        }
      }
      else {
        piVar32 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) {
          piVar32 = (int *)((int)piVar32 + 1);
        }
        else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
          piVar32 = (int *)((int)piVar32 + 1);
        }
LAB_0c96905e:
        fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r5 < piVar32) {
          unaff_r5 = piVar32;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar14 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar14) {
            unaff_r5 = (int *)0x2;
            piVar32 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar2;
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *unaff_r11;
          iVar2 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar9 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar3 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar9 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)unaff_r5 * 4 - iVar9 != 0);
          piVar24 = (int *)unaff_r11[2];
          if (piVar24 != (int *)0x0) {
            uVar12 = (int)unaff_r5 - 1;
            piVar32 = (int *)piVar24[1];
            if ((uVar12 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar32) {
                piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
              piVar22 = (int *)*piVar24;
joined_r0x0c96910c:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar14 = (int *)piVar22[1];
                  if (unaff_r5 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
                  }
                  if (piVar14 != piVar32) {
                    if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar24;
                  }
                  piVar23 = (int *)*piVar22;
                  piVar24 = piVar22;
                  piVar22 = piVar23;
                  piVar32 = piVar14;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar12) * 4) = 0x2013daf0;
            uVar25 = (uint)piVar32 & uVar12;
            piVar32 = (int *)*piVar24;
            while (piVar22 = piVar32, piVar22 != (int *)0x0) {
              uVar15 = piVar22[1] & uVar12;
              if (uVar15 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar22;
                  piVar22 = piVar24;
                  uVar15 = uVar25;
                }
              }
              uVar25 = uVar15;
              piVar24 = piVar22;
              piVar32 = (int *)*piVar22;
            }
          }
LAB_0c96915a:
          piVar14 = (int *)unaff_r11[1];
          piVar22 = unaff_r9;
        }
        else {
          piVar32 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar32 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar2;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar2 = *(int *)(unaff_r7 + 0x18);
          }
          piVar14 = (int *)unaff_r11[1];
          if (piVar14 < unaff_r5) {
            cVar28 = SBORROW4((int)unaff_r5,0x40000000);
            cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar2;
            if (unaff_r5 < (int *)0x40000000) {
              puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar9 = *unaff_r11;
              iVar2 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar3;
              if (iVar9 != 0) {
LAB_0c9690ac:
                iVar13 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar2;
                FUN_0c688864(iVar9,iVar13 << 2);
                puVar3 = (undefined4 *)*unaff_r11;
                iVar2 = *(int *)(unaff_r7 + 0x18);
              }
              uVar12 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar3 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                piVar32 = (int *)piVar24[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar14) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piVar14 < (int *)0x3) ||
               (piVar32 = (int *)((int)piVar14 + -1), ((uint)piVar32 & (uint)piVar14) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar2;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar2 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar22) {
LAB_0c96946e:
                unaff_r9 = piVar22;
                if (piVar14 <= piVar22) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar9 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar9 == 0) {
                    unaff_r11[1] = 0;
                    iVar9 = 0;
                  }
                  else {
                    iVar13 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar2;
                    FUN_0c688864(iVar9,iVar13 << 2);
                    iVar9 = *unaff_r11;
                    iVar2 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar13 = (int)piVar19 << 2;
                  piVar14 = (int *)0x0;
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
              if ((int *)0x1 < piVar23) {
                piVar32 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                piVar22 = (int *)(1 << ((uint)piVar32 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar23 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar2;
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar9 = *unaff_r11;
            iVar2 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar3;
            if (iVar9 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar13 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar2;
              FUN_0c688864(iVar9,iVar13 << 2);
              puVar3 = (undefined4 *)*unaff_r11;
              iVar2 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar12 = 0;
            *puVar3 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                piVar32 = (int *)piVar24[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r9 * 4 != iVar9);
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                uVar12 = (int)unaff_r9 - 1;
                piVar32 = (int *)piVar24[1];
                if ((uVar12 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar32) {
                    piVar32 = (int *)((int)piVar32 -
                                     (int)unaff_r9 * ((uint)piVar32 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
                  piVar22 = (int *)*piVar24;
joined_r0x0c96940e:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar14 = (int *)piVar22[1];
                      if (unaff_r9 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                      }
                      if (piVar14 != piVar32) {
                        if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar24;
                      }
                      piVar23 = (int *)*piVar22;
                      piVar24 = piVar22;
                      piVar22 = piVar23;
                      piVar32 = piVar14;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar12) * 4) = 0x2013daf0;
                uVar25 = (uint)piVar32 & uVar12;
                piVar32 = (int *)*piVar24;
                while (piVar22 = piVar32, piVar22 != (int *)0x0) {
                  uVar15 = piVar22[1] & uVar12;
                  if (uVar15 != uVar25) {
                    if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar22;
                      *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                      **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
                      piVar22 = piVar24;
                      uVar15 = uVar25;
                    }
                  }
                  uVar25 = uVar15;
                  piVar24 = piVar22;
                  piVar32 = (int *)*piVar22;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar9 = *unaff_r11;
        if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)piVar14 - 1U);
LAB_0c9692fa:
          iVar13 = (int)piVar19 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar13;
          goto LAB_0c968fb8;
        }
        if (piVar19 < piVar14) goto LAB_0c9692fa;
        iVar13 = ((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        piVar24 = *(int **)(iVar9 + iVar13);
        if (piVar24 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar5 = *piVar24;
        *piVar24 = (int)piVar5;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar9 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar9;
      pbVar18 = (byte *)(iVar2 + 0x10);
      unaff_r9 = piVar22;
      if (iVar9 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar8 = pbVar18;
      if ((int)((uint)*(byte *)(iVar2 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar18 = pbVar8;
      uVar12 = uVar25;
      if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
      uVar15 = uVar12;
      pbVar20 = pbVar8;
      uVar25 = uVar12;
      if (uVar12 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar15 = uVar15 ^ (uint)pbVar20[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar9 * 4) = 0;
    piVar17 = piRam2013daf0;
    iVar9 = iVar9 + 1;
  } while (iVar2 != iVar9);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  unaff_r8 = (byte *)(piVar17 + 2);
  FUN_0c15daf8(unaff_r8,iVar2);
  piVar19 = (int *)(uint)*unaff_r8;
  bVar26 = -1 < (int)piVar19 << 0x1f;
  if (bVar26) {
    piVar19 = (int *)(uint)(*unaff_r8 >> 1);
  }
  *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar2 + 0xc);
  if (bVar26) {
    pbVar8 = (byte *)((int)piVar17 + 9);
  }
  else {
    piVar19 = (int *)piVar17[3];
    pbVar8 = (byte *)piVar17[4];
  }
  piVar24 = (int *)*piVar17;
  unaff_r5 = piVar19;
  if ((int *)0x3 < piVar19) {
    pbVar18 = pbVar8;
    piVar32 = piVar19;
    do {
      pbVar7 = pbVar18 + 4;
      piVar32 = (int *)((int)unaff_r9 * (int)piVar32 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar18 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar18) >> 0x18));
      pbVar18 = pbVar7;
    } while (pbVar7 != pbVar8 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar19 & 3);
    pbVar8 = pbVar8 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4;
    piVar19 = piVar32;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
    piVar19 = (int *)((int)unaff_r9 * ((uint)*pbVar8 ^ (uint)piVar19));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar8[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar12 = (int)unaff_r9 * ((uint)piVar19 ^ (uint)piVar19 >> 0xd);
  unaff_r4 = (int *)(uVar12 ^ uVar12 >> 0xf);
  piVar17[1] = (int)unaff_r4;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 != (int *)0x0) {
    uVar12 = (int)unaff_r6 - 1;
    uVar25 = (uint)unaff_r6 & uVar12;
    *(uint *)(unaff_r7 + 0x14) = uVar12;
    if (uVar25 == 0) {
      unaff_r10 = (int *)(uVar12 & (uint)unaff_r4);
    }
    else {
      unaff_r10 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r10 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    param_2 = *unaff_r11;
    puVar3 = *(undefined4 **)(param_2 + (int)unaff_r10 * 4);
    if ((puVar3 == (undefined4 *)0x0) || (unaff_r5 = (int *)*puVar3, unaff_r5 == (int *)0x0))
    goto LAB_0c968adc;
    *(int **)(unaff_r7 + 0x10) = piVar24;
    *(uint *)(unaff_r7 + 8) = uVar12;
    *(int **)(unaff_r7 + 0xc) = piVar17;
    *(uint *)(unaff_r7 + 0x18) = uVar25;
    goto code_r0x0c968a70;
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
    piVar19 = (int *)0x0;
LAB_0c969cca:
    piVar32 = (int *)((int)piVar19 + 1);
  }
  else {
    piVar32 = (int *)0x1;
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar19 < piVar32) {
    piVar19 = piVar32;
  }
  if (piVar19 != (int *)0x1) goto LAB_0c968b36;
  if (unaff_r6 < (int *)0x2) {
    *(int **)(unaff_r7 + 0x18) = piVar17;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *unaff_r11;
    piVar17 = *(int **)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar2 != 0) {
      piVar19 = (int *)0x2;
      goto LAB_0c968b62;
    }
    piVar19 = (int *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c968b82;
  }
  piVar19 = (int *)0x2;
  piVar32 = (int *)0x1;
LAB_0c969a70:
  if (unaff_r6 <= piVar19) goto LAB_0c968c2a;
LAB_0c969a76:
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r5 = piVar19;
  if ((unaff_r6 < (int *)0x3) ||
     (piVar32 = (int *)((int)unaff_r6 + -1), ((uint)piVar32 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = piVar17;
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar17 = *(int **)(unaff_r7 + 0x18);
    if (piVar22 <= piVar19) goto LAB_0c969aac;
  }
  else {
    if (piVar22 < (int *)0x2) {
      piVar32 = piVar22;
      if (piVar19 < piVar22) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = piVar17;
        puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar2 = *unaff_r11;
        piVar17 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar3;
        if (iVar2 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar9 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = piVar17;
          FUN_0c688864(iVar2,iVar9 << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          piVar17 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar12 = 0;
        *puVar3 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 == (int *)0x0) goto LAB_0c968c26;
          piVar32 = (int *)piVar19[1];
          goto LAB_0c96a31e;
        }
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r5 * 4 - iVar2 != 0);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          uVar12 = (int)unaff_r5 - 1;
          piVar32 = (int *)piVar19[1];
          if ((uVar12 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar12) * 4) = 0x2013daf0;
            uVar25 = (uint)piVar32 & uVar12;
            piVar32 = (int *)*piVar19;
            while (piVar22 = piVar32, piVar22 != (int *)0x0) {
              uVar15 = piVar22[1] & uVar12;
              if (uVar15 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                  **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
                  piVar22 = piVar19;
                  uVar15 = uVar25;
                }
              }
              uVar25 = uVar15;
              piVar19 = piVar22;
              piVar32 = (int *)*piVar22;
            }
          }
          else {
            if (unaff_r5 <= piVar32) {
              piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
            for (piVar22 = (int *)*piVar19; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              piVar14 = (int *)piVar22[1];
              if (unaff_r5 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
              }
              if (piVar14 != piVar32) {
                if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
                  piVar22 = piVar19;
                  piVar14 = piVar32;
                }
              }
              piVar19 = piVar22;
              piVar32 = piVar14;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (piVar19 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar32 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar32 & 0xff));
    if (piVar22 <= piVar19) goto LAB_0c969d84;
  }
  unaff_r5 = piVar22;
  if (unaff_r6 <= piVar22) goto LAB_0c968c26;
LAB_0c969d84:
  cVar28 = SBORROW4((int)unaff_r5,0x40000000);
  cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar32 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)piVar19[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar17 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar12 = (int)unaff_r5 - 1;
      piVar32 = (int *)((uint)unaff_r5 & uVar12);
      if (piVar32 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar17 & uVar12);
      }
      else {
        piVar24 = piVar17;
        if (unaff_r5 <= piVar17) {
          piVar24 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar22 = *(int **)(*piVar19 + (int)piVar24 * 4);
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        if (piVar32 == (int *)0x0) {
          do {
            if (piVar17 == (int *)piVar22[1]) {
              piVar32 = (int *)piVar22[2];
              if (piVar17 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              piVar32 = (int *)((uint)piVar22[1] & uVar12);
              if (piVar24 != piVar32) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            piVar32 = (int *)piVar22[1];
            if (piVar17 == piVar32) {
              piVar32 = (int *)piVar22[2];
              if (piVar17 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar32) {
                piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
              }
              if (piVar24 != piVar32) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar22 + 2;
    piVar24 = unaff_r11;
    if (piVar14 != (int *)0x0) {
      iVar2 = unaff_r11[-6];
      piVar22[2] = unaff_r11[-7];
      iVar9 = unaff_r11[-5];
      piVar22[3] = iVar2;
      piVar22[4] = iVar9;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar32 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar32 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar32 << 1);
          iVar2 = (int)piVar22 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar32,0x11);
          cVar27 = (int)piVar32 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar32) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar32;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar32 + 4) & 0xfffffff0;
          iVar2 = FUN_0c689664((uint)(piVar32 + 4) & 0xfffffff0);
          uVar12 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar32 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar32;
          piVar14[5] = iVar2;
          piVar14[3] = uVar12 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar2,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar32 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar2 = unaff_r11[-3];
        iVar9 = unaff_r11[-2];
        piVar22[5] = unaff_r11[-4];
        piVar22[6] = iVar2;
        piVar22[7] = iVar9;
      }
      piVar32 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)piVar19[4];
    fVar31 = (float)(piVar19[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    piVar22[1] = (int)piVar17;
    *piVar22 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar2 = *piVar19;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar9 = piVar19[2];
      piVar19[2] = (int)piVar22;
      *piVar22 = iVar9;
      *(undefined4 *)(iVar2 + (int)unaff_r9) = 0x2013db04;
      if (*piVar22 != 0) {
        piVar17 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
        piVar32 = (int *)*piVar19;
        piVar32[(int)piVar17] = (int)piVar22;
      }
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)piVar19[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *piVar19;
        *piVar19 = (int)puVar3;
        if (iVar2 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        piVar19[1] = 2;
LAB_0c969226:
        iVar2 = 4;
        do {
          piVar32 = (int *)*piVar19;
          *(undefined4 *)((int)piVar32 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)unaff_r9 * 4);
        piVar24 = (int *)piVar19[2];
        if (piVar24 != (int *)0x0) {
          piVar32 = (int *)((int)unaff_r9 + -1);
          piVar14 = (int *)piVar24[1];
          if (((uint)piVar32 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            piVar32 = (int *)0x2013db04;
            *(undefined4 *)(*piVar19 + (int)piVar14 * 4) = 0x2013db04;
            piVar5 = (int *)*piVar24;
joined_r0x0c96925e:
            if (piVar5 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar5[1];
                if (unaff_r9 <= piVar23) {
                  piVar32 = (int *)((uint)piVar23 / (uint)unaff_r9);
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * (int)piVar32);
                }
                if (piVar23 != piVar14) {
                  piVar32 = (int *)*piVar19;
                  if (piVar32[(int)piVar23] != 0) goto code_r0x0c96926e;
                  piVar32[(int)piVar23] = (int)piVar24;
                }
                piVar21 = (int *)*piVar5;
                piVar14 = piVar23;
                piVar24 = piVar5;
                piVar5 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar19 + ((uint)piVar14 & (uint)piVar32) * 4) = 0x2013db04;
          uVar12 = (uint)piVar14 & (uint)piVar32;
          piVar14 = (int *)*piVar24;
          while (piVar5 = piVar14, piVar5 != (int *)0x0) {
            uVar25 = piVar5[1] & (uint)piVar32;
            if (uVar25 != uVar12) {
              if (*(int *)(*piVar19 + uVar25 * 4) == 0) {
                *(int **)(*piVar19 + uVar25 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar5;
                *piVar5 = **(int **)(*piVar19 + uVar25 * 4);
                **(undefined4 **)(*piVar19 + uVar25 * 4) = piVar5;
                uVar25 = uVar12;
                piVar5 = piVar24;
              }
            }
            uVar12 = uVar25;
            piVar24 = piVar5;
            piVar14 = (int *)*piVar5;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)piVar19[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)piVar19[1];
        if (unaff_r5 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar2 = *piVar19;
            *piVar19 = (int)puVar3;
            if (iVar2 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar2,piVar19[1] << 2);
              puVar3 = (undefined4 *)*piVar19;
            }
            piVar32 = (int *)0x0;
            piVar19[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar24 = (int *)piVar19[2];
            if (piVar24 != (int *)0x0) {
              piVar32 = (int *)0x0;
              piVar14 = (int *)piVar24[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
          piVar5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar14 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar5 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar5) {
LAB_0c96959a:
              piVar14 = piVar5;
              if (unaff_r5 <= piVar5) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar2 = *piVar19;
                *piVar19 = 0;
                if (iVar2 == 0) {
                  piVar19[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,piVar19[1] << 2);
                  iVar2 = *piVar19;
                  piVar19[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar17 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar14,0x40000000);
            cVar27 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar5) {
              piVar32 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
              piVar5 = (int *)(1 << ((uint)piVar32 & 0xff));
              if (unaff_r9 < piVar5) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar5 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar2 = *piVar19;
          piVar24 = *(int **)(unaff_r7 + 0x1c);
          *piVar19 = (int)puVar3;
          if (iVar2 == 0) {
            piVar19[1] = (int)piVar24;
          }
          else {
            iVar9 = piVar19[1];
            *(int **)(unaff_r7 + 0x1c) = piVar24;
            FUN_0c688864(iVar2,iVar9 << 2);
            piVar24 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*piVar19;
            piVar19[1] = (int)piVar24;
          }
          piVar32 = (int *)0x0;
          *puVar3 = 0;
          if (piVar24 == (int *)0x1) {
            piVar14 = (int *)piVar19[2];
            if (piVar14 != (int *)0x0) {
              piVar5 = (int *)piVar14[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*piVar19 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar14 * 4 - iVar2 != 0);
            piVar14 = (int *)piVar19[2];
            if (piVar14 != (int *)0x0) {
              piVar32 = (int *)((int)piVar24 + -1);
              piVar5 = (int *)piVar14[1];
              if (((uint)piVar32 & (uint)piVar24) != 0) {
                if (piVar24 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar24 * ((uint)piVar5 / (uint)piVar24));
                }
                piVar32 = (int *)*piVar19;
                piVar32[(int)piVar5] = 0x2013db04;
                piVar23 = (int *)*piVar14;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar32 = (int *)piVar23[1];
                    if (piVar24 <= piVar32) {
                      piVar32 = (int *)((int)piVar32 -
                                       (int)piVar24 * ((uint)piVar32 / (uint)piVar24));
                    }
                    if (piVar32 != piVar5) {
                      if (*(int *)(*piVar19 + (int)piVar32 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar19 + (int)piVar32 * 4) = piVar14;
                    }
                    piVar21 = (int *)*piVar23;
                    piVar14 = piVar23;
                    piVar23 = piVar21;
                    piVar5 = piVar32;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar19 + ((uint)piVar5 & (uint)piVar32) * 4) = 0x2013db04;
              uVar12 = (uint)piVar5 & (uint)piVar32;
              piVar24 = (int *)*piVar14;
              while (piVar5 = piVar24, piVar5 != (int *)0x0) {
                uVar25 = piVar5[1] & (uint)piVar32;
                if (uVar25 != uVar12) {
                  if (*(int *)(*piVar19 + uVar25 * 4) == 0) {
                    *(int **)(*piVar19 + uVar25 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar5;
                    *piVar5 = **(undefined4 **)(*piVar19 + uVar25 * 4);
                    **(int **)(*piVar19 + uVar25 * 4) = (int)piVar5;
                    piVar5 = piVar14;
                    uVar25 = uVar12;
                  }
                }
                uVar12 = uVar25;
                piVar14 = piVar5;
                piVar24 = (int *)*piVar5;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar2 = *piVar19;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar17 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar17 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5)) * 4);
      puVar3 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar32 = (int *)*puVar3;
      *piVar22 = (int)piVar32;
      *puVar3 = piVar22;
    }
    piVar19[3] = piVar19[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)piVar19[1];
  piVar17 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar24 = *piVar5;
  *piVar5 = **(int **)(*piVar19 + (int)piVar23 * 4);
  piVar32 = (int *)*piVar19;
  *(int **)piVar32[(int)piVar23] = piVar5;
  piVar5 = (int *)*piVar24;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(*piVar19 + (int)piVar32 * 4);
  piVar32 = *(int **)(*piVar19 + (int)piVar32 * 4);
  *piVar32 = (int)piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar24 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
  piVar22 = (int *)*piVar24;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar24 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
  piVar22 = (int *)*piVar24;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar2 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar2 == 0) {
    unaff_r11[1] = 0;
    param_2 = 0;
  }
  else {
    iVar9 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = piVar17;
    FUN_0c688864(iVar2,iVar9 << 2);
    param_2 = *unaff_r11;
    piVar17 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  uVar12 = 0xffffffff;
  unaff_r4 = (int *)piVar17[1];
LAB_0c969ae0:
  unaff_r4 = (int *)((uint)unaff_r4 & uVar12);
  piVar19 = *(int **)(param_2 + (int)unaff_r4 * 4);
  uVar25 = 0;
  piVar32 = piVar17;
  piVar17 = piVar24;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar12 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar24 = (int *)*piVar19;
  uVar12 = (uint)piVar22 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar17 < (int *)((int)piVar14 + 1)) {
    piVar17 = (int *)((int)piVar14 + 1);
  }
  uVar12 = (int)piVar17 - 1U & (uint)piVar17;
joined_r0x0c9698f4:
  if (uVar12 != 0) {
LAB_0c969d32:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar22 = (int *)piVar19[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar17,0x40000000);
  cVar27 = (int)(piVar17 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
  iVar2 = *piVar19;
  *piVar19 = (int)puVar3;
  if (iVar2 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar2,piVar19[1] << 2);
    puVar3 = (undefined4 *)*piVar19;
  }
  piVar19[1] = (int)piVar17;
  *puVar3 = 0;
  if (piVar17 == (int *)0x1) {
    piVar24 = (int *)piVar19[2];
    if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
    uVar12 = 0;
    piVar32 = (int *)piVar24[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar2 = 4;
  do {
    *(undefined4 *)(*piVar19 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)piVar17 * 4);
  piVar24 = (int *)piVar19[2];
  if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
  uVar12 = (int)piVar17 - 1;
  piVar32 = (int *)piVar24[1];
  if ((uVar12 & (uint)piVar17) != 0) {
    if (piVar17 <= piVar32) {
      piVar32 = (int *)((int)piVar32 - (int)piVar17 * ((uint)piVar32 / (uint)piVar17));
    }
    *(undefined4 *)(*piVar19 + (int)piVar32 * 4) = 0x2013db04;
    piVar22 = (int *)*piVar24;
joined_r0x0c969960:
    if (piVar22 != (int *)0x0) {
      do {
        piVar14 = piVar22;
        piVar5 = (int *)piVar14[1];
        if (piVar17 <= piVar5) {
          piVar5 = (int *)((int)piVar5 - (int)piVar17 * ((uint)piVar5 / (uint)piVar17));
        }
        if (piVar5 != piVar32) {
          if (*(int *)(*piVar19 + (int)piVar5 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar19 + (int)piVar5 * 4) = piVar24;
        }
        piVar22 = (int *)*piVar14;
        piVar32 = piVar5;
        piVar24 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar19 + ((uint)piVar32 & uVar12) * 4) = 0x2013db04;
  uVar25 = (uint)piVar32 & uVar12;
  piVar17 = (int *)*piVar24;
  while (piVar32 = piVar17, piVar32 != (int *)0x0) {
    uVar15 = piVar32[1] & uVar12;
    if (uVar15 != uVar25) {
      if (*(int *)(*piVar19 + uVar15 * 4) == 0) {
        *(int **)(*piVar19 + uVar15 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar32;
        *piVar32 = **(undefined4 **)(*piVar19 + uVar15 * 4);
        **(int **)(*piVar19 + uVar15 * 4) = (int)piVar32;
        piVar32 = piVar24;
        uVar15 = uVar25;
      }
    }
    uVar25 = uVar15;
    piVar24 = piVar32;
    piVar17 = (int *)*piVar32;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar24 = *piVar14;
  *piVar14 = **(int **)(*piVar19 + (int)piVar5 * 4);
  **(undefined4 **)(*piVar19 + (int)piVar5 * 4) = piVar14;
  piVar22 = (int *)*piVar24;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar17;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c96a4b8:
      iVar2 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar24;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar17;
  } while( true );
}


