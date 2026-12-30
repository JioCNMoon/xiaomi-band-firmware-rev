// FUN_0c920958 @ 0xc920958  (thumb)

void FUN_0c920958(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *unaff_r7;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  undefined1 uVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
    FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
    FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
    FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
    FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
    FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  piVar8 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  uVar14 = 0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar15 = piRam2013d718;
  piVar6 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar15 != (int *)0x0) {
    do {
      piVar6 = piRam2013d714;
      piRam2013d714[(int)piVar8] = 0;
      piVar17 = piRam2013d71c;
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar15 != piVar8);
    piRam2013d71c = (int *)0x0;
    uRam2013d720 = 0;
    if (piVar17 != (int *)0x0) {
      puVar16 = unaff_r7 + 0x42;
      do {
        piVar10 = piVar17 + 2;
        piVar17[2] = puVar16[-7];
        piVar17[3] = puVar16[-6];
        piVar17[4] = puVar16[-5];
        unaff_r7[3] = puVar16;
        FUN_0c15daf8(piVar17 + 5,puVar16 + -4);
        piVar2 = (int *)*piVar10;
        *(undefined1 *)(piVar17 + 8) = *(undefined1 *)(puVar16 + -1);
        piVar8 = (int *)*piVar17;
        piVar17[1] = (int)piVar2;
        piVar15 = piRam2013d718;
        if (piRam2013d718 == (int *)0x0) {
          fVar25 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
          piVar10 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar10 < (int *)0x2) {
            piVar6 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar10 = (int *)0x2;
              piVar15 = piRam2013d714;
              piRam2013d714 = piVar6;
              goto LAB_0c921772;
            }
            piVar10 = (int *)0x2;
            piRam2013d714 = piVar6;
            *piVar6 = 0;
            piRam2013d718 = (int *)0x2;
LAB_0c921788:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar6 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)piVar10 * 4);
            piVar15 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar5 = (int)piVar10 - 1;
              piVar2 = (int *)piRam2013d71c[1];
              if ((uVar5 & (uint)piVar10) != 0) {
                if (piVar10 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar10 * ((uint)piVar2 / (uint)piVar10));
                }
                piRam2013d714[(int)piVar2] = 0x2013d71c;
                piVar18 = (int *)*piVar6;
joined_r0x0c9217c4:
                piVar15 = piRam2013d718;
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar19 = piVar18;
                    piVar15 = (int *)piVar19[1];
                    if (piVar10 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar10 * ((uint)piVar15 / (uint)piVar10));
                    }
                    if (piVar15 != piVar2) {
                      if (piRam2013d714[(int)piVar15] != 0) goto code_r0x0c9217da;
                      piRam2013d714[(int)piVar15] = (int)piVar6;
                    }
                    piVar18 = (int *)*piVar19;
                    piVar2 = piVar15;
                    piVar6 = piVar19;
                    piVar15 = piRam2013d718;
                    if ((int *)*piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921818;
              }
              goto LAB_0c921dbc;
            }
          }
          else {
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x1;
            }
            piVar2 = (int *)((int)piVar10 + -1);
            if (((uint)piVar2 & (uint)piVar10) != 0) goto LAB_0c921bae;
LAB_0c92175c:
            uVar21 = (int *)0x3fffffff < piVar10;
            cVar22 = SBORROW4((int)piVar10,0x40000000);
            if ((bool)uVar21) goto LAB_0c9223ae;
            piVar6 = (int *)FUN_0c689664((int)piVar10 << 2);
            bVar20 = piRam2013d714 != (int *)0x0;
            piVar15 = piRam2013d714;
            piRam2013d714 = piVar6;
            if (bVar20) {
LAB_0c921772:
              FUN_0c688864(piVar15,(int)piRam2013d718 << 2);
            }
            piRam2013d718 = piVar10;
            *piRam2013d714 = 0;
            if (piVar10 != (int *)0x1) goto LAB_0c921788;
            piVar15 = piRam2013d718;
            if (piRam2013d71c == (int *)0x0) goto LAB_0c921818;
            uVar5 = 0;
            piVar2 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
            piVar6 = piRam2013d71c;
            piRam2013d714[(uint)piVar2 & uVar5] = 0x2013d71c;
            uVar12 = (uint)piVar2 & uVar5;
            piVar15 = (int *)*piVar6;
            while (piVar2 = piVar15, piVar15 = piRam2013d718, piVar2 != (int *)0x0) {
              uVar13 = piVar2[1] & uVar5;
              if (uVar13 != uVar12) {
                if (piRam2013d714[uVar13] == 0) {
                  piRam2013d714[uVar13] = (int)piVar6;
                }
                else {
                  *piVar6 = *piVar2;
                  *piVar2 = *(int *)piRam2013d714[uVar13];
                  *(int **)piRam2013d714[uVar13] = piVar2;
                  piVar2 = piVar6;
                  uVar13 = uVar12;
                }
              }
              uVar12 = uVar13;
              piVar6 = piVar2;
              piVar15 = (int *)*piVar2;
            }
          }
