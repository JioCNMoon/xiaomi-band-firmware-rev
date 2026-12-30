// FUN_0c969040 @ 0xc969040  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969040(undefined4 param_1,char *param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int *extraout_r1;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int *unaff_r4;
  byte *pbVar22;
  int *unaff_r5;
  int *piVar23;
  int *unaff_r6;
  int unaff_r7;
  uint uVar24;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar25;
  uint in_lr;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c969040:
  if (param_3 + in_lr != 0) goto FUN_0c969030;
LAB_0c969046:
  iVar19 = *(int *)(unaff_r7 + 0xc);
LAB_0c968fd4:
  iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar12;
  pbVar18 = (byte *)(iVar19 + 0x10);
  if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar17 = pbVar18;
  if ((int)((uint)*(byte *)(iVar19 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar17 = pbVar18;
  unaff_r8 = uVar24;
  if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
  uVar21 = uVar24;
  pbVar22 = pbVar18;
  unaff_r8 = uVar24;
  if (uVar24 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar21 = uVar21 ^ (uint)pbVar22[1] << 8;
LAB_0c968eb6:
  uVar21 = (int)unaff_r10 * (*pbVar22 ^ uVar21);
LAB_0c968ebe:
  uVar24 = (int)unaff_r10 * (uVar21 ^ uVar21 >> 0xd);
  unaff_r6 = (int *)unaff_r11[1];
  unaff_r4 = (int *)(uVar24 ^ uVar24 >> 0xf);
  if (unaff_r6 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar24 = (int)unaff_r6 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar24;
    if (((uint)unaff_r6 & uVar24) == 0) {
      unaff_r9 = (int *)((uint)unaff_r4 & uVar24);
    }
    else {
      unaff_r9 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r9 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    piVar9 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    if ((piVar9 != (int *)0x0) && (unaff_r5 = (int *)*piVar9, unaff_r5 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar24;
      *(byte **)(unaff_r7 + 0xc) = pbVar17;
      *(byte **)(unaff_r7 + 0x10) = pbVar18;
      do {
        piVar9 = (int *)unaff_r5[1];
        if (unaff_r4 != piVar9) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((unaff_r9 != (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 8))) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968f50;
              piVar9 = (int *)unaff_r5[1];
            } while (unaff_r4 != piVar9);
          }
          else {
            do {
              if (unaff_r6 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
              }
              if ((unaff_r9 != piVar9) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c968f50;
              piVar9 = (int *)unaff_r5[1];
            } while (unaff_r4 != piVar9);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        param_4 = unaff_r5 + 2;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((unaff_r5[3] == unaff_r8) &&
             (iVar19 = FUN_0c130b48(unaff_r5[4],*(undefined4 *)(unaff_r7 + 0x10),unaff_r8),
             iVar19 == 0)) goto LAB_0c969046;
        }
        else {
          in_lr = (uint)(bVar1 >> 1);
          if (unaff_r8 == bVar1 >> 1) {
            if (unaff_r8 == 0) goto LAB_0c969046;
            param_2 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            in_r12 = param_4;
FUN_0c969030:
            param_4 = (int *)((int)param_4 + 1);
            param_2 = param_2 + 1;
            if (*(char *)param_4 == *param_2) {
              param_3 = (int)in_r12 - (int)param_4;
              goto code_r0x0c969040;
            }
          }
        }
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c968f50:
      pbVar17 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar17;
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar3 + 2;
  iVar19 = *(int *)(unaff_r7 + 0x14);
  if (piVar9 != (int *)0x0) {
    piVar10 = (int *)((uint)*(byte *)(iVar19 + -1) << 0x1f);
    if ((int)piVar10 < 0) {
      unaff_r9 = *(int **)(iVar19 + 3);
      uVar2 = *(undefined4 *)(iVar19 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(piVar3 + 2) = (char)((int)unaff_r9 << 1);
        iVar12 = (int)piVar3 + 9;
      }
      else {
        cVar28 = SCARRY4((int)unaff_r9,0x11);
        cVar27 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = iVar19;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar12 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        iVar19 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar24 = *(uint *)(unaff_r7 + 0x14);
        piVar3[4] = iVar12;
        piVar3[2] = uVar24 | 1;
        piVar3[3] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = iVar19;
      func_0x0ca00680(iVar12,uVar2,(int)unaff_r9 + 1);
      iVar19 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar12 = *(int *)(iVar19 + 3);
      iVar11 = *(int *)(iVar19 + 7);
      *piVar9 = *(int *)(iVar19 + -1);
      piVar3[3] = iVar12;
      piVar3[4] = iVar11;
    }
    *(undefined1 *)(piVar3 + 5) = *(undefined1 *)(iVar19 + 0xb);
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r6 * fVar29;
  piVar3[1] = (int)unaff_r4;
  *piVar3 = 0;
  piVar25 = unaff_r9;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (unaff_r6 != (int *)0x0) {
      iVar12 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    piVar10 = (int *)0x1;
  }
  else {
    piVar10 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar9 < piVar10) {
    piVar9 = piVar10;
  }
  if (piVar9 != (int *)0x1) {
    piVar10 = (int *)((int)piVar9 + -1);
    if (((uint)piVar10 & (uint)piVar9) != 0) {
      *(int *)(unaff_r7 + 0x18) = iVar19;
      piVar9 = (int *)FUN_0c14b6ec(piVar9);
      iVar19 = *(int *)(unaff_r7 + 0x18);
    }
    unaff_r6 = (int *)unaff_r11[1];
    if (piVar9 <= unaff_r6) goto LAB_0c96933c;
    cVar28 = SBORROW4((int)piVar9,0x40000000);
    cVar27 = (int)(piVar9 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = iVar19;
    if ((int *)0x3fffffff < piVar9) goto LAB_0c96a406;
    puVar4 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
    iVar12 = *unaff_r11;
    iVar19 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar4;
    if (iVar12 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar24 = 0;
    unaff_r11[1] = (int)piVar9;
    *puVar4 = 0;
    if (piVar9 == (int *)0x1) {
      piVar10 = (int *)unaff_r11[2];
      if (piVar10 == (int *)0x0) goto LAB_0c96915a;
      piVar25 = (int *)piVar10[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar9 * 4 - iVar12 != 0);
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 == (int *)0x0) goto LAB_0c96915a;
    uVar24 = (int)piVar9 - 1;
    piVar25 = (int *)piVar10[1];
    if ((uVar24 & (uint)piVar9) == 0) goto LAB_0c96967a;
    if (piVar9 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar9 * ((uint)piVar25 / (uint)piVar9));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar25 * 4) = 0x2013daf0;
    piVar15 = (int *)*piVar10;
joined_r0x0c96910c:
    do {
      if (piVar15 == (int *)0x0) goto LAB_0c96915a;
      piVar13 = (int *)piVar15[1];
      if (piVar9 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar9 * ((uint)piVar13 / (uint)piVar9));
      }
      if (piVar13 != piVar25) {
        if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
          *piVar10 = *piVar15;
          *piVar15 = **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4);
          **(int **)(*unaff_r11 + (int)piVar13 * 4) = (int)piVar15;
          piVar15 = (int *)*piVar10;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar10;
      }
      piVar10 = piVar15;
      piVar15 = (int *)*piVar15;
      piVar25 = piVar13;
    } while( true );
  }
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = iVar19;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar12 = *unaff_r11;
    iVar19 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar4;
    if (iVar12 != 0) {
      piVar9 = (int *)0x2;
LAB_0c9690ac:
      iVar11 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = iVar19;
      FUN_0c688864(iVar12,iVar11 << 2);
      puVar4 = (undefined4 *)*unaff_r11;
      iVar19 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c9690be;
    }
    piVar9 = (int *)0x2;
    *puVar4 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c9690cc;
  }
  piVar9 = (int *)0x2;
  piVar10 = (int *)0x1;
LAB_0c96933c:
  if (unaff_r6 <= piVar9) goto LAB_0c96915e;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((unaff_r6 < (int *)0x3) ||
     (piVar10 = (int *)((int)unaff_r6 + -1), ((uint)piVar10 & (uint)unaff_r6) != 0)) {
    *(int *)(unaff_r7 + 0x18) = iVar19;
    piVar25 = (int *)FUN_0c14b6ec();
    iVar19 = *(int *)(unaff_r7 + 0x18);
    if (piVar9 < piVar25) {
LAB_0c96946e:
      unaff_r9 = piVar25;
      if (unaff_r6 <= piVar25) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      unaff_r9 = piVar9;
      if (piVar9 == (int *)0x0) {
        iVar12 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar12 == 0) {
          unaff_r11[1] = 0;
          iVar12 = 0;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = iVar19;
          FUN_0c688864(iVar12,iVar11 << 2);
          iVar12 = *unaff_r11;
          iVar19 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar11 = (int)unaff_r4 << 2;
        unaff_r6 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar28 = SBORROW4((int)unaff_r9,0x40000000);
    cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
      piVar3 = (int *)heapcheck();
      if (cVar27 == cVar28) {
        if (cVar28 == '\0') {
          func_0x0cd64a0c();
          piVar3 = extraout_r1;
          do {
            *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013db04;
            piVar25 = (int *)*piVar10;
            while (piVar15 = piVar25, piVar15 != (int *)0x0) {
              piVar13 = (int *)piVar15[1];
              if (unaff_r10 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10))
                ;
              }
              if (piVar13 != piVar3) {
                if (*(int *)(*unaff_r4 + (int)piVar13 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)piVar13 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r4 + (int)piVar13 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar13 * 4) = piVar15;
                  piVar13 = piVar3;
                  piVar15 = piVar10;
                }
              }
              piVar3 = piVar13;
              piVar10 = piVar15;
              piVar25 = (int *)*piVar15;
            }
LAB_0c9699b0:
            piVar3 = (int *)unaff_r4[1];
LAB_0c9699b4:
            piVar15 = (int *)((int)piVar3 + -1);
            piVar25 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*unaff_r4;
            uVar24 = (uint)piVar3 & (uint)piVar15;
LAB_0c9699c4:
            if (uVar24 == 0) goto LAB_0c969c00;
            if (piVar3 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar3 * ((uint)piVar25 / (uint)piVar3));
            }
            puVar4 = (undefined4 *)unaff_r10[(int)piVar25];
            piVar10 = piVar15;
joined_r0x0c9699dc:
            if (puVar4 == (undefined4 *)0x0) {
              *unaff_r11 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r11;
              *(undefined4 *)(*unaff_r4 + (int)piVar25 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar25 = *(int **)(*unaff_r11 + 4);
                if (uVar24 == 0) {
                  piVar25 = (int *)((uint)piVar25 & (uint)piVar10);
                }
                else if (piVar3 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar3 * ((uint)piVar25 / (uint)piVar3));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar25] = (int)unaff_r11;
              }
            }
            else {
              piVar10 = (int *)*puVar4;
              *unaff_r11 = (int)piVar10;
              *puVar4 = unaff_r11;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            piVar13 = unaff_r9;
LAB_0c9688d6:
            unaff_r11 = piVar9;
            unaff_r9 = piVar13;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            unaff_r9 = piVar13 + 7;
            if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar20 = unaff_r11 + 2;
            unaff_r11[2] = *piVar13;
            unaff_r11[3] = piVar13[1];
            unaff_r11[4] = piVar13[2];
            *(int **)(unaff_r7 + 0x1c) = unaff_r9;
            FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
            piVar25 = (int *)*piVar20;
            *(char *)(unaff_r11 + 8) = (char)piVar13[6];
            piVar9 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar25;
            piVar3 = (int *)unaff_r4[1];
            if (piVar3 == (int *)0x0) {
              fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (piVar25 < (int *)0x2) {
                puVar4 = (undefined4 *)FUN_0c689664(8);
                iVar19 = *unaff_r4;
                *unaff_r4 = (int)puVar4;
                if (iVar19 == 0) {
                  piVar25 = (int *)0x2;
                  *puVar4 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                piVar25 = (int *)0x2;
                goto LAB_0c96990e;
              }
              if (piVar25 == (int *)0x0) {
                piVar25 = (int *)0x1;
              }
              uVar24 = (int)piVar25 - 1U & (uint)piVar25;
              goto joined_r0x0c9698f4;
            }
            piVar15 = (int *)((int)piVar3 + -1);
            uVar24 = (uint)piVar3 & (uint)piVar15;
            if (uVar24 == 0) {
              unaff_r10 = (int *)*unaff_r4;
              piVar23 = (int *)((uint)piVar25 & (uint)piVar15);
              puVar4 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            else {
              piVar23 = piVar25;
              if (piVar3 <= piVar25) {
                piVar23 = (int *)((int)piVar25 - (int)piVar3 * ((uint)piVar25 / (uint)piVar3));
              }
              unaff_r10 = (int *)*unaff_r4;
              puVar4 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            if ((puVar4 == (undefined4 *)0x0) || (piVar16 = (int *)*puVar4, piVar16 == (int *)0x0))
            {
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar3 * fVar29;
              piVar10 = piVar15;
              if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar13 = unaff_r9;
            if (uVar24 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar24;
LAB_0c9688c8:
              piVar10 = (int *)piVar16[1];
              if (piVar25 != piVar10) {
                if (piVar3 <= piVar10) {
                  unaff_r10 = (int *)((uint)piVar10 / (uint)piVar3);
                  piVar10 = (int *)((int)piVar10 - (int)piVar3 * (int)unaff_r10);
                }
                if (piVar23 == piVar10) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar10 = (int *)piVar16[2];
              if ((int *)*piVar20 != piVar10) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar25 != (int *)piVar16[1]) {
                piVar10 = (int *)((uint)piVar15 & (uint)piVar16[1]);
                if (piVar23 == piVar10) {
                  piVar16 = (int *)*piVar16;
                  goto joined_r0x0c969d4e;
                }
                break;
              }
              piVar10 = (int *)*piVar20;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar16[2] == piVar10) goto LAB_0c9688d6;
              piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
            } while (piVar16 != (int *)0x0);
            unaff_r10 = (int *)0x0;
LAB_0c969b2c:
            fVar29 = (float)unaff_r4[4];
            fVar31 = (float)(unaff_r4[3] + 1);
            fVar30 = (float)piVar3 * fVar29;
            if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar15 = (int *)((int)piVar3 * 2);
            if (piVar3 < (int *)0x3) goto LAB_0c969d10;
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (uVar24 != 0) {
              piVar15 = (int *)((int)piVar15 + 1);
            }
            piVar25 = piVar15;
            if (piVar15 < piVar13) {
              piVar25 = piVar13;
            }
            if (piVar25 == (int *)0x1) {
              piVar25 = (int *)0x2;
            }
            else {
              if (((int)piVar25 - 1U & (uint)piVar25) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
              if (piVar3 < piVar25) goto LAB_0c9698f8;
              if (piVar3 <= piVar25) goto LAB_0c9699b4;
            }
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            unaff_r10 = piVar25;
            if ((piVar3 < (int *)0x3) || (((int)piVar3 - 1U & (uint)piVar3) != 0)) {
              piVar15 = (int *)FUN_0c14b6ec(piVar15);
              if (piVar25 < piVar15) {
LAB_0c969e64:
                unaff_r10 = piVar15;
                if (piVar3 <= piVar15) goto LAB_0c9699b0;
LAB_0c969e6a:
                cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                goto LAB_0c96a406;
              }
LAB_0c969bd0:
              if (piVar25 != (int *)0x0) goto LAB_0c969e6a;
              iVar19 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar19 == 0) {
                unaff_r4[1] = 0;
                unaff_r10 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar19,unaff_r4[1] << 2);
                unaff_r10 = (int *)*unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar3 = (int *)0x0;
              piVar15 = (int *)0xffffffff;
              piVar25 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar25 = (int *)((uint)piVar25 & (uint)piVar15);
              puVar4 = (undefined4 *)unaff_r10[(int)piVar25];
              uVar24 = 0;
              piVar10 = piVar15;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar15) {
              piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
              if (piVar25 < piVar15) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar15 <= piVar25) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar19 = *unaff_r4;
            *unaff_r4 = (int)puVar4;
            if (iVar19 == 0) {
              unaff_r4[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar19,unaff_r4[1] << 2);
              puVar4 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (int)unaff_r10;
            }
            uVar24 = 0;
            *puVar4 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
              piVar3 = (int *)piVar10[1];
              goto LAB_0c96a382;
            }
            iVar19 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar19) = 0;
              iVar19 = iVar19 + 4;
            } while ((int)unaff_r10 * 4 != iVar19);
            piVar10 = (int *)unaff_r4[2];
            if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
            uVar24 = (int)unaff_r10 - 1;
            piVar3 = (int *)piVar10[1];
            if ((uVar24 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar3 & uVar24) * 4) = 0x2013db04;
              uVar21 = (uint)piVar3 & uVar24;
              piVar3 = (int *)*piVar10;
              while (piVar25 = piVar3, piVar25 != (int *)0x0) {
                uVar14 = piVar25[1] & uVar24;
                if (uVar14 != uVar21) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar10;
                  }
                  else {
                    *piVar10 = *piVar25;
                    *piVar25 = **(int **)(*unaff_r4 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar25;
                    piVar25 = piVar10;
                    uVar14 = uVar21;
                  }
                }
                uVar21 = uVar14;
                piVar10 = piVar25;
                piVar3 = (int *)*piVar25;
              }
              goto LAB_0c9699b0;
            }
            if (unaff_r10 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)unaff_r10 * ((uint)piVar3 / (uint)unaff_r10));
            }
          } while( true );
        }
        piVar3 = (int *)0x13;
        piStack_c = piVar9;
        piStack_10 = unaff_r4;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar12 = *piVar3;
      *(int *)((int)register0x00000054 + 0x14) = piVar3[4];
      iVar19 = piVar3[3];
      piVar3[4] = 0x3f800000;
      *piVar3 = 0;
      uVar24 = piVar3[1];
      piVar9 = (int *)piVar3[2];
      piVar3[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar12;
      *(uint *)((int)register0x00000054 + 8) = uVar24;
      piVar3[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar9;
      piVar3[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar19;
      if (iVar19 != 0) {
        uVar21 = piVar9[1];
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar21 = uVar21 & uVar24 - 1;
        }
        else if (uVar24 <= uVar21) {
          uVar21 = uVar21 - uVar24 * (uVar21 / uVar24);
        }
        *(undefined1 **)(iVar12 + uVar21 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar3[3] != 0) {
          uVar24 = piVar3[1];
          uVar21 = *(uint *)(piVar3[2] + 4);
          if ((uVar24 & uVar24 - 1) == 0) {
            uVar21 = uVar21 & uVar24 - 1;
          }
          else if (uVar24 <= uVar21) {
            uVar21 = uVar21 - uVar24 * (uVar21 / uVar24);
          }
          *(int **)(*piVar3 + uVar21 * 4) = piVar3 + 2;
        }
        piVar9 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar9 == (int *)0x0) goto LAB_0c96a4b8;
      piVar3 = (int *)*piVar9;
      if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar15) {
      piVar10 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
      piVar25 = (int *)(1 << ((uint)piVar10 & 0xff));
      unaff_r9 = piVar9;
      if (piVar9 < piVar25) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar15 <= piVar9) goto LAB_0c9697fa;
    unaff_r9 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = iVar19;
  puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
  iVar12 = *unaff_r11;
  iVar19 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar4;
  if (iVar12 == 0) {
    unaff_r11[1] = (int)unaff_r9;
  }
  else {
    iVar11 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = iVar19;
    FUN_0c688864(iVar12,iVar11 << 2);
    puVar4 = (undefined4 *)*unaff_r11;
    iVar19 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)unaff_r9;
  }
  uVar24 = 0;
  *puVar4 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto LAB_0c96915a;
    piVar10 = (int *)piVar9[1];
    goto LAB_0c96a296;
  }
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)unaff_r9 * 4 != iVar12);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 == (int *)0x0) goto LAB_0c96915a;
  uVar24 = (int)unaff_r9 - 1;
  piVar10 = (int *)piVar9[1];
  if ((uVar24 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
  if (unaff_r9 <= piVar10) {
    piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar10 * 4) = 0x2013daf0;
  piVar25 = (int *)*piVar9;
joined_r0x0c96940e:
  do {
    piVar15 = piVar25;
    if (piVar15 == (int *)0x0) goto LAB_0c96915a;
    piVar13 = (int *)piVar15[1];
    if (unaff_r9 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
    }
    if (piVar13 != piVar10) {
      if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
        *piVar9 = *piVar15;
        *piVar15 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar15;
        piVar25 = (int *)*piVar9;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar9;
    }
    piVar25 = (int *)*piVar15;
    piVar9 = piVar15;
    piVar10 = piVar13;
  } while( true );
LAB_0c96967a:
  uVar21 = (uint)piVar25 & uVar24;
  *(undefined4 *)(*unaff_r11 + uVar21 * 4) = 0x2013daf0;
  piVar9 = (int *)*piVar10;
  while (piVar25 = piVar9, piVar25 != (int *)0x0) {
    uVar14 = piVar25[1] & uVar24;
    if (uVar14 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar25;
        *piVar25 = **(int **)(*unaff_r11 + uVar14 * 4);
        **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar25;
        piVar25 = piVar10;
        uVar14 = uVar21;
      }
    }
    piVar10 = piVar25;
    uVar21 = uVar14;
    piVar9 = (int *)*piVar25;
  }
  goto LAB_0c96915a;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar9, piVar9 != (int *)0x0) {
LAB_0c9688e4:
    piVar9 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar9;
      if (piVar9 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar10 = (int *)(unaff_r7 + 0x138);
    piVar9 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar3 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar9;
    if (piVar9 != (int *)0x0) {
      uVar24 = (int)piVar9 - 1;
      piVar10 = (int *)((uint)piVar9 & uVar24);
      if (piVar10 == (int *)0x0) {
        piVar25 = (int *)((uint)piVar3 & uVar24);
      }
      else {
        piVar25 = piVar3;
        if (piVar9 <= piVar3) {
          piVar25 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
        }
      }
      unaff_r9 = (int *)((int)piVar25 << 2);
      piVar15 = *(int **)(*unaff_r4 + (int)piVar25 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar3 == (int *)piVar15[1]) {
              piVar10 = (int *)piVar15[2];
              if (piVar3 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar15[1] & uVar24);
              if (piVar25 != piVar10) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar15[1];
            if (piVar3 == piVar10) {
              piVar10 = (int *)piVar15[2];
              if (piVar3 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (piVar9 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
              }
              if (piVar25 != piVar10) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    piVar25 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar25 + 2;
    unaff_r11 = unaff_r10;
    if (piVar15 != (int *)0x0) {
      iVar19 = unaff_r10[-6];
      piVar25[2] = unaff_r10[-7];
      iVar12 = unaff_r10[-5];
      piVar25[3] = iVar19;
      piVar25[4] = iVar12;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar10 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar10 < (int *)0xb) {
          *(char *)(piVar25 + 5) = (char)((int)piVar10 << 1);
          iVar19 = (int)piVar25 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar10,0x11);
          cVar27 = (int)piVar10 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar15;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar19 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar24 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar15[4] = (int)piVar10;
          piVar15[5] = iVar19;
          piVar15[3] = uVar24 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        func_0x0ca00680(iVar19,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar19 = unaff_r10[-3];
        iVar12 = unaff_r10[-2];
        piVar25[5] = unaff_r10[-4];
        piVar25[6] = iVar19;
        piVar25[7] = iVar12;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)piVar9 * fVar29;
    piVar25[1] = (int)piVar3;
    *piVar25 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar9 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar19 = *unaff_r4;
LAB_0c968dfa:
      puVar4 = *(undefined4 **)(iVar19 + (int)unaff_r9);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar4;
      *piVar25 = (int)piVar10;
      *puVar4 = piVar25;
    }
    else {
      piVar15 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar9 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar9) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar19 = *unaff_r4;
        *unaff_r4 = (int)puVar4;
        if (iVar19 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar4 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar19 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar19) = 0;
          iVar19 = iVar19 + 4;
        } while (iVar19 != (int)unaff_r9 * 4);
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar15 = (int *)piVar9[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
            piVar13 = (int *)*piVar9;
joined_r0x0c96925e:
            if (piVar13 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar13[1];
                if (unaff_r9 <= piVar20) {
                  piVar10 = (int *)((uint)piVar20 / (uint)unaff_r9);
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar20 != piVar15) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar20] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar20] = (int)piVar9;
                }
                piVar23 = (int *)*piVar13;
                piVar15 = piVar20;
                piVar9 = piVar13;
                piVar13 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)piVar10) * 4) = 0x2013db04;
          uVar24 = (uint)piVar15 & (uint)piVar10;
          piVar15 = (int *)*piVar9;
          while (piVar13 = piVar15, piVar13 != (int *)0x0) {
            uVar21 = piVar13[1] & (uint)piVar10;
            if (uVar21 != uVar24) {
              if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar21 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar21 * 4);
                **(undefined4 **)(*unaff_r4 + uVar21 * 4) = piVar13;
                uVar21 = uVar24;
                piVar13 = piVar9;
              }
            }
            uVar24 = uVar21;
            piVar9 = piVar13;
            piVar15 = (int *)*piVar13;
          }
        }
