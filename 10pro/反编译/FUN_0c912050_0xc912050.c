// FUN_0c912050 @ 0xc912050  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x0c913c4a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c912050(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *unaff_r5;
  int *piVar21;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar22;
  int *unaff_r11;
  uint uVar23;
  byte *pbVar24;
  int *piVar25;
  bool bVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    unaff_r6[1] = unaff_r8[-6];
    unaff_r6[2] = unaff_r8[-5];
    *(int **)(unaff_r7 + 0x14) = unaff_r8;
    FUN_0c15daf8(unaff_r5 + 5,unaff_r8 + -4);
    piVar2 = (int *)*unaff_r6;
    *(char *)(unaff_r6 + 6) = (char)unaff_r8[-1];
    unaff_r5 = (int *)*unaff_r5;
    unaff_r9[1] = (int)piVar2;
    piVar20 = (int *)unaff_r11[1];
    if (piVar20 == (int *)0x0) {
      fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar2 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar2 < (int *)0x2) {
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar22 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar22 != 0) {
          piVar2 = (int *)0x2;
          goto LAB_0c9133dc;
        }
        piVar2 = (int *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c9133f8:
        iVar22 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar22) = 0;
          iVar22 = iVar22 + 4;
        } while ((int)piVar2 * 4 - iVar22 != 0);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          uVar13 = (int)piVar2 - 1;
          piVar16 = (int *)piVar20[1];
          if ((uVar13 & (uint)piVar2) != 0) {
            if (piVar2 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar2 * ((uint)piVar16 / (uint)piVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d658;
            piVar25 = (int *)*piVar20;
joined_r0x0c913436:
            if (piVar25 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar25[1];
                if (piVar2 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
                }
                if (piVar17 != piVar16) {
                  if (*(int *)(*unaff_r11 + (int)piVar17 * 4) != 0) goto code_r0x0c913448;
                  *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar20;
                }
                piVar21 = (int *)*piVar25;
                piVar16 = piVar17;
                piVar20 = piVar25;
                piVar25 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c913484;
          }
          goto LAB_0c913784;
        }
      }
      else {
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x1;
        }
        if (((int)piVar2 - 1U & (uint)piVar2) != 0) goto LAB_0c913666;
LAB_0c9133c2:
        cVar27 = SBORROW4((int)piVar2,0x40000000);
        if ((int *)0x3fffffff < piVar2) goto LAB_0c913b98;
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
        iVar22 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar22 != 0) {
LAB_0c9133dc:
          FUN_0c688864(iVar22,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
        }
        unaff_r11[1] = (int)piVar2;
        *puVar8 = 0;
        if (piVar2 != (int *)0x1) goto LAB_0c9133f8;
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 == (int *)0x0) goto LAB_0c913484;
        uVar13 = 0;
        piVar16 = (int *)piVar20[1];
LAB_0c913784:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar13) * 4) = 0x2013d658;
        uVar23 = (uint)piVar16 & uVar13;
        piVar2 = (int *)*piVar20;
        while (piVar16 = piVar2, piVar16 != (int *)0x0) {
          uVar19 = piVar16[1] & uVar13;
          if (uVar19 != uVar23) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar16;
              *piVar16 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
              **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar16;
              uVar19 = uVar23;
              piVar16 = piVar20;
            }
          }
          uVar23 = uVar19;
          piVar20 = piVar16;
          piVar2 = (int *)*piVar16;
        }
      }
LAB_0c913484:
      piVar20 = (int *)unaff_r11[1];
LAB_0c913488:
      uVar23 = (int)piVar20 - 1;
      piVar2 = (int *)unaff_r9[1];
      iVar22 = *unaff_r11;
      uVar13 = (uint)piVar20 & uVar23;
LAB_0c913498:
      if (uVar13 == 0) goto LAB_0c9135a2;
      if (piVar20 <= piVar2) {
        piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
      }
      piVar16 = *(int **)(iVar22 + (int)piVar2 * 4);
      if (piVar16 != (int *)0x0) goto LAB_0c9134b2;
LAB_0c9135b0:
      *unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d658;
      if (*unaff_r9 != 0) {
        piVar2 = *(int **)(*unaff_r9 + 4);
        if (uVar13 == 0) {
          piVar2 = (int *)((uint)piVar2 & uVar23);
        }
        else if (piVar20 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
        }
        *(int **)(*unaff_r11 + (int)piVar2 * 4) = unaff_r9;
      }
    }
    else {
      uVar23 = (int)piVar20 - 1;
      uVar13 = (uint)piVar20 & uVar23;
      if (uVar13 == 0) {
        *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar2 & uVar23);
        piVar16 = (int *)((uint)piVar2 & uVar23);
LAB_0c912098:
        iVar22 = *unaff_r11;
        piVar16 = *(int **)(iVar22 + (int)piVar16 * 4);
        if (piVar16 == (int *)0x0) goto LAB_0c913604;
LAB_0c9120a6:
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c913604;
        piVar25 = *(int **)(unaff_r7 + 0x10);
        if (uVar13 == 0) {
          do {
            while (piVar2 != (int *)piVar16[1]) {
              if ((piVar25 != (int *)(uVar23 & (uint)piVar16[1])) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c9134d2;
            }
            if (piVar16[2] == *unaff_r6) goto LAB_0c912102;
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          *(uint *)(unaff_r7 + 0x10) = uVar13;
          do {
            piVar17 = (int *)piVar16[1];
            if (piVar2 == piVar17) {
              if (*unaff_r6 == piVar16[2]) goto LAB_0c912102;
            }
            else {
              if (piVar20 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar20 * ((uint)piVar17 / (uint)piVar20));
              }
              if (piVar25 != piVar17) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          uVar13 = *(uint *)(unaff_r7 + 0x10);
        }
LAB_0c9134d2:
        fVar28 = (float)unaff_r11[4];
        fVar30 = (float)(unaff_r11[3] + 1);
        fVar29 = (float)piVar20 * fVar28;
        if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29))) goto LAB_0c9134fc;
        iVar22 = *unaff_r11;
        uVar13 = (uint)piVar20 & uVar23;
        goto LAB_0c913498;
      }
      if (piVar2 < piVar20) {
        *(int **)(unaff_r7 + 0x10) = piVar2;
        piVar16 = piVar2;
        goto LAB_0c912098;
      }
      iVar3 = (int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20);
      iVar22 = *unaff_r11;
      *(int *)(unaff_r7 + 0x10) = iVar3;
      piVar16 = *(int **)(iVar22 + iVar3 * 4);
      if (piVar16 != (int *)0x0) goto LAB_0c9120a6;
LAB_0c913604:
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)piVar20 * fVar28;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c913498;
LAB_0c9134fc:
      piVar16 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        piVar2 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (piVar2 < (int *)((int)piVar16 + 1)) {
          piVar2 = (int *)((int)piVar16 + 1);
        }
        if (((int)piVar2 - 1U & (uint)piVar2) == 0) goto LAB_0c9133c2;
LAB_0c913666:
        piVar2 = (int *)FUN_0c14b6ec(piVar2);
        piVar20 = (int *)unaff_r11[1];
