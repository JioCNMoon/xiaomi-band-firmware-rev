// FUN_0c9206a8 @ 0xc9206a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9206a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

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
  undefined1 unaff_r4;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_r5;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar15;
  int *piVar16;
  undefined1 in_r12;
  uint uVar17;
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
  int *piStack_10;
  int *piStack_c;
  
  *(undefined1 *)(unaff_r7 + 0x5d) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 100) = unaff_r4;
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  unaff_r5[2] = param_3;
  *(char *)(unaff_r7 + 0x12) = (char)param_4;
  *(undefined1 *)((int)unaff_r7 + 0x47) = in_r12;
  *(undefined2 *)((int)unaff_r7 + 0x45) = unaff_r6;
  unaff_r7[0x31] = unaff_r7[0x11];
  unaff_r7[0x32] = unaff_r7[0x12];
  unaff_r7[0x33] = unaff_r7[0x13];
  unaff_r7[0x14] = 6;
  unaff_r7[0x65] = 0x99;
  unaff_r7[0x6c] = 0xa4;
  unaff_r7[0x66] = &UNK_0c9de149;
  *(undefined2 *)((int)unaff_r7 + 0x51) = unaff_r6;
  unaff_r7[0x67] = &UNK_0c9de27d;
  *(undefined1 *)((int)unaff_r7 + 0x53) = in_r12;
  unaff_r7[0x6d] = &UNK_0c9de175;
  *(char *)(unaff_r7 + 0x15) = (char)param_4;
  unaff_r7[0x6e] = &UNK_0c9de2d1;
  *(undefined1 *)(unaff_r7 + 0x6b) = unaff_r4;
  unaff_r7[0x68] = unaff_r7[0x31];
  unaff_r7[0x69] = unaff_r7[0x32];
  unaff_r7[0x6a] = unaff_r7[0x33];
  unaff_r7[0x37] = unaff_r7[0x14];
  unaff_r7[0x38] = unaff_r7[0x15];
  unaff_r7[0x39] = unaff_r7[0x16];
  unaff_r7[0x6f] = unaff_r7[0x37];
  unaff_r7[0x70] = unaff_r7[0x38];
  unaff_r7[0x71] = unaff_r7[0x39];
  unaff_r7[0x74] = &UNK_0c9de1a9;
  unaff_r7[0x73] = 0x23;
  unaff_r7[0x75] = &UNK_0c9de379;
  unaff_r7[0x7b] = &UNK_0c9de1d1;
  unaff_r7[0x7a] = 0x24;
  unaff_r7[0x7c] = &UNK_0c9de405;
  unaff_r7[0x82] = &UNK_0c9de1f9;
  unaff_r7[0x83] = &UNK_0c9de491;
  *(undefined1 *)(unaff_r7 + 0x87) = 0x12;
  unaff_r7[0x88] = 0xb1;
  uVar3 = _FUN_0c9208a8;
  unaff_r7[0x81] = 0x7e;
  unaff_r7[0x89] = uVar3;
  piVar14 = piRam2013d72c;
  unaff_r7[0x8a] = &UNK_0c9de53d;
  unaff_r7[0x8f] = 0x46;
  *(undefined1 *)(unaff_r7 + 0x72) = unaff_r4;
  unaff_r7[0x90] = &UNK_0c9de5b5;
  piVar6 = (int *)&UNK_0c9de5c1;
  unaff_r7[0x76] = param_4;
  unaff_r7[0x91] = &UNK_0c9de5c1;
  unaff_r7[0x92] = param_4;
  *(undefined1 *)(unaff_r7 + 0x79) = unaff_r4;
  unaff_r7[0x7d] = param_4;
  *(undefined1 *)(unaff_r7 + 0x80) = unaff_r4;
  unaff_r7[0x84] = param_4;
  unaff_r7[0x8b] = param_4;
  *(undefined1 *)(unaff_r7 + 0x8e) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x95) = unaff_r4;
  piVar8 = param_4;
  piVar13 = piRam2013d730;
  if (piVar14 != (int *)0x0) {
    do {
      piVar6 = piRam2013d728;
      piRam2013d728[(int)piVar8] = (int)param_4;
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar14 != piVar8);
    piVar13 = param_4;
    piRam2013d734 = param_4;
    if (piRam2013d730 != (int *)0x0) {
      puVar15 = unaff_r7 + 0x50;
      piVar14 = piRam2013d730;
      piRam2013d730 = param_4;
      do {
        piVar16 = piVar14 + 2;
        piVar14[2] = puVar15[-7];
        piVar14[3] = puVar15[-6];
        piVar14[4] = puVar15[-5];
        unaff_r7[3] = puVar15;
        FUN_0c15daf8(piVar14 + 5,puVar15 + -4);
        piVar2 = (int *)*piVar16;
        *(undefined1 *)(piVar14 + 8) = *(undefined1 *)(puVar15 + -1);
        piVar8 = (int *)*piVar14;
        piVar14[1] = (int)piVar2;
        piVar13 = piRam2013d72c;
        if (piRam2013d72c == (int *)0x0) {
          fVar25 = (float)FPRoundInt((float)((int)piRam2013d734 + 1) / fRam2013d738,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar16 < (int *)0x2) {
            piVar6 = (int *)FUN_0c689664(8);
            if (piRam2013d728 != (int *)0x0) {
              piVar16 = (int *)0x2;
              piVar13 = piRam2013d728;
              piRam2013d728 = piVar6;
              goto LAB_0c921638;
            }
            piVar16 = (int *)0x2;
            piRam2013d728 = piVar6;
            *piVar6 = 0;
            piRam2013d72c = (int *)0x2;
LAB_0c921654:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d728 + iVar4) = 0;
              piVar6 = piRam2013d730;
              iVar4 = iVar4 + 4;
            } while ((int)piVar16 * 4 - iVar4 != 0);
            piVar18 = piRam2013d72c;
            if (piRam2013d730 != (int *)0x0) {
              uVar5 = (int)piVar16 - 1;
              piVar13 = (int *)piRam2013d730[1];
              if ((uVar5 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
                }
                piRam2013d728[(int)piVar13] = 0x2013d730;
                piVar2 = (int *)*piVar6;
joined_r0x0c921692:
                piVar18 = piRam2013d72c;
                if (piVar2 != (int *)0x0) {
                  do {
                    piVar18 = (int *)piVar2[1];
                    if (piVar16 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
                    }
                    if (piVar18 != piVar13) {
                      if (piRam2013d728[(int)piVar18] != 0) goto code_r0x0c9216a4;
                      piRam2013d728[(int)piVar18] = (int)piVar6;
                    }
                    piVar9 = (int *)*piVar2;
                    piVar13 = piVar18;
                    piVar6 = piVar2;
                    piVar2 = piVar9;
                    piVar18 = piRam2013d72c;
                    if (piVar9 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9216e4;
              }
              goto LAB_0c921e2a;
            }
          }
          else {
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)0x1;
            }
            piVar2 = (int *)((int)piVar16 + -1);
            if (((uint)piVar2 & (uint)piVar16) != 0) goto LAB_0c921b7e;
LAB_0c92161e:
            uVar21 = (int *)0x3fffffff < piVar16;
            cVar22 = SBORROW4((int)piVar16,0x40000000);
            if ((bool)uVar21) goto LAB_0c9223ae;
            piVar6 = (int *)FUN_0c689664((int)piVar16 << 2);
            bVar20 = piRam2013d728 != (int *)0x0;
            piVar13 = piRam2013d728;
            piRam2013d728 = piVar6;
            if (bVar20) {
LAB_0c921638:
              FUN_0c688864(piVar13,(int)piRam2013d72c << 2);
            }
            piRam2013d72c = piVar16;
            *piRam2013d728 = 0;
            if (piVar16 != (int *)0x1) goto LAB_0c921654;
            piVar18 = piRam2013d72c;
            if (piRam2013d730 == (int *)0x0) goto LAB_0c9216e4;
            uVar5 = 0;
            piVar13 = (int *)piRam2013d730[1];
LAB_0c921e2a:
            piVar6 = piRam2013d730;
            piRam2013d728[(uint)piVar13 & uVar5] = 0x2013d730;
            uVar17 = (uint)piVar13 & uVar5;
            piVar13 = (int *)*piVar6;
            while (piVar2 = piVar13, piVar18 = piRam2013d72c, piVar2 != (int *)0x0) {
              uVar12 = piVar2[1] & uVar5;
              if (uVar12 != uVar17) {
                if (piRam2013d728[uVar12] == 0) {
                  piRam2013d728[uVar12] = (int)piVar6;
                }
                else {
                  *piVar6 = *piVar2;
                  *piVar2 = *(int *)piRam2013d728[uVar12];
                  *(int **)piRam2013d728[uVar12] = piVar2;
                  uVar12 = uVar17;
                  piVar2 = piVar6;
                }
              }
              uVar17 = uVar12;
              piVar6 = piVar2;
              piVar13 = (int *)*piVar2;
            }
          }
LAB_0c9216e4:
          uVar17 = (int)piVar18 - 1;
          piVar2 = (int *)piVar14[1];
          uVar5 = uVar17 & (uint)piVar18;
          piVar13 = piVar18;
LAB_0c9216f4:
          piVar6 = piRam2013d728;
          if (uVar5 == 0) goto LAB_0c921a4c;
          if (piVar13 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar13 * ((uint)piVar2 / (uint)piVar13));
          }
          puVar11 = (undefined4 *)piRam2013d728[(int)piVar2];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
          piVar6 = (int *)*puVar11;
          *piVar14 = (int)piVar6;
          *puVar11 = piVar14;
        }
        else {
          uVar17 = (int)piRam2013d72c - 1;
          uVar5 = (uint)piRam2013d72c & uVar17;
          if (uVar5 != 0) {
            piVar18 = piVar2;
            if (piRam2013d72c <= piVar2) {
              piVar18 = (int *)((int)piVar2 -
                               (int)piRam2013d72c * ((uint)piVar2 / (uint)piRam2013d72c));
            }
            piVar9 = (int *)piRam2013d728[(int)piVar18];
            if (piVar9 == (int *)0x0) goto LAB_0c921ad8;
LAB_0c92084a:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c921ad8;
            if (uVar5 == 0) {
              do {
                while (piVar2 != (int *)piVar9[1]) {
                  piVar6 = (int *)(uVar17 & (uint)piVar9[1]);
                  if ((piVar18 != piVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c92197c;
                }
                piVar6 = (int *)*piVar16;
                if ((int *)piVar9[2] == piVar6) goto LAB_0c9208ea;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                piVar6 = (int *)piVar9[1];
                if (piVar2 == piVar6) {
                  piVar6 = (int *)piVar9[2];
                  if ((int *)*piVar16 == piVar6) goto LAB_0c9208ea;
                }
                else {
                  if (piVar13 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
                  }
                  if (piVar18 != piVar6) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92197c:
            fVar23 = (float)((int)piRam2013d734 + 1);
            fVar25 = (float)piVar13 * fRam2013d738;
            if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25)))
            goto LAB_0c9219a6;
            uVar5 = (uint)piVar13 & uVar17;
            goto LAB_0c9216f4;
          }
          piVar18 = (int *)((uint)piVar2 & uVar17);
          piVar9 = (int *)piRam2013d728[(int)piVar18];
          if (piVar9 != (int *)0x0) goto LAB_0c92084a;
LAB_0c921ad8:
          fVar23 = (float)((int)piRam2013d734 + 1);
          fVar25 = (float)piRam2013d72c * fRam2013d738;
          piVar6 = piRam2013d728;
          if (fVar23 == fVar25 || fVar23 < fVar25 != (NAN(fVar23) || NAN(fVar25)))
          goto LAB_0c9216f4;
LAB_0c9219a6:
          piVar18 = (int *)((int)piVar13 * 2);
          if (piVar13 < (int *)0x3) {
            fVar25 = (float)FPRoundInt(fVar23 / fRam2013d738,0x20,1,0);
            piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            piVar16 = (int *)((int)piVar18 + 1);
            if ((int *)((int)piVar18 + 1) < piVar2) {
              piVar16 = piVar2;
            }
            piVar2 = (int *)((int)piVar16 + -1);
            if (((uint)piVar2 & (uint)piVar16) == 0) goto LAB_0c92161e;
LAB_0c921b7e:
            piVar16 = (int *)FUN_0c14b6ec(piVar16);
            piVar13 = piRam2013d72c;
LAB_0c9219da:
            if (piVar13 < piVar16) goto LAB_0c92161e;
            piVar18 = piVar13;
            if (piVar16 < piVar13) goto LAB_0c9219e4;
            goto LAB_0c9216e4;
          }
          fVar25 = (float)FPRoundInt(fVar23 / fRam2013d738,0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar5 != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
          piVar16 = piVar18;
          if (piVar18 < piVar2) {
            piVar16 = piVar2;
          }
          if (piVar16 != (int *)0x1) {
            piVar2 = (int *)((int)piVar16 + -1);
            if (((uint)piVar2 & (uint)piVar16) != 0) goto LAB_0c921b7e;
            goto LAB_0c9219da;
          }
          piVar16 = (int *)0x2;
LAB_0c9219e4:
          fVar25 = (float)FPRoundInt((float)piRam2013d734 / fRam2013d738,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (((int *)0x2 < piVar13) &&
             (piVar2 = (int *)((int)piVar13 + -1), ((uint)piVar2 & (uint)piVar13) == 0)) {
            if ((int *)0x1 < piVar18) {
              piVar2 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
              piVar9 = (int *)(1 << ((uint)piVar2 & 0xff));
              if (piVar16 < piVar9) goto FUN_0c921ce8;
              goto LAB_0c921cee;
            }
            if (piVar18 <= piVar16) goto LAB_0c921a1a;
            piVar16 = (int *)0x1;
LAB_0c921cf6:
            piVar13 = (int *)FUN_0c689664((int)piVar16 * 4);
            piVar6 = piRam2013d728;
            bVar20 = piRam2013d728 != (int *)0x0;
            piRam2013d728 = piVar13;
            if (bVar20) {
              FUN_0c688864(piVar6,(int)piRam2013d72c << 2);
            }
            uVar5 = 0;
            piRam2013d72c = piVar16;
            *piRam2013d728 = 0;
            if (piVar16 == (int *)0x1) {
              piVar18 = piRam2013d72c;
              if (piRam2013d730 != (int *)0x0) {
                piVar6 = (int *)piRam2013d730[1];
LAB_0c92232e:
                piVar13 = piRam2013d730;
                piRam2013d728[(uint)piVar6 & uVar5] = 0x2013d730;
                uVar17 = (uint)piVar6 & uVar5;
                piVar6 = (int *)*piVar13;
                while (piVar2 = piVar6, piVar18 = piRam2013d72c, piVar2 != (int *)0x0) {
                  uVar12 = piVar2[1] & uVar5;
                  if (uVar12 != uVar17) {
                    if (piRam2013d728[uVar12] == 0) {
                      piRam2013d728[uVar12] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar2;
                      *piVar2 = *(int *)piRam2013d728[uVar12];
                      *(int **)piRam2013d728[uVar12] = piVar2;
                      uVar12 = uVar17;
                      piVar2 = piVar13;
                    }
                  }
                  uVar17 = uVar12;
                  piVar13 = piVar2;
                  piVar6 = (int *)*piVar2;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d728 + iVar4) = 0;
                piVar13 = piRam2013d730;
                iVar4 = iVar4 + 4;
              } while ((int)piVar16 * 4 != iVar4);
              piVar18 = piRam2013d72c;
              if (piRam2013d730 != (int *)0x0) {
                uVar5 = (int)piVar16 - 1;
                piVar6 = (int *)piRam2013d730[1];
                if ((uVar5 & (uint)piVar16) == 0) goto LAB_0c92232e;
                if (piVar16 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar16 * ((uint)piVar6 / (uint)piVar16));
                }
                piRam2013d728[(int)piVar6] = 0x2013d730;
LAB_0c921d64:
                piVar9 = piVar13;
                piVar2 = piVar6;
                piVar13 = (int *)*piVar9;
                piVar18 = piRam2013d72c;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    piVar6 = (int *)piVar13[1];
                    if (piVar16 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar16 * ((uint)piVar6 / (uint)piVar16));
                    }
                    if (piVar6 == piVar2) goto LAB_0c921d64;
                    if (piRam2013d728[(int)piVar6] == 0) break;
                    *piVar9 = *piVar13;
                    *piVar13 = *(int *)piRam2013d728[(int)piVar6];
                    *(int **)piRam2013d728[(int)piVar6] = piVar13;
                    piVar13 = (int *)*piVar9;
                    piVar18 = piRam2013d72c;
                    if (piVar13 == (int *)0x0) goto LAB_0c9216e4;
                  }
                  piRam2013d728[(int)piVar6] = (int)piVar9;
                  goto LAB_0c921d64;
                }
              }
            }
            goto LAB_0c9216e4;
          }
          piVar9 = (int *)FUN_0c14b6ec();
          if (piVar16 < piVar9) {
FUN_0c921ce8:
            piVar18 = piRam2013d72c;
            piVar16 = piVar9;
            if (piVar13 <= piVar9) goto LAB_0c9216e4;
LAB_0c921cee:
            uVar21 = (int *)0x3fffffff < piVar16;
            cVar22 = SBORROW4((int)piVar16,0x40000000);
            if (!(bool)uVar21) goto LAB_0c921cf6;
            goto LAB_0c9223ae;
          }
LAB_0c921a1a:
          piVar18 = piRam2013d728;
          if (piVar16 != (int *)0x0) goto LAB_0c921cee;
          if (piRam2013d728 == (int *)0x0) {
            piVar6 = (int *)0x0;
            piRam2013d728 = piVar16;
          }
          else {
            piRam2013d728 = piVar16;
            FUN_0c688864(piVar18,(int)piRam2013d72c << 2);
            piVar6 = piRam2013d728;
          }
          piVar13 = (int *)0x0;
          uVar17 = 0xffffffff;
          piVar2 = (int *)piVar14[1];
          piRam2013d72c = piVar16;
LAB_0c921a4c:
          piVar2 = (int *)((uint)piVar2 & uVar17);
          puVar11 = (undefined4 *)piVar6[(int)piVar2];
          uVar5 = 0;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
          *piVar14 = (int)piRam2013d730;
          piRam2013d730 = piVar14;
          piRam2013d728[(int)piVar2] = 0x2013d730;
          piVar2 = piRam2013d728;
          piVar6 = (int *)0x2013d730;
          if (*piVar14 != 0) {
            piVar6 = *(int **)(*piVar14 + 4);
            if (uVar5 == 0) {
              piVar6 = (int *)((uint)piVar6 & uVar17);
            }
            else if (piVar13 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
            }
            piRam2013d728[(int)piVar6] = (int)piVar14;
            piVar6 = piVar2;
          }
        }
        piRam2013d734 = (int *)((int)piRam2013d734 + 1);
LAB_0c9208ea:
        if (piVar8 == (int *)0x0) goto LAB_0c920938;
        puVar15 = puVar15 + 7;
        piVar14 = piVar8;
      } while (puVar15 != unaff_r7 + 0x9d);
      bVar1 = *(byte *)(piVar8 + 5);
      piVar6 = (int *)*piVar8;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
          FUN_0c688864(piVar8,0x24);
        }
        else {
          FUN_0c688864(piVar8,0x24);
        }
        if (piVar6 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar6 + 5);
        piVar8 = piVar6;
        piVar6 = (int *)*piVar6;
      }