LAB_0c9692a6:
        piVar9 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar9 = (int *)unaff_r4[1];
        if (piVar9 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar19 = *unaff_r4;
            *unaff_r4 = (int)puVar4;
            if (iVar19 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar19,unaff_r4[1] << 2);
              puVar4 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar4 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar9 = (int *)unaff_r4[2];
            if (piVar9 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar15 = (int *)piVar9[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar9) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar15 = unaff_r9;
          if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar13) {
LAB_0c96959a:
              piVar15 = piVar13;
              if (piVar9 <= piVar13) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar19 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar19 == 0) {
                  unaff_r4[1] = 0;
                  iVar19 = 0;
                }
                else {
                  FUN_0c688864(iVar19,unaff_r4[1] << 2);
                  iVar19 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar9 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar3 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar15,0x40000000);
            cVar27 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar13) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar13) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar13 <= unaff_r9) goto LAB_0c96982e;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar15;
          puVar4 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar19 = *unaff_r4;
          piVar9 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar4;
          if (iVar19 == 0) {
            unaff_r4[1] = (int)piVar9;
          }
          else {
            iVar12 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar9;
            FUN_0c688864(iVar19,iVar12 << 2);
            piVar9 = *(int **)(unaff_r7 + 0x1c);
            puVar4 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar9;
          }
          piVar10 = (int *)0x0;
          *puVar4 = 0;
          if (piVar9 == (int *)0x1) {
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar13 = (int *)piVar15[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar19 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar19) = 0;
              iVar19 = iVar19 + 4;
            } while ((int)piVar15 * 4 - iVar19 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar10 = (int *)((int)piVar9 + -1);
              piVar13 = (int *)piVar15[1];
              if (((uint)piVar10 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar9 * ((uint)piVar13 / (uint)piVar9));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar13] = 0x2013db04;
                piVar20 = (int *)*piVar15;
joined_r0x0c96953a:
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar20[1];
                    if (piVar9 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9))
                      ;
                    }
                    if (piVar10 != piVar13) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar15;
                    }
                    piVar23 = (int *)*piVar20;
                    piVar15 = piVar20;
                    piVar20 = piVar23;
                    piVar13 = piVar10;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & (uint)piVar10) * 4) = 0x2013db04;
              uVar24 = (uint)piVar13 & (uint)piVar10;
              piVar9 = (int *)*piVar15;
              while (piVar13 = piVar9, piVar13 != (int *)0x0) {
                uVar21 = piVar13[1] & (uint)piVar10;
                if (uVar21 != uVar24) {
                  if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar21 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r4 + uVar21 * 4);
                    **(int **)(*unaff_r4 + uVar21 * 4) = (int)piVar13;
                    piVar13 = piVar15;
                    uVar21 = uVar24;
                  }
                }
                uVar24 = uVar21;
                piVar15 = piVar13;
                piVar9 = (int *)*piVar13;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar19 = *unaff_r4;
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        piVar3 = (int *)((uint)piVar3 & (int)piVar9 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar3 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar3 < piVar9) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9)) * 4);
      puVar4 = *(undefined4 **)(iVar19 + (int)unaff_r9);
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar25;
      *piVar25 = iVar12;
      *(undefined4 *)(iVar19 + (int)unaff_r9) = 0x2013db04;
      if (*piVar25 != 0) {
        piVar3 = *(int **)(*piVar25 + 4);
        if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
          piVar3 = (int *)((uint)piVar3 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar3] = (int)piVar25;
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
  piVar3 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar9 = piRam2013daec;
  puVar4 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar4;
  uVar5 = puVar4[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar9 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar3] = 0;
      piVar25 = piRam2013daf0;
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar9 != piVar3);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar25 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar19 = *(int *)(unaff_r7 + 0x1c);
      pbVar18 = (byte *)(piVar25 + 2);
      FUN_0c15daf8(pbVar18,iVar19);
      piVar3 = (int *)(uint)*pbVar18;
      bVar26 = -1 < (int)piVar3 << 0x1f;
      if (bVar26) {
        piVar3 = (int *)(uint)(*pbVar18 >> 1);
      }
      *(undefined1 *)(piVar25 + 5) = *(undefined1 *)(iVar19 + 0xc);
      if (bVar26) {
        pbVar17 = (byte *)((int)piVar25 + 9);
      }
      else {
        piVar3 = (int *)piVar25[3];
        pbVar17 = (byte *)piVar25[4];
      }
      unaff_r10 = (int *)*piVar25;
      piVar9 = piVar3;
      if ((int *)0x3 < piVar3) {
        pbVar22 = pbVar17;
        piVar10 = piVar3;
        do {
          pbVar6 = pbVar22 + 4;
          piVar10 = (int *)((int)piVar10 * 0x5bd1e995 ^
                           (*(int *)pbVar22 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar22 = pbVar6;
        } while (pbVar6 != pbVar17 + ((uint)(piVar3 + -1) & 0xfffffffc) + 4);
        piVar9 = (int *)((uint)piVar3 & 3);
        pbVar17 = pbVar17 + ((uint)(piVar3 + -1) & 0xfffffffc) + 4;
        piVar3 = piVar10;
      }
      if (piVar9 == (int *)0x2) {
LAB_0c969a64:
        piVar3 = (int *)((uint)piVar3 ^ (uint)pbVar17[1] << 8);
LAB_0c968a1e:
        piVar3 = (int *)(((uint)*pbVar17 ^ (uint)piVar3) * 0x5bd1e995);
      }
      else {
        if (piVar9 == (int *)0x3) {
          piVar3 = (int *)((uint)piVar3 ^ (uint)pbVar17[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar9 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar24 = ((uint)piVar3 ^ (uint)piVar3 >> 0xd) * 0x5bd1e995;
      piVar10 = (int *)(uVar24 ^ uVar24 >> 0xf);
      piVar25[1] = (int)piVar10;
      piVar3 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar10 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar10 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar3) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar9 = (int *)FUN_0c689664(8);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar3 = piRam2013dae8;
            piRam2013dae8 = piVar9;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar9;
          *piVar9 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar19 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
            piVar9 = piRam2013daf0;
            iVar19 = iVar19 + 4;
          } while (iVar19 != (int)unaff_r4 * 4);
          piVar3 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar24 = (int)unaff_r4 - 1;
            piVar10 = (int *)piRam2013daf0[1];
            if ((uVar24 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r4 * ((uint)piVar10 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar15 = (int *)*piVar9;
joined_r0x0c968bc0:
              piVar3 = piRam2013daec;
              if (piVar15 != (int *)0x0) {
                do {
                  piVar3 = (int *)piVar15[1];
                  if (unaff_r4 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
                  }
                  if (piVar3 != piVar10) {
                    if (piRam2013dae8[(int)piVar3] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar3] = (int)piVar9;
                  }
                  piVar13 = (int *)*piVar15;
                  piVar9 = piVar15;
                  piVar15 = piVar13;
                  piVar10 = piVar3;
                  piVar3 = piRam2013daec;
                  if (piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar9 = piRam2013daf0;
            piRam2013dae8[(uint)piVar10 & uVar24] = 0x2013daf0;
            uVar21 = (uint)piVar10 & uVar24;
            piVar3 = (int *)*piVar9;
            while (piVar10 = piVar3, piVar3 = piRam2013daec, piVar10 != (int *)0x0) {
              uVar14 = piVar10[1] & uVar24;
              if (uVar14 != uVar21) {
                if (piRam2013dae8[uVar14] == 0) {
                  piRam2013dae8[uVar14] = (int)piVar9;
                }
                else {
                  *piVar9 = *piVar10;
                  *piVar10 = *(int *)piRam2013dae8[uVar14];
                  *(int **)piRam2013dae8[uVar14] = piVar10;
                  piVar10 = piVar9;
                  uVar14 = uVar21;
                }
              }
              uVar21 = uVar14;
              piVar9 = piVar10;
              piVar3 = (int *)*piVar10;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar25 = *(int **)(unaff_r7 + 0x18);
            piVar3 = piRam2013daec;
          }
          if (piVar3 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar25;
            if (unaff_r4 < (int *)0x40000000) {
              piVar9 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar25 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar3 = piRam2013dae8;
              piRam2013dae8 = piVar9;
              if (bVar26) {
LAB_0c968b62:
                piVar9 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar25;
                FUN_0c688864(piVar3,(int)piVar9 << 2);
                piVar25 = *(int **)(unaff_r7 + 0x18);
              }
              uVar24 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar10 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar3) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar24 = (int)piVar3 - 1;
        piVar10 = (int *)piVar25[1];
        uVar21 = (uint)piVar3 & uVar24;
        piVar15 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar24 = (int)piRam2013daec - 1;
      uVar21 = (uint)piRam2013daec & uVar24;
      *(uint *)(unaff_r7 + 0x14) = uVar24;
      piVar15 = piRam2013dae8;
      if (uVar21 == 0) {
        piVar13 = (int *)(uVar24 & (uint)piVar10);
      }
      else {
        piVar13 = piVar10;
        if (piVar3 <= piVar10) {
          piVar13 = (int *)((int)piVar10 - (int)piVar3 * ((uint)piVar10 / (uint)piVar3));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar13] != (undefined4 *)0x0) &&
         (piVar9 = *(int **)piRam2013dae8[(int)piVar13], piVar9 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar24;
        *(int **)(unaff_r7 + 0xc) = piVar25;
        *(uint *)(unaff_r7 + 0x18) = uVar21;
        *(int **)(unaff_r7 + 4) = piVar15;
        do {
          piVar15 = (int *)piVar9[1];
          if (piVar10 != piVar15) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar13 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c968ad0;
                piVar15 = (int *)piVar9[1];
              } while (piVar10 != piVar15);
            }
            else {
              do {
                if (piVar3 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
                }
                if ((piVar13 != piVar15) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar15 = (int *)piVar9[1];
              } while (piVar10 != piVar15);
            }
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar24 != *pbVar18 >> 1) goto LAB_0c968aca;
            iVar19 = (int)piVar25 + 9;
LAB_0c96989a:
            if (uVar24 != 0) {
              pcVar8 = (char *)(iVar19 + -1);
              piVar15 = piVar9 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar15 != *pcVar8) break;
                if ((int)piVar9 + (uVar24 - (int)piVar15) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar24 = piVar9[3];
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar25[3] == uVar24) {
              iVar19 = piVar25[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar12 = piVar9[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar24 == *pbVar18 >> 1) {
            iVar12 = piVar9[4];
            iVar19 = (int)piVar25 + 9;
FUN_0c968ac0:
            iVar19 = FUN_0c130b48(iVar12,iVar19);
            if (iVar19 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
LAB_0c968ad0:
        uVar24 = *(uint *)(unaff_r7 + 8);
        uVar21 = *(uint *)(unaff_r7 + 0x18);
        piVar15 = *(int **)(unaff_r7 + 4);
        piVar25 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar3 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar21 == 0) goto LAB_0c969ae0;
        if (piVar3 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar3 * ((uint)piVar10 / (uint)piVar3));
        }
        piVar9 = (int *)piVar15[(int)piVar10];
        if (piVar9 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar25 = (int)piRam2013daf0;
        piRam2013daf0 = piVar25;
        piRam2013dae8[(int)piVar10] = 0x2013daf0;
        if (*piVar25 != 0) {
          piVar9 = *(int **)(*piVar25 + 4);
          if (uVar21 == 0) {
            piVar9 = (int *)((uint)piVar9 & uVar24);
          }
          else if (piVar3 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
          }
          piRam2013dae8[(int)piVar9] = (int)piVar25;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar3 * 2);
        if (piVar3 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar3) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar9 = unaff_r4;
        if (((int *)0x2 < piVar3) &&
           (piVar10 = (int *)((int)piVar3 + -1), ((uint)piVar10 & (uint)piVar3) == 0)) {
          if ((int *)0x1 < piVar15) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
            piVar15 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar15) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar15;
          if (piVar15 <= unaff_r4) goto LAB_0c969aac;
          piVar9 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar15 = (int *)FUN_0c689664((int)piVar9 * 4);
          piVar10 = piRam2013daec;
          piVar3 = piRam2013dae8;
          piVar25 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar15;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            FUN_0c688864(piVar3,(int)piVar10 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x18);
          }
          uVar24 = 0;
          piRam2013daec = piVar9;
          *piRam2013dae8 = 0;
          if (piVar9 == (int *)0x1) {
            piVar3 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar10 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar9 = piRam2013daf0;
              piRam2013dae8[(uint)piVar10 & uVar24] = 0x2013daf0;
              uVar21 = (uint)piVar10 & uVar24;
              piVar3 = (int *)*piVar9;
              while (piVar10 = piVar3, piVar3 = piRam2013daec, piVar10 != (int *)0x0) {
                uVar14 = piVar10[1] & uVar24;
                if (uVar14 != uVar21) {
                  if (piRam2013dae8[uVar14] == 0) {
                    piRam2013dae8[uVar14] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar10;
                    *piVar10 = *(int *)piRam2013dae8[uVar14];
                    *(int **)piRam2013dae8[uVar14] = piVar10;
                    piVar10 = piVar9;
                    uVar14 = uVar21;
                  }
                }
                uVar21 = uVar14;
                piVar9 = piVar10;
                piVar3 = (int *)*piVar10;
              }
            }
          }
          else {
            iVar19 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
              piVar15 = piRam2013daf0;
              iVar19 = iVar19 + 4;
            } while ((int)piVar9 * 4 - iVar19 != 0);
            piVar3 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar24 = (int)piVar9 - 1;
              piVar10 = (int *)piRam2013daf0[1];
              if ((uVar24 & (uint)piVar9) == 0) goto LAB_0c96a31e;
              if (piVar9 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar13 = (int *)*piVar15;
              piVar3 = piRam2013daec;
              while (piVar20 = piVar13, piRam2013daec = piVar3, piVar20 != (int *)0x0) {
                piVar3 = (int *)piVar20[1];
                if (piVar9 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
                }
                if (piVar3 != piVar10) {
                  if (piRam2013dae8[(int)piVar3] == 0) {
                    piRam2013dae8[(int)piVar3] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar20;
                    *piVar20 = *(int *)piRam2013dae8[(int)piVar3];
                    *(int **)piRam2013dae8[(int)piVar3] = piVar20;
                    piVar20 = piVar15;
                    piVar3 = piVar10;
                  }
                }
                piVar10 = piVar3;
                piVar3 = piRam2013daec;
                piVar15 = piVar20;
                piVar13 = (int *)*piVar20;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar25;
        piVar15 = (int *)FUN_0c14b6ec(piVar15);
        piVar25 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar15) {
LAB_0c969d7e:
          bVar26 = piVar3 <= piVar15;
          piVar9 = piVar15;
          piVar3 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar9,0x40000000);
          cVar27 = (int)(piVar9 + -0x10000000) < 0;
          if (piVar9 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar13 = piRam2013daec;
        piVar3 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar15 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar25;
          FUN_0c688864(piVar3,(int)piVar13 << 2);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          piVar15 = piRam2013dae8;
        }
        piVar3 = (int *)0x0;
        uVar24 = 0xffffffff;
        piVar10 = (int *)piVar25[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar10 = (int *)((uint)piVar10 & uVar24);
        piVar9 = (int *)piVar15[(int)piVar10];
        uVar21 = 0;
        if (piVar9 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar25 = *piVar9;
        *piVar9 = (int)piVar25;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar19 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar19;
      if (unaff_r10 == (int *)0x0) {
        if (iVar19 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar25 = unaff_r10;
      if (iVar19 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar18 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar17 = pbVar18;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar17 + 3);
  pbVar18 = *(byte **)(pbVar17 + 7);
  unaff_r8 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar22 = pbVar18 + (unaff_r8 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar18;
  uVar21 = unaff_r8;
  do {
    pbVar7 = pbVar6 + 4;
    uVar21 = (int)unaff_r10 * uVar21 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar22);
  uVar24 = unaff_r8 & 3;
  if (uVar24 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar24 == 3) {
    uVar21 = uVar21 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar24 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar9 = (int *)unaff_r4[1];
  piVar3 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar9 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar20] = piVar13;
  piVar13 = (int *)*piVar9;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar20;
  piVar20 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar9 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar3];
  *(int **)piRam2013dae8[(int)piVar3] = piVar15;
  piVar15 = (int *)*piVar9;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar24 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar24 = (uint)piVar3 & (uint)piVar15;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar25 < (int *)((int)piVar15 + 1)) {
    piVar25 = (int *)((int)piVar15 + 1);
  }
  uVar24 = (int)piVar25 - 1U & (uint)piVar25;
joined_r0x0c9698f4:
  if (uVar24 != 0) {
LAB_0c969d32:
    piVar25 = (int *)FUN_0c14b6ec(piVar25);
    piVar3 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar25,0x40000000);
  cVar27 = (int)(piVar25 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar25) goto LAB_0c96a406;
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
  iVar19 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar19 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar19,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar25;
  *puVar4 = 0;
  if (piVar25 == (int *)0x1) {
    piVar3 = (int *)unaff_r4[2];
    if (piVar3 == (int *)0x0) goto LAB_0c9699b0;
    uVar24 = 0;
    piVar10 = (int *)piVar3[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar19 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar19) = 0;
    iVar19 = iVar19 + 4;
  } while (iVar19 != (int)piVar25 * 4);
  piVar3 = (int *)unaff_r4[2];
  if (piVar3 == (int *)0x0) goto LAB_0c9699b0;
  uVar24 = (int)piVar25 - 1;
  piVar10 = (int *)piVar3[1];
  if ((uVar24 & (uint)piVar25) != 0) {
    if (piVar25 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar25 * ((uint)piVar10 / (uint)piVar25));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar3;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar13 = piVar15;
        piVar20 = (int *)piVar13[1];
        if (piVar25 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
        }
        if (piVar20 != piVar10) {
          if (*(int *)(*unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar3;
        }
        piVar15 = (int *)*piVar13;
        piVar10 = piVar20;
        piVar3 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & uVar24) * 4) = 0x2013db04;
  uVar21 = (uint)piVar10 & uVar24;
  piVar10 = (int *)*piVar3;
  while (piVar25 = piVar10, piVar25 != (int *)0x0) {
    uVar14 = piVar25[1] & uVar24;
    if (uVar14 != uVar21) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar14 * 4) = piVar3;
      }
      else {
        *piVar3 = *piVar25;
        *piVar25 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
        **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar25;
        piVar25 = piVar3;
        uVar14 = uVar21;
      }
    }
    uVar21 = uVar14;
    piVar3 = piVar25;
    piVar10 = (int *)*piVar25;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar3 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar13;
  piVar15 = (int *)*piVar3;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar3;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c96a4b8:
      iVar19 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar19 != 0) {
        FUN_0c688864(iVar19,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar3 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar3;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar10 & uVar24) * 4) = 0x2013daf0;
  uVar21 = (uint)piVar10 & uVar24;
  piVar10 = (int *)*piVar9;
  while (piVar25 = piVar10, piVar25 != (int *)0x0) {
    uVar14 = piVar25[1] & uVar24;
    if (uVar14 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar9;
      }
      else {
        *piVar9 = *piVar25;
        *piVar25 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar25;
        piVar25 = piVar9;
        uVar14 = uVar21;
      }
    }
    uVar21 = uVar14;
    piVar9 = piVar25;
    piVar10 = (int *)*piVar25;
  }
LAB_0c96915a:
  unaff_r6 = (int *)unaff_r11[1];
  piVar25 = unaff_r9;
LAB_0c96915e:
  iVar12 = *unaff_r11;
  if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
    unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r6 - 1U);
LAB_0c9692fa:
    iVar11 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar11;
LAB_0c968fb8:
    piVar9 = *(int **)(iVar12 + iVar11);
    if (piVar9 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
    *piVar3 = unaff_r11[2];
    iVar11 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)piVar3;
    *(undefined4 *)(iVar12 + iVar11) = 0x2013daf0;
    if (*piVar3 != 0) {
      piVar9 = *(int **)(*piVar3 + 4);
      if (((uint)unaff_r6 & (int)unaff_r6 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)unaff_r6 - 1U);
      }
      else if (unaff_r6 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar9 * 4) = piVar3;
    }
  }
  else {
    if (unaff_r4 < unaff_r6) goto LAB_0c9692fa;
    iVar11 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar11;
    piVar9 = *(int **)(iVar12 + iVar11);
    if (piVar9 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
    *piVar3 = *piVar9;
    *piVar9 = (int)piVar3;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  unaff_r9 = piVar25;
  goto LAB_0c968fd4;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar9 = (int *)*unaff_r10;
  while( true ) {
    piVar3 = piVar9;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar3 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar3 + 2);
    piVar9 = (int *)*piVar3;
    unaff_r10 = piVar3;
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
  piVar9 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar9 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar10 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar9;
  uRam2013dae4 = uVar2;
  if ((int)piVar10 < 0) {
    if (piVar9 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar9 << 1);
      iVar19 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar9,0x11);
      cVar27 = (int)piVar9 + 0x11 < 0;
      if ((int *)0xffffffef < piVar9) goto LAB_0c96a406;
      iVar19 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar9 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar9;
      *(int *)(unaff_r7 + 0xb4) = iVar19;
    }
    func_0x0ca00680(iVar19,uVar2,(int)piVar9 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar9;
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