LAB_0c913530:
        if (piVar20 < piVar2) goto LAB_0c9133c2;
        if (piVar2 < piVar20) goto LAB_0c913538;
        goto LAB_0c913488;
      }
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (uVar13 != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      piVar2 = piVar16;
      if (piVar16 < piVar25) {
        piVar2 = piVar25;
      }
      if (piVar2 != (int *)0x1) {
        if (((int)piVar2 - 1U & (uint)piVar2) != 0) goto LAB_0c913666;
        goto LAB_0c913530;
      }
      piVar2 = (int *)0x2;
LAB_0c913538:
      fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (((int *)0x2 < piVar20) && (((int)piVar20 - 1U & (uint)piVar20) == 0)) {
        if ((int *)0x1 < piVar16) {
          piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
          if (piVar2 < piVar16) goto LAB_0c9136ae;
          goto LAB_0c9136b4;
        }
        if (piVar16 <= piVar2) goto LAB_0c91356e;
        piVar2 = (int *)0x1;
LAB_0c9136bc:
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar2 * 4);
        iVar22 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar22 == 0) {
          unaff_r11[1] = (int)piVar2;
        }
        else {
          FUN_0c688864(iVar22,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)piVar2;
        }
        uVar13 = 0;
        *puVar8 = 0;
        if (piVar2 == (int *)0x1) {
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 != (int *)0x0) {
            piVar16 = (int *)piVar20[1];
LAB_0c913ac0:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar13) * 4) = 0x2013d658;
            uVar23 = (uint)piVar16 & uVar13;
            piVar2 = (int *)*piVar20;
            while (piVar16 = piVar2, piVar16 != (int *)0x0) {
              uVar19 = piVar16[1] & uVar13;
              if (uVar19 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                  **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar16;
                  uVar19 = uVar23;
                  piVar16 = piVar20;
                }
              }
              uVar23 = uVar19;
              piVar20 = piVar16;
              piVar2 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar22 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar22) = 0;
            iVar22 = iVar22 + 4;
          } while ((int)piVar2 * 4 != iVar22);
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 != (int *)0x0) {
            uVar13 = (int)piVar2 - 1;
            piVar16 = (int *)piVar20[1];
            if ((uVar13 & (uint)piVar2) == 0) goto LAB_0c913ac0;
            if (piVar2 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar2 * ((uint)piVar16 / (uint)piVar2));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d658;
LAB_0c91372a:
            piVar17 = piVar20;
            piVar25 = piVar16;
            piVar20 = (int *)*piVar17;
            if (piVar20 != (int *)0x0) {
              while( true ) {
                piVar16 = (int *)piVar20[1];
                if (piVar2 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar2 * ((uint)piVar16 / (uint)piVar2));
                }
                if (piVar16 == piVar25) goto LAB_0c91372a;
                if (*(int *)(*unaff_r11 + (int)piVar16 * 4) == 0) break;
                *piVar17 = *piVar20;
                *piVar20 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
                **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar20;
                piVar20 = (int *)*piVar17;
                if (piVar20 == (int *)0x0) goto LAB_0c913484;
              }
              *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar17;
              goto LAB_0c91372a;
            }
          }
        }
        goto LAB_0c913484;
      }
      piVar16 = (int *)FUN_0c14b6ec(piVar16);
      if (piVar2 < piVar16) {
LAB_0c9136ae:
        piVar2 = piVar16;
        if (piVar16 < piVar20) goto LAB_0c9136b4;
        goto LAB_0c913484;
      }
LAB_0c91356e:
      if (piVar2 != (int *)0x0) {
LAB_0c9136b4:
        cVar27 = SBORROW4((int)piVar2,0x40000000);
        if (piVar2 < (int *)0x40000000) goto LAB_0c9136bc;
        goto LAB_0c913b98;
      }
      iVar22 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar22 == 0) {
        unaff_r11[1] = 0;
        iVar22 = 0;
      }
      else {
        FUN_0c688864(iVar22,unaff_r11[1] << 2);
        iVar22 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      piVar20 = (int *)0x0;
      uVar23 = 0xffffffff;
      piVar2 = (int *)unaff_r9[1];
LAB_0c9135a2:
      piVar2 = (int *)((uint)piVar2 & uVar23);
      piVar16 = *(int **)(iVar22 + (int)piVar2 * 4);
      uVar13 = 0;
      if (piVar16 == (int *)0x0) goto LAB_0c9135b0;
LAB_0c9134b2:
      *unaff_r9 = *piVar16;
      *piVar16 = (int)unaff_r9;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c912102:
    if (unaff_r5 == (int *)0x0) goto LAB_0c91214e;
    if ((int *)(unaff_r7 + 0x9c) == unaff_r8 + 7) goto code_r0x0c912110;
    unaff_r6 = unaff_r5 + 2;
    unaff_r5[2] = *unaff_r8;
    unaff_r8 = unaff_r8 + 7;
    unaff_r9 = unaff_r5;
  } while( true );
code_r0x0c913448:
  *piVar20 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar25;
  piVar25 = (int *)*piVar20;
  goto joined_r0x0c913436;
joined_r0x0c9125ea:
  if (puVar8 == (undefined4 *)(unaff_r7 + 0x80)) goto LAB_0c91215a;
LAB_0c912518:
  puVar8 = puVar8 + 7;
  piVar20 = (int *)unaff_r11[1];
  unaff_r5 = (int *)puVar8[-7];
  goto joined_r0x0c9124c0;
code_r0x0c912a7a:
  *piVar20 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)piVar21 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar21 * 4) = piVar17;
  piVar17 = (int *)*piVar20;
  goto joined_r0x0c912a68;
code_r0x0c912d9c:
  *piVar20 = *piVar2;
  *piVar2 = **(int **)(*unaff_r11 + uVar23 * 4);
  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar2;
  piVar2 = (int *)*piVar20;
  goto joined_r0x0c912d84;
code_r0x0c912920:
  *piVar2 = *piVar21;
  *piVar21 = *(int *)piRam2013d63c[(int)piVar4];
  *(int **)piRam2013d63c[(int)piVar4] = piVar21;
  piVar17 = (int *)*piVar2;
  goto joined_r0x0c912910;
code_r0x0c9123e0:
  *piVar17 = *piVar5;
  *piVar5 = *(int *)piRam2013d63c[(int)piVar18];
  *(int **)piRam2013d63c[(int)piVar18] = piVar5;
  piVar4 = (int *)*piVar17;
  goto joined_r0x0c9123bc;
code_r0x0c912110:
  bVar1 = *(byte *)(unaff_r5 + 5);
  piVar20 = (int *)*unaff_r5;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
    }
    else {
      FUN_0c688864(unaff_r5,0x24);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 5);
    unaff_r5 = piVar20;
    piVar20 = (int *)*piVar20;
  }
LAB_0c91214e:
  if (*(undefined1 **)(unaff_r7 + 0x14) != unaff_r7 + 0x80) {
    piVar20 = (int *)unaff_r11[1];
    puVar8 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
    unaff_r5 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
joined_r0x0c9124c0:
    piVar2 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar13 = (int)piVar20 - 1;
      if (((uint)piVar20 & uVar13) == 0) {
        piVar16 = (int *)((uint)unaff_r5 & uVar13);
      }
      else {
        piVar16 = unaff_r5;
        if (piVar20 <= unaff_r5) {
          piVar16 = (int *)((int)unaff_r5 - (int)piVar20 * ((uint)unaff_r5 / (uint)piVar20));
        }
      }
      piVar2 = (int *)((int)piVar16 << 2);
      piVar25 = *(int **)(*unaff_r11 + (int)piVar16 * 4);
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        if (((uint)piVar20 & uVar13) == 0) {
          do {
            if (unaff_r5 == (int *)piVar25[1]) {
              if (unaff_r5 == (int *)piVar25[2]) goto joined_r0x0c9125ea;
            }
            else if (piVar16 != (int *)((uint)piVar25[1] & uVar13)) break;
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            piVar17 = (int *)piVar25[1];
            if (unaff_r5 == piVar17) {
              if (unaff_r5 == (int *)piVar25[2]) goto joined_r0x0c9125ea;
            }
            else {
              if (piVar20 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar20 * ((uint)piVar17 / (uint)piVar20));
              }
              if (piVar16 != piVar17) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
      }
    }
    piVar16 = (int *)FUN_0c689664(0x24);
    piVar25 = piVar16 + 2;
    if (piVar25 != (int *)0x0) {
      iVar22 = puVar8[-5];
      piVar16[2] = puVar8[-7];
      piVar16[4] = iVar22;
      bVar1 = *(byte *)(puVar8 + -4);
      piVar16[3] = puVar8[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar13 = puVar8[-3];
        *(undefined4 *)(unaff_r7 + 0x14) = puVar8[-2];
        if (uVar13 < 0xb) {
          *(char *)(piVar16 + 5) = (char)(uVar13 << 1);
          iVar22 = (int)piVar16 + 0x15;
        }
        else {
          cVar27 = SCARRY4(uVar13,0x11);
          *(int **)(unaff_r7 + 8) = piVar25;
          if (0xffffffef < uVar13) goto LAB_0c913b98;
          uVar23 = uVar13 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0xc) = uVar13;
          *(uint *)(unaff_r7 + 0x10) = uVar23;
          iVar22 = FUN_0c689664(uVar23);
          uVar23 = *(uint *)(unaff_r7 + 0x10);
          piVar25 = *(int **)(unaff_r7 + 8);
          uVar13 = *(uint *)(unaff_r7 + 0xc);
          piVar25[4] = uVar13;
          piVar25[5] = iVar22;
          piVar25[3] = uVar23 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar25;
        func_0x0ca00680(iVar22,*(undefined4 *)(unaff_r7 + 0x14),uVar13 + 1);
        piVar25 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        iVar22 = puVar8[-3];
        iVar3 = puVar8[-2];
        piVar16[5] = puVar8[-4];
        piVar16[6] = iVar22;
        piVar16[7] = iVar3;
      }
      *(undefined1 *)(piVar25 + 6) = *(undefined1 *)(puVar8 + -1);
    }
    fVar28 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)piVar20 * fVar28;
    piVar16[1] = (int)unaff_r5;
    *piVar16 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar20 == (int *)0x0) {
        piVar2 = (int *)0x1;
        goto LAB_0c9129be;
      }
      iVar22 = *unaff_r11;
