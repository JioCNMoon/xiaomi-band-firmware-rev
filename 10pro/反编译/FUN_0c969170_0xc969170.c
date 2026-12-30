// FUN_0c969170 @ 0xc969170  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969170(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int *extraout_r1;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  byte *pbVar21;
  int *piVar22;
  uint uVar23;
  int *unaff_r6;
  int unaff_r7;
  uint uVar24;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c969170:
  iVar11 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
  *(int *)(unaff_r7 + 0x18) = iVar11;
  piVar12 = *(int **)(param_1 + iVar11);
  if (piVar12 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
  *unaff_r8 = unaff_r11[2];
  iVar11 = *(int *)(unaff_r7 + 0x18);
  unaff_r11[2] = (int)unaff_r8;
  *(undefined4 *)(param_1 + iVar11) = 0x2013daf0;
  piVar12 = unaff_r9;
  if (*unaff_r8 != 0) {
    piVar13 = *(int **)(*unaff_r8 + 4);
    if (((uint)unaff_r6 & (int)unaff_r6 - 1U) == 0) {
      piVar13 = (int *)((uint)piVar13 & (int)unaff_r6 - 1U);
    }
    else if (unaff_r6 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
    }
    *(int **)(*unaff_r11 + (int)piVar13 * 4) = unaff_r8;
  }
LAB_0c968fca:
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
  iVar11 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar11;
  pbVar17 = (byte *)(param_4 + 0x10);
  if (iVar11 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar16 = pbVar17;
  if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar16 = pbVar17;
  uVar23 = uVar24;
  if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
  uVar19 = uVar24;
  pbVar21 = pbVar17;
  uVar23 = uVar24;
  if (uVar24 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar19 = uVar19 ^ (uint)pbVar21[1] << 8;
LAB_0c968eb6:
  uVar19 = (int)unaff_r10 * (*pbVar21 ^ uVar19);
LAB_0c968ebe:
  uVar24 = (int)unaff_r10 * (uVar19 ^ uVar19 >> 0xd);
  unaff_r6 = (int *)unaff_r11[1];
  unaff_r4 = (int *)(uVar24 ^ uVar24 >> 0xf);
  if (unaff_r6 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar24 = (int)unaff_r6 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar24;
    if (((uint)unaff_r6 & uVar24) == 0) {
      piVar12 = (int *)((uint)unaff_r4 & uVar24);
    }
    else {
      piVar12 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        piVar12 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    piVar13 = *(int **)(*unaff_r11 + (int)piVar12 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)piVar12 << 2;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar24;
      *(byte **)(unaff_r7 + 0xc) = pbVar16;
      *(byte **)(unaff_r7 + 0x10) = pbVar17;
      do {
        piVar15 = (int *)piVar13[1];
        if (unaff_r4 != piVar15) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((piVar12 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968f50;
              piVar15 = (int *)piVar13[1];
            } while (unaff_r4 != piVar15);
          }
          else {
            do {
              if (unaff_r6 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r6 * ((uint)piVar15 / (uint)unaff_r6));
              }
              if ((piVar12 != piVar15) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c968f50;
              piVar15 = (int *)piVar13[1];
            } while (unaff_r4 != piVar15);
          }
        }
        bVar1 = *(byte *)(piVar13 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar13[3] == uVar23) &&
             (iVar11 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23), iVar11 == 0
             )) {
LAB_0c969046:
            param_4 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar23 == bVar1 >> 1) {
          if (uVar23 == 0) goto LAB_0c969046;
          pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar15 = piVar13 + 2;
          while( true ) {
            piVar15 = (int *)((int)piVar15 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)piVar15 != *pcVar8) break;
            if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
LAB_0c968f50:
      pbVar16 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar16;
  unaff_r8 = (int *)FUN_0c689664(0x18);
  piVar13 = unaff_r8 + 2;
  param_4 = *(int *)(unaff_r7 + 0x14);
  if (piVar13 != (int *)0x0) {
    piVar15 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
    if ((int)piVar15 < 0) {
      piVar12 = *(int **)(param_4 + 3);
      uVar2 = *(undefined4 *)(param_4 + 7);
      if (piVar12 < (int *)0xb) {
        *(char *)(unaff_r8 + 2) = (char)((int)piVar12 << 1);
        iVar11 = (int)unaff_r8 + 9;
      }
      else {
        cVar28 = SCARRY4((int)piVar12,0x11);
        cVar27 = (int)piVar12 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < piVar12) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(piVar12 + 4) & 0xfffffff0;
        iVar11 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar23 = *(uint *)(unaff_r7 + 0x14);
        unaff_r8[4] = iVar11;
        unaff_r8[2] = uVar23 | 1;
        unaff_r8[3] = (int)piVar12;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar11,uVar2,(int)piVar12 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar11 = *(int *)(param_4 + 3);
      iVar9 = *(int *)(param_4 + 7);
      *piVar13 = *(int *)(param_4 + -1);
      unaff_r8[3] = iVar11;
      unaff_r8[4] = iVar9;
    }
    *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r6 * fVar29;
  unaff_r8[1] = (int)unaff_r4;
  *unaff_r8 = 0;
  unaff_r9 = piVar12;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (unaff_r6 != (int *)0x0) {
      param_1 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    piVar15 = (int *)0x1;
  }
  else {
    piVar15 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
    else if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar13 < piVar15) {
    piVar13 = piVar15;
  }
  if (piVar13 != (int *)0x1) {
    piVar15 = (int *)((int)piVar13 + -1);
    if (((uint)piVar15 & (uint)piVar13) != 0) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      piVar13 = (int *)FUN_0c14b6ec(piVar13);
      param_4 = *(int *)(unaff_r7 + 0x18);
    }
    unaff_r6 = (int *)unaff_r11[1];
    if (piVar13 <= unaff_r6) goto LAB_0c96933c;
    cVar28 = SBORROW4((int)piVar13,0x40000000);
    cVar27 = (int)(piVar13 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = param_4;
    if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
    puVar3 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
    iVar11 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar11 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar23 = 0;
    unaff_r11[1] = (int)piVar13;
    *puVar3 = 0;
    if (piVar13 == (int *)0x1) {
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 == (int *)0x0) goto LAB_0c96915a;
      piVar25 = (int *)piVar15[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar11 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar11) = 0;
      iVar11 = iVar11 + 4;
    } while ((int)piVar13 * 4 - iVar11 != 0);
    piVar15 = (int *)unaff_r11[2];
    if (piVar15 == (int *)0x0) goto LAB_0c96915a;
    uVar23 = (int)piVar13 - 1;
    piVar25 = (int *)piVar15[1];
    if ((uVar23 & (uint)piVar13) == 0) goto LAB_0c96967a;
    if (piVar13 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar25 * 4) = 0x2013daf0;
    piVar4 = (int *)*piVar15;
joined_r0x0c96910c:
    do {
      if (piVar4 == (int *)0x0) goto LAB_0c96915a;
      piVar10 = (int *)piVar4[1];
      if (piVar13 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
      }
      if (piVar10 != piVar25) {
        if (*(int *)(*unaff_r11 + (int)piVar10 * 4) != 0) {
          *piVar15 = *piVar4;
          *piVar4 = **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4);
          **(int **)(*unaff_r11 + (int)piVar10 * 4) = (int)piVar4;
          piVar4 = (int *)*piVar15;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar15;
      }
      piVar15 = piVar4;
      piVar4 = (int *)*piVar4;
      piVar25 = piVar10;
    } while( true );
  }
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar11 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar11 != 0) {
      piVar13 = (int *)0x2;
LAB_0c9690ac:
      iVar9 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = param_4;
      FUN_0c688864(iVar11,iVar9 << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c9690be;
    }
    piVar13 = (int *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c9690cc;
  }
  piVar13 = (int *)0x2;
  piVar15 = (int *)0x1;
LAB_0c96933c:
  if (unaff_r6 <= piVar13) goto LAB_0c96915e;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((unaff_r6 < (int *)0x3) ||
     (piVar15 = (int *)((int)unaff_r6 + -1), ((uint)piVar15 & (uint)unaff_r6) != 0)) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    unaff_r9 = (int *)FUN_0c14b6ec();
    param_4 = *(int *)(unaff_r7 + 0x18);
    if (piVar13 < unaff_r9) {
LAB_0c96946e:
      piVar12 = unaff_r9;
      if (unaff_r6 <= unaff_r9) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      piVar12 = piVar13;
      if (piVar13 == (int *)0x0) {
        iVar11 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar11 == 0) {
          unaff_r11[1] = 0;
          param_1 = 0;
        }
        else {
          iVar9 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar11,iVar9 << 2);
          param_1 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar11 = (int)unaff_r4 << 2;
        unaff_r6 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar28 = SBORROW4((int)piVar12,0x40000000);
    cVar27 = (int)(piVar12 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar12) {
LAB_0c96a406:
      piVar25 = (int *)heapcheck();
      if (cVar27 == cVar28) {
        if (cVar28 == '\0') {
          func_0x0cd64a0c();
          piVar25 = extraout_r1;
          do {
            *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
            piVar4 = (int *)*piVar15;
            while (piVar10 = piVar4, piVar10 != (int *)0x0) {
              piVar20 = (int *)piVar10[1];
              if (unaff_r10 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10))
                ;
              }
              if (piVar20 != piVar25) {
                if (*(int *)(*unaff_r4 + (int)piVar20 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar10;
                  *piVar10 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar10;
                  piVar20 = piVar25;
                  piVar10 = piVar15;
                }
              }
              piVar25 = piVar20;
              piVar15 = piVar10;
              piVar4 = (int *)*piVar10;
            }
LAB_0c9699b0:
            piVar25 = (int *)unaff_r4[1];
LAB_0c9699b4:
            piVar10 = (int *)((int)piVar25 + -1);
            piVar4 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*unaff_r4;
            uVar23 = (uint)piVar25 & (uint)piVar10;
LAB_0c9699c4:
            if (uVar23 == 0) goto LAB_0c969c00;
            if (piVar25 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
            }
            puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
            piVar15 = piVar10;
joined_r0x0c9699dc:
            if (puVar3 == (undefined4 *)0x0) {
              *unaff_r11 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r11;
              *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar4 = *(int **)(*unaff_r11 + 4);
                if (uVar23 == 0) {
                  piVar4 = (int *)((uint)piVar4 & (uint)piVar15);
                }
                else if (piVar25 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                }
                piVar15 = (int *)*unaff_r4;
                piVar15[(int)piVar4] = (int)unaff_r11;
              }
            }
            else {
              piVar15 = (int *)*puVar3;
              *unaff_r11 = (int)piVar15;
              *puVar3 = unaff_r11;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            piVar20 = piVar12;
LAB_0c9688d6:
            unaff_r11 = piVar13;
            piVar12 = piVar20;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            piVar12 = piVar20 + 7;
            if (piVar12 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar18 = unaff_r11 + 2;
            unaff_r11[2] = *piVar20;
            unaff_r11[3] = piVar20[1];
            unaff_r11[4] = piVar20[2];
            *(int **)(unaff_r7 + 0x1c) = piVar12;
            FUN_0c15daf8(unaff_r11 + 5,piVar20 + 3);
            piVar4 = (int *)*piVar18;
            *(char *)(unaff_r11 + 8) = (char)piVar20[6];
            piVar13 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar4;
            piVar25 = (int *)unaff_r4[1];
            if (piVar25 == (int *)0x0) {
              fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
              piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (piVar4 < (int *)0x2) {
                puVar3 = (undefined4 *)FUN_0c689664(8);
                iVar11 = *unaff_r4;
                *unaff_r4 = (int)puVar3;
                if (iVar11 == 0) {
                  piVar4 = (int *)0x2;
                  *puVar3 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                piVar4 = (int *)0x2;
                goto LAB_0c96990e;
              }
              if (piVar4 == (int *)0x0) {
                piVar4 = (int *)0x1;
              }
              uVar23 = (int)piVar4 - 1U & (uint)piVar4;
              goto joined_r0x0c9698f4;
            }
            piVar10 = (int *)((int)piVar25 + -1);
            uVar23 = (uint)piVar25 & (uint)piVar10;
            if (uVar23 == 0) {
              unaff_r10 = (int *)*unaff_r4;
              piVar22 = (int *)((uint)piVar4 & (uint)piVar10);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
            }
            else {
              piVar22 = piVar4;
              if (piVar25 <= piVar4) {
                piVar22 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
              }
              unaff_r10 = (int *)*unaff_r4;
              puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
            }
            if ((puVar3 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar3, piVar14 == (int *)0x0))
            {
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar25 * fVar29;
              piVar15 = piVar10;
              if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar20 = piVar12;
            if (uVar23 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar23;
LAB_0c9688c8:
              piVar15 = (int *)piVar14[1];
              if (piVar4 != piVar15) {
                if (piVar25 <= piVar15) {
                  unaff_r10 = (int *)((uint)piVar15 / (uint)piVar25);
                  piVar15 = (int *)((int)piVar15 - (int)piVar25 * (int)unaff_r10);
                }
                if (piVar22 == piVar15) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar15 = (int *)piVar14[2];
              if ((int *)*piVar18 != piVar15) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar4 != (int *)piVar14[1]) {
                piVar15 = (int *)((uint)piVar10 & (uint)piVar14[1]);
                if (piVar22 == piVar15) {
                  piVar14 = (int *)*piVar14;
                  goto joined_r0x0c969d4e;
                }
                break;
              }
              piVar15 = (int *)*piVar18;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar14[2] == piVar15) goto LAB_0c9688d6;
              piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
            } while (piVar14 != (int *)0x0);
            unaff_r10 = (int *)0x0;
LAB_0c969b2c:
            fVar29 = (float)unaff_r4[4];
            fVar31 = (float)(unaff_r4[3] + 1);
            fVar30 = (float)piVar25 * fVar29;
            if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar10 = (int *)((int)piVar25 * 2);
            if (piVar25 < (int *)0x3) goto LAB_0c969d10;
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (uVar23 != 0) {
              piVar10 = (int *)((int)piVar10 + 1);
            }
            piVar4 = piVar10;
            if (piVar10 < piVar20) {
              piVar4 = piVar20;
            }
            if (piVar4 == (int *)0x1) {
              piVar4 = (int *)0x2;
            }
            else {
              if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
              if (piVar25 < piVar4) goto LAB_0c9698f8;
              if (piVar25 <= piVar4) goto LAB_0c9699b4;
            }
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            unaff_r10 = piVar4;
            if ((piVar25 < (int *)0x3) || (((int)piVar25 - 1U & (uint)piVar25) != 0)) {
              piVar10 = (int *)FUN_0c14b6ec(piVar10);
              if (piVar4 < piVar10) {
LAB_0c969e64:
                unaff_r10 = piVar10;
                if (piVar25 <= piVar10) goto LAB_0c9699b0;
LAB_0c969e6a:
                cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                goto LAB_0c96a406;
              }
LAB_0c969bd0:
              if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
              iVar11 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar11 == 0) {
                unaff_r4[1] = 0;
                unaff_r10 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar11,unaff_r4[1] << 2);
                unaff_r10 = (int *)*unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar25 = (int *)0x0;
              piVar10 = (int *)0xffffffff;
              piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar4 = (int *)((uint)piVar4 & (uint)piVar10);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
              uVar23 = 0;
              piVar15 = piVar10;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar10) {
              piVar10 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
              if (piVar4 < piVar10) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar10 <= piVar4) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar11 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar11 == 0) {
              unaff_r4[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar11,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (int)unaff_r10;
            }
            uVar23 = 0;
            *puVar3 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar15 = (int *)unaff_r4[2];
              if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
              piVar25 = (int *)piVar15[1];
              goto LAB_0c96a382;
            }
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r10 * 4 != iVar11);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
            uVar23 = (int)unaff_r10 - 1;
            piVar25 = (int *)piVar15[1];
            if ((uVar23 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & uVar23) * 4) = 0x2013db04;
              uVar24 = (uint)piVar25 & uVar23;
              piVar25 = (int *)*piVar15;
              while (piVar4 = piVar25, piVar4 != (int *)0x0) {
                uVar19 = piVar4[1] & uVar23;
                if (uVar19 != uVar24) {
                  if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar19 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar4;
                    *piVar4 = **(int **)(*unaff_r4 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar4;
                    piVar4 = piVar15;
                    uVar19 = uVar24;
                  }
                }
                uVar24 = uVar19;
                piVar15 = piVar4;
                piVar25 = (int *)*piVar4;
              }
              goto LAB_0c9699b0;
            }
            if (unaff_r10 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)unaff_r10 * ((uint)piVar25 / (uint)unaff_r10));
            }
          } while( true );
        }
        piVar25 = (int *)0x13;
        piStack_c = piVar13;
        piStack_10 = unaff_r4;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar9 = *piVar25;
      *(int *)((int)register0x00000054 + 0x14) = piVar25[4];
      iVar11 = piVar25[3];
      piVar25[4] = 0x3f800000;
      *piVar25 = 0;
      uVar23 = piVar25[1];
      piVar12 = (int *)piVar25[2];
      piVar25[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar9;
      *(uint *)((int)register0x00000054 + 8) = uVar23;
      piVar25[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar12;
      piVar25[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar11;
      if (iVar11 != 0) {
        uVar24 = piVar12[1];
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar24 = uVar24 & uVar23 - 1;
        }
        else if (uVar23 <= uVar24) {
          uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
        }
        *(undefined1 **)(iVar9 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar25[3] != 0) {
          uVar23 = piVar25[1];
          uVar24 = *(uint *)(piVar25[2] + 4);
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(int **)(*piVar25 + uVar24 * 4) = piVar25 + 2;
        }
        piVar12 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar12 == (int *)0x0) goto LAB_0c96a4b8;
      piVar13 = (int *)*piVar12;
      if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar12) {
      piVar15 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
      unaff_r9 = (int *)(1 << ((uint)piVar15 & 0xff));
      piVar12 = piVar13;
      if (piVar13 < unaff_r9) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar12 <= piVar13) goto LAB_0c9697fa;
    piVar12 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = param_4;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
  iVar11 = *unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar11 == 0) {
    unaff_r11[1] = (int)piVar12;
  }
  else {
    iVar9 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar11,iVar9 << 2);
    puVar3 = (undefined4 *)*unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar12;
  }
  uVar23 = 0;
  *puVar3 = 0;
  if (piVar12 == (int *)0x1) {
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c96915a;
    piVar15 = (int *)piVar13[1];
    goto LAB_0c96a296;
  }
  iVar11 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar11) = 0;
    iVar11 = iVar11 + 4;
  } while ((int)piVar12 * 4 != iVar11);
  piVar13 = (int *)unaff_r11[2];
  if (piVar13 == (int *)0x0) goto LAB_0c96915a;
  uVar23 = (int)piVar12 - 1;
  piVar15 = (int *)piVar13[1];
  if ((uVar23 & (uint)piVar12) == 0) goto LAB_0c96a296;
  if (piVar12 <= piVar15) {
    piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013daf0;
  piVar25 = (int *)*piVar13;
joined_r0x0c96940e:
  do {
    piVar4 = piVar25;
    if (piVar4 == (int *)0x0) goto LAB_0c96915a;
    piVar10 = (int *)piVar4[1];
    if (piVar12 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar12 * ((uint)piVar10 / (uint)piVar12));
    }
    if (piVar10 != piVar15) {
      if (*(int *)(*unaff_r11 + (int)piVar10 * 4) != 0) {
        *piVar13 = *piVar4;
        *piVar4 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4) = piVar4;
        piVar25 = (int *)*piVar13;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar13;
    }
    piVar25 = (int *)*piVar4;
    piVar13 = piVar4;
    piVar15 = piVar10;
  } while( true );
