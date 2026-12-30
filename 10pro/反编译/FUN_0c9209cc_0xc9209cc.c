// FUN_0c9209cc @ 0xc9209cc  (thumb)

void FUN_0c9209cc(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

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
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *piVar13;
  undefined4 *unaff_r7;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined1 uVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  unaff_r7[0x44] = param_2;
  unaff_r7[0x45] = param_4;
  *(undefined1 *)(unaff_r7 + 0x41) = param_3;
  *(undefined1 *)(unaff_r7 + 0x48) = param_3;
  iVar4 = unaff_r4[1];
  piVar6 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = param_1;
  unaff_r7[0x3c] = unaff_r5;
  unaff_r7[0x3e] = param_4;
  unaff_r7[0x3d] = &UNK_0c9de325;
  iVar7 = param_4;
  if (iVar4 != 0) {
    do {
      piVar6 = (int *)*unaff_r4;
      piVar6[iVar7] = param_4;
      iVar7 = iVar7 + 1;
    } while (iVar4 != iVar7);
    piVar16 = (int *)unaff_r4[2];
    unaff_r4[2] = param_4;
    unaff_r4[3] = param_4;
    if (piVar16 != (int *)0x0) {
      puVar14 = unaff_r7 + 0x42;
      do {
        piVar9 = piVar16 + 2;
        piVar16[2] = puVar14[-7];
        piVar16[3] = puVar14[-6];
        piVar16[4] = puVar14[-5];
        unaff_r7[3] = puVar14;
        FUN_0c15daf8(piVar16 + 5,puVar14 + -4);
        piVar2 = (int *)*piVar9;
        *(undefined1 *)(piVar16 + 8) = *(undefined1 *)(puVar14 + -1);
        piVar13 = (int *)*piVar16;
        piVar16[1] = (int)piVar2;
        piVar15 = (int *)unaff_r4[1];
        if (piVar15 == (int *)0x0) {
          fVar22 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar2 < (int *)0x2) {
            puVar10 = (undefined4 *)FUN_0c689664(8);
            iVar7 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar7 != 0) {
              piVar2 = (int *)0x2;
              goto LAB_0c921772;
            }
            piVar2 = (int *)0x2;
            *puVar10 = 0;
            unaff_r4[1] = 2;
LAB_0c921788:
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar2 * 4);
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 != (int *)0x0) {
              uVar5 = (int)piVar2 - 1;
              piVar9 = (int *)piVar6[1];
              if ((uVar5 & (uint)piVar2) != 0) {
                if (piVar2 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar2 * ((uint)piVar9 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d71c;
                piVar15 = (int *)*piVar6;
joined_r0x0c9217c4:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar17 = piVar15;
                    piVar18 = (int *)piVar17[1];
                    if (piVar2 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar2 * ((uint)piVar18 / (uint)piVar2))
                      ;
                    }
                    if (piVar18 != piVar9) {
                      if (*(int *)(*unaff_r4 + (int)piVar18 * 4) != 0) goto code_r0x0c9217da;
                      *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar6;
                    }
                    piVar15 = (int *)*piVar17;
                    piVar9 = piVar18;
                    piVar6 = piVar17;
                    if ((int *)*piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921814;
              }
              goto LAB_0c921dbc;
            }
          }
          else {
            if (piVar2 == (int *)0x0) {
              piVar2 = (int *)0x1;
            }
            piVar9 = (int *)((int)piVar2 + -1);
            if (((uint)piVar9 & (uint)piVar2) != 0) goto LAB_0c921bae;
LAB_0c92175c:
            uVar20 = (int *)0x3fffffff < piVar2;
            cVar21 = SBORROW4((int)piVar2,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
            iVar7 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar7 != 0) {
LAB_0c921772:
              FUN_0c688864(iVar7,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)piVar2;
            *puVar10 = 0;
            if (piVar2 != (int *)0x1) goto LAB_0c921788;
            piVar6 = (int *)unaff_r4[2];
            if (piVar6 == (int *)0x0) goto LAB_0c921814;
            uVar5 = 0;
            piVar9 = (int *)piVar6[1];
LAB_0c921dbc:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar5) * 4) = 0x2013d71c;
            uVar11 = (uint)piVar9 & uVar5;
            piVar2 = (int *)*piVar6;
            while (piVar9 = piVar2, piVar9 != (int *)0x0) {
              uVar12 = piVar9[1] & uVar5;
              if (uVar12 != uVar11) {
                if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar12 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                  **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar9;
                  piVar9 = piVar6;
                  uVar12 = uVar11;
                }
              }
              uVar11 = uVar12;
              piVar6 = piVar9;
              piVar2 = (int *)*piVar9;
            }
          }
LAB_0c921814:
          piVar15 = (int *)unaff_r4[1];
LAB_0c921818:
          piVar17 = (int *)((int)piVar15 + -1);
          piVar2 = (int *)piVar16[1];
          iVar7 = *unaff_r4;
          uVar5 = (uint)piVar17 & (uint)piVar15;
LAB_0c921828:
          if (uVar5 == 0) goto LAB_0c921930;
          if (piVar15 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar15 * ((uint)piVar2 / (uint)piVar15));
          }
          puVar10 = *(undefined4 **)(iVar7 + (int)piVar2 * 4);
          piVar6 = piVar17;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
          piVar6 = (int *)*puVar10;
          *piVar16 = (int)piVar6;
          *puVar10 = piVar16;
        }
        else {
          piVar17 = (int *)((int)piVar15 + -1);
          uVar5 = (uint)piVar15 & (uint)piVar17;
          if (uVar5 != 0) {
            piVar18 = piVar2;
            if (piVar15 <= piVar2) {
              piVar18 = (int *)((int)piVar2 - (int)piVar15 * ((uint)piVar2 / (uint)piVar15));
            }
            iVar7 = *unaff_r4;
            piVar8 = *(int **)(iVar7 + (int)piVar18 * 4);
            if (piVar8 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c921b20;
            if (uVar5 == 0) {
              do {
                while (piVar2 != (int *)piVar8[1]) {
                  piVar6 = (int *)((uint)piVar17 & (uint)piVar8[1]);
                  if ((piVar18 != piVar6) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                  goto LAB_0c92185e;
                }
                piVar6 = (int *)*piVar9;
                if ((int *)piVar8[2] == piVar6) goto LAB_0c920ab0;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                piVar6 = (int *)piVar8[1];
                if (piVar2 == piVar6) {
                  piVar6 = (int *)piVar8[2];
                  if ((int *)*piVar9 == piVar6) goto LAB_0c920ab0;
                }
                else {
                  if (piVar15 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar15 * ((uint)piVar6 / (uint)piVar15));
                  }
                  if (piVar18 != piVar6) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92185e:
            fVar22 = (float)unaff_r4[4];
            fVar24 = (float)(unaff_r4[3] + 1);
            fVar23 = (float)piVar15 * fVar22;
            if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
            goto LAB_0c921886;
            iVar7 = *unaff_r4;
            uVar5 = (uint)piVar15 & (uint)piVar17;
            goto LAB_0c921828;
          }
          iVar7 = *unaff_r4;
          piVar18 = (int *)((uint)piVar2 & (uint)piVar17);
          piVar8 = *(int **)(iVar7 + (int)piVar18 * 4);
          if (piVar8 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
          fVar22 = (float)unaff_r4[4];
          fVar24 = (float)(unaff_r4[3] + 1);
          piVar6 = piVar17;
          if (-1 < (int)((uint)((float)piVar15 * fVar22 < fVar24) << 0x1f)) goto LAB_0c921828;
LAB_0c921886:
          piVar17 = (int *)((int)piVar15 * 2);
          if (piVar15 < (int *)0x3) {
            fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
            piVar2 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (piVar2 < (int *)((int)piVar17 + 1)) {
              piVar2 = (int *)((int)piVar17 + 1);
            }
            piVar9 = (int *)((int)piVar2 + -1);
            if (((uint)piVar9 & (uint)piVar2) == 0) goto LAB_0c92175c;
LAB_0c921bae:
            piVar2 = (int *)FUN_0c14b6ec(piVar2);
            piVar15 = (int *)unaff_r4[1];
LAB_0c9218bc:
            if (piVar15 < piVar2) goto LAB_0c92175c;
            if (piVar2 < piVar15) goto LAB_0c9218c4;
            goto LAB_0c921818;
          }
          fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (uVar5 != 0) {
            piVar17 = (int *)((int)piVar17 + 1);
          }
          piVar2 = piVar17;
          if (piVar17 < piVar9) {
            piVar2 = piVar9;
          }
          if (piVar2 != (int *)0x1) {
            piVar9 = (int *)((int)piVar2 + -1);
            if (((uint)piVar9 & (uint)piVar2) != 0) goto LAB_0c921bae;
            goto LAB_0c9218bc;
          }
          piVar2 = (int *)0x2;
LAB_0c9218c4:
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (((int *)0x2 < piVar15) &&
             (piVar9 = (int *)((int)piVar15 + -1), ((uint)piVar9 & (uint)piVar15) == 0)) {
            if ((int *)0x1 < piVar17) {
              piVar9 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)piVar9 & 0xff));
              if (piVar2 < piVar17) goto LAB_0c921c1c;
              goto LAB_0c921c22;
            }
            if (piVar17 <= piVar2) goto LAB_0c921900;
            piVar2 = (int *)0x1;
LAB_0c921c2a:
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar2 * 4);
            iVar7 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar7 == 0) {
              unaff_r4[1] = (int)piVar2;
            }
            else {
              FUN_0c688864(iVar7,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (int)piVar2;
            }
            uVar5 = 0;
            *puVar10 = 0;
            if (piVar2 == (int *)0x1) {
              piVar6 = (int *)unaff_r4[2];
              if (piVar6 != (int *)0x0) {
                piVar9 = (int *)piVar6[1];
LAB_0c9222c2:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar5) * 4) = 0x2013d71c;
                uVar11 = (uint)piVar9 & uVar5;
                piVar2 = (int *)*piVar6;
                while (piVar9 = piVar2, piVar9 != (int *)0x0) {
                  uVar12 = piVar9[1] & uVar5;
                  if (uVar12 != uVar11) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar6;
                    }
                    else {
                      *piVar6 = *piVar9;
                      *piVar9 = **(int **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar9;
                      piVar9 = piVar6;
                      uVar12 = uVar11;
                    }
                  }
                  uVar11 = uVar12;
                  piVar6 = piVar9;
                  piVar2 = (int *)*piVar9;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)piVar2 * 4 != iVar7);
              piVar6 = (int *)unaff_r4[2];
              if (piVar6 != (int *)0x0) {
                uVar5 = (int)piVar2 - 1;
                piVar9 = (int *)piVar6[1];
                if ((uVar5 & (uint)piVar2) == 0) goto LAB_0c9222c2;
                if (piVar2 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar2 * ((uint)piVar9 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d71c;
                for (piVar15 = (int *)*piVar6; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                  piVar17 = (int *)piVar15[1];
                  if (piVar2 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
                  }
                  if (piVar17 != piVar9) {
                    if (*(int *)(*unaff_r4 + (int)piVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar6;
                    }
                    else {
                      *piVar6 = *piVar15;
                      *piVar15 = **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4);
                      **(int **)(*unaff_r4 + (int)piVar17 * 4) = (int)piVar15;
                      piVar17 = piVar9;
                      piVar15 = piVar6;
                    }
                  }
                  piVar6 = piVar15;
                  piVar9 = piVar17;
                }
              }
            }
            goto LAB_0c921814;
          }
          piVar17 = (int *)FUN_0c14b6ec();
          if (piVar2 < piVar17) {
LAB_0c921c1c:
            piVar2 = piVar17;
            if (piVar17 < piVar15) goto LAB_0c921c22;
            goto LAB_0c921814;
          }
LAB_0c921900:
          if (piVar2 != (int *)0x0) {
LAB_0c921c22:
            uVar20 = (int *)0x3fffffff < piVar2;
            cVar21 = SBORROW4((int)piVar2,0x40000000);
            if (!(bool)uVar20) goto LAB_0c921c2a;
            goto LAB_0c9223ae;
          }
          iVar7 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar7 == 0) {
            unaff_r4[1] = 0;
            iVar7 = 0;
          }
          else {
            FUN_0c688864(iVar7,unaff_r4[1] << 2);
            iVar7 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          piVar15 = (int *)0x0;
          piVar17 = (int *)0xffffffff;
          piVar2 = (int *)piVar16[1];
LAB_0c921930:
          piVar2 = (int *)((uint)piVar2 & (uint)piVar17);
          puVar10 = *(undefined4 **)(iVar7 + (int)piVar2 * 4);
          uVar5 = 0;
          piVar6 = piVar17;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
          *piVar16 = unaff_r4[2];
          unaff_r4[2] = (int)piVar16;
          *(undefined4 *)(*unaff_r4 + (int)piVar2 * 4) = 0x2013d71c;
          if (*piVar16 != 0) {
            piVar2 = *(int **)(*piVar16 + 4);
            if (uVar5 == 0) {
              piVar2 = (int *)((uint)piVar2 & (uint)piVar6);
            }
            else if (piVar15 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar15 * ((uint)piVar2 / (uint)piVar15));
            }
            piVar6 = (int *)*unaff_r4;
            piVar6[(int)piVar2] = (int)piVar16;
          }
        }
        unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c920ab0:
        if (piVar13 == (int *)0x0) goto LAB_0c920ada;
        puVar14 = puVar14 + 7;
        piVar16 = piVar13;
      } while (unaff_r7 + 0x50 != puVar14);
      do {
        while (piVar6 = (int *)*piVar13, -1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) {
          FUN_0c688864(piVar13,0x24);
          piVar13 = piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c920ada;
        }
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
        piVar13 = piVar6;
      } while (piVar6 != (int *)0x0);
      piVar6 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
      goto LAB_0c920ae6;
    }
  }
  unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
  piVar13 = (int *)unaff_r4[1];
  puVar14 = (undefined4 *)unaff_r7[3] + 7;
  piVar16 = *(int **)unaff_r7[3];
  do {
    piVar2 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar5 = (int)piVar13 - 1;
      piVar6 = (int *)((uint)piVar13 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar9 = (int *)((uint)piVar16 & uVar5);
      }
      else {
        piVar9 = piVar16;
        if (piVar13 <= piVar16) {
          piVar9 = (int *)((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13));
        }
      }
      piVar2 = (int *)((int)piVar9 << 2);
      piVar15 = *(int **)(*unaff_r4 + (int)piVar9 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar16 == (int *)piVar15[1]) {
              piVar6 = (int *)piVar15[2];
              if (piVar16 == piVar6) goto joined_r0x0c920dfa;
            }
            else {
              piVar6 = (int *)((uint)piVar15[1] & uVar5);
              if (piVar9 != piVar6) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar15[1];
            if (piVar16 == piVar6) {
              piVar6 = (int *)piVar15[2];
              if (piVar16 == piVar6) goto joined_r0x0c920dfa;
            }
            else {
              if (piVar13 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
              }
              if (piVar9 != piVar6) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    piVar15 = (int *)FUN_0c689664(0x24);
    piVar9 = piVar15 + 2;
    if (piVar9 != (int *)0x0) {
      piVar15[2] = puVar14[-7];
      piVar15[4] = puVar14[-5];
      piVar15[3] = puVar14[-6];
      if ((int)((uint)*(byte *)(puVar14 + -4) << 0x1f) < 0) {
        piVar6 = (int *)puVar14[-3];
        unaff_r7[3] = puVar14[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(piVar15 + 5) = (char)((int)piVar6 << 1);
          iVar7 = (int)piVar15 + 0x15;
        }
        else {
          uVar20 = (int *)0xffffffee < piVar6;
          cVar21 = SCARRY4((int)piVar6,0x11);
          *unaff_r7 = piVar9;
          if ((int *)0xffffffef < piVar6) goto LAB_0c9223ae;
          unaff_r7[1] = piVar6;
          unaff_r7[2] = (uint)(piVar6 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar9 = (int *)*unaff_r7;
          piVar6 = (int *)unaff_r7[1];
          piVar9[4] = (int)piVar6;
          piVar9[5] = iVar7;
          piVar9[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar9;
        func_0x0ca00680(iVar7,unaff_r7[3],(int)piVar6 + 1);
        piVar9 = (int *)unaff_r7[2];
      }
      else {
        iVar7 = puVar14[-3];
        iVar4 = puVar14[-2];
        piVar15[5] = puVar14[-4];
        piVar15[6] = iVar7;
        piVar15[7] = iVar4;
      }
      piVar6 = (int *)(uint)*(byte *)(puVar14 + -1);
      *(byte *)(piVar9 + 6) = *(byte *)(puVar14 + -1);
    }
    fVar22 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)piVar13 * fVar22;
    piVar15[1] = (int)piVar16;
    *piVar15 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (piVar13 == (int *)0x0) {
        piVar2 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar7 = *unaff_r4;
LAB_0c920db0:
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar2);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      piVar6 = (int *)*puVar10;
      *piVar15 = (int)piVar6;
      *puVar10 = piVar15;
    }
    else {
      piVar2 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
LAB_0c920e1a:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (piVar17 < piVar2) {
        piVar17 = piVar2;
      }
      if (piVar17 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar13) {
          piVar17 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar7 != 0) {
          piVar17 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar10 = 0;
        piVar17 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar7 = 4;
        do {
          piVar6 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar6 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar17 * 4 != iVar7);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          piVar6 = (int *)((int)piVar17 + -1);
          piVar2 = (int *)piVar13[1];
          if (((uint)piVar6 & (uint)piVar17) != 0) {
            if (piVar17 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar17 * ((uint)piVar2 / (uint)piVar17));
            }
            piVar6 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar2 * 4) = 0x2013d71c;
            piVar9 = (int *)*piVar13;
joined_r0x0c920eb4:
            if (piVar9 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar9[1];
                if (piVar17 <= piVar18) {
                  piVar6 = (int *)((uint)piVar18 / (uint)piVar17);
                  piVar18 = (int *)((int)piVar18 - (int)piVar17 * (int)piVar6);
                }
                if (piVar18 != piVar2) {
                  piVar6 = (int *)*unaff_r4;
                  if (piVar6[(int)piVar18] != 0) goto code_r0x0c920ec4;
                  piVar6[(int)piVar18] = (int)piVar13;
                }
                piVar8 = (int *)*piVar9;
                piVar2 = piVar18;
                piVar13 = piVar9;
                piVar9 = piVar8;
                if (piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar2 & (uint)piVar6) * 4) = 0x2013d71c;
          uVar5 = (uint)piVar2 & (uint)piVar6;
          piVar2 = (int *)*piVar13;
          while (piVar9 = piVar2, piVar9 != (int *)0x0) {
            uVar11 = piVar9[1] & (uint)piVar6;
            if (uVar11 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar9;
                *piVar9 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar9;
                uVar11 = uVar5;
                piVar9 = piVar13;
              }
            }
            uVar5 = uVar11;
            piVar13 = piVar9;
            piVar2 = (int *)*piVar9;
          }
        }
LAB_0c920efc:
        piVar13 = (int *)unaff_r4[1];
      }
      else {
        piVar9 = (int *)((int)piVar17 + -1);
        if (((uint)piVar9 & (uint)piVar17) != 0) {
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < piVar17) {
          uVar20 = (int *)0x3fffffff < piVar17;
          cVar21 = SBORROW4((int)piVar17,0x40000000);
          if (!(bool)uVar20) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
            iVar7 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar7 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar7,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            piVar6 = (int *)0x0;
            unaff_r4[1] = (int)piVar17;
            *puVar10 = 0;
            if (piVar17 != (int *)0x1) goto LAB_0c920e7c;
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar6 = (int *)0x0;
              piVar2 = (int *)piVar13[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar9 = piVar17;
        if (piVar9 < piVar13) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar2 = (int *)FUN_0c14b6ec();
            if (piVar9 < piVar2) {
LAB_0c9211ee:
              piVar9 = piVar2;
              if (piVar13 <= piVar2) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar9 == (int *)0x0) {
                iVar7 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar7 == 0) {
                  unaff_r4[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r4[1] << 2);
                  iVar7 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar13 = (int *)0x0;
                piVar2 = (int *)((int)piVar16 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar20 = (int *)0x3fffffff < piVar9;
            cVar21 = SBORROW4((int)piVar9,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar2) {
              piVar6 = (int *)(0x20 - LZCOUNT((int)piVar2 + -1));
              piVar2 = (int *)(1 << ((uint)piVar6 & 0xff));
              if (piVar9 < piVar2) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar2 <= piVar9) goto LAB_0c9215a8;
            piVar9 = (int *)0x1;
          }
          unaff_r7[3] = piVar9;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
          iVar7 = *unaff_r4;
          piVar13 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar10;
          if (iVar7 == 0) {
            unaff_r4[1] = (int)piVar13;
          }
          else {
            iVar4 = unaff_r4[1];
            unaff_r7[3] = piVar13;
            FUN_0c688864(iVar7,iVar4 << 2);
            piVar13 = (int *)unaff_r7[3];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar13;
          }
          piVar6 = (int *)0x0;
          *puVar10 = 0;
          if (piVar13 == (int *)0x1) {
            piVar2 = (int *)unaff_r4[2];
            if (piVar2 != (int *)0x0) {
              piVar9 = (int *)piVar2[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)piVar9 * 4 - iVar7 != 0);
            piVar2 = (int *)unaff_r4[2];
            if (piVar2 != (int *)0x0) {
              piVar6 = (int *)((int)piVar13 + -1);
              piVar9 = (int *)piVar2[1];
              if (((uint)piVar6 & (uint)piVar13) != 0) {
                if (piVar13 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar13 * ((uint)piVar9 / (uint)piVar13));
                }
                piVar6 = (int *)*unaff_r4;
                piVar6[(int)piVar9] = 0x2013d71c;
                piVar17 = (int *)*piVar2;
joined_r0x0c921184:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar6 = (int *)piVar17[1];
                    if (piVar13 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
                    }
                    if (piVar6 != piVar9) {
                      if (*(int *)(*unaff_r4 + (int)piVar6 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)piVar6 * 4) = piVar2;
                    }
                    piVar18 = (int *)*piVar17;
                    piVar2 = piVar17;
                    piVar17 = piVar18;
                    piVar9 = piVar6;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & (uint)piVar6) * 4) = 0x2013d71c;
              uVar5 = (uint)piVar9 & (uint)piVar6;
              piVar13 = (int *)*piVar2;
              while (piVar9 = piVar13, piVar9 != (int *)0x0) {
                uVar11 = piVar9[1] & (uint)piVar6;
                if (uVar11 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar9;
                    piVar9 = piVar2;
                    uVar11 = uVar5;
                  }
                }
                uVar5 = uVar11;
                piVar2 = piVar9;
                piVar13 = (int *)*piVar9;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar7 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)piVar13 - 1U);
LAB_0c9210b8:
        piVar2 = (int *)((int)piVar16 << 2);
        goto LAB_0c920db0;
      }
      if (piVar16 < piVar13) goto LAB_0c9210b8;
      piVar2 = (int *)(((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13)) * 4);
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar2);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar4 = unaff_r4[2];
      unaff_r4[2] = (int)piVar15;
      *piVar15 = iVar4;
      *(undefined4 *)(iVar7 + (int)piVar2) = 0x2013d71c;
      if (*piVar15 != 0) {
        piVar16 = *(int **)(*piVar15 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13));
        }
        piVar6 = (int *)*unaff_r4;
        piVar6[(int)piVar16] = (int)piVar15;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c920dfa:
    if (puVar14 == unaff_r7 + 0x49) goto LAB_0c920ae6;
    puVar14 = puVar14 + 7;
    piVar13 = (int *)unaff_r4[1];
    piVar16 = (int *)puVar14[-7];
  } while( true );