LAB_0c9125a0:
      piVar25 = *(int **)(iVar22 + (int)piVar2);
      if (piVar25 != (int *)0x0) goto LAB_0c9125aa;
LAB_0c912ade:
      iVar3 = unaff_r11[2];
      unaff_r11[2] = (int)piVar16;
      *piVar16 = iVar3;
      *(undefined4 *)(iVar22 + (int)piVar2) = 0x2013d658;
      if (*piVar16 != 0) {
        piVar2 = *(int **)(*piVar16 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar2 = (int *)((uint)piVar2 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar20 * ((uint)piVar2 / (uint)piVar20));
        }
        *(int **)(*unaff_r11 + (int)piVar2 * 4) = piVar16;
      }
    }
    else {
      piVar2 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar2 = (int *)((int)piVar2 + 1);
      }
LAB_0c9129be:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar25 < piVar2) {
        piVar25 = piVar2;
      }
      if (piVar25 == (int *)0x1) {
        piVar20 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar20) {
          piVar25 = (int *)0x2;
          goto LAB_0c912cba;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar22 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar22 != 0) {
          piVar25 = (int *)0x2;
          goto LAB_0c912a0c;
        }
        *puVar7 = 0;
        piVar25 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c912a2a:
        iVar22 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar22) = 0;
          iVar22 = iVar22 + 4;
        } while (iVar22 != (int)piVar25 * 4);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          uVar13 = (int)piVar25 - 1;
          piVar2 = (int *)piVar20[1];
          if ((uVar13 & (uint)piVar25) != 0) {
            if (piVar25 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar25 * ((uint)piVar2 / (uint)piVar25));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d658;
            piVar17 = (int *)*piVar20;
joined_r0x0c912a68:
            if (piVar17 != (int *)0x0) {
              do {
                piVar21 = (int *)piVar17[1];
                if (piVar25 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
                }
                if (piVar21 != piVar2) {
                  if (*(int *)(*unaff_r11 + (int)piVar21 * 4) != 0) goto code_r0x0c912a7a;
                  *(int **)(*unaff_r11 + (int)piVar21 * 4) = piVar20;
                }
                piVar4 = (int *)*piVar17;
                piVar2 = piVar21;
                piVar20 = piVar17;
                piVar17 = piVar4;
                if (piVar4 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c912ab6;
          }
LAB_0c9130b4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar2 & uVar13) * 4) = 0x2013d658;
          uVar23 = (uint)piVar2 & uVar13;
          piVar2 = (int *)*piVar20;
          while (piVar25 = piVar2, piVar25 != (int *)0x0) {
            uVar19 = piVar25[1] & uVar13;
            if (uVar19 != uVar23) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar25;
                *piVar25 = **(int **)(*unaff_r11 + uVar19 * 4);
                **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar25;
                uVar19 = uVar23;
                piVar25 = piVar20;
              }
            }
            uVar23 = uVar19;
            piVar20 = piVar25;
            piVar2 = (int *)*piVar25;
          }
        }
LAB_0c912ab6:
        piVar20 = (int *)unaff_r11[1];
      }
      else {
        if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
        }
        piVar20 = (int *)unaff_r11[1];
        if (piVar20 < piVar25) {
          cVar27 = SBORROW4((int)piVar25,0x40000000);
          if (piVar25 < (int *)0x40000000) {
            puVar7 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
            iVar22 = *unaff_r11;
            *unaff_r11 = (int)puVar7;
            if (iVar22 != 0) {
LAB_0c912a0c:
              FUN_0c688864(iVar22,unaff_r11[1] << 2);
              puVar7 = (undefined4 *)*unaff_r11;
            }
            unaff_r11[1] = (int)piVar25;
            *puVar7 = 0;
            if (piVar25 != (int *)0x1) goto LAB_0c912a2a;
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              uVar13 = 0;
              piVar2 = (int *)piVar20[1];
              goto LAB_0c9130b4;
            }
            goto LAB_0c912ab6;
          }
          goto LAB_0c913b98;
        }
LAB_0c912cba:
        if (piVar25 < piVar20) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar2 = (int *)FUN_0c14b6ec();
            if (piVar25 < piVar2) {
LAB_0c912de8:
              piVar25 = piVar2;
              if (piVar20 <= piVar2) goto LAB_0c912ab6;
            }
            else {
LAB_0c913250:
              if (piVar25 == (int *)0x0) {
                iVar22 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar22 == 0) {
                  unaff_r11[1] = 0;
                  iVar22 = 0;
                }
                else {
                  FUN_0c688864(iVar22,unaff_r11[1] << 2);
                  iVar22 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                piVar20 = (int *)0x0;
                piVar2 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c9125a0;
              }
            }
LAB_0c912d00:
            cVar27 = SBORROW4((int)piVar25,0x40000000);
            if ((int *)0x3fffffff < piVar25) goto LAB_0c913b98;
          }
          else {
            if ((int *)0x1 < piVar2) {
              piVar2 = (int *)(1 << (0x20U - LZCOUNT((int)piVar2 + -1) & 0xff));
              if (piVar25 < piVar2) goto LAB_0c912de8;
              goto LAB_0c912d00;
            }
            if (piVar2 <= piVar25) goto LAB_0c913250;
            piVar25 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar25;
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar25 * 4);
          iVar22 = *unaff_r11;
          uVar13 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar7;
          if (iVar22 == 0) {
            unaff_r11[1] = uVar13;
          }
          else {
            iVar3 = unaff_r11[1];
            *(uint *)(unaff_r7 + 0x14) = uVar13;
            FUN_0c688864(iVar22,iVar3 << 2);
            uVar13 = *(uint *)(unaff_r7 + 0x14);
            puVar7 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = uVar13;
          }
          uVar23 = 0;
          *puVar7 = 0;
          if (uVar13 == 1) {
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              uVar19 = piVar20[1];
              goto LAB_0c913a40;
            }
          }
          else {
            iVar22 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar22) = 0;
              iVar22 = iVar22 + 4;
            } while ((int)piVar25 * 4 - iVar22 != 0);
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              uVar23 = uVar13 - 1;
              uVar19 = piVar20[1];
              if ((uVar23 & uVar13) != 0) {
                if (uVar13 <= uVar19) {
                  uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
                }
                *(undefined4 *)(*unaff_r11 + uVar19 * 4) = 0x2013d658;
                piVar2 = (int *)*piVar20;
joined_r0x0c912d84:
                if (piVar2 != (int *)0x0) {
                  do {
                    uVar23 = piVar2[1];
                    if (uVar13 <= uVar23) {
                      uVar23 = uVar23 - uVar13 * (uVar23 / uVar13);
                    }
                    if (uVar23 != uVar19) {
                      if (*(int *)(*unaff_r11 + uVar23 * 4) != 0) goto code_r0x0c912d9c;
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar20;
                    }
                    piVar25 = (int *)*piVar2;
                    piVar20 = piVar2;
                    piVar2 = piVar25;
                    uVar19 = uVar23;
                    if (piVar25 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c912ab6;
              }
LAB_0c913a40:
              *(undefined4 *)(*unaff_r11 + (uVar19 & uVar23) * 4) = 0x2013d658;
              uVar13 = uVar19 & uVar23;
              piVar2 = (int *)*piVar20;
              while (piVar25 = piVar2, piVar25 != (int *)0x0) {
                uVar19 = piVar25[1] & uVar23;
                if (uVar19 != uVar13) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar25;
                    *piVar25 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                    **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar25;
                    piVar25 = piVar20;
                    uVar19 = uVar13;
                  }
                }
                uVar13 = uVar19;
                piVar20 = piVar25;
                piVar2 = (int *)*piVar25;
              }
            }
          }
          goto LAB_0c912ab6;
        }
      }
      iVar22 = *unaff_r11;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar20 - 1U);
