// FUN_0c9269d4 @ 0xc9269d4  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9269d4(byte *param_1,int *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int *piVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  int *unaff_r4;
  byte *unaff_r5;
  undefined1 *unaff_r7;
  undefined4 *unaff_r8;
  byte *pbVar20;
  byte *unaff_r9;
  int iVar21;
  byte *unaff_r10;
  int *piVar22;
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
  
code_r0x0c9269d4:
  *param_2 = *unaff_r4;
  *unaff_r4 = **(int **)(*unaff_r11 + (int)param_4 * 4);
  **(int **)(*unaff_r11 + (int)param_4 * 4) = (int)unaff_r4;
  piVar22 = (int *)*param_2;
joined_r0x0c9269f2:
  unaff_r4 = piVar22;
  if (unaff_r4 != (int *)0x0) {
    param_4 = (byte *)unaff_r4[1];
    if (unaff_r10 <= param_4) {
      param_4 = param_4 + -((int)unaff_r10 * ((uint)param_4 / (uint)unaff_r10));
    }
    if (param_4 != param_1) {
      if (*(int *)(*unaff_r11 + (int)param_4 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)param_4 * 4) = param_2;
        goto LAB_0c9269aa;
      }
      goto code_r0x0c9269d4;
    }
    goto LAB_0c9269aa;
  }
LAB_0c926704:
  pbVar19 = (byte *)unaff_r11[1];
LAB_0c926708:
  pbVar24 = pbVar19 + -1;
  pbVar5 = *(byte **)(unaff_r9 + 4);
  iVar21 = *unaff_r11;
  uVar13 = (uint)pbVar19 & (uint)pbVar24;
LAB_0c926718:
  if (uVar13 == 0) goto LAB_0c926822;
  if (pbVar19 <= pbVar5) {
    pbVar5 = pbVar5 + -((int)pbVar19 * ((uint)pbVar5 / (uint)pbVar19));
  }
  puVar16 = *(undefined4 **)(iVar21 + (int)pbVar5 * 4);
joined_r0x0c926730:
  if (puVar16 == (undefined4 *)0x0) {
    *(int *)unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)pbVar5 * 4) = 0x2013d764;
    if (*(int *)unaff_r9 != 0) {
      pbVar5 = *(byte **)(*(int *)unaff_r9 + 4);
      if (uVar13 == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)pbVar24);
      }
      else if (pbVar19 <= pbVar5) {
        pbVar5 = pbVar5 + -((int)pbVar19 * ((uint)pbVar5 / (uint)pbVar19));
      }
      *(byte **)(*unaff_r11 + (int)pbVar5 * 4) = unaff_r9;
    }
  }
  else {
    *(undefined4 *)unaff_r9 = *puVar16;
    *puVar16 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar16 = unaff_r8;
LAB_0c92535a:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (byte *)0x0) {
    unaff_r8 = puVar16 + 7;
    if ((undefined4 *)(unaff_r7 + 0xf4) != unaff_r8) {
      pbVar20 = unaff_r9 + 8;
      *(undefined4 *)(unaff_r9 + 8) = *puVar16;
      *(undefined4 *)(unaff_r9 + 0xc) = puVar16[1];
      *(undefined4 *)(unaff_r9 + 0x10) = puVar16[2];
      *(undefined4 **)(unaff_r7 + 0x14) = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 0x14,puVar16 + 3);
      pbVar5 = *(byte **)pbVar20;
      unaff_r9[0x20] = *(byte *)(puVar16 + 6);
      unaff_r5 = *(byte **)unaff_r9;
      *(byte **)(unaff_r9 + 4) = pbVar5;
      pbVar19 = (byte *)unaff_r11[1];
      if (pbVar19 != (byte *)0x0) {
        pbVar24 = pbVar19 + -1;
        uVar13 = (uint)pbVar19 & (uint)pbVar24;
        if (uVar13 == 0) {
          *(byte **)(unaff_r7 + 0x10) = (byte *)((uint)pbVar5 & (uint)pbVar24);
          pbVar14 = (byte *)((uint)pbVar5 & (uint)pbVar24);
LAB_0c9252d8:
          iVar21 = *unaff_r11;
          puVar16 = *(undefined4 **)(iVar21 + (int)pbVar14 * 4);
        }
        else {
          if (pbVar5 < pbVar19) {
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            pbVar14 = pbVar5;
            goto LAB_0c9252d8;
          }
          iVar11 = (int)pbVar5 - (int)pbVar19 * ((uint)pbVar5 / (uint)pbVar19);
          iVar21 = *unaff_r11;
          *(int *)(unaff_r7 + 0x10) = iVar11;
          puVar16 = *(undefined4 **)(iVar21 + iVar11 * 4);
        }
        if ((puVar16 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar16, piVar22 != (int *)0x0)) {
          pbVar14 = *(byte **)(unaff_r7 + 0x10);
          puVar16 = unaff_r8;
          if (uVar13 != 0) {
            *(uint *)(unaff_r7 + 0x10) = uVar13;
LAB_0c92534c:
            pbVar17 = (byte *)piVar22[1];
            if (pbVar5 != pbVar17) {
              if (pbVar19 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar19 * ((uint)pbVar17 / (uint)pbVar19));
              }
              if (pbVar14 == pbVar17) goto LAB_0c925344;
              goto LAB_0c926750;
            }
            if (*(int *)pbVar20 != piVar22[2]) goto LAB_0c925344;
            goto LAB_0c92535a;
          }
          do {
            if (pbVar5 == (byte *)piVar22[1]) {
              if (piVar22[2] == *(int *)pbVar20) goto LAB_0c92535a;
              piVar22 = (int *)*piVar22;
            }
            else {
              if (pbVar14 != (byte *)((uint)pbVar24 & (uint)piVar22[1])) goto LAB_0c926752;
              piVar22 = (int *)*piVar22;
            }
            if (piVar22 == (int *)0x0) goto LAB_0c926752;
          } while( true );
        }
        fVar27 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)pbVar19 * fVar27 < fVar29) << 0x1f)) goto LAB_0c926718;
        goto LAB_0c92677c;
      }
      fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      unaff_r10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r10 < (byte *)0x2) {
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar21 != 0) {
          unaff_r10 = (byte *)0x2;
          goto LAB_0c92665c;
        }
        unaff_r10 = (byte *)0x2;
        *puVar16 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c926678;
      }
      if (unaff_r10 == (byte *)0x0) {
        unaff_r10 = (byte *)0x1;
      }
      pbVar24 = unaff_r10 + -1;
      uVar13 = (uint)pbVar24 & (uint)unaff_r10;
      goto joined_r0x0c9268e2;
    }
    bVar1 = unaff_r9[0x14];
    pbVar19 = *(byte **)unaff_r9;
    while( true ) {
      pbVar5 = pbVar19;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r9 + 0x1c),*(uint *)(unaff_r9 + 0x14) & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (pbVar5 == (byte *)0x0) break;
      bVar1 = pbVar5[0x14];
      pbVar19 = *(byte **)pbVar5;
      unaff_r9 = pbVar5;
    }
  }
  if (*(undefined1 **)(unaff_r7 + 0x14) != unaff_r7 + 0xd8) {
    puVar16 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
    unaff_r5 = (byte *)**(undefined4 **)(unaff_r7 + 0x14);
    pbVar19 = (byte *)unaff_r11[1];
    while (pbVar5 = pbVar19, pbVar19 != (byte *)0x0) {
      pbVar24 = pbVar19 + -1;
      if (((uint)pbVar19 & (uint)pbVar24) == 0) {
        pbVar20 = (byte *)((uint)unaff_r5 & (uint)pbVar24);
      }
      else {
        pbVar20 = unaff_r5;
        if (pbVar19 <= unaff_r5) {
          pbVar20 = unaff_r5 + -((int)pbVar19 * ((uint)unaff_r5 / (uint)pbVar19));
        }
      }
      pbVar5 = (byte *)((int)pbVar20 << 2);
      piVar22 = *(int **)(*unaff_r11 + (int)pbVar20 * 4);
      if ((piVar22 == (int *)0x0) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) break;
      if (((uint)pbVar19 & (uint)pbVar24) == 0) {
        do {
          if (unaff_r5 == (byte *)piVar22[1]) {
            if (unaff_r5 == (byte *)piVar22[2]) goto joined_r0x0c92586a;
          }
          else if (pbVar20 != (byte *)((uint)piVar22[1] & (uint)pbVar24)) break;
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
        break;
      }
      while( true ) {
        pbVar24 = (byte *)piVar22[1];
        if (unaff_r5 != pbVar24) {
          if (pbVar19 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar19 * ((uint)pbVar24 / (uint)pbVar19));
          }
          if (pbVar20 == pbVar24) goto LAB_0c92577a;
          goto LAB_0c9257a8;
        }
        if (unaff_r5 == (byte *)piVar22[2]) break;
LAB_0c92577a:
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) goto LAB_0c9257a8;
      }
joined_r0x0c92586a:
      if (puVar16 == (undefined4 *)(unaff_r7 + 0xd8)) goto LAB_0c9253b2;
      puVar16 = puVar16 + 7;
      unaff_r5 = (byte *)puVar16[-7];
      pbVar19 = (byte *)unaff_r11[1];
    }
