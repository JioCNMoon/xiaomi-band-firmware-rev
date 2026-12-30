// FUN_0c93af94 @ 0xc93af94  (thumb)

void FUN_0c93af94(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *in_r3;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r7;
  undefined4 *puVar16;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    piVar14 = (int *)*in_r3;
    if ((int)((uint)*(byte *)(in_r3 + 5) << 0x1f) < 0) {
      FUN_0c688864(in_r3[7],in_r3[5] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
    }
    else {
      FUN_0c688864(unaff_r4,0x24);
    }
    in_r3 = piVar14;
    unaff_r4 = piVar14;
  } while (piVar14 != (int *)0x0);
  piVar8 = (int *)0x0;
  piVar14 = (int *)0x10;
  piVar12 = (int *)0x2013d88c;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x113;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c9fc93d;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c9f9abd;
  piVar17 = piRam2013d890;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined1 *)(unaff_r7 + 0x34) = 0x10;
  if (piVar17 == (int *)0x0) {
LAB_0c93b104:
    piVar15 = piRam2013d890;
    piVar8 = (int *)(unaff_r7 + 0x38);
    unaff_r11 = (int *)0x0;
    *(int **)(unaff_r7 + 0x14) = piVar8;
    piVar6 = *(int **)(unaff_r7 + 0x1c);
    piVar9 = piVar15;
    piVar17 = in_r12;
    if (piVar15 == (int *)0x0) goto LAB_0c93b17e;
    goto LAB_0c93b118;
  }
  do {
    piVar14 = piRam2013d88c;
    piRam2013d88c[(int)piVar8] = 0;
    piVar15 = piRam2013d894;
    piVar8 = (int *)((int)piVar8 + 1);
  } while (piVar17 != piVar8);
  piRam2013d894 = (int *)0x0;
  uRam2013d898 = 0;
  if (piVar15 == (int *)0x0) goto LAB_0c93b104;
  piVar15[2] = *(int *)(unaff_r7 + 0x1c);
  piVar15[3] = *(int *)(unaff_r7 + 0x20);
  piVar15[4] = *(int *)(unaff_r7 + 0x24);
  FUN_0c15daf8(piVar15 + 5,unaff_r7 + 0x28);
  *(undefined1 *)(piVar15 + 8) = *(undefined1 *)(unaff_r7 + 0x34);
  piVar9 = (int *)piVar15[2];
  puVar16 = (undefined4 *)*piVar15;
  piVar15[1] = (int)piVar9;
  if (piRam2013d890 == (int *)0x0) {
    fVar21 = (float)FPRoundInt((float)(uRam2013d898 + 1) / fRam2013d89c,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar6 < (int *)0x2) {
      piVar14 = (int *)FUN_0c689664(8);
      if (piRam2013d88c != (int *)0x0) {
        piVar6 = (int *)0x2;
        piVar12 = piRam2013d88c;
        piRam2013d88c = piVar14;
        goto LAB_0c93b524;
      }
      piVar6 = (int *)0x2;
      piRam2013d88c = piVar14;
      *piVar14 = 0;
      piRam2013d890 = (int *)0x2;
LAB_0c93b53a:
      iVar5 = 4;
      do {
        *(undefined4 *)((int)piRam2013d88c + iVar5) = 0;
        piVar14 = piRam2013d894;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)piVar6 * 4);
      if (piRam2013d894 != (int *)0x0) {
        uVar18 = (int)piVar6 - 1;
        in_r12 = (int *)piRam2013d894[1];
        if ((uVar18 & (uint)piVar6) != 0) {
          if (piVar6 <= in_r12) {
            in_r12 = (int *)((int)in_r12 - (int)piVar6 * ((uint)in_r12 / (uint)piVar6));
          }
          piRam2013d88c[(int)in_r12] = 0x2013d894;
          piVar12 = (int *)*piVar14;
joined_r0x0c93b56e:
          if (piVar12 != (int *)0x0) {
            do {
              piVar17 = piVar12;
              piVar8 = (int *)piVar17[1];
              if (piVar6 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar6 * ((uint)piVar8 / (uint)piVar6));
              }
              if (piVar8 != in_r12) {
                if (piRam2013d88c[(int)piVar8] != 0) goto code_r0x0c93b584;
                piRam2013d88c[(int)piVar8] = (int)piVar14;
              }
              piVar12 = (int *)*piVar17;
              piVar14 = piVar17;
              in_r12 = piVar8;
              if ((int *)*piVar17 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c93b5c0;
        }
        goto LAB_0c93b8b8;
      }
    }
    else {
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x1;
      }
      piVar3 = (int *)((int)piVar6 + -1);
      piVar17 = in_r12;
      if (((uint)piVar3 & (uint)piVar6) != 0) goto LAB_0c93b64e;
LAB_0c93b50e:
      bVar20 = (int *)0x3fffffff < piVar6;
      bVar19 = piVar6 == (int *)0x40000000;
      piVar8 = piRam2013d890;
      if (bVar20) goto LAB_0c93bbc4;
      piVar14 = (int *)FUN_0c689664((int)piVar6 << 2);
      bVar19 = piRam2013d88c != (int *)0x0;
      piVar12 = piRam2013d88c;
      piRam2013d88c = piVar14;
      if (bVar19) {
LAB_0c93b524:
        FUN_0c688864(piVar12,(int)piRam2013d890 << 2);
      }
      uVar18 = 0;
      piRam2013d890 = piVar6;
      *piRam2013d88c = 0;
      if (piVar6 != (int *)0x1) goto LAB_0c93b53a;
      if (piRam2013d894 == (int *)0x0) goto LAB_0c93b5c0;
      in_r12 = (int *)piRam2013d894[1];
LAB_0c93b8b8:
      piVar14 = piRam2013d894;
      piRam2013d88c[(int)(uVar18 & (uint)in_r12)] = 0x2013d894;
      in_r12 = (int *)(uVar18 & (uint)in_r12);
      piVar12 = (int *)*piVar14;
      while (piVar17 = piVar12, piVar17 != (int *)0x0) {
        piVar12 = (int *)(piVar17[1] & uVar18);
        if (piVar12 != in_r12) {
          if (piRam2013d88c[(int)piVar12] == 0) {
            piRam2013d88c[(int)piVar12] = (int)piVar14;
          }
          else {
            *piVar14 = *piVar17;
            *piVar17 = *(int *)piRam2013d88c[(int)piVar12];
            *(int **)piRam2013d88c[(int)piVar12] = piVar17;
            piVar17 = piVar14;
            piVar12 = in_r12;
          }
        }
        in_r12 = piVar12;
        piVar14 = piVar17;
        piVar12 = (int *)*piVar17;
      }
    }
LAB_0c93b5c0:
    piVar17 = (int *)((int)piRam2013d890 + -1);
    piVar9 = (int *)piVar15[1];
    piVar6 = (int *)((uint)piRam2013d890 & (uint)piVar17);
LAB_0c93b5ce:
    piVar8 = piRam2013d890;
    unaff_r11 = piRam2013d88c;
    if (piVar6 != (int *)0x0) {
      if (piRam2013d890 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piRam2013d890 * ((uint)piVar9 / (uint)piRam2013d890));
      }
      piVar14 = (int *)piRam2013d88c[(int)piVar9];
      unaff_r10 = piVar17;
      piVar17 = in_r12;
      goto joined_r0x0c93b5e4;
    }
  }
  else {
    piVar17 = (int *)((int)piRam2013d890 + -1);
    piVar6 = (int *)((uint)piRam2013d890 & (uint)piVar17);
    if (piVar6 == (int *)0x0) {
      piVar14 = (int *)((uint)piVar9 & (uint)piVar17);
    }
    else {
      piVar14 = piVar9;
      if (piRam2013d890 <= piVar9) {
        piVar14 = (int *)((int)piVar9 - (int)piRam2013d890 * ((uint)piVar9 / (uint)piRam2013d890));
      }
    }
    unaff_r10 = piVar17;
    unaff_r11 = piRam2013d88c;
    in_r12 = piVar17;
    if (((int *)piRam2013d88c[(int)piVar14] == (int *)0x0) ||
       (piVar3 = *(int **)piRam2013d88c[(int)piVar14], piVar3 == (int *)0x0)) {
      fVar22 = (float)(uRam2013d898 + 1);
      fVar21 = (float)piRam2013d890 * fRam2013d89c;
      if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) goto LAB_0c93b61a;
      goto LAB_0c93b5ce;
    }
    piVar8 = piRam2013d890;
    if (piVar6 == (int *)0x0) {
      do {
        while (piVar9 != (int *)piVar3[1]) {
          if ((piVar14 != (int *)((uint)piVar17 & (uint)piVar3[1])) ||
             (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c93b850;
        }
        unaff_r10 = (int *)0x0;
        if (piVar3[2] == piVar15[2]) goto LAB_0c93b084;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
LAB_0c93b850:
      unaff_r10 = (int *)0x0;
    }
    else {
      do {
        piVar7 = (int *)piVar3[1];
        unaff_r11 = piVar6;
        if (piVar9 == piVar7) {
          if (piVar15[2] == piVar3[2]) goto LAB_0c93b084;
        }
        else {
          if (piRam2013d890 <= piVar7) {
            unaff_r10 = (int *)((uint)piVar7 / (uint)piRam2013d890);
            piVar7 = (int *)((int)piVar7 - (int)piRam2013d890 * (int)unaff_r10);
          }
          if (piVar14 != piVar7) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    fVar22 = (float)(uRam2013d898 + 1);
    fVar21 = (float)piRam2013d890 * fRam2013d89c;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      piVar6 = (int *)((uint)piRam2013d890 & (uint)piVar17);
      goto LAB_0c93b5ce;
    }
LAB_0c93b61a:
    piVar14 = (int *)(uRam2013d898 + 1);
    piVar8 = (int *)((int)piRam2013d890 * 2);
    if (piRam2013d890 < (int *)0x3) {
      fVar21 = (float)FPRoundInt(fVar22 / fRam2013d89c,0x20,1,0);
      piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar6 < (int *)((int)piVar8 + 1)) {
        piVar6 = (int *)((int)piVar8 + 1);
      }
      piVar3 = (int *)((int)piVar6 + -1);
      if (((uint)piVar3 & (uint)piVar6) == 0) goto LAB_0c93b50e;
LAB_0c93b64e:
      piVar6 = (int *)FUN_0c14b6ec(piVar6);
LAB_0c93b65a:
      in_r12 = piVar17;
      if (piRam2013d890 < piVar6) goto LAB_0c93b50e;
      if (piVar6 < piRam2013d890) goto LAB_0c93b662;
      goto LAB_0c93b5c0;
    }
    fVar21 = (float)FPRoundInt(fVar22 / fRam2013d89c,0x20,1,0);
    piVar3 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar6 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    piVar6 = piVar8;
    if (piVar8 < piVar3) {
      piVar6 = piVar3;
    }
    if (piVar6 != (int *)0x1) {
      piVar3 = (int *)((int)piVar6 + -1);
      if (((uint)piVar3 & (uint)piVar6) != 0) goto LAB_0c93b64e;
      goto LAB_0c93b65a;
    }
    piVar6 = (int *)0x2;
LAB_0c93b662:
    piVar8 = piRam2013d890;
    fVar21 = (float)FPRoundInt((float)uRam2013d898 / fRam2013d89c,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    unaff_r10 = piVar6;
    if (((int *)0x2 < piRam2013d890) &&
       (piVar3 = (int *)((int)piRam2013d890 + -1), ((uint)piVar3 & (uint)piRam2013d890) == 0)) {
      if ((int *)0x1 < piVar17) {
        piVar3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
        piVar17 = (int *)(1 << ((uint)piVar3 & 0xff));
        if (piVar6 < piVar17) goto LAB_0c93b956;
        goto LAB_0c93b95c;
      }
      if (piVar17 <= piVar6) goto LAB_0c93b692;
      unaff_r10 = (int *)0x1;
LAB_0c93b964:
      piVar12 = (int *)FUN_0c689664((int)unaff_r10 * 4);
      piVar14 = piRam2013d88c;
      bVar19 = piRam2013d88c != (int *)0x0;
      piRam2013d88c = piVar12;
      if (bVar19) {
        FUN_0c688864(piVar14,(int)piRam2013d890 << 2);
      }
      uVar18 = 0;
      piRam2013d890 = unaff_r10;
      *piRam2013d88c = 0;
      if (unaff_r10 == (int *)0x1) {
        if (piRam2013d894 != (int *)0x0) {
          piVar14 = (int *)piRam2013d894[1];
LAB_0c93bb3e:
          piVar12 = piRam2013d894;
          piRam2013d88c[(uint)piVar14 & uVar18] = 0x2013d894;
          uVar2 = (uint)piVar14 & uVar18;
          piVar17 = (int *)*piVar12;
          piVar14 = piRam2013d88c;
          while (piVar8 = piVar17, piRam2013d88c = piVar14, piVar8 != (int *)0x0) {
            uVar11 = piVar8[1] & uVar18;
            if (uVar11 != uVar2) {
              if (piVar14[uVar11] == 0) {
                piVar14[uVar11] = (int)piVar12;
                in_r12 = piVar14;
              }
              else {
                *piVar12 = *piVar8;
                in_r12 = (int *)piRam2013d88c[uVar11];
                *piVar8 = *in_r12;
                *(int **)piRam2013d88c[uVar11] = piVar8;
                piVar8 = piVar12;
                uVar11 = uVar2;
              }
            }
            uVar2 = uVar11;
            piVar14 = piRam2013d88c;
            piVar12 = piVar8;
            piVar17 = (int *)*piVar8;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d88c + iVar5) = 0;
          piVar12 = piRam2013d894;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r10 * 4 != iVar5);
        if (piRam2013d894 != (int *)0x0) {
          uVar18 = (int)unaff_r10 - 1;
          piVar14 = (int *)piRam2013d894[1];
          if ((uVar18 & (uint)unaff_r10) == 0) goto LAB_0c93bb3e;
          if (unaff_r10 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
          }
          piRam2013d88c[(int)piVar14] = 0x2013d894;
          piVar17 = (int *)*piVar12;
          while (piVar8 = piVar17, in_r12 = piVar15, piVar8 != (int *)0x0) {
            piVar6 = (int *)piVar8[1];
            if (unaff_r10 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)unaff_r10 * ((uint)piVar6 / (uint)unaff_r10));
            }
            if (piVar6 != piVar14) {
              if (piRam2013d88c[(int)piVar6] == 0) {
                piRam2013d88c[(int)piVar6] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar8;
                *piVar8 = *(int *)piRam2013d88c[(int)piVar6];
                *(int **)piRam2013d88c[(int)piVar6] = piVar8;
                piVar8 = piVar12;
                piVar6 = piVar14;
              }
            }
            piVar14 = piVar6;
            piVar12 = piVar8;
            piVar17 = (int *)*piVar8;
          }
        }
      }
      goto LAB_0c93b5c0;
    }
    piVar17 = (int *)FUN_0c14b6ec();
    if (piVar6 < piVar17) {
LAB_0c93b956:
      unaff_r10 = piVar17;
      if (piVar8 <= piVar17) goto LAB_0c93b5c0;
LAB_0c93b95c:
      bVar20 = (int *)0x3fffffff < unaff_r10;
      bVar19 = unaff_r10 == (int *)0x40000000;
      if (bVar20) goto LAB_0c93bbc4;
      goto LAB_0c93b964;
    }
LAB_0c93b692:
    piVar17 = piRam2013d88c;
    if (piVar6 != (int *)0x0) goto LAB_0c93b95c;
    bVar19 = piRam2013d88c != (int *)0x0;
    unaff_r11 = piRam2013d88c;
    piRam2013d88c = piVar6;
    if (bVar19) {
      FUN_0c688864(piVar17,(int)piRam2013d890 << 2);
      unaff_r11 = piRam2013d88c;
    }
    piVar8 = (int *)0x0;
    piVar17 = (int *)0xffffffff;
    piVar9 = (int *)piVar15[1];
    piRam2013d890 = piVar6;
  }
  piVar9 = (int *)((uint)piVar9 & (uint)piVar17);
  piVar14 = (int *)unaff_r11[(int)piVar9];
  piVar6 = (int *)0x0;
  unaff_r10 = piVar17;
  piVar17 = in_r12;
joined_r0x0c93b5e4:
  if (piVar14 == (int *)0x0) {
    *piVar15 = (int)piRam2013d894;
    piRam2013d894 = piVar15;
    piRam2013d88c[(int)piVar9] = 0x2013d894;
    if (*piVar15 != 0) {
      piVar14 = *(int **)(*piVar15 + 4);
      if (piVar6 == (int *)0x0) {
        piVar14 = (int *)((uint)piVar14 & (uint)unaff_r10);
      }
      else if (piVar8 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar8 * ((uint)piVar14 / (uint)piVar8));
      }
      piRam2013d88c[(int)piVar14] = (int)piVar15;
    }
  }
  else {
    *piVar15 = *piVar14;
    *piVar14 = (int)piVar15;
  }
  uRam2013d898 = uRam2013d898 + 1;
LAB_0c93b084:
  if (puVar16 != (undefined4 *)0x0) {
    puVar13 = (undefined4 *)*puVar16;
    piVar15 = (int *)((uint)*(byte *)(puVar16 + 5) << 0x1f);
    if ((int)piVar15 < 0) goto LAB_0c93b0ae;
    while (FUN_0c688864(puVar16,0x24), puVar16 = puVar13, puVar13 != (undefined4 *)0x0) {
      while( true ) {
        puVar13 = (undefined4 *)*puVar16;
        piVar15 = (int *)((uint)*(byte *)(puVar16 + 5) << 0x1f);
        if (-1 < (int)piVar15) break;
LAB_0c93b0ae:
        FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
        FUN_0c688864(puVar16,0x24);
        puVar16 = puVar13;
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c93b0c6;
      }
    }
  }
LAB_0c93b0c6:
  in_r12 = piVar17;
  piVar12 = piRam2013d884;
  piVar6 = piRam2013d888;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    in_r12 = piVar17;
    piVar12 = piRam2013d884;
    piVar6 = piRam2013d888;
  }
  piVar14 = (int *)(iRam2013d880 << 0x1f);
  piRam2013d884 = piVar12;
  piRam2013d888 = piVar6;
  if ((int)piVar14 < 0) {
    piVar3 = (int *)0x2013d880;
    if (piVar12 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)((int)piVar12 << 1);
      iVar5 = unaff_r7 + 0x1d;
    }
    else {
      bVar20 = (int *)0xffffffee < piVar12;
      bVar19 = piVar12 == (int *)0xffffffef;
      if ((int *)0xffffffef < piVar12) {
LAB_0c93bbc4:
        uVar18 = 0xc93bbc9;
        uVar24 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar17 = piRam0000001b;
        uVar2 = uRam00000017;
        iVar5 = iRam00000013;
        uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
        if (bVar20 && !bVar19) goto LAB_0c93baf4;
        piVar14 = (int *)0x13;
        if (bVar20) {
LAB_0c93bad0:
          in_r12 = (int *)piVar14[1];
          do {
            *(undefined4 *)(*piVar12 + (int)((uint)in_r12 & uVar11) * 4) = 0x2013d894;
            piVar15 = (int *)((uint)in_r12 & uVar11);
            piVar17 = (int *)*piVar14;
            uVar18 = uVar11;
            while (piVar9 = piVar17, in_r12 = piVar6, piVar9 != (int *)0x0) {
              piVar3 = (int *)(uVar18 & piVar9[1]);
              if (piVar3 != piVar15) {
                if (*(int *)(*piVar12 + (int)piVar3 * 4) == 0) {
                  *(int **)(*piVar12 + (int)piVar3 * 4) = piVar14;
                }
                else {
                  uVar24 = CONCAT44(*piVar9,piVar14);
                  piVar14 = piVar9;
LAB_0c93baf4:
                  piVar9 = (int *)uVar24;
                  *piVar9 = (int)((ulonglong)uVar24 >> 0x20);
                  *piVar14 = **(int **)(*piVar12 + (int)piVar3 * 4);
                  **(undefined4 **)(*piVar12 + (int)piVar3 * 4) = piVar14;
                  piVar3 = piVar15;
                  piVar6 = in_r12;
                }
              }
              piVar15 = piVar3;
              piVar14 = piVar9;
              piVar17 = (int *)*piVar9;
            }
LAB_0c93b350:
            piVar15 = (int *)piVar12[1];
LAB_0c93b352:
            iVar5 = *piVar12;
            if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)piVar15 - 1U);
LAB_0c93b3a4:
              piVar9 = (int *)((int)piVar6 << 2);
              goto LAB_0c93b1f2;
            }
            if (piVar6 < piVar15) goto LAB_0c93b3a4;
            piVar9 = (int *)(((int)piVar6 - (int)piVar15 * ((uint)piVar6 / (uint)piVar15)) * 4);
            piVar14 = *(int **)(iVar5 + (int)piVar9);
            if (piVar14 != (int *)0x0) goto LAB_0c93b1fc;
LAB_0c93b374:
            iVar10 = piVar12[2];
            piVar12[2] = (int)unaff_r10;
            *unaff_r10 = iVar10;
            *(undefined4 *)(iVar5 + (int)piVar9) = 0x2013d894;
            piVar17 = in_r12;
            if (*unaff_r10 != 0) {
              piVar14 = *(int **)(*unaff_r10 + 4);
              if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
                piVar14 = (int *)((uint)piVar14 & (int)piVar15 - 1U);
              }
              else if (piVar15 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
              }
              *(int **)(*piVar12 + (int)piVar14 * 4) = unaff_r10;
            }
