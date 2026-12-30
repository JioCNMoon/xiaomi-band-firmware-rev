// FUN_0c9261ec @ 0xc9261ec  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9261ec(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint in_r3;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  byte *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  byte *pbVar22;
  int iVar23;
  byte *unaff_r9;
  undefined1 *unaff_r10;
  int *unaff_r11;
  bool bVar24;
  char cVar25;
  float in_s13;
  float fVar26;
  float fVar27;
  float fVar28;
  byte *pbVar29;
  float in_s15;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c9261ec:
  if (in_r3 != 0) {
    unaff_r9 = unaff_r9 + 1;
  }
LAB_0c925c3e:
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  pbVar29 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (pbVar29 < unaff_r9) {
    pbVar29 = unaff_r9;
  }
  if (pbVar29 == (byte *)0x1) {
    pbVar19 = (byte *)unaff_r11[1];
    if ((byte *)0x1 < pbVar19) {
      pbVar29 = (byte *)0x2;
      goto LAB_0c925f3a;
    }
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar6 = *unaff_r11;
    *unaff_r11 = (int)puVar5;
    if (iVar6 != 0) {
      pbVar29 = (byte *)0x2;
      goto LAB_0c925c8c;
    }
    *puVar5 = 0;
    pbVar29 = (byte *)0x2;
    unaff_r11[1] = 2;
LAB_0c925caa:
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)pbVar29 * 4 != iVar6);
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 != (int *)0x0) {
      pbVar14 = pbVar29 + -1;
      pbVar19 = (byte *)piVar9[1];
      if (((uint)pbVar14 & (uint)pbVar29) != 0) {
        if (pbVar29 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar29 * ((uint)pbVar19 / (uint)pbVar29));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar19 * 4) = 0x2013d764;
        piVar20 = (int *)*piVar9;
joined_r0x0c925ce8:
        if (piVar20 != (int *)0x0) {
          do {
            pbVar14 = (byte *)piVar20[1];
            if (pbVar29 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
            }
            if (pbVar14 != pbVar19) {
              if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) != 0) goto code_r0x0c925cfa;
              *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar9;
            }
            piVar21 = (int *)*piVar20;
            pbVar19 = pbVar14;
            piVar9 = piVar20;
            piVar20 = piVar21;
            if (piVar21 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c925d36;
      }
LAB_0c926336:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar19 & (uint)pbVar14) * 4) = 0x2013d764;
      uVar17 = (uint)pbVar19 & (uint)pbVar14;
      piVar20 = (int *)*piVar9;
      while (piVar21 = piVar20, piVar21 != (int *)0x0) {
        uVar11 = piVar21[1] & (uint)pbVar14;
        if (uVar17 != uVar11) {
          if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar11 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar21;
            *piVar21 = **(int **)(*unaff_r11 + uVar11 * 4);
            **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar21;
            uVar11 = uVar17;
            piVar21 = piVar9;
          }
        }
        uVar17 = uVar11;
        piVar9 = piVar21;
        piVar20 = (int *)*piVar21;
      }
    }
LAB_0c925d36:
    pbVar19 = (byte *)unaff_r11[1];
  }
  else {
    pbVar14 = pbVar29 + -1;
    if (((uint)pbVar14 & (uint)pbVar29) != 0) {
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
    }
    pbVar19 = (byte *)unaff_r11[1];
    if (pbVar19 < pbVar29) {
      cVar25 = SBORROW4((int)pbVar29,0x40000000);
      if (pbVar29 < (byte *)0x40000000) {
        puVar5 = (undefined4 *)FUN_0c689664((int)pbVar29 << 2);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar6 != 0) {
LAB_0c925c8c:
          FUN_0c688864(iVar6,unaff_r11[1] << 2);
          puVar5 = (undefined4 *)*unaff_r11;
        }
        unaff_r11[1] = (int)pbVar29;
        *puVar5 = 0;
        if (pbVar29 != (byte *)0x1) goto LAB_0c925caa;
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          pbVar14 = (byte *)0x0;
          pbVar19 = (byte *)piVar9[1];
          goto LAB_0c926336;
        }
        goto LAB_0c925d36;
      }
      goto LAB_0c926e46;
    }
LAB_0c925f3a:
    pbVar14 = pbVar29;
    if (pbVar14 < pbVar19) {
      fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((pbVar19 < (byte *)0x3) || (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0)) {
        pbVar29 = (byte *)FUN_0c14b6ec();
        if (pbVar14 < pbVar29) {
LAB_0c926068:
          pbVar14 = pbVar29;
          if (pbVar19 <= pbVar29) goto LAB_0c925d36;
        }
        else {
LAB_0c9264d2:
          if (pbVar14 == (byte *)0x0) {
            iVar6 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar6 == 0) {
              unaff_r11[1] = 0;
              iVar6 = 0;
            }
            else {
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              iVar6 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            pbVar19 = (byte *)0x0;
            iVar23 = (int)unaff_r5 << 2;
            goto LAB_0c925820;
          }
        }
LAB_0c925f80:
        cVar25 = SBORROW4((int)pbVar14,0x40000000);
        if ((byte *)0x3fffffff < pbVar14) goto LAB_0c926e46;
      }
      else {
        if ((byte *)0x1 < pbVar29) {
          pbVar29 = (byte *)(1 << (0x20U - LZCOUNT(pbVar29 + -1) & 0xff));
          if (pbVar14 < pbVar29) goto LAB_0c926068;
          goto LAB_0c925f80;
        }
        if (pbVar29 <= pbVar14) goto LAB_0c9264d2;
        pbVar14 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar14;
      puVar5 = (undefined4 *)FUN_0c689664((int)pbVar14 * 4);
      iVar6 = *unaff_r11;
      uVar17 = *(uint *)(unaff_r7 + 0x14);
      *unaff_r11 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r11[1] = uVar17;
      }
      else {
        iVar23 = unaff_r11[1];
        *(uint *)(unaff_r7 + 0x14) = uVar17;
        FUN_0c688864(iVar6,iVar23 << 2);
        uVar17 = *(uint *)(unaff_r7 + 0x14);
        puVar5 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar17;
      }
      uVar11 = 0;
      *puVar5 = 0;
      if (uVar17 == 1) {
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          uVar18 = piVar9[1];
          goto LAB_0c926cee;
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar14 * 4 - iVar6 != 0);
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          uVar11 = uVar17 - 1;
          uVar18 = piVar9[1];
          if ((uVar11 & uVar17) != 0) {
            if (uVar17 <= uVar18) {
              uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
            }
            *(undefined4 *)(*unaff_r11 + uVar18 * 4) = 0x2013d764;
            piVar20 = (int *)*piVar9;
joined_r0x0c926004:
            if (piVar20 != (int *)0x0) {
              do {
                uVar11 = piVar20[1];
                if (uVar17 <= uVar11) {
                  uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
                }
                if (uVar11 != uVar18) {
                  if (*(int *)(*unaff_r11 + uVar11 * 4) != 0) goto code_r0x0c92601c;
                  *(int **)(*unaff_r11 + uVar11 * 4) = piVar9;
                }
                piVar21 = (int *)*piVar20;
                piVar9 = piVar20;
                piVar20 = piVar21;
                uVar18 = uVar11;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c925d36;
          }
LAB_0c926cee:
          *(undefined4 *)(*unaff_r11 + (uVar18 & uVar11) * 4) = 0x2013d764;
          uVar17 = uVar18 & uVar11;
          piVar20 = (int *)*piVar9;
          while (piVar21 = piVar20, piVar21 != (int *)0x0) {
            uVar18 = piVar21[1] & uVar11;
            if (uVar18 != uVar17) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar21;
                *piVar21 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar21;
                piVar21 = piVar9;
                uVar18 = uVar17;
              }
            }
            uVar17 = uVar18;
            piVar9 = piVar21;
            piVar20 = (int *)*piVar21;
          }
        }
      }
      goto LAB_0c925d36;
    }
  }
  iVar6 = *unaff_r11;
  if (((uint)(pbVar19 + -1) & (uint)pbVar19) == 0) {
    unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(pbVar19 + -1));
  }
  else if (pbVar19 <= unaff_r5) {
    iVar23 = ((int)unaff_r5 - (int)pbVar19 * ((uint)unaff_r5 / (uint)pbVar19)) * 4;
    piVar9 = *(int **)(iVar6 + iVar23);
    goto joined_r0x0c925d5a;
  }
  iVar23 = (int)unaff_r5 << 2;