LAB_0c9257a8:
    piVar22 = (int *)FUN_0c689664(0x24);
    pbVar24 = (byte *)(piVar22 + 2);
    if (pbVar24 != (byte *)0x0) {
      iVar21 = puVar16[-5];
      piVar22[2] = puVar16[-7];
      piVar22[4] = iVar21;
      bVar1 = *(byte *)(puVar16 + -4);
      piVar22[3] = puVar16[-6];
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        iVar21 = puVar16[-3];
        iVar11 = puVar16[-2];
        piVar22[5] = puVar16[-4];
        piVar22[6] = iVar21;
        piVar22[7] = iVar11;
LAB_0c9257e0:
        pbVar24[0x18] = *(byte *)(puVar16 + -1);
        goto LAB_0c9257e6;
      }
      uVar13 = puVar16[-3];
      *(undefined4 *)(unaff_r7 + 0x14) = puVar16[-2];
      if (uVar13 < 0xb) {
        *(char *)(piVar22 + 5) = (char)(uVar13 << 1);
        iVar21 = (int)piVar22 + 0x15;
LAB_0c926262:
        *(byte **)(unaff_r7 + 0x10) = pbVar24;
        func_0x0ca00680(iVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar13 + 1);
        pbVar24 = *(byte **)(unaff_r7 + 0x10);
        goto LAB_0c9257e0;
      }
      cVar26 = SCARRY4(uVar13,0x11);
      *(byte **)(unaff_r7 + 8) = pbVar24;
      if (uVar13 < 0xfffffff0) {
        uVar10 = uVar13 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar13;
        *(uint *)(unaff_r7 + 0x10) = uVar10;
        iVar21 = FUN_0c689664(uVar10);
        uVar10 = *(uint *)(unaff_r7 + 0x10);
        pbVar24 = *(byte **)(unaff_r7 + 8);
        uVar13 = *(uint *)(unaff_r7 + 0xc);
        *(uint *)(pbVar24 + 0x10) = uVar13;
        *(int *)(pbVar24 + 0x14) = iVar21;
        *(uint *)(pbVar24 + 0xc) = uVar10 | 1;
        goto LAB_0c926262;
      }
      goto LAB_0c926e46;
    }
LAB_0c9257e6:
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)pbVar19 * fVar27;
    piVar22[1] = (int)unaff_r5;
    *piVar22 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar19 == (byte *)0x0) {
        pbVar5 = (byte *)0x1;
        goto LAB_0c925c3e;
      }
      iVar21 = *unaff_r11;
LAB_0c925820:
      piVar15 = *(int **)(pbVar5 + iVar21);
      if (piVar15 != (int *)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
      iVar11 = unaff_r11[2];
      unaff_r11[2] = (int)piVar22;
      *piVar22 = iVar11;
      pbVar5 = pbVar5 + iVar21;
      pbVar5[0] = 100;
      pbVar5[1] = 0xd7;
      pbVar5[2] = 0x13;
      pbVar5[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar5 = *(byte **)(*piVar22 + 4);
        if (((uint)pbVar19 & (uint)(pbVar19 + -1)) == 0) {
          pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar19 + -1));
        }
        else if (pbVar19 <= pbVar5) {
          pbVar5 = pbVar5 + -((int)pbVar19 * ((uint)pbVar5 / (uint)pbVar19));
        }
        *(int **)(*unaff_r11 + (int)pbVar5 * 4) = piVar22;
      }
    }
    else {
      pbVar5 = (byte *)((int)pbVar19 * 2);
      if (pbVar19 < (byte *)0x3) {
        pbVar5 = pbVar5 + 1;
      }
      else if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
        pbVar5 = pbVar5 + 1;
      }
LAB_0c925c3e:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (pbVar20 < pbVar5) {
        pbVar20 = pbVar5;
      }
      if (pbVar20 == (byte *)0x1) {
        pbVar19 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar19) {
          pbVar20 = (byte *)0x2;
          goto LAB_0c925f3a;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar21 != 0) {
          pbVar20 = (byte *)0x2;
LAB_0c925c8c:
          FUN_0c688864(iVar21,unaff_r11[1] << 2);
          puVar4 = (undefined4 *)*unaff_r11;
          goto LAB_0c925c9a;
        }
        *puVar4 = 0;
        pbVar20 = (byte *)0x2;
        unaff_r11[1] = 2;
LAB_0c925caa:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while ((int)pbVar20 * 4 != iVar21);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          pbVar5 = pbVar20 + -1;
          pbVar19 = (byte *)piVar15[1];
          if (((uint)pbVar5 & (uint)pbVar20) == 0) {
LAB_0c926336:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar19 & (uint)pbVar5) * 4) = 0x2013d764;
            uVar13 = (uint)pbVar19 & (uint)pbVar5;
            piVar23 = (int *)*piVar15;
            while (piVar7 = piVar23, piVar7 != (int *)0x0) {
              uVar10 = piVar7[1] & (uint)pbVar5;
              if (uVar13 != uVar10) {
                if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar10 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar7;
                  *piVar7 = **(undefined4 **)(*unaff_r11 + uVar10 * 4);
                  **(int **)(*unaff_r11 + uVar10 * 4) = (int)piVar7;
                  uVar10 = uVar13;
                  piVar7 = piVar15;
                }
              }
              uVar13 = uVar10;
              piVar15 = piVar7;
              piVar23 = (int *)*piVar7;
            }
          }
          else {
            if (pbVar20 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar20 * ((uint)pbVar19 / (uint)pbVar20));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar19 * 4) = 0x2013d764;
            piVar23 = (int *)*piVar15;
            while (piVar7 = piVar23, piVar7 != (int *)0x0) {
              pbVar5 = (byte *)piVar7[1];
              if (pbVar20 <= pbVar5) {
                pbVar5 = pbVar5 + -((int)pbVar20 * ((uint)pbVar5 / (uint)pbVar20));
              }
              if (pbVar5 == pbVar19) {
LAB_0c925d2e:
                piVar23 = (int *)*piVar7;
                piVar15 = piVar7;
                pbVar19 = pbVar5;
              }
              else {
                if (*(int *)(*unaff_r11 + (int)pbVar5 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)pbVar5 * 4) = piVar15;
                  goto LAB_0c925d2e;
                }
                *piVar15 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + (int)pbVar5 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar5 * 4) = piVar7;
                piVar23 = (int *)*piVar15;
              }
            }
          }
        }
LAB_0c925d36:
        pbVar19 = (byte *)unaff_r11[1];
      }
      else {
        pbVar24 = pbVar20 + -1;
        if (((uint)pbVar24 & (uint)pbVar20) != 0) {
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
        }
        pbVar19 = (byte *)unaff_r11[1];
        if (pbVar19 < pbVar20) {
          cVar26 = SBORROW4((int)pbVar20,0x40000000);
          if ((byte *)0x3fffffff < pbVar20) goto LAB_0c926e46;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar20 << 2);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar4;
          if (iVar21 != 0) goto LAB_0c925c8c;
LAB_0c925c9a:
          unaff_r11[1] = (int)pbVar20;
          *puVar4 = 0;
          if (pbVar20 != (byte *)0x1) goto LAB_0c925caa;
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            pbVar5 = (byte *)0x0;
            pbVar19 = (byte *)piVar15[1];
            goto LAB_0c926336;
          }
          goto LAB_0c925d36;
        }