LAB_0c912b74:
        piVar2 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c9125a0;
      }
      if (unaff_r5 < piVar20) goto LAB_0c912b74;
      piVar2 = (int *)(((int)unaff_r5 - (int)piVar20 * ((uint)unaff_r5 / (uint)piVar20)) * 4);
      piVar25 = *(int **)(iVar22 + (int)piVar2);
      if (piVar25 == (int *)0x0) goto LAB_0c912ade;
LAB_0c9125aa:
      *piVar16 = *piVar25;
      *piVar25 = (int)piVar16;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (puVar8 != (undefined4 *)(unaff_r7 + 0x80)) goto LAB_0c912518;
  }
LAB_0c91215a:
  if ((int)((uint)(byte)unaff_r7[0x70] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) goto LAB_0c913898;
LAB_0c91216e:
    bVar1 = unaff_r7[0x38];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x54] << 0x1f)) goto LAB_0c91216e;
LAB_0c913898:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    bVar1 = unaff_r7[0x38];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  uVar6 = uRam2cb9d86c;
  piVar2 = (int *)0x0;
  *(undefined4 *)(unaff_r7 + 0x18) = 8;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c9d05c5;
  piVar20 = piRam2013d640;
  unaff_r7[0x1d] = 0;
  *(undefined4 *)(unaff_r7 + 0x19) = uVar6;
  unaff_r7[0x28] = 2;
  if (piVar20 == (int *)0x0) {
LAB_0c9125ee:
    piVar2 = piRam2013d640;
    if ((unaff_r7[0x18] & 1) == 0) {
      uVar23 = (uint)((byte)unaff_r7[0x18] >> 1);
      pbVar14 = unaff_r7 + 0x19;
      uVar13 = uVar23;
      pbVar24 = pbVar14;
      if (3 < uVar23) goto LAB_0c91260a;
LAB_0c91282e:
      uVar19 = uVar23;
      uVar13 = uVar23;
      pbVar24 = pbVar14;
      if (uVar23 == 2) goto LAB_0c91283a;
LAB_0c912642:
      if (uVar23 == 3) {
        uVar19 = uVar19 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8;
        goto LAB_0c91264c;
      }
      if (uVar23 == 1) goto LAB_0c91264c;
    }
    else {
      uVar23 = *(uint *)(unaff_r7 + 0x1c);
      pbVar14 = *(byte **)(unaff_r7 + 0x20);
      uVar13 = uVar23;
      pbVar24 = pbVar14;
      if (uVar23 < 4) goto LAB_0c91282e;
LAB_0c91260a:
      pbVar14 = pbVar24 + (uVar13 - 4 & 0xfffffffc) + 4;
      pbVar11 = pbVar24;
      uVar19 = uVar13;
      do {
        pbVar15 = pbVar11 + 4;
        uVar19 = uVar19 * 0x5bd1e995 ^
                 (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar11 = pbVar15;
      } while (pbVar15 != pbVar14);
      uVar23 = uVar13 & 3;
      if (uVar23 != 2) goto LAB_0c912642;
LAB_0c91283a:
      uVar19 = uVar19 ^ (uint)pbVar14[1] << 8;
LAB_0c91264c:
      uVar19 = (*pbVar14 ^ uVar19) * 0x5bd1e995;
    }
    uVar23 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)(uVar23 ^ uVar23 >> 0xf);
    if (piRam2013d640 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
    else {
      uVar19 = (int)piRam2013d640 - 1;
      uVar23 = (uint)piRam2013d640 & uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar23;
      if (uVar23 == 0) {
        piVar16 = (int *)((uint)piVar20 & uVar19);
      }
      else {
        piVar16 = piVar20;
        if (piVar2 <= piVar20) {
          piVar16 = (int *)((int)piVar20 - (int)piVar2 * ((uint)piVar20 / (uint)piVar2));
        }
      }
      piVar25 = (int *)piRam2013d63c[(int)piVar16];
      *(int *)(unaff_r7 + 0x14) = (int)piVar16 << 2;
      if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0xc) = pbVar24;
        do {
          piVar17 = (int *)piVar25[1];
          if (piVar20 == piVar17) {
LAB_0c9126c0:
            uVar23 = (uint)*(byte *)(piVar25 + 2);
            piVar17 = piVar25 + 2;
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c9126cc;
LAB_0c9127f0:
            if (uVar13 == uVar23 >> 1) {
              if (uVar13 == 0) goto LAB_0c91276a;
              pcVar12 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
              piVar21 = piVar17;
              while( true ) {
                piVar21 = (int *)((int)piVar21 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar21 != *pcVar12) break;
                if ((char *)((int)piVar17 + ((uVar23 >> 1) - (int)piVar21)) == (char *)0x0)
                goto LAB_0c91276a;
              }
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x10) != 0) {
              do {
                if (piVar2 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar2 * ((uint)piVar17 / (uint)piVar2));
                }
                if ((piVar16 != piVar17) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c9126ea;
                piVar17 = (int *)piVar25[1];
              } while (piVar20 != piVar17);
              goto LAB_0c9126c0;
            }
            do {
              if ((piVar16 != (int *)(uVar19 & (uint)piVar17)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c9126ea;
              piVar17 = (int *)piVar25[1];
            } while (piVar20 != piVar17);
            uVar23 = (uint)*(byte *)(piVar25 + 2);
            piVar17 = piVar25 + 2;
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c9127f0;
LAB_0c9126cc:
            if ((piVar17[1] == uVar13) &&
               (iVar22 = FUN_0c130b48(piVar17[2],*(undefined4 *)(unaff_r7 + 0xc)), iVar22 == 0))
            goto LAB_0c91276a;
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
    }
LAB_0c9126ea:
    unaff_r5 = (int *)FUN_0c689664(0x1c);
    if (unaff_r5 + 2 != (int *)0x0) {
      if ((int)((uint)(byte)unaff_r7[0x18] << 0x1f) < 0) {
        uVar13 = *(uint *)(unaff_r7 + 0x1c);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
        if (uVar13 < 0xb) {
          *(char *)(unaff_r5 + 2) = (char)(uVar13 << 1);
          iVar22 = (int)unaff_r5 + 9;
        }
        else {
          cVar27 = SCARRY4(uVar13,0x11);
          if (0xffffffef < uVar13) goto LAB_0c913b98;
          uVar23 = uVar13 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar23;
          iVar22 = FUN_0c689664(uVar23);
          uVar23 = *(uint *)(unaff_r7 + 0x10);
          unaff_r5[4] = iVar22;
          unaff_r5[2] = uVar23 | 1;
          unaff_r5[3] = uVar13;
        }
        func_0x0ca00680(iVar22,uVar6,uVar13 + 1);
      }
      else {
        iVar22 = *(int *)(unaff_r7 + 0x1c);
        iVar3 = *(int *)(unaff_r7 + 0x20);
        unaff_r5[2] = *(int *)(unaff_r7 + 0x18);
        unaff_r5[3] = iVar22;
        unaff_r5[4] = iVar3;
      }
      iVar22 = *(int *)(unaff_r7 + 0x28);
      unaff_r5[5] = *(int *)(unaff_r7 + 0x24);
      unaff_r5[6] = iVar22;
    }
    fVar28 = fRam2013d64c;
    fVar30 = (float)(uRam2013d648 + 1);
    fVar29 = (float)piVar2 * fRam2013d64c;
    unaff_r5[1] = (int)piVar20;
    *unaff_r5 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar2 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c91286c;
      }
      iVar22 = *(int *)(unaff_r7 + 0x14);
      piVar16 = piRam2013d63c;
LAB_0c912756:
      piVar20 = *(int **)((int)piVar16 + iVar22);
      if (piVar20 != (int *)0x0) goto LAB_0c91275e;
LAB_0c912984:
      *unaff_r5 = (int)piRam2013d644;
      piRam2013d644 = unaff_r5;
      *(int ***)((int)piVar16 + *(int *)(unaff_r7 + 0x14)) = &piRam2013d644;
      if (*unaff_r5 != 0) {
        piVar20 = *(int **)(*unaff_r5 + 4);
        if (((uint)piVar2 & (int)piVar2 - 1U) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar2 - 1U);
        }
        else if (piVar2 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar2 * ((uint)piVar20 / (uint)piVar2));
        }
        piRam2013d63c[(int)piVar20] = (int)unaff_r5;
      }
    }
    else {
      piVar16 = (int *)((int)piVar2 * 2);
      if (piVar2 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar2 - 1U & (uint)piVar2) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c91286c:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar25 < piVar16) {
        piVar25 = piVar16;
      }
      if (piVar25 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d640) {
          piVar25 = (int *)0x2;
          goto LAB_0c912b94;
        }
        piVar2 = (int *)FUN_0c689664(8);
        if (piRam2013d63c != (int *)0x0) {
          piVar25 = (int *)0x2;
          piVar16 = piRam2013d63c;
          piRam2013d63c = piVar2;
LAB_0c9128b6:
          FUN_0c688864(piVar16,(int)piRam2013d640 << 2);
          goto LAB_0c9128c0;
        }
        piVar25 = (int *)0x2;
        piRam2013d63c = piVar2;
        *piVar2 = 0;
        piRam2013d640 = (int *)0x2;