LAB_0c925820:
  do {
    piVar9 = *(int **)(iVar6 + iVar23);
joined_r0x0c925d5a:
    if (piVar9 == (int *)0x0) {
      iVar15 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r6;
      *unaff_r6 = iVar15;
      *(undefined4 *)(iVar6 + iVar23) = 0x2013d764;
      if (*unaff_r6 != 0) {
        pbVar29 = *(byte **)(*unaff_r6 + 4);
        if (((uint)pbVar19 & (uint)(pbVar19 + -1)) == 0) {
          pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar19 + -1));
        }
        else if (pbVar19 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar19 * ((uint)pbVar29 / (uint)pbVar19));
        }
        *(int **)(*unaff_r11 + (int)pbVar29 * 4) = unaff_r6;
      }
    }
    else {
      *unaff_r6 = *piVar9;
      *piVar9 = (int)unaff_r6;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    if (unaff_r10 == unaff_r7 + 0xd8) {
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
      pbVar19 = (byte *)0x0;
      unaff_r7[0x2c] = 2;
      unaff_r7[0x21] = uVar2;
      pbVar29 = pbRam2013d74c;
      *(undefined4 *)(unaff_r7 + 0x1c) = 10;
      unaff_r7[0x22] = 0;
      *(undefined4 *)(unaff_r7 + 0x1d) = uVar3;
      *(undefined **)(unaff_r7 + 0x28) = &UNK_0c9e3171;
      if (pbVar29 != (byte *)0x0) goto LAB_0c92541c;
      goto LAB_0c92586e;
    }
LAB_0c925798:
    unaff_r8 = unaff_r8 + 0x1c;
    pbVar19 = (byte *)unaff_r11[1];
    unaff_r5 = *(byte **)(unaff_r8 + -0x1c);
    if (pbVar19 == (byte *)0x0) {
      iVar23 = 0;
    }
    else {
      pbVar29 = pbVar19 + -1;
      if (((uint)pbVar19 & (uint)pbVar29) == 0) {
        pbVar14 = (byte *)((uint)unaff_r5 & (uint)pbVar29);
      }
      else {
        pbVar14 = unaff_r5;
        if (pbVar19 <= unaff_r5) {
          pbVar14 = unaff_r5 + -((int)pbVar19 * ((uint)unaff_r5 / (uint)pbVar19));
        }
      }
      iVar23 = (int)pbVar14 << 2;
      piVar9 = *(int **)(*unaff_r11 + (int)pbVar14 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (((uint)pbVar19 & (uint)pbVar29) == 0) {
          do {
            if (unaff_r5 == (byte *)piVar9[1]) {
              if (unaff_r5 == (byte *)piVar9[2]) goto joined_r0x0c92586a;
            }
            else if (pbVar14 != (byte *)((uint)piVar9[1] & (uint)pbVar29)) goto LAB_0c9257a8;
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c9257a8;
          } while( true );
        }
        do {
          pbVar29 = (byte *)piVar9[1];
          if (unaff_r5 == pbVar29) {
            if (unaff_r5 == (byte *)piVar9[2]) goto joined_r0x0c92586a;
          }
          else {
            if (pbVar19 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)pbVar19 * ((uint)pbVar29 / (uint)pbVar19));
            }
            if (pbVar14 != pbVar29) break;
          }
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c9257a8:
    unaff_r6 = (int *)FUN_0c689664(0x24);
    pbVar14 = (byte *)(unaff_r6 + 2);
    if (pbVar14 != (byte *)0x0) {
      iVar6 = *(int *)(unaff_r8 + -0x14);
      unaff_r6[2] = *(int *)(unaff_r8 + -0x1c);
      unaff_r6[4] = iVar6;
      bVar1 = unaff_r8[-0x10];
      unaff_r6[3] = *(int *)(unaff_r8 + -0x18);
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        iVar6 = *(int *)(unaff_r8 + -0xc);
        iVar15 = *(int *)(unaff_r8 + -8);
        unaff_r6[5] = *(int *)(unaff_r8 + -0x10);
        unaff_r6[6] = iVar6;
        unaff_r6[7] = iVar15;
LAB_0c9257e0:
        pbVar14[0x18] = unaff_r8[-4];
        goto LAB_0c9257e6;
      }
      uVar17 = *(uint *)(unaff_r8 + -0xc);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r8 + -8);
      if (uVar17 < 0xb) {
        *(char *)(unaff_r6 + 5) = (char)(uVar17 << 1);
        iVar6 = (int)unaff_r6 + 0x15;
LAB_0c926262:
        *(byte **)(unaff_r7 + 0x10) = pbVar14;
        func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x14),uVar17 + 1);
        pbVar14 = *(byte **)(unaff_r7 + 0x10);
        goto LAB_0c9257e0;
      }
      cVar25 = SCARRY4(uVar17,0x11);
      *(byte **)(unaff_r7 + 8) = pbVar14;
      if (uVar17 < 0xfffffff0) {
        uVar11 = uVar17 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar17;
        *(uint *)(unaff_r7 + 0x10) = uVar11;
        iVar6 = FUN_0c689664(uVar11);
        uVar11 = *(uint *)(unaff_r7 + 0x10);
        pbVar14 = *(byte **)(unaff_r7 + 8);
        uVar17 = *(uint *)(unaff_r7 + 0xc);
        *(uint *)(pbVar14 + 0x10) = uVar17;
        *(int *)(pbVar14 + 0x14) = iVar6;
        *(uint *)(pbVar14 + 0xc) = uVar11 | 1;
        goto LAB_0c926262;
      }
      goto LAB_0c926e46;
    }