LAB_0c925f3a:
        pbVar24 = pbVar20;
        if (pbVar24 < pbVar19) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar5 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((pbVar19 < (byte *)0x3) || (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0)) {
            pbVar5 = (byte *)FUN_0c14b6ec();
            if (pbVar24 < pbVar5) {
LAB_0c926068:
              pbVar24 = pbVar5;
              if (pbVar19 <= pbVar5) goto LAB_0c925d36;
            }
            else {
LAB_0c9264d2:
              if (pbVar24 == (byte *)0x0) {
                iVar21 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar21 == 0) {
                  unaff_r11[1] = 0;
                  iVar21 = 0;
                }
                else {
                  FUN_0c688864(iVar21,unaff_r11[1] << 2);
                  iVar21 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                pbVar19 = (byte *)0x0;
                pbVar5 = (byte *)((int)unaff_r5 << 2);
                goto LAB_0c925820;
              }
            }
LAB_0c925f80:
            cVar26 = SBORROW4((int)pbVar24,0x40000000);
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c926e46;
          }
          else {
            if ((byte *)0x1 < pbVar5) {
              pbVar5 = (byte *)(1 << (0x20U - LZCOUNT(pbVar5 + -1) & 0xff));
              if (pbVar24 < pbVar5) goto LAB_0c926068;
              goto LAB_0c925f80;
            }
            if (pbVar5 <= pbVar24) goto LAB_0c9264d2;
            pbVar24 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x14) = pbVar24;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
          iVar21 = *unaff_r11;
          uVar13 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar4;
          if (iVar21 == 0) {
            unaff_r11[1] = uVar13;
          }
          else {
            iVar11 = unaff_r11[1];
            *(uint *)(unaff_r7 + 0x14) = uVar13;
            FUN_0c688864(iVar21,iVar11 << 2);
            uVar13 = *(uint *)(unaff_r7 + 0x14);
            puVar4 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = uVar13;
          }
          uVar10 = 0;
          *puVar4 = 0;
          if (uVar13 == 1) {
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              uVar18 = piVar15[1];
LAB_0c926cee:
              *(undefined4 *)(*unaff_r11 + (uVar18 & uVar10) * 4) = 0x2013d764;
              uVar13 = uVar18 & uVar10;
              piVar23 = (int *)*piVar15;
              while (piVar7 = piVar23, piVar7 != (int *)0x0) {
                uVar18 = piVar7[1] & uVar10;
                if (uVar18 != uVar13) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r11 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar7;
                    piVar7 = piVar15;
                    uVar18 = uVar13;
                  }
                }
                uVar13 = uVar18;
                piVar15 = piVar7;
                piVar23 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while ((int)pbVar24 * 4 - iVar21 != 0);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              uVar10 = uVar13 - 1;
              uVar18 = piVar15[1];
              if ((uVar10 & uVar13) == 0) goto LAB_0c926cee;
              if (uVar13 <= uVar18) {
                uVar18 = uVar18 - uVar13 * (uVar18 / uVar13);
              }
              *(undefined4 *)(*unaff_r11 + uVar18 * 4) = 0x2013d764;
              piVar23 = (int *)*piVar15;
              if (piVar23 == (int *)0x0) goto LAB_0c925d36;
              do {
                uVar10 = piVar23[1];
                if (uVar13 <= uVar10) {
                  uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
                }
                if (uVar10 == uVar18) {
LAB_0c926052:
                  piVar7 = (int *)*piVar23;
                  piVar15 = piVar23;
                  uVar18 = uVar10;
                }
                else {
                  if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar10 * 4) = piVar15;
                    goto LAB_0c926052;
                  }
                  *piVar15 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + uVar10 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar10 * 4) = piVar23;
                  piVar7 = (int *)*piVar15;
                }
                piVar23 = piVar7;
              } while (piVar23 != (int *)0x0);
            }
          }
          goto LAB_0c925d36;
        }
      }
      iVar21 = *unaff_r11;
      if (((uint)(pbVar19 + -1) & (uint)pbVar19) == 0) {
        unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(pbVar19 + -1));
LAB_0c925df4:
        pbVar5 = (byte *)((int)unaff_r5 << 2);
        goto LAB_0c925820;
      }
      if (unaff_r5 < pbVar19) goto LAB_0c925df4;
      pbVar5 = (byte *)(((int)unaff_r5 - (int)pbVar19 * ((uint)unaff_r5 / (uint)pbVar19)) * 4);
      piVar15 = *(int **)(pbVar5 + iVar21);
      if (piVar15 == (int *)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
      *piVar22 = *piVar15;
      *piVar15 = (int)piVar22;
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
  pbVar5 = (byte *)0x0;
  unaff_r7[0x2c] = 2;
  unaff_r7[0x21] = uVar2;
  pbVar19 = pbRam2013d74c;
  *(undefined4 *)(unaff_r7 + 0x1c) = 10;
  unaff_r7[0x22] = 0;
  *(undefined4 *)(unaff_r7 + 0x1d) = uVar3;
  *(undefined **)(unaff_r7 + 0x28) = &UNK_0c9e3171;
  if (pbVar19 == (byte *)0x0) {
LAB_0c92586e:
    pbVar5 = pbRam2013d74c;
    if ((unaff_r7[0x1c] & 1) == 0) {
      uVar10 = (uint)((byte)unaff_r7[0x1c] >> 1);
      pbVar19 = unaff_r7 + 0x1d;
      uVar13 = uVar10;
      pbVar24 = pbVar19;
      if (3 < uVar10) goto LAB_0c92588c;
LAB_0c925ab0:
      uVar18 = uVar10;
      uVar13 = uVar10;
      pbVar24 = pbVar19;
      if (uVar10 == 2) goto LAB_0c925abc;
LAB_0c9258c4:
      if (uVar10 == 3) {
        uVar18 = uVar18 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
        goto LAB_0c9258ce;
      }
      if (uVar10 == 1) goto LAB_0c9258ce;
    }
    else {
      uVar10 = *(uint *)(unaff_r7 + 0x20);
      pbVar19 = *(byte **)(unaff_r7 + 0x24);
      uVar13 = uVar10;
      pbVar24 = pbVar19;
      if (uVar10 < 4) goto LAB_0c925ab0;
LAB_0c92588c:
      pbVar19 = pbVar24 + (uVar13 - 4 & 0xfffffffc) + 4;
      pbVar20 = pbVar24;
      uVar18 = uVar13;
      do {
        pbVar14 = pbVar20 + 4;
        uVar18 = uVar18 * 0x5bd1e995 ^
                 (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar20 = pbVar14;
      } while (pbVar14 != pbVar19);
      uVar10 = uVar13 & 3;
      if (uVar10 != 2) goto LAB_0c9258c4;
LAB_0c925abc:
      uVar18 = uVar18 ^ (uint)pbVar19[1] << 8;
LAB_0c9258ce:
      uVar18 = (*pbVar19 ^ uVar18) * 0x5bd1e995;
    }
    uVar10 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    pbVar19 = (byte *)(uVar10 ^ uVar10 >> 0xf);
    if (pbRam2013d74c != (byte *)0x0) {
      pbVar20 = pbRam2013d74c + -1;
      uVar10 = (uint)pbRam2013d74c & (uint)pbVar20;
      *(uint *)(unaff_r7 + 0x10) = uVar10;
      if (uVar10 == 0) {
        pbVar14 = (byte *)((uint)pbVar19 & (uint)pbVar20);
      }
      else {
        pbVar14 = pbVar19;
        if (pbVar5 <= pbVar19) {
          pbVar14 = pbVar19 + -((int)pbVar5 * ((uint)pbVar19 / (uint)pbVar5));
        }
      }
      piVar22 = *(int **)(pbRam2013d748 + (int)pbVar14 * 4);
      *(int *)(unaff_r7 + 0x14) = (int)pbVar14 << 2;
      if ((piVar22 == (int *)0x0) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
      goto LAB_0c92596c;
      *(byte **)(unaff_r7 + 0xc) = pbVar24;
      do {
        pbVar24 = (byte *)piVar22[1];
        if (pbVar19 != pbVar24) {
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            while ((pbVar14 == (byte *)((uint)pbVar20 & (uint)pbVar24) &&
                   (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0))) {
              pbVar24 = (byte *)piVar22[1];
              if (pbVar19 == pbVar24) {
                bVar1 = *(byte *)(piVar22 + 2);
                goto joined_r0x0c925a6e;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar5 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar5 * ((uint)pbVar24 / (uint)pbVar5));
              }
              if ((pbVar14 != pbVar24) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) break;
              pbVar24 = (byte *)piVar22[1];
              if (pbVar19 == pbVar24) goto LAB_0c925942;
            }
          }
          goto LAB_0c92596c;
        }
LAB_0c925942:
        bVar1 = *(byte *)(piVar22 + 2);
joined_r0x0c925a6e:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar13 != bVar1 >> 1) goto LAB_0c925966;
          if (uVar13 != 0) {
            pcVar8 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
            piVar15 = piVar22 + 2;
            do {
              piVar15 = (int *)((int)piVar15 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar15 != *pcVar8) goto LAB_0c925966;
            } while ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) !=
                     (char *)0x0);
          }
          goto LAB_0c9259ec;
        }
        if ((piVar22[3] == uVar13) &&
           (iVar21 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0xc),uVar13), iVar21 == 0))
        goto LAB_0c9259ec;