LAB_0c921818:
          piVar18 = (int *)((int)piVar15 + -1);
          piVar2 = (int *)piVar17[1];
          uVar5 = (uint)piVar18 & (uint)piVar15;
LAB_0c921828:
          piVar6 = piRam2013d714;
          if (uVar5 == 0) goto LAB_0c921930;
          if (piVar15 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar15 * ((uint)piVar2 / (uint)piVar15));
          }
          puVar11 = (undefined4 *)piRam2013d714[(int)piVar2];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
          piVar6 = (int *)*puVar11;
          *piVar17 = (int)piVar6;
          *puVar11 = piVar17;
        }
        else {
          piVar18 = (int *)((int)piRam2013d718 + -1);
          uVar5 = (uint)piRam2013d718 & (uint)piVar18;
          if (uVar5 != 0) {
            piVar19 = piVar2;
            if (piRam2013d718 <= piVar2) {
              piVar19 = (int *)((int)piVar2 -
                               (int)piRam2013d718 * ((uint)piVar2 / (uint)piRam2013d718));
            }
            piVar9 = (int *)piRam2013d714[(int)piVar19];
            if (piVar9 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c921b20;
            if (uVar5 == 0) {
              do {
                while (piVar2 != (int *)piVar9[1]) {
                  piVar6 = (int *)((uint)piVar18 & (uint)piVar9[1]);
                  if ((piVar19 != piVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c92185e;
                }
                piVar6 = (int *)*piVar10;
                if ((int *)piVar9[2] == piVar6) goto LAB_0c920ab0;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                piVar6 = (int *)piVar9[1];
                if (piVar2 == piVar6) {
                  piVar6 = (int *)piVar9[2];
                  if ((int *)*piVar10 == piVar6) goto LAB_0c920ab0;
                }
                else {
                  if (piVar15 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar15 * ((uint)piVar6 / (uint)piVar15));
                  }
                  if (piVar19 != piVar6) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92185e:
            fVar23 = (float)(uRam2013d720 + 1);
            fVar25 = (float)piVar15 * fRam2013d724;
            if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25)))
            goto LAB_0c921886;
            uVar5 = (uint)piVar15 & (uint)piVar18;
            goto LAB_0c921828;
          }
          piVar19 = (int *)((uint)piVar2 & (uint)piVar18);
          piVar9 = (int *)piRam2013d714[(int)piVar19];
          if (piVar9 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
          fVar23 = (float)(uRam2013d720 + 1);
          piVar6 = piVar18;
          if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar23) << 0x1f))
          goto LAB_0c921828;
LAB_0c921886:
          piVar18 = (int *)((int)piVar15 * 2);
          if (piVar15 < (int *)0x3) {
            fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
            piVar10 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (piVar10 < (int *)((int)piVar18 + 1)) {
              piVar10 = (int *)((int)piVar18 + 1);
            }
            piVar2 = (int *)((int)piVar10 + -1);
            if (((uint)piVar2 & (uint)piVar10) == 0) goto LAB_0c92175c;
LAB_0c921bae:
            piVar10 = (int *)FUN_0c14b6ec(piVar10);
            piVar15 = piRam2013d718;
LAB_0c9218bc:
            if (piVar15 < piVar10) goto LAB_0c92175c;
            if (piVar10 < piVar15) goto LAB_0c9218c4;
            goto LAB_0c921818;
          }
          fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar5 != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
          piVar10 = piVar18;
          if (piVar18 < piVar2) {
            piVar10 = piVar2;
          }
          if (piVar10 != (int *)0x1) {
            piVar2 = (int *)((int)piVar10 + -1);
            if (((uint)piVar2 & (uint)piVar10) != 0) goto LAB_0c921bae;
            goto LAB_0c9218bc;
          }
          piVar10 = (int *)0x2;
LAB_0c9218c4:
          fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (((int *)0x2 < piVar15) &&
             (piVar2 = (int *)((int)piVar15 + -1), ((uint)piVar2 & (uint)piVar15) == 0)) {
            if ((int *)0x1 < piVar18) {
              piVar2 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
              piVar18 = (int *)(1 << ((uint)piVar2 & 0xff));
              if (piVar10 < piVar18) goto LAB_0c921c1c;
              goto LAB_0c921c22;
            }
            if (piVar18 <= piVar10) goto LAB_0c921900;
            piVar10 = (int *)0x1;
LAB_0c921c2a:
            piVar15 = (int *)FUN_0c689664((int)piVar10 * 4);
            piVar6 = piRam2013d714;
            bVar20 = piRam2013d714 != (int *)0x0;
            piRam2013d714 = piVar15;
            if (bVar20) {
              FUN_0c688864(piVar6,(int)piRam2013d718 << 2);
            }
            uVar5 = 0;
            piRam2013d718 = piVar10;
            *piRam2013d714 = 0;
            if (piVar10 == (int *)0x1) {
              piVar15 = piRam2013d718;
              if (piRam2013d71c != (int *)0x0) {
                piVar6 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
                piVar2 = piRam2013d71c;
                piRam2013d714[(uint)piVar6 & uVar5] = 0x2013d71c;
                uVar12 = (uint)piVar6 & uVar5;
                piVar6 = (int *)*piVar2;
                while (piVar10 = piVar6, piVar15 = piRam2013d718, piVar10 != (int *)0x0) {
                  uVar13 = piVar10[1] & uVar5;
                  if (uVar13 != uVar12) {
                    if (piRam2013d714[uVar13] == 0) {
                      piRam2013d714[uVar13] = (int)piVar2;
                    }
                    else {
                      *piVar2 = *piVar10;
                      *piVar10 = *(int *)piRam2013d714[uVar13];
                      *(int **)piRam2013d714[uVar13] = piVar10;
                      piVar10 = piVar2;
                      uVar13 = uVar12;
                    }
                  }
                  uVar12 = uVar13;
                  piVar2 = piVar10;
                  piVar6 = (int *)*piVar10;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                piVar2 = piRam2013d71c;
                iVar4 = iVar4 + 4;
              } while ((int)piVar10 * 4 != iVar4);
              piVar15 = piRam2013d718;
              if (piRam2013d71c != (int *)0x0) {
                uVar5 = (int)piVar10 - 1;
                piVar6 = (int *)piRam2013d71c[1];
                if ((uVar5 & (uint)piVar10) == 0) goto LAB_0c9222c2;
                if (piVar10 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar10 * ((uint)piVar6 / (uint)piVar10));
                }
                piRam2013d714[(int)piVar6] = 0x2013d71c;
                piVar18 = (int *)*piVar2;
                piVar15 = piRam2013d718;
                while (piVar19 = piVar18, piRam2013d718 = piVar15, piVar19 != (int *)0x0) {
                  piVar15 = (int *)piVar19[1];
                  if (piVar10 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar10 * ((uint)piVar15 / (uint)piVar10))
                    ;
                  }
                  if (piVar15 != piVar6) {
                    if (piRam2013d714[(int)piVar15] == 0) {
                      piRam2013d714[(int)piVar15] = (int)piVar2;
                    }
                    else {
                      *piVar2 = *piVar19;
                      *piVar19 = *(int *)piRam2013d714[(int)piVar15];
                      *(int **)piRam2013d714[(int)piVar15] = piVar19;
                      piVar15 = piVar6;
                      piVar19 = piVar2;
                    }
                  }
                  piVar6 = piVar15;
                  piVar15 = piRam2013d718;
                  piVar2 = piVar19;
                  piVar18 = (int *)*piVar19;
                }
              }
            }
            goto LAB_0c921818;
          }
          piVar18 = (int *)FUN_0c14b6ec();
          if (piVar10 < piVar18) {
LAB_0c921c1c:
            bVar20 = piVar15 <= piVar18;
            piVar15 = piRam2013d718;
            piVar10 = piVar18;
            if (bVar20) goto LAB_0c921818;
LAB_0c921c22:
            uVar21 = (int *)0x3fffffff < piVar10;
            cVar22 = SBORROW4((int)piVar10,0x40000000);
            if (!(bool)uVar21) goto LAB_0c921c2a;
            goto LAB_0c9223ae;
          }