LAB_0c9257e6:
    in_s13 = (float)unaff_r11[4];
    in_s15 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)pbVar19 * in_s13;
    unaff_r6[1] = (int)unaff_r5;
    *unaff_r6 = 0;
    unaff_r10 = unaff_r8;
    if (in_s15 != fVar28 && in_s15 < fVar28 == (NAN(in_s15) || NAN(fVar28))) {
      unaff_r9 = (byte *)((int)pbVar19 * 2);
      if (pbVar19 < (byte *)0x3) {
        unaff_r9 = unaff_r9 + 1;
        goto LAB_0c925c3e;
      }
      in_r3 = (uint)(pbVar19 + -1) & (uint)pbVar19;
      goto code_r0x0c9261ec;
    }
    if (pbVar19 == (byte *)0x0) goto LAB_0c9261f6;
    iVar6 = *unaff_r11;
  } while( true );
code_r0x0c925cfa:
  *piVar9 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar20;
  piVar20 = (int *)*piVar9;
  goto joined_r0x0c925ce8;
code_r0x0c92601c:
  *piVar9 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + uVar11 * 4);
  **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar20;
  piVar20 = (int *)*piVar9;
  goto joined_r0x0c926004;
joined_r0x0c92586a:
  if (unaff_r8 == unaff_r7 + 0xd8) goto LAB_0c9253b2;
  goto LAB_0c925798;
code_r0x0c925ba0:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar16;
  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4) = pbVar16;
  pbVar14 = *(byte **)pbVar13;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
  **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar13;
  pbVar29 = *(byte **)pbVar22;
  goto joined_r0x0c9262c0;
LAB_0c9261f6:
  unaff_r9 = (byte *)0x1;
  goto LAB_0c925c3e;