LAB_0c925966:
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) goto LAB_0c92596c;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c92596c:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      pbVar24 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
      if ((int)pbVar24 < 0) {
        uVar13 = *(uint *)(unaff_r7 + 0x20);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        if (uVar13 < 0xb) {
          unaff_r5[8] = (byte)(uVar13 << 1);
          pbVar24 = unaff_r5 + 9;
        }
        else {
          cVar26 = SCARRY4(uVar13,0x11);
          if (0xffffffef < uVar13) goto LAB_0c926e46;
          uVar10 = uVar13 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x10) = uVar10;
          pbVar24 = (byte *)FUN_0c689664(uVar10);
          uVar10 = *(uint *)(unaff_r7 + 0x10);
          *(byte **)(unaff_r5 + 0x10) = pbVar24;
          *(uint *)(unaff_r5 + 8) = uVar10 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar13;
        }
        func_0x0ca00680(pbVar24,uVar3,uVar13 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar12;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    }
    fVar27 = fRam2013d758;
    fVar29 = (float)(uRam2013d754 + 1);
    fVar28 = (float)pbVar5 * fRam2013d758;
    *(byte **)(unaff_r5 + 4) = pbVar19;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar5 == (byte *)0x0) {
        pbVar24 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar21 = *(int *)(unaff_r7 + 0x14);
      pbVar24 = pbRam2013d748;
LAB_0c9259d8:
      puVar16 = *(undefined4 **)(pbVar24 + iVar21);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *(byte **)unaff_r5 = pbRam2013d750;
      pbVar24 = pbVar24 + *(int *)(unaff_r7 + 0x14);
      pbRam2013d750 = unaff_r5;
      pbVar24[0] = 0x50;
      pbVar24[1] = 0xd7;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar19 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar5 & (uint)(pbVar5 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar5 + -1));
        }
        else if (pbVar5 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar5 * ((uint)pbVar19 / (uint)pbVar5));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar19 * 4) = unaff_r5;
      }
    }
    else {
      pbVar24 = (byte *)((int)pbVar5 * 2);
      if (pbVar5 < (byte *)0x3) {
        pbVar24 = pbVar24 + 1;
      }
      else if (((uint)(pbVar5 + -1) & (uint)pbVar5) != 0) {
        pbVar24 = pbVar24 + 1;
      }
LAB_0c925aec:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (pbVar20 < pbVar24) {
        pbVar20 = pbVar24;
      }
      if (pbVar20 == (byte *)0x1) {
        if (pbRam2013d74c < (byte *)0x2) {
          pbVar5 = (byte *)FUN_0c689664(8);
          if (pbRam2013d748 != (byte *)0x0) {
            pbVar20 = (byte *)0x2;
            pbVar24 = pbRam2013d748;
            pbRam2013d748 = pbVar5;
LAB_0c925b36:
            FUN_0c688864(pbVar24,(int)pbRam2013d74c << 2);
            goto LAB_0c925b40;
          }
          pbVar20 = (byte *)0x2;
          pbRam2013d748 = pbVar5;
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          pbVar5[2] = 0;
          pbVar5[3] = 0;
          pbRam2013d74c = (byte *)0x2;
LAB_0c925b50:
          iVar21 = 4;
          do {
            pbVar5 = pbRam2013d748 + iVar21;
            pbVar5[0] = 0;
            pbVar14 = pbRam2013d750;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            iVar21 = iVar21 + 4;
          } while ((int)pbVar20 * 4 != iVar21);
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar24 = pbVar20 + -1;
            pbVar5 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar24 & (uint)pbVar20) == 0) goto LAB_0c9262ac;
            if (pbVar20 <= pbVar5) {
              pbVar5 = pbVar5 + -((int)pbVar20 * ((uint)pbVar5 / (uint)pbVar20));
            }
            pbVar24 = pbRam2013d748 + (int)pbVar5 * 4;
            pbVar24[0] = 0x50;
            pbVar24[1] = 0xd7;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            pbVar24 = *(byte **)pbVar14;
            do {
              while( true ) {
                uVar3 = pbVar24;
                if ((byte *)uVar3 == (byte *)0x0) goto LAB_0c925bdc;
                pbVar17 = *(byte **)(uVar3 + 4);
                if (pbVar20 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar20 * ((uint)pbVar17 / (uint)pbVar20));
                }
                if (pbVar17 != pbVar5) break;
LAB_0c925bd0:
                pbVar24 = *(byte **)uVar3;
                pbVar5 = pbVar17;
                pbVar14 = (byte *)uVar3;
              }
              if (*(int *)((int)pbRam2013d748 + (int)pbVar17 * 4) == 0) {
                *(byte **)((int)pbRam2013d748 + (int)pbVar17 * 4) = pbVar14;
                goto LAB_0c925bd0;
              }
              *(undefined4 *)pbVar14 = *(undefined4 *)uVar3;
              *(undefined4 *)uVar3 = **(undefined4 **)(pbRam2013d748 + (int)pbVar17 * 4);
              **(undefined4 **)(pbRam2013d748 + (int)pbVar17 * 4) = uVar3;
              pbVar24 = *(byte **)pbVar14;
            } while( true );
          }
        }
        else {
          pbVar20 = (byte *)0x2;
          pbVar24 = (byte *)0x1;
LAB_0c925e14:
          pbVar5 = pbRam2013d74c;
          if (pbVar20 < pbRam2013d74c) {
            fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
            pbVar14 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((pbRam2013d74c < (byte *)0x3) ||
               (pbVar24 = pbRam2013d74c + -1, ((uint)pbVar24 & (uint)pbRam2013d74c) != 0)) {
              pbVar14 = (byte *)FUN_0c14b6ec();
              if (pbVar20 < pbVar14) {
LAB_0c925f26:
                pbVar20 = pbVar14;
                if (pbVar5 <= pbVar14) goto LAB_0c925bdc;
              }
              else {
LAB_0c92644a:
                pbVar5 = pbRam2013d748;
                if (pbVar20 == (byte *)0x0) {
                  bVar25 = pbRam2013d748 != (byte *)0x0;
                  pbVar24 = pbRam2013d748;
                  pbRam2013d748 = pbVar20;
                  if (bVar25) {
                    FUN_0c688864(pbVar5,(int)pbRam2013d74c << 2);
                    pbVar24 = pbRam2013d748;
                  }
                  iVar21 = (int)pbVar19 << 2;
                  pbVar5 = (byte *)0x0;
                  pbRam2013d74c = pbVar20;
                  *(int *)(unaff_r7 + 0x14) = iVar21;
                  goto LAB_0c9259d8;
                }
              }
LAB_0c925e64:
              cVar26 = SBORROW4((int)pbVar20,0x40000000);
              if ((byte *)0x3fffffff < pbVar20) goto LAB_0c926e46;
            }
            else {
              if ((byte *)0x1 < pbVar14) {
                pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
                pbVar14 = (byte *)(1 << ((uint)pbVar24 & 0xff));
                if (pbVar20 < pbVar14) goto LAB_0c925f26;
                goto LAB_0c925e64;
              }
              if (pbVar14 <= pbVar20) goto LAB_0c92644a;
              pbVar20 = (byte *)0x1;
            }
            pbVar24 = (byte *)FUN_0c689664((int)pbVar20 * 4);
            pbVar5 = pbRam2013d748;
            bVar25 = pbRam2013d748 != (byte *)0x0;
            pbRam2013d748 = pbVar24;
            if (bVar25) {
              FUN_0c688864(pbVar5,(int)pbRam2013d74c << 2);
            }
            pbVar24 = (byte *)0x0;
            pbVar5 = pbRam2013d748;
            pbRam2013d74c = pbVar20;
            pbVar5[0] = 0;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            if (pbVar20 == (byte *)0x1) {
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar5 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926c44:
                pbVar14 = pbRam2013d750;
                pbVar20 = pbRam2013d748 + ((uint)pbVar5 & (uint)pbVar24) * 4;
                pbVar20[0] = 0x50;
                pbVar20[1] = 0xd7;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                uVar13 = (uint)pbVar5 & (uint)pbVar24;
                pbVar5 = *(byte **)pbVar14;
                while (pbVar20 = pbVar5, pbVar20 != (byte *)0x0) {
                  uVar10 = *(uint *)(pbVar20 + 4) & (uint)pbVar24;
                  if (uVar10 != uVar13) {
                    if (*(int *)(pbRam2013d748 + uVar10 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + uVar10 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar20;
                      *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d748 + uVar10 * 4);
                      **(undefined4 **)(pbRam2013d748 + uVar10 * 4) = pbVar20;
                      pbVar20 = pbVar14;
                      uVar10 = uVar13;
                    }
                  }
                  uVar13 = uVar10;
                  pbVar14 = pbVar20;
                  pbVar5 = *(byte **)pbVar20;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                pbVar5 = pbRam2013d748 + iVar21;
                pbVar5[0] = 0;
                pbVar14 = pbRam2013d750;
                pbVar5[1] = 0;
                pbVar5[2] = 0;
                pbVar5[3] = 0;
                iVar21 = iVar21 + 4;
              } while ((int)pbVar20 * 4 != iVar21);
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar24 = pbVar20 + -1;
                pbVar5 = *(byte **)(pbRam2013d750 + 4);
                if (((uint)pbVar24 & (uint)pbVar20) == 0) goto LAB_0c926c44;
                if (pbVar20 <= pbVar5) {
                  pbVar5 = pbVar5 + -((int)pbVar20 * ((uint)pbVar5 / (uint)pbVar20));
                }
                pbVar24 = pbRam2013d748 + (int)pbVar5 * 4;
                pbVar24[0] = 0x50;
                pbVar24[1] = 0xd7;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                pbVar24 = *(byte **)pbVar14;
                while (pbVar17 = pbVar24, pbVar17 != (byte *)0x0) {
                  pbVar9 = *(byte **)(pbVar17 + 4);
                  if (pbVar20 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)pbVar20 * ((uint)pbVar9 / (uint)pbVar20));
                  }
                  if (pbVar9 != pbVar5) {
                    if (*(int *)(pbRam2013d748 + (int)pbVar9 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar17;
                      *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4);
                      **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar17;
                      pbVar17 = pbVar14;
                      pbVar9 = pbVar5;
                    }
                  }
                  pbVar5 = pbVar9;
                  pbVar14 = pbVar17;
                  pbVar24 = *(byte **)pbVar17;
                }
              }
            }
          }
        }
      }
      else {
        pbVar24 = pbVar20 + -1;
        if (((uint)pbVar24 & (uint)pbVar20) != 0) {
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
        }
        if (pbVar20 <= pbRam2013d74c) goto LAB_0c925e14;
        cVar26 = SBORROW4((int)pbVar20,0x40000000);
        if ((byte *)0x3fffffff < pbVar20) goto LAB_0c926e46;
        pbVar5 = (byte *)FUN_0c689664((int)pbVar20 << 2);
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbVar24 = pbRam2013d748;
        pbRam2013d748 = pbVar5;
        if (bVar25) goto LAB_0c925b36;
LAB_0c925b40:
        pbVar24 = (byte *)0x0;
        pbVar5 = pbRam2013d748;
        pbRam2013d74c = pbVar20;
        pbVar5[0] = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        if (pbVar20 != (byte *)0x1) goto LAB_0c925b50;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar5 = *(byte **)(pbRam2013d750 + 4);
LAB_0c9262ac:
          pbVar14 = pbRam2013d750;
          pbVar20 = pbRam2013d748 + ((uint)pbVar5 & (uint)pbVar24) * 4;
          pbVar20[0] = 0x50;
          pbVar20[1] = 0xd7;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          uVar13 = (uint)pbVar5 & (uint)pbVar24;
          pbVar5 = *(byte **)pbVar14;
          while (pbVar20 = pbVar5, pbVar20 != (byte *)0x0) {
            while (uVar10 = *(uint *)(pbVar20 + 4) & (uint)pbVar24, uVar10 != uVar13) {
              if (*(int *)(pbRam2013d748 + uVar10 * 4) == 0) {
                *(byte **)(pbRam2013d748 + uVar10 * 4) = pbVar14;
                break;
              }
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar20;
              *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d748 + uVar10 * 4);
              **(undefined4 **)(pbRam2013d748 + uVar10 * 4) = pbVar20;
              pbVar20 = *(byte **)pbVar14;
              if (pbVar20 == (byte *)0x0) goto LAB_0c925bdc;
            }
            uVar13 = uVar10;
            pbVar14 = pbVar20;
            pbVar5 = *(byte **)pbVar20;
          }
        }
      }
