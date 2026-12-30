// FUN_0c926948 @ 0xc926948  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c926948(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *in_r3;
  byte *pbVar20;
  uint uVar21;
  int unaff_r4;
  byte *unaff_r5;
  undefined1 *unaff_r7;
  undefined4 *unaff_r8;
  byte *pbVar22;
  byte *unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  int *piVar23;
  byte *pbVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c926948:
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)in_r3;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    in_r3 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r10;
  }
  pbVar16 = (byte *)0x0;
  *in_r3 = 0;
  if (unaff_r10 == (byte *)0x1) {
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 != (int *)0x0) {
      pbVar6 = (byte *)piVar10[1];
LAB_0c926d6e:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar6 & (uint)pbVar16) * 4) = 0x2013d764;
      uVar15 = (uint)pbVar6 & (uint)pbVar16;
      piVar18 = (int *)*piVar10;
      while (piVar23 = piVar18, piVar23 != (int *)0x0) {
        uVar12 = piVar23[1] & (uint)pbVar16;
        if (uVar12 != uVar15) {
          if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar12 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar23;
            *piVar23 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
            **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar23;
            uVar12 = uVar15;
            piVar23 = piVar10;
          }
        }
        uVar15 = uVar12;
        piVar10 = piVar23;
        piVar18 = (int *)*piVar23;
      }
    }
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while (unaff_r4 != iVar5);
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 != (int *)0x0) {
      pbVar16 = unaff_r10 + -1;
      pbVar6 = (byte *)piVar10[1];
      if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c926d6e;
      if (unaff_r10 <= pbVar6) {
        pbVar6 = pbVar6 + -((int)unaff_r10 * ((uint)pbVar6 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar6 * 4) = 0x2013d764;
LAB_0c9269aa:
      piVar18 = piVar10;
      pbVar16 = pbVar6;
      piVar10 = (int *)*piVar18;
      if (piVar10 != (int *)0x0) {
        while( true ) {
          pbVar6 = (byte *)piVar10[1];
          if (unaff_r10 <= pbVar6) {
            pbVar6 = pbVar6 + -((int)unaff_r10 * ((uint)pbVar6 / (uint)unaff_r10));
          }
          if (pbVar6 == pbVar16) goto LAB_0c9269aa;
          if (*(int *)(*unaff_r11 + (int)pbVar6 * 4) == 0) break;
          *piVar18 = *piVar10;
          *piVar10 = **(int **)(*unaff_r11 + (int)pbVar6 * 4);
          **(undefined4 **)(*unaff_r11 + (int)pbVar6 * 4) = piVar10;
          piVar10 = (int *)*piVar18;
          if (piVar10 == (int *)0x0) goto LAB_0c926704;
        }
        *(int **)(*unaff_r11 + (int)pbVar6 * 4) = piVar18;
        goto LAB_0c9269aa;
      }
    }
  }
LAB_0c926704:
  pbVar16 = (byte *)unaff_r11[1];
LAB_0c926708:
  pbVar24 = pbVar16 + -1;
  pbVar6 = *(byte **)(unaff_r9 + 4);
  iVar5 = *unaff_r11;
  uVar15 = (uint)pbVar16 & (uint)pbVar24;
LAB_0c926718:
  if (uVar15 == 0) goto LAB_0c926822;
  if (pbVar16 <= pbVar6) {
    pbVar6 = pbVar6 + -((int)pbVar16 * ((uint)pbVar6 / (uint)pbVar16));
  }
  puVar19 = *(undefined4 **)(iVar5 + (int)pbVar6 * 4);
joined_r0x0c926730:
  if (puVar19 == (undefined4 *)0x0) {
    *(int *)unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)pbVar6 * 4) = 0x2013d764;
    if (*(int *)unaff_r9 != 0) {
      pbVar6 = *(byte **)(*(int *)unaff_r9 + 4);
      if (uVar15 == 0) {
        pbVar6 = (byte *)((uint)pbVar6 & (uint)pbVar24);
      }
      else if (pbVar16 <= pbVar6) {
        pbVar6 = pbVar6 + -((int)pbVar16 * ((uint)pbVar6 / (uint)pbVar16));
      }
      *(byte **)(*unaff_r11 + (int)pbVar6 * 4) = unaff_r9;
    }
  }
  else {
    *(undefined4 *)unaff_r9 = *puVar19;
    *puVar19 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar19 = unaff_r8;
LAB_0c92535a:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (byte *)0x0) {
    unaff_r8 = puVar19 + 7;
    if ((undefined4 *)(unaff_r7 + 0xf4) != unaff_r8) {
      pbVar22 = unaff_r9 + 8;
      *(undefined4 *)(unaff_r9 + 8) = *puVar19;
      *(undefined4 *)(unaff_r9 + 0xc) = puVar19[1];
      *(undefined4 *)(unaff_r9 + 0x10) = puVar19[2];
      *(undefined4 **)(unaff_r7 + 0x14) = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 0x14,puVar19 + 3);
      pbVar6 = *(byte **)pbVar22;
      unaff_r9[0x20] = *(byte *)(puVar19 + 6);
      unaff_r5 = *(byte **)unaff_r9;
      *(byte **)(unaff_r9 + 4) = pbVar6;
      pbVar16 = (byte *)unaff_r11[1];
      if (pbVar16 != (byte *)0x0) {
        pbVar24 = pbVar16 + -1;
        uVar15 = (uint)pbVar16 & (uint)pbVar24;
        if (uVar15 == 0) {
          *(byte **)(unaff_r7 + 0x10) = (byte *)((uint)pbVar6 & (uint)pbVar24);
          pbVar17 = (byte *)((uint)pbVar6 & (uint)pbVar24);
LAB_0c9252d8:
          iVar5 = *unaff_r11;
          puVar19 = *(undefined4 **)(iVar5 + (int)pbVar17 * 4);
        }
        else {
          if (pbVar6 < pbVar16) {
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            pbVar17 = pbVar6;
            goto LAB_0c9252d8;
          }
          iVar13 = (int)pbVar6 - (int)pbVar16 * ((uint)pbVar6 / (uint)pbVar16);
          iVar5 = *unaff_r11;
          *(int *)(unaff_r7 + 0x10) = iVar13;
          puVar19 = *(undefined4 **)(iVar5 + iVar13 * 4);
        }
        if ((puVar19 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar19, piVar10 != (int *)0x0)) {
          pbVar17 = *(byte **)(unaff_r7 + 0x10);
          puVar19 = unaff_r8;
          if (uVar15 != 0) {
            *(uint *)(unaff_r7 + 0x10) = uVar15;
LAB_0c92534c:
            pbVar20 = (byte *)piVar10[1];
            if (pbVar6 != pbVar20) {
              if (pbVar16 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar16 * ((uint)pbVar20 / (uint)pbVar16));
              }
              if (pbVar17 == pbVar20) goto LAB_0c925344;
              goto LAB_0c926750;
            }
            if (*(int *)pbVar22 != piVar10[2]) goto LAB_0c925344;
            goto LAB_0c92535a;
          }
          do {
            if (pbVar6 == (byte *)piVar10[1]) {
              if (piVar10[2] == *(int *)pbVar22) goto LAB_0c92535a;
              piVar10 = (int *)*piVar10;
            }
            else {
              if (pbVar17 != (byte *)((uint)pbVar24 & (uint)piVar10[1])) goto LAB_0c926752;
              piVar10 = (int *)*piVar10;
            }
            if (piVar10 == (int *)0x0) goto LAB_0c926752;
          } while( true );
        }
        fVar27 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)pbVar16 * fVar27 < fVar29) << 0x1f)) goto LAB_0c926718;
        goto LAB_0c92677c;
      }
      fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      unaff_r10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r10 < (byte *)0x2) {
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar19;
        if (iVar5 != 0) {
          unaff_r10 = (byte *)0x2;
          goto LAB_0c92665c;
        }
        unaff_r10 = (byte *)0x2;
        *puVar19 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c926678;
      }
      if (unaff_r10 == (byte *)0x0) {
        unaff_r10 = (byte *)0x1;
      }
      pbVar24 = unaff_r10 + -1;
      uVar15 = (uint)pbVar24 & (uint)unaff_r10;
      goto joined_r0x0c9268e2;
    }
    bVar1 = unaff_r9[0x14];
    pbVar16 = *(byte **)unaff_r9;
    while( true ) {
      pbVar6 = pbVar16;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r9 + 0x1c),*(uint *)(unaff_r9 + 0x14) & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (pbVar6 == (byte *)0x0) break;
      bVar1 = pbVar6[0x14];
      pbVar16 = *(byte **)pbVar6;
      unaff_r9 = pbVar6;
    }
  }
  if (*(undefined1 **)(unaff_r7 + 0x14) != unaff_r7 + 0xd8) {
    puVar19 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
    unaff_r5 = (byte *)**(undefined4 **)(unaff_r7 + 0x14);
    pbVar16 = (byte *)unaff_r11[1];
    while (pbVar6 = pbVar16, pbVar16 != (byte *)0x0) {
      pbVar24 = pbVar16 + -1;
      if (((uint)pbVar16 & (uint)pbVar24) == 0) {
        pbVar22 = (byte *)((uint)unaff_r5 & (uint)pbVar24);
      }
      else {
        pbVar22 = unaff_r5;
        if (pbVar16 <= unaff_r5) {
          pbVar22 = unaff_r5 + -((int)pbVar16 * ((uint)unaff_r5 / (uint)pbVar16));
        }
      }
      pbVar6 = (byte *)((int)pbVar22 << 2);
      piVar10 = *(int **)(*unaff_r11 + (int)pbVar22 * 4);
      if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
      if (((uint)pbVar16 & (uint)pbVar24) == 0) {
        do {
          if (unaff_r5 == (byte *)piVar10[1]) {
            if (unaff_r5 == (byte *)piVar10[2]) goto joined_r0x0c92586a;
          }
          else if (pbVar22 != (byte *)((uint)piVar10[1] & (uint)pbVar24)) break;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
        break;
      }
      while( true ) {
        pbVar24 = (byte *)piVar10[1];
        if (unaff_r5 != pbVar24) {
          if (pbVar16 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar16 * ((uint)pbVar24 / (uint)pbVar16));
          }
          if (pbVar22 == pbVar24) goto LAB_0c92577a;
          goto LAB_0c9257a8;
        }
        if (unaff_r5 == (byte *)piVar10[2]) break;
LAB_0c92577a:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c9257a8;
      }
joined_r0x0c92586a:
      if (puVar19 == (undefined4 *)(unaff_r7 + 0xd8)) goto LAB_0c9253b2;
      puVar19 = puVar19 + 7;
      unaff_r5 = (byte *)puVar19[-7];
      pbVar16 = (byte *)unaff_r11[1];
    }
LAB_0c9257a8:
    piVar10 = (int *)FUN_0c689664(0x24);
    pbVar24 = (byte *)(piVar10 + 2);
    if (pbVar24 != (byte *)0x0) {
      iVar5 = puVar19[-5];
      piVar10[2] = puVar19[-7];
      piVar10[4] = iVar5;
      bVar1 = *(byte *)(puVar19 + -4);
      piVar10[3] = puVar19[-6];
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        iVar5 = puVar19[-3];
        iVar13 = puVar19[-2];
        piVar10[5] = puVar19[-4];
        piVar10[6] = iVar5;
        piVar10[7] = iVar13;
LAB_0c9257e0:
        pbVar24[0x18] = *(byte *)(puVar19 + -1);
        goto LAB_0c9257e6;
      }
      uVar15 = puVar19[-3];
      *(undefined4 *)(unaff_r7 + 0x14) = puVar19[-2];
      if (uVar15 < 0xb) {
        *(char *)(piVar10 + 5) = (char)(uVar15 << 1);
        iVar5 = (int)piVar10 + 0x15;
LAB_0c926262:
        *(byte **)(unaff_r7 + 0x10) = pbVar24;
        func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x14),uVar15 + 1);
        pbVar24 = *(byte **)(unaff_r7 + 0x10);
        goto LAB_0c9257e0;
      }
      cVar26 = SCARRY4(uVar15,0x11);
      *(byte **)(unaff_r7 + 8) = pbVar24;
      if (uVar15 < 0xfffffff0) {
        uVar12 = uVar15 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar15;
        *(uint *)(unaff_r7 + 0x10) = uVar12;
        iVar5 = FUN_0c689664(uVar12);
        uVar12 = *(uint *)(unaff_r7 + 0x10);
        pbVar24 = *(byte **)(unaff_r7 + 8);
        uVar15 = *(uint *)(unaff_r7 + 0xc);
        *(uint *)(pbVar24 + 0x10) = uVar15;
        *(int *)(pbVar24 + 0x14) = iVar5;
        *(uint *)(pbVar24 + 0xc) = uVar12 | 1;
        goto LAB_0c926262;
      }
      goto LAB_0c926e46;
    }