LAB_0c92541c:
  do {
    pbVar14 = pbRam2013d748 + (int)pbVar19 * 4;
    pbVar14[0] = 0;
    pbVar22 = pbRam2013d750;
    pbVar14[1] = 0;
    pbVar14[2] = 0;
    pbVar14[3] = 0;
    pbVar19 = pbVar19 + 1;
  } while (pbVar29 != pbVar19);
  pbRam2013d750 = (byte *)0x0;
  uRam2013d754 = 0;
  if (pbVar22 != (byte *)0x0) {
    pbVar29 = pbVar22 + 8;
    FUN_0c15daf8(pbVar29,unaff_r7 + 0x1c);
    *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    pbVar22[0x18] = unaff_r7[0x2c];
    if ((int)((uint)pbVar22[8] << 0x1f) < 0) {
      pbVar14 = *(byte **)(pbVar22 + 0xc);
      pbVar19 = *(byte **)(pbVar22 + 0x10);
    }
    else {
      pbVar14 = (byte *)(uint)(pbVar22[8] >> 1);
      pbVar19 = pbVar22 + 9;
    }
    piVar9 = *(int **)pbVar22;
    unaff_r5 = pbVar14;
    if ((byte *)0x3 < pbVar14) {
      pbVar13 = pbVar19;
      pbVar16 = pbVar14;
      do {
        pbVar10 = pbVar13 + 4;
        pbVar16 = (byte *)((int)pbVar16 * 0x5bd1e995 ^
                          (*(int *)pbVar13 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar13 = pbVar10;
      } while (pbVar10 != pbVar19 + ((uint)(pbVar14 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar14 & 3);
      pbVar19 = pbVar19 + ((uint)(pbVar14 + -4) & 0xfffffffc) + 4;
      pbVar14 = pbVar16;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c92609c:
      pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar19[1] << 8);
LAB_0c9254ae:
      pbVar14 = (byte *)(((uint)*pbVar19 ^ (uint)pbVar14) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar19[2] << 0x10);
        goto LAB_0c92609c;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c9254ae;
    }
    uVar17 = ((uint)pbVar14 ^ (uint)pbVar14 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)(uVar17 ^ uVar17 >> 0xf);
    *(byte **)(pbVar22 + 4) = pbVar14;
    pbVar13 = pbRam2013d74c;
    if (pbRam2013d74c == (byte *)0x0) {
      fVar28 = fRam2013d758 * 0.0;
      fVar26 = (float)(uRam2013d754 + 1);
      if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
        pbVar29 = (byte *)0x1;
      }
      else {
        pbVar19 = (byte *)0x0;
LAB_0c92629c:
        pbVar29 = pbVar19 + 1;
      }
      fVar28 = (float)FPRoundInt(fVar26 / fRam2013d758,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (pbVar19 < pbVar29) {
        pbVar19 = pbVar29;
      }
      if (pbVar19 == (byte *)0x1) {
        if (pbVar13 < (byte *)0x2) {
          pbVar14 = (byte *)FUN_0c689664(8);
          if (pbRam2013d748 != (byte *)0x0) {
            pbVar19 = (byte *)0x2;
            pbVar29 = pbRam2013d748;
            pbRam2013d748 = pbVar14;
LAB_0c9255f2:
            FUN_0c688864(pbVar29,(int)pbRam2013d74c << 2);
            goto LAB_0c9255fc;
          }
          pbVar19 = (byte *)0x2;
          pbRam2013d748 = pbVar14;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          pbRam2013d74c = (byte *)0x2;
LAB_0c925608:
          iVar6 = 4;
          do {
            pbVar29 = pbRam2013d748 + iVar6;
            pbVar29[0] = 0;
            pbVar16 = pbRam2013d750;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)pbVar19 * 4);
          pbVar13 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar14 = pbVar19 + -1;
            pbVar29 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar14 & (uint)pbVar19) == 0) {
LAB_0c92647e:
              pbVar16 = pbRam2013d750;
              pbVar19 = pbRam2013d748 + ((uint)pbVar29 & (uint)pbVar14) * 4;
              pbVar19[0] = 0x50;
              pbVar19[1] = 0xd7;
              pbVar19[2] = 0x13;
              pbVar19[3] = 0x20;
              uVar17 = (uint)pbVar29 & (uint)pbVar14;
              pbVar29 = *(byte **)pbVar16;
              while (pbVar19 = pbVar29, pbVar13 = pbRam2013d74c, pbVar19 != (byte *)0x0) {
                uVar11 = *(uint *)(pbVar19 + 4) & (uint)pbVar14;
                if (uVar11 != uVar17) {
                  if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
                    *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar16;
                  }
                  else {
                    *(undefined4 *)pbVar16 = *(undefined4 *)pbVar19;
                    *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
                    **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar19;
                    pbVar19 = pbVar16;
                    uVar11 = uVar17;
                  }
                }
                uVar17 = uVar11;
                pbVar16 = pbVar19;
                pbVar29 = *(byte **)pbVar19;
              }
            }
            else {
              if (pbVar19 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar19 * ((uint)pbVar29 / (uint)pbVar19));
              }
              pbVar14 = pbRam2013d748 + (int)pbVar29 * 4;
              pbVar14[0] = 0x50;
              pbVar14[1] = 0xd7;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              pbVar14 = *(byte **)pbVar16;
              while (pbVar10 = pbVar14, pbVar13 = pbRam2013d74c, pbVar10 != (byte *)0x0) {
                while( true ) {
                  pbVar13 = *(byte **)(pbVar10 + 4);
                  if (pbVar19 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
                  }
                  if (pbVar13 == pbVar29) goto LAB_0c925690;
                  if (*(int *)(pbRam2013d748 + (int)pbVar13 * 4) == 0) break;
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar10;
                  *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d748 + (int)pbVar13 * 4);
                  **(undefined4 **)(pbRam2013d748 + (int)pbVar13 * 4) = pbVar10;
                  pbVar10 = *(byte **)pbVar16;
                  pbVar13 = pbRam2013d74c;
                  if (pbVar10 == (byte *)0x0) goto LAB_0c92569a;
                }
                *(byte **)(pbRam2013d748 + (int)pbVar13 * 4) = pbVar16;
LAB_0c925690:
                pbVar29 = pbVar13;
                pbVar16 = pbVar10;
                pbVar14 = *(byte **)pbVar10;
              }
            }
          }
        }
        else {
          pbVar19 = (byte *)0x2;
          pbVar14 = (byte *)0x1;
LAB_0c92610a:
          if (pbVar19 < pbVar13) goto LAB_0c926110;
        }
      }
      else {
LAB_0c9255ce:
        pbVar14 = pbVar19 + -1;
        if (((uint)pbVar14 & (uint)pbVar19) != 0) {
          pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
          pbVar13 = pbRam2013d74c;
        }
        if (pbVar19 <= pbVar13) goto LAB_0c92610a;
        cVar25 = SBORROW4((int)pbVar19,0x40000000);
        if ((byte *)0x3fffffff < pbVar19) goto LAB_0c926e46;
        pbVar14 = (byte *)FUN_0c689664((int)pbVar19 << 2);
        bVar24 = pbRam2013d748 != (byte *)0x0;
        pbVar29 = pbRam2013d748;
        pbRam2013d748 = pbVar14;
        if (bVar24) goto LAB_0c9255f2;
LAB_0c9255fc:
        pbVar14 = (byte *)0x0;
        pbVar29 = pbRam2013d748;
        pbRam2013d74c = pbVar19;
        pbVar29[0] = 0;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        if (pbVar19 != (byte *)0x1) goto LAB_0c925608;
        pbVar13 = pbRam2013d74c;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar29 = *(byte **)(pbRam2013d750 + 4);
          goto LAB_0c92647e;
        }
      }
      goto LAB_0c92569a;
    }
    pbVar16 = pbRam2013d74c + -1;
    uVar17 = (uint)pbRam2013d74c & (uint)pbVar16;
    *(byte **)(unaff_r7 + 0x14) = pbVar16;
    pbVar19 = pbRam2013d748;
    if (uVar17 == 0) {
      pbVar10 = (byte *)((uint)pbVar16 & (uint)pbVar14);
    }
    else {
      pbVar10 = pbVar14;
      if (pbVar13 <= pbVar14) {
        pbVar10 = pbVar14 + -((int)pbVar13 * ((uint)pbVar14 / (uint)pbVar13));
      }
    }
    pbVar4 = pbRam2013d748;
    if ((*(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 8) = pbVar22;
      *(byte **)(unaff_r7 + 0xc) = pbVar16;
      *(int **)(unaff_r7 + 0x10) = piVar9;
      *(byte **)(unaff_r7 + 4) = pbVar19;
      do {
        pbVar19 = *(byte **)(unaff_r5 + 4);
        if (pbVar14 != pbVar19) {
          if (uVar17 == 0) {
            do {
              if ((pbVar10 != (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x14))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c925566;
              pbVar19 = *(byte **)(unaff_r5 + 4);
            } while (pbVar14 != pbVar19);
          }
          else {
            do {
              if (pbVar13 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
              }
              if ((pbVar10 != pbVar19) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c925566;
              pbVar19 = *(byte **)(unaff_r5 + 4);
            } while (pbVar14 != pbVar19);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) != 0) {
          uVar11 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*pbVar29 << 0x1f) < 0) goto LAB_0c925dce;
          if (uVar11 != *pbVar29 >> 1) goto LAB_0c925560;
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar19 = pbVar22 + 9;
LAB_0c925556:
          iVar6 = FUN_0c130b48(uVar3,pbVar19);
          if (iVar6 != 0) goto LAB_0c925560;
LAB_0c925dc8:
          piVar9 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c9256d6;
        }
        uVar11 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar29 << 0x1f) < 0) {
LAB_0c925dce:
          if (*(uint *)(pbVar22 + 0xc) == uVar11) {
            pbVar19 = *(byte **)(pbVar22 + 0x10);
            if ((bVar1 & 1) != 0) {
              uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c925556;
            }
LAB_0c925da6:
            if (uVar11 == 0) goto LAB_0c925dc8;
            pbVar19 = pbVar19 + -1;
            pbVar16 = unaff_r5 + 8;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              pbVar19 = pbVar19 + 1;
              if (*pbVar16 != *pbVar19) break;
              if (unaff_r5 + (uVar11 - (int)pbVar16) + 8 == (byte *)0x0) goto LAB_0c925dc8;
            }
          }
        }
        else if (uVar11 == *pbVar29 >> 1) {
          pbVar19 = pbVar22 + 9;
          goto LAB_0c925da6;
        }
LAB_0c925560:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c925566:
      pbVar22 = *(byte **)(unaff_r7 + 8);
      pbVar16 = *(byte **)(unaff_r7 + 0xc);
      piVar9 = *(int **)(unaff_r7 + 0x10);
      pbVar4 = *(byte **)(unaff_r7 + 4);
    }
    fVar26 = (float)(uRam2013d754 + 1);
    fVar28 = (float)pbVar13 * fRam2013d758;
    if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