LAB_0c925bdc:
      pbVar5 = pbRam2013d74c;
      pbVar24 = pbRam2013d748;
      if (((uint)(pbRam2013d74c + -1) & (uint)pbRam2013d74c) == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbRam2013d74c + -1));
LAB_0c925dec:
        iVar21 = (int)pbVar19 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar21;
        goto LAB_0c9259d8;
      }
      if (pbVar19 < pbRam2013d74c) goto LAB_0c925dec;
      iVar21 = ((int)pbVar19 - (int)pbRam2013d74c * ((uint)pbVar19 / (uint)pbRam2013d74c)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar21;
      puVar16 = *(undefined4 **)(pbVar24 + iVar21);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *(undefined4 *)unaff_r5 = *puVar16;
      *puVar16 = unaff_r5;
    }
    uRam2013d754 = uRam2013d754 + 1;
  }
  else {
    do {
      pbVar24 = pbRam2013d748 + (int)pbVar5 * 4;
      pbVar24[0] = 0;
      pbVar20 = pbRam2013d750;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar5 = pbVar5 + 1;
    } while (pbVar19 != pbVar5);
    pbRam2013d750 = (byte *)0x0;
    uRam2013d754 = 0;
    if (pbVar20 == (byte *)0x0) goto LAB_0c92586e;
    pbVar19 = pbVar20 + 8;
    FUN_0c15daf8(pbVar19,unaff_r7 + 0x1c);
    *(undefined4 *)(pbVar20 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    pbVar20[0x18] = unaff_r7[0x2c];
    if ((int)((uint)pbVar20[8] << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar20 + 0xc);
      pbVar5 = *(byte **)(pbVar20 + 0x10);
    }
    else {
      pbVar24 = (byte *)(uint)(pbVar20[8] >> 1);
      pbVar5 = pbVar20 + 9;
    }
    piVar22 = *(int **)pbVar20;
    unaff_r5 = pbVar24;
    if ((byte *)0x3 < pbVar24) {
      pbVar14 = pbVar5;
      pbVar17 = pbVar24;
      do {
        pbVar9 = pbVar14 + 4;
        pbVar17 = (byte *)((int)pbVar17 * 0x5bd1e995 ^
                          (*(int *)pbVar14 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar9;
      } while (pbVar9 != pbVar5 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar24 & 3);
      pbVar5 = pbVar5 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar17;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c92609c:
      pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar5[1] << 8);
LAB_0c9254ae:
      pbVar24 = (byte *)(((uint)*pbVar5 ^ (uint)pbVar24) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar5[2] << 0x10);
        goto LAB_0c92609c;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c9254ae;
    }
    uVar13 = ((uint)pbVar24 ^ (uint)pbVar24 >> 0xd) * 0x5bd1e995;
    pbVar24 = (byte *)(uVar13 ^ uVar13 >> 0xf);
    *(byte **)(pbVar20 + 4) = pbVar24;
    pbVar5 = pbRam2013d74c;
    if (pbRam2013d74c != (byte *)0x0) {
      pbVar17 = pbRam2013d74c + -1;
      uVar13 = (uint)pbRam2013d74c & (uint)pbVar17;
      *(byte **)(unaff_r7 + 0x14) = pbVar17;
      pbVar14 = pbRam2013d748;
      if (uVar13 == 0) {
        pbVar9 = (byte *)((uint)pbVar17 & (uint)pbVar24);
      }
      else {
        pbVar9 = pbVar24;
        if (pbVar5 <= pbVar24) {
          pbVar9 = pbVar24 + -((int)pbVar5 * ((uint)pbVar24 / (uint)pbVar5));
        }
      }
      if ((*(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c925572:
        fVar28 = (float)(uRam2013d754 + 1);
        fVar27 = (float)pbVar5 * fRam2013d758;
        if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))) {
          pbVar19 = (byte *)((int)pbVar5 * 2);
          if (pbVar5 < (byte *)0x3) goto LAB_0c92629c;
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar5) != 0) {
            pbVar19 = pbVar19 + 1;
          }
          if (pbVar19 < pbVar24) {
            pbVar19 = pbVar24;
          }
          if (pbVar19 != (byte *)0x1) goto LAB_0c9255ce;
          pbVar19 = (byte *)0x2;
          goto LAB_0c926110;
        }
        goto LAB_0c9256a8;
      }
      *(byte **)(unaff_r7 + 8) = pbVar20;
      *(byte **)(unaff_r7 + 0xc) = pbVar17;
      *(int **)(unaff_r7 + 0x10) = piVar22;
      *(byte **)(unaff_r7 + 4) = pbVar14;
      do {
        pbVar14 = *(byte **)(unaff_r5 + 4);
        if (pbVar24 != pbVar14) {
          if (uVar13 == 0) {
            while ((pbVar9 == (byte *)((uint)pbVar14 & *(uint *)(unaff_r7 + 0x14)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar14 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar14) goto LAB_0c925530;
            }
          }
          else {
            while( true ) {
              if (pbVar5 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar5 * ((uint)pbVar14 / (uint)pbVar5));
              }
              if ((pbVar9 != pbVar14) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar14 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar14) goto LAB_0c925530;
            }
          }
LAB_0c925566:
          pbVar20 = *(byte **)(unaff_r7 + 8);
          pbVar17 = *(byte **)(unaff_r7 + 0xc);
          piVar22 = *(int **)(unaff_r7 + 0x10);
          pbVar14 = *(byte **)(unaff_r7 + 4);
          goto LAB_0c925572;
        }
LAB_0c925530:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar10 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c925dce;
          if (uVar10 != *pbVar19 >> 1) goto LAB_0c925560;
          pbVar14 = pbVar20 + 9;
LAB_0c925da6:
          if (uVar10 != 0) {
            pbVar14 = pbVar14 + -1;
            pbVar17 = unaff_r5 + 8;
            do {
              pbVar17 = pbVar17 + 1;
              pbVar14 = pbVar14 + 1;
              if (*pbVar17 != *pbVar14) goto LAB_0c925560;
            } while (unaff_r5 + (uVar10 - (int)pbVar17) + 8 != (byte *)0x0);
          }
LAB_0c925dc8:
          piVar22 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c9256d6;
        }
        uVar10 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c925dce:
          if (*(uint *)(pbVar20 + 0xc) == uVar10) {
            pbVar14 = *(byte **)(pbVar20 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c925da6;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c925556;
          }
        }
        else if (uVar10 == *pbVar19 >> 1) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar14 = pbVar20 + 9;
LAB_0c925556:
          iVar21 = FUN_0c130b48(uVar3,pbVar14);
          if (iVar21 == 0) goto LAB_0c925dc8;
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
      pbVar19 = (byte *)0x0;
LAB_0c92629c:
      pbVar24 = pbVar19 + 1;
    }
    fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (pbVar19 < pbVar24) {
      pbVar19 = pbVar24;
    }
    if (pbVar19 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar5) {
        pbVar19 = (byte *)0x2;
        pbVar24 = (byte *)0x1;
        goto LAB_0c92610a;
      }
      pbVar24 = (byte *)FUN_0c689664(8);
      if (pbRam2013d748 != (byte *)0x0) {
        pbVar19 = (byte *)0x2;
        pbVar5 = pbRam2013d748;
        pbRam2013d748 = pbVar24;
LAB_0c9255f2:
        FUN_0c688864(pbVar5,(int)pbRam2013d74c << 2);
        goto LAB_0c9255fc;
      }
      pbVar19 = (byte *)0x2;
      pbRam2013d748 = pbVar24;
      pbVar24[0] = 0;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbRam2013d74c = (byte *)0x2;