LAB_0c96967a:
  uVar24 = (uint)piVar25 & uVar23;
  *(undefined4 *)(*unaff_r11 + uVar24 * 4) = 0x2013daf0;
  piVar13 = (int *)*piVar15;
  while (piVar25 = piVar13, piVar25 != (int *)0x0) {
    uVar19 = piVar25[1] & uVar23;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar19 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar25;
        *piVar25 = **(int **)(*unaff_r11 + uVar19 * 4);
        **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar25;
        piVar25 = piVar15;
        uVar19 = uVar24;
      }
    }
    piVar15 = piVar25;
    uVar24 = uVar19;
    piVar13 = (int *)*piVar25;
  }
  goto LAB_0c96915a;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar13, piVar13 != (int *)0x0) {
LAB_0c9688e4:
    piVar13 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar13;
      if (piVar13 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar15 = (int *)(unaff_r7 + 0x138);
    piVar13 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar25 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    piVar12 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar23 = (int)piVar13 - 1;
      piVar15 = (int *)((uint)piVar13 & uVar23);
      if (piVar15 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar25 & uVar23);
      }
      else {
        piVar4 = piVar25;
        if (piVar13 <= piVar25) {
          piVar4 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
        }
      }
      piVar12 = (int *)((int)piVar4 << 2);
      piVar10 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if (piVar15 == (int *)0x0) {
          do {
            if (piVar25 == (int *)piVar10[1]) {
              piVar15 = (int *)piVar10[2];
              if (piVar25 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              piVar15 = (int *)((uint)piVar10[1] & uVar23);
              if (piVar4 != piVar15) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            piVar15 = (int *)piVar10[1];
            if (piVar25 == piVar15) {
              piVar15 = (int *)piVar10[2];
              if (piVar25 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              if (piVar13 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
              }
              if (piVar4 != piVar15) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar10 = piVar4 + 2;
    unaff_r11 = unaff_r10;
    if (piVar10 != (int *)0x0) {
      iVar11 = unaff_r10[-6];
      piVar4[2] = unaff_r10[-7];
      iVar9 = unaff_r10[-5];
      piVar4[3] = iVar11;
      piVar4[4] = iVar9;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar15 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar15 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar15 << 1);
          iVar11 = (int)piVar4 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar15,0x11);
          cVar27 = (int)piVar15 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar10;
          if ((int *)0xffffffef < piVar15) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar15;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar15 + 4) & 0xfffffff0;
          iVar11 = FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
          uVar23 = *(uint *)(unaff_r7 + 0x18);
          piVar10 = *(int **)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 0x14);
          piVar10[4] = (int)piVar15;
          piVar10[5] = iVar11;
          piVar10[3] = uVar23 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar10;
        func_0x0ca00680(iVar11,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar15 + 1);
        piVar10 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar11 = unaff_r10[-3];
        iVar9 = unaff_r10[-2];
        piVar4[5] = unaff_r10[-4];
        piVar4[6] = iVar11;
        piVar4[7] = iVar9;
      }
      piVar15 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar10 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)piVar13 * fVar29;
    piVar4[1] = (int)piVar25;
    *piVar4 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar13 == (int *)0x0) {
        piVar10 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar11 = *unaff_r4;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar11 + (int)piVar12);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar15 = (int *)*puVar3;
      *piVar4 = (int)piVar15;
      *puVar3 = piVar4;
    }
    else {
      piVar10 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar12 < piVar10) {
        piVar12 = piVar10;
      }
      if (piVar12 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar13) {
          piVar12 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar11 != 0) {
          piVar12 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        piVar12 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar11 = 4;
        do {
          piVar15 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar15 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while (iVar11 != (int)piVar12 * 4);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          piVar15 = (int *)((int)piVar12 + -1);
          piVar10 = (int *)piVar13[1];
          if (((uint)piVar15 & (uint)piVar12) != 0) {
            if (piVar12 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar12 * ((uint)piVar10 / (uint)piVar12));
            }
            piVar15 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
            piVar20 = (int *)*piVar13;
joined_r0x0c96925e:
            if (piVar20 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar20[1];
                if (piVar12 <= piVar18) {
                  piVar15 = (int *)((uint)piVar18 / (uint)piVar12);
                  piVar18 = (int *)((int)piVar18 - (int)piVar12 * (int)piVar15);
                }
                if (piVar18 != piVar10) {
                  piVar15 = (int *)*unaff_r4;
                  if (piVar15[(int)piVar18] != 0) goto code_r0x0c96926e;
                  piVar15[(int)piVar18] = (int)piVar13;
                }
                piVar22 = (int *)*piVar20;
                piVar10 = piVar18;
                piVar13 = piVar20;
                piVar20 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & (uint)piVar15) * 4) = 0x2013db04;
          uVar23 = (uint)piVar10 & (uint)piVar15;
          piVar12 = (int *)*piVar13;
          while (piVar10 = piVar12, piVar10 != (int *)0x0) {
            uVar24 = piVar10[1] & (uint)piVar15;
            if (uVar24 != uVar23) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar10;
                *piVar10 = **(int **)(*unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar10;
                uVar24 = uVar23;
                piVar10 = piVar13;
              }
            }
            uVar23 = uVar24;
            piVar13 = piVar10;
            piVar12 = (int *)*piVar10;
          }
        }
