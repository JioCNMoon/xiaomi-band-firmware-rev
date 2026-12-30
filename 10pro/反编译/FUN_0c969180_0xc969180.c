// FUN_0c969180 @ 0xc969180  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969180(int param_1,undefined4 param_2,int *param_3,int param_4)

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
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  byte *pbVar22;
  int *piVar23;
  uint uVar24;
  int *unaff_r6;
  int unaff_r7;
  uint uVar25;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar26;
  char in_ZR;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c969180:
  if (in_ZR == '\0') goto FUN_0c968fc0;
LAB_0c969184:
  *unaff_r8 = unaff_r11[2];
  iVar13 = *(int *)(unaff_r7 + 0x18);
  unaff_r11[2] = (int)unaff_r8;
  *(undefined4 *)(param_1 + iVar13) = 0x2013daf0;
  piVar21 = unaff_r9;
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
  iVar13 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar13;
  pbVar18 = (byte *)(param_4 + 0x10);
  if (iVar13 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar17 = pbVar18;
  if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar17 = pbVar18;
  uVar24 = uVar25;
  if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
  uVar20 = uVar25;
  pbVar22 = pbVar18;
  uVar24 = uVar25;
  if (uVar25 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar20 = uVar20 ^ (uint)pbVar22[1] << 8;
LAB_0c968eb6:
  uVar20 = (int)unaff_r10 * (*pbVar22 ^ uVar20);
LAB_0c968ebe:
  uVar25 = (int)unaff_r10 * (uVar20 ^ uVar20 >> 0xd);
  unaff_r6 = (int *)unaff_r11[1];
  piVar14 = (int *)(uVar25 ^ uVar25 >> 0xf);
  if (unaff_r6 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar25 = (int)unaff_r6 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar25;
    if (((uint)unaff_r6 & uVar25) == 0) {
      piVar21 = (int *)((uint)piVar14 & uVar25);
    }
    else {
      piVar21 = piVar14;
      if (unaff_r6 <= piVar14) {
        piVar21 = (int *)((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6));
      }
    }
    piVar10 = *(int **)(*unaff_r11 + (int)piVar21 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)piVar21 << 2;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar25;
      *(byte **)(unaff_r7 + 0xc) = pbVar17;
      *(byte **)(unaff_r7 + 0x10) = pbVar18;
      do {
        piVar16 = (int *)piVar10[1];
        if (piVar14 != piVar16) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((piVar21 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968f50;
              piVar16 = (int *)piVar10[1];
            } while (piVar14 != piVar16);
          }
          else {
            do {
              if (unaff_r6 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
              }
              if ((piVar21 != piVar16) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c968f50;
              piVar16 = (int *)piVar10[1];
            } while (piVar14 != piVar16);
          }
        }
        bVar1 = *(byte *)(piVar10 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar10[3] == uVar24) &&
             (iVar13 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x10),uVar24), iVar13 == 0
             )) {
LAB_0c969046:
            param_4 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar24 == bVar1 >> 1) {
          if (uVar24 == 0) goto LAB_0c969046;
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
      piVar21 = *(int **)(param_4 + 3);
      uVar2 = *(undefined4 *)(param_4 + 7);
      if (piVar21 < (int *)0xb) {
        *(char *)(unaff_r8 + 2) = (char)((int)piVar21 << 1);
        iVar13 = (int)unaff_r8 + 9;
      }
      else {
        cVar29 = SCARRY4((int)piVar21,0x11);
        cVar28 = (int)piVar21 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < piVar21) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(piVar21 + 4) & 0xfffffff0;
        iVar13 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar24 = *(uint *)(unaff_r7 + 0x14);
        unaff_r8[4] = iVar13;
        unaff_r8[2] = uVar24 | 1;
        unaff_r8[3] = (int)piVar21;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar13,uVar2,(int)piVar21 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar13 = *(int *)(param_4 + 3);
      iVar11 = *(int *)(param_4 + 7);
      *piVar10 = *(int *)(param_4 + -1);
      unaff_r8[3] = iVar13;
      unaff_r8[4] = iVar11;
    }
    *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
  }
  fVar30 = (float)unaff_r11[4];
  fVar32 = (float)(unaff_r11[3] + 1);
  fVar31 = (float)unaff_r6 * fVar30;
  unaff_r8[1] = (int)piVar14;
  *unaff_r8 = 0;
  unaff_r9 = piVar21;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (unaff_r6 != (int *)0x0) {
      param_1 = *unaff_r11;
      iVar13 = *(int *)(unaff_r7 + 0x18);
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
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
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
    cVar29 = SBORROW4((int)piVar10,0x40000000);
    cVar28 = (int)(piVar10 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = param_4;
    if ((int *)0x3fffffff < piVar10) goto LAB_0c96a406;
    puVar3 = (undefined4 *)FUN_0c689664((int)piVar10 << 2);
    iVar13 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar13 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar24 = 0;
    unaff_r11[1] = (int)piVar10;
    *puVar3 = 0;
    if (piVar10 == (int *)0x1) {
      piVar16 = (int *)unaff_r11[2];
      if (piVar16 == (int *)0x0) goto LAB_0c96915a;
      piVar26 = (int *)piVar16[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar13 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar13) = 0;
      iVar13 = iVar13 + 4;
    } while ((int)piVar10 * 4 - iVar13 != 0);
    piVar16 = (int *)unaff_r11[2];
    if (piVar16 == (int *)0x0) goto LAB_0c96915a;
    uVar24 = (int)piVar10 - 1;
    piVar26 = (int *)piVar16[1];
    if ((uVar24 & (uint)piVar10) == 0) goto LAB_0c96967a;
    if (piVar10 <= piVar26) {
      piVar26 = (int *)((int)piVar26 - (int)piVar10 * ((uint)piVar26 / (uint)piVar10));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar26 * 4) = 0x2013daf0;
    piVar4 = (int *)*piVar16;
joined_r0x0c96910c:
    do {
      if (piVar4 == (int *)0x0) goto LAB_0c96915a;
      piVar12 = (int *)piVar4[1];
      if (piVar10 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar10 * ((uint)piVar12 / (uint)piVar10));
      }
      if (piVar12 != piVar26) {
        if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) {
          *piVar16 = *piVar4;
          *piVar4 = **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4);
          **(int **)(*unaff_r11 + (int)piVar12 * 4) = (int)piVar4;
          piVar4 = (int *)*piVar16;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar16;
      }
      piVar16 = piVar4;
      piVar4 = (int *)*piVar4;
      piVar26 = piVar12;
    } while( true );
  }
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar13 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar13 != 0) {
      piVar10 = (int *)0x2;
LAB_0c9690ac:
      iVar11 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = param_4;
      FUN_0c688864(iVar13,iVar11 << 2);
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
  fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if ((unaff_r6 < (int *)0x3) ||
     (piVar16 = (int *)((int)unaff_r6 + -1), ((uint)piVar16 & (uint)unaff_r6) != 0)) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    unaff_r9 = (int *)FUN_0c14b6ec();
    param_4 = *(int *)(unaff_r7 + 0x18);
    if (piVar10 < unaff_r9) {
LAB_0c96946e:
      piVar21 = unaff_r9;
      if (unaff_r6 <= unaff_r9) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      piVar21 = piVar10;
      if (piVar10 == (int *)0x0) {
        iVar13 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar13 == 0) {
          unaff_r11[1] = 0;
          param_1 = 0;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar13,iVar11 << 2);
          param_1 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar13 = (int)piVar14 << 2;
        unaff_r6 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar29 = SBORROW4((int)piVar21,0x40000000);
    cVar28 = (int)(piVar21 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar21) {
LAB_0c96a406:
      piVar26 = (int *)heapcheck();
      if (cVar28 == cVar29) {
        if (cVar29 == '\0') {
          func_0x0cd64a0c();
          piVar26 = extraout_r1;
          do {
            *(undefined4 *)(*piVar14 + (int)piVar26 * 4) = 0x2013db04;
            piVar4 = (int *)*piVar16;
            while (piVar12 = piVar4, piVar12 != (int *)0x0) {
              piVar7 = (int *)piVar12[1];
              if (unaff_r10 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)unaff_r10 * ((uint)piVar7 / (uint)unaff_r10));
              }
              if (piVar7 != piVar26) {
                if (*(int *)(*piVar14 + (int)piVar7 * 4) == 0) {
                  *(int **)(*piVar14 + (int)piVar7 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar12;
                  *piVar12 = **(int **)(*piVar14 + (int)piVar7 * 4);
                  **(undefined4 **)(*piVar14 + (int)piVar7 * 4) = piVar12;
                  piVar7 = piVar26;
                  piVar12 = piVar16;
                }
              }
              piVar26 = piVar7;
              piVar16 = piVar12;
              piVar4 = (int *)*piVar12;
            }
LAB_0c9699b0:
            piVar26 = (int *)piVar14[1];
LAB_0c9699b4:
            piVar12 = (int *)((int)piVar26 + -1);
            piVar4 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*piVar14;
            uVar24 = (uint)piVar26 & (uint)piVar12;
LAB_0c9699c4:
            if (uVar24 == 0) goto LAB_0c969c00;
            if (piVar26 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar26 * ((uint)piVar4 / (uint)piVar26));
            }
            puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
            piVar16 = piVar12;
joined_r0x0c9699dc:
            if (puVar3 == (undefined4 *)0x0) {
              *unaff_r11 = piVar14[2];
              piVar14[2] = (int)unaff_r11;
              *(undefined4 *)(*piVar14 + (int)piVar4 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar4 = *(int **)(*unaff_r11 + 4);
                if (uVar24 == 0) {
                  piVar4 = (int *)((uint)piVar4 & (uint)piVar16);
                }
                else if (piVar26 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar26 * ((uint)piVar4 / (uint)piVar26));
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
            piVar7 = piVar21;
LAB_0c9688d6:
            unaff_r11 = piVar10;
            piVar21 = piVar7;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            piVar21 = piVar7 + 7;
            if (piVar21 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar19 = unaff_r11 + 2;
            unaff_r11[2] = *piVar7;
            unaff_r11[3] = piVar7[1];
            unaff_r11[4] = piVar7[2];
            *(int **)(unaff_r7 + 0x1c) = piVar21;
            FUN_0c15daf8(unaff_r11 + 5,piVar7 + 3);
            piVar4 = (int *)*piVar19;
            *(char *)(unaff_r11 + 8) = (char)piVar7[6];
            piVar10 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar4;
            piVar26 = (int *)piVar14[1];
            if (piVar26 == (int *)0x0) {
              fVar30 = (float)FPRoundInt((float)(piVar14[3] + 1) / (float)piVar14[4],0x20,1,0);
              piVar4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (piVar4 < (int *)0x2) {
                puVar3 = (undefined4 *)FUN_0c689664(8);
                iVar13 = *piVar14;
                *piVar14 = (int)puVar3;
                if (iVar13 == 0) {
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
              uVar24 = (int)piVar4 - 1U & (uint)piVar4;
              goto joined_r0x0c9698f4;
            }
            piVar12 = (int *)((int)piVar26 + -1);
            uVar24 = (uint)piVar26 & (uint)piVar12;
            if (uVar24 == 0) {
              unaff_r10 = (int *)*piVar14;
              piVar23 = (int *)((uint)piVar4 & (uint)piVar12);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            else {
              piVar23 = piVar4;
              if (piVar26 <= piVar4) {
                piVar23 = (int *)((int)piVar4 - (int)piVar26 * ((uint)piVar4 / (uint)piVar26));
              }
              unaff_r10 = (int *)*piVar14;
              puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            if ((puVar3 == (undefined4 *)0x0) || (piVar15 = (int *)*puVar3, piVar15 == (int *)0x0))
            {
              fVar30 = (float)piVar14[4];
              fVar32 = (float)(piVar14[3] + 1);
              fVar31 = (float)piVar26 * fVar30;
              piVar16 = piVar12;
              if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar7 = piVar21;
            if (uVar24 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar24;
LAB_0c9688c8:
              piVar16 = (int *)piVar15[1];
              if (piVar4 != piVar16) {
                if (piVar26 <= piVar16) {
                  unaff_r10 = (int *)((uint)piVar16 / (uint)piVar26);
                  piVar16 = (int *)((int)piVar16 - (int)piVar26 * (int)unaff_r10);
                }
                if (piVar23 == piVar16) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar16 = (int *)piVar15[2];
              if ((int *)*piVar19 != piVar16) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar4 != (int *)piVar15[1]) {
                piVar16 = (int *)((uint)piVar12 & (uint)piVar15[1]);
                if (piVar23 == piVar16) {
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
            fVar30 = (float)piVar14[4];
            fVar32 = (float)(piVar14[3] + 1);
            fVar31 = (float)piVar26 * fVar30;
            if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar12 = (int *)((int)piVar26 * 2);
            if (piVar26 < (int *)0x3) goto LAB_0c969d10;
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (uVar24 != 0) {
              piVar12 = (int *)((int)piVar12 + 1);
            }
            piVar4 = piVar12;
            if (piVar12 < piVar7) {
              piVar4 = piVar7;
            }
            if (piVar4 == (int *)0x1) {
              piVar4 = (int *)0x2;
            }
            else {
              if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
              if (piVar26 < piVar4) goto LAB_0c9698f8;
              if (piVar26 <= piVar4) goto LAB_0c9699b4;
            }
            fVar30 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            unaff_r10 = piVar4;
            if ((piVar26 < (int *)0x3) || (((int)piVar26 - 1U & (uint)piVar26) != 0)) {
              piVar12 = (int *)FUN_0c14b6ec(piVar12);
              if (piVar4 < piVar12) {
LAB_0c969e64:
                unaff_r10 = piVar12;
                if (piVar26 <= piVar12) goto LAB_0c9699b0;
LAB_0c969e6a:
                cVar29 = SBORROW4((int)unaff_r10,0x40000000);
                cVar28 = (int)(unaff_r10 + -0x10000000) < 0;
                if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                goto LAB_0c96a406;
              }
LAB_0c969bd0:
              if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
              iVar13 = *piVar14;
              *piVar14 = 0;
              if (iVar13 == 0) {
                piVar14[1] = 0;
                unaff_r10 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar13,piVar14[1] << 2);
                unaff_r10 = (int *)*piVar14;
                piVar14[1] = 0;
              }
              piVar26 = (int *)0x0;
              piVar12 = (int *)0xffffffff;
              piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar4 = (int *)((uint)piVar4 & (uint)piVar12);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar4];
              uVar24 = 0;
              piVar16 = piVar12;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar12) {
              piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
              if (piVar4 < piVar12) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar12 <= piVar4) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar13 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar13 == 0) {
              piVar14[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar13,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
              piVar14[1] = (int)unaff_r10;
            }
            uVar24 = 0;
            *puVar3 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar16 = (int *)piVar14[2];
              if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
              piVar26 = (int *)piVar16[1];
              goto LAB_0c96a382;
            }
            iVar13 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while ((int)unaff_r10 * 4 != iVar13);
            piVar16 = (int *)piVar14[2];
            if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
            uVar24 = (int)unaff_r10 - 1;
            piVar26 = (int *)piVar16[1];
            if ((uVar24 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*piVar14 + ((uint)piVar26 & uVar24) * 4) = 0x2013db04;
              uVar25 = (uint)piVar26 & uVar24;
              piVar26 = (int *)*piVar16;
              while (piVar4 = piVar26, piVar4 != (int *)0x0) {
                uVar20 = piVar4[1] & uVar24;
                if (uVar20 != uVar25) {
                  if (*(int *)(*piVar14 + uVar20 * 4) == 0) {
                    *(int **)(*piVar14 + uVar20 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar4;
                    *piVar4 = **(int **)(*piVar14 + uVar20 * 4);
                    **(undefined4 **)(*piVar14 + uVar20 * 4) = piVar4;
                    piVar4 = piVar16;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar16 = piVar4;
                piVar26 = (int *)*piVar4;
              }
              goto LAB_0c9699b0;
            }
            if (unaff_r10 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)unaff_r10 * ((uint)piVar26 / (uint)unaff_r10));
            }
          } while( true );
        }
        piVar26 = (int *)0x13;
        piStack_c = piVar10;
        piStack_10 = piVar14;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar11 = *piVar26;
      *(int *)((int)register0x00000054 + 0x14) = piVar26[4];
      iVar13 = piVar26[3];
      piVar26[4] = 0x3f800000;
      *piVar26 = 0;
      uVar24 = piVar26[1];
      piVar21 = (int *)piVar26[2];
      piVar26[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar11;
      *(uint *)((int)register0x00000054 + 8) = uVar24;
      piVar26[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar21;
      piVar26[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar13;
      if (iVar13 != 0) {
        uVar25 = piVar21[1];
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar25 = uVar25 & uVar24 - 1;
        }
        else if (uVar24 <= uVar25) {
          uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
        }
        *(undefined1 **)(iVar11 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar26[3] != 0) {
          uVar24 = piVar26[1];
          uVar25 = *(uint *)(piVar26[2] + 4);
          if ((uVar24 & uVar24 - 1) == 0) {
            uVar25 = uVar25 & uVar24 - 1;
          }
          else if (uVar24 <= uVar25) {
            uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
          }
          *(int **)(*piVar26 + uVar25 * 4) = piVar26 + 2;
        }
        piVar21 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar21 == (int *)0x0) goto LAB_0c96a4b8;
      piVar14 = (int *)*piVar21;
      if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar21) {
      piVar16 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
      unaff_r9 = (int *)(1 << ((uint)piVar16 & 0xff));
      piVar21 = piVar10;
      if (piVar10 < unaff_r9) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar21 <= piVar10) goto LAB_0c9697fa;
    piVar21 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = param_4;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
  iVar13 = *unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar13 == 0) {
    unaff_r11[1] = (int)piVar21;
  }
  else {
    iVar11 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar13,iVar11 << 2);
    puVar3 = (undefined4 *)*unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar21;
  }
  uVar24 = 0;
  *puVar3 = 0;
  if (piVar21 == (int *)0x1) {
    piVar10 = (int *)unaff_r11[2];
    if (piVar10 == (int *)0x0) goto LAB_0c96915a;
    piVar16 = (int *)piVar10[1];
    goto LAB_0c96a296;
  }
  iVar13 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar13) = 0;
    iVar13 = iVar13 + 4;
  } while ((int)piVar21 * 4 != iVar13);
  piVar10 = (int *)unaff_r11[2];
  if (piVar10 == (int *)0x0) goto LAB_0c96915a;
  uVar24 = (int)piVar21 - 1;
  piVar16 = (int *)piVar10[1];
  if ((uVar24 & (uint)piVar21) == 0) goto LAB_0c96a296;
  if (piVar21 <= piVar16) {
    piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
  piVar26 = (int *)*piVar10;
joined_r0x0c96940e:
  do {
    piVar4 = piVar26;
    if (piVar4 == (int *)0x0) goto LAB_0c96915a;
    piVar12 = (int *)piVar4[1];
    if (piVar21 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
    }
    if (piVar12 != piVar16) {
      if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) {
        *piVar10 = *piVar4;
        *piVar4 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar4;
        piVar26 = (int *)*piVar10;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar10;
    }
    piVar26 = (int *)*piVar4;
    piVar10 = piVar4;
    piVar16 = piVar12;
  } while( true );
LAB_0c96967a:
  uVar25 = (uint)piVar26 & uVar24;
  *(undefined4 *)(*unaff_r11 + uVar25 * 4) = 0x2013daf0;
  piVar10 = (int *)*piVar16;
  while (piVar26 = piVar10, piVar26 != (int *)0x0) {
    uVar20 = piVar26[1] & uVar24;
    if (uVar20 != uVar25) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar26;
        *piVar26 = **(int **)(*unaff_r11 + uVar20 * 4);
        **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar26;
        piVar26 = piVar16;
        uVar20 = uVar25;
      }
    }
    piVar16 = piVar26;
    uVar25 = uVar20;
    piVar10 = (int *)*piVar26;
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
    piVar26 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    piVar21 = piVar10;
    if (piVar10 != (int *)0x0) {
      uVar24 = (int)piVar10 - 1;
      piVar16 = (int *)((uint)piVar10 & uVar24);
      if (piVar16 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar26 & uVar24);
      }
      else {
        piVar4 = piVar26;
        if (piVar10 <= piVar26) {
          piVar4 = (int *)((int)piVar26 - (int)piVar10 * ((uint)piVar26 / (uint)piVar10));
        }
      }
      piVar21 = (int *)((int)piVar4 << 2);
      piVar12 = *(int **)(*piVar14 + (int)piVar4 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (piVar16 == (int *)0x0) {
          do {
            if (piVar26 == (int *)piVar12[1]) {
              piVar16 = (int *)piVar12[2];
              if (piVar26 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              piVar16 = (int *)((uint)piVar12[1] & uVar24);
              if (piVar4 != piVar16) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            piVar16 = (int *)piVar12[1];
            if (piVar26 == piVar16) {
              piVar16 = (int *)piVar12[2];
              if (piVar26 == piVar16) goto joined_r0x0c968e44;
            }
            else {
              if (piVar10 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
              }
              if (piVar4 != piVar16) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar12 = piVar4 + 2;
    unaff_r11 = unaff_r10;
    if (piVar12 != (int *)0x0) {
      iVar13 = unaff_r10[-6];
      piVar4[2] = unaff_r10[-7];
      iVar11 = unaff_r10[-5];
      piVar4[3] = iVar13;
      piVar4[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar16 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar16 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar16 << 1);
          iVar13 = (int)piVar4 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar16,0x11);
          cVar28 = (int)piVar16 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar12;
          if ((int *)0xffffffef < piVar16) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar16;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar16 + 4) & 0xfffffff0;
          iVar13 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
          uVar24 = *(uint *)(unaff_r7 + 0x18);
          piVar12 = *(int **)(unaff_r7 + 0x10);
          piVar16 = *(int **)(unaff_r7 + 0x14);
          piVar12[4] = (int)piVar16;
          piVar12[5] = iVar13;
          piVar12[3] = uVar24 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar12;
        func_0x0ca00680(iVar13,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar16 + 1);
        piVar12 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar13 = unaff_r10[-3];
        iVar11 = unaff_r10[-2];
        piVar4[5] = unaff_r10[-4];
        piVar4[6] = iVar13;
        piVar4[7] = iVar11;
      }
      piVar16 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar12 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar30 = (float)piVar14[4];
    fVar32 = (float)(piVar14[3] + 1);
    fVar31 = (float)piVar10 * fVar30;
    piVar4[1] = (int)piVar26;
    *piVar4 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar10 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar13 = *piVar14;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar13 + (int)piVar21);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar16 = (int *)*puVar3;
      *piVar4 = (int)piVar16;
      *puVar3 = piVar4;
    }
    else {
      piVar12 = (int *)((int)piVar10 * 2);
      if (piVar10 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar21 < piVar12) {
        piVar21 = piVar12;
      }
      if (piVar21 == (int *)0x1) {
        piVar10 = (int *)piVar14[1];
        if ((int *)0x1 < piVar10) {
          piVar21 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar13 = *piVar14;
        *piVar14 = (int)puVar3;
        if (iVar13 != 0) {
          piVar21 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        piVar21 = (int *)0x2;
        piVar14[1] = 2;
LAB_0c969226:
        iVar13 = 4;
        do {
          piVar16 = (int *)*piVar14;
          *(undefined4 *)((int)piVar16 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)piVar21 * 4);
        piVar10 = (int *)piVar14[2];
        if (piVar10 != (int *)0x0) {
          piVar16 = (int *)((int)piVar21 + -1);
          piVar12 = (int *)piVar10[1];
          if (((uint)piVar16 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
            }
            piVar16 = (int *)0x2013db04;
            *(undefined4 *)(*piVar14 + (int)piVar12 * 4) = 0x2013db04;
            piVar7 = (int *)*piVar10;
joined_r0x0c96925e:
            if (piVar7 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar7[1];
                if (piVar21 <= piVar19) {
                  piVar16 = (int *)((uint)piVar19 / (uint)piVar21);
                  piVar19 = (int *)((int)piVar19 - (int)piVar21 * (int)piVar16);
                }
                if (piVar19 != piVar12) {
                  piVar16 = (int *)*piVar14;
                  if (piVar16[(int)piVar19] != 0) goto code_r0x0c96926e;
                  piVar16[(int)piVar19] = (int)piVar10;
                }
                piVar23 = (int *)*piVar7;
                piVar12 = piVar19;
                piVar10 = piVar7;
                piVar7 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar14 + ((uint)piVar12 & (uint)piVar16) * 4) = 0x2013db04;
          uVar24 = (uint)piVar12 & (uint)piVar16;
          piVar21 = (int *)*piVar10;
          while (piVar12 = piVar21, piVar12 != (int *)0x0) {
            uVar25 = piVar12[1] & (uint)piVar16;
            if (uVar25 != uVar24) {
              if (*(int *)(*piVar14 + uVar25 * 4) == 0) {
                *(int **)(*piVar14 + uVar25 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar12;
                *piVar12 = **(int **)(*piVar14 + uVar25 * 4);
                **(undefined4 **)(*piVar14 + uVar25 * 4) = piVar12;
                uVar25 = uVar24;
                piVar12 = piVar10;
              }
            }
            uVar24 = uVar25;
            piVar10 = piVar12;
            piVar21 = (int *)*piVar12;
          }
        }
LAB_0c9692a6:
        piVar10 = (int *)piVar14[1];
      }
      else {
        if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        piVar10 = (int *)piVar14[1];
        if (piVar10 < piVar21) {
          cVar29 = SBORROW4((int)piVar21,0x40000000);
          cVar28 = (int)(piVar21 + -0x10000000) < 0;
          if (piVar21 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
            iVar13 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar13 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar13,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
            }
            piVar16 = (int *)0x0;
            piVar14[1] = (int)piVar21;
            *puVar3 = 0;
            if (piVar21 != (int *)0x1) goto LAB_0c969226;
            piVar10 = (int *)piVar14[2];
            if (piVar10 != (int *)0x0) {
              piVar16 = (int *)0x0;
              piVar12 = (int *)piVar10[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (piVar21 < piVar10) {
          fVar30 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar12 = piVar21;
          if ((piVar10 < (int *)0x3) || (((int)piVar10 - 1U & (uint)piVar10) != 0)) {
            piVar7 = (int *)FUN_0c14b6ec();
            if (piVar21 < piVar7) {
LAB_0c96959a:
              piVar12 = piVar7;
              if (piVar10 <= piVar7) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar21 == (int *)0x0) {
                iVar13 = *piVar14;
                *piVar14 = 0;
                if (iVar13 == 0) {
                  piVar14[1] = 0;
                  iVar13 = 0;
                }
                else {
                  FUN_0c688864(iVar13,piVar14[1] << 2);
                  iVar13 = *piVar14;
                  piVar14[1] = 0;
                }
                piVar10 = (int *)0x0;
                piVar21 = (int *)((int)piVar26 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar12,0x40000000);
            cVar28 = (int)(piVar12 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar12) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar7) {
              piVar16 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
              piVar7 = (int *)(1 << ((uint)piVar16 & 0xff));
              if (piVar21 < piVar7) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar7 <= piVar21) goto LAB_0c96982e;
            piVar12 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar12;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar13 = *piVar14;
          piVar21 = *(int **)(unaff_r7 + 0x1c);
          *piVar14 = (int)puVar3;
          if (iVar13 == 0) {
            piVar14[1] = (int)piVar21;
          }
          else {
            iVar11 = piVar14[1];
            *(int **)(unaff_r7 + 0x1c) = piVar21;
            FUN_0c688864(iVar13,iVar11 << 2);
            piVar21 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*piVar14;
            piVar14[1] = (int)piVar21;
          }
          piVar16 = (int *)0x0;
          *puVar3 = 0;
          if (piVar21 == (int *)0x1) {
            piVar10 = (int *)piVar14[2];
            if (piVar10 != (int *)0x0) {
              piVar12 = (int *)piVar10[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while ((int)piVar12 * 4 - iVar13 != 0);
            piVar10 = (int *)piVar14[2];
            if (piVar10 != (int *)0x0) {
              piVar16 = (int *)((int)piVar21 + -1);
              piVar12 = (int *)piVar10[1];
              if (((uint)piVar16 & (uint)piVar21) != 0) {
                if (piVar21 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
                }
                piVar16 = (int *)*piVar14;
                piVar16[(int)piVar12] = 0x2013db04;
                piVar7 = (int *)*piVar10;
joined_r0x0c96953a:
                if (piVar7 != (int *)0x0) {
                  do {
                    piVar16 = (int *)piVar7[1];
                    if (piVar21 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
                    }
                    if (piVar16 != piVar12) {
                      if (*(int *)(*piVar14 + (int)piVar16 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar14 + (int)piVar16 * 4) = piVar10;
                    }
                    piVar19 = (int *)*piVar7;
                    piVar10 = piVar7;
                    piVar7 = piVar19;
                    piVar12 = piVar16;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar14 + ((uint)piVar12 & (uint)piVar16) * 4) = 0x2013db04;
              uVar24 = (uint)piVar12 & (uint)piVar16;
              piVar21 = (int *)*piVar10;
              while (piVar12 = piVar21, piVar12 != (int *)0x0) {
                uVar25 = piVar12[1] & (uint)piVar16;
                if (uVar25 != uVar24) {
                  if (*(int *)(*piVar14 + uVar25 * 4) == 0) {
                    *(int **)(*piVar14 + uVar25 * 4) = piVar10;
                  }
                  else {
                    *piVar10 = *piVar12;
                    *piVar12 = **(undefined4 **)(*piVar14 + uVar25 * 4);
                    **(int **)(*piVar14 + uVar25 * 4) = (int)piVar12;
                    piVar12 = piVar10;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                piVar10 = piVar12;
                piVar21 = (int *)*piVar12;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar13 = *piVar14;
      if (((int)piVar10 - 1U & (uint)piVar10) == 0) {
        piVar26 = (int *)((uint)piVar26 & (int)piVar10 - 1U);
LAB_0c96931c:
        piVar21 = (int *)((int)piVar26 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar26 < piVar10) goto LAB_0c96931c;
      piVar21 = (int *)(((int)piVar26 - (int)piVar10 * ((uint)piVar26 / (uint)piVar10)) * 4);
      puVar3 = *(undefined4 **)(iVar13 + (int)piVar21);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = piVar14[2];
      piVar14[2] = (int)piVar4;
      *piVar4 = iVar11;
      *(undefined4 *)(iVar13 + (int)piVar21) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar26 = *(int **)(*piVar4 + 4);
        if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
          piVar26 = (int *)((uint)piVar26 & (int)piVar10 - 1U);
        }
        else if (piVar10 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar10 * ((uint)piVar26 / (uint)piVar10));
        }
        piVar16 = (int *)*piVar14;
        piVar16[(int)piVar26] = (int)piVar4;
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
      piVar26 = piRam2013daf0;
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar14 != piVar10);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar26 != (int *)0x0) {
      piVar21 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar13 = *(int *)(unaff_r7 + 0x1c);
      pbVar18 = (byte *)(piVar26 + 2);
      FUN_0c15daf8(pbVar18,iVar13);
      piVar14 = (int *)(uint)*pbVar18;
      bVar27 = -1 < (int)piVar14 << 0x1f;
      if (bVar27) {
        piVar14 = (int *)(uint)(*pbVar18 >> 1);
      }
      *(undefined1 *)(piVar26 + 5) = *(undefined1 *)(iVar13 + 0xc);
      if (bVar27) {
        pbVar17 = (byte *)((int)piVar26 + 9);
      }
      else {
        piVar14 = (int *)piVar26[3];
        pbVar17 = (byte *)piVar26[4];
      }
      unaff_r10 = (int *)*piVar26;
      piVar10 = piVar14;
      if ((int *)0x3 < piVar14) {
        pbVar22 = pbVar17;
        piVar16 = piVar14;
        do {
          pbVar6 = pbVar22 + 4;
          piVar16 = (int *)((int)piVar16 * 0x5bd1e995 ^
                           (*(int *)pbVar22 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar22 = pbVar6;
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
      uVar24 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
      piVar16 = (int *)(uVar24 ^ uVar24 >> 0xf);
      piVar26[1] = (int)piVar16;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar31 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
          piVar14 = (int *)0x0;
LAB_0c969cca:
          piVar16 = (int *)((int)piVar14 + 1);
        }
        else {
          piVar16 = (int *)0x1;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar14 < piVar16) {
          piVar14 = piVar16;
        }
        if (piVar14 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            piVar14 = (int *)0x2;
            piVar16 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar26;
          piVar10 = (int *)FUN_0c689664(8);
          piVar26 = *(int **)(unaff_r7 + 0x18);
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
          iVar13 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
            piVar10 = piRam2013daf0;
            iVar13 = iVar13 + 4;
          } while (iVar13 != (int)piVar14 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar24 = (int)piVar14 - 1;
            piVar16 = (int *)piRam2013daf0[1];
            if ((uVar24 & (uint)piVar14) != 0) {
              if (piVar14 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
              }
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              piVar12 = (int *)*piVar10;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar12 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar12[1];
                  if (piVar14 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
                  }
                  if (piVar4 != piVar16) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar10;
                  }
                  piVar7 = (int *)*piVar12;
                  piVar10 = piVar12;
                  piVar12 = piVar7;
                  piVar16 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar14 = piRam2013daf0;
            piRam2013dae8[(uint)piVar16 & uVar24] = 0x2013daf0;
            uVar25 = (uint)piVar16 & uVar24;
            piVar10 = (int *)*piVar14;
            while (piVar16 = piVar10, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar20 = piVar16[1] & uVar24;
              if (uVar20 != uVar25) {
                if (piRam2013dae8[uVar20] == 0) {
                  piRam2013dae8[uVar20] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar20];
                  *(int **)piRam2013dae8[uVar20] = piVar16;
                  piVar16 = piVar14;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar14 = piVar16;
              piVar10 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar16 = (int *)((int)piVar14 + -1);
          if (((uint)piVar16 & (uint)piVar14) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar26;
            piVar14 = (int *)FUN_0c14b6ec(piVar14);
            piVar26 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < piVar14) {
            cVar29 = SBORROW4((int)piVar14,0x40000000);
            cVar28 = (int)(piVar14 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar26;
            if (piVar14 < (int *)0x40000000) {
              piVar10 = (int *)FUN_0c689664((int)piVar14 << 2);
              piVar26 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar16 = piRam2013dae8;
              piRam2013dae8 = piVar10;
              if (bVar27) {
LAB_0c968b62:
                piVar10 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar26;
                FUN_0c688864(piVar16,(int)piVar10 << 2);
                piVar26 = *(int **)(unaff_r7 + 0x18);
              }
              uVar24 = 0;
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
        uVar24 = (int)piVar4 - 1;
        piVar16 = (int *)piVar26[1];
        uVar25 = (uint)piVar4 & uVar24;
        piVar7 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar24 = (int)piRam2013daec - 1;
      uVar25 = (uint)piRam2013daec & uVar24;
      *(uint *)(unaff_r7 + 0x14) = uVar24;
      piVar14 = piRam2013dae8;
      if (uVar25 == 0) {
        piVar12 = (int *)(uVar24 & (uint)piVar16);
      }
      else {
        piVar12 = piVar16;
        if (piVar4 <= piVar16) {
          piVar12 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
        }
      }
      piVar7 = piRam2013dae8;
      if (((undefined4 *)piRam2013dae8[(int)piVar12] != (undefined4 *)0x0) &&
         (piVar10 = *(int **)piRam2013dae8[(int)piVar12], piVar10 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar24;
        *(int **)(unaff_r7 + 0xc) = piVar26;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        *(int **)(unaff_r7 + 4) = piVar14;
        do {
          piVar14 = (int *)piVar10[1];
          if (piVar16 != piVar14) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar12 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968ad0;
                piVar14 = (int *)piVar10[1];
              } while (piVar16 != piVar14);
            }
            else {
              do {
                if (piVar4 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar4 * ((uint)piVar14 / (uint)piVar4));
                }
                if ((piVar12 != piVar14) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar14 = (int *)piVar10[1];
              } while (piVar16 != piVar14);
            }
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar24 != *pbVar18 >> 1) goto LAB_0c968aca;
            iVar13 = (int)piVar26 + 9;
LAB_0c96989a:
            if (uVar24 != 0) {
              pcVar9 = (char *)(iVar13 + -1);
              piVar14 = piVar10 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar14 != *pcVar9) break;
                if ((int)piVar10 + (uVar24 - (int)piVar14) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar24 = piVar10[3];
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar26[3] == uVar24) {
              iVar13 = piVar26[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = piVar10[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar24 == *pbVar18 >> 1) {
            iVar11 = piVar10[4];
            iVar13 = (int)piVar26 + 9;
FUN_0c968ac0:
            iVar13 = FUN_0c130b48(iVar11,iVar13);
            if (iVar13 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
LAB_0c968ad0:
        uVar24 = *(uint *)(unaff_r7 + 8);
        uVar25 = *(uint *)(unaff_r7 + 0x18);
        piVar7 = *(int **)(unaff_r7 + 4);
        piVar26 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar31 = (float)(uRam2013daf4 + 1);
      fVar30 = (float)piVar4 * fRam2013daf8;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
        if (uVar25 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
        }
        piVar14 = (int *)piVar7[(int)piVar16];
        if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar26 = (int)piRam2013daf0;
        piRam2013daf0 = piVar26;
        piRam2013dae8[(int)piVar16] = 0x2013daf0;
        if (*piVar26 != 0) {
          piVar14 = *(int **)(*piVar26 + 4);
          if (uVar25 == 0) {
            piVar14 = (int *)((uint)piVar14 & uVar24);
          }
          else if (piVar4 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar4 * ((uint)piVar14 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar14] = (int)piVar26;
        }
      }
      else {
        piVar14 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        if (piVar14 < piVar16) {
          piVar14 = piVar16;
        }
        if (piVar14 != (int *)0x1) goto LAB_0c968b36;
        piVar14 = (int *)0x2;
LAB_0c969a76:
        fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        piVar10 = piVar14;
        if (((int *)0x2 < piVar4) &&
           (piVar16 = (int *)((int)piVar4 + -1), ((uint)piVar16 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar12) {
            piVar16 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
            piVar12 = (int *)(1 << ((uint)piVar16 & 0xff));
            if (piVar14 < piVar12) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar16 = piVar12;
          if (piVar12 <= piVar14) goto LAB_0c969aac;
          piVar10 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar26;
          piVar4 = (int *)FUN_0c689664((int)piVar10 * 4);
          piVar16 = piRam2013daec;
          piVar14 = piRam2013dae8;
          piVar26 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar4;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar26;
            FUN_0c688864(piVar14,(int)piVar16 << 2);
            piVar26 = *(int **)(unaff_r7 + 0x18);
          }
          uVar24 = 0;
          piRam2013daec = piVar10;
          *piRam2013dae8 = 0;
          if (piVar10 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar14 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar10 = piRam2013daf0;
              piRam2013dae8[(uint)piVar14 & uVar24] = 0x2013daf0;
              uVar25 = (uint)piVar14 & uVar24;
              piVar14 = (int *)*piVar10;
              while (piVar16 = piVar14, piVar4 = piRam2013daec, piVar16 != (int *)0x0) {
                uVar20 = piVar16[1] & uVar24;
                if (uVar20 != uVar25) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar16;
                    piVar16 = piVar10;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar10 = piVar16;
                piVar14 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar13) = 0;
              piVar16 = piRam2013daf0;
              iVar13 = iVar13 + 4;
            } while ((int)piVar10 * 4 - iVar13 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar24 = (int)piVar10 - 1;
              piVar14 = (int *)piRam2013daf0[1];
              if ((uVar24 & (uint)piVar10) == 0) goto LAB_0c96a31e;
              if (piVar10 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar10 * ((uint)piVar14 / (uint)piVar10));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar12 = (int *)*piVar16;
              piVar4 = piRam2013daec;
              while (piVar7 = piVar12, piRam2013daec = piVar4, piVar7 != (int *)0x0) {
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
                piVar12 = (int *)*piVar7;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar26;
        piVar12 = (int *)FUN_0c14b6ec(piVar12);
        piVar26 = *(int **)(unaff_r7 + 0x18);
        if (piVar14 < piVar12) {
LAB_0c969d7e:
          bVar27 = piVar4 <= piVar12;
          piVar10 = piVar12;
          piVar4 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar29 = SBORROW4((int)piVar10,0x40000000);
          cVar28 = (int)(piVar10 + -0x10000000) < 0;
          if (piVar10 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar12 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (piVar14 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar7 = piRam2013dae8;
        piRam2013dae8 = piVar14;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar26;
          FUN_0c688864(piVar4,(int)piVar12 << 2);
          piVar26 = *(int **)(unaff_r7 + 0x18);
          piVar7 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar24 = 0xffffffff;
        piVar16 = (int *)piVar26[1];
        piRam2013daec = piVar14;
LAB_0c969ae0:
        piVar16 = (int *)((uint)piVar16 & uVar24);
        piVar14 = (int *)piVar7[(int)piVar16];
        uVar25 = 0;
        if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar26 = *piVar14;
        *piVar14 = (int)piVar26;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar13 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar13;
      if (unaff_r10 == (int *)0x0) {
        if (iVar13 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar26 = unaff_r10;
      if (iVar13 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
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
  uVar25 = *(uint *)(pbVar17 + 3);
  pbVar18 = *(byte **)(pbVar17 + 7);
  uVar24 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar22 = pbVar18 + (uVar24 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar18;
  uVar20 = uVar24;
  do {
    pbVar8 = pbVar6 + 4;
    uVar20 = (int)unaff_r10 * uVar20 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar8;
  } while (pbVar8 != pbVar22);
  uVar25 = uVar24 & 3;
  if (uVar25 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar25 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar25 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar10 = (int *)piVar14[1];
  piVar26 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar10 = *piVar7;
  *piVar7 = **(int **)(*piVar14 + (int)piVar19 * 4);
  piVar16 = (int *)*piVar14;
  *(int **)piVar16[(int)piVar19] = piVar7;
  piVar7 = (int *)*piVar10;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar10 = *piVar7;
  *piVar7 = **(int **)(*piVar14 + (int)piVar16 * 4);
  piVar16 = *(int **)(*piVar14 + (int)piVar16 * 4);
  *piVar16 = (int)piVar7;
  piVar7 = (int *)*piVar10;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar10 = *piVar12;
  *piVar12 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar24 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar14;
  uVar24 = (uint)piVar26 & (uint)piVar12;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar4 < (int *)((int)piVar12 + 1)) {
    piVar4 = (int *)((int)piVar12 + 1);
  }
  uVar24 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar24 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar26 = (int *)piVar14[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar4,0x40000000);
  cVar28 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar13 = *piVar14;
  *piVar14 = (int)puVar3;
  if (iVar13 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar13,piVar14[1] << 2);
    puVar3 = (undefined4 *)*piVar14;
  }
  piVar14[1] = (int)piVar4;
  *puVar3 = 0;
  if (piVar4 == (int *)0x1) {
    piVar16 = (int *)piVar14[2];
    if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
    uVar24 = 0;
    piVar26 = (int *)piVar16[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar13 = 4;
  do {
    *(undefined4 *)(*piVar14 + iVar13) = 0;
    iVar13 = iVar13 + 4;
  } while (iVar13 != (int)piVar4 * 4);
  piVar16 = (int *)piVar14[2];
  if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
  uVar24 = (int)piVar4 - 1;
  piVar26 = (int *)piVar16[1];
  if ((uVar24 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar26) {
      piVar26 = (int *)((int)piVar26 - (int)piVar4 * ((uint)piVar26 / (uint)piVar4));
    }
    *(undefined4 *)(*piVar14 + (int)piVar26 * 4) = 0x2013db04;
    piVar12 = (int *)*piVar16;
joined_r0x0c969960:
    if (piVar12 != (int *)0x0) {
      do {
        piVar7 = piVar12;
        piVar19 = (int *)piVar7[1];
        if (piVar4 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar4 * ((uint)piVar19 / (uint)piVar4));
        }
        if (piVar19 != piVar26) {
          if (*(int *)(*piVar14 + (int)piVar19 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar14 + (int)piVar19 * 4) = piVar16;
        }
        piVar12 = (int *)*piVar7;
        piVar26 = piVar19;
        piVar16 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar14 + ((uint)piVar26 & uVar24) * 4) = 0x2013db04;
  uVar25 = (uint)piVar26 & uVar24;
  piVar26 = (int *)*piVar16;
  while (piVar4 = piVar26, piVar4 != (int *)0x0) {
    uVar20 = piVar4[1] & uVar24;
    if (uVar20 != uVar25) {
      if (*(int *)(*piVar14 + uVar20 * 4) == 0) {
        *(int **)(*piVar14 + uVar20 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar4;
        *piVar4 = **(undefined4 **)(*piVar14 + uVar20 * 4);
        **(int **)(*piVar14 + uVar20 * 4) = (int)piVar4;
        piVar4 = piVar16;
        uVar20 = uVar25;
      }
    }
    uVar25 = uVar20;
    piVar16 = piVar4;
    piVar26 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar16 = *piVar7;
  *piVar7 = **(int **)(*piVar14 + (int)piVar19 * 4);
  **(undefined4 **)(*piVar14 + (int)piVar19 * 4) = piVar7;
  piVar12 = (int *)*piVar16;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar21,0x24);
  piVar21 = piVar14;
  do {
    if (piVar21 == (int *)0x0) {
LAB_0c96a4b8:
      iVar13 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar13 != 0) {
        FUN_0c688864(iVar13,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar14 = (int *)*piVar21;
    if (-1 < (int)((uint)*(byte *)(piVar21 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    FUN_0c688864(piVar21,0x24);
    piVar21 = piVar14;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar24) * 4) = 0x2013daf0;
  uVar25 = (uint)piVar16 & uVar24;
  piVar16 = (int *)*piVar10;
  while (piVar26 = piVar16, piVar26 != (int *)0x0) {
    uVar20 = piVar26[1] & uVar24;
    if (uVar20 != uVar25) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar26;
        *piVar26 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
        **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar26;
        piVar26 = piVar10;
        uVar20 = uVar25;
      }
    }
    uVar25 = uVar20;
    piVar10 = piVar26;
    piVar16 = (int *)*piVar26;
  }
LAB_0c96915a:
  unaff_r6 = (int *)unaff_r11[1];
  unaff_r9 = piVar21;
LAB_0c96915e:
  param_1 = *unaff_r11;
  if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
    piVar14 = (int *)((uint)piVar14 & (int)unaff_r6 - 1U);
  }
  else if (unaff_r6 <= piVar14) {
    iVar13 = ((int)piVar14 - (int)unaff_r6 * ((uint)piVar14 / (uint)unaff_r6)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar13;
    param_3 = *(int **)(param_1 + iVar13);
    in_ZR = param_3 == (int *)0x0;
    goto code_r0x0c969180;
  }
  iVar13 = (int)piVar14 << 2;
  *(int *)(unaff_r7 + 0x18) = iVar13;
LAB_0c968fb8:
  param_3 = *(int **)(param_1 + iVar13);
  if (param_3 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
  *unaff_r8 = *param_3;
  *param_3 = (int)unaff_r8;
  piVar21 = unaff_r9;
  goto LAB_0c968fca;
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
      iVar13 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar10,0x11);
      cVar28 = (int)piVar10 + 0x11 < 0;
      if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
      iVar13 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar10 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar10;
      *(int *)(unaff_r7 + 0xb4) = iVar13;
    }
    func_0x0ca00680(iVar13,uVar2,(int)piVar10 + 1);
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