LAB_0c9257e6:
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)pbVar16 * fVar27;
    piVar10[1] = (int)unaff_r5;
    *piVar10 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar16 == (byte *)0x0) {
        pbVar6 = (byte *)0x1;
        goto LAB_0c925c3e;
      }
      iVar5 = *unaff_r11;
LAB_0c925820:
      piVar18 = *(int **)(pbVar6 + iVar5);
      if (piVar18 != (int *)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
      iVar13 = unaff_r11[2];
      unaff_r11[2] = (int)piVar10;
      *piVar10 = iVar13;
      pbVar6 = pbVar6 + iVar5;
      pbVar6[0] = 100;
      pbVar6[1] = 0xd7;
      pbVar6[2] = 0x13;
      pbVar6[3] = 0x20;
      if (*piVar10 != 0) {
        pbVar6 = *(byte **)(*piVar10 + 4);
        if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
          pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar16 + -1));
        }
        else if (pbVar16 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)pbVar16 * ((uint)pbVar6 / (uint)pbVar16));
        }
        *(int **)(*unaff_r11 + (int)pbVar6 * 4) = piVar10;
      }
    }
    else {
      pbVar6 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        pbVar6 = pbVar6 + 1;
      }
      else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
        pbVar6 = pbVar6 + 1;
      }
LAB_0c925c3e:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (pbVar22 < pbVar6) {
        pbVar22 = pbVar6;
      }
      if (pbVar22 == (byte *)0x1) {
        pbVar16 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar16) {
          pbVar22 = (byte *)0x2;
          goto LAB_0c925f3a;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar5 != 0) {
          pbVar22 = (byte *)0x2;
LAB_0c925c8c:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar4 = (undefined4 *)*unaff_r11;
          goto LAB_0c925c9a;
        }
        *puVar4 = 0;
        pbVar22 = (byte *)0x2;
        unaff_r11[1] = 2;
LAB_0c925caa:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)pbVar22 * 4 != iVar5);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          pbVar6 = pbVar22 + -1;
          pbVar16 = (byte *)piVar18[1];
          if (((uint)pbVar6 & (uint)pbVar22) == 0) {
LAB_0c926336:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar6) * 4) = 0x2013d764;
            uVar15 = (uint)pbVar16 & (uint)pbVar6;
            piVar23 = (int *)*piVar18;
            while (piVar8 = piVar23, piVar8 != (int *)0x0) {
              uVar12 = piVar8[1] & (uint)pbVar6;
              if (uVar15 != uVar12) {
                if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar12 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar8;
                  *piVar8 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                  **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar8;
                  uVar12 = uVar15;
                  piVar8 = piVar18;
                }
              }
              uVar15 = uVar12;
              piVar18 = piVar8;
              piVar23 = (int *)*piVar8;
            }
          }
          else {
            if (pbVar22 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar22 * ((uint)pbVar16 / (uint)pbVar22));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d764;
            piVar23 = (int *)*piVar18;
            while (piVar8 = piVar23, piVar8 != (int *)0x0) {
              pbVar6 = (byte *)piVar8[1];
              if (pbVar22 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)pbVar22 * ((uint)pbVar6 / (uint)pbVar22));
              }
              if (pbVar6 == pbVar16) {
LAB_0c925d2e:
                piVar23 = (int *)*piVar8;
                piVar18 = piVar8;
                pbVar16 = pbVar6;
              }
              else {
                if (*(int *)(*unaff_r11 + (int)pbVar6 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)pbVar6 * 4) = piVar18;
                  goto LAB_0c925d2e;
                }
                *piVar18 = *piVar8;
                *piVar8 = **(int **)(*unaff_r11 + (int)pbVar6 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar6 * 4) = piVar8;
                piVar23 = (int *)*piVar18;
              }
            }
          }
        }