LAB_0c9128d0:
        iVar22 = 4;
        do {
          *(undefined4 *)((int)piRam2013d63c + iVar22) = 0;
          piVar2 = piRam2013d644;
          iVar22 = iVar22 + 4;
        } while ((int)piVar25 * 4 != iVar22);
        if (piRam2013d644 != (int *)0x0) {
          uVar13 = (int)piVar25 - 1;
          piVar16 = (int *)piRam2013d644[1];
          if ((uVar13 & (uint)piVar25) != 0) {
            if (piVar25 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar25 * ((uint)piVar16 / (uint)piVar25));
            }
            piRam2013d63c[(int)piVar16] = (int)&piRam2013d644;
            piVar17 = (int *)*piVar2;
joined_r0x0c912910:
            if (piVar17 != (int *)0x0) {
              do {
                piVar21 = piVar17;
                piVar4 = (int *)piVar21[1];
                if (piVar25 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                }
                if (piVar4 != piVar16) {
                  if (piRam2013d63c[(int)piVar4] != 0) goto code_r0x0c912920;
                  piRam2013d63c[(int)piVar4] = (int)piVar2;
                }
                piVar17 = (int *)*piVar21;
                piVar2 = piVar21;
                piVar16 = piVar4;
                if ((int *)*piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c91295c;
          }
LAB_0c91302a:
          piVar2 = piRam2013d644;
          piRam2013d63c[(uint)piVar16 & uVar13] = (int)&piRam2013d644;
          uVar23 = (uint)piVar16 & uVar13;
          piVar16 = (int *)*piVar2;
          while (piVar25 = piVar16, piVar25 != (int *)0x0) {
            while (uVar19 = piVar25[1] & uVar13, uVar19 != uVar23) {
              if (piRam2013d63c[uVar19] == 0) {
                piRam2013d63c[uVar19] = (int)piVar2;
                break;
              }
              *piVar2 = *piVar25;
              *piVar25 = *(int *)piRam2013d63c[uVar19];
              *(int **)piRam2013d63c[uVar19] = piVar25;
              piVar25 = (int *)*piVar2;
              if (piVar25 == (int *)0x0) goto LAB_0c91295c;
            }
            uVar23 = uVar19;
            piVar2 = piVar25;
            piVar16 = (int *)*piVar25;
          }
        }
      }
      else {
        if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
        }
        if (piRam2013d640 < piVar25) {
          cVar27 = SBORROW4((int)piVar25,0x40000000);
          if ((int *)0x3fffffff < piVar25) goto LAB_0c913b98;
          piVar2 = (int *)FUN_0c689664((int)piVar25 << 2);
          bVar26 = piRam2013d63c != (int *)0x0;
          piVar16 = piRam2013d63c;
          piRam2013d63c = piVar2;
          if (bVar26) goto LAB_0c9128b6;
LAB_0c9128c0:
          uVar13 = 0;
          piRam2013d640 = piVar25;
          *piRam2013d63c = 0;
          if (piVar25 != (int *)0x1) goto LAB_0c9128d0;
          if (piRam2013d644 != (int *)0x0) {
            piVar16 = (int *)piRam2013d644[1];
            goto LAB_0c91302a;
          }
        }
        else {
LAB_0c912b94:
          piVar2 = piRam2013d640;
          if (piVar25 < piRam2013d640) {
            fVar28 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piRam2013d640 < (int *)0x3) ||
               (((int)piRam2013d640 - 1U & (uint)piRam2013d640) != 0)) {
              piVar16 = (int *)FUN_0c14b6ec();
              if (piVar25 < piVar16) {
LAB_0c912ca6:
                piVar25 = piVar16;
                if (piVar2 <= piVar16) goto LAB_0c91295c;
              }
              else {
LAB_0c9131c8:
                piVar2 = piRam2013d63c;
                if (piVar25 == (int *)0x0) {
                  bVar26 = piRam2013d63c != (int *)0x0;
                  piVar16 = piRam2013d63c;
                  piRam2013d63c = piVar25;
                  if (bVar26) {
                    FUN_0c688864(piVar2,(int)piRam2013d640 << 2);
                    piVar16 = piRam2013d63c;
                  }
                  iVar22 = (int)piVar20 << 2;
                  piVar2 = (int *)0x0;
                  piRam2013d640 = piVar25;
                  *(int *)(unaff_r7 + 0x14) = iVar22;
                  goto LAB_0c912756;
                }
              }
LAB_0c912be4:
              cVar27 = SBORROW4((int)piVar25,0x40000000);
              if ((int *)0x3fffffff < piVar25) goto LAB_0c913b98;
            }
            else {
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar25 < piVar16) goto LAB_0c912ca6;
                goto LAB_0c912be4;
              }
              if (piVar16 <= piVar25) goto LAB_0c9131c8;
              piVar25 = (int *)0x1;
            }
            piVar16 = (int *)FUN_0c689664((int)piVar25 * 4);
            piVar2 = piRam2013d63c;
            bVar26 = piRam2013d63c != (int *)0x0;
            piRam2013d63c = piVar16;
            if (bVar26) {
              FUN_0c688864(piVar2,(int)piRam2013d640 << 2);
            }
            uVar13 = 0;
            piRam2013d640 = piVar25;
            *piRam2013d63c = 0;
            if (piVar25 == (int *)0x1) {
              if (piRam2013d644 != (int *)0x0) {
                piVar2 = (int *)piRam2013d644[1];
LAB_0c913992:
                piVar16 = piRam2013d644;
                piRam2013d63c[(uint)piVar2 & uVar13] = (int)&piRam2013d644;
                uVar23 = (uint)piVar2 & uVar13;
                piVar2 = (int *)*piVar16;
                while (piVar25 = piVar2, piVar25 != (int *)0x0) {
                  uVar19 = piVar25[1] & uVar13;
                  if (uVar19 != uVar23) {
                    if (piRam2013d63c[uVar19] == 0) {
                      piRam2013d63c[uVar19] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar25;
                      *piVar25 = *(int *)piRam2013d63c[uVar19];
                      *(int **)piRam2013d63c[uVar19] = piVar25;
                      piVar25 = piVar16;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar16 = piVar25;
                  piVar2 = (int *)*piVar25;
                }
              }
            }
            else {
              iVar22 = 4;
              do {
                *(undefined4 *)((int)piRam2013d63c + iVar22) = 0;
                piVar16 = piRam2013d644;
                iVar22 = iVar22 + 4;
              } while ((int)piVar25 * 4 != iVar22);
              if (piRam2013d644 != (int *)0x0) {
                uVar13 = (int)piVar25 - 1;
                piVar2 = (int *)piRam2013d644[1];
                if ((uVar13 & (uint)piVar25) == 0) goto LAB_0c913992;
                if (piVar25 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar25 * ((uint)piVar2 / (uint)piVar25));
                }
                piRam2013d63c[(int)piVar2] = (int)&piRam2013d644;
                piVar17 = (int *)*piVar16;
                while (piVar21 = piVar17, piVar21 != (int *)0x0) {
                  piVar4 = (int *)piVar21[1];
                  if (piVar25 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                  }
                  if (piVar4 != piVar2) {
                    if (piRam2013d63c[(int)piVar4] == 0) {
                      piRam2013d63c[(int)piVar4] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar21;
                      *piVar21 = *(int *)piRam2013d63c[(int)piVar4];
                      *(int **)piRam2013d63c[(int)piVar4] = piVar21;
                      piVar21 = piVar16;
                      piVar4 = piVar2;
                    }
                  }
                  piVar2 = piVar4;
                  piVar16 = piVar21;
                  piVar17 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c91295c:
      piVar2 = piRam2013d640;
      piVar16 = piRam2013d63c;
      if (((int)piRam2013d640 - 1U & (uint)piRam2013d640) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piRam2013d640 - 1U);
LAB_0c912b6c:
        iVar22 = (int)piVar20 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar22;
        goto LAB_0c912756;
      }
      if (piVar20 < piRam2013d640) goto LAB_0c912b6c;
      iVar22 = (int)piVar20 - (int)piRam2013d640 * ((uint)piVar20 / (uint)piRam2013d640);
      *(int *)(unaff_r7 + 0x14) = iVar22 * 4;
      piVar20 = (int *)piVar16[iVar22];
      if (piVar20 == (int *)0x0) goto LAB_0c912984;
LAB_0c91275e:
      *unaff_r5 = *piVar20;
      *piVar20 = (int)unaff_r5;
    }
    uRam2013d648 = uRam2013d648 + 1;
  }
  else {
    do {
      piRam2013d63c[(int)piVar2] = 0;
      piVar16 = piRam2013d644;
      piVar2 = (int *)((int)piVar2 + 1);
    } while (piVar20 != piVar2);
    piRam2013d644 = (int *)0x0;
    uRam2013d648 = 0;
    if (piVar16 == (int *)0x0) goto LAB_0c9125ee;
    pbVar24 = (byte *)(piVar16 + 2);
    FUN_0c15daf8(pbVar24,unaff_r7 + 0x18);
    piVar16[5] = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(piVar16 + 6) = unaff_r7[0x28];
    if ((int)((uint)*(byte *)(piVar16 + 2) << 0x1f) < 0) {
      piVar20 = (int *)piVar16[3];
      pbVar14 = (byte *)piVar16[4];
    }
    else {
      piVar20 = (int *)(uint)(*(byte *)(piVar16 + 2) >> 1);
      pbVar14 = (byte *)((int)piVar16 + 9);
    }
    piVar2 = (int *)*piVar16;
    unaff_r5 = piVar20;
    if ((int *)0x3 < piVar20) {
      pbVar11 = pbVar14;
      piVar25 = piVar20;
      do {
        pbVar15 = pbVar11 + 4;
        piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                         (*(int *)pbVar11 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar11 = pbVar15;
      } while (pbVar15 != pbVar14 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar20 & 3);
      pbVar14 = pbVar14 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
      piVar20 = piVar25;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c912e1c:
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar14[1] << 8);
LAB_0c912230:
      piVar20 = (int *)(((uint)*pbVar14 ^ (uint)piVar20) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c912e1c;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c912230;
    }
    uVar13 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
    piVar17 = (int *)(uVar13 ^ uVar13 >> 0xf);
    piVar16[1] = (int)piVar17;
    piVar25 = piRam2013d640;
    if (piRam2013d640 == (int *)0x0) {
      fVar28 = fRam2013d64c * 0.0;
      fVar29 = (float)(uRam2013d648 + 1);
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        piVar17 = (int *)0x1;
      }
      else {
        piVar20 = (int *)0x0;
LAB_0c91301a:
        piVar17 = (int *)((int)piVar20 + 1);
      }
      fVar28 = (float)FPRoundInt(fVar29 / fRam2013d64c,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar20 < piVar17) {
        piVar20 = piVar17;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piVar25) {
          piVar20 = (int *)0x2;
          goto LAB_0c912e8a;
        }
        piVar25 = (int *)FUN_0c689664(8);
        if (piRam2013d63c != (int *)0x0) {
          piVar20 = (int *)0x2;
          piVar17 = piRam2013d63c;
          piRam2013d63c = piVar25;
LAB_0c912374:
          FUN_0c688864(piVar17,(int)piRam2013d640 << 2);
          goto LAB_0c91237e;
        }
        piVar20 = (int *)0x2;
        piRam2013d63c = piVar25;
        *piVar25 = 0;
        piRam2013d640 = (int *)0x2;
LAB_0c91238a:
        iVar22 = 4;
        do {
          *(undefined4 *)((int)piRam2013d63c + iVar22) = 0;
          piVar17 = piRam2013d644;
          iVar22 = iVar22 + 4;
        } while (iVar22 != (int)piVar20 * 4);
        piVar25 = piRam2013d640;
        if (piRam2013d644 != (int *)0x0) {
          uVar13 = (int)piVar20 - 1;
          piVar21 = (int *)piRam2013d644[1];
          if ((uVar13 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
            }
            piRam2013d63c[(int)piVar21] = (int)&piRam2013d644;
            piVar4 = (int *)*piVar17;
joined_r0x0c9123bc:
            piVar25 = piRam2013d640;
            if (piVar4 != (int *)0x0) {
              do {
                piVar5 = piVar4;
                piVar18 = (int *)piVar5[1];
                if (piVar20 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
                }
                if (piVar18 != piVar21) {
                  if (piRam2013d63c[(int)piVar18] != 0) goto code_r0x0c9123e0;
                  piRam2013d63c[(int)piVar18] = (int)piVar17;
                }
                piVar4 = (int *)*piVar5;
                piVar17 = piVar5;
                piVar25 = piRam2013d640;
                piVar21 = piVar18;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c91241a;
          }
LAB_0c9131fc:
          piVar20 = piRam2013d644;
          piRam2013d63c[(uint)piVar21 & uVar13] = (int)&piRam2013d644;
          uVar23 = (uint)piVar21 & uVar13;
          piVar25 = (int *)*piVar20;
          while (piVar17 = piVar25, piVar25 = piRam2013d640, piVar17 != (int *)0x0) {
            uVar19 = piVar17[1] & uVar13;
            if (uVar19 != uVar23) {
              if (piRam2013d63c[uVar19] == 0) {
                piRam2013d63c[uVar19] = (int)piVar20;
              }
              else {
                *piVar20 = *piVar17;
                *piVar17 = *(int *)piRam2013d63c[uVar19];
                *(int **)piRam2013d63c[uVar19] = piVar17;
                piVar17 = piVar20;
                uVar19 = uVar23;
              }
            }
            uVar23 = uVar19;
            piVar20 = piVar17;
            piVar25 = (int *)*piVar17;
          }
        }
      }
      else {
LAB_0c912350:
        if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
          piVar25 = piRam2013d640;
        }
        if (piVar25 < piVar20) {
          cVar27 = SBORROW4((int)piVar20,0x40000000);
          if ((int *)0x3fffffff < piVar20) goto LAB_0c913b98;
          piVar25 = (int *)FUN_0c689664((int)piVar20 << 2);
          bVar26 = piRam2013d63c != (int *)0x0;
          piVar17 = piRam2013d63c;
          piRam2013d63c = piVar25;
          if (bVar26) goto LAB_0c912374;
LAB_0c91237e:
          uVar13 = 0;
          piRam2013d640 = piVar20;
          *piRam2013d63c = 0;
          if (piVar20 != (int *)0x1) goto LAB_0c91238a;
          piVar25 = piRam2013d640;
          if (piRam2013d644 != (int *)0x0) {
            piVar21 = (int *)piRam2013d644[1];
            goto LAB_0c9131fc;
          }
        }
        else {
LAB_0c912e8a:
          if (piVar20 < piVar25) goto LAB_0c912e90;
        }
      }
      goto LAB_0c91241a;
    }
    uVar13 = (int)piRam2013d640 - 1;
    uVar23 = (uint)piRam2013d640 & uVar13;
    *(uint *)(unaff_r7 + 0x14) = uVar13;
    piVar20 = piRam2013d63c;
    if (uVar23 == 0) {
      piVar21 = (int *)(uVar13 & (uint)piVar17);
    }
    else {
      piVar21 = piVar17;
      if (piVar25 <= piVar17) {
        piVar21 = (int *)((int)piVar17 - (int)piVar25 * ((uint)piVar17 / (uint)piVar25));
      }
    }
    piVar4 = piRam2013d63c;
    if (((undefined4 *)piRam2013d63c[(int)piVar21] != (undefined4 *)0x0) &&
       (unaff_r5 = *(int **)piRam2013d63c[(int)piVar21], unaff_r5 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0xc) = piVar16;
      *(int **)(unaff_r7 + 0x10) = piVar2;
      *(uint *)(unaff_r7 + 8) = uVar13;
      *(int **)(unaff_r7 + 4) = piVar20;
      do {
        piVar20 = (int *)unaff_r5[1];
        if (piVar17 != piVar20) {
          if (uVar23 == 0) {
            do {
              if ((piVar21 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 0x14))) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c9122e8;
              piVar20 = (int *)unaff_r5[1];
            } while (piVar17 != piVar20);
          }
          else {
            do {
              if (piVar25 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
              }
              if ((piVar21 != piVar20) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c9122e8;
              piVar20 = (int *)unaff_r5[1];
            } while (piVar17 != piVar20);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar24 << 0x1f) < 0) goto LAB_0c912b4e;
          if (uVar13 != *pbVar24 >> 1) goto LAB_0c9122e2;
          iVar22 = (int)piVar16 + 9;
LAB_0c912b26:
          if (uVar13 != 0) {
            pcVar12 = (char *)(iVar22 + -1);
            piVar20 = unaff_r5 + 2;
            while( true ) {
              piVar20 = (int *)((int)piVar20 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar20 != *pcVar12) break;
              if ((int)unaff_r5 + (uVar13 - (int)piVar20) + 8 == 0) goto LAB_0c912b48;
            }
            goto LAB_0c9122e2;
          }
LAB_0c912b48:
          piVar2 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c912456;
        }
        uVar13 = unaff_r5[3];
        if ((int)((uint)*pbVar24 << 0x1f) < 0) {
LAB_0c912b4e:
          if (uVar13 == piVar16[3]) {
            iVar22 = piVar16[4];
            if ((bVar1 & 1) == 0) goto LAB_0c912b26;
            iVar3 = unaff_r5[4];
            goto LAB_0c9122d8;
          }
        }
        else if (uVar13 == *pbVar24 >> 1) {
          iVar3 = unaff_r5[4];
          iVar22 = (int)piVar16 + 9;
LAB_0c9122d8:
          iVar22 = FUN_0c130b48(iVar3,iVar22);
          if (iVar22 == 0) goto LAB_0c912b48;
        }
LAB_0c9122e2:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c9122e8:
      uVar13 = *(uint *)(unaff_r7 + 8);
      piVar16 = *(int **)(unaff_r7 + 0xc);
      piVar2 = *(int **)(unaff_r7 + 0x10);
      piVar4 = *(int **)(unaff_r7 + 4);
    }
    fVar29 = (float)(uRam2013d648 + 1);
    fVar28 = (float)piVar25 * fRam2013d64c;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c912428:
      if (uVar23 == 0) goto LAB_0c912ee4;
      if (piVar25 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar25 * ((uint)piVar17 / (uint)piVar25));
      }
      piVar20 = (int *)piVar4[(int)piVar17];
      if (piVar20 == (int *)0x0) goto LAB_0c912ef6;
LAB_0c912446:
      *piVar16 = *piVar20;
      *piVar20 = (int)piVar16;
    }
    else {
      piVar20 = (int *)((int)piVar25 * 2);
      if (piVar25 < (int *)0x3) goto LAB_0c91301a;
      fVar28 = (float)FPRoundInt(fVar29 / fRam2013d64c,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar25) != 0) {
        piVar20 = (int *)((int)piVar20 + 1);
      }
      if (piVar20 < piVar17) {
        piVar20 = piVar17;
      }
      if (piVar20 != (int *)0x1) goto LAB_0c912350;
      piVar20 = (int *)0x2;