LAB_0c921900:
          piVar15 = piRam2013d714;
          if (piVar10 != (int *)0x0) goto LAB_0c921c22;
          if (piRam2013d714 == (int *)0x0) {
            piVar6 = (int *)0x0;
            piRam2013d714 = piVar10;
          }
          else {
            piRam2013d714 = piVar10;
            FUN_0c688864(piVar15,(int)piRam2013d718 << 2);
            piVar6 = piRam2013d714;
          }
          piVar15 = (int *)0x0;
          piVar18 = (int *)0xffffffff;
          piVar2 = (int *)piVar17[1];
          piRam2013d718 = piVar10;
LAB_0c921930:
          piVar2 = (int *)((uint)piVar2 & (uint)piVar18);
          puVar11 = (undefined4 *)piVar6[(int)piVar2];
          uVar5 = 0;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
          *piVar17 = (int)piRam2013d71c;
          piRam2013d71c = piVar17;
          piRam2013d714[(int)piVar2] = 0x2013d71c;
          piVar2 = piRam2013d714;
          piVar6 = piVar18;
          if (*piVar17 != 0) {
            piVar6 = *(int **)(*piVar17 + 4);
            if (uVar5 == 0) {
              piVar6 = (int *)((uint)piVar6 & (uint)piVar18);
            }
            else if (piVar15 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar15 * ((uint)piVar6 / (uint)piVar15));
            }
            piRam2013d714[(int)piVar6] = (int)piVar17;
            piVar6 = piVar2;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
        if (piVar8 == (int *)0x0) goto LAB_0c920ada;
        puVar16 = puVar16 + 7;
        piVar17 = piVar8;
      } while (unaff_r7 + 0x50 != puVar16);
      do {
        while (piVar6 = (int *)*piVar8, -1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) {
          FUN_0c688864(piVar8,0x24);
          piVar8 = piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c920ada;
        }
        FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
        FUN_0c688864(piVar8,0x24);
        piVar8 = piVar6;
      } while (piVar6 != (int *)0x0);
      piVar6 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
      goto LAB_0c920ae6;
    }
  }
  unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
  puVar16 = (undefined4 *)unaff_r7[3] + 7;
  piVar15 = *(int **)unaff_r7[3];
  piVar8 = piRam2013d718;
  do {
    piVar17 = piVar8;
    piRam2013d718 = piVar8;
    if (piVar8 != (int *)0x0) {
      uVar5 = (int)piVar8 - 1;
      piVar6 = (int *)((uint)piVar8 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar2 = (int *)((uint)piVar15 & uVar5);
      }
      else {
        piVar2 = piVar15;
        if (piVar8 <= piVar15) {
          piVar2 = (int *)((int)piVar15 - (int)piVar8 * ((uint)piVar15 / (uint)piVar8));
        }
      }
      piVar17 = (int *)((int)piVar2 << 2);
      if (((int *)piRam2013d714[(int)piVar2] != (int *)0x0) &&
         (piVar10 = *(int **)piRam2013d714[(int)piVar2], piVar10 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar15 == (int *)piVar10[1]) {
              piVar6 = (int *)piVar10[2];
              if (piVar15 == piVar6) goto joined_r0x0c920dfa;
            }
            else {
              piVar6 = (int *)((uint)piVar10[1] & uVar5);
              if (piVar2 != piVar6) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar10[1];
            if (piVar15 == piVar6) {
              piVar6 = (int *)piVar10[2];
              if (piVar15 == piVar6) goto joined_r0x0c920dfa;
            }
            else {
              if (piVar8 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
              }
              if (piVar2 != piVar6) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    piVar10 = (int *)FUN_0c689664(0x24);
    piVar2 = piVar10 + 2;
    if (piVar2 != (int *)0x0) {
      piVar10[2] = puVar16[-7];
      piVar10[4] = puVar16[-5];
      piVar10[3] = puVar16[-6];
      if ((int)((uint)*(byte *)(puVar16 + -4) << 0x1f) < 0) {
        piVar6 = (int *)puVar16[-3];
        unaff_r7[3] = puVar16[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(piVar10 + 5) = (char)((int)piVar6 << 1);
          iVar4 = (int)piVar10 + 0x15;
        }
        else {
          uVar21 = (int *)0xffffffee < piVar6;
          cVar22 = SCARRY4((int)piVar6,0x11);
          *unaff_r7 = piVar2;
          if ((int *)0xffffffef < piVar6) goto LAB_0c9223ae;
          unaff_r7[1] = piVar6;
          unaff_r7[2] = (uint)(piVar6 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar2 = (int *)*unaff_r7;
          piVar6 = (int *)unaff_r7[1];
          piVar2[4] = (int)piVar6;
          piVar2[5] = iVar4;
          piVar2[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar2;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)piVar6 + 1);
        piVar2 = (int *)unaff_r7[2];
      }
      else {
        iVar4 = puVar16[-3];
        iVar7 = puVar16[-2];
        piVar10[5] = puVar16[-4];
        piVar10[6] = iVar4;
        piVar10[7] = iVar7;
      }
      piVar6 = (int *)(uint)*(byte *)(puVar16 + -1);
      *(byte *)(piVar2 + 6) = *(byte *)(puVar16 + -1);
    }
    fVar25 = fRam2013d724;
    fVar24 = (float)(uRam2013d720 + 1);
    fVar23 = (float)piVar8 * fRam2013d724;
    piVar10[1] = (int)piVar15;
    *piVar10 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      piVar18 = piRam2013d714;
      if (piVar8 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c920e1a;
      }
LAB_0c920db0:
      puVar11 = *(undefined4 **)((int)piVar18 + (int)piVar17);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      piVar6 = (int *)*puVar11;
      *piVar10 = (int)piVar6;
      *puVar11 = piVar10;
    }
    else {
      piVar17 = (int *)((int)piVar8 * 2);
      if (piVar8 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c920e1a:
      fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar18 < piVar17) {
        piVar18 = piVar17;
      }
      if (piVar18 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d718) {
          piVar18 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        piVar6 = (int *)FUN_0c689664(8);
        if (piRam2013d714 != (int *)0x0) {
          piVar18 = (int *)0x2;
          piVar8 = piRam2013d714;
          piRam2013d714 = piVar6;
          goto LAB_0c920e62;
        }
        piRam2013d714 = piVar6;
        *piVar6 = 0;
        piVar18 = (int *)0x2;
        piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
        iVar4 = 4;
        do {
          piVar6 = piRam2013d714;
          *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
          piVar8 = piRam2013d71c;
          iVar4 = iVar4 + 4;
        } while ((int)piVar18 * 4 != iVar4);
        if (piRam2013d71c != (int *)0x0) {
          piVar6 = (int *)((int)piVar18 + -1);
          piVar17 = (int *)piRam2013d71c[1];
          if (((uint)piVar6 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar18 * ((uint)piVar17 / (uint)piVar18));
            }
            piVar6 = (int *)0x2013d71c;
            piRam2013d714[(int)piVar17] = 0x2013d71c;
            piVar2 = (int *)*piVar8;
joined_r0x0c920eb4:
            if (piVar2 != (int *)0x0) {
              do {
                piVar19 = piRam2013d714;
                piVar9 = (int *)piVar2[1];
                if (piVar18 <= piVar9) {
                  piVar6 = (int *)((uint)piVar9 / (uint)piVar18);
                  piVar9 = (int *)((int)piVar9 - (int)piVar18 * (int)piVar6);
                }
                if (piVar9 != piVar17) {
                  if (piRam2013d714[(int)piVar9] != 0) goto code_r0x0c920ec4;
                  piRam2013d714[(int)piVar9] = (int)piVar8;
                  piVar6 = piVar19;
                }
                piVar19 = (int *)*piVar2;
                piVar17 = piVar9;
                piVar8 = piVar2;
                piVar2 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efe;
          }
LAB_0c921464:
          piVar8 = piRam2013d71c;
          piRam2013d714[(uint)piVar17 & (uint)piVar6] = 0x2013d71c;
          uVar5 = (uint)piVar17 & (uint)piVar6;
          piVar17 = (int *)*piVar8;
          while (piVar2 = piVar17, piVar2 != (int *)0x0) {
            uVar12 = piVar2[1] & (uint)piVar6;
            if (uVar12 != uVar5) {
              if (piRam2013d714[uVar12] == 0) {
                piRam2013d714[uVar12] = (int)piVar8;
              }
              else {
                *piVar8 = *piVar2;
                *piVar2 = *(int *)piRam2013d714[uVar12];
                *(int **)piRam2013d714[uVar12] = piVar2;
                uVar12 = uVar5;
                piVar2 = piVar8;
              }
            }
            uVar5 = uVar12;
            piVar8 = piVar2;
            piVar17 = (int *)*piVar2;
          }
        }
      }
      else {
        piVar2 = (int *)((int)piVar18 + -1);
        if (((uint)piVar2 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        if (piRam2013d718 < piVar18) {
          uVar21 = (int *)0x3fffffff < piVar18;
          cVar22 = SBORROW4((int)piVar18,0x40000000);
          piVar8 = piRam2013d718;
          if ((bool)uVar21) goto LAB_0c9223ae;
          piVar6 = (int *)FUN_0c689664((int)piVar18 << 2);
          bVar20 = piRam2013d714 != (int *)0x0;
          piVar8 = piRam2013d714;
          piRam2013d714 = piVar6;
          if (bVar20) {
LAB_0c920e62:
            FUN_0c688864(piVar8,(int)piRam2013d718 << 2);
          }
          piVar6 = (int *)0x0;
          piRam2013d718 = piVar18;
          *piRam2013d714 = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c920e7c;
          if (piRam2013d71c != (int *)0x0) {
            piVar6 = (int *)0x0;
            piVar17 = (int *)piRam2013d71c[1];
            goto LAB_0c921464;
          }
        }
        else {
LAB_0c9210ca:
          piVar2 = piVar18;
          piVar8 = piRam2013d718;
          if (piVar2 < piRam2013d718) {
            fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((piRam2013d718 < (int *)0x3) ||
               (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
              piVar17 = (int *)FUN_0c14b6ec();
              if (piVar2 < piVar17) {
LAB_0c9211ee:
                piVar2 = piVar17;
                if (piVar8 <= piVar17) goto LAB_0c920efe;
              }
              else {
LAB_0c9215a8:
                piVar17 = piRam2013d714;
                if (piVar2 == (int *)0x0) {
                  if (piRam2013d714 == (int *)0x0) {
                    piVar18 = (int *)0x0;
                    piRam2013d714 = piVar2;
                  }
                  else {
                    piRam2013d714 = piVar2;
                    FUN_0c688864(piVar17,(int)piRam2013d718 << 2);
                    piVar18 = piRam2013d714;
                  }
                  piVar8 = (int *)0x0;
                  piVar17 = (int *)((int)piVar15 << 2);
                  piRam2013d718 = (int *)0x0;
                  goto LAB_0c920db0;
                }
              }
LAB_0c921110:
              uVar21 = (int *)0x3fffffff < piVar2;
              cVar22 = SBORROW4((int)piVar2,0x40000000);
              if ((bool)uVar21) goto LAB_0c9223ae;
            }
            else {
              if ((int *)0x1 < piVar17) {
                piVar6 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
                piVar17 = (int *)(1 << ((uint)piVar6 & 0xff));
                if (piVar2 < piVar17) goto LAB_0c9211ee;
                goto LAB_0c921110;
              }
              if (piVar17 <= piVar2) goto LAB_0c9215a8;
              piVar2 = (int *)0x1;
            }
            unaff_r7[3] = piVar2;
            piVar17 = (int *)FUN_0c689664((int)piVar2 * 4);
            piVar8 = piRam2013d718;
            piVar6 = piRam2013d714;
            piVar18 = (int *)unaff_r7[3];
            bVar20 = piRam2013d714 != (int *)0x0;
            piRam2013d714 = piVar17;
            if (bVar20) {
              unaff_r7[3] = piVar18;
              FUN_0c688864(piVar6,(int)piVar8 << 2);
              piVar18 = (int *)unaff_r7[3];
            }
            piVar6 = (int *)0x0;
            piRam2013d718 = piVar18;
            *piRam2013d714 = 0;
            if (piVar18 == (int *)0x1) {
              if (piRam2013d71c != (int *)0x0) {
                piVar8 = (int *)piRam2013d71c[1];
                goto LAB_0c922244;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                piVar17 = piRam2013d71c;
                piVar19 = piRam2013d714;
                iVar4 = iVar4 + 4;
              } while ((int)piVar2 * 4 - iVar4 != 0);
              if (piRam2013d71c != (int *)0x0) {
                piVar6 = (int *)((int)piVar18 + -1);
                piVar8 = (int *)piRam2013d71c[1];
                if (((uint)piVar6 & (uint)piVar18) != 0) {
                  if (piVar18 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar18 * ((uint)piVar8 / (uint)piVar18));
                  }
                  piRam2013d714[(int)piVar8] = 0x2013d71c;
                  piVar2 = (int *)*piVar17;
                  piVar6 = piVar19;
joined_r0x0c921184:
                  if (piVar2 != (int *)0x0) {
                    do {
                      piVar6 = (int *)piVar2[1];
                      if (piVar18 <= piVar6) {
                        piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18)
                                        );
                      }
                      if (piVar6 != piVar8) {
                        if (piRam2013d714[(int)piVar6] != 0) goto code_r0x0c9211a6;
                        piRam2013d714[(int)piVar6] = (int)piVar17;
                      }
                      piVar19 = (int *)*piVar2;
                      piVar17 = piVar2;
                      piVar2 = piVar19;
                      piVar8 = piVar6;
                      if (piVar19 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c920efe;
                }
LAB_0c922244:
                piVar17 = piRam2013d71c;
                piRam2013d714[(uint)piVar8 & (uint)piVar6] = 0x2013d71c;
                uVar5 = (uint)piVar8 & (uint)piVar6;
                piVar8 = (int *)*piVar17;
                while (piVar2 = piVar8, piVar2 != (int *)0x0) {
                  uVar12 = piVar2[1] & (uint)piVar6;
                  if (uVar12 != uVar5) {
                    if (piRam2013d714[uVar12] == 0) {
                      piRam2013d714[uVar12] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar2;
                      *piVar2 = *(int *)piRam2013d714[uVar12];
                      *(int **)piRam2013d714[uVar12] = piVar2;
                      piVar2 = piVar17;
                      uVar12 = uVar5;
                    }
                  }
                  uVar5 = uVar12;
                  piVar17 = piVar2;
                  piVar8 = (int *)*piVar2;
                }
              }
            }
          }
        }
      }
LAB_0c920efe:
      piVar8 = piRam2013d718;
      piVar18 = piRam2013d714;
      if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
        piVar17 = (int *)((int)piVar15 << 2);
        goto LAB_0c920db0;
      }
      if (piVar15 < piRam2013d718) goto LAB_0c9210b8;
      iVar4 = (int)piVar15 - (int)piRam2013d718 * ((uint)piVar15 / (uint)piRam2013d718);
      piVar17 = (int *)(iVar4 * 4);
      puVar11 = (undefined4 *)piRam2013d714[iVar4];
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      piVar15 = piVar10;
      *piVar10 = (int)piRam2013d71c;
      piRam2013d71c = piVar15;
      *(undefined4 *)((int)piVar18 + (int)piVar17) = 0x2013d71c;
      piVar15 = piRam2013d714;
      if (*piVar10 != 0) {
        piVar6 = *(int **)(*piVar10 + 4);
        if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar8 - 1U);
        }
        else if (piVar8 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
        }
        piRam2013d714[(int)piVar6] = (int)piVar10;
        piVar6 = piVar15;
      }
    }
    uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
    if (puVar16 == unaff_r7 + 0x49) goto LAB_0c920ae6;
    puVar16 = puVar16 + 7;
    piVar15 = (int *)puVar16[-7];
    piVar8 = piRam2013d718;
  } while( true );
code_r0x0c9217da:
  *piVar6 = *piVar19;
  *piVar19 = *(int *)piRam2013d714[(int)piVar15];
  *(int **)piRam2013d714[(int)piVar15] = piVar19;
  piVar18 = (int *)*piVar6;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *piVar17 = *piVar2;
  *piVar2 = *(int *)piRam2013d714[(int)piVar6];
  piVar6 = (int *)piRam2013d714[(int)piVar6];
  *piVar6 = (int)piVar2;
  piVar2 = (int *)*piVar17;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *piVar8 = *piVar2;
  *piVar2 = *(int *)piRam2013d714[(int)piVar9];
  piVar6 = piRam2013d714;
  *(int **)piRam2013d714[(int)piVar9] = piVar2;
  piVar2 = (int *)*piVar8;
  goto joined_r0x0c920eb4;
LAB_0c920ada:
  piVar6 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar2 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar2 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar14 = uRam2013d710;
    piVar6 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar6;
    unaff_r7[0x4b] = uVar14;
LAB_0c920b10:
    uVar14 = 0x2013d708;
    uVar3 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar3 = uRam2013d710;
    piVar15 = piRam2013d70c;
    piVar2 = (int *)(uRam2013d708 & 0xff);
    piVar6 = (int *)((int)piVar2 << 0x1f);
    if (-1 < (int)piVar6) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = uVar3;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar21 = (int *)0xffffffee < piRam2013d70c;
      cVar22 = SCARRY4((int)piRam2013d70c,0x11);
      piVar8 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar6 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar3,(int)piVar15 + 1);
LAB_0c920b3e:
    uVar14 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar14);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  piVar2 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar2 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar3 = uRam2013d710;
  piVar15 = piRam2013d70c;
  uVar14 = 0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar3,(int)piVar15 + 1);
    goto LAB_0c920b10;
  }
  uVar21 = (int *)0xffffffee < piRam2013d70c;
  cVar22 = SCARRY4((int)piRam2013d70c,0x11);
  piVar8 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar6 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar15;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar26 = heapcheck();
  iVar4 = iRam0000001f;
  piVar15 = piRam0000001b;
  piVar10 = piRam00000017;
  piVar17 = piRam00000013;
  if (cVar22 == '\0') {
LAB_0c922418:
    piVar6 = (int *)uVar26;
    piVar2 = (int *)((uint)piVar2 & (uint)((ulonglong)uVar26 >> 0x20));
    puVar16 = unaff_r7;
LAB_0c92241a:
    *(undefined4 *)(*piVar6 + (int)piVar2 * 4) = uVar14;
  }
  else {
    bVar20 = false;
    if (cVar22 == '\0') {
LAB_0c9223f4:
      piVar17 = piVar8;
      if (!(bool)uVar21 || bVar20) {
        piVar2 = (int *)((int)piVar2 - (int)piVar6 * ((uint)piVar2 / (uint)piVar6));
      }
    }
    else {
      piStack_c = piVar8;
      uStack_10 = uVar14;
      unaff_r7 = &uStack_28;
      puVar16 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar17;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar2 = (int *)piVar15[1];
      if (((uint)piVar10 & (int)piVar10 - 1U) != 0) {
        uVar21 = piVar2 <= piVar10;
        bVar20 = piVar10 == piVar2;
        piVar6 = piVar10;
        piVar8 = piVar17;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar2 = (int *)((uint)piVar2 & (int)piVar10 - 1U);
    }
    piVar6 = (int *)0x13;
    piVar17[(int)piVar2] = (int)(unaff_r7 + 3);
    puVar16 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar26 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar2 = (int *)piRam0000001b[1];
      uVar14 = 0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar2) {
        piVar2 = (int *)((int)piVar2 - (int)piRam00000017 * ((uint)piVar2 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar15 = (int *)puVar16[3];
LAB_0c922422:
  if (piVar15 != (int *)0x0) {
    bVar1 = *(byte *)(piVar15 + 5);
    piVar6 = (int *)*piVar15;
    while( true ) {
      piVar8 = piVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
        FUN_0c688864(piVar15,0x24);
      }
      else {
        FUN_0c688864(piVar15,0x24);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 5);
      piVar6 = (int *)*piVar8;
      piVar15 = piVar8;
    }
  }
  iVar4 = puVar16[1];
  puVar16[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar16[2] << 2);
  }
  return;
}