LAB_0c925d36:
        pbVar16 = (byte *)unaff_r11[1];
      }
      else {
        pbVar24 = pbVar22 + -1;
        if (((uint)pbVar24 & (uint)pbVar22) != 0) {
          pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
        }
        pbVar16 = (byte *)unaff_r11[1];
        if (pbVar16 < pbVar22) {
          cVar26 = SBORROW4((int)pbVar22,0x40000000);
          if ((byte *)0x3fffffff < pbVar22) goto LAB_0c926e46;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar22 << 2);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar4;
          if (iVar5 != 0) goto LAB_0c925c8c;
LAB_0c925c9a:
          unaff_r11[1] = (int)pbVar22;
          *puVar4 = 0;
          if (pbVar22 != (byte *)0x1) goto LAB_0c925caa;
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 != (int *)0x0) {
            pbVar6 = (byte *)0x0;
            pbVar16 = (byte *)piVar18[1];
            goto LAB_0c926336;
          }
          goto LAB_0c925d36;
        }
LAB_0c925f3a:
        pbVar24 = pbVar22;
        if (pbVar24 < pbVar16) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar6 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((pbVar16 < (byte *)0x3) || (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0)) {
            pbVar6 = (byte *)FUN_0c14b6ec();
            if (pbVar24 < pbVar6) {
LAB_0c926068:
              pbVar24 = pbVar6;
              if (pbVar16 <= pbVar6) goto LAB_0c925d36;
            }
            else {
LAB_0c9264d2:
              if (pbVar24 == (byte *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                pbVar16 = (byte *)0x0;
                pbVar6 = (byte *)((int)unaff_r5 << 2);
                goto LAB_0c925820;
              }
            }
LAB_0c925f80:
            cVar26 = SBORROW4((int)pbVar24,0x40000000);
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c926e46;
          }
          else {
            if ((byte *)0x1 < pbVar6) {
              pbVar6 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
              if (pbVar24 < pbVar6) goto LAB_0c926068;
              goto LAB_0c925f80;
            }
            if (pbVar6 <= pbVar24) goto LAB_0c9264d2;
            pbVar24 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x14) = pbVar24;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
          iVar5 = *unaff_r11;
          uVar15 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar4;
          if (iVar5 == 0) {
            unaff_r11[1] = uVar15;
          }
          else {
            iVar13 = unaff_r11[1];
            *(uint *)(unaff_r7 + 0x14) = uVar15;
            FUN_0c688864(iVar5,iVar13 << 2);
            uVar15 = *(uint *)(unaff_r7 + 0x14);
            puVar4 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = uVar15;
          }
          uVar12 = 0;
          *puVar4 = 0;
          if (uVar15 == 1) {
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              uVar21 = piVar18[1];
LAB_0c926cee:
              *(undefined4 *)(*unaff_r11 + (uVar21 & uVar12) * 4) = 0x2013d764;
              uVar15 = uVar21 & uVar12;
              piVar23 = (int *)*piVar18;
              while (piVar8 = piVar23, piVar8 != (int *)0x0) {
                uVar21 = piVar8[1] & uVar12;
                if (uVar21 != uVar15) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r11 + uVar21 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar8;
                    piVar8 = piVar18;
                    uVar21 = uVar15;
                  }
                }
                uVar15 = uVar21;
                piVar18 = piVar8;
                piVar23 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)pbVar24 * 4 - iVar5 != 0);
            piVar18 = (int *)unaff_r11[2];
            if (piVar18 != (int *)0x0) {
              uVar12 = uVar15 - 1;
              uVar21 = piVar18[1];
              if ((uVar12 & uVar15) == 0) goto LAB_0c926cee;
              if (uVar15 <= uVar21) {
                uVar21 = uVar21 - uVar15 * (uVar21 / uVar15);
              }
              *(undefined4 *)(*unaff_r11 + uVar21 * 4) = 0x2013d764;
              piVar23 = (int *)*piVar18;
              if (piVar23 == (int *)0x0) goto LAB_0c925d36;
              do {
                uVar12 = piVar23[1];
                if (uVar15 <= uVar12) {
                  uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
                }
                if (uVar12 == uVar21) {
LAB_0c926052:
                  piVar8 = (int *)*piVar23;
                  piVar18 = piVar23;
                  uVar21 = uVar12;
                }
                else {
                  if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar12 * 4) = piVar18;
                    goto LAB_0c926052;
                  }
                  *piVar18 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + uVar12 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar23;
                  piVar8 = (int *)*piVar18;
                }
                piVar23 = piVar8;
              } while (piVar23 != (int *)0x0);
            }
          }
          goto LAB_0c925d36;
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)(pbVar16 + -1) & (uint)pbVar16) == 0) {
        unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(pbVar16 + -1));
LAB_0c925df4:
        pbVar6 = (byte *)((int)unaff_r5 << 2);
        goto LAB_0c925820;
      }
      if (unaff_r5 < pbVar16) goto LAB_0c925df4;
      pbVar6 = (byte *)(((int)unaff_r5 - (int)pbVar16 * ((uint)unaff_r5 / (uint)pbVar16)) * 4);
      piVar18 = *(int **)(pbVar6 + iVar5);
      if (piVar18 == (int *)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
      *piVar10 = *piVar18;
      *piVar18 = (int)piVar10;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c92586a;
  }
LAB_0c9253b2:
  if ((int)((uint)(byte)unaff_r7[200] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd0),*(uint *)(unaff_r7 + 200) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0xac] << 0x1f) < 0) goto LAB_0c926afe;
LAB_0c9253c6:
    bVar1 = unaff_r7[0x90];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0xac] << 0x1f)) goto LAB_0c9253c6;
LAB_0c926afe:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    bVar1 = unaff_r7[0x90];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x98),*(uint *)(unaff_r7 + 0x90) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x74] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x58] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x60),*(uint *)(unaff_r7 + 0x58) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x3c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  uVar2 = uRam2cb40908;
  uVar3 = uRam2cb40904;
  pbVar6 = (byte *)0x0;
  unaff_r7[0x2c] = 2;
  unaff_r7[0x21] = uVar2;
  pbVar16 = pbRam2013d74c;
  *(undefined4 *)(unaff_r7 + 0x1c) = 10;
  unaff_r7[0x22] = 0;
  *(undefined4 *)(unaff_r7 + 0x1d) = uVar3;
  *(undefined **)(unaff_r7 + 0x28) = &UNK_0c9e3171;
  if (pbVar16 == (byte *)0x0) {
LAB_0c92586e:
    pbVar6 = pbRam2013d74c;
    if ((unaff_r7[0x1c] & 1) == 0) {
      uVar12 = (uint)((byte)unaff_r7[0x1c] >> 1);
      pbVar16 = unaff_r7 + 0x1d;
      uVar15 = uVar12;
      pbVar24 = pbVar16;
      if (3 < uVar12) goto LAB_0c92588c;
LAB_0c925ab0:
      uVar21 = uVar12;
      uVar15 = uVar12;
      pbVar24 = pbVar16;
      if (uVar12 == 2) goto LAB_0c925abc;
LAB_0c9258c4:
      if (uVar12 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar16[2] << 0x10 ^ (uint)pbVar16[1] << 8;
        goto LAB_0c9258ce;
      }
      if (uVar12 == 1) goto LAB_0c9258ce;
    }
    else {
      uVar12 = *(uint *)(unaff_r7 + 0x20);
      pbVar16 = *(byte **)(unaff_r7 + 0x24);
      uVar15 = uVar12;
      pbVar24 = pbVar16;
      if (uVar12 < 4) goto LAB_0c925ab0;
LAB_0c92588c:
      pbVar16 = pbVar24 + (uVar15 - 4 & 0xfffffffc) + 4;
      pbVar22 = pbVar24;
      uVar21 = uVar15;
      do {
        pbVar17 = pbVar22 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar22 = pbVar17;
      } while (pbVar17 != pbVar16);
      uVar12 = uVar15 & 3;
      if (uVar12 != 2) goto LAB_0c9258c4;
LAB_0c925abc:
      uVar21 = uVar21 ^ (uint)pbVar16[1] << 8;
LAB_0c9258ce:
      uVar21 = (*pbVar16 ^ uVar21) * 0x5bd1e995;
    }
    uVar12 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
    pbVar16 = (byte *)(uVar12 ^ uVar12 >> 0xf);
    if (pbRam2013d74c != (byte *)0x0) {
      pbVar22 = pbRam2013d74c + -1;
      uVar12 = (uint)pbRam2013d74c & (uint)pbVar22;
      *(uint *)(unaff_r7 + 0x10) = uVar12;
      if (uVar12 == 0) {
        pbVar17 = (byte *)((uint)pbVar16 & (uint)pbVar22);
      }
      else {
        pbVar17 = pbVar16;
        if (pbVar6 <= pbVar16) {
          pbVar17 = pbVar16 + -((int)pbVar6 * ((uint)pbVar16 / (uint)pbVar6));
        }
      }
      piVar10 = *(int **)(pbRam2013d748 + (int)pbVar17 * 4);
      *(int *)(unaff_r7 + 0x14) = (int)pbVar17 << 2;
      if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
      goto LAB_0c92596c;
      *(byte **)(unaff_r7 + 0xc) = pbVar24;
      do {
        pbVar24 = (byte *)piVar10[1];
        if (pbVar16 != pbVar24) {
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            while ((pbVar17 == (byte *)((uint)pbVar22 & (uint)pbVar24) &&
                   (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0))) {
              pbVar24 = (byte *)piVar10[1];
              if (pbVar16 == pbVar24) {
                bVar1 = *(byte *)(piVar10 + 2);
                goto joined_r0x0c925a6e;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar6 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar6 * ((uint)pbVar24 / (uint)pbVar6));
              }
              if ((pbVar17 != pbVar24) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
              pbVar24 = (byte *)piVar10[1];
              if (pbVar16 == pbVar24) goto LAB_0c925942;
            }
          }
          goto LAB_0c92596c;
        }
LAB_0c925942:
        bVar1 = *(byte *)(piVar10 + 2);
joined_r0x0c925a6e:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar15 != bVar1 >> 1) goto LAB_0c925966;
          if (uVar15 != 0) {
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
            piVar18 = piVar10 + 2;
            do {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar18 != *pcVar9) goto LAB_0c925966;
            } while ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) !=
                     (char *)0x0);
          }
          goto LAB_0c9259ec;
        }
        if ((piVar10[3] == uVar15) &&
           (iVar5 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0xc),uVar15), iVar5 == 0))
        goto LAB_0c9259ec;