LAB_0c9256a8:
      if (uVar17 == 0) goto LAB_0c926164;
      if (pbVar13 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar13 * ((uint)pbVar14 / (uint)pbVar13));
      }
      puVar5 = *(undefined4 **)(pbVar4 + (int)pbVar14 * 4);
    }
    else {
      pbVar19 = (byte *)((int)pbVar13 * 2);
      if (pbVar13 < (byte *)0x3) goto LAB_0c92629c;
      fVar28 = (float)FPRoundInt(fVar26 / fRam2013d758,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar13) != 0) {
        pbVar19 = pbVar19 + 1;
      }
      if (pbVar19 < pbVar14) {
        pbVar19 = pbVar14;
      }
      if (pbVar19 != (byte *)0x1) goto LAB_0c9255ce;
      pbVar19 = (byte *)0x2;
LAB_0c926110:
      fVar28 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      unaff_r5 = pbVar19;
      if (((byte *)0x2 < pbVar13) && (pbVar14 = pbVar13 + -1, ((uint)pbVar14 & (uint)pbVar13) == 0))
      {
        if ((byte *)0x1 < pbVar29) {
          pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar16 = (byte *)(1 << ((uint)pbVar14 & 0xff));
          if (pbVar19 < pbVar16) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar29 <= pbVar19) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        pbVar19 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar29 = pbRam2013d748;
        bVar24 = pbRam2013d748 != (byte *)0x0;
        pbRam2013d748 = pbVar19;
        if (bVar24) {
          FUN_0c688864(pbVar29,(int)pbRam2013d74c << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar29 = pbRam2013d748;
        pbRam2013d74c = unaff_r5;
        pbVar29[0] = 0;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar13 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar29 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926dd0:
            pbVar16 = pbRam2013d750;
            pbVar14 = pbRam2013d748 + ((uint)pbVar29 & (uint)pbVar19) * 4;
            pbVar14[0] = 0x50;
            pbVar14[1] = 0xd7;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar17 = (uint)pbVar29 & (uint)pbVar19;
            pbVar29 = *(byte **)pbVar16;
            while (pbVar14 = pbVar29, pbVar13 = pbRam2013d74c, pbVar14 != (byte *)0x0) {
              uVar11 = *(uint *)(pbVar14 + 4) & (uint)pbVar19;
              if (uVar11 != uVar17) {
                if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
                  **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar14;
                  uVar11 = uVar17;
                  pbVar14 = pbVar16;
                }
              }
              uVar17 = uVar11;
              pbVar16 = pbVar14;
              pbVar29 = *(byte **)pbVar14;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar29 = pbRam2013d748 + iVar6;
            pbVar29[0] = 0;
            pbVar14 = pbRam2013d750;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar13 = pbRam2013d74c;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar29 = *(byte **)(pbRam2013d750 + 4);
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)unaff_r5 * ((uint)pbVar29 / (uint)unaff_r5));
            }
            pbVar19 = pbRam2013d748 + (int)pbVar29 * 4;
            pbVar19[0] = 0x50;
            pbVar19[1] = 0xd7;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            pbVar19 = *(byte **)pbVar14;
            while (pbVar16 = pbVar19, pbVar13 = pbRam2013d74c, pbVar16 != (byte *)0x0) {
              pbVar13 = *(byte **)(pbVar16 + 4);
              if (unaff_r5 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)unaff_r5 * ((uint)pbVar13 / (uint)unaff_r5));
              }
              if (pbVar13 != pbVar29) {
                if (*(int *)(pbRam2013d748 + (int)pbVar13 * 4) == 0) {
                  *(byte **)(pbRam2013d748 + (int)pbVar13 * 4) = pbVar14;
                }
                else {
                  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar16;
                  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar13 * 4);
                  **(undefined4 **)(pbRam2013d748 + (int)pbVar13 * 4) = pbVar16;
                  pbVar16 = pbVar14;
                  pbVar13 = pbVar29;
                }
              }
              pbVar29 = pbVar13;
              pbVar14 = pbVar16;
              pbVar19 = *(byte **)pbVar16;
            }
          }
        }