LAB_0c9692a6:
        piVar13 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
          piVar12 = (int *)FUN_0c14b6ec(piVar12);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < piVar12) {
          cVar28 = SBORROW4((int)piVar12,0x40000000);
          cVar27 = (int)(piVar12 + -0x10000000) < 0;
          if (piVar12 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
            iVar11 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar11 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar11,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
            }
            piVar15 = (int *)0x0;
            unaff_r4[1] = (int)piVar12;
            *puVar3 = 0;
            if (piVar12 != (int *)0x1) goto LAB_0c969226;
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar15 = (int *)0x0;
              piVar10 = (int *)piVar13[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (piVar12 < piVar13) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar10 = piVar12;
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar20 = (int *)FUN_0c14b6ec();
            if (piVar12 < piVar20) {
LAB_0c96959a:
              piVar10 = piVar20;
              if (piVar13 <= piVar20) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar12 == (int *)0x0) {
                iVar11 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar11 == 0) {
                  unaff_r4[1] = 0;
                  iVar11 = 0;
                }
                else {
                  FUN_0c688864(iVar11,unaff_r4[1] << 2);
                  iVar11 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar13 = (int *)0x0;
                piVar12 = (int *)((int)piVar25 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar10,0x40000000);
            cVar27 = (int)(piVar10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar10) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar20) {
              piVar15 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
              piVar20 = (int *)(1 << ((uint)piVar15 & 0xff));
              if (piVar12 < piVar20) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar20 <= piVar12) goto LAB_0c96982e;
            piVar10 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar10;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
          iVar11 = *unaff_r4;
          piVar12 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar3;
          if (iVar11 == 0) {
            unaff_r4[1] = (int)piVar12;
          }
          else {
            iVar9 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar12;
            FUN_0c688864(iVar11,iVar9 << 2);
            piVar12 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar12;
          }
          piVar15 = (int *)0x0;
          *puVar3 = 0;
          if (piVar12 == (int *)0x1) {
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar10 = (int *)piVar13[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)piVar10 * 4 - iVar11 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar15 = (int *)((int)piVar12 + -1);
              piVar10 = (int *)piVar13[1];
              if (((uint)piVar15 & (uint)piVar12) != 0) {
                if (piVar12 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar12 * ((uint)piVar10 / (uint)piVar12));
                }
                piVar15 = (int *)*unaff_r4;
                piVar15[(int)piVar10] = 0x2013db04;
                piVar20 = (int *)*piVar13;
joined_r0x0c96953a:
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar20[1];
                    if (piVar12 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
                    }
                    if (piVar15 != piVar10) {
                      if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar13;
                    }
                    piVar18 = (int *)*piVar20;
                    piVar13 = piVar20;
                    piVar20 = piVar18;
                    piVar10 = piVar15;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & (uint)piVar15) * 4) = 0x2013db04;
              uVar23 = (uint)piVar10 & (uint)piVar15;
              piVar12 = (int *)*piVar13;
              while (piVar10 = piVar12, piVar10 != (int *)0x0) {
                uVar24 = piVar10[1] & (uint)piVar15;
                if (uVar24 != uVar23) {
                  if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar10;
                    *piVar10 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                    **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar10;
                    piVar10 = piVar13;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar13 = piVar10;
                piVar12 = (int *)*piVar10;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar11 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar25 = (int *)((uint)piVar25 & (int)piVar13 - 1U);
LAB_0c96931c:
        piVar12 = (int *)((int)piVar25 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar25 < piVar13) goto LAB_0c96931c;
      piVar12 = (int *)(((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13)) * 4);
      puVar3 = *(undefined4 **)(iVar11 + (int)piVar12);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar4;
      *piVar4 = iVar9;
      *(undefined4 *)(iVar11 + (int)piVar12) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar25 = *(int **)(*piVar4 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar13 * ((uint)piVar25 / (uint)piVar13));
        }
        piVar15 = (int *)*unaff_r4;
        piVar15[(int)piVar25] = (int)piVar4;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  piVar15 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar13 = piRam2013daec;
  puVar3 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar3;
  uVar5 = puVar3[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar13 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar15] = 0;
      piVar25 = piRam2013daf0;
      piVar15 = (int *)((int)piVar15 + 1);
    } while (piVar13 != piVar15);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar25 != (int *)0x0) {
      piVar12 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar11 = *(int *)(unaff_r7 + 0x1c);
      pbVar17 = (byte *)(piVar25 + 2);
      FUN_0c15daf8(pbVar17,iVar11);
      piVar15 = (int *)(uint)*pbVar17;
      bVar26 = -1 < (int)piVar15 << 0x1f;
      if (bVar26) {
        piVar15 = (int *)(uint)(*pbVar17 >> 1);
      }
      *(undefined1 *)(piVar25 + 5) = *(undefined1 *)(iVar11 + 0xc);
      if (bVar26) {
        pbVar16 = (byte *)((int)piVar25 + 9);
      }
      else {
        piVar15 = (int *)piVar25[3];
        pbVar16 = (byte *)piVar25[4];
      }
      unaff_r10 = (int *)*piVar25;
      piVar13 = piVar15;
      if ((int *)0x3 < piVar15) {
        pbVar21 = pbVar16;
        piVar4 = piVar15;
        do {
          pbVar6 = pbVar21 + 4;
          piVar4 = (int *)((int)piVar4 * 0x5bd1e995 ^
                          (*(int *)pbVar21 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar21 = pbVar6;
        } while (pbVar6 != pbVar16 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4);
        piVar13 = (int *)((uint)piVar15 & 3);
        pbVar16 = pbVar16 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4;
        piVar15 = piVar4;
      }
      if (piVar13 == (int *)0x2) {
LAB_0c969a64:
        piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar16[1] << 8);
LAB_0c968a1e:
        piVar15 = (int *)(((uint)*pbVar16 ^ (uint)piVar15) * 0x5bd1e995);
      }
      else {
        if (piVar13 == (int *)0x3) {
          piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar16[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar13 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar23 = ((uint)piVar15 ^ (uint)piVar15 >> 0xd) * 0x5bd1e995;
      piVar15 = (int *)(uVar23 ^ uVar23 >> 0xf);
      piVar25[1] = (int)piVar15;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar15 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar15 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar15) {
          unaff_r4 = piVar15;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            unaff_r4 = (int *)0x2;
            piVar15 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar13 = (int *)FUN_0c689664(8);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar15 = piRam2013dae8;
            piRam2013dae8 = piVar13;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar13;
          *piVar13 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar11 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
            piVar13 = piRam2013daf0;
            iVar11 = iVar11 + 4;
          } while (iVar11 != (int)unaff_r4 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar23 = (int)unaff_r4 - 1;
            piVar15 = (int *)piRam2013daf0[1];
            if ((uVar23 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar15] = 0x2013daf0;
              piVar10 = (int *)*piVar13;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar10 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar10[1];
                  if (unaff_r4 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
                  }
                  if (piVar4 != piVar15) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar13;
                  }
                  piVar20 = (int *)*piVar10;
                  piVar13 = piVar10;
                  piVar10 = piVar20;
                  piVar15 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar20 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar13 = piRam2013daf0;
            piRam2013dae8[(uint)piVar15 & uVar23] = 0x2013daf0;
            uVar24 = (uint)piVar15 & uVar23;
            piVar15 = (int *)*piVar13;
            while (piVar10 = piVar15, piVar4 = piRam2013daec, piVar10 != (int *)0x0) {
              uVar19 = piVar10[1] & uVar23;
              if (uVar19 != uVar24) {
                if (piRam2013dae8[uVar19] == 0) {
                  piRam2013dae8[uVar19] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = *(int *)piRam2013dae8[uVar19];
                  *(int **)piRam2013dae8[uVar19] = piVar10;
                  piVar10 = piVar13;
                  uVar19 = uVar24;
                }
              }
              uVar24 = uVar19;
              piVar13 = piVar10;
              piVar15 = (int *)*piVar10;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar15 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar15 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar25 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar25;
            if (unaff_r4 < (int *)0x40000000) {
              piVar13 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar25 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar15 = piRam2013dae8;
              piRam2013dae8 = piVar13;
              if (bVar26) {
LAB_0c968b62:
                piVar13 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar25;
                FUN_0c688864(piVar15,(int)piVar13 << 2);
                piVar25 = *(int **)(unaff_r7 + 0x18);
              }
              uVar23 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar4 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar4) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar23 = (int)piVar4 - 1;
        piVar15 = (int *)piVar25[1];
        uVar24 = (uint)piVar4 & uVar23;
        piVar10 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar23 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar23;
      *(uint *)(unaff_r7 + 0x14) = uVar23;
      piVar10 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar20 = (int *)(uVar23 & (uint)piVar15);
      }
      else {
        piVar20 = piVar15;
        if (piVar4 <= piVar15) {
          piVar20 = (int *)((int)piVar15 - (int)piVar4 * ((uint)piVar15 / (uint)piVar4));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar20] != (undefined4 *)0x0) &&
         (piVar13 = *(int **)piRam2013dae8[(int)piVar20], piVar13 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar23;
        *(int **)(unaff_r7 + 0xc) = piVar25;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar10;
        do {
          piVar10 = (int *)piVar13[1];
          if (piVar15 != piVar10) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar20 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968ad0;
                piVar10 = (int *)piVar13[1];
              } while (piVar15 != piVar10);
            }
            else {
              do {
                if (piVar4 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar4 * ((uint)piVar10 / (uint)piVar4));
                }
                if ((piVar20 != piVar10) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar10 = (int *)piVar13[1];
              } while (piVar15 != piVar10);
            }
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar23 != *pbVar17 >> 1) goto LAB_0c968aca;
            iVar11 = (int)piVar25 + 9;
LAB_0c96989a:
            if (uVar23 != 0) {
              pcVar8 = (char *)(iVar11 + -1);
              piVar10 = piVar13 + 2;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar10 != *pcVar8) break;
                if ((int)piVar13 + (uVar23 - (int)piVar10) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar23 = piVar13[3];
          if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar25[3] == uVar23) {
              iVar11 = piVar25[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar9 = piVar13[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar23 == *pbVar17 >> 1) {
            iVar9 = piVar13[4];
            iVar11 = (int)piVar25 + 9;
FUN_0c968ac0:
            iVar11 = FUN_0c130b48(iVar9,iVar11);
            if (iVar11 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c968ad0:
        uVar23 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar10 = *(int **)(unaff_r7 + 4);
        piVar25 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar4 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar4 * ((uint)piVar15 / (uint)piVar4));
        }
        piVar13 = (int *)piVar10[(int)piVar15];
        if (piVar13 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar25 = (int)piRam2013daf0;
        piRam2013daf0 = piVar25;
        piRam2013dae8[(int)piVar15] = 0x2013daf0;
        if (*piVar25 != 0) {
          piVar13 = *(int **)(*piVar25 + 4);
          if (uVar24 == 0) {
            piVar13 = (int *)((uint)piVar13 & uVar23);
          }
          else if (piVar4 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar4 * ((uint)piVar13 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar13] = (int)piVar25;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar15) {
          unaff_r4 = piVar15;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar13 = unaff_r4;
        if (((int *)0x2 < piVar4) &&
           (piVar15 = (int *)((int)piVar4 + -1), ((uint)piVar15 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar10) {
            piVar15 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
            piVar10 = (int *)(1 << ((uint)piVar15 & 0xff));
            if (unaff_r4 < piVar10) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar15 = piVar10;
          if (piVar10 <= unaff_r4) goto LAB_0c969aac;
          piVar13 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar10 = (int *)FUN_0c689664((int)piVar13 * 4);
          piVar4 = piRam2013daec;
          piVar15 = piRam2013dae8;
          piVar25 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar10;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            FUN_0c688864(piVar15,(int)piVar4 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x18);
          }
          uVar23 = 0;
          piRam2013daec = piVar13;
          *piRam2013dae8 = 0;
          if (piVar13 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar15 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar13 = piRam2013daf0;
              piRam2013dae8[(uint)piVar15 & uVar23] = 0x2013daf0;
              uVar24 = (uint)piVar15 & uVar23;
              piVar15 = (int *)*piVar13;
              while (piVar10 = piVar15, piVar4 = piRam2013daec, piVar10 != (int *)0x0) {
                uVar19 = piVar10[1] & uVar23;
                if (uVar19 != uVar24) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar10;
                    *piVar10 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar10;
                    piVar10 = piVar13;
                    uVar19 = uVar24;
                  }
                }
                uVar24 = uVar19;
                piVar13 = piVar10;
                piVar15 = (int *)*piVar10;
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
              piVar10 = piRam2013daf0;
              iVar11 = iVar11 + 4;
            } while ((int)piVar13 * 4 - iVar11 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar23 = (int)piVar13 - 1;
              piVar15 = (int *)piRam2013daf0[1];
              if ((uVar23 & (uint)piVar13) == 0) goto LAB_0c96a31e;
              if (piVar13 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
              }
              piRam2013dae8[(int)piVar15] = 0x2013daf0;
              piVar20 = (int *)*piVar10;
              piVar4 = piRam2013daec;
              while (piVar18 = piVar20, piRam2013daec = piVar4, piVar18 != (int *)0x0) {
                piVar4 = (int *)piVar18[1];
                if (piVar13 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar13 * ((uint)piVar4 / (uint)piVar13));
                }
                if (piVar4 != piVar15) {
                  if (piRam2013dae8[(int)piVar4] == 0) {
                    piRam2013dae8[(int)piVar4] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar18;
                    *piVar18 = *(int *)piRam2013dae8[(int)piVar4];
                    *(int **)piRam2013dae8[(int)piVar4] = piVar18;
                    piVar18 = piVar10;
                    piVar4 = piVar15;
                  }
                }
                piVar15 = piVar4;
                piVar4 = piRam2013daec;
                piVar10 = piVar18;
                piVar20 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar25;
        piVar10 = (int *)FUN_0c14b6ec(piVar10);
        piVar25 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar10) {
LAB_0c969d7e:
          bVar26 = piVar4 <= piVar10;
          piVar13 = piVar10;
          piVar4 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar13,0x40000000);
          cVar27 = (int)(piVar13 + -0x10000000) < 0;
          if (piVar13 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar20 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar10 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar25;
          FUN_0c688864(piVar4,(int)piVar20 << 2);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          piVar10 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar23 = 0xffffffff;
        piVar15 = (int *)piVar25[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar15 = (int *)((uint)piVar15 & uVar23);
        piVar13 = (int *)piVar10[(int)piVar15];
        uVar24 = 0;
        if (piVar13 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar25 = *piVar13;
        *piVar13 = (int)piVar25;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar11 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar11;
      if (unaff_r10 == (int *)0x0) {
        if (iVar11 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar25 = unaff_r10;
      if (iVar11 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar17 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar16 = pbVar17;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar16 + 3);
  pbVar17 = *(byte **)(pbVar16 + 7);
  uVar23 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar21 = pbVar17 + (uVar23 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar17;
  uVar19 = uVar23;
  do {
    pbVar7 = pbVar6 + 4;
    uVar19 = (int)unaff_r10 * uVar19 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar21);
  uVar24 = uVar23 & 3;
  if (uVar24 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar24 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar24 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar13 = (int *)unaff_r4[1];
  piVar25 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar13 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  piVar15 = (int *)*unaff_r4;
  *(int **)piVar15[(int)piVar18] = piVar20;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar13 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar15 = *(int **)(*unaff_r4 + (int)piVar15 * 4);
  *piVar15 = (int)piVar20;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar13 = *piVar10;
  *piVar10 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar10;
  piVar10 = (int *)*piVar13;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar23 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar23 = (uint)piVar25 & (uint)piVar10;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar4 < (int *)((int)piVar10 + 1)) {
    piVar4 = (int *)((int)piVar10 + 1);
  }
  uVar23 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar23 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar25 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar4,0x40000000);
  cVar27 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar11 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar11 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar11,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar4;
  *puVar3 = 0;
  if (piVar4 == (int *)0x1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar23 = 0;
    piVar25 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar11 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar11) = 0;
    iVar11 = iVar11 + 4;
  } while (iVar11 != (int)piVar4 * 4);
  piVar15 = (int *)unaff_r4[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar23 = (int)piVar4 - 1;
  piVar25 = (int *)piVar15[1];
  if ((uVar23 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar4 * ((uint)piVar25 / (uint)piVar4));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
    piVar10 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar10 != (int *)0x0) {
      do {
        piVar20 = piVar10;
        piVar18 = (int *)piVar20[1];
        if (piVar4 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar4 * ((uint)piVar18 / (uint)piVar4));
        }
        if (piVar18 != piVar25) {
          if (*(int *)(*unaff_r4 + (int)piVar18 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar15;
        }
        piVar10 = (int *)*piVar20;
        piVar25 = piVar18;
        piVar15 = piVar20;
        if ((int *)*piVar20 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar25 & uVar23) * 4) = 0x2013db04;
  uVar24 = (uint)piVar25 & uVar23;
  piVar25 = (int *)*piVar15;
  while (piVar4 = piVar25, piVar4 != (int *)0x0) {
    uVar19 = piVar4[1] & uVar23;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar4;
        *piVar4 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar4;
        piVar4 = piVar15;
        uVar19 = uVar24;
      }
    }
    uVar24 = uVar19;
    piVar15 = piVar4;
    piVar25 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar20;
  piVar10 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar13;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c96a4b8:
      iVar11 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar11 != 0) {
        FUN_0c688864(iVar11,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar13;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & uVar23) * 4) = 0x2013daf0;
  uVar24 = (uint)piVar15 & uVar23;
  piVar15 = (int *)*piVar13;
  while (piVar25 = piVar15, piVar25 != (int *)0x0) {
    uVar19 = piVar25[1] & uVar23;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar19 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar25;
        *piVar25 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
        **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar25;
        piVar25 = piVar13;
        uVar19 = uVar24;
      }
    }
    uVar24 = uVar19;
    piVar13 = piVar25;
    piVar15 = (int *)*piVar25;
  }
LAB_0c96915a:
  unaff_r6 = (int *)unaff_r11[1];
  unaff_r9 = piVar12;
LAB_0c96915e:
  param_1 = *unaff_r11;
  if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
    unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r6 - 1U);
  }
  else if (unaff_r6 <= unaff_r4) goto code_r0x0c969170;
  iVar11 = (int)unaff_r4 << 2;
  *(int *)(unaff_r7 + 0x18) = iVar11;
LAB_0c968fb8:
  piVar12 = *(int **)(param_1 + iVar11);
  if (piVar12 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
  *unaff_r8 = *piVar12;
  *piVar12 = (int)unaff_r8;
  piVar12 = unaff_r9;
  goto LAB_0c968fca;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar13 = (int *)*unaff_r10;
  while( true ) {
    piVar15 = piVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar13 = (int *)*piVar15;
    unaff_r10 = piVar15;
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
  piVar13 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar13 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar15 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar13;
  uRam2013dae4 = uVar2;
  if ((int)piVar15 < 0) {
    if (piVar13 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar13 << 1);
      iVar11 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar13,0x11);
      cVar27 = (int)piVar13 + 0x11 < 0;
      if ((int *)0xffffffef < piVar13) goto LAB_0c96a406;
      iVar11 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar13 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar13;
      *(int *)(unaff_r7 + 0xb4) = iVar11;
    }
    func_0x0ca00680(iVar11,uVar2,(int)piVar13 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar13;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