LAB_0c925966:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c92596c;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c92596c:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      pbVar24 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
      if ((int)pbVar24 < 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x20);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        if (uVar15 < 0xb) {
          unaff_r5[8] = (byte)(uVar15 << 1);
          pbVar24 = unaff_r5 + 9;
        }
        else {
          cVar26 = SCARRY4(uVar15,0x11);
          if (0xffffffef < uVar15) goto LAB_0c926e46;
          uVar12 = uVar15 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar12;
          pbVar24 = (byte *)FUN_0c689664(uVar12);
          uVar12 = *(uint *)(unaff_r7 + 0x10);
          *(byte **)(unaff_r5 + 0x10) = pbVar24;
          *(uint *)(unaff_r5 + 8) = uVar12 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar15;
        }
        func_0x0ca00680(pbVar24,uVar3,uVar15 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar14;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    }
    fVar27 = fRam2013d758;
    fVar29 = (float)(uRam2013d754 + 1);
    fVar28 = (float)pbVar6 * fRam2013d758;
    *(byte **)(unaff_r5 + 4) = pbVar16;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar6 == (byte *)0x0) {
        pbVar24 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar5 = *(int *)(unaff_r7 + 0x14);
      pbVar24 = pbRam2013d748;
LAB_0c9259d8:
      puVar19 = *(undefined4 **)(pbVar24 + iVar5);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *(byte **)unaff_r5 = pbRam2013d750;
      pbVar24 = pbVar24 + *(int *)(unaff_r7 + 0x14);
      pbRam2013d750 = unaff_r5;
      pbVar24[0] = 0x50;
      pbVar24[1] = 0xd7;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar16 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar6 & (uint)(pbVar6 + -1)) == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar6 + -1));
        }
        else if (pbVar6 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar6 * ((uint)pbVar16 / (uint)pbVar6));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar16 * 4) = unaff_r5;
      }
    }
    else {
      pbVar24 = (byte *)((int)pbVar6 * 2);
      if (pbVar6 < (byte *)0x3) {
        pbVar24 = pbVar24 + 1;
      }
      else if (((uint)(pbVar6 + -1) & (uint)pbVar6) != 0) {
        pbVar24 = pbVar24 + 1;
      }
LAB_0c925aec:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (pbVar22 < pbVar24) {
        pbVar22 = pbVar24;
      }
      if (pbVar22 == (byte *)0x1) {
        if (pbRam2013d74c < (byte *)0x2) {
          pbVar6 = (byte *)FUN_0c689664(8);
          if (pbRam2013d748 != (byte *)0x0) {
            pbVar22 = (byte *)0x2;
            pbVar24 = pbRam2013d748;
            pbRam2013d748 = pbVar6;
LAB_0c925b36:
            FUN_0c688864(pbVar24,(int)pbRam2013d74c << 2);
            goto LAB_0c925b40;
          }
          pbVar22 = (byte *)0x2;
          pbRam2013d748 = pbVar6;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          pbRam2013d74c = (byte *)0x2;
LAB_0c925b50:
          iVar5 = 4;
          do {
            pbVar6 = pbRam2013d748 + iVar5;
            pbVar6[0] = 0;
            pbVar17 = pbRam2013d750;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pbVar22 * 4 != iVar5);
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar24 = pbVar22 + -1;
            pbVar6 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar24 & (uint)pbVar22) == 0) goto LAB_0c9262ac;
            if (pbVar22 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)pbVar22 * ((uint)pbVar6 / (uint)pbVar22));
            }
            pbVar24 = pbRam2013d748 + (int)pbVar6 * 4;
            pbVar24[0] = 0x50;
            pbVar24[1] = 0xd7;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            pbVar24 = *(byte **)pbVar17;
            do {
              while( true ) {
                uVar3 = pbVar24;
                if ((byte *)uVar3 == (byte *)0x0) goto LAB_0c925bdc;
                pbVar20 = *(byte **)(uVar3 + 4);
                if (pbVar22 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)pbVar22 * ((uint)pbVar20 / (uint)pbVar22));
                }
                if (pbVar20 != pbVar6) break;