LAB_0c925608:
      iVar21 = 4;
      do {
        pbVar5 = pbRam2013d748 + iVar21;
        pbVar5[0] = 0;
        pbVar17 = pbRam2013d750;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        iVar21 = iVar21 + 4;
      } while (iVar21 != (int)pbVar19 * 4);
      pbVar5 = pbRam2013d74c;
      if (pbRam2013d750 != (byte *)0x0) {
        pbVar24 = pbVar19 + -1;
        pbVar14 = *(byte **)(pbRam2013d750 + 4);
        if (((uint)pbVar24 & (uint)pbVar19) == 0) {
LAB_0c92647e:
          pbVar17 = pbRam2013d750;
          pbVar19 = pbRam2013d748 + ((uint)pbVar14 & (uint)pbVar24) * 4;
          pbVar19[0] = 0x50;
          pbVar19[1] = 0xd7;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          uVar13 = (uint)pbVar14 & (uint)pbVar24;
          pbVar19 = *(byte **)pbVar17;
          while (pbVar14 = pbVar19, pbVar5 = pbRam2013d74c, pbVar14 != (byte *)0x0) {
            uVar10 = *(uint *)(pbVar14 + 4) & (uint)pbVar24;
            if (uVar10 != uVar13) {
              if (*(int *)(pbRam2013d748 + uVar10 * 4) == 0) {
                *(byte **)(pbRam2013d748 + uVar10 * 4) = pbVar17;
              }
              else {
                *(undefined4 *)pbVar17 = *(undefined4 *)pbVar14;
                *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d748 + uVar10 * 4);
                **(undefined4 **)(pbRam2013d748 + uVar10 * 4) = pbVar14;
                pbVar14 = pbVar17;
                uVar10 = uVar13;
              }
            }
            uVar13 = uVar10;
            pbVar17 = pbVar14;
            pbVar19 = *(byte **)pbVar14;
          }
        }
        else {
          if (pbVar19 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)pbVar19 * ((uint)pbVar14 / (uint)pbVar19));
          }
          pbVar5 = pbRam2013d748 + (int)pbVar14 * 4;
          pbVar5[0] = 0x50;
          pbVar5[1] = 0xd7;
          pbVar5[2] = 0x13;
          pbVar5[3] = 0x20;
          pbVar5 = *(byte **)pbVar17;
          while (pbVar24 = pbVar5, pbVar5 = pbRam2013d74c, pbVar24 != (byte *)0x0) {
            while( true ) {
              pbVar9 = *(byte **)(pbVar24 + 4);
              if (pbVar19 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar19 * ((uint)pbVar9 / (uint)pbVar19));
              }
              if (pbVar9 == pbVar14) goto LAB_0c925690;
              if (*(int *)(pbRam2013d748 + (int)pbVar9 * 4) == 0) break;
              *(undefined4 *)pbVar17 = *(undefined4 *)pbVar24;
              *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4);
              **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar24;
              pbVar24 = *(byte **)pbVar17;
              pbVar5 = pbRam2013d74c;
              if (pbVar24 == (byte *)0x0) goto LAB_0c92569a;
            }
            *(byte **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar17;
LAB_0c925690:
            pbVar14 = pbVar9;
            pbVar17 = pbVar24;
            pbVar5 = *(byte **)pbVar24;
          }
        }
      }
LAB_0c92569a:
      pbVar17 = pbVar5 + -1;
      pbVar24 = *(byte **)(pbVar20 + 4);
      uVar13 = (uint)pbVar5 & (uint)pbVar17;
      pbVar14 = pbRam2013d748;
LAB_0c9256a8:
      if (uVar13 == 0) goto LAB_0c926164;
      if (pbVar5 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar5 * ((uint)pbVar24 / (uint)pbVar5));
      }
      puVar16 = *(undefined4 **)(pbVar14 + (int)pbVar24 * 4);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
      *(undefined4 *)pbVar20 = *puVar16;
      *puVar16 = pbVar20;
    }
    else {
LAB_0c9255ce:
      pbVar24 = pbVar19 + -1;
      if (((uint)pbVar24 & (uint)pbVar19) != 0) {
        pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
        pbVar5 = pbRam2013d74c;
      }
      if (pbVar5 < pbVar19) {
        cVar26 = SBORROW4((int)pbVar19,0x40000000);
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c926e46;
        pbVar24 = (byte *)FUN_0c689664((int)pbVar19 << 2);
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbVar5 = pbRam2013d748;
        pbRam2013d748 = pbVar24;
        if (bVar25) goto LAB_0c9255f2;
LAB_0c9255fc:
        pbVar24 = (byte *)0x0;
        pbVar5 = pbRam2013d748;
        pbRam2013d74c = pbVar19;
        pbVar5[0] = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        if (pbVar19 != (byte *)0x1) goto LAB_0c925608;
        pbVar5 = pbRam2013d74c;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar14 = *(byte **)(pbRam2013d750 + 4);
          goto LAB_0c92647e;
        }
        goto LAB_0c92569a;
      }
LAB_0c92610a:
      if (pbVar5 <= pbVar19) goto LAB_0c92569a;