LAB_0c92569a:
        pbVar16 = pbVar13 + -1;
        pbVar14 = *(byte **)(pbVar22 + 4);
        uVar17 = (uint)pbVar13 & (uint)pbVar16;
        pbVar4 = pbRam2013d748;
        goto LAB_0c9256a8;
      }
      pbVar16 = (byte *)FUN_0c14b6ec(pbVar29);
      pbVar29 = pbVar14;
      if (pbVar19 < pbVar16) {
LAB_0c926542:
        bVar24 = pbVar13 <= pbVar16;
        unaff_r5 = pbVar16;
        pbVar13 = pbRam2013d74c;
        if (bVar24) goto LAB_0c92569a;
LAB_0c926548:
        cVar25 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar13 = pbRam2013d748;
      pbVar14 = pbVar29;
      if (pbVar19 != (byte *)0x0) goto LAB_0c926548;
      bVar24 = pbRam2013d748 != (byte *)0x0;
      pbVar4 = pbRam2013d748;
      pbRam2013d748 = pbVar19;
      if (bVar24) {
        FUN_0c688864(pbVar13,(int)pbRam2013d74c << 2);
        pbVar4 = pbRam2013d748;
      }
      pbVar13 = (byte *)0x0;
      pbVar16 = (byte *)0xffffffff;
      pbVar14 = *(byte **)(pbVar22 + 4);
      pbRam2013d74c = pbVar19;
LAB_0c926164:
      pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar16);
      puVar5 = *(undefined4 **)(pbVar4 + (int)pbVar14 * 4);
      uVar17 = 0;
    }
    if (puVar5 == (undefined4 *)0x0) {
      *(byte **)pbVar22 = pbRam2013d750;
      pbVar29 = pbRam2013d748 + (int)pbVar14 * 4;
      pbRam2013d750 = pbVar22;
      pbVar29[0] = 0x50;
      pbVar29[1] = 0xd7;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*(int *)pbVar22 != 0) {
        pbVar29 = *(byte **)(*(int *)pbVar22 + 4);
        if (uVar17 == 0) {
          pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar16);
        }
        else if (pbVar13 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar13 * ((uint)pbVar29 / (uint)pbVar13));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar29 * 4) = pbVar22;
      }
    }
    else {
      *(undefined4 *)pbVar22 = *puVar5;
      *puVar5 = pbVar22;
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
    if (piVar9 != (int *)0x0) {
      bVar1 = *(byte *)(piVar9 + 2);
      piVar20 = (int *)*piVar9;
      while( true ) {
        piVar21 = piVar20;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar9[4],piVar9[2] & 0xfffffffe);
          FUN_0c688864(piVar9,0x1c);
        }
        else {
          FUN_0c688864(piVar9,0x1c);
        }
        if (piVar21 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar21 + 2);
        piVar20 = (int *)*piVar21;
        piVar9 = piVar21;
      }
    }
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar19 = _FUN_0c925ad0;
    pbVar14 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar14 << 0x1f < 0) {
      unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar7 = unaff_r7 + 0x31;
      }
      else {
        cVar25 = SCARRY4((int)unaff_r5,0x11);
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
    pbVar14 = (byte *)(uint)*pbVar19;
    if (-1 < (int)pbVar14 << 0x1f) {
      uVar3 = *(undefined4 *)(pbVar19 + 4);
      uVar12 = *(undefined4 *)(pbVar19 + 8);
      *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar19;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
      goto LAB_0c925a32;
    }
    uVar17 = *(uint *)(pbVar19 + 4);
    uVar3 = *(undefined4 *)(pbVar19 + 8);
    if (uVar17 < 0xb) {
      unaff_r7[0x30] = (char)(uVar17 << 1);
      puVar7 = unaff_r7 + 0x31;
    }
    else {
      cVar25 = SCARRY4(uVar17,0x11);
      if (0xffffffef < uVar17) goto LAB_0c926e46;
      uVar11 = uVar17 + 0x10 & 0xfffffff0;
      puVar7 = (undefined1 *)FUN_0c689664(uVar11);
      *(uint *)(unaff_r7 + 0x30) = uVar11 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar17;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,uVar17 + 1);
LAB_0c925a32:
    uVar3 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar3);
    if (-1 < (int)((uint)(byte)unaff_r7[0x30] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
LAB_0c92586e:
  pbVar29 = pbRam2013d74c;
  if ((unaff_r7[0x1c] & 1) == 0) {
    uVar11 = (uint)((byte)unaff_r7[0x1c] >> 1);
    pbVar19 = unaff_r7 + 0x1d;
    uVar17 = uVar11;
    pbVar14 = pbVar19;
    if (3 < uVar11) goto LAB_0c92588c;
LAB_0c925ab0:
    uVar18 = uVar11;
    uVar17 = uVar11;
    pbVar14 = pbVar19;
    if (uVar11 == 2) goto LAB_0c925abc;
LAB_0c9258c4:
    if (uVar11 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
      goto LAB_0c9258ce;
    }
    if (uVar11 == 1) goto LAB_0c9258ce;
  }
  else {
    uVar11 = *(uint *)(unaff_r7 + 0x20);
    pbVar19 = *(byte **)(unaff_r7 + 0x24);
    uVar17 = uVar11;
    pbVar14 = pbVar19;
    if (uVar11 < 4) goto LAB_0c925ab0;
LAB_0c92588c:
    pbVar19 = pbVar14 + (uVar17 - 4 & 0xfffffffc) + 4;
    pbVar22 = pbVar14;
    uVar18 = uVar17;
    do {
      pbVar13 = pbVar22 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar22 = pbVar13;
    } while (pbVar13 != pbVar19);
    uVar11 = uVar17 & 3;
    if (uVar11 != 2) goto LAB_0c9258c4;
LAB_0c925abc:
    uVar18 = uVar18 ^ (uint)pbVar19[1] << 8;
LAB_0c9258ce:
    uVar18 = (*pbVar19 ^ uVar18) * 0x5bd1e995;
  }
  uVar11 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
  pbVar19 = (byte *)(uVar11 ^ uVar11 >> 0xf);
  if (pbRam2013d74c == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    pbVar22 = pbRam2013d74c + -1;
    uVar11 = (uint)pbRam2013d74c & (uint)pbVar22;
    *(uint *)(unaff_r7 + 0x10) = uVar11;
    if (uVar11 == 0) {
      pbVar13 = (byte *)((uint)pbVar19 & (uint)pbVar22);
    }
    else {
      pbVar13 = pbVar19;
      if (pbVar29 <= pbVar19) {
        pbVar13 = pbVar19 + -((int)pbVar29 * ((uint)pbVar19 / (uint)pbVar29));
      }
    }
    piVar9 = *(int **)(pbRam2013d748 + (int)pbVar13 * 4);
    *(int *)(unaff_r7 + 0x14) = (int)pbVar13 << 2;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0xc) = pbVar14;
      do {
        pbVar14 = (byte *)piVar9[1];
        if (pbVar19 == pbVar14) {
LAB_0c925942:
          bVar1 = *(byte *)(piVar9 + 2);
        }
        else {
          if (*(int *)(unaff_r7 + 0x10) != 0) {
            do {
              if (pbVar29 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
              }
              if ((pbVar13 != pbVar14) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c92596c;
              pbVar14 = (byte *)piVar9[1];
            } while (pbVar19 != pbVar14);
            goto LAB_0c925942;
          }
          do {
            if ((pbVar13 != (byte *)((uint)pbVar22 & (uint)pbVar14)) ||
               (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c92596c;
            pbVar14 = (byte *)piVar9[1];
          } while (pbVar19 != pbVar14);
          bVar1 = *(byte *)(piVar9 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar9[3] == uVar17) &&
             (iVar6 = FUN_0c130b48(piVar9[4],*(undefined4 *)(unaff_r7 + 0xc),uVar17), iVar6 == 0))
          goto LAB_0c9259ec;
        }
        else if (uVar17 == bVar1 >> 1) {
          if (uVar17 == 0) goto LAB_0c9259ec;
          pcVar8 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
          piVar20 = piVar9 + 2;
          while( true ) {
            piVar20 = (int *)((int)piVar20 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)piVar20 != *pcVar8) break;
            if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0)
            goto LAB_0c9259ec;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
LAB_0c92596c:
  unaff_r5 = (byte *)FUN_0c689664(0x1c);
  if (unaff_r5 + 8 == (byte *)0x0) {
LAB_0c92599e:
    fVar28 = fRam2013d758;
    fVar27 = (float)(uRam2013d754 + 1);
    fVar26 = (float)pbVar29 * fRam2013d758;
    *(byte **)(unaff_r5 + 4) = pbVar19;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (pbVar29 == (byte *)0x0) {
        pbVar14 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar6 = *(int *)(unaff_r7 + 0x14);
      pbVar14 = pbRam2013d748;
LAB_0c9259d8:
      puVar5 = *(undefined4 **)(pbVar14 + iVar6);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *(byte **)unaff_r5 = pbRam2013d750;
      pbVar14 = pbVar14 + *(int *)(unaff_r7 + 0x14);
      pbRam2013d750 = unaff_r5;
      pbVar14[0] = 0x50;
      pbVar14[1] = 0xd7;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar19 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar29 & (uint)(pbVar29 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar29 + -1));
        }
        else if (pbVar29 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar29 * ((uint)pbVar19 / (uint)pbVar29));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar19 * 4) = unaff_r5;
      }
    }
    else {
      pbVar14 = (byte *)((int)pbVar29 * 2);
      if (pbVar29 < (byte *)0x3) {
        pbVar14 = pbVar14 + 1;
      }
      else if (((uint)(pbVar29 + -1) & (uint)pbVar29) != 0) {
        pbVar14 = pbVar14 + 1;
      }
LAB_0c925aec:
      fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (pbVar22 < pbVar14) {
        pbVar22 = pbVar14;
      }
      if (pbVar22 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d74c) {
          pbVar22 = (byte *)0x2;
          pbVar14 = (byte *)0x1;
          goto LAB_0c925e14;
        }
        pbVar29 = (byte *)FUN_0c689664(8);
        if (pbRam2013d748 != (byte *)0x0) {
          pbVar22 = (byte *)0x2;
          pbVar14 = pbRam2013d748;
          pbRam2013d748 = pbVar29;
LAB_0c925b36:
          FUN_0c688864(pbVar14,(int)pbRam2013d74c << 2);
          goto LAB_0c925b40;
        }
        pbVar22 = (byte *)0x2;
        pbRam2013d748 = pbVar29;
        pbVar29[0] = 0;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        pbRam2013d74c = (byte *)0x2;
LAB_0c925b50:
        iVar6 = 4;
        do {
          pbVar29 = pbRam2013d748 + iVar6;
          pbVar29[0] = 0;
          pbVar13 = pbRam2013d750;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar22 * 4 != iVar6);
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar14 = pbVar22 + -1;
          pbVar29 = *(byte **)(pbRam2013d750 + 4);
          if (((uint)pbVar14 & (uint)pbVar22) != 0) {
            if (pbVar22 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)pbVar22 * ((uint)pbVar29 / (uint)pbVar22));
            }
            pbVar14 = pbRam2013d748 + (int)pbVar29 * 4;
            pbVar14[0] = 0x50;
            pbVar14[1] = 0xd7;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar14 = *(byte **)pbVar13;
joined_r0x0c925b90:
            if (pbVar14 != (byte *)0x0) {
              do {
                pbVar16 = pbVar14;
                pbVar10 = *(byte **)(pbVar16 + 4);
                if (pbVar22 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)pbVar22 * ((uint)pbVar10 / (uint)pbVar22));
                }
                if (pbVar10 != pbVar29) {
                  if (*(int *)(pbRam2013d748 + (int)pbVar10 * 4) != 0) goto code_r0x0c925ba0;
                  *(byte **)(pbRam2013d748 + (int)pbVar10 * 4) = pbVar13;
                }
                pbVar14 = *(byte **)pbVar16;
                pbVar13 = pbVar16;
                pbVar29 = pbVar10;
                if (*(byte **)pbVar16 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c925bdc;
          }
LAB_0c9262ac:
          pbVar22 = pbRam2013d750;
          uVar17 = (uint)pbVar29 & (uint)pbVar14;
          pbVar29 = pbRam2013d748 + uVar17 * 4;
          pbVar29[0] = 0x50;
          pbVar29[1] = 0xd7;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          pbVar29 = *(byte **)pbVar22;
joined_r0x0c9262c0:
          if (pbVar29 != (byte *)0x0) {
            do {
              pbVar13 = pbVar29;
              uVar11 = *(uint *)(pbVar13 + 4) & (uint)pbVar14;
              if (uVar11 != uVar17) {
                if (*(int *)(pbRam2013d748 + uVar11 * 4) != 0) goto code_r0x0c9262d4;
                *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar22;
              }
              pbVar29 = *(byte **)pbVar13;
              pbVar22 = pbVar13;
              uVar17 = uVar11;
              if (*(byte **)pbVar13 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar14 = pbVar22 + -1;
        if (((uint)pbVar14 & (uint)pbVar22) != 0) {
          pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
        }
        if (pbRam2013d74c < pbVar22) {
          cVar25 = SBORROW4((int)pbVar22,0x40000000);
          if ((byte *)0x3fffffff < pbVar22) goto LAB_0c926e46;
          pbVar29 = (byte *)FUN_0c689664((int)pbVar22 << 2);
          bVar24 = pbRam2013d748 != (byte *)0x0;
          pbVar14 = pbRam2013d748;
          pbRam2013d748 = pbVar29;
          if (bVar24) goto LAB_0c925b36;
LAB_0c925b40:
          pbVar14 = (byte *)0x0;
          pbVar29 = pbRam2013d748;
          pbRam2013d74c = pbVar22;
          pbVar29[0] = 0;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          if (pbVar22 != (byte *)0x1) goto LAB_0c925b50;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar29 = *(byte **)(pbRam2013d750 + 4);
            goto LAB_0c9262ac;
          }
        }
        else {
LAB_0c925e14:
          pbVar29 = pbRam2013d74c;
          if (pbVar22 < pbRam2013d74c) {
            fVar28 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
            pbVar13 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((pbRam2013d74c < (byte *)0x3) ||
               (pbVar14 = pbRam2013d74c + -1, ((uint)pbVar14 & (uint)pbRam2013d74c) != 0)) {
              pbVar13 = (byte *)FUN_0c14b6ec();
              if (pbVar22 < pbVar13) {
LAB_0c925f26:
                pbVar22 = pbVar13;
                if (pbVar29 <= pbVar13) goto LAB_0c925bdc;
              }
              else {
LAB_0c92644a:
                pbVar29 = pbRam2013d748;
                if (pbVar22 == (byte *)0x0) {
                  bVar24 = pbRam2013d748 != (byte *)0x0;
                  pbVar14 = pbRam2013d748;
                  pbRam2013d748 = pbVar22;
                  if (bVar24) {
                    FUN_0c688864(pbVar29,(int)pbRam2013d74c << 2);
                    pbVar14 = pbRam2013d748;
                  }
                  iVar6 = (int)pbVar19 << 2;
                  pbVar29 = (byte *)0x0;
                  pbRam2013d74c = pbVar22;
                  *(int *)(unaff_r7 + 0x14) = iVar6;
                  goto LAB_0c9259d8;
                }
              }
LAB_0c925e64:
              cVar25 = SBORROW4((int)pbVar22,0x40000000);
              if ((byte *)0x3fffffff < pbVar22) goto LAB_0c926e46;
            }
            else {
              if ((byte *)0x1 < pbVar13) {
                pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
                pbVar13 = (byte *)(1 << ((uint)pbVar14 & 0xff));
                if (pbVar22 < pbVar13) goto LAB_0c925f26;
                goto LAB_0c925e64;
              }
              if (pbVar13 <= pbVar22) goto LAB_0c92644a;
              pbVar22 = (byte *)0x1;
            }
            pbVar14 = (byte *)FUN_0c689664((int)pbVar22 * 4);
            pbVar29 = pbRam2013d748;
            bVar24 = pbRam2013d748 != (byte *)0x0;
            pbRam2013d748 = pbVar14;
            if (bVar24) {
              FUN_0c688864(pbVar29,(int)pbRam2013d74c << 2);
            }
            pbVar14 = (byte *)0x0;
            pbVar29 = pbRam2013d748;
            pbRam2013d74c = pbVar22;
            pbVar29[0] = 0;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            if (pbVar22 == (byte *)0x1) {
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar29 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926c44:
                pbVar13 = pbRam2013d750;
                pbVar22 = pbRam2013d748 + ((uint)pbVar29 & (uint)pbVar14) * 4;
                pbVar22[0] = 0x50;
                pbVar22[1] = 0xd7;
                pbVar22[2] = 0x13;
                pbVar22[3] = 0x20;
                uVar17 = (uint)pbVar29 & (uint)pbVar14;
                pbVar29 = *(byte **)pbVar13;
                while (pbVar22 = pbVar29, pbVar22 != (byte *)0x0) {
                  uVar11 = *(uint *)(pbVar22 + 4) & (uint)pbVar14;
                  if (uVar11 != uVar17) {
                    if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar13;
                    }
                    else {
                      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar22;
                      *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
                      **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar22;
                      pbVar22 = pbVar13;
                      uVar11 = uVar17;
                    }
                  }
                  uVar17 = uVar11;
                  pbVar13 = pbVar22;
                  pbVar29 = *(byte **)pbVar22;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar29 = pbRam2013d748 + iVar6;
                pbVar29[0] = 0;
                pbVar13 = pbRam2013d750;
                pbVar29[1] = 0;
                pbVar29[2] = 0;
                pbVar29[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar22 * 4 != iVar6);
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar14 = pbVar22 + -1;
                pbVar29 = *(byte **)(pbRam2013d750 + 4);
                if (((uint)pbVar14 & (uint)pbVar22) == 0) goto LAB_0c926c44;
                if (pbVar22 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar22 * ((uint)pbVar29 / (uint)pbVar22));
                }
                pbVar14 = pbRam2013d748 + (int)pbVar29 * 4;
                pbVar14[0] = 0x50;
                pbVar14[1] = 0xd7;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                pbVar14 = *(byte **)pbVar13;
                while (pbVar16 = pbVar14, pbVar16 != (byte *)0x0) {
                  pbVar10 = *(byte **)(pbVar16 + 4);
                  if (pbVar22 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar22 * ((uint)pbVar10 / (uint)pbVar22));
                  }
                  if (pbVar10 != pbVar29) {
                    if (*(int *)(pbRam2013d748 + (int)pbVar10 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + (int)pbVar10 * 4) = pbVar13;
                    }
                    else {
                      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4);
                      **(undefined4 **)(pbRam2013d748 + (int)pbVar10 * 4) = pbVar16;
                      pbVar16 = pbVar13;
                      pbVar10 = pbVar29;
                    }
                  }
                  pbVar29 = pbVar10;
                  pbVar13 = pbVar16;
                  pbVar14 = *(byte **)pbVar16;
                }
              }
            }
          }
        }
      }