LAB_0c925bd0:
                pbVar24 = *(byte **)uVar3;
                pbVar6 = pbVar20;
                pbVar17 = (byte *)uVar3;
              }
              if (*(int *)((int)pbRam2013d748 + (int)pbVar20 * 4) == 0) {
                *(byte **)((int)pbRam2013d748 + (int)pbVar20 * 4) = pbVar17;
                goto LAB_0c925bd0;
              }
              *(undefined4 *)pbVar17 = *(undefined4 *)uVar3;
              *(undefined4 *)uVar3 = **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4);
              **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4) = uVar3;
              pbVar24 = *(byte **)pbVar17;
            } while( true );
          }
        }
        else {
          pbVar22 = (byte *)0x2;
          pbVar24 = (byte *)0x1;
LAB_0c925e14:
          pbVar6 = pbRam2013d74c;
          if (pbVar22 < pbRam2013d74c) {
            fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
            pbVar17 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((pbRam2013d74c < (byte *)0x3) ||
               (pbVar24 = pbRam2013d74c + -1, ((uint)pbVar24 & (uint)pbRam2013d74c) != 0)) {
              pbVar17 = (byte *)FUN_0c14b6ec();
              if (pbVar22 < pbVar17) {
LAB_0c925f26:
                pbVar22 = pbVar17;
                if (pbVar6 <= pbVar17) goto LAB_0c925bdc;
              }
              else {
LAB_0c92644a:
                pbVar6 = pbRam2013d748;
                if (pbVar22 == (byte *)0x0) {
                  bVar25 = pbRam2013d748 != (byte *)0x0;
                  pbVar24 = pbRam2013d748;
                  pbRam2013d748 = pbVar22;
                  if (bVar25) {
                    FUN_0c688864(pbVar6,(int)pbRam2013d74c << 2);
                    pbVar24 = pbRam2013d748;
                  }
                  iVar5 = (int)pbVar16 << 2;
                  pbVar6 = (byte *)0x0;
                  pbRam2013d74c = pbVar22;
                  *(int *)(unaff_r7 + 0x14) = iVar5;
                  goto LAB_0c9259d8;
                }
              }
LAB_0c925e64:
              cVar26 = SBORROW4((int)pbVar22,0x40000000);
              if ((byte *)0x3fffffff < pbVar22) goto LAB_0c926e46;
            }
            else {
              if ((byte *)0x1 < pbVar17) {
                pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
                pbVar17 = (byte *)(1 << ((uint)pbVar24 & 0xff));
                if (pbVar22 < pbVar17) goto LAB_0c925f26;
                goto LAB_0c925e64;
              }
              if (pbVar17 <= pbVar22) goto LAB_0c92644a;
              pbVar22 = (byte *)0x1;
            }
            pbVar24 = (byte *)FUN_0c689664((int)pbVar22 * 4);
            pbVar6 = pbRam2013d748;
            bVar25 = pbRam2013d748 != (byte *)0x0;
            pbRam2013d748 = pbVar24;
            if (bVar25) {
              FUN_0c688864(pbVar6,(int)pbRam2013d74c << 2);
            }
            pbVar24 = (byte *)0x0;
            pbVar6 = pbRam2013d748;
            pbRam2013d74c = pbVar22;
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            if (pbVar22 == (byte *)0x1) {
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar6 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926c44:
                pbVar17 = pbRam2013d750;
                pbVar22 = pbRam2013d748 + ((uint)pbVar6 & (uint)pbVar24) * 4;
                pbVar22[0] = 0x50;
                pbVar22[1] = 0xd7;
                pbVar22[2] = 0x13;
                pbVar22[3] = 0x20;
                uVar15 = (uint)pbVar6 & (uint)pbVar24;
                pbVar6 = *(byte **)pbVar17;
                while (pbVar22 = pbVar6, pbVar22 != (byte *)0x0) {
                  uVar12 = *(uint *)(pbVar22 + 4) & (uint)pbVar24;
                  if (uVar12 != uVar15) {
                    if (*(int *)(pbRam2013d748 + uVar12 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + uVar12 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar22;
                      *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d748 + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d748 + uVar12 * 4) = pbVar22;
                      pbVar22 = pbVar17;
                      uVar12 = uVar15;
                    }
                  }
                  uVar15 = uVar12;
                  pbVar17 = pbVar22;
                  pbVar6 = *(byte **)pbVar22;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar6 = pbRam2013d748 + iVar5;
                pbVar6[0] = 0;
                pbVar17 = pbRam2013d750;
                pbVar6[1] = 0;
                pbVar6[2] = 0;
                pbVar6[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)pbVar22 * 4 != iVar5);
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar24 = pbVar22 + -1;
                pbVar6 = *(byte **)(pbRam2013d750 + 4);
                if (((uint)pbVar24 & (uint)pbVar22) == 0) goto LAB_0c926c44;
                if (pbVar22 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)pbVar22 * ((uint)pbVar6 / (uint)pbVar22));
                }
                pbVar24 = pbRam2013d748 + (int)pbVar6 * 4;
                pbVar24[0] = 0x50;
                pbVar24[1] = 0xd7;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                pbVar24 = *(byte **)pbVar17;
                while (pbVar20 = pbVar24, pbVar20 != (byte *)0x0) {
                  pbVar11 = *(byte **)(pbVar20 + 4);
                  if (pbVar22 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
                  }
                  if (pbVar11 != pbVar6) {
                    if (*(int *)(pbRam2013d748 + (int)pbVar11 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + (int)pbVar11 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar20;
                      *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4);
                      **(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4) = pbVar20;
                      pbVar20 = pbVar17;
                      pbVar11 = pbVar6;
                    }
                  }
                  pbVar6 = pbVar11;
                  pbVar17 = pbVar20;
                  pbVar24 = *(byte **)pbVar20;
                }
              }
            }
          }
        }
      }
      else {
        pbVar24 = pbVar22 + -1;
        if (((uint)pbVar24 & (uint)pbVar22) != 0) {
          pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
        }
        if (pbVar22 <= pbRam2013d74c) goto LAB_0c925e14;
        cVar26 = SBORROW4((int)pbVar22,0x40000000);
        if ((byte *)0x3fffffff < pbVar22) goto LAB_0c926e46;
        pbVar6 = (byte *)FUN_0c689664((int)pbVar22 << 2);
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbVar24 = pbRam2013d748;
        pbRam2013d748 = pbVar6;
        if (bVar25) goto LAB_0c925b36;
LAB_0c925b40:
        pbVar24 = (byte *)0x0;
        pbVar6 = pbRam2013d748;
        pbRam2013d74c = pbVar22;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        if (pbVar22 != (byte *)0x1) goto LAB_0c925b50;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar6 = *(byte **)(pbRam2013d750 + 4);
LAB_0c9262ac:
          pbVar17 = pbRam2013d750;
          pbVar22 = pbRam2013d748 + ((uint)pbVar6 & (uint)pbVar24) * 4;
          pbVar22[0] = 0x50;
          pbVar22[1] = 0xd7;
          pbVar22[2] = 0x13;
          pbVar22[3] = 0x20;
          uVar15 = (uint)pbVar6 & (uint)pbVar24;
          pbVar6 = *(byte **)pbVar17;
          while (pbVar22 = pbVar6, pbVar22 != (byte *)0x0) {
            while (uVar12 = *(uint *)(pbVar22 + 4) & (uint)pbVar24, uVar12 != uVar15) {
              if (*(int *)(pbRam2013d748 + uVar12 * 4) == 0) {
                *(byte **)(pbRam2013d748 + uVar12 * 4) = pbVar17;
                break;
              }
              *(undefined4 *)pbVar17 = *(undefined4 *)pbVar22;
              *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d748 + uVar12 * 4);
              **(undefined4 **)(pbRam2013d748 + uVar12 * 4) = pbVar22;
              pbVar22 = *(byte **)pbVar17;
              if (pbVar22 == (byte *)0x0) goto LAB_0c925bdc;
            }
            uVar15 = uVar12;
            pbVar17 = pbVar22;
            pbVar6 = *(byte **)pbVar22;
          }
        }
      }
LAB_0c925bdc:
      pbVar6 = pbRam2013d74c;
      pbVar24 = pbRam2013d748;
      if (((uint)(pbRam2013d74c + -1) & (uint)pbRam2013d74c) == 0) {
        pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbRam2013d74c + -1));
LAB_0c925dec:
        iVar5 = (int)pbVar16 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar5;
        goto LAB_0c9259d8;
      }
      if (pbVar16 < pbRam2013d74c) goto LAB_0c925dec;
      iVar5 = ((int)pbVar16 - (int)pbRam2013d74c * ((uint)pbVar16 / (uint)pbRam2013d74c)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar5;
      puVar19 = *(undefined4 **)(pbVar24 + iVar5);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *(undefined4 *)unaff_r5 = *puVar19;
      *puVar19 = unaff_r5;
    }
    uRam2013d754 = uRam2013d754 + 1;
  }
  else {
    do {
      pbVar24 = pbRam2013d748 + (int)pbVar6 * 4;
      pbVar24[0] = 0;
      pbVar22 = pbRam2013d750;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar6 = pbVar6 + 1;
    } while (pbVar16 != pbVar6);
    pbRam2013d750 = (byte *)0x0;
    uRam2013d754 = 0;
    if (pbVar22 == (byte *)0x0) goto LAB_0c92586e;
    pbVar16 = pbVar22 + 8;
    FUN_0c15daf8(pbVar16,unaff_r7 + 0x1c);
    *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    pbVar22[0x18] = unaff_r7[0x2c];
    if ((int)((uint)pbVar22[8] << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar22 + 0xc);
      pbVar6 = *(byte **)(pbVar22 + 0x10);
    }
    else {
      pbVar24 = (byte *)(uint)(pbVar22[8] >> 1);
      pbVar6 = pbVar22 + 9;
    }
    piVar10 = *(int **)pbVar22;
    unaff_r5 = pbVar24;
    if ((byte *)0x3 < pbVar24) {
      pbVar17 = pbVar6;
      pbVar20 = pbVar24;
      do {
        pbVar11 = pbVar17 + 4;
        pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                          (*(int *)pbVar17 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar17 = pbVar11;
      } while (pbVar11 != pbVar6 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar24 & 3);
      pbVar6 = pbVar6 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar20;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c92609c:
      pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar6[1] << 8);
LAB_0c9254ae:
      pbVar24 = (byte *)(((uint)*pbVar6 ^ (uint)pbVar24) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar6[2] << 0x10);
        goto LAB_0c92609c;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c9254ae;
    }
    uVar15 = ((uint)pbVar24 ^ (uint)pbVar24 >> 0xd) * 0x5bd1e995;
    pbVar24 = (byte *)(uVar15 ^ uVar15 >> 0xf);
    *(byte **)(pbVar22 + 4) = pbVar24;
    pbVar6 = pbRam2013d74c;
    if (pbRam2013d74c != (byte *)0x0) {
      pbVar20 = pbRam2013d74c + -1;
      uVar15 = (uint)pbRam2013d74c & (uint)pbVar20;
      *(byte **)(unaff_r7 + 0x14) = pbVar20;
      pbVar17 = pbRam2013d748;
      if (uVar15 == 0) {
        pbVar11 = (byte *)((uint)pbVar20 & (uint)pbVar24);
      }
      else {
        pbVar11 = pbVar24;
        if (pbVar6 <= pbVar24) {
          pbVar11 = pbVar24 + -((int)pbVar6 * ((uint)pbVar24 / (uint)pbVar6));
        }
      }
      if ((*(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c925572:
        fVar28 = (float)(uRam2013d754 + 1);
        fVar27 = (float)pbVar6 * fRam2013d758;
        if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))) {
          pbVar16 = (byte *)((int)pbVar6 * 2);
          if (pbVar6 < (byte *)0x3) goto LAB_0c92629c;
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar6) != 0) {
            pbVar16 = pbVar16 + 1;
          }
          if (pbVar16 < pbVar24) {
            pbVar16 = pbVar24;
          }
          if (pbVar16 != (byte *)0x1) goto LAB_0c9255ce;
          pbVar16 = (byte *)0x2;
          goto LAB_0c926110;
        }
        goto LAB_0c9256a8;
      }
      *(byte **)(unaff_r7 + 8) = pbVar22;
      *(byte **)(unaff_r7 + 0xc) = pbVar20;
      *(int **)(unaff_r7 + 0x10) = piVar10;
      *(byte **)(unaff_r7 + 4) = pbVar17;
      do {
        pbVar17 = *(byte **)(unaff_r5 + 4);
        if (pbVar24 != pbVar17) {
          if (uVar15 == 0) {
            while ((pbVar11 == (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x14)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar17 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar17) goto LAB_0c925530;
            }
          }
          else {
            while( true ) {
              if (pbVar6 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar6 * ((uint)pbVar17 / (uint)pbVar6));
              }
              if ((pbVar11 != pbVar17) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar17 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar17) goto LAB_0c925530;
            }
          }
LAB_0c925566:
          pbVar22 = *(byte **)(unaff_r7 + 8);
          pbVar20 = *(byte **)(unaff_r7 + 0xc);
          piVar10 = *(int **)(unaff_r7 + 0x10);
          pbVar17 = *(byte **)(unaff_r7 + 4);
          goto LAB_0c925572;
        }