LAB_0c926110:
      fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      unaff_r5 = pbVar19;
      if (((byte *)0x2 < pbVar5) && (pbVar24 = pbVar5 + -1, ((uint)pbVar24 & (uint)pbVar5) == 0)) {
        if ((byte *)0x1 < pbVar14) {
          pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar17 = (byte *)(1 << ((uint)pbVar24 & 0xff));
          if (pbVar19 < pbVar17) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar14 <= pbVar19) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        pbVar5 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar19 = pbRam2013d748;
        bVar25 = pbRam2013d748 != (byte *)0x0;
        pbRam2013d748 = pbVar5;
        if (bVar25) {
          FUN_0c688864(pbVar19,(int)pbRam2013d74c << 2);
        }
        pbVar24 = (byte *)0x0;
        pbVar19 = pbRam2013d748;
        pbRam2013d74c = unaff_r5;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar5 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar19 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926dd0:
            pbVar14 = pbRam2013d750;
            pbVar5 = pbRam2013d748 + ((uint)pbVar19 & (uint)pbVar24) * 4;
            pbVar5[0] = 0x50;
            pbVar5[1] = 0xd7;
            pbVar5[2] = 0x13;
            pbVar5[3] = 0x20;
            uVar13 = (uint)pbVar19 & (uint)pbVar24;
            pbVar19 = *(byte **)pbVar14;
            while (pbVar17 = pbVar19, pbVar5 = pbRam2013d74c, pbVar17 != (byte *)0x0) {
              uVar10 = *(uint *)(pbVar17 + 4) & (uint)pbVar24;
              if (uVar10 != uVar13) {
                if (*(int *)(pbRam2013d748 + uVar10 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + uVar10 * 4) = pbVar14;
                }
                else {
                  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar17;
                  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d748 + uVar10 * 4);
                  **(undefined4 **)(pbRam2013d748 + uVar10 * 4) = pbVar17;
                  uVar10 = uVar13;
                  pbVar17 = pbVar14;
                }
              }
              uVar13 = uVar10;
              pbVar14 = pbVar17;
              pbVar19 = *(byte **)pbVar17;
            }
          }
        }
        else {
          iVar21 = 4;
          do {
            pbVar19 = pbRam2013d748 + iVar21;
            pbVar19[0] = 0;
            pbVar14 = pbRam2013d750;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar21 = iVar21 + 4;
          } while ((int)unaff_r5 * 4 - iVar21 != 0);
          pbVar5 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar24 = unaff_r5 + -1;
            pbVar19 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
            }
            pbVar5 = pbRam2013d748 + (int)pbVar19 * 4;
            pbVar5[0] = 0x50;
            pbVar5[1] = 0xd7;
            pbVar5[2] = 0x13;
            pbVar5[3] = 0x20;
            pbVar5 = *(byte **)pbVar14;
            while (pbVar24 = pbVar5, pbVar5 = pbRam2013d74c, pbVar24 != (byte *)0x0) {
              pbVar17 = *(byte **)(pbVar24 + 4);
              if (unaff_r5 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
              }
              if (pbVar17 != pbVar19) {
                if (*(int *)(pbRam2013d748 + (int)pbVar17 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + (int)pbVar17 * 4) = pbVar14;
                }
                else {
                  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar24;
                  *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d748 + (int)pbVar17 * 4);
                  **(undefined4 **)(pbRam2013d748 + (int)pbVar17 * 4) = pbVar24;
                  pbVar24 = pbVar14;
                  pbVar17 = pbVar19;
                }
              }
              pbVar19 = pbVar17;
              pbVar14 = pbVar24;
              pbVar5 = *(byte **)pbVar24;
            }
          }
        }
        goto LAB_0c92569a;
      }
      pbVar17 = (byte *)FUN_0c14b6ec(pbVar14);
      pbVar14 = pbVar24;
      if (pbVar19 < pbVar17) {
LAB_0c926542:
        bVar25 = pbVar5 <= pbVar17;
        unaff_r5 = pbVar17;
        pbVar5 = pbRam2013d74c;
        if (bVar25) goto LAB_0c92569a;
LAB_0c926548:
        cVar26 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar5 = pbRam2013d748;
      pbVar24 = pbVar14;
      if (pbVar19 != (byte *)0x0) goto LAB_0c926548;
      bVar25 = pbRam2013d748 != (byte *)0x0;
      pbVar14 = pbRam2013d748;
      pbRam2013d748 = pbVar19;
      if (bVar25) {
        FUN_0c688864(pbVar5,(int)pbRam2013d74c << 2);
        pbVar14 = pbRam2013d748;
      }
      pbVar5 = (byte *)0x0;
      pbVar17 = (byte *)0xffffffff;
      pbVar24 = *(byte **)(pbVar20 + 4);
      pbRam2013d74c = pbVar19;
LAB_0c926164:
      pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar17);
      puVar16 = *(undefined4 **)(pbVar14 + (int)pbVar24 * 4);
      uVar13 = 0;
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
      *(byte **)pbVar20 = pbRam2013d750;
      pbVar19 = pbRam2013d748 + (int)pbVar24 * 4;
      pbRam2013d750 = pbVar20;
      pbVar19[0] = 0x50;
      pbVar19[1] = 0xd7;
      pbVar19[2] = 0x13;
      pbVar19[3] = 0x20;
      if (*(int *)pbVar20 != 0) {
        pbVar19 = *(byte **)(*(int *)pbVar20 + 4);
        if (uVar13 == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar17);
        }
        else if (pbVar5 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar5 * ((uint)pbVar19 / (uint)pbVar5));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar19 * 4) = pbVar20;
      }
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
    if (piVar22 != (int *)0x0) {
      bVar1 = *(byte *)(piVar22 + 2);
      piVar15 = (int *)*piVar22;
      while (piVar23 = piVar15, (int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
        FUN_0c688864(piVar22,0x1c);
        if (piVar23 == (int *)0x0) goto LAB_0c9259ec;
LAB_0c9256fc:
        piVar15 = (int *)*piVar23;
        piVar22 = piVar23;
        bVar1 = *(byte *)(piVar23 + 2);
      }
      FUN_0c688864(piVar22,0x1c);
      if (piVar23 != (int *)0x0) goto LAB_0c9256fc;
    }
  }
LAB_0c9259ec:
  if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar19 = _FUN_0c925ad0;
  pbVar24 = (byte *)(uint)*_FUN_0c925ad0;
  if ((int)pbVar24 << 0x1f < 0) {
    unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
    uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    if (unaff_r5 < (byte *)0xb) {
      unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
      puVar6 = unaff_r7 + 0x31;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
      puVar6 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x34) = unaff_r5;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar3,unaff_r5 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 4);
    uVar12 = *(undefined4 *)(_FUN_0c925ad0 + 8);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
  }
  unaff_r5 = unaff_r7 + 0x30;
  uVar3 = FUN_0c8cb898();
  FUN_0c923910(unaff_r5,uRam0c925ad4,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  pbVar24 = (byte *)(uint)*pbVar19;
  if (-1 < (int)pbVar24 << 0x1f) {
    uVar3 = *(undefined4 *)(pbVar19 + 4);
    uVar12 = *(undefined4 *)(pbVar19 + 8);
    *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar19;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
    goto LAB_0c925a32;
  }
  uVar13 = *(uint *)(pbVar19 + 4);
  uVar3 = *(undefined4 *)(pbVar19 + 8);
  if (uVar13 < 0xb) {
    unaff_r7[0x30] = (char)(uVar13 << 1);
    puVar6 = unaff_r7 + 0x31;
  }
  else {
    cVar26 = SCARRY4(uVar13,0x11);
    if (0xffffffef < uVar13) goto LAB_0c926e46;
    uVar10 = uVar13 + 0x10 & 0xfffffff0;
    puVar6 = (undefined1 *)FUN_0c689664(uVar10);
    *(uint *)(unaff_r7 + 0x30) = uVar10 | 1;
    *(uint *)(unaff_r7 + 0x34) = uVar13;
    *(undefined1 **)(unaff_r7 + 0x38) = puVar6;
  }
  func_0x0ca00680(puVar6,uVar3,uVar13 + 1);
LAB_0c925a32:
  uVar3 = FUN_0c8cb8ac();
  FUN_0c9244d4(unaff_r5,0x2013d748,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  return;
LAB_0c925344:
  piVar22 = (int *)*piVar22;
  if (piVar22 == (int *)0x0) {
LAB_0c926750:
    uVar13 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c926752;
  }
  goto LAB_0c92534c;
LAB_0c926752:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)pbVar19 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c926bda;
LAB_0c92677c:
  pbVar5 = (byte *)((int)pbVar19 * 2);
  if (pbVar19 < (byte *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r10 < pbVar5 + 1) {
      unaff_r10 = pbVar5 + 1;
    }
    pbVar24 = unaff_r10 + -1;
    uVar13 = (uint)pbVar24 & (uint)unaff_r10;
joined_r0x0c9268e2:
    if (uVar13 == 0) goto LAB_0c926642;
LAB_0c9268e6:
    unaff_r10 = (byte *)FUN_0c14b6ec(unaff_r10);
    pbVar19 = (byte *)unaff_r11[1];
LAB_0c9267b0:
    if (pbVar19 < unaff_r10) goto LAB_0c926642;
    if (pbVar19 <= unaff_r10) goto LAB_0c926708;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    pbVar24 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (uVar13 != 0) {
      pbVar5 = pbVar5 + 1;
    }
    unaff_r10 = pbVar5;
    if (pbVar5 < pbVar24) {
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
  pbVar5 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
  if ((pbVar19 < (byte *)0x3) || (pbVar24 = pbVar19 + -1, ((uint)pbVar24 & (uint)pbVar19) != 0)) {
    pbVar5 = (byte *)FUN_0c14b6ec(pbVar5);
    if (pbVar5 <= unaff_r10) goto LAB_0c9267ee;
LAB_0c92692e:
    unaff_r10 = pbVar5;
    if (pbVar19 <= pbVar5) goto LAB_0c926704;
  }
  else if (pbVar5 < (byte *)0x2) {
    pbVar24 = pbVar5;
    if (unaff_r10 < pbVar5) {
      unaff_r10 = (byte *)0x1;
      goto LAB_0c92693c;
    }
LAB_0c9267ee:
    if (unaff_r10 == (byte *)0x0) {
      iVar21 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar21 == 0) {
        unaff_r11[1] = 0;
        iVar21 = 0;
      }
      else {
        FUN_0c688864(iVar21,unaff_r11[1] << 2);
        iVar21 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      pbVar19 = (byte *)0x0;
      pbVar24 = (byte *)0xffffffff;
      pbVar5 = *(byte **)(unaff_r9 + 4);
LAB_0c926822:
      pbVar5 = (byte *)((uint)pbVar5 & (uint)pbVar24);
      puVar16 = *(undefined4 **)(iVar21 + (int)pbVar5 * 4);
      uVar13 = 0;
      goto joined_r0x0c926730;
    }
  }
  else {
    pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar5 + -1));
    pbVar5 = (byte *)(1 << ((uint)pbVar24 & 0xff));
    if (unaff_r10 < pbVar5) goto LAB_0c92692e;
  }
  cVar26 = SBORROW4((int)unaff_r10,0x40000000);
  if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c926e46;
LAB_0c92693c:
  puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar16;
  if (iVar21 == 0) {
    unaff_r11[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar16 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r10;
  }
  pbVar19 = (byte *)0x0;
  *puVar16 = 0;
  if (unaff_r10 == (byte *)0x1) {
    unaff_r4 = (int *)unaff_r11[2];
    if (unaff_r4 == (int *)0x0) goto LAB_0c926704;
    param_4 = (byte *)unaff_r4[1];
    goto LAB_0c926d6e;
  }
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)unaff_r10 * 4 != iVar21);
  unaff_r4 = (int *)unaff_r11[2];
  if (unaff_r4 == (int *)0x0) goto LAB_0c926704;
  pbVar19 = unaff_r10 + -1;
  param_4 = (byte *)unaff_r4[1];
  if (((uint)pbVar19 & (uint)unaff_r10) == 0) goto LAB_0c926d6e;
  if (unaff_r10 <= param_4) {
    param_4 = param_4 + -((int)unaff_r10 * ((uint)param_4 / (uint)unaff_r10));
  }
  *(undefined4 *)(*unaff_r11 + (int)param_4 * 4) = 0x2013d764;