LAB_0c920938:
      piVar6 = unaff_r7 + 0x96;
      if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920b68;
LAB_0c920944:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
        FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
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
        if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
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
      piVar13 = (int *)0x2013d714;
      unaff_r7[0x43] = &UNK_0c9de689;
      unaff_r7[0x44] = &UNK_0c9ddf21;
      unaff_r7[0x45] = 0;
      *(undefined1 *)(unaff_r7 + 0x41) = 2;
      *(undefined1 *)(unaff_r7 + 0x48) = 2;
      piVar14 = piRam2013d718;
      piVar6 = (int *)&UNK_0c9de325;
      unaff_r7[0x3b] = 0xe7;
      unaff_r7[0x3c] = &UNK_0c9de86d;
      unaff_r7[0x3e] = 0;
      unaff_r7[0x3d] = &UNK_0c9de325;
      if (piVar14 != (int *)0x0) {
        do {
          piVar6 = piRam2013d714;
          piRam2013d714[(int)piVar8] = 0;
          piVar16 = piRam2013d71c;
          piVar8 = (int *)((int)piVar8 + 1);
        } while (piVar14 != piVar8);
        piRam2013d71c = (int *)0x0;
        uRam2013d720 = 0;
        if (piVar16 != (int *)0x0) {
          puVar15 = unaff_r7 + 0x42;
          do {
            piVar18 = piVar16 + 2;
            piVar16[2] = puVar15[-7];
            piVar16[3] = puVar15[-6];
            piVar16[4] = puVar15[-5];
            unaff_r7[3] = puVar15;
            FUN_0c15daf8(piVar16 + 5,puVar15 + -4);
            piVar2 = (int *)*piVar18;
            *(undefined1 *)(piVar16 + 8) = *(undefined1 *)(puVar15 + -1);
            piVar8 = (int *)*piVar16;
            piVar16[1] = (int)piVar2;
            piVar14 = piRam2013d718;
            if (piRam2013d718 == (int *)0x0) {
              fVar25 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
              piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (piVar18 < (int *)0x2) {
                piVar6 = (int *)FUN_0c689664(8);
                if (piRam2013d714 != (int *)0x0) {
                  piVar18 = (int *)0x2;
                  piVar14 = piRam2013d714;
                  piRam2013d714 = piVar6;
                  goto LAB_0c921772;
                }
                piVar18 = (int *)0x2;
                piRam2013d714 = piVar6;
                *piVar6 = 0;
                piRam2013d718 = (int *)0x2;
LAB_0c921788:
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                  piVar6 = piRam2013d71c;
                  iVar4 = iVar4 + 4;
                } while (iVar4 != (int)piVar18 * 4);
                piVar14 = piRam2013d718;
                if (piRam2013d71c != (int *)0x0) {
                  uVar5 = (int)piVar18 - 1;
                  piVar2 = (int *)piRam2013d71c[1];
                  if ((uVar5 & (uint)piVar18) != 0) {
                    if (piVar18 <= piVar2) {
                      piVar2 = (int *)((int)piVar2 - (int)piVar18 * ((uint)piVar2 / (uint)piVar18));
                    }
                    piRam2013d714[(int)piVar2] = 0x2013d71c;
                    piVar9 = (int *)*piVar6;
joined_r0x0c9217c4:
                    piVar14 = piRam2013d718;
                    if (piVar9 != (int *)0x0) {
                      do {
                        piVar19 = piVar9;
                        piVar14 = (int *)piVar19[1];
                        if (piVar18 <= piVar14) {
                          piVar14 = (int *)((int)piVar14 -
                                           (int)piVar18 * ((uint)piVar14 / (uint)piVar18));
                        }
                        if (piVar14 != piVar2) {
                          if (piRam2013d714[(int)piVar14] != 0) goto code_r0x0c9217da;
                          piRam2013d714[(int)piVar14] = (int)piVar6;
                        }
                        piVar9 = (int *)*piVar19;
                        piVar2 = piVar14;
                        piVar6 = piVar19;
                        piVar14 = piRam2013d718;
                        if ((int *)*piVar19 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c921818;
                  }
                  goto LAB_0c921dbc;
                }
              }
              else {
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)0x1;
                }
                piVar2 = (int *)((int)piVar18 + -1);
                if (((uint)piVar2 & (uint)piVar18) != 0) goto LAB_0c921bae;
LAB_0c92175c:
                uVar21 = (int *)0x3fffffff < piVar18;
                cVar22 = SBORROW4((int)piVar18,0x40000000);
                if ((bool)uVar21) goto LAB_0c9223ae;
                piVar6 = (int *)FUN_0c689664((int)piVar18 << 2);
                bVar20 = piRam2013d714 != (int *)0x0;
                piVar14 = piRam2013d714;
                piRam2013d714 = piVar6;
                if (bVar20) {
LAB_0c921772:
                  FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
                }
                piRam2013d718 = piVar18;
                *piRam2013d714 = 0;
                if (piVar18 != (int *)0x1) goto LAB_0c921788;
                piVar14 = piRam2013d718;
                if (piRam2013d71c == (int *)0x0) goto LAB_0c921818;
                uVar5 = 0;
                piVar2 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
                piVar6 = piRam2013d71c;
                piRam2013d714[(uint)piVar2 & uVar5] = 0x2013d71c;
                uVar17 = (uint)piVar2 & uVar5;
                piVar14 = (int *)*piVar6;
                while (piVar2 = piVar14, piVar14 = piRam2013d718, piVar2 != (int *)0x0) {
                  uVar12 = piVar2[1] & uVar5;
                  if (uVar12 != uVar17) {
                    if (piRam2013d714[uVar12] == 0) {
                      piRam2013d714[uVar12] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar2;
                      *piVar2 = *(int *)piRam2013d714[uVar12];
                      *(int **)piRam2013d714[uVar12] = piVar2;
                      piVar2 = piVar6;
                      uVar12 = uVar17;
                    }
                  }
                  uVar17 = uVar12;
                  piVar6 = piVar2;
                  piVar14 = (int *)*piVar2;
                }
              }
LAB_0c921818:
              piVar9 = (int *)((int)piVar14 + -1);
              piVar2 = (int *)piVar16[1];
              uVar5 = (uint)piVar9 & (uint)piVar14;
LAB_0c921828:
              piVar6 = piRam2013d714;
              if (uVar5 == 0) goto LAB_0c921930;
              if (piVar14 <= piVar2) {
                piVar2 = (int *)((int)piVar2 - (int)piVar14 * ((uint)piVar2 / (uint)piVar14));
              }
              puVar11 = (undefined4 *)piRam2013d714[(int)piVar2];
              if (puVar11 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
              piVar6 = (int *)*puVar11;
              *piVar16 = (int)piVar6;
              *puVar11 = piVar16;
            }
            else {
              piVar9 = (int *)((int)piRam2013d718 + -1);
              uVar5 = (uint)piRam2013d718 & (uint)piVar9;
              if (uVar5 != 0) {
                piVar19 = piVar2;
                if (piRam2013d718 <= piVar2) {
                  piVar19 = (int *)((int)piVar2 -
                                   (int)piRam2013d718 * ((uint)piVar2 / (uint)piRam2013d718));
                }
                piVar10 = (int *)piRam2013d714[(int)piVar19];
                if (piVar10 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c921b20;
                if (uVar5 == 0) {
                  do {
                    while (piVar2 != (int *)piVar10[1]) {
                      piVar6 = (int *)((uint)piVar9 & (uint)piVar10[1]);
                      if ((piVar19 != piVar6) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                      goto LAB_0c92185e;
                    }
                    piVar6 = (int *)*piVar18;
                    if ((int *)piVar10[2] == piVar6) goto LAB_0c920ab0;
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
                else {
                  unaff_r7[2] = uVar5;
                  do {
                    piVar6 = (int *)piVar10[1];
                    if (piVar2 == piVar6) {
                      piVar6 = (int *)piVar10[2];
                      if ((int *)*piVar18 == piVar6) goto LAB_0c920ab0;
                    }
                    else {
                      if (piVar14 <= piVar6) {
                        piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14)
                                        );
                      }
                      if (piVar19 != piVar6) break;
                    }
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                  uVar5 = unaff_r7[2];
                }
LAB_0c92185e:
                fVar23 = (float)(uRam2013d720 + 1);
                fVar25 = (float)piVar14 * fRam2013d724;
                if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25)))
                goto LAB_0c921886;
                uVar5 = (uint)piVar14 & (uint)piVar9;
                goto LAB_0c921828;
              }
              piVar19 = (int *)((uint)piVar2 & (uint)piVar9);
              piVar10 = (int *)piRam2013d714[(int)piVar19];
              if (piVar10 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
              fVar23 = (float)(uRam2013d720 + 1);
              piVar6 = piVar9;
              if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar23) << 0x1f))
              goto LAB_0c921828;
LAB_0c921886:
              piVar9 = (int *)((int)piVar14 * 2);
              if (piVar14 < (int *)0x3) {
                fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
                if (piVar18 < (int *)((int)piVar9 + 1)) {
                  piVar18 = (int *)((int)piVar9 + 1);
                }
                piVar2 = (int *)((int)piVar18 + -1);
                if (((uint)piVar2 & (uint)piVar18) == 0) goto LAB_0c92175c;
LAB_0c921bae:
                piVar18 = (int *)FUN_0c14b6ec(piVar18);
                piVar14 = piRam2013d718;
LAB_0c9218bc:
                if (piVar14 < piVar18) goto LAB_0c92175c;
                if (piVar18 < piVar14) goto LAB_0c9218c4;
                goto LAB_0c921818;
              }
              fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
              piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (uVar5 != 0) {
                piVar9 = (int *)((int)piVar9 + 1);
              }
              piVar18 = piVar9;
              if (piVar9 < piVar2) {
                piVar18 = piVar2;
              }
              if (piVar18 != (int *)0x1) {
                piVar2 = (int *)((int)piVar18 + -1);
                if (((uint)piVar2 & (uint)piVar18) != 0) goto LAB_0c921bae;
                goto LAB_0c9218bc;
              }
              piVar18 = (int *)0x2;
LAB_0c9218c4:
              fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (((int *)0x2 < piVar14) &&
                 (piVar2 = (int *)((int)piVar14 + -1), ((uint)piVar2 & (uint)piVar14) == 0)) {
                if ((int *)0x1 < piVar9) {
                  piVar2 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                  piVar9 = (int *)(1 << ((uint)piVar2 & 0xff));
                  if (piVar18 < piVar9) goto LAB_0c921c1c;
                  goto LAB_0c921c22;
                }
                if (piVar9 <= piVar18) goto LAB_0c921900;
                piVar18 = (int *)0x1;
LAB_0c921c2a:
                piVar14 = (int *)FUN_0c689664((int)piVar18 * 4);
                piVar6 = piRam2013d714;
                bVar20 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar14;
                if (bVar20) {
                  FUN_0c688864(piVar6,(int)piRam2013d718 << 2);
                }
                uVar5 = 0;
                piRam2013d718 = piVar18;
                *piRam2013d714 = 0;
                if (piVar18 == (int *)0x1) {
                  piVar14 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    piVar6 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
                    piVar2 = piRam2013d71c;
                    piRam2013d714[(uint)piVar6 & uVar5] = 0x2013d71c;
                    uVar17 = (uint)piVar6 & uVar5;
                    piVar6 = (int *)*piVar2;
                    while (piVar18 = piVar6, piVar14 = piRam2013d718, piVar18 != (int *)0x0) {
                      uVar12 = piVar18[1] & uVar5;
                      if (uVar12 != uVar17) {
                        if (piRam2013d714[uVar12] == 0) {
                          piRam2013d714[uVar12] = (int)piVar2;
                        }
                        else {
                          *piVar2 = *piVar18;
                          *piVar18 = *(int *)piRam2013d714[uVar12];
                          *(int **)piRam2013d714[uVar12] = piVar18;
                          piVar18 = piVar2;
                          uVar12 = uVar17;
                        }
                      }
                      uVar17 = uVar12;
                      piVar2 = piVar18;
                      piVar6 = (int *)*piVar18;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                    piVar2 = piRam2013d71c;
                    iVar4 = iVar4 + 4;
                  } while ((int)piVar18 * 4 != iVar4);
                  piVar14 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    uVar5 = (int)piVar18 - 1;
                    piVar6 = (int *)piRam2013d71c[1];
                    if ((uVar5 & (uint)piVar18) == 0) goto LAB_0c9222c2;
                    if (piVar18 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
                    }
                    piRam2013d714[(int)piVar6] = 0x2013d71c;
                    piVar9 = (int *)*piVar2;
                    piVar14 = piRam2013d718;
                    while (piVar19 = piVar9, piRam2013d718 = piVar14, piVar19 != (int *)0x0) {
                      piVar14 = (int *)piVar19[1];
                      if (piVar18 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar18 * ((uint)piVar14 / (uint)piVar18));
                      }
                      if (piVar14 != piVar6) {
                        if (piRam2013d714[(int)piVar14] == 0) {
                          piRam2013d714[(int)piVar14] = (int)piVar2;
                        }
                        else {
                          *piVar2 = *piVar19;
                          *piVar19 = *(int *)piRam2013d714[(int)piVar14];
                          *(int **)piRam2013d714[(int)piVar14] = piVar19;
                          piVar14 = piVar6;
                          piVar19 = piVar2;
                        }
                      }
                      piVar6 = piVar14;
                      piVar14 = piRam2013d718;
                      piVar2 = piVar19;
                      piVar9 = (int *)*piVar19;
                    }
                  }
                }
                goto LAB_0c921818;
              }
              piVar9 = (int *)FUN_0c14b6ec();
              if (piVar18 < piVar9) {
LAB_0c921c1c:
                bVar20 = piVar14 <= piVar9;
                piVar14 = piRam2013d718;
                piVar18 = piVar9;
                if (bVar20) goto LAB_0c921818;
LAB_0c921c22:
                uVar21 = (int *)0x3fffffff < piVar18;
                cVar22 = SBORROW4((int)piVar18,0x40000000);
                if (!(bool)uVar21) goto LAB_0c921c2a;
                goto LAB_0c9223ae;
              }
LAB_0c921900:
              piVar14 = piRam2013d714;
              if (piVar18 != (int *)0x0) goto LAB_0c921c22;
              if (piRam2013d714 == (int *)0x0) {
                piVar6 = (int *)0x0;
                piRam2013d714 = piVar18;
              }
              else {
                piRam2013d714 = piVar18;
                FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
                piVar6 = piRam2013d714;
              }
              piVar14 = (int *)0x0;
              piVar9 = (int *)0xffffffff;
              piVar2 = (int *)piVar16[1];
              piRam2013d718 = piVar18;
LAB_0c921930:
              piVar2 = (int *)((uint)piVar2 & (uint)piVar9);
              puVar11 = (undefined4 *)piVar6[(int)piVar2];
              uVar5 = 0;
              if (puVar11 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
              *piVar16 = (int)piRam2013d71c;
              piRam2013d71c = piVar16;
              piRam2013d714[(int)piVar2] = 0x2013d71c;
              piVar2 = piRam2013d714;
              piVar6 = piVar9;
              if (*piVar16 != 0) {
                piVar6 = *(int **)(*piVar16 + 4);
                if (uVar5 == 0) {
                  piVar6 = (int *)((uint)piVar6 & (uint)piVar9);
                }
                else if (piVar14 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
                }
                piRam2013d714[(int)piVar6] = (int)piVar16;
                piVar6 = piVar2;
              }
            }
            uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
            if (piVar8 == (int *)0x0) goto LAB_0c920ada;
            puVar15 = puVar15 + 7;
            piVar16 = piVar8;
          } while (unaff_r7 + 0x50 != puVar15);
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
      puVar15 = (undefined4 *)unaff_r7[3] + 7;
      piVar14 = *(int **)unaff_r7[3];
      piVar8 = piRam2013d718;
      do {
        piVar16 = piVar8;
        piRam2013d718 = piVar8;
        if (piVar8 != (int *)0x0) {
          uVar5 = (int)piVar8 - 1;
          piVar6 = (int *)((uint)piVar8 & uVar5);
          if (piVar6 == (int *)0x0) {
            piVar2 = (int *)((uint)piVar14 & uVar5);
          }
          else {
            piVar2 = piVar14;
            if (piVar8 <= piVar14) {
              piVar2 = (int *)((int)piVar14 - (int)piVar8 * ((uint)piVar14 / (uint)piVar8));
            }
          }
          piVar16 = (int *)((int)piVar2 << 2);
          if (((int *)piRam2013d714[(int)piVar2] != (int *)0x0) &&
             (piVar18 = *(int **)piRam2013d714[(int)piVar2], piVar18 != (int *)0x0)) {
            if (piVar6 == (int *)0x0) {
              do {
                if (piVar14 == (int *)piVar18[1]) {
                  piVar6 = (int *)piVar18[2];
                  if (piVar14 == piVar6) goto joined_r0x0c920dfa;
                }
                else {
                  piVar6 = (int *)((uint)piVar18[1] & uVar5);
                  if (piVar2 != piVar6) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              do {
                piVar6 = (int *)piVar18[1];
                if (piVar14 == piVar6) {
                  piVar6 = (int *)piVar18[2];
                  if (piVar14 == piVar6) goto joined_r0x0c920dfa;
                }
                else {
                  if (piVar8 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
                  }
                  if (piVar2 != piVar6) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
          }
        }
        piVar18 = (int *)FUN_0c689664(0x24);
        piVar2 = piVar18 + 2;
        if (piVar2 != (int *)0x0) {
          piVar18[2] = puVar15[-7];
          piVar18[4] = puVar15[-5];
          piVar18[3] = puVar15[-6];
          if ((int)((uint)*(byte *)(puVar15 + -4) << 0x1f) < 0) {
            piVar6 = (int *)puVar15[-3];
            unaff_r7[3] = puVar15[-2];
            if (piVar6 < (int *)0xb) {
              *(char *)(piVar18 + 5) = (char)((int)piVar6 << 1);
              iVar4 = (int)piVar18 + 0x15;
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
            iVar4 = puVar15[-3];
            iVar7 = puVar15[-2];
            piVar18[5] = puVar15[-4];
            piVar18[6] = iVar4;
            piVar18[7] = iVar7;
          }
          piVar6 = (int *)(uint)*(byte *)(puVar15 + -1);
          *(byte *)(piVar2 + 6) = *(byte *)(puVar15 + -1);
        }
        fVar25 = fRam2013d724;
        fVar24 = (float)(uRam2013d720 + 1);
        fVar23 = (float)piVar8 * fRam2013d724;
        piVar18[1] = (int)piVar14;
        *piVar18 = 0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          piVar9 = piRam2013d714;
          if (piVar8 == (int *)0x0) {
            piVar2 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar11 = *(undefined4 **)((int)piVar9 + (int)piVar16);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          piVar6 = (int *)*puVar11;
          *piVar18 = (int)piVar6;
          *puVar11 = piVar18;
        }
        else {
          piVar2 = (int *)((int)piVar8 * 2);
          if (piVar8 < (int *)0x3) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
          else if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
LAB_0c920e1a:
          fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar16 < piVar2) {
            piVar16 = piVar2;
          }
          if (piVar16 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar16 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar6 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar16 = (int *)0x2;
              piVar8 = piRam2013d714;
              piRam2013d714 = piVar6;
              goto LAB_0c920e62;
            }
            piRam2013d714 = piVar6;
            *piVar6 = 0;
            piVar16 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar4 = 4;
            do {
              piVar6 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar8 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while ((int)piVar16 * 4 != iVar4);
            if (piRam2013d71c != (int *)0x0) {
              piVar6 = (int *)((int)piVar16 + -1);
              piVar2 = (int *)piRam2013d71c[1];
              if (((uint)piVar6 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar16 * ((uint)piVar2 / (uint)piVar16));
                }
                piVar6 = (int *)0x2013d71c;
                piRam2013d714[(int)piVar2] = 0x2013d71c;
                piVar9 = (int *)*piVar8;
joined_r0x0c920eb4:
                if (piVar9 != (int *)0x0) {
                  do {
                    piVar19 = piRam2013d714;
                    piVar10 = (int *)piVar9[1];
                    if (piVar16 <= piVar10) {
                      piVar6 = (int *)((uint)piVar10 / (uint)piVar16);
                      piVar10 = (int *)((int)piVar10 - (int)piVar16 * (int)piVar6);
                    }
                    if (piVar10 != piVar2) {
                      if (piRam2013d714[(int)piVar10] != 0) goto code_r0x0c920ec4;
                      piRam2013d714[(int)piVar10] = (int)piVar8;
                      piVar6 = piVar19;
                    }
                    piVar19 = (int *)*piVar9;
                    piVar2 = piVar10;
                    piVar8 = piVar9;
                    piVar9 = piVar19;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efe;
              }
LAB_0c921464:
              piVar8 = piRam2013d71c;
              piRam2013d714[(uint)piVar2 & (uint)piVar6] = 0x2013d71c;
              uVar5 = (uint)piVar2 & (uint)piVar6;
              piVar2 = (int *)*piVar8;
              while (piVar16 = piVar2, piVar16 != (int *)0x0) {
                uVar17 = piVar16[1] & (uint)piVar6;
                if (uVar17 != uVar5) {
                  if (piRam2013d714[uVar17] == 0) {
                    piRam2013d714[uVar17] = (int)piVar8;
                  }
                  else {
                    *piVar8 = *piVar16;
                    *piVar16 = *(int *)piRam2013d714[uVar17];
                    *(int **)piRam2013d714[uVar17] = piVar16;
                    uVar17 = uVar5;
                    piVar16 = piVar8;
                  }
                }
                uVar5 = uVar17;
                piVar8 = piVar16;
                piVar2 = (int *)*piVar16;
              }
            }
          }
          else {
            piVar2 = (int *)((int)piVar16 + -1);
            if (((uint)piVar2 & (uint)piVar16) != 0) {
              piVar16 = (int *)FUN_0c14b6ec(piVar16);
            }
            if (piRam2013d718 < piVar16) {
              uVar21 = (int *)0x3fffffff < piVar16;
              cVar22 = SBORROW4((int)piVar16,0x40000000);
              piVar8 = piRam2013d718;
              if ((bool)uVar21) goto LAB_0c9223ae;
              piVar6 = (int *)FUN_0c689664((int)piVar16 << 2);
              bVar20 = piRam2013d714 != (int *)0x0;
              piVar8 = piRam2013d714;
              piRam2013d714 = piVar6;
              if (bVar20) {
LAB_0c920e62:
                FUN_0c688864(piVar8,(int)piRam2013d718 << 2);
              }
              piVar6 = (int *)0x0;
              piRam2013d718 = piVar16;
              *piRam2013d714 = 0;
              if (piVar16 != (int *)0x1) goto LAB_0c920e7c;
              if (piRam2013d71c != (int *)0x0) {
                piVar6 = (int *)0x0;
                piVar2 = (int *)piRam2013d71c[1];
                goto LAB_0c921464;
              }
            }
            else {
LAB_0c9210ca:
              piVar2 = piVar16;
              piVar8 = piRam2013d718;
              if (piVar2 < piRam2013d718) {
                fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
                piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
                if ((piRam2013d718 < (int *)0x3) ||
                   (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                  piVar16 = (int *)FUN_0c14b6ec();
                  if (piVar2 < piVar16) {
LAB_0c9211ee:
                    piVar2 = piVar16;
                    if (piVar8 <= piVar16) goto LAB_0c920efe;
                  }
                  else {
LAB_0c9215a8:
                    piVar16 = piRam2013d714;
                    if (piVar2 == (int *)0x0) {
                      if (piRam2013d714 == (int *)0x0) {
                        piVar9 = (int *)0x0;
                        piRam2013d714 = piVar2;
                      }
                      else {
                        piRam2013d714 = piVar2;
                        FUN_0c688864(piVar16,(int)piRam2013d718 << 2);
                        piVar9 = piRam2013d714;
                      }
                      piVar8 = (int *)0x0;
                      piVar16 = (int *)((int)piVar14 << 2);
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
                  if ((int *)0x1 < piVar16) {
                    piVar6 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
                    piVar16 = (int *)(1 << ((uint)piVar6 & 0xff));
                    if (piVar2 < piVar16) goto LAB_0c9211ee;
                    goto LAB_0c921110;
                  }
                  if (piVar16 <= piVar2) goto LAB_0c9215a8;
                  piVar2 = (int *)0x1;
                }
                unaff_r7[3] = piVar2;
                piVar16 = (int *)FUN_0c689664((int)piVar2 * 4);
                piVar8 = piRam2013d718;
                piVar6 = piRam2013d714;
                piVar9 = (int *)unaff_r7[3];
                bVar20 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar16;
                if (bVar20) {
                  unaff_r7[3] = piVar9;
                  FUN_0c688864(piVar6,(int)piVar8 << 2);
                  piVar9 = (int *)unaff_r7[3];
                }
                piVar6 = (int *)0x0;
                piRam2013d718 = piVar9;
                *piRam2013d714 = 0;
                if (piVar9 == (int *)0x1) {
                  if (piRam2013d71c != (int *)0x0) {
                    piVar8 = (int *)piRam2013d71c[1];
                    goto LAB_0c922244;
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                    piVar16 = piRam2013d71c;
                    piVar19 = piRam2013d714;
                    iVar4 = iVar4 + 4;
                  } while ((int)piVar2 * 4 - iVar4 != 0);
                  if (piRam2013d71c != (int *)0x0) {
                    piVar6 = (int *)((int)piVar9 + -1);
                    piVar8 = (int *)piRam2013d71c[1];
                    if (((uint)piVar6 & (uint)piVar9) != 0) {
                      if (piVar9 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 - (int)piVar9 * ((uint)piVar8 / (uint)piVar9));
                      }
                      piRam2013d714[(int)piVar8] = 0x2013d71c;
                      piVar2 = (int *)*piVar16;
                      piVar6 = piVar19;
joined_r0x0c921184:
                      if (piVar2 != (int *)0x0) {
                        do {
                          piVar6 = (int *)piVar2[1];
                          if (piVar9 <= piVar6) {
                            piVar6 = (int *)((int)piVar6 -
                                            (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
                          }
                          if (piVar6 != piVar8) {
                            if (piRam2013d714[(int)piVar6] != 0) goto code_r0x0c9211a6;
                            piRam2013d714[(int)piVar6] = (int)piVar16;
                          }
                          piVar19 = (int *)*piVar2;
                          piVar16 = piVar2;
                          piVar2 = piVar19;
                          piVar8 = piVar6;
                          if (piVar19 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c920efe;
                    }
LAB_0c922244:
                    piVar2 = piRam2013d71c;
                    piRam2013d714[(uint)piVar8 & (uint)piVar6] = 0x2013d71c;
                    uVar5 = (uint)piVar8 & (uint)piVar6;
                    piVar8 = (int *)*piVar2;
                    while (piVar16 = piVar8, piVar16 != (int *)0x0) {
                      uVar17 = piVar16[1] & (uint)piVar6;
                      if (uVar17 != uVar5) {
                        if (piRam2013d714[uVar17] == 0) {
                          piRam2013d714[uVar17] = (int)piVar2;
                        }
                        else {
                          *piVar2 = *piVar16;
                          *piVar16 = *(int *)piRam2013d714[uVar17];
                          *(int **)piRam2013d714[uVar17] = piVar16;
                          piVar16 = piVar2;
                          uVar17 = uVar5;
                        }
                      }
                      uVar5 = uVar17;
                      piVar2 = piVar16;
                      piVar8 = (int *)*piVar16;
                    }
                  }
                }
              }
            }
          }
LAB_0c920efe:
          piVar8 = piRam2013d718;
          piVar9 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar16 = (int *)((int)piVar14 << 2);
            goto LAB_0c920db0;
          }
          if (piVar14 < piRam2013d718) goto LAB_0c9210b8;
          iVar4 = (int)piVar14 - (int)piRam2013d718 * ((uint)piVar14 / (uint)piRam2013d718);
          piVar16 = (int *)(iVar4 * 4);
          puVar11 = (undefined4 *)piRam2013d714[iVar4];
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar14 = piVar18;
          *piVar18 = (int)piRam2013d71c;
          piRam2013d71c = piVar14;
          *(undefined4 *)((int)piVar9 + (int)piVar16) = 0x2013d71c;
          piVar14 = piRam2013d714;
          if (*piVar18 != 0) {
            piVar6 = *(int **)(*piVar18 + 4);
            if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)piVar8 - 1U);
            }
            else if (piVar8 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
            }
            piRam2013d714[(int)piVar6] = (int)piVar18;
            piVar6 = piVar14;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
        if (puVar15 == unaff_r7 + 0x49) goto LAB_0c920ae6;
        puVar15 = puVar15 + 7;
        piVar14 = (int *)puVar15[-7];
        piVar8 = piRam2013d718;
      } while( true );
    }
  }
  piRam2013d730 = piVar13;
  unaff_r7[3] = unaff_r7 + 0x49;
LAB_0c920b68:
  puVar15 = (undefined4 *)unaff_r7[3] + 7;
  piVar8 = *(int **)unaff_r7[3];
  piVar13 = piRam2013d72c;
  do {
    piVar14 = piVar13;
    piRam2013d72c = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar5 = (int)piVar13 - 1;
      piVar6 = (int *)((uint)piVar13 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar2 = (int *)((uint)piVar8 & uVar5);
      }
      else {
        piVar2 = piVar8;
        if (piVar13 <= piVar8) {
          piVar2 = (int *)((int)piVar8 - (int)piVar13 * ((uint)piVar8 / (uint)piVar13));
        }
      }
      piVar14 = (int *)((int)piVar2 << 2);
      if (((int *)piRam2013d728[(int)piVar2] != (int *)0x0) &&
         (piVar16 = *(int **)piRam2013d728[(int)piVar2], piVar16 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar8 == (int *)piVar16[1]) {
              piVar6 = (int *)piVar16[2];
              if (piVar8 == piVar6) goto joined_r0x0c920ca2;
            }
            else {
              piVar6 = (int *)((uint)piVar16[1] & uVar5);
              if (piVar2 != piVar6) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar16[1];
            if (piVar8 == piVar6) {
              piVar6 = (int *)piVar16[2];
              if (piVar8 == piVar6) goto joined_r0x0c920ca2;
            }
            else {
              if (piVar13 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
              }
              if (piVar2 != piVar6) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar16 = (int *)FUN_0c689664(0x24);
    piVar2 = piVar16 + 2;
    if (piVar2 != (int *)0x0) {
      iVar4 = puVar15[-6];
      piVar16[2] = puVar15[-7];
      iVar7 = puVar15[-5];
      piVar16[3] = iVar4;
      piVar16[4] = iVar7;
      if ((int)((uint)*(byte *)(puVar15 + -4) << 0x1f) < 0) {
        piVar6 = (int *)puVar15[-3];
        unaff_r7[3] = puVar15[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(piVar16 + 5) = (char)((int)piVar6 << 1);
          iVar4 = (int)piVar16 + 0x15;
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
        iVar4 = puVar15[-3];
        iVar7 = puVar15[-2];
        piVar16[5] = puVar15[-4];
        piVar16[6] = iVar4;
        piVar16[7] = iVar7;
      }
      piVar6 = (int *)(uint)*(byte *)(puVar15 + -1);
      *(byte *)(piVar2 + 6) = *(byte *)(puVar15 + -1);
    }
    fVar25 = fRam2013d738;
    fVar24 = (float)((int)piRam2013d734 + 1);
    fVar23 = (float)piVar13 * fRam2013d738;
    piVar16[1] = (int)piVar8;
    *piVar16 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      piVar18 = piRam2013d728;
      if (piVar13 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c920f60;
      }
LAB_0c920c58:
      puVar11 = *(undefined4 **)((int)piVar18 + (int)piVar14);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      piVar6 = (int *)*puVar11;
      *piVar16 = (int)piVar6;
      *puVar11 = piVar16;
    }
    else {
      piVar14 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c920f60:
      fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar18 < piVar14) {
        piVar18 = piVar14;
      }
      if (piVar18 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d72c) {
          piVar18 = (int *)0x2;
          goto LAB_0c921202;
        }
        piVar6 = (int *)FUN_0c689664(8);
        if (piRam2013d728 != (int *)0x0) {
          piVar18 = (int *)0x2;
          piVar14 = piRam2013d728;
          piRam2013d728 = piVar6;
          goto LAB_0c920fae;
        }
        piRam2013d728 = piVar6;
        *piVar6 = 0;
        piVar18 = (int *)0x2;
        piRam2013d72c = (int *)0x2;
LAB_0c920fcc:
        iVar4 = 4;
        do {
          piVar6 = piRam2013d728;
          *(undefined4 *)((int)piRam2013d728 + iVar4) = 0;
          piVar14 = piRam2013d730;
          iVar4 = iVar4 + 4;
        } while ((int)piVar18 * 4 != iVar4);
        if (piRam2013d730 != (int *)0x0) {
          piVar6 = (int *)((int)piVar18 + -1);
          piVar13 = (int *)piRam2013d730[1];
          if (((uint)piVar6 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            piVar6 = (int *)0x2013d730;
            piRam2013d728[(int)piVar13] = 0x2013d730;
            piVar2 = (int *)*piVar14;
joined_r0x0c92100a:
            if (piVar2 != (int *)0x0) {
              do {
                piVar9 = piRam2013d728;
                piVar19 = (int *)piVar2[1];
                if (piVar18 <= piVar19) {
                  piVar6 = (int *)((uint)piVar19 / (uint)piVar18);
                  piVar19 = (int *)((int)piVar19 - (int)piVar18 * (int)piVar6);
                }
                if (piVar19 != piVar13) {
                  if (piRam2013d728[(int)piVar19] != 0) goto code_r0x0c92101c;
                  piRam2013d728[(int)piVar19] = (int)piVar14;
                  piVar6 = piVar9;
                }
                piVar9 = (int *)*piVar2;
                piVar13 = piVar19;
                piVar14 = piVar2;
                piVar2 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c92105c;
          }
LAB_0c9213f4:
          piVar14 = piRam2013d730;
          piRam2013d728[(uint)piVar13 & (uint)piVar6] = 0x2013d730;
          uVar5 = (uint)piVar13 & (uint)piVar6;
          piVar13 = (int *)*piVar14;
          while (piVar2 = piVar13, piVar2 != (int *)0x0) {
            uVar17 = piVar2[1] & (uint)piVar6;
            if (uVar5 != uVar17) {
              if (piRam2013d728[uVar17] == 0) {
                piRam2013d728[uVar17] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar2;
                *piVar2 = *(int *)piRam2013d728[uVar17];
                *(int **)piRam2013d728[uVar17] = piVar2;
                uVar17 = uVar5;
                piVar2 = piVar14;
              }
            }
            uVar5 = uVar17;
            piVar14 = piVar2;
            piVar13 = (int *)*piVar2;
          }
        }
      }
      else {
        piVar2 = (int *)((int)piVar18 + -1);
        if (((uint)piVar2 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        if (piRam2013d72c < piVar18) {
          uVar21 = (int *)0x3fffffff < piVar18;
          cVar22 = SBORROW4((int)piVar18,0x40000000);
          piVar13 = piRam2013d72c;
          if ((bool)uVar21) goto LAB_0c9223ae;
          piVar6 = (int *)FUN_0c689664((int)piVar18 << 2);
          bVar20 = piRam2013d728 != (int *)0x0;
          piVar14 = piRam2013d728;
          piRam2013d728 = piVar6;
          if (bVar20) {
LAB_0c920fae:
            FUN_0c688864(piVar14,(int)piRam2013d72c << 2);
          }
          piVar6 = (int *)0x0;
          piRam2013d72c = piVar18;
          *piRam2013d728 = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c920fcc;
          if (piRam2013d730 != (int *)0x0) {
            piVar6 = (int *)0x0;
            piVar13 = (int *)piRam2013d730[1];
            goto LAB_0c9213f4;
          }
        }
        else {
LAB_0c921202:
          piVar2 = piVar18;
          piVar13 = piRam2013d72c;
          if (piVar2 < piRam2013d72c) {
            fVar25 = (float)FPRoundInt((float)piRam2013d734 / fRam2013d738,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((piRam2013d72c < (int *)0x3) ||
               (((int)piRam2013d72c - 1U & (uint)piRam2013d72c) != 0)) {
              piVar14 = (int *)FUN_0c14b6ec();
              if (piVar2 < piVar14) {
LAB_0c921330:
                piVar2 = piVar14;
                if (piVar13 <= piVar14) goto LAB_0c92105c;
              }
              else {
LAB_0c92156e:
                piVar14 = piRam2013d728;
                if (piVar2 == (int *)0x0) {
                  if (piRam2013d728 == (int *)0x0) {
                    piVar18 = (int *)0x0;
                    piRam2013d728 = piVar2;
                  }
                  else {
                    piRam2013d728 = piVar2;
                    FUN_0c688864(piVar14,(int)piRam2013d72c << 2);
                    piVar18 = piRam2013d728;
                  }
                  piVar13 = (int *)0x0;
                  piVar14 = (int *)((int)piVar8 << 2);
                  piRam2013d72c = (int *)0x0;
                  goto LAB_0c920c58;
                }
              }
LAB_0c921248:
              uVar21 = (int *)0x3fffffff < piVar2;
              cVar22 = SBORROW4((int)piVar2,0x40000000);
              if ((bool)uVar21) goto LAB_0c9223ae;
            }
            else {
              if ((int *)0x1 < piVar14) {
                piVar6 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                piVar14 = (int *)(1 << ((uint)piVar6 & 0xff));
                if (piVar2 < piVar14) goto LAB_0c921330;
                goto LAB_0c921248;
              }
              if (piVar14 <= piVar2) goto LAB_0c92156e;
              piVar2 = (int *)0x1;
            }
            unaff_r7[3] = piVar2;
            piVar13 = (int *)FUN_0c689664((int)piVar2 * 4);
            piVar14 = piRam2013d72c;
            piVar6 = piRam2013d728;
            piVar18 = (int *)unaff_r7[3];
            bVar20 = piRam2013d728 != (int *)0x0;
            piRam2013d728 = piVar13;
            if (bVar20) {
              unaff_r7[3] = piVar18;
              FUN_0c688864(piVar6,(int)piVar14 << 2);
              piVar18 = (int *)unaff_r7[3];
            }
            piVar6 = (int *)0x0;
            piRam2013d72c = piVar18;
            *piRam2013d728 = 0;
            if (piVar18 == (int *)0x1) {
              if (piRam2013d730 != (int *)0x0) {
                piVar14 = (int *)piRam2013d730[1];
                goto LAB_0c9221d6;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d728 + iVar4) = 0;
                piVar13 = piRam2013d730;
                piVar9 = piRam2013d728;
                iVar4 = iVar4 + 4;
              } while ((int)piVar2 * 4 - iVar4 != 0);
              if (piRam2013d730 != (int *)0x0) {
                piVar6 = (int *)((int)piVar18 + -1);
                piVar14 = (int *)piRam2013d730[1];
                if (((uint)piVar6 & (uint)piVar18) != 0) {
                  if (piVar18 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar18 * ((uint)piVar14 / (uint)piVar18))
                    ;
                  }
                  piRam2013d728[(int)piVar14] = 0x2013d730;
                  piVar2 = (int *)*piVar13;
                  piVar6 = piVar9;
joined_r0x0c9212cc:
                  if (piVar2 != (int *)0x0) {
                    do {
                      piVar6 = (int *)piVar2[1];
                      if (piVar18 <= piVar6) {
                        piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18)
                                        );
                      }
                      if (piVar6 != piVar14) {
                        if (piRam2013d728[(int)piVar6] != 0) goto code_r0x0c9212e4;
                        piRam2013d728[(int)piVar6] = (int)piVar13;
                      }
                      piVar9 = (int *)*piVar2;
                      piVar13 = piVar2;
                      piVar2 = piVar9;
                      piVar14 = piVar6;
                      if (piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c92105c;
                }
LAB_0c9221d6:
                piVar13 = piRam2013d730;
                piRam2013d728[(uint)piVar14 & (uint)piVar6] = 0x2013d730;
                uVar5 = (uint)piVar14 & (uint)piVar6;
                piVar14 = (int *)*piVar13;
                while (piVar2 = piVar14, piVar2 != (int *)0x0) {
                  uVar17 = piVar2[1] & (uint)piVar6;
                  if (uVar17 != uVar5) {
                    if (piRam2013d728[uVar17] == 0) {
                      piRam2013d728[uVar17] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar2;
                      *piVar2 = *(int *)piRam2013d728[uVar17];
                      *(int **)piRam2013d728[uVar17] = piVar2;
                      piVar2 = piVar13;
                      uVar17 = uVar5;
                    }
                  }
                  uVar5 = uVar17;
                  piVar13 = piVar2;
                  piVar14 = (int *)*piVar2;
                }
              }
            }
          }
        }
      }
LAB_0c92105c:
      piVar13 = piRam2013d72c;
      piVar18 = piRam2013d728;
      if (((int)piRam2013d72c - 1U & (uint)piRam2013d72c) == 0) {
        piVar8 = (int *)((uint)piVar8 & (int)piRam2013d72c - 1U);
LAB_0c9210b0:
        piVar14 = (int *)((int)piVar8 << 2);
        goto LAB_0c920c58;
      }
      if (piVar8 < piRam2013d72c) goto LAB_0c9210b0;
      iVar4 = (int)piVar8 - (int)piRam2013d72c * ((uint)piVar8 / (uint)piRam2013d72c);
      piVar14 = (int *)(iVar4 * 4);
      puVar11 = (undefined4 *)piRam2013d728[iVar4];
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      piVar8 = piVar16;
      *piVar16 = (int)piRam2013d730;
      piRam2013d730 = piVar8;
      *(undefined4 *)((int)piVar18 + (int)piVar14) = 0x2013d730;
      piVar14 = piRam2013d728;
      if (*piVar16 != 0) {
        piVar6 = *(int **)(*piVar16 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
        }
        piRam2013d728[(int)piVar6] = (int)piVar16;
        piVar6 = piVar14;
      }
    }
    piRam2013d734 = (int *)((int)piRam2013d734 + 1);
joined_r0x0c920ca2:
    if (puVar15 == unaff_r7 + 0x96) goto LAB_0c920944;
    puVar15 = puVar15 + 7;
    piVar8 = (int *)puVar15[-7];
    piVar13 = piRam2013d72c;
  } while( true );
code_r0x0c9216a4:
  *piVar6 = *piVar2;
  *piVar2 = *(int *)piRam2013d728[(int)piVar18];
  *(int **)piRam2013d728[(int)piVar18] = piVar2;
  piVar2 = (int *)*piVar6;
  goto joined_r0x0c921692;
code_r0x0c9212e4:
  *piVar13 = *piVar2;
  *piVar2 = *(int *)piRam2013d728[(int)piVar6];
  piVar6 = (int *)piRam2013d728[(int)piVar6];
  *piVar6 = (int)piVar2;
  piVar2 = (int *)*piVar13;
  goto joined_r0x0c9212cc;
code_r0x0c92101c:
  *piVar14 = *piVar2;
  *piVar2 = *(int *)piRam2013d728[(int)piVar19];
  piVar6 = piRam2013d728;
  *(int **)piRam2013d728[(int)piVar19] = piVar2;
  piVar2 = (int *)*piVar14;
  goto joined_r0x0c92100a;
code_r0x0c9217da:
  *piVar6 = *piVar19;
  *piVar19 = *(int *)piRam2013d714[(int)piVar14];
  *(int **)piRam2013d714[(int)piVar14] = piVar19;
  piVar9 = (int *)*piVar6;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *piVar16 = *piVar2;
  *piVar2 = *(int *)piRam2013d714[(int)piVar6];
  piVar6 = (int *)piRam2013d714[(int)piVar6];
  *piVar6 = (int)piVar2;
  piVar2 = (int *)*piVar16;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *piVar8 = *piVar9;
  *piVar9 = *(int *)piRam2013d714[(int)piVar10];
  piVar6 = piRam2013d714;
  *(int **)piRam2013d714[(int)piVar10] = piVar9;
  piVar9 = (int *)*piVar8;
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
    uVar3 = uRam2013d710;
    piVar6 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar6;
    unaff_r7[0x4b] = uVar3;
LAB_0c920b10:
    uVar3 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar3 = uRam2013d710;
    piVar14 = piRam2013d70c;
    piVar2 = (int *)(uRam2013d708 & 0xff);
    piVar6 = (int *)((int)piVar2 << 0x1f);
    if (-1 < (int)piVar6) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar14;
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
      piVar13 = (int *)0x2013d708;
      piVar8 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar6 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar14;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar3,(int)piVar14 + 1);
LAB_0c920b3e:
    uVar3 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar3);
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
  piVar14 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar4,uVar3,(int)piVar14 + 1);
    goto LAB_0c920b10;
  }
  uVar21 = (int *)0xffffffee < piRam2013d70c;
  cVar22 = SCARRY4((int)piRam2013d70c,0x11);
  piVar13 = (int *)0x2013d708;
  piVar8 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar6 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar14;
    unaff_r7[0x4b] = iVar4;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar26 = heapcheck();
  iVar4 = iRam0000001f;
  piVar14 = piRam0000001b;
  piVar18 = piRam00000017;
  piVar16 = piRam00000013;
  if (cVar22 == '\0') {
LAB_0c922418:
    piVar6 = (int *)uVar26;
    piVar2 = (int *)((uint)piVar2 & (uint)((ulonglong)uVar26 >> 0x20));
    puVar15 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar6 + (int)piVar2 * 4) = piVar13;
  }
  else {
    bVar20 = false;
    if (cVar22 == '\0') {
LAB_0c9223f4:
      piVar16 = piVar8;
      if (!(bool)uVar21 || bVar20) {
        piVar2 = (int *)((int)piVar2 - (int)piVar6 * ((uint)piVar2 / (uint)piVar6));
      }
    }
    else {
      piStack_c = piVar8;
      piStack_10 = piVar13;
      unaff_r7 = &uStack_28;
      puVar15 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar16;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar2 = (int *)piVar14[1];
      if (((uint)piVar18 & (int)piVar18 - 1U) != 0) {
        uVar21 = piVar2 <= piVar18;
        bVar20 = piVar18 == piVar2;
        piVar6 = piVar18;
        piVar8 = piVar16;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar2 = (int *)((uint)piVar2 & (int)piVar18 - 1U);
    }
    piVar6 = (int *)0x13;
    piVar16[(int)piVar2] = (int)(unaff_r7 + 3);
    puVar15 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar26 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar2 = (int *)piRam0000001b[1];
      piVar13 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar2) {
        piVar2 = (int *)((int)piVar2 - (int)piRam00000017 * ((uint)piVar2 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar14 = (int *)puVar15[3];
LAB_0c922422:
  if (piVar14 != (int *)0x0) {
    bVar1 = *(byte *)(piVar14 + 5);
    piVar6 = (int *)*piVar14;
    while( true ) {
      piVar8 = piVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
        FUN_0c688864(piVar14,0x24);
      }
      else {
        FUN_0c688864(piVar14,0x24);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 5);
      piVar6 = (int *)*piVar8;
      piVar14 = piVar8;
    }
  }
  iVar4 = puVar15[1];
  puVar15[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar15[2] << 2);
  }
  return;
}