LAB_0c925530:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar12 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c925dce;
          if (uVar12 != *pbVar16 >> 1) goto LAB_0c925560;
          pbVar17 = pbVar22 + 9;
LAB_0c925da6:
          if (uVar12 != 0) {
            pbVar17 = pbVar17 + -1;
            pbVar20 = unaff_r5 + 8;
            do {
              pbVar20 = pbVar20 + 1;
              pbVar17 = pbVar17 + 1;
              if (*pbVar20 != *pbVar17) goto LAB_0c925560;
            } while (unaff_r5 + (uVar12 - (int)pbVar20) + 8 != (byte *)0x0);
          }
LAB_0c925dc8:
          piVar10 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c9256d6;
        }
        uVar12 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c925dce:
          if (*(uint *)(pbVar22 + 0xc) == uVar12) {
            pbVar17 = *(byte **)(pbVar22 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c925da6;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c925556;
          }
        }
        else if (uVar12 == *pbVar16 >> 1) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar17 = pbVar22 + 9;
LAB_0c925556:
          iVar5 = FUN_0c130b48(uVar3,pbVar17);
          if (iVar5 == 0) goto LAB_0c925dc8;
        }
LAB_0c925560:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c925566;
      } while( true );
    }
    fVar27 = fRam2013d758 * 0.0;
    fVar28 = (float)(uRam2013d754 + 1);
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      pbVar24 = (byte *)0x1;
    }
    else {
      pbVar16 = (byte *)0x0;
LAB_0c92629c:
      pbVar24 = pbVar16 + 1;
    }
    fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
    pbVar16 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (pbVar16 < pbVar24) {
      pbVar16 = pbVar24;
    }
    if (pbVar16 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar6) {
        pbVar16 = (byte *)0x2;
        pbVar24 = (byte *)0x1;
        goto LAB_0c92610a;
      }
      pbVar24 = (byte *)FUN_0c689664(8);
      if (pbRam2013d748 != (byte *)0x0) {
        pbVar16 = (byte *)0x2;
        pbVar6 = pbRam2013d748;
        pbRam2013d748 = pbVar24;
LAB_0c9255f2:
        FUN_0c688864(pbVar6,(int)pbRam2013d74c << 2);
        goto LAB_0c9255fc;
      }
      pbVar16 = (byte *)0x2;
      pbRam2013d748 = pbVar24;
      pbVar24[0] = 0;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbRam2013d74c = (byte *)0x2;
LAB_0c925608:
      iVar5 = 4;
      do {
        pbVar6 = pbRam2013d748 + iVar5;
        pbVar6[0] = 0;
        pbVar20 = pbRam2013d750;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)pbVar16 * 4);
      pbVar6 = pbRam2013d74c;
      if (pbRam2013d750 != (byte *)0x0) {
        pbVar24 = pbVar16 + -1;
        pbVar17 = *(byte **)(pbRam2013d750 + 4);
        if (((uint)pbVar24 & (uint)pbVar16) == 0) {
LAB_0c92647e:
          pbVar20 = pbRam2013d750;
          pbVar16 = pbRam2013d748 + ((uint)pbVar17 & (uint)pbVar24) * 4;
          pbVar16[0] = 0x50;
          pbVar16[1] = 0xd7;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
          uVar15 = (uint)pbVar17 & (uint)pbVar24;
          pbVar16 = *(byte **)pbVar20;
          while (pbVar17 = pbVar16, pbVar6 = pbRam2013d74c, pbVar17 != (byte *)0x0) {
            uVar12 = *(uint *)(pbVar17 + 4) & (uint)pbVar24;
            if (uVar12 != uVar15) {
              if (*(int *)(pbRam2013d748 + uVar12 * 4) == 0) {
                *(byte **)(pbRam2013d748 + uVar12 * 4) = pbVar20;
              }
              else {
                *(undefined4 *)pbVar20 = *(undefined4 *)pbVar17;
                *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d748 + uVar12 * 4);
                **(undefined4 **)(pbRam2013d748 + uVar12 * 4) = pbVar17;
                pbVar17 = pbVar20;
                uVar12 = uVar15;
              }
            }
            uVar15 = uVar12;
            pbVar20 = pbVar17;
            pbVar16 = *(byte **)pbVar17;
          }
        }
        else {
          if (pbVar16 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar16 * ((uint)pbVar17 / (uint)pbVar16));
          }
          pbVar6 = pbRam2013d748 + (int)pbVar17 * 4;
          pbVar6[0] = 0x50;
          pbVar6[1] = 0xd7;
          pbVar6[2] = 0x13;
          pbVar6[3] = 0x20;
          pbVar6 = *(byte **)pbVar20;
          while (pbVar24 = pbVar6, pbVar6 = pbRam2013d74c, pbVar24 != (byte *)0x0) {
            while( true ) {
              pbVar11 = *(byte **)(pbVar24 + 4);
              if (pbVar16 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar16 * ((uint)pbVar11 / (uint)pbVar16));
              }
              if (pbVar11 == pbVar17) goto LAB_0c925690;
              if (*(int *)(pbRam2013d748 + (int)pbVar11 * 4) == 0) break;
              *(undefined4 *)pbVar20 = *(undefined4 *)pbVar24;
              *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4);
              **(undefined4 **)(pbRam2013d748 + (int)pbVar11 * 4) = pbVar24;
              pbVar24 = *(byte **)pbVar20;
              pbVar6 = pbRam2013d74c;
              if (pbVar24 == (byte *)0x0) goto LAB_0c92569a;
            }
            *(byte **)(pbRam2013d748 + (int)pbVar11 * 4) = pbVar20;
LAB_0c925690:
            pbVar17 = pbVar11;
            pbVar20 = pbVar24;
            pbVar6 = *(byte **)pbVar24;
          }
        }
      }
LAB_0c92569a:
      pbVar20 = pbVar6 + -1;
      pbVar24 = *(byte **)(pbVar22 + 4);
      uVar15 = (uint)pbVar6 & (uint)pbVar20;
      pbVar17 = pbRam2013d748;