LAB_0c93b206:
            piVar12[3] = piVar12[3] + 1;
            piVar8 = piVar8 + 7;
            if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
LAB_0c93b16e:
            piVar14 = (int *)(unaff_r7 + 0x38);
            piVar15 = (int *)piVar12[1];
            piVar6 = (int *)piVar8[-7];
            *(int **)(unaff_r7 + 0x14) = piVar8;
            piVar9 = piVar15;
            in_r12 = piVar17;
            if (piVar15 != (int *)0x0) {
LAB_0c93b118:
              uVar18 = (int)piVar15 - 1;
              piVar14 = (int *)((uint)piVar15 & uVar18);
              if (piVar14 == (int *)0x0) {
                piVar3 = (int *)((uint)piVar6 & uVar18);
              }
              else {
                piVar3 = piVar6;
                if (piVar15 <= piVar6) {
                  piVar3 = (int *)((int)piVar6 - (int)piVar15 * ((uint)piVar6 / (uint)piVar15));
                }
              }
              piVar9 = (int *)((int)piVar3 << 2);
              piVar7 = *(int **)(*piVar12 + (int)piVar3 * 4);
              in_r12 = piVar17;
              if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
                if (piVar14 == (int *)0x0) {
                  do {
                    if (piVar6 == (int *)piVar7[1]) {
                      piVar14 = (int *)piVar7[2];
                      if (piVar6 == piVar14) goto code_r0x0c93b248;
                    }
                    else {
                      piVar14 = (int *)((uint)piVar7[1] & uVar18);
                      if (piVar3 != piVar14) goto LAB_0c93b17e;
                    }
                    piVar7 = (int *)*piVar7;
                    if (piVar7 == (int *)0x0) goto LAB_0c93b17e;
                  } while( true );
                }
                do {
                  piVar14 = (int *)piVar7[1];
                  if (piVar6 == piVar14) {
                    piVar14 = (int *)piVar7[2];
                    if (piVar6 == piVar14) goto code_r0x0c93b160;
                  }
                  else {
                    if (piVar15 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
                    }
                    if (piVar3 != piVar14) break;
                  }
                  piVar7 = (int *)*piVar7;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c93b17e:
            unaff_r10 = (int *)FUN_0c689664(0x24);
            piVar3 = unaff_r10 + 2;
            if (piVar3 != (int *)0x0) {
              iVar5 = piVar8[-5];
              unaff_r10[2] = piVar8[-7];
              unaff_r10[4] = iVar5;
              bVar1 = *(byte *)(piVar8 + -4);
              unaff_r10[3] = piVar8[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar14 = (int *)piVar8[-3];
                *(int *)(unaff_r7 + 0x10) = piVar8[-2];
                if (piVar14 < (int *)0xb) {
                  *(char *)(unaff_r10 + 5) = (char)((int)piVar14 << 1);
                  iVar5 = (int)unaff_r10 + 0x15;
                }
                else {
                  bVar20 = (int *)0xffffffee < piVar14;
                  bVar19 = piVar14 == (int *)0xffffffef;
                  *(int **)(unaff_r7 + 4) = piVar3;
                  if ((int *)0xffffffef < piVar14) goto LAB_0c93bbc4;
                  *(int **)(unaff_r7 + 8) = piVar14;
                  *(uint *)(unaff_r7 + 0xc) = (uint)(piVar14 + 4) & 0xfffffff0;
                  iVar5 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
                  uVar18 = *(uint *)(unaff_r7 + 0xc);
                  piVar3 = *(int **)(unaff_r7 + 4);
                  piVar14 = *(int **)(unaff_r7 + 8);
                  piVar3[4] = (int)piVar14;
                  piVar3[5] = iVar5;
                  piVar3[3] = uVar18 | 1;
                }
                *(int **)(unaff_r7 + 0xc) = piVar3;
                func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x10),(int)piVar14 + 1);
                piVar3 = *(int **)(unaff_r7 + 0xc);
              }
              else {
                in_r12 = unaff_r10 + 5;
                iVar5 = piVar8[-3];
                iVar10 = piVar8[-2];
                *in_r12 = piVar8[-4];
                unaff_r10[6] = iVar5;
                unaff_r10[7] = iVar10;
              }
              piVar14 = (int *)(uint)*(byte *)(piVar8 + -1);
              *(byte *)(piVar3 + 6) = *(byte *)(piVar8 + -1);
            }
            fVar21 = (float)piVar12[4];
            fVar23 = (float)(piVar12[3] + 1);
            fVar22 = (float)piVar15 * fVar21;
            unaff_r10[1] = (int)piVar6;
            *unaff_r10 = (int)unaff_r11;
            if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
              if (piVar15 == (int *)0x0) {
                piVar17 = (int *)0x1;
                goto LAB_0c93b26e;
              }
              iVar5 = *piVar12;