LAB_0c925bdc:
      pbVar29 = pbRam2013d74c;
      pbVar14 = pbRam2013d748;
      if (((uint)(pbRam2013d74c + -1) & (uint)pbRam2013d74c) == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbRam2013d74c + -1));
LAB_0c925dec:
        iVar6 = (int)pbVar19 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar6;
        goto LAB_0c9259d8;
      }
      if (pbVar19 < pbRam2013d74c) goto LAB_0c925dec;
      iVar6 = ((int)pbVar19 - (int)pbRam2013d74c * ((uint)pbVar19 / (uint)pbRam2013d74c)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar6;
      puVar5 = *(undefined4 **)(pbVar14 + iVar6);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *(undefined4 *)unaff_r5 = *puVar5;
      *puVar5 = unaff_r5;
    }
    uRam2013d754 = uRam2013d754 + 1;
    goto LAB_0c9259ec;
  }
  pbVar14 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
  if (-1 < (int)pbVar14) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar12;
LAB_0c92598e:
    uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    goto LAB_0c92599e;
  }
  uVar17 = *(uint *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  if (uVar17 < 0xb) {
    unaff_r5[8] = (byte)(uVar17 << 1);
    pbVar14 = unaff_r5 + 9;
LAB_0c926224:
    func_0x0ca00680(pbVar14,uVar3,uVar17 + 1);
    goto LAB_0c92598e;
  }
  cVar25 = SCARRY4(uVar17,0x11);
  if (uVar17 < 0xfffffff0) {
    uVar11 = uVar17 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x10) = uVar11;
    pbVar14 = (byte *)FUN_0c689664(uVar11);
    uVar11 = *(uint *)(unaff_r7 + 0x10);
    *(byte **)(unaff_r5 + 0x10) = pbVar14;
    *(uint *)(unaff_r5 + 8) = uVar11 | 1;
    *(uint *)(unaff_r5 + 0xc) = uVar17;
    goto LAB_0c926224;
  }