LAB_0c912e90:
      fVar28 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      unaff_r5 = piVar20;
      if (((int *)0x2 < piVar25) && (((int)piVar25 - 1U & (uint)piVar25) == 0)) {
        if ((int *)0x1 < piVar17) {
          piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
          if (piVar20 < piVar17) goto LAB_0c9132c2;
          goto LAB_0c9132c8;
        }
        if (piVar17 <= piVar20) goto LAB_0c912ec0;
        unaff_r5 = (int *)0x1;
LAB_0c9132d0:
        piVar25 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar20 = piRam2013d63c;
        bVar26 = piRam2013d63c != (int *)0x0;
        piRam2013d63c = piVar25;
        if (bVar26) {
          FUN_0c688864(piVar20,(int)piRam2013d640 << 2);
        }
        uVar13 = 0;
        piRam2013d640 = unaff_r5;
        *piRam2013d63c = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar25 = piRam2013d640;
          if (piRam2013d644 != (int *)0x0) {
            piVar20 = (int *)piRam2013d644[1];
LAB_0c913b22:
            piVar17 = piRam2013d644;
            piRam2013d63c[(uint)piVar20 & uVar13] = (int)&piRam2013d644;
            uVar23 = (uint)piVar20 & uVar13;
            piVar20 = (int *)*piVar17;
            while (piVar21 = piVar20, piVar25 = piRam2013d640, piVar21 != (int *)0x0) {
              uVar19 = piVar21[1] & uVar13;
              if (uVar19 != uVar23) {
                if (piRam2013d63c[uVar19] == 0) {
                  piRam2013d63c[uVar19] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar21;
                  *piVar21 = *(int *)piRam2013d63c[uVar19];
                  *(int **)piRam2013d63c[uVar19] = piVar21;
                  uVar19 = uVar23;
                  piVar21 = piVar17;
                }
              }
              uVar23 = uVar19;
              piVar17 = piVar21;
              piVar20 = (int *)*piVar21;
            }
          }
        }
        else {
          iVar22 = 4;
          do {
            *(undefined4 *)((int)piRam2013d63c + iVar22) = 0;
            piVar17 = piRam2013d644;
            iVar22 = iVar22 + 4;
          } while ((int)unaff_r5 * 4 - iVar22 != 0);
          piVar25 = piRam2013d640;
          if (piRam2013d644 != (int *)0x0) {
            uVar13 = (int)unaff_r5 - 1;
            piVar20 = (int *)piRam2013d644[1];
            if ((uVar13 & (uint)unaff_r5) == 0) goto LAB_0c913b22;
            if (unaff_r5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
            }
            piRam2013d63c[(int)piVar20] = (int)&piRam2013d644;
            piVar25 = (int *)*piVar17;
            while (piVar21 = piVar25, piVar25 = piRam2013d640, piVar21 != (int *)0x0) {
              piVar4 = (int *)piVar21[1];
              if (unaff_r5 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)unaff_r5 * ((uint)piVar4 / (uint)unaff_r5));
              }
              if (piVar4 != piVar20) {
                if (piRam2013d63c[(int)piVar4] == 0) {
                  piRam2013d63c[(int)piVar4] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar21;
                  *piVar21 = *(int *)piRam2013d63c[(int)piVar4];
                  *(int **)piRam2013d63c[(int)piVar4] = piVar21;
                  piVar21 = piVar17;
                  piVar4 = piVar20;
                }
              }
              piVar20 = piVar4;
              piVar17 = piVar21;
              piVar25 = (int *)*piVar21;
            }
          }
        }
