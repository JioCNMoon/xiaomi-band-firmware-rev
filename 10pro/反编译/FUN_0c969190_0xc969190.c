// FUN_0c969190 @ 0xc969190  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969190(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  int *extraout_r1;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  uint uVar20;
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
  
code_r0x0c969190:
  unaff_r11[2] = (int)unaff_r8;
  *(undefined4 *)(param_1 + param_3) = param_2;
  if (*unaff_r8 != 0) {
    piVar14 = *(int **)(*unaff_r8 + 4);
    if (((uint)unaff_r6 & (int)unaff_r6 - 1U) == 0) {
      piVar14 = (int *)((uint)piVar14 & (int)unaff_r6 - 1U);
    }
    else if (unaff_r6 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6));
    }
    *(int **)(*unaff_r11 + (int)piVar14 * 4) = unaff_r8;
  }
LAB_0c968fca:
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
  iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar12;
  pbVar18 = (byte *)(param_4 + 0x10);
  if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar17 = pbVar18;
  if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar17 = pbVar18;
  uVar23 = uVar24;
  if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
  uVar20 = uVar24;
  pbVar21 = pbVar18;
  uVar23 = uVar24;
  if (uVar24 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar20 = uVar20 ^ (uint)pbVar21[1] << 8;
LAB_0c968eb6:
  uVar20 = (int)unaff_r10 * (*pbVar21 ^ uVar20);
LAB_0c968ebe:
  uVar24 = (int)unaff_r10 * (uVar20 ^ uVar20 >> 0xd);
  unaff_r6 = (int *)unaff_r11[1];
  piVar14 = (int *)(uVar24 ^ uVar24 >> 0xf);
  if (unaff_r6 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar24 = (int)unaff_r6 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar24;
    if (((uint)unaff_r6 & uVar24) == 0) {
      unaff_r9 = (int *)((uint)piVar14 & uVar24);
    }
    else {
      unaff_r9 = piVar14;
      if (unaff_r6 <= piVar14) {
        unaff_r9 = (int *)((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6));
      }
    }
    piVar10 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar24;
      *(byte **)(unaff_r7 + 0xc) = pbVar17;
      *(byte **)(unaff_r7 + 0x10) = pbVar18;
      do {
        piVar16 = (int *)piVar10[1];
        if (piVar14 != piVar16) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((unaff_r9 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968f50;
              piVar16 = (int *)piVar10[1];
            } while (piVar14 != piVar16);
          }
          else {
            do {
              if (unaff_r6 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
              }
              if ((unaff_r9 != piVar16) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c968f50;
              piVar16 = (int *)piVar10[1];
            } while (piVar14 != piVar16);
          }
        }
        bVar1 = *(byte *)(piVar10 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar10[3] == uVar23) &&
             (iVar12 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23), iVar12 == 0
             )) {
LAB_0c969046:
            param_4 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar23 == bVar1 >> 1) {
          if (uVar23 == 0) goto LAB_0c969046;
          pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar16 = piVar10 + 2;
          while( true ) {
            piVar16 = (int *)((int)piVar16 + 1);
            pcVar9 = pcVar9 + 1;
            if (*(char *)piVar16 != *pcVar9) break;
            if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c968f50:
      pbVar17 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar17;
  unaff_r8 = (int *)FUN_0c689664(0x18);
  piVar10 = unaff_r8 + 2;
  param_4 = *(int *)(unaff_r7 + 0x14);
  if (piVar10 != (int *)0x0) {
    piVar16 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
    if ((int)piVar16 < 0) {
      unaff_r9 = *(int **)(param_4 + 3);
      uVar2 = *(undefined4 *)(param_4 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
        iVar12 = (int)unaff_r8 + 9;
      }
      else {
        cVar28 = SCARRY4((int)unaff_r9,0x11);
        cVar27 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar12 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar23 = *(uint *)(unaff_r7 + 0x14);
        unaff_r8[4] = iVar12;
        unaff_r8[2] = uVar23 | 1;
        unaff_r8[3] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar12,uVar2,(int)unaff_r9 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar12 = *(int *)(param_4 + 3);
      iVar11 = *(int *)(param_4 + 7);
      *piVar10 = *(int *)(param_4 + -1);
      unaff_r8[3] = iVar12;
      unaff_r8[4] = iVar11;
    }
    *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r6 * fVar29;
  unaff_r8[1] = (int)piVar14;
  *unaff_r8 = 0;
  piVar25 = unaff_r9;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (unaff_r6 != (int *)0x0) {
      param_1 = *unaff_r11;
      iVar12 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    piVar16 = (int *)0x1;
  }
  else {
    piVar16 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar10 < piVar16) {
    piVar10 = piVar16;
  }
  if (piVar10 != (int *)0x1) {
    piVar16 = (int *)((int)piVar10 + -1);
    if (((uint)piVar16 & (uint)piVar10) != 0) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      piVar10 = (int *)FUN_0c14b6ec(piVar10);
      param_4 = *(int *)(unaff_r7 + 0x18);
    }
    unaff_r6 = (int *)unaff_r11[1];
    if (piVar10 <= unaff_r6) goto LAB_0c96933c;
    cVar28 = SBORROW4((int)piVar10,0x40000000);
    cVar27 = (int)(piVar10 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = param_4;
    if ((int *)0x3fffffff < piVar10) goto LAB_0c96a406;
    puVar3 = (undefined4 *)FUN_0c689664((int)piVar10 << 2);
    iVar12 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar12 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar23 = 0;
    unaff_r11[1] = (int)piVar10;
    *puVar3 = 0;
    if (piVar10 == (int *)0x1) {
      piVar16 = (int *)unaff_r11[2];
      if (piVar16 == (int *)0x0) goto LAB_0c96915a;
      piVar25 = (int *)piVar16[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar10 * 4 - iVar12 != 0);
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c96915a;
    uVar23 = (int)piVar10 - 1;
    piVar25 = (int *)piVar16[1];
    if ((uVar23 & (uint)piVar10) == 0) goto LAB_0c96967a;
    if (piVar10 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar10 * ((uint)piVar25 / (uint)piVar10));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar25 * 4) = 0x2013daf0;
    piVar4 = (int *)*piVar16;
joined_r0x0c96910c:
    do {
      if (piVar4 == (int *)0x0) goto LAB_0c96915a;
      piVar13 = (int *)piVar4[1];
      if (piVar10 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar10 * ((uint)piVar13 / (uint)piVar10));
      }
      if (piVar13 != piVar25) {
        if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
          *piVar16 = *piVar4;
          *piVar4 = **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4);
          **(int **)(*unaff_r11 + (int)piVar13 * 4) = (int)piVar4;
          piVar4 = (int *)*piVar16;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar16;
      }
      piVar16 = piVar4;
      piVar4 = (int *)*piVar4;
      piVar25 = piVar13;
    } while( true );
  }
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar12 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar12 != 0) {
      piVar10 = (int *)0x2;
LAB_0c9690ac:
      iVar11 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = param_4;
      FUN_0c688864(iVar12,iVar11 << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c9690be;
    }
    piVar10 = (int *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c9690cc;
  }
  piVar10 = (int *)0x2;
  piVar16 = (int *)0x1;
LAB_0c96933c:
  if (unaff_r6 <= piVar10) goto LAB_0c96915e;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((unaff_r6 < (int *)0x3) ||
     (piVar16 = (int *)((int)unaff_r6 + -1), ((uint)piVar16 & (uint)unaff_r6) != 0)) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    piVar25 = (int *)FUN_0c14b6ec();
    param_4 = *(int *)(unaff_r7 + 0x18);
    if (piVar10 < piVar25) {
LAB_0c96946e:
      unaff_r9 = piVar25;
      if (unaff_r6 <= piVar25) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      unaff_r9 = piVar10;
      if (piVar10 == (int *)0x0) {
        iVar12 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar12 == 0) {
          unaff_r11[1] = 0;
          param_1 = 0;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar12,iVar11 << 2);
          param_1 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar12 = (int)piVar14 << 2;
        unaff_r6 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar28 = SBORROW4((int)unaff_r9,0x40000000);
    cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
      piVar25 = (int *)heapcheck();
      if (cVar27 == cVar28) {
        if (cVar28 == '\0') {
          func_0x0cd64a0c();
          piVar25 = extraout_r1;
          do {
            *(undefined4 *)(*piVar14 + (int)piVar25 * 4) = 0x2013db04;
            piVar4 = (int *)*piVar16;
            while (piVar13 = piVar4, piVar13 != (int *)0x0) {
              piVar7 = (int *)piVar13[1];
              if (unaff_r10 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)unaff_r10 * ((uint)piVar7 / (uint)unaff_r10));
              }
              if (piVar7 != piVar25) {
                if (*(int *)(*piVar14 + (int)piVar7 * 4) == 0) {
                  *(int **)(*piVar14 + (int)piVar7 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar13;
                  *piVar13 = **(int **)(*piVar14 + (int)piVar7 * 4);
                  **(undefined4 **)(*piVar14 + (int)piVar7 * 4) = piVar13;
                  piVar7 = piVar25;
                  piVar13 = piVar16;
                }
              }
              piVar25 = piVar7;
              piVar16 = piVar13;
              piVar4 = (int *)*piVar13;
            }
LAB_0c9699b0:
            piVar25 = (int *)piVar14[1];
LAB_0c9699b4:
            piVar13 = (int *)((int)piVar25 + -1);
            piVar4 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*piVar14;
            uVar23 = (uint)piVar25 & (uint)piVar13;
LAB_0c9699c4:
            if (uVar23 == 0) goto LAB_0c969c00;
            if (piVar25 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
            }
            puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
            piVar16 = piVar13;
joined_r0x0c9699dc:
            if (puVar3 == (undefined4 *)0x0) {
              *unaff_r11 = piVar14[2];
              piVar14[2] = (int)unaff_r11;
              *(undefined4 *)(*piVar14 + (int)piVar4 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar4 = *(int **)(*unaff_r11 + 4);
                if (uVar23 == 0) {
                  piVar4 = (int *)((uint)piVar4 & (uint)piVar16);
                }
                else if (piVar25 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                }
                piVar16 = (int *)*piVar14;
                piVar16[(int)piVar4] = (int)unaff_r11;
              }
            }
            else {
              piVar16 = (int *)*puVar3;
              *unaff_r11 = (int)piVar16;
              *puVar3 = unaff_r11;
            }
            piVar14[3] = piVar14[3] + 1;
            piVar7 = unaff_r9;
LAB_0c9688d6:
            unaff_r11 = piVar10;
            unaff_r9 = piVar7;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            unaff_r9 = piVar7 + 7;
            if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar19 = unaff_r11 + 2;
            unaff_r11[2] = *piVar7;
            unaff_r11[3] = piVar7[1];
            unaff_r11[4] = piVar7[2];
            *(int **)(unaff_r7 + 0x1c) = unaff_r9;
            FUN_0c15daf8(unaff_r11 + 5,piVar7 + 3);
            piVar4 = (int *)*piVar19;
            *(char *)(unaff_r11 + 8) = (char)piVar7[6];
            piVar10 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar4;
            piVar25 = (int *)piVar14[1];
            if (piVar25 == (int *)0x0) {
              fVar29 = (float)FPRoundInt((float)(piVar14[3] + 1) / (float)piVar14[4],0x20,1,0);
              piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (piVar4 < (int *)0x2) {
                puVar3 = (undefined4 *)FUN_0c689664(8);
                iVar12 = *piVar14;
                *piVar14 = (int)puVar3;
                if (iVar12 == 0) {
                  piVar4 = (int *)0x2;
                  *puVar3 = 0;
                  piVar14[1] = 2;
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
            piVar13 = (int *)((int)piVar25 + -1);
            uVar23 = (uint)piVar25 & (uint)piVar13;
            if (uVar23 == 0) {
              unaff_r10 = (int *)*piVar14;
              piVar22 = (int *)((uint)piVar4 & (uint)piVar13);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
            }
            else {
              piVar22 = piVar4;
              if (piVar25 <= piVar4) {
                piVar22 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
              }
              unaff_r10 = (int *)*piVar14;
              puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
            }
            if ((puVar3 == (undefined4 *)0x0) || (piVar15 = (int *)*puVar3, piVar15 == (int *)0x0))
            {
              fVar29 = (float)piVar14[4];
              fVar31 = (float)(piVar14[3] + 1);
              fVar30 = (float)piVar25 * fVar29;
              piVar16 = piVar13;
              if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar7 = unaff_r9;
            if (uVar23 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar23;
LAB_0c9688c8:
              piVar16 = (int *)piVar15[1];
              if (piVar4 != piVar16) {
                if (piVar25 <= piVar16) {
                  unaff_r10 = (int *)((uint)piVar16 / (uint)piVar25);
                  piVar16 = (int *)((int)piVar16 - (int)piVar25 * (int)unaff_r10);
                }
                if (piVar22 == piVar16) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar16 = (int *)piVar15[2];
              if ((int *)*piVar19 != piVar16) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar4 != (int *)piVar15[1]) {
                piVar16 = (int *)((uint)piVar13 & (uint)piVar15[1]);
                if (piVar22 == piVar16) {
                  piVar15 = (int *)*piVar15;
                  goto joined_r0x0c969d4e;
                }
                break;
              }
              piVar16 = (int *)*piVar19;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar15[2] == piVar16) goto LAB_0c9688d6;
              piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
            } while (piVar15 != (int *)0x0);
            unaff_r10 = (int *)0x0;
LAB_0c969b2c:
            fVar29 = (float)piVar14[4];
            fVar31 = (float)(piVar14[3] + 1);
            fVar30 = (float)piVar25 * fVar29;
            if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar13 = (int *)((int)piVar25 * 2);
            if (piVar25 < (int *)0x3) goto LAB_0c969d10;
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (uVar23 != 0) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
            piVar4 = piVar13;
            if (piVar13 < piVar7) {
              piVar4 = piVar7;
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
            fVar29 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            unaff_r10 = piVar4;
            if ((piVar25 < (int *)0x3) || (((int)piVar25 - 1U & (uint)piVar25) != 0)) {
              piVar13 = (int *)FUN_0c14b6ec(piVar13);
              if (piVar4 < piVar13) {
LAB_0c969e64:
                unaff_r10 = piVar13;
                if (piVar25 <= piVar13) goto LAB_0c9699b0;
LAB_0c969e6a:
                cVar28 = SBORROW4((int)unaff_r10,0x40000000);
                cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                goto LAB_0c96a406;
              }
LAB_0c969bd0:
              if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
              iVar12 = *piVar14;
              *piVar14 = 0;
              if (iVar12 == 0) {
                piVar14[1] = 0;
                unaff_r10 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar12,piVar14[1] << 2);
                unaff_r10 = (int *)*piVar14;
                piVar14[1] = 0;
              }
              piVar25 = (int *)0x0;
              piVar13 = (int *)0xffffffff;
              piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar4 = (int *)((uint)piVar4 & (uint)piVar13);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
              uVar23 = 0;
              piVar16 = piVar13;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar13) {
              piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
              if (piVar4 < piVar13) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar13 <= piVar4) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar12 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar12 == 0) {
              piVar14[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar12,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
              piVar14[1] = (int)unaff_r10;
            }
            uVar23 = 0;
            *puVar3 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar16 = (int *)piVar14[2];
              if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
              piVar25 = (int *)piVar16[1];
              goto LAB_0c96a382;
            }
            iVar12 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)unaff_r10 * 4 != iVar12);
            piVar16 = (int *)piVar14[2];
            if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
            uVar23 = (int)unaff_r10 - 1;
            piVar25 = (int *)piVar16[1];
            if ((uVar23 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*piVar14 + ((uint)piVar25 & uVar23) * 4) = 0x2013db04;
              uVar24 = (uint)piVar25 & uVar23;
              piVar25 = (int *)*piVar16;
              while (piVar4 = piVar25, piVar4 != (int *)0x0) {
                uVar20 = piVar4[1] & uVar23;
                if (uVar20 != uVar24) {
                  if (*(int *)(*piVar14 + uVar20 * 4) == 0) {
                    *(int **)(*piVar14 + uVar20 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar4;
                    *piVar4 = **(int **)(*piVar14 + uVar20 * 4);
                    **(undefined4 **)(*piVar14 + uVar20 * 4) = piVar4;
                    piVar4 = piVar16;
                    uVar20 = uVar24;
                  }
                }
                uVar24 = uVar20;
                piVar16 = piVar4;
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
        piStack_c = piVar10;
        piStack_10 = piVar14;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar11 = *piVar25;
      *(int *)((int)register0x00000054 + 0x14) = piVar25[4];
      iVar12 = piVar25[3];
      piVar25[4] = 0x3f800000;
      *piVar25 = 0;
      uVar23 = piVar25[1];
      piVar14 = (int *)piVar25[2];
      piVar25[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar11;
      *(uint *)((int)register0x00000054 + 8) = uVar23;
      piVar25[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar14;
      piVar25[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar12;
      if (iVar12 != 0) {
        uVar24 = piVar14[1];
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar24 = uVar24 & uVar23 - 1;
        }
        else if (uVar23 <= uVar24) {
          uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
        }
        *(undefined1 **)(iVar11 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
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
        piVar14 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar14 == (int *)0x0) goto LAB_0c96a4b8;
      piVar10 = (int *)*piVar14;
      if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar4) {
      piVar16 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
      piVar25 = (int *)(1 << ((uint)piVar16 & 0xff));
      unaff_r9 = piVar10;
      if (piVar10 < piVar25) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar4 <= piVar10) goto LAB_0c9697fa;
    unaff_r9 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = param_4;
  puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
  iVar12 = *unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar12 == 0) {
    unaff_r11[1] = (int)unaff_r9;
  }
  else {
    iVar11 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar12,iVar11 << 2);
    puVar3 = (undefined4 *)*unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)unaff_r9;
  }
  uVar23 = 0;
  *puVar3 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 == (int *)0x0) goto LAB_0c96915a;
    piVar16 = (int *)piVar10[1];
    goto LAB_0c96a296;
  }
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)unaff_r9 * 4 != iVar12);
  piVar10 = (int *)unaff_r11[2];
  if (piVar10 == (int *)0x0) goto LAB_0c96915a;
  uVar23 = (int)unaff_r9 - 1;
  piVar16 = (int *)piVar10[1];
  if ((uVar23 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
  if (unaff_r9 <= piVar16) {
    piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
  piVar25 = (int *)*piVar10;
joined_r0x0c96940e:
  do {
    piVar4 = piVar25;
    if (piVar4 == (int *)0x0) goto LAB_0c96915a;
    piVar13 = (int *)piVar4[1];
    if (unaff_r9 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
    }
    if (piVar13 != piVar16) {
      if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
        *piVar10 = *piVar4;
        *piVar4 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar4;
        piVar25 = (int *)*piVar10;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar10;
    }
    piVar25 = (int *)*piVar4;
    piVar10 = piVar4;
    piVar16 = piVar13;
  } while( true );
LAB_0c96967a:
  uVar24 = (uint)piVar25 & uVar23;
  *(undefined4 *)(*unaff_r11 + uVar24 * 4) = 0x2013daf0;
  piVar10 = (int *)*piVar16;
  while (piVar25 = piVar10, piVar25 != (int *)0x0) {
    uVar20 = piVar25[1] & uVar23;
    if (uVar20 != uVar24) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar25;
        *piVar25 = **(int **)(*unaff_r11 + uVar20 * 4);
        **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar25;
        piVar25 = piVar16;
        uVar20 = uVar24;
      }
    }
    piVar16 = piVar25;
    uVar24 = uVar20;
    piVar10 = (int *)*piVar25;
  }
  goto LAB_0c96915a;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar10, piVar10 != (int *)0x0) {
LAB_0c9688e4:
    piVar10 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar10;
      if (piVar10 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar16 = (int *)(unaff_r7 + 0x138);
    piVar10 = (int *)piVar14[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar25 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar10;
    if (piVar10 != (int *)0x0) {
      uVar23 = (int)piVar10 - 1;
      piVar16 = (int *)((uint)piVar10 & uVar23);
      if (piVar16 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar25 & uVar23);
      }
      else {
        piVar4 = piVar25;
        if (piVar10 <= piVar25) {
          piVar4 = (int *)((int)piVar25 - (int)piVar10 * ((uint)piVar25 / (uint)piVar10));
        }
      }
      unaff_r9 = (int *)((int)piVar4 << 2);
      piVar13 = *(int **)(*piVar14 + (int)piVar4 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (piVar16 == (int *)0x0) {
          do {
            if (piVar25 == (int *)piVar13[1]) {
              piVar16 = (int *)piVar13[2];
              if (piVar25 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              piVar16 = (int *)((uint)piVar13[1] & uVar23);
              if (piVar4 != piVar16) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            piVar16 = (int *)piVar13[1];
            if (piVar25 == piVar16) {
              piVar16 = (int *)piVar13[2];
              if (piVar25 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              if (piVar10 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
              }
              if (piVar4 != piVar16) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar13 = piVar4 + 2;
    unaff_r11 = unaff_r10;
    if (piVar13 != (int *)0x0) {
      iVar12 = unaff_r10[-6];
      piVar4[2] = unaff_r10[-7];
      iVar11 = unaff_r10[-5];
      piVar4[3] = iVar12;
      piVar4[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar16 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar16 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar16 << 1);
          iVar12 = (int)piVar4 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar16,0x11);
          cVar27 = (int)piVar16 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar13;
          if ((int *)0xffffffef < piVar16) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar16;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar16 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
          uVar23 = *(uint *)(unaff_r7 + 0x18);
          piVar13 = *(int **)(unaff_r7 + 0x10);
          piVar16 = *(int **)(unaff_r7 + 0x14);
          piVar13[4] = (int)piVar16;
          piVar13[5] = iVar12;
          piVar13[3] = uVar23 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar13;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar16 + 1);
        piVar13 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r10[-3];
        iVar11 = unaff_r10[-2];
        piVar4[5] = unaff_r10[-4];
        piVar4[6] = iVar12;
        piVar4[7] = iVar11;
      }
      piVar16 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar29 = (float)piVar14[4];
    fVar31 = (float)(piVar14[3] + 1);
    fVar30 = (float)piVar10 * fVar29;
    piVar4[1] = (int)piVar25;
    *piVar4 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar10 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *piVar14;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar16 = (int *)*puVar3;
      *piVar4 = (int)piVar16;
      *puVar3 = piVar4;
    }
    else {
      piVar13 = (int *)((int)piVar10 * 2);
      if (piVar10 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar10 = (int *)piVar14[1];
        if ((int *)0x1 < piVar10) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *piVar14;
        *piVar14 = (int)puVar3;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        piVar14[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar16 = (int *)*piVar14;
          *(undefined4 *)((int)piVar16 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r9 * 4);
        piVar10 = (int *)piVar14[2];
        if (piVar10 != (int *)0x0) {
          piVar16 = (int *)((int)unaff_r9 + -1);
          piVar13 = (int *)piVar10[1];
          if (((uint)piVar16 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
            }
            piVar16 = (int *)0x2013db04;
            *(undefined4 *)(*piVar14 + (int)piVar13 * 4) = 0x2013db04;
            piVar7 = (int *)*piVar10;
joined_r0x0c96925e:
            if (piVar7 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar7[1];
                if (unaff_r9 <= piVar19) {
                  piVar16 = (int *)((uint)piVar19 / (uint)unaff_r9);
                  piVar19 = (int *)((int)piVar19 - (int)unaff_r9 * (int)piVar16);
                }
                if (piVar19 != piVar13) {
                  piVar16 = (int *)*piVar14;
                  if (piVar16[(int)piVar19] != 0) goto code_r0x0c96926e;
                  piVar16[(int)piVar19] = (int)piVar10;
                }
                piVar22 = (int *)*piVar7;
                piVar13 = piVar19;
                piVar10 = piVar7;
                piVar7 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar14 + ((uint)piVar13 & (uint)piVar16) * 4) = 0x2013db04;
          uVar23 = (uint)piVar13 & (uint)piVar16;
          piVar13 = (int *)*piVar10;
          while (piVar7 = piVar13, piVar7 != (int *)0x0) {
            uVar24 = piVar7[1] & (uint)piVar16;
            if (uVar24 != uVar23) {
              if (*(int *)(*piVar14 + uVar24 * 4) == 0) {
                *(int **)(*piVar14 + uVar24 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar7;
                *piVar7 = **(int **)(*piVar14 + uVar24 * 4);
                **(undefined4 **)(*piVar14 + uVar24 * 4) = piVar7;
                uVar24 = uVar23;
                piVar7 = piVar10;
              }
            }
            uVar23 = uVar24;
            piVar10 = piVar7;
            piVar13 = (int *)*piVar7;
          }
        }
LAB_0c9692a6:
        piVar10 = (int *)piVar14[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar10 = (int *)piVar14[1];
        if (piVar10 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
            }
            piVar16 = (int *)0x0;
            piVar14[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar10 = (int *)piVar14[2];
            if (piVar10 != (int *)0x0) {
              piVar16 = (int *)0x0;
              piVar13 = (int *)piVar10[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar10) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar13 = unaff_r9;
          if ((piVar10 < (int *)0x3) || (((int)piVar10 - 1U & (uint)piVar10) != 0)) {
            piVar7 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar7) {
LAB_0c96959a:
              piVar13 = piVar7;
              if (piVar10 <= piVar7) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar12 = *piVar14;
                *piVar14 = 0;
                if (iVar12 == 0) {
                  piVar14[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,piVar14[1] << 2);
                  iVar12 = *piVar14;
                  piVar14[1] = 0;
                }
                piVar10 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar25 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar13,0x40000000);
            cVar27 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar7) {
              piVar16 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
              piVar7 = (int *)(1 << ((uint)piVar16 & 0xff));
              if (unaff_r9 < piVar7) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar7 <= unaff_r9) goto LAB_0c96982e;
            piVar13 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar13;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar12 = *piVar14;
          piVar10 = *(int **)(unaff_r7 + 0x1c);
          *piVar14 = (int)puVar3;
          if (iVar12 == 0) {
            piVar14[1] = (int)piVar10;
          }
          else {
            iVar11 = piVar14[1];
            *(int **)(unaff_r7 + 0x1c) = piVar10;
            FUN_0c688864(iVar12,iVar11 << 2);
            piVar10 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*piVar14;
            piVar14[1] = (int)piVar10;
          }
          piVar16 = (int *)0x0;
          *puVar3 = 0;
          if (piVar10 == (int *)0x1) {
            piVar13 = (int *)piVar14[2];
            if (piVar13 != (int *)0x0) {
              piVar7 = (int *)piVar13[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar13 * 4 - iVar12 != 0);
            piVar13 = (int *)piVar14[2];
            if (piVar13 != (int *)0x0) {
              piVar16 = (int *)((int)piVar10 + -1);
              piVar7 = (int *)piVar13[1];
              if (((uint)piVar16 & (uint)piVar10) != 0) {
                if (piVar10 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar10 * ((uint)piVar7 / (uint)piVar10));
                }
                piVar16 = (int *)*piVar14;
                piVar16[(int)piVar7] = 0x2013db04;
                piVar19 = (int *)*piVar13;
joined_r0x0c96953a:
                if (piVar19 != (int *)0x0) {
                  do {
                    piVar16 = (int *)piVar19[1];
                    if (piVar10 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
                    }
                    if (piVar16 != piVar7) {
                      if (*(int *)(*piVar14 + (int)piVar16 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar14 + (int)piVar16 * 4) = piVar13;
                    }
                    piVar22 = (int *)*piVar19;
                    piVar13 = piVar19;
                    piVar19 = piVar22;
                    piVar7 = piVar16;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar14 + ((uint)piVar7 & (uint)piVar16) * 4) = 0x2013db04;
              uVar23 = (uint)piVar7 & (uint)piVar16;
              piVar10 = (int *)*piVar13;
              while (piVar7 = piVar10, piVar7 != (int *)0x0) {
                uVar24 = piVar7[1] & (uint)piVar16;
                if (uVar24 != uVar23) {
                  if (*(int *)(*piVar14 + uVar24 * 4) == 0) {
                    *(int **)(*piVar14 + uVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar7;
                    *piVar7 = **(undefined4 **)(*piVar14 + uVar24 * 4);
                    **(int **)(*piVar14 + uVar24 * 4) = (int)piVar7;
                    piVar7 = piVar13;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar13 = piVar7;
                piVar10 = (int *)*piVar7;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *piVar14;
      if (((int)piVar10 - 1U & (uint)piVar10) == 0) {
        piVar25 = (int *)((uint)piVar25 & (int)piVar10 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar25 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar25 < piVar10) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar25 - (int)piVar10 * ((uint)piVar25 / (uint)piVar10)) * 4);
      puVar3 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = piVar14[2];
      piVar14[2] = (int)piVar4;
      *piVar4 = iVar11;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar25 = *(int **)(*piVar4 + 4);
        if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar10 - 1U);
        }
        else if (piVar10 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar10 * ((uint)piVar25 / (uint)piVar10));
        }
        piVar16 = (int *)*piVar14;
        piVar16[(int)piVar25] = (int)piVar4;
      }
    }
    piVar14[3] = piVar14[3] + 1;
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
  piVar10 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar14 = piRam2013daec;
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
  if (piVar14 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar10] = 0;
      piVar25 = piRam2013daf0;
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar14 != piVar10);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar25 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      pbVar18 = (byte *)(piVar25 + 2);
      FUN_0c15daf8(pbVar18,iVar12);
      piVar14 = (int *)(uint)*pbVar18;
      bVar26 = -1 < (int)piVar14 << 0x1f;
      if (bVar26) {
        piVar14 = (int *)(uint)(*pbVar18 >> 1);
      }
      *(undefined1 *)(piVar25 + 5) = *(undefined1 *)(iVar12 + 0xc);
      if (bVar26) {
        pbVar17 = (byte *)((int)piVar25 + 9);
      }
      else {
        piVar14 = (int *)piVar25[3];
        pbVar17 = (byte *)piVar25[4];
      }
      unaff_r10 = (int *)*piVar25;
      piVar10 = piVar14;
      if ((int *)0x3 < piVar14) {
        pbVar21 = pbVar17;
        piVar16 = piVar14;
        do {
          pbVar6 = pbVar21 + 4;
          piVar16 = (int *)((int)piVar16 * 0x5bd1e995 ^
                           (*(int *)pbVar21 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar21 = pbVar6;
        } while (pbVar6 != pbVar17 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4);
        piVar10 = (int *)((uint)piVar14 & 3);
        pbVar17 = pbVar17 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4;
        piVar14 = piVar16;
      }
      if (piVar10 == (int *)0x2) {
LAB_0c969a64:
        piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar17[1] << 8);
LAB_0c968a1e:
        piVar14 = (int *)(((uint)*pbVar17 ^ (uint)piVar14) * 0x5bd1e995);
      }
      else {
        if (piVar10 == (int *)0x3) {
          piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar17[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar10 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar23 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
      piVar16 = (int *)(uVar23 ^ uVar23 >> 0xf);
      piVar25[1] = (int)piVar16;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          piVar14 = (int *)0x0;
LAB_0c969cca:
          piVar16 = (int *)((int)piVar14 + 1);
        }
        else {
          piVar16 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar14 < piVar16) {
          piVar14 = piVar16;
        }
        if (piVar14 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            piVar14 = (int *)0x2;
            piVar16 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar10 = (int *)FUN_0c689664(8);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            piVar14 = (int *)0x2;
            piVar16 = piRam2013dae8;
            piRam2013dae8 = piVar10;
            goto LAB_0c968b62;
          }
          piVar14 = (int *)0x2;
          piRam2013dae8 = piVar10;
          *piVar10 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar12 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
            piVar10 = piRam2013daf0;
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)piVar14 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar23 = (int)piVar14 - 1;
            piVar16 = (int *)piRam2013daf0[1];
            if ((uVar23 & (uint)piVar14) != 0) {
              if (piVar14 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
              }
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              piVar13 = (int *)*piVar10;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar13 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar13[1];
                  if (piVar14 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
                  }
                  if (piVar4 != piVar16) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar10;
                  }
                  piVar7 = (int *)*piVar13;
                  piVar10 = piVar13;
                  piVar13 = piVar7;
                  piVar16 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar14 = piRam2013daf0;
            piRam2013dae8[(uint)piVar16 & uVar23] = 0x2013daf0;
            uVar24 = (uint)piVar16 & uVar23;
            piVar10 = (int *)*piVar14;
            while (piVar16 = piVar10, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar20 = piVar16[1] & uVar23;
              if (uVar20 != uVar24) {
                if (piRam2013dae8[uVar20] == 0) {
                  piRam2013dae8[uVar20] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar20];
                  *(int **)piRam2013dae8[uVar20] = piVar16;
                  piVar16 = piVar14;
                  uVar20 = uVar24;
                }
              }
              uVar24 = uVar20;
              piVar14 = piVar16;
              piVar10 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar16 = (int *)((int)piVar14 + -1);
          if (((uint)piVar16 & (uint)piVar14) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            piVar14 = (int *)FUN_0c14b6ec(piVar14);
            piVar25 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < piVar14) {
            cVar28 = SBORROW4((int)piVar14,0x40000000);
            cVar27 = (int)(piVar14 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar25;
            if (piVar14 < (int *)0x40000000) {
              piVar10 = (int *)FUN_0c689664((int)piVar14 << 2);
              piVar25 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar16 = piRam2013dae8;
              piRam2013dae8 = piVar10;
              if (bVar26) {
LAB_0c968b62:
                piVar10 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar25;
                FUN_0c688864(piVar16,(int)piVar10 << 2);
                piVar25 = *(int **)(unaff_r7 + 0x18);
              }
              uVar23 = 0;
              piRam2013daec = piVar14;
              *piRam2013dae8 = 0;
              if (piVar14 != (int *)0x1) goto LAB_0c968b82;
              piVar4 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar16 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (piVar14 < piVar4) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar23 = (int)piVar4 - 1;
        piVar16 = (int *)piVar25[1];
        uVar24 = (uint)piVar4 & uVar23;
        piVar7 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar23 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar23;
      *(uint *)(unaff_r7 + 0x14) = uVar23;
      piVar14 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar13 = (int *)(uVar23 & (uint)piVar16);
      }
      else {
        piVar13 = piVar16;
        if (piVar4 <= piVar16) {
          piVar13 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
        }
      }
      piVar7 = piRam2013dae8;
      if (((undefined4 *)piRam2013dae8[(int)piVar13] != (undefined4 *)0x0) &&
         (piVar10 = *(int **)piRam2013dae8[(int)piVar13], piVar10 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar23;
        *(int **)(unaff_r7 + 0xc) = piVar25;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar14;
        do {
          piVar14 = (int *)piVar10[1];
          if (piVar16 != piVar14) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar13 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968ad0;
                piVar14 = (int *)piVar10[1];
              } while (piVar16 != piVar14);
            }
            else {
              do {
                if (piVar4 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar4 * ((uint)piVar14 / (uint)piVar4));
                }
                if ((piVar13 != piVar14) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar14 = (int *)piVar10[1];
              } while (piVar16 != piVar14);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar23 != *pbVar18 >> 1) goto LAB_0c968aca;
            iVar12 = (int)piVar25 + 9;
LAB_0c96989a:
            if (uVar23 != 0) {
              pcVar9 = (char *)(iVar12 + -1);
              piVar14 = piVar10 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar14 != *pcVar9) break;
                if ((int)piVar10 + (uVar23 - (int)piVar14) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar23 = piVar10[3];
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar25[3] == uVar23) {
              iVar12 = piVar25[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = piVar10[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar23 == *pbVar18 >> 1) {
            iVar11 = piVar10[4];
            iVar12 = (int)piVar25 + 9;
FUN_0c968ac0:
            iVar12 = FUN_0c130b48(iVar11,iVar12);
            if (iVar12 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
LAB_0c968ad0:
        uVar23 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar7 = *(int **)(unaff_r7 + 4);
        piVar25 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar4 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
        }
        piVar14 = (int *)piVar7[(int)piVar16];
        if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar25 = (int)piRam2013daf0;
        piRam2013daf0 = piVar25;
        piRam2013dae8[(int)piVar16] = 0x2013daf0;
        if (*piVar25 != 0) {
          piVar14 = *(int **)(*piVar25 + 4);
          if (uVar24 == 0) {
            piVar14 = (int *)((uint)piVar14 & uVar23);
          }
          else if (piVar4 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar4 * ((uint)piVar14 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar14] = (int)piVar25;
        }
      }
      else {
        piVar14 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        if (piVar14 < piVar16) {
          piVar14 = piVar16;
        }
        if (piVar14 != (int *)0x1) goto LAB_0c968b36;
        piVar14 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar10 = piVar14;
        if (((int *)0x2 < piVar4) &&
           (piVar16 = (int *)((int)piVar4 + -1), ((uint)piVar16 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar13) {
            piVar16 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
            piVar13 = (int *)(1 << ((uint)piVar16 & 0xff));
            if (piVar14 < piVar13) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar16 = piVar13;
          if (piVar13 <= piVar14) goto LAB_0c969aac;
          piVar10 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar25;
          piVar4 = (int *)FUN_0c689664((int)piVar10 * 4);
          piVar16 = piRam2013daec;
          piVar14 = piRam2013dae8;
          piVar25 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar4;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar25;
            FUN_0c688864(piVar14,(int)piVar16 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x18);
          }
          uVar23 = 0;
          piRam2013daec = piVar10;
          *piRam2013dae8 = 0;
          if (piVar10 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar14 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar10 = piRam2013daf0;
              piRam2013dae8[(uint)piVar14 & uVar23] = 0x2013daf0;
              uVar24 = (uint)piVar14 & uVar23;
              piVar14 = (int *)*piVar10;
              while (piVar16 = piVar14, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
                uVar20 = piVar16[1] & uVar23;
                if (uVar20 != uVar24) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar16;
                    piVar16 = piVar10;
                    uVar20 = uVar24;
                  }
                }
                uVar24 = uVar20;
                piVar10 = piVar16;
                piVar14 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
              piVar16 = piRam2013daf0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar10 * 4 - iVar12 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar23 = (int)piVar10 - 1;
              piVar14 = (int *)piRam2013daf0[1];
              if ((uVar23 & (uint)piVar10) == 0) goto LAB_0c96a31e;
              if (piVar10 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar10 * ((uint)piVar14 / (uint)piVar10));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar13 = (int *)*piVar16;
              piVar4 = piRam2013daec;
              while (piVar7 = piVar13, piRam2013daec = piVar4, piVar7 != (int *)0x0) {
                piVar4 = (int *)piVar7[1];
                if (piVar10 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar10 * ((uint)piVar4 / (uint)piVar10));
                }
                if (piVar4 != piVar14) {
                  if (piRam2013dae8[(int)piVar4] == 0) {
                    piRam2013dae8[(int)piVar4] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar7;
                    *piVar7 = *(int *)piRam2013dae8[(int)piVar4];
                    *(int **)piRam2013dae8[(int)piVar4] = piVar7;
                    piVar7 = piVar16;
                    piVar4 = piVar14;
                  }
                }
                piVar14 = piVar4;
                piVar4 = piRam2013daec;
                piVar16 = piVar7;
                piVar13 = (int *)*piVar7;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar25;
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
        piVar25 = *(int **)(unaff_r7 + 0x18);
        if (piVar14 < piVar13) {
LAB_0c969d7e:
          bVar26 = piVar4 <= piVar13;
          piVar10 = piVar13;
          piVar4 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar10,0x40000000);
          cVar27 = (int)(piVar10 + -0x10000000) < 0;
          if (piVar10 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar13 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (piVar14 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar7 = piRam2013dae8;
        piRam2013dae8 = piVar14;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar25;
          FUN_0c688864(piVar4,(int)piVar13 << 2);
          piVar25 = *(int **)(unaff_r7 + 0x18);
          piVar7 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar23 = 0xffffffff;
        piVar16 = (int *)piVar25[1];
        piRam2013daec = piVar14;
LAB_0c969ae0:
        piVar16 = (int *)((uint)piVar16 & uVar23);
        piVar14 = (int *)piVar7[(int)piVar16];
        uVar24 = 0;
        if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar25 = *piVar14;
        *piVar14 = (int)piVar25;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      if (unaff_r10 == (int *)0x0) {
        if (iVar12 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar25 = unaff_r10;
      if (iVar12 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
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
  uVar23 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar21 = pbVar18 + (uVar23 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar18;
  uVar20 = uVar23;
  do {
    pbVar8 = pbVar6 + 4;
    uVar20 = (int)unaff_r10 * uVar20 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar8;
  } while (pbVar8 != pbVar21);
  uVar24 = uVar23 & 3;
  if (uVar24 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar24 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar24 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar10 = (int *)piVar14[1];
  piVar25 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar10 = *piVar7;
  *piVar7 = **(int **)(*piVar14 + (int)piVar19 * 4);
  piVar16 = (int *)*piVar14;
  *(int **)piVar16[(int)piVar19] = piVar7;
  piVar7 = (int *)*piVar10;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar13 = *piVar19;
  *piVar19 = **(int **)(*piVar14 + (int)piVar16 * 4);
  piVar16 = *(int **)(*piVar14 + (int)piVar16 * 4);
  *piVar16 = (int)piVar19;
  piVar19 = (int *)*piVar13;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar10 = *piVar13;
  *piVar13 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar13;
  piVar13 = (int *)*piVar10;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar23 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar14;
  uVar23 = (uint)piVar25 & (uint)piVar13;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar4 < (int *)((int)piVar13 + 1)) {
    piVar4 = (int *)((int)piVar13 + 1);
  }
  uVar23 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar23 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar25 = (int *)piVar14[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar4,0x40000000);
  cVar27 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar12 = *piVar14;
  *piVar14 = (int)puVar3;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,piVar14[1] << 2);
    puVar3 = (undefined4 *)*piVar14;
  }
  piVar14[1] = (int)piVar4;
  *puVar3 = 0;
  if (piVar4 == (int *)0x1) {
    piVar16 = (int *)piVar14[2];
    if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
    uVar23 = 0;
    piVar25 = (int *)piVar16[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar12 = 4;
  do {
    *(undefined4 *)(*piVar14 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)piVar4 * 4);
  piVar16 = (int *)piVar14[2];
  if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
  uVar23 = (int)piVar4 - 1;
  piVar25 = (int *)piVar16[1];
  if ((uVar23 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar4 * ((uint)piVar25 / (uint)piVar4));
    }
    *(undefined4 *)(*piVar14 + (int)piVar25 * 4) = 0x2013db04;
    piVar13 = (int *)*piVar16;
joined_r0x0c969960:
    if (piVar13 != (int *)0x0) {
      do {
        piVar7 = piVar13;
        piVar19 = (int *)piVar7[1];
        if (piVar4 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar4 * ((uint)piVar19 / (uint)piVar4));
        }
        if (piVar19 != piVar25) {
          if (*(int *)(*piVar14 + (int)piVar19 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar14 + (int)piVar19 * 4) = piVar16;
        }
        piVar13 = (int *)*piVar7;
        piVar25 = piVar19;
        piVar16 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar14 + ((uint)piVar25 & uVar23) * 4) = 0x2013db04;
  uVar24 = (uint)piVar25 & uVar23;
  piVar25 = (int *)*piVar16;
  while (piVar4 = piVar25, piVar4 != (int *)0x0) {
    uVar20 = piVar4[1] & uVar23;
    if (uVar20 != uVar24) {
      if (*(int *)(*piVar14 + uVar20 * 4) == 0) {
        *(int **)(*piVar14 + uVar20 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar4;
        *piVar4 = **(undefined4 **)(*piVar14 + uVar20 * 4);
        **(int **)(*piVar14 + uVar20 * 4) = (int)piVar4;
        piVar4 = piVar16;
        uVar20 = uVar24;
      }
    }
    uVar24 = uVar20;
    piVar16 = piVar4;
    piVar25 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar16 = *piVar7;
  *piVar7 = **(int **)(*piVar14 + (int)piVar19 * 4);
  **(undefined4 **)(*piVar14 + (int)piVar19 * 4) = piVar7;
  piVar13 = (int *)*piVar16;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar10;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar10 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar10;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar23) * 4) = 0x2013daf0;
  uVar24 = (uint)piVar16 & uVar23;
  piVar16 = (int *)*piVar10;
  while (piVar25 = piVar16, piVar25 != (int *)0x0) {
    uVar20 = piVar25[1] & uVar23;
    if (uVar20 != uVar24) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar25;
        *piVar25 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
        **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar25;
        piVar25 = piVar10;
        uVar20 = uVar24;
      }
    }
    uVar24 = uVar20;
    piVar10 = piVar25;
    piVar16 = (int *)*piVar25;
  }
LAB_0c96915a:
  unaff_r6 = (int *)unaff_r11[1];
  piVar25 = unaff_r9;
LAB_0c96915e:
  param_1 = *unaff_r11;
  if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
    piVar14 = (int *)((uint)piVar14 & (int)unaff_r6 - 1U);
LAB_0c9692fa:
    iVar12 = (int)piVar14 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar12;
LAB_0c968fb8:
    piVar14 = *(int **)(param_1 + iVar12);
    unaff_r9 = piVar25;
  }
  else {
    if (piVar14 < unaff_r6) goto LAB_0c9692fa;
    iVar12 = ((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar12;
    piVar14 = *(int **)(param_1 + iVar12);
    unaff_r9 = piVar25;
  }
  if (piVar14 == (int *)0x0) goto LAB_0c969184;
  *unaff_r8 = *piVar14;
  *piVar14 = (int)unaff_r8;
  goto LAB_0c968fca;
LAB_0c969184:
  param_2 = 0x2013daf0;
  *unaff_r8 = unaff_r11[2];
  param_3 = *(int *)(unaff_r7 + 0x18);
  goto code_r0x0c969190;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar14 = (int *)*unaff_r10;
  while( true ) {
    piVar10 = piVar14;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar10 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar10 + 2);
    piVar14 = (int *)*piVar10;
    unaff_r10 = piVar10;
  }
LAB_0c968cbe:
  piVar14 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar10 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar10 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar16 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar10;
  uRam2013dae4 = uVar2;
  if ((int)piVar16 < 0) {
    if (piVar10 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar10 << 1);
      iVar12 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar10,0x11);
      cVar27 = (int)piVar10 + 0x11 < 0;
      if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
      iVar12 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar10 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar10;
      *(int *)(unaff_r7 + 0xb4) = iVar12;
    }
    func_0x0ca00680(iVar12,uVar2,(int)piVar10 + 1);
  }
  else {
    *piVar14 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar10;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(piVar14,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