LAB_0c9256a8:
      if (uVar15 == 0) goto LAB_0c926164;
      if (pbVar6 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar6 * ((uint)pbVar24 / (uint)pbVar6));
      }
      puVar19 = *(undefined4 **)(pbVar17 + (int)pbVar24 * 4);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
      *(undefined4 *)pbVar22 = *puVar19;
      *puVar19 = pbVar22;
    }
    else {
LAB_0c9255ce:
      pbVar24 = pbVar16 + -1;
      if (((uint)pbVar24 & (uint)pbVar16) != 0) {
        pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
        pbVar6 = pbRam2013d74c;
      }
      if (pbVar6 < pbVar16) {
        cVar26 = SBORROW4((int)pbVar16,0x40000000);
        if ((byte *)0x3fffffff < pbVar16) goto LAB_0c926e46;
        pbVar24 = (byte *)FUN_0c689664((int)pbVar16 << 2);
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbVar6 = pbRam2013d748;
        pbRam2013d748 = pbVar24;
        if (bVar25) goto LAB_0c9255f2;
LAB_0c9255fc:
        pbVar24 = (byte *)0x0;
        pbVar6 = pbRam2013d748;
        pbRam2013d74c = pbVar16;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        if (pbVar16 != (byte *)0x1) goto LAB_0c925608;
        pbVar6 = pbRam2013d74c;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar17 = *(byte **)(pbRam2013d750 + 4);
          goto LAB_0c92647e;
        }
        goto LAB_0c92569a;
      }
LAB_0c92610a:
      if (pbVar6 <= pbVar16) goto LAB_0c92569a;
LAB_0c926110:
      fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      unaff_r5 = pbVar16;
      if (((byte *)0x2 < pbVar6) && (pbVar24 = pbVar6 + -1, ((uint)pbVar24 & (uint)pbVar6) == 0)) {
        if ((byte *)0x1 < pbVar17) {
          pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
          pbVar20 = (byte *)(1 << ((uint)pbVar24 & 0xff));
          if (pbVar16 < pbVar20) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar17 <= pbVar16) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        pbVar6 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar16 = pbRam2013d748;
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbRam2013d748 = pbVar6;
        if (bVar25) {
          FUN_0c688864(pbVar16,(int)pbRam2013d74c << 2);
        }
        pbVar24 = (byte *)0x0;
        pbVar16 = pbRam2013d748;
        pbRam2013d74c = unaff_r5;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar6 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar16 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926dd0:
            pbVar17 = pbRam2013d750;
            pbVar6 = pbRam2013d748 + ((uint)pbVar16 & (uint)pbVar24) * 4;
            pbVar6[0] = 0x50;
            pbVar6[1] = 0xd7;
            pbVar6[2] = 0x13;
            pbVar6[3] = 0x20;
            uVar15 = (uint)pbVar16 & (uint)pbVar24;
            pbVar16 = *(byte **)pbVar17;
            while (pbVar20 = pbVar16, pbVar6 = pbRam2013d74c, pbVar20 != (byte *)0x0) {
              uVar12 = *(uint *)(pbVar20 + 4) & (uint)pbVar24;
              if (uVar12 != uVar15) {
                if (*(int *)(pbRam2013d748 + uVar12 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + uVar12 * 4) = pbVar17;
                }
                else {
                  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d748 + uVar12 * 4);
                  **(undefined4 **)(pbRam2013d748 + uVar12 * 4) = pbVar20;
                  uVar12 = uVar15;
                  pbVar20 = pbVar17;
                }
              }
              uVar15 = uVar12;
              pbVar17 = pbVar20;
              pbVar16 = *(byte **)pbVar20;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            pbVar16 = pbRam2013d748 + iVar5;
            pbVar16[0] = 0;
            pbVar17 = pbRam2013d750;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r5 * 4 - iVar5 != 0);
          pbVar6 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar24 = unaff_r5 + -1;
            pbVar16 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            pbVar6 = pbRam2013d748 + (int)pbVar16 * 4;
            pbVar6[0] = 0x50;
            pbVar6[1] = 0xd7;
            pbVar6[2] = 0x13;
            pbVar6[3] = 0x20;
            pbVar6 = *(byte **)pbVar17;
            while (pbVar24 = pbVar6, pbVar6 = pbRam2013d74c, pbVar24 != (byte *)0x0) {
              pbVar20 = *(byte **)(pbVar24 + 4);
              if (unaff_r5 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
              }
              if (pbVar20 != pbVar16) {
                if (*(int *)(pbRam2013d748 + (int)pbVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + (int)pbVar20 * 4) = pbVar17;
                }
                else {
                  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar24;
                  *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4);
                  **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4) = pbVar24;
                  pbVar24 = pbVar17;
                  pbVar20 = pbVar16;
                }
              }
              pbVar16 = pbVar20;
              pbVar17 = pbVar24;
              pbVar6 = *(byte **)pbVar24;
            }
          }
        }
        goto LAB_0c92569a;
      }
      pbVar20 = (byte *)FUN_0c14b6ec(pbVar17);
      pbVar17 = pbVar24;
      if (pbVar16 < pbVar20) {
LAB_0c926542:
        bVar25 = pbVar6 <= pbVar20;
        unaff_r5 = pbVar20;
        pbVar6 = pbRam2013d74c;
        if (bVar25) goto LAB_0c92569a;
LAB_0c926548:
        cVar26 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar6 = pbRam2013d748;
      pbVar24 = pbVar17;
      if (pbVar16 != (byte *)0x0) goto LAB_0c926548;
      bVar25 = pbRam2013d748 != (byte *)0x0;
      pbVar17 = pbRam2013d748;
      pbRam2013d748 = pbVar16;
      if (bVar25) {
        FUN_0c688864(pbVar6,(int)pbRam2013d74c << 2);
        pbVar17 = pbRam2013d748;
      }
      pbVar6 = (byte *)0x0;
      pbVar20 = (byte *)0xffffffff;
      pbVar24 = *(byte **)(pbVar22 + 4);
      pbRam2013d74c = pbVar16;
LAB_0c926164:
      pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar20);
      puVar19 = *(undefined4 **)(pbVar17 + (int)pbVar24 * 4);
      uVar15 = 0;
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
      *(byte **)pbVar22 = pbRam2013d750;
      pbVar16 = pbRam2013d748 + (int)pbVar24 * 4;
      pbRam2013d750 = pbVar22;
      pbVar16[0] = 0x50;
      pbVar16[1] = 0xd7;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      if (*(int *)pbVar22 != 0) {
        pbVar16 = *(byte **)(*(int *)pbVar22 + 4);
        if (uVar15 == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar20);
        }
        else if (pbVar6 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar6 * ((uint)pbVar16 / (uint)pbVar6));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar16 * 4) = pbVar22;
      }
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
    if (piVar10 != (int *)0x0) {
      bVar1 = *(byte *)(piVar10 + 2);
      piVar18 = (int *)*piVar10;
      while (piVar23 = piVar18, (int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
        FUN_0c688864(piVar10,0x1c);
        if (piVar23 == (int *)0x0) goto LAB_0c9259ec;
LAB_0c9256fc:
        piVar18 = (int *)*piVar23;
        piVar10 = piVar23;
        bVar1 = *(byte *)(piVar23 + 2);
      }
      FUN_0c688864(piVar10,0x1c);
      if (piVar23 != (int *)0x0) goto LAB_0c9256fc;
    }
  }