LAB_0c93b1f2:
              piVar14 = *(int **)(iVar5 + (int)piVar9);
              if (piVar14 == (int *)0x0) goto LAB_0c93b374;
LAB_0c93b1fc:
              *unaff_r10 = *piVar14;
              *piVar14 = (int)unaff_r10;
              piVar17 = in_r12;
              goto LAB_0c93b206;
            }
            piVar17 = (int *)((int)piVar15 * 2);
            if (piVar15 < (int *)0x3) {
              piVar17 = (int *)((int)piVar17 + 1);
            }
            else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
              piVar17 = (int *)((int)piVar17 + 1);
            }
LAB_0c93b26e:
            fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if (piVar9 < piVar17) {
              piVar9 = piVar17;
            }
            if (piVar9 == (int *)0x1) {
              piVar15 = (int *)piVar12[1];
              if ((int *)0x1 < piVar15) {
                piVar9 = (int *)0x2;
                goto LAB_0c93b3b6;
              }
              puVar16 = (undefined4 *)FUN_0c689664(8);
              iVar5 = *piVar12;
              *piVar12 = (int)puVar16;
              if (iVar5 != 0) {
                piVar9 = (int *)0x2;
                goto LAB_0c93b2b6;
              }
              *puVar16 = 0;
              piVar9 = (int *)0x2;
              piVar12[1] = 2;
LAB_0c93b2d0:
              iVar5 = 4;
              do {
                *(int **)(*piVar12 + iVar5) = unaff_r11;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)piVar9 * 4);
              piVar14 = (int *)piVar12[2];
              if (piVar14 != (int *)0x0) {
                uVar18 = (int)piVar9 - 1;
                piVar17 = (int *)piVar14[1];
                if ((uVar18 & (uint)piVar9) == 0) goto LAB_0c93b79c;
                if (piVar9 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
                }
                *(undefined4 *)(*piVar12 + (int)piVar17 * 4) = 0x2013d894;
                piVar15 = (int *)*piVar14;
joined_r0x0c93b308:
                in_r12 = piVar6;
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar3 = piVar15;
                    piVar7 = (int *)piVar3[1];
                    if (piVar9 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
                    }
                    if (piVar7 != piVar17) {
                      if (*(int *)(*piVar12 + (int)piVar7 * 4) != 0) goto code_r0x0c93b318;
                      *(int **)(*piVar12 + (int)piVar7 * 4) = piVar14;
                    }
                    piVar15 = (int *)*piVar3;
                    piVar14 = piVar3;
                    piVar17 = piVar7;
                    if ((int *)*piVar3 == (int *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c93b350;
            }
            piVar3 = (int *)((int)piVar9 + -1);
            if (((uint)piVar3 & (uint)piVar9) != 0) {
              piVar9 = (int *)FUN_0c14b6ec(piVar9);
            }
            piVar15 = (int *)piVar12[1];
            if (piVar15 < piVar9) {
              bVar20 = (int *)0x3fffffff < piVar9;
              bVar19 = piVar9 == (int *)0x40000000;
              if (bVar20) goto LAB_0c93bbc4;
              puVar16 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
              iVar5 = *piVar12;
              *piVar12 = (int)puVar16;
              if (iVar5 != 0) {
LAB_0c93b2b6:
                FUN_0c688864(iVar5,piVar12[1] << 2);
                puVar16 = (undefined4 *)*piVar12;
              }
              piVar12[1] = (int)piVar9;
              *puVar16 = unaff_r11;
              if (piVar9 != (int *)0x1) goto LAB_0c93b2d0;
              piVar14 = (int *)piVar12[2];
              if (piVar14 != (int *)0x0) {
                uVar18 = 0;
                piVar17 = (int *)piVar14[1];
LAB_0c93b79c:
                *(undefined4 *)(*piVar12 + ((uint)piVar17 & uVar18) * 4) = 0x2013d894;
                in_r12 = (int *)*piVar14;
                uVar2 = (uint)piVar17 & uVar18;
                piVar17 = in_r12;
                while (piVar15 = piVar17, piVar15 != (int *)0x0) {
                  uVar11 = piVar15[1] & uVar18;
                  if (uVar11 != uVar2) {
                    in_r12 = (int *)*piVar12;
                    if (in_r12[uVar11] == 0) {
                      in_r12[uVar11] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar15;
                      in_r12 = *(int **)(*piVar12 + uVar11 * 4);
                      *piVar15 = *in_r12;
                      **(undefined4 **)(*piVar12 + uVar11 * 4) = piVar15;
                      piVar15 = piVar14;
                      uVar11 = uVar2;
                    }
                  }
                  uVar2 = uVar11;
                  piVar14 = piVar15;
                  piVar17 = (int *)*piVar15;
                }
              }
              goto LAB_0c93b350;
            }
LAB_0c93b3b6:
            piVar3 = piVar9;
            if (piVar15 <= piVar3) goto LAB_0c93b352;
            fVar21 = (float)FPRoundInt((float)(uint)piVar12[3] / (float)piVar12[4],0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
              piVar17 = (int *)FUN_0c14b6ec();
              if (piVar3 < piVar17) {
LAB_0c93b4c4:
                piVar3 = piVar17;
                if (piVar15 <= piVar17) goto LAB_0c93b350;
              }
              else {
LAB_0c93b882:
                if (piVar3 == (int *)0x0) {
                  iVar5 = *piVar12;
                  *piVar12 = 0;
                  if (iVar5 == 0) {
                    piVar12[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,piVar12[1] << 2);
                    iVar5 = *piVar12;
                    piVar12[1] = 0;
                  }
                  piVar15 = (int *)0x0;
                  piVar9 = (int *)((int)piVar6 << 2);
                  goto LAB_0c93b1f2;
                }
              }
LAB_0c93b3fa:
              bVar20 = (int *)0x3fffffff < piVar3;
              bVar19 = piVar3 == (int *)0x40000000;
              if (bVar20) goto LAB_0c93bbc4;
            }
            else {
              if ((int *)0x1 < piVar17) {
                piVar14 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
                piVar17 = (int *)(1 << ((uint)piVar14 & 0xff));
                if (piVar3 < piVar17) goto LAB_0c93b4c4;
                goto LAB_0c93b3fa;
              }
              if (piVar17 <= piVar3) goto LAB_0c93b882;
              piVar3 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x10) = piVar3;
            puVar16 = (undefined4 *)FUN_0c689664((int)piVar3 * 4);
            iVar5 = *piVar12;
            piVar17 = *(int **)(unaff_r7 + 0x10);
            *piVar12 = (int)puVar16;
            if (iVar5 == 0) {
              piVar12[1] = (int)piVar17;
            }
            else {
              iVar10 = piVar12[1];
              *(int **)(unaff_r7 + 0x10) = piVar17;
              FUN_0c688864(iVar5,iVar10 << 2);
              piVar17 = *(int **)(unaff_r7 + 0x10);
              puVar16 = (undefined4 *)*piVar12;
              piVar12[1] = (int)piVar17;
            }
            uVar11 = 0;
            *puVar16 = 0;
            if (piVar17 == (int *)0x1) {
              piVar14 = (int *)piVar12[2];
              if (piVar14 == (int *)0x0) goto LAB_0c93b350;
              goto LAB_0c93bad0;
            }
            iVar5 = 4;
            do {
              *(undefined4 *)(*piVar12 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar3 * 4 - iVar5 != 0);
            piVar14 = (int *)piVar12[2];
            if (piVar14 == (int *)0x0) goto LAB_0c93b350;
            uVar11 = (int)piVar17 - 1;
            in_r12 = (int *)piVar14[1];
            if ((uVar11 & (uint)piVar17) != 0) {
              if (piVar17 <= in_r12) {
                in_r12 = (int *)((int)in_r12 - (int)piVar17 * ((uint)in_r12 / (uint)piVar17));
              }
              *(undefined4 *)(*piVar12 + (int)in_r12 * 4) = 0x2013d894;
              piVar15 = (int *)*piVar14;
              while (piVar15 != (int *)0x0) {
                piVar9 = (int *)piVar15[1];
                if (piVar17 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
                }
                if (piVar9 == in_r12) {
LAB_0c93b4ae:
                  piVar14 = piVar15;
                  piVar15 = (int *)*piVar15;
                  in_r12 = piVar9;
                }
                else {
                  if (*(int *)(*piVar12 + (int)piVar9 * 4) == 0) {
                    *(int **)(*piVar12 + (int)piVar9 * 4) = piVar14;
                    goto LAB_0c93b4ae;
                  }
                  *piVar14 = *piVar15;
                  *piVar15 = **(int **)(*piVar12 + (int)piVar9 * 4);
                  **(undefined4 **)(*piVar12 + (int)piVar9 * 4) = piVar15;
                  piVar15 = (int *)*piVar14;
                }
              }
              goto LAB_0c93b350;
            }
          } while( true );
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar18 = piVar17[1];
          if ((uVar2 & uVar2 - 1) == 0) {
            uVar18 = uVar18 & uVar2 - 1;
          }
          else if (uVar2 <= uVar18) {
            uVar18 = uVar18 - uVar2 * (uVar18 / uVar2);
          }
          *(int ***)(iVar5 + uVar18 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar18 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar18 = uVar18 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar18) {
              uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
          }
        }
        piStack_10 = piVar12;
        piStack_c = piVar15;
        if (piVar17 == (int *)0x0) {
LAB_0c93bc74:
          if (iVar5 != 0) {
            FUN_0c688864(iVar5,uVar2 << 2);
          }
          return;
        }
        piVar14 = (int *)*piVar17;
        if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) goto LAB_0c93bc5c;
        do {
          FUN_0c688864(piVar17,0x24);
          piVar17 = piVar14;
          while( true ) {
            if (piVar17 == (int *)0x0) goto LAB_0c93bc74;
            piVar14 = (int *)*piVar17;
            if (-1 < (int)((uint)*(byte *)(piVar17 + 5) << 0x1f)) break;
LAB_0c93bc5c:
            FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
            FUN_0c688864(piVar17,0x24);
            piVar17 = piVar14;
          }
        } while( true );
      }
      iVar5 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1c) = (uint)(piVar12 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x20) = piVar12;
      *(int *)(unaff_r7 + 0x24) = iVar5;
    }
    func_0x0ca00680(iVar5,piVar6,(int)piVar12 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = iRam2013d880;
    *(int **)(unaff_r7 + 0x20) = piVar12;
    *(int **)(unaff_r7 + 0x24) = piVar6;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c93a390(unaff_r7 + 0x1c,0x2013d88c,uVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c93b584:
  *piVar14 = *piVar17;
  *piVar17 = *(int *)piRam2013d88c[(int)piVar8];
  *(int **)piRam2013d88c[(int)piVar8] = piVar17;
  piVar12 = (int *)*piVar14;
  goto joined_r0x0c93b56e;
code_r0x0c93b248:
  piVar8 = piVar8 + 7;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b160:
  piVar8 = piVar8 + 7;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x38) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b318:
  *piVar14 = *piVar3;
  *piVar3 = **(int **)(*piVar12 + (int)piVar7 * 4);
  **(undefined4 **)(*piVar12 + (int)piVar7 * 4) = piVar3;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c93b308;
}