LAB_0c91241a:
        uVar13 = (int)piVar25 - 1;
        piVar17 = (int *)piVar16[1];
        uVar23 = (uint)piVar25 & uVar13;
        piVar4 = piRam2013d63c;
        goto LAB_0c912428;
      }
      piVar17 = (int *)FUN_0c14b6ec(piVar17);
      if (piVar20 < piVar17) {
LAB_0c9132c2:
        bVar26 = piVar25 <= piVar17;
        unaff_r5 = piVar17;
        piVar25 = piRam2013d640;
        if (bVar26) goto LAB_0c91241a;
LAB_0c9132c8:
        cVar27 = SBORROW4((int)unaff_r5,0x40000000);
        if ((int *)0x3fffffff < unaff_r5) goto LAB_0c913b98;
        goto LAB_0c9132d0;
      }
LAB_0c912ec0:
      piVar25 = piRam2013d63c;
      if (piVar20 != (int *)0x0) goto LAB_0c9132c8;
      bVar26 = piRam2013d63c != (int *)0x0;
      piVar4 = piRam2013d63c;
      piRam2013d63c = piVar20;
      if (bVar26) {
        FUN_0c688864(piVar25,(int)piRam2013d640 << 2);
        piVar4 = piRam2013d63c;
      }
      piVar25 = (int *)0x0;
      uVar13 = 0xffffffff;
      piVar17 = (int *)piVar16[1];
      piRam2013d640 = piVar20;