LAB_0c9259ec:
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar16 = _FUN_0c925ad0;
  pbVar24 = (byte *)(uint)*_FUN_0c925ad0;
  if ((int)pbVar24 << 0x1f < 0) {
    unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
    uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    if (unaff_r5 < (byte *)0xb) {
      unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
      puVar7 = unaff_r7 + 0x31;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
      puVar7 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x34) = unaff_r5;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,unaff_r5 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar14 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar14;
  }
  unaff_r5 = unaff_r7 + 0x30;
  uVar3 = FUN_0c8cb898();
  FUN_0c923910(unaff_r5,uRam0c925ad4,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  pbVar24 = (byte *)(uint)*pbVar16;
  if (-1 < (int)pbVar24 << 0x1f) {
    uVar3 = *(undefined4 *)(pbVar16 + 4);
    uVar14 = *(undefined4 *)(pbVar16 + 8);
    *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar14;
    goto LAB_0c925a32;
  }
  uVar15 = *(uint *)(pbVar16 + 4);
  uVar3 = *(undefined4 *)(pbVar16 + 8);
  if (uVar15 < 0xb) {
    unaff_r7[0x30] = (char)(uVar15 << 1);
    puVar7 = unaff_r7 + 0x31;
  }
  else {
    cVar26 = SCARRY4(uVar15,0x11);
    if (0xffffffef < uVar15) goto LAB_0c926e46;
    uVar12 = uVar15 + 0x10 & 0xfffffff0;
    puVar7 = (undefined1 *)FUN_0c689664(uVar12);
    *(uint *)(unaff_r7 + 0x30) = uVar12 | 1;
    *(uint *)(unaff_r7 + 0x34) = uVar15;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
  }
  func_0x0ca00680(puVar7,uVar3,uVar15 + 1);
LAB_0c925a32:
  uVar3 = FUN_0c8cb8ac();
  FUN_0c9244d4(unaff_r5,0x2013d748,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  return;
LAB_0c925344:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c926750:
    uVar15 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c926752;
  }
  goto LAB_0c92534c;
LAB_0c926752:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)pbVar16 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c926bda;
LAB_0c92677c:
  pbVar6 = (byte *)((int)pbVar16 * 2);
  if (pbVar16 < (byte *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r10 < pbVar6 + 1) {
      unaff_r10 = pbVar6 + 1;
    }
    pbVar24 = unaff_r10 + -1;
    uVar15 = (uint)pbVar24 & (uint)unaff_r10;
joined_r0x0c9268e2:
    if (uVar15 == 0) goto LAB_0c926642;
LAB_0c9268e6:
    unaff_r10 = (byte *)FUN_0c14b6ec(unaff_r10);
    pbVar16 = (byte *)unaff_r11[1];
LAB_0c9267b0:
    if (pbVar16 < unaff_r10) goto LAB_0c926642;
    if (pbVar16 <= unaff_r10) goto LAB_0c926708;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    pbVar24 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (uVar15 != 0) {
      pbVar6 = pbVar6 + 1;
    }
    unaff_r10 = pbVar6;
    if (pbVar6 < pbVar24) {
      unaff_r10 = pbVar24;
    }
    if (unaff_r10 != (byte *)0x1) {
      pbVar24 = unaff_r10 + -1;
      if (((uint)pbVar24 & (uint)unaff_r10) != 0) goto LAB_0c9268e6;
      goto LAB_0c9267b0;
    }
    unaff_r10 = (byte *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar6 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
  if ((pbVar16 < (byte *)0x3) || (pbVar24 = pbVar16 + -1, ((uint)pbVar24 & (uint)pbVar16) != 0)) {
    pbVar6 = (byte *)FUN_0c14b6ec(pbVar6);
    if (unaff_r10 < pbVar6) goto LAB_0c92692e;
  }
  else {
    if ((byte *)0x1 < pbVar6) {
      pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar6 + -1));
      pbVar6 = (byte *)(1 << ((uint)pbVar24 & 0xff));
      if (pbVar6 <= unaff_r10) goto LAB_0c926934;
LAB_0c92692e:
      unaff_r10 = pbVar6;
      if (pbVar16 <= pbVar6) goto LAB_0c926704;
LAB_0c926934:
      cVar26 = SBORROW4((int)unaff_r10,0x40000000);
      if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c926e46;
LAB_0c92693c:
      unaff_r4 = (int)unaff_r10 << 2;
      in_r3 = (undefined4 *)FUN_0c689664(unaff_r4);
      goto code_r0x0c926948;
    }
    pbVar24 = pbVar6;
    if (unaff_r10 < pbVar6) {
      unaff_r10 = (byte *)0x1;
      goto LAB_0c92693c;
    }
  }
  if (unaff_r10 == (byte *)0x0) {
    iVar5 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar5 == 0) {
      unaff_r11[1] = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c688864(iVar5,unaff_r11[1] << 2);
      iVar5 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    pbVar16 = (byte *)0x0;
    pbVar24 = (byte *)0xffffffff;
    pbVar6 = *(byte **)(unaff_r9 + 4);
LAB_0c926822:
    pbVar6 = (byte *)((uint)pbVar6 & (uint)pbVar24);
    puVar19 = *(undefined4 **)(iVar5 + (int)pbVar6 * 4);
    uVar15 = 0;
    goto joined_r0x0c926730;
  }
  goto LAB_0c926934;
LAB_0c926bda:
  iVar5 = *unaff_r11;
  uVar15 = (uint)pbVar16 & (uint)pbVar24;
  goto LAB_0c926718;
LAB_0c926642:
  cVar26 = SBORROW4((int)unaff_r10,0x40000000);
  if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c926e46;
  puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r10 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar19;
  if (iVar5 != 0) {
LAB_0c92665c:
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar19 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r10;
  *puVar19 = 0;
  if (unaff_r10 == (byte *)0x1) {
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 == (int *)0x0) goto LAB_0c926704;
    pbVar6 = (byte *)0x0;
    pbVar16 = (byte *)piVar10[1];
    goto LAB_0c926a04;
  }
LAB_0c926678:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)unaff_r10 * 4 - iVar5 != 0);
  piVar10 = (int *)unaff_r11[2];
  if (piVar10 == (int *)0x0) goto LAB_0c926704;
  pbVar6 = unaff_r10 + -1;
  pbVar16 = (byte *)piVar10[1];
  if (((uint)pbVar6 & (uint)unaff_r10) != 0) {
    if (unaff_r10 <= pbVar16) {
      pbVar16 = pbVar16 + -((int)unaff_r10 * ((uint)pbVar16 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar16 * 4) = 0x2013d764;
    piVar18 = (int *)*piVar10;
joined_r0x0c9266b6:
    if (piVar18 != (int *)0x0) {
      do {
        pbVar6 = (byte *)piVar18[1];
        if (unaff_r10 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)unaff_r10 * ((uint)pbVar6 / (uint)unaff_r10));
        }
        if (pbVar6 != pbVar16) {
          if (*(int *)(*unaff_r11 + (int)pbVar6 * 4) != 0) goto code_r0x0c9266c8;
          *(int **)(*unaff_r11 + (int)pbVar6 * 4) = piVar10;
        }
        piVar23 = (int *)*piVar18;
        pbVar16 = pbVar6;
        piVar10 = piVar18;
        piVar18 = piVar23;
        if (piVar23 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c926704;
  }
LAB_0c926a04:
  *(undefined4 *)(*unaff_r11 + ((uint)pbVar16 & (uint)pbVar6) * 4) = 0x2013d764;
  uVar15 = (uint)pbVar16 & (uint)pbVar6;
  piVar18 = (int *)*piVar10;
  while (piVar23 = piVar18, piVar23 != (int *)0x0) {
    uVar12 = piVar23[1] & (uint)pbVar6;
    if (uVar12 != uVar15) {
      if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar12 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
        **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar23;
        uVar12 = uVar15;
        piVar23 = piVar10;
      }
    }
    uVar15 = uVar12;
    piVar10 = piVar23;
    piVar18 = (int *)*piVar23;
  }
  goto LAB_0c926704;
code_r0x0c9266c8:
  *piVar10 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)pbVar6 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar6 * 4) = piVar18;
  piVar18 = (int *)*piVar10;
  goto joined_r0x0c9266b6;
LAB_0c926e46:
  heapcheck();
  iVar13 = iRam0000001f;
  pbVar6 = pbRam0000001b;
  pbVar22 = pbRam00000017;
  iVar5 = iRam00000013;
  if (cVar26 == '\0') {
    piVar10 = (int *)func_0x0cb19520();
    pbVar24 = pbVar24 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar10 + (int)pbVar24 * 4) = pbVar16;
  }
  else {
    if (cVar26 == '\0') goto joined_r0x0c926ef6;
    piVar10 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar16;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar13;
    if (iVar13 == 0) goto LAB_0c926eba;
    pbVar16 = *(byte **)(pbVar6 + 4);
    if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
      pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar22 + -1));
    }
    else if (pbVar22 <= pbVar16) {
      pbVar16 = pbVar16 + -((int)pbVar22 * ((uint)pbVar16 / (uint)pbVar22));
    }
    *(byte ***)(iVar5 + (int)pbVar16 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar24 = *(byte **)(pbRam0000001b + 4);
      pbVar16 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbRam00000017 * ((uint)pbVar24 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar6 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar6 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar6;
    bVar1 = pbVar6[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar6 + 0x1c),*(uint *)(pbVar6 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar6,0x24);
      }
      else {
        FUN_0c688864(pbVar6,0x24);
      }
joined_r0x0c926ef6:
      pbVar6 = unaff_r5;
      if (pbVar6 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar6;
      bVar1 = pbVar6[0x14];
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