LAB_0c926e46:
  heapcheck();
  iVar23 = iRam0000001f;
  pbVar29 = pbRam0000001b;
  pbVar22 = pbRam00000017;
  iVar6 = iRam00000013;
  if (cVar25 == '\0') {
    piVar9 = (int *)func_0x0cb19520();
    pbVar14 = pbVar14 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar9 + (int)pbVar14 * 4) = pbVar19;
  }
  else {
    if (cVar25 == '\0') goto joined_r0x0c926ef6;
    piVar9 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar19;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar6;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar23;
    if (iVar23 == 0) goto LAB_0c926eba;
    pbVar29 = *(byte **)(pbVar29 + 4);
    if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
      pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar22 + -1));
    }
    else if (pbVar22 <= pbVar29) {
      pbVar29 = pbVar29 + -((int)pbVar22 * ((uint)pbVar29 / (uint)pbVar22));
    }
    *(byte ***)(iVar6 + (int)pbVar29 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar14 = *(byte **)(pbRam0000001b + 4);
      pbVar19 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbRam00000017 * ((uint)pbVar14 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar29 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar29 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar29;
    bVar1 = pbVar29[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar29 + 0x1c),*(uint *)(pbVar29 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar29,0x24);
      }
      else {
        FUN_0c688864(pbVar29,0x24);
      }
joined_r0x0c926ef6:
      pbVar29 = unaff_r5;
      if (pbVar29 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar29;
      bVar1 = pbVar29[0x14];
    }
  }
  iVar6 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