LAB_0c912ee4:
      piVar17 = (int *)((uint)piVar17 & uVar13);
      piVar20 = (int *)piVar4[(int)piVar17];
      uVar23 = 0;
      if (piVar20 != (int *)0x0) goto LAB_0c912446;
LAB_0c912ef6:
      *piVar16 = (int)piRam2013d644;
      piRam2013d644 = piVar16;
      piRam2013d63c[(int)piVar17] = (int)&piRam2013d644;
      if (*piVar16 != 0) {
        piVar20 = *(int **)(*piVar16 + 4);
        if (uVar23 == 0) {
          piVar20 = (int *)((uint)piVar20 & uVar13);
        }
        else if (piVar25 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
        }
        piRam2013d63c[(int)piVar20] = (int)piVar16;
      }
    }
    uRam2013d648 = uRam2013d648 + 1;
LAB_0c912456:
    if (piVar2 != (int *)0x0) {
      bVar1 = *(byte *)(piVar2 + 2);
      piVar20 = (int *)*piVar2;
      while( true ) {
        piVar16 = piVar20;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar2[4],piVar2[2] & 0xfffffffe);
          FUN_0c688864(piVar2,0x1c);
        }
        else {
          FUN_0c688864(piVar2,0x1c);
        }
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 2);
        piVar20 = (int *)*piVar16;
        piVar2 = piVar16;
      }
    }
  }
LAB_0c91276a:
  if ((int)((uint)(byte)unaff_r7[0x18] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
    if (iRam2013d630 << 0x1f < 0) goto LAB_0c91384a;
LAB_0c91277c:
    uVar6 = uRam2013d638;
    piVar20 = piRam2013d634;
    *(int *)(unaff_r7 + 0x2c) = iRam2013d630;
    *(int **)(unaff_r7 + 0x30) = piVar20;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
  }
  else {
    if (-1 < iRam2013d630 << 0x1f) goto LAB_0c91277c;
LAB_0c91384a:
    uVar6 = uRam2013d638;
    piVar2 = piRam2013d634;
    piVar20 = &iRam2013d630;
    if (piRam2013d634 < (int *)0xb) {
      unaff_r7[0x2c] = (char)((int)piRam2013d634 << 1);
      puVar9 = unaff_r7 + 0x2d;
    }
    else {
      cVar27 = SCARRY4((int)piRam2013d634,0x11);
      unaff_r5 = piRam2013d634;
      if ((int *)0xffffffef < piRam2013d634) goto LAB_0c913b98;
      piVar20 = piRam2013d634 + 4;
      puVar9 = (undefined1 *)FUN_0c689664((uint)piVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x2c) = (uint)piVar20 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x30) = piVar2;
      *(undefined1 **)(unaff_r7 + 0x34) = puVar9;
    }
    func_0x0ca00680(puVar9,uVar6,(int)piVar2 + 1);
  }
  unaff_r5 = (int *)(unaff_r7 + 0x2c);
  piVar20 = &iRam2013d630;
  uVar6 = FUN_0c8cb898();
  FUN_0c910718(unaff_r5,0x2013d650,uVar6);
  piVar2 = piRam2013d634;
  uVar6 = uRam2013d638;
  if ((int)((uint)(byte)unaff_r7[0x2c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    piVar2 = piRam2013d634;
    uVar6 = uRam2013d638;
  }
  piRam2013d634 = piVar2;
  uRam2013d638 = uVar6;
  if (iRam2013d630 << 0x1f < 0) {
    if (piVar2 < (int *)0xb) {
      unaff_r7[0x2c] = (char)((int)piVar2 << 1);
      puVar9 = unaff_r7 + 0x2d;
    }
    else {
      cVar27 = SCARRY4((int)piVar2,0x11);
      if ((int *)0xffffffef < piVar2) {
LAB_0c913b98:
        iVar10 = heapcheck();
        iVar3 = iRam0000001f;
        piVar2 = piRam0000001b;
        uVar13 = uRam00000017;
        iVar22 = iRam00000013;
        if (cVar27 == '\0') {
          piStack_c = unaff_r5;
          piStack_10 = piVar20;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_24 = iVar22;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar3;
          if (iVar3 != 0) {
            uVar23 = piVar2[1];
            if ((uVar13 & uVar13 - 1) == 0) {
              uVar23 = uVar23 & uVar13 - 1;
            }
            else if (uVar13 <= uVar23) {
              uVar23 = uVar23 - uVar13 * (uVar23 / uVar13);
            }
            *(int ***)(iVar22 + uVar23 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar13 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar13 = uVar13 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar13) {
                uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
            }
          }
          if (piVar2 != (int *)0x0) {
            bVar1 = *(byte *)(piVar2 + 5);
            piVar20 = (int *)*piVar2;
            while( true ) {
              piVar16 = piVar20;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
                FUN_0c688864(piVar2,0x24);
              }
              else {
                FUN_0c688864(piVar2,0x24);
              }
              if (piVar16 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar16 + 5);
              piVar20 = (int *)*piVar16;
              piVar2 = piVar16;
            }
          }
          iVar10 = iStack_24;
          unaff_r7 = auStack_28;
          iStack_24 = 0;
          if (iVar10 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar10,*(int *)(unaff_r7 + 8) << 2);
        return;
      }
      puVar9 = (undefined1 *)FUN_0c689664((uint)(piVar2 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x2c) = (uint)(piVar2 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x30) = piVar2;
      *(undefined1 **)(unaff_r7 + 0x34) = puVar9;
    }
    func_0x0ca00680(puVar9,uVar6,(int)piVar2 + 1);
  }
  else {
    *unaff_r5 = iRam2013d630;
    *(int **)(unaff_r7 + 0x30) = piVar2;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c9112dc(unaff_r5,&piRam2013d63c,uVar6);
  if (-1 < (int)((uint)(byte)unaff_r7[0x2c] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  return;
}