code_r0x0c9217da:
  *piVar6 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar17;
  piVar15 = (int *)*piVar6;
  goto joined_r0x0c9217c4;
code_r0x0c920ec4:
  *piVar13 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  piVar6 = (int *)*unaff_r4;
  *(int **)piVar6[(int)piVar18] = piVar9;
  piVar9 = (int *)*piVar13;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar2 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar6 * 4);
  piVar6 = *(int **)(*unaff_r4 + (int)piVar6 * 4);
  *piVar6 = (int)piVar17;
  piVar17 = (int *)*piVar2;
  goto joined_r0x0c921184;
LAB_0c920ada:
  piVar6 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar9 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar9 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar3 = uRam2013d710;
    piVar6 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar6;
    unaff_r7[0x4b] = uVar3;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar3 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar3 = uRam2013d710;
    piVar16 = piRam2013d70c;
    piVar9 = (int *)(uRam2013d708 & 0xff);
    piVar6 = (int *)((int)piVar9 << 0x1f);
    if (-1 < (int)piVar6) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar16;
      unaff_r7[0x4b] = uVar3;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar7 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar20 = (int *)0xffffffee < piRam2013d70c;
      cVar21 = SCARRY4((int)piRam2013d70c,0x11);
      piVar13 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar6 = piRam2013d70c + 4;
      iVar7 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar16;
      unaff_r7[0x4b] = iVar7;
    }
    func_0x0ca00680(iVar7,uVar3,(int)piVar16 + 1);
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
  piVar9 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar9 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar3 = uRam2013d710;
  piVar16 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar7 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar7,uVar3,(int)piVar16 + 1);
    goto LAB_0c920b10;
  }
  uVar20 = (int *)0xffffffee < piRam2013d70c;
  cVar21 = SCARRY4((int)piRam2013d70c,0x11);
  piVar13 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar6 = piRam2013d70c + 4;
    iVar7 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar16;
    unaff_r7[0x4b] = iVar7;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar7 = iRam0000001f;
  piVar16 = piRam0000001b;
  piVar15 = piRam00000017;
  piVar2 = piRam00000013;
  if (cVar21 == '\0') {
LAB_0c922418:
    piVar6 = (int *)uVar25;
    piVar9 = (int *)((uint)piVar9 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar14 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar6 + (int)piVar9 * 4) = unaff_r4;
  }
  else {
    bVar19 = false;
    if (cVar21 == '\0') {
LAB_0c9223f4:
      piVar2 = piVar13;
      if (!(bool)uVar20 || bVar19) {
        piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
      }
    }
    else {
      piStack_c = piVar13;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar14 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar2;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar7;
      if (iVar7 == 0) goto LAB_0c922422;
      piVar9 = (int *)piVar16[1];
      if (((uint)piVar15 & (int)piVar15 - 1U) != 0) {
        uVar20 = piVar9 <= piVar15;
        bVar19 = piVar15 == piVar9;
        piVar6 = piVar15;
        piVar13 = piVar2;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar9 = (int *)((uint)piVar9 & (int)piVar15 - 1U);
    }
    piVar6 = (int *)0x13;
    piVar2[(int)piVar9] = (int)(unaff_r7 + 3);
    puVar14 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar25 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar9 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piRam00000017 * ((uint)piVar9 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar16 = (int *)puVar14[3];
LAB_0c922422:
  if (piVar16 != (int *)0x0) {
    bVar1 = *(byte *)(piVar16 + 5);
    piVar6 = (int *)*piVar16;
    while( true ) {
      piVar13 = piVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
        FUN_0c688864(piVar16,0x24);
      }
      else {
        FUN_0c688864(piVar16,0x24);
      }
      if (piVar13 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar13 + 5);
      piVar6 = (int *)*piVar13;
      piVar16 = piVar13;
    }
  }
  iVar7 = puVar14[1];
  puVar14[1] = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,puVar14[2] << 2);
  }
  return;
}