LAB_0c9269aa:
  piVar22 = (int *)*unaff_r4;
  param_1 = param_4;
  param_2 = unaff_r4;
  goto joined_r0x0c9269f2;
LAB_0c926bda:
  iVar21 = *unaff_r11;
  uVar13 = (uint)pbVar19 & (uint)pbVar24;
  goto LAB_0c926718;
LAB_0c926642:
  cVar26 = SBORROW4((int)unaff_r10,0x40000000);
  if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c926e46;
  puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 << 2);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar16;
  if (iVar21 != 0) {
LAB_0c92665c:
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar16 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r10;
  *puVar16 = 0;
  if (unaff_r10 == (byte *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c926704;
    pbVar5 = (byte *)0x0;
    pbVar19 = (byte *)piVar22[1];
    goto LAB_0c926a04;
  }
LAB_0c926678:
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)unaff_r10 * 4 - iVar21 != 0);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto LAB_0c926704;
  pbVar5 = unaff_r10 + -1;
  pbVar19 = (byte *)piVar22[1];
  if (((uint)pbVar5 & (uint)unaff_r10) != 0) {
    if (unaff_r10 <= pbVar19) {
      pbVar19 = pbVar19 + -((int)unaff_r10 * ((uint)pbVar19 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar19 * 4) = 0x2013d764;
    piVar15 = (int *)*piVar22;
joined_r0x0c9266b6:
    if (piVar15 != (int *)0x0) {
      do {
        pbVar5 = (byte *)piVar15[1];
        if (unaff_r10 <= pbVar5) {
          pbVar5 = pbVar5 + -((int)unaff_r10 * ((uint)pbVar5 / (uint)unaff_r10));
        }
        if (pbVar5 != pbVar19) {
          if (*(int *)(*unaff_r11 + (int)pbVar5 * 4) != 0) goto code_r0x0c9266c8;
          *(int **)(*unaff_r11 + (int)pbVar5 * 4) = piVar22;
        }
        piVar23 = (int *)*piVar15;
        pbVar19 = pbVar5;
        piVar22 = piVar15;
        piVar15 = piVar23;
        if (piVar23 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c926704;
  }
LAB_0c926a04:
  *(undefined4 *)(*unaff_r11 + ((uint)pbVar19 & (uint)pbVar5) * 4) = 0x2013d764;
  uVar13 = (uint)pbVar19 & (uint)pbVar5;
  piVar15 = (int *)*piVar22;
  while (piVar23 = piVar15, piVar23 != (int *)0x0) {
    uVar10 = piVar23[1] & (uint)pbVar5;
    if (uVar10 != uVar13) {
      if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar10 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r11 + uVar10 * 4);
        **(int **)(*unaff_r11 + uVar10 * 4) = (int)piVar23;
        uVar10 = uVar13;
        piVar23 = piVar22;
      }
    }
    uVar13 = uVar10;
    piVar22 = piVar23;
    piVar15 = (int *)*piVar23;
  }
  goto LAB_0c926704;
code_r0x0c9266c8:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(*unaff_r11 + (int)pbVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar5 * 4) = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c9266b6;
LAB_0c926d6e:
  *(undefined4 *)(*unaff_r11 + ((uint)param_4 & (uint)pbVar19) * 4) = 0x2013d764;
  uVar13 = (uint)param_4 & (uint)pbVar19;
  piVar22 = (int *)*unaff_r4;
  while (piVar15 = piVar22, piVar15 != (int *)0x0) {
    uVar10 = piVar15[1] & (uint)pbVar19;
    if (uVar10 != uVar13) {
      if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar10 * 4) = unaff_r4;
      }
      else {
        *unaff_r4 = *piVar15;
        *piVar15 = **(int **)(*unaff_r11 + uVar10 * 4);
        **(undefined4 **)(*unaff_r11 + uVar10 * 4) = piVar15;
        uVar10 = uVar13;
        piVar15 = unaff_r4;
      }
    }
    uVar13 = uVar10;
    unaff_r4 = piVar15;
    piVar22 = (int *)*piVar15;
  }
  goto LAB_0c926704;
LAB_0c926e46:
  heapcheck();
  iVar11 = iRam0000001f;
  pbVar5 = pbRam0000001b;
  pbVar20 = pbRam00000017;
  iVar21 = iRam00000013;
  if (cVar26 == '\0') {
    piVar22 = (int *)func_0x0cb19520();
    pbVar24 = pbVar24 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar22 + (int)pbVar24 * 4) = pbVar19;
  }
  else {
    if (cVar26 == '\0') goto joined_r0x0c926ef6;
    piVar22 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar19;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar21;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar11;
    if (iVar11 == 0) goto LAB_0c926eba;
    pbVar19 = *(byte **)(pbVar5 + 4);
    if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
      pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar20 + -1));
    }
    else if (pbVar20 <= pbVar19) {
      pbVar19 = pbVar19 + -((int)pbVar20 * ((uint)pbVar19 / (uint)pbVar20));
    }
    *(byte ***)(iVar21 + (int)pbVar19 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar24 = *(byte **)(pbRam0000001b + 4);
      pbVar19 = (byte *)0x1b;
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
  pbVar5 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar5 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar5;
    bVar1 = pbVar5[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar5 + 0x1c),*(uint *)(pbVar5 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar5,0x24);
      }
      else {
        FUN_0c688864(pbVar5,0x24);
      }
joined_r0x0c926ef6:
      pbVar5 = unaff_r5;
      if (pbVar5 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar5;
      bVar1 = pbVar5[0x14];
    }
  }
  iVar21 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar21 != 0) {
    FUN_0c688864(iVar21,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


