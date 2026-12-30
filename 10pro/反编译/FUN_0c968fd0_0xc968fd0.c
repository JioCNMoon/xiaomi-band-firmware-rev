// FUN_0c968fd0 @ 0xc968fd0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968fd0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  int *extraout_r1;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  byte *pbVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int unaff_r7;
  uint uVar26;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968fd0:
  unaff_r11[3] = param_3;
  piVar11 = unaff_r9;
LAB_0c968fd4:
  iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar12;
  pbVar18 = (byte *)(param_4 + 0x10);
  if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar17 = pbVar18;
  if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar26 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar17 = pbVar18;
  uVar25 = uVar26;
  if (3 < uVar26) goto LAB_0c968e76;
LAB_0c969006:
  uVar21 = uVar26;
  pbVar22 = pbVar18;
  uVar25 = uVar26;
  if (uVar26 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar21 = uVar21 ^ (uint)pbVar22[1] << 8;
LAB_0c968eb6:
  uVar21 = (int)unaff_r10 * (*pbVar22 ^ uVar21);
LAB_0c968ebe:
  uVar26 = (int)unaff_r10 * (uVar21 ^ uVar21 >> 0xd);
  piVar24 = (int *)unaff_r11[1];
  piVar20 = (int *)(uVar26 ^ uVar26 >> 0xf);
  if (piVar24 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar26 = (int)piVar24 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar26;
    if (((uint)piVar24 & uVar26) == 0) {
      piVar11 = (int *)((uint)piVar20 & uVar26);
    }
    else {
      piVar11 = piVar20;
      if (piVar24 <= piVar20) {
        piVar11 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
      }
    }
    piVar8 = *(int **)(*unaff_r11 + (int)piVar11 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)piVar11 << 2;
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar26;
      *(byte **)(unaff_r7 + 0xc) = pbVar17;
      *(byte **)(unaff_r7 + 0x10) = pbVar18;
      do {
        piVar16 = (int *)piVar8[1];
        if (piVar20 != piVar16) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((piVar11 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c968f50;
              piVar16 = (int *)piVar8[1];
            } while (piVar20 != piVar16);
          }
          else {
            do {
              if (piVar24 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
              }
              if ((piVar11 != piVar16) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
              goto LAB_0c968f50;
              piVar16 = (int *)piVar8[1];
            } while (piVar20 != piVar16);
          }
        }
        bVar1 = *(byte *)(piVar8 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar8[3] == uVar25) &&
             (iVar12 = FUN_0c130b48(piVar8[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25), iVar12 == 0)
             ) {
LAB_0c969046:
            param_4 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar25 == bVar1 >> 1) {
          if (uVar25 == 0) goto LAB_0c969046;
          pcVar7 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar16 = piVar8 + 2;
          while( true ) {
            piVar16 = (int *)((int)piVar16 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar16 != *pcVar7) break;
            if ((char *)((int)(piVar8 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
LAB_0c968f50:
      pbVar17 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar17;
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar16 + 2;
  param_4 = *(int *)(unaff_r7 + 0x14);
  if (piVar8 != (int *)0x0) {
    piVar9 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
    if ((int)piVar9 < 0) {
      piVar11 = *(int **)(param_4 + 3);
      uVar2 = *(undefined4 *)(param_4 + 7);
      if (piVar11 < (int *)0xb) {
        *(char *)(piVar16 + 2) = (char)((int)piVar11 << 1);
        iVar12 = (int)piVar16 + 9;
      }
      else {
        cVar29 = SCARRY4((int)piVar11,0x11);
        cVar28 = (int)piVar11 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < piVar11) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(piVar11 + 4) & 0xfffffff0;
        iVar12 = FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar25 = *(uint *)(unaff_r7 + 0x14);
        piVar16[4] = iVar12;
        piVar16[2] = uVar25 | 1;
        piVar16[3] = (int)piVar11;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar12,uVar2,(int)piVar11 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar12 = *(int *)(param_4 + 3);
      iVar10 = *(int *)(param_4 + 7);
      *piVar8 = *(int *)(param_4 + -1);
      piVar16[3] = iVar12;
      piVar16[4] = iVar10;
    }
    *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(param_4 + 0xb);
  }
  fVar30 = (float)unaff_r11[4];
  fVar32 = (float)(unaff_r11[3] + 1);
  fVar31 = (float)piVar24 * fVar30;
  piVar16[1] = (int)piVar20;
  *piVar16 = 0;
  unaff_r9 = piVar11;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (piVar24 != (int *)0x0) {
      iVar12 = *unaff_r11;
      iVar10 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    piVar9 = (int *)0x1;
  }
  else {
    piVar9 = (int *)((int)piVar24 * 2);
    if (piVar24 < (int *)0x3) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
    else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
  }
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar8 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar8 < piVar9) {
    piVar8 = piVar9;
  }
  if (piVar8 != (int *)0x1) {
    piVar9 = (int *)((int)piVar8 + -1);
    if (((uint)piVar9 & (uint)piVar8) != 0) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      piVar8 = (int *)FUN_0c14b6ec(piVar8);
      param_4 = *(int *)(unaff_r7 + 0x18);
    }
    piVar24 = (int *)unaff_r11[1];
    if (piVar8 <= piVar24) goto LAB_0c96933c;
    cVar29 = SBORROW4((int)piVar8,0x40000000);
    cVar28 = (int)(piVar8 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = param_4;
    if ((int *)0x3fffffff < piVar8) goto LAB_0c96a406;
    puVar3 = (undefined4 *)FUN_0c689664((int)piVar8 << 2);
    iVar12 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar12 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar25 = 0;
    unaff_r11[1] = (int)piVar8;
    *puVar3 = 0;
    if (piVar8 == (int *)0x1) {
      piVar24 = (int *)unaff_r11[2];
      if (piVar24 == (int *)0x0) goto LAB_0c96915a;
      piVar9 = (int *)piVar24[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar8 * 4 - iVar12 != 0);
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 == (int *)0x0) goto LAB_0c96915a;
    uVar25 = (int)piVar8 - 1;
    piVar9 = (int *)piVar24[1];
    if ((uVar25 & (uint)piVar8) == 0) goto LAB_0c96967a;
    if (piVar8 <= piVar9) {
      piVar9 = (int *)((int)piVar9 - (int)piVar8 * ((uint)piVar9 / (uint)piVar8));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar9 * 4) = 0x2013daf0;
    piVar14 = (int *)*piVar24;
joined_r0x0c96910c:
    do {
      if (piVar14 == (int *)0x0) goto LAB_0c96915a;
      piVar13 = (int *)piVar14[1];
      if (piVar8 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar8 * ((uint)piVar13 / (uint)piVar8));
      }
      if (piVar13 != piVar9) {
        if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
          *piVar24 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4);
          **(int **)(*unaff_r11 + (int)piVar13 * 4) = (int)piVar14;
          piVar14 = (int *)*piVar24;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
      }
      piVar24 = piVar14;
      piVar14 = (int *)*piVar14;
      piVar9 = piVar13;
    } while( true );
  }
  piVar24 = (int *)unaff_r11[1];
  if (piVar24 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar12 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar12 != 0) {
      piVar8 = (int *)0x2;
LAB_0c9690ac:
      iVar10 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = param_4;
      FUN_0c688864(iVar12,iVar10 << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c9690be;
    }
    piVar8 = (int *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c9690cc;
  }
  piVar8 = (int *)0x2;
  piVar9 = (int *)0x1;
LAB_0c96933c:
  if (piVar24 <= piVar8) goto LAB_0c96915e;
  fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if ((piVar24 < (int *)0x3) ||
     (piVar9 = (int *)((int)piVar24 + -1), ((uint)piVar9 & (uint)piVar24) != 0)) {
    *(int *)(unaff_r7 + 0x18) = param_4;
    unaff_r9 = (int *)FUN_0c14b6ec();
    param_4 = *(int *)(unaff_r7 + 0x18);
    if (piVar8 < unaff_r9) {
LAB_0c96946e:
      piVar11 = unaff_r9;
      if (piVar24 <= unaff_r9) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      piVar11 = piVar8;
      if (piVar8 == (int *)0x0) {
        iVar12 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar12 == 0) {
          unaff_r11[1] = 0;
          iVar12 = 0;
        }
        else {
          iVar10 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar12,iVar10 << 2);
          iVar12 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar10 = (int)piVar20 << 2;
        piVar24 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar10;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar29 = SBORROW4((int)piVar11,0x40000000);
    cVar28 = (int)(piVar11 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar11) {
LAB_0c96a406:
      piVar24 = (int *)heapcheck();
      if (cVar28 == cVar29) {
        if (cVar29 == '\0') {
          func_0x0cd64a0c();
          piVar24 = extraout_r1;
          do {
            *(undefined4 *)(*piVar20 + (int)piVar24 * 4) = 0x2013db04;
            piVar16 = (int *)*piVar9;
            while (piVar14 = piVar16, piVar14 != (int *)0x0) {
              piVar13 = (int *)piVar14[1];
              if (unaff_r10 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10))
                ;
              }
              if (piVar13 != piVar24) {
                if (*(int *)(*piVar20 + (int)piVar13 * 4) == 0) {
                  *(int **)(*piVar20 + (int)piVar13 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar14;
                  *piVar14 = **(int **)(*piVar20 + (int)piVar13 * 4);
                  **(undefined4 **)(*piVar20 + (int)piVar13 * 4) = piVar14;
                  piVar13 = piVar24;
                  piVar14 = piVar9;
                }
              }
              piVar24 = piVar13;
              piVar9 = piVar14;
              piVar16 = (int *)*piVar14;
            }
LAB_0c9699b0:
            piVar24 = (int *)piVar20[1];
LAB_0c9699b4:
            piVar14 = (int *)((int)piVar24 + -1);
            piVar16 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*piVar20;
            uVar25 = (uint)piVar24 & (uint)piVar14;
LAB_0c9699c4:
            if (uVar25 == 0) goto LAB_0c969c00;
            if (piVar24 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
            }
            puVar3 = (undefined4 *)unaff_r10[(int)piVar16];
            piVar9 = piVar14;
joined_r0x0c9699dc:
            if (puVar3 == (undefined4 *)0x0) {
              *unaff_r11 = piVar20[2];
              piVar20[2] = (int)unaff_r11;
              *(undefined4 *)(*piVar20 + (int)piVar16 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar16 = *(int **)(*unaff_r11 + 4);
                if (uVar25 == 0) {
                  piVar16 = (int *)((uint)piVar16 & (uint)piVar9);
                }
                else if (piVar24 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
                }
                piVar9 = (int *)*piVar20;
                piVar9[(int)piVar16] = (int)unaff_r11;
              }
            }
            else {
              piVar9 = (int *)*puVar3;
              *unaff_r11 = (int)piVar9;
              *puVar3 = unaff_r11;
            }
            piVar20[3] = piVar20[3] + 1;
            piVar13 = piVar11;
LAB_0c9688d6:
            unaff_r11 = piVar8;
            piVar11 = piVar13;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            piVar11 = piVar13 + 7;
            if (piVar11 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar19 = unaff_r11 + 2;
            unaff_r11[2] = *piVar13;
            unaff_r11[3] = piVar13[1];
            unaff_r11[4] = piVar13[2];
            *(int **)(unaff_r7 + 0x1c) = piVar11;
            FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
            piVar16 = (int *)*piVar19;
            *(char *)(unaff_r11 + 8) = (char)piVar13[6];
            piVar8 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar16;
            piVar24 = (int *)piVar20[1];
            if (piVar24 == (int *)0x0) {
              fVar30 = (float)FPRoundInt((float)(piVar20[3] + 1) / (float)piVar20[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (piVar16 < (int *)0x2) {
                puVar3 = (undefined4 *)FUN_0c689664(8);
                iVar12 = *piVar20;
                *piVar20 = (int)puVar3;
                if (iVar12 == 0) {
                  piVar16 = (int *)0x2;
                  *puVar3 = 0;
                  piVar20[1] = 2;
                  goto LAB_0c969924;
                }
                piVar16 = (int *)0x2;
                goto LAB_0c96990e;
              }
              if (piVar16 == (int *)0x0) {
                piVar16 = (int *)0x1;
              }
              uVar25 = (int)piVar16 - 1U & (uint)piVar16;
              goto joined_r0x0c9698f4;
            }
            piVar14 = (int *)((int)piVar24 + -1);
            uVar25 = (uint)piVar24 & (uint)piVar14;
            if (uVar25 == 0) {
              unaff_r10 = (int *)*piVar20;
              piVar23 = (int *)((uint)piVar16 & (uint)piVar14);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            else {
              piVar23 = piVar16;
              if (piVar24 <= piVar16) {
                piVar23 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
              }
              unaff_r10 = (int *)*piVar20;
              puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
            }
            if ((puVar3 == (undefined4 *)0x0) || (piVar15 = (int *)*puVar3, piVar15 == (int *)0x0))
            {
              fVar30 = (float)piVar20[4];
              fVar32 = (float)(piVar20[3] + 1);
              fVar31 = (float)piVar24 * fVar30;
              piVar9 = piVar14;
              if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar13 = piVar11;
            if (uVar25 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar25;
LAB_0c9688c8:
              piVar9 = (int *)piVar15[1];
              if (piVar16 != piVar9) {
                if (piVar24 <= piVar9) {
                  unaff_r10 = (int *)((uint)piVar9 / (uint)piVar24);
                  piVar9 = (int *)((int)piVar9 - (int)piVar24 * (int)unaff_r10);
                }
                if (piVar23 == piVar9) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar9 = (int *)piVar15[2];
              if ((int *)*piVar19 != piVar9) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar16 != (int *)piVar15[1]) {
                piVar9 = (int *)((uint)piVar14 & (uint)piVar15[1]);
                if (piVar23 == piVar9) {
                  piVar15 = (int *)*piVar15;
                  goto joined_r0x0c969d4e;
                }
                break;
              }
              piVar9 = (int *)*piVar19;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar15[2] == piVar9) goto LAB_0c9688d6;
              piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
            } while (piVar15 != (int *)0x0);
            unaff_r10 = (int *)0x0;
LAB_0c969b2c:
            fVar30 = (float)piVar20[4];
            fVar32 = (float)(piVar20[3] + 1);
            fVar31 = (float)piVar24 * fVar30;
            if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar14 = (int *)((int)piVar24 * 2);
            if (piVar24 < (int *)0x3) goto LAB_0c969d10;
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (uVar25 != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            piVar16 = piVar14;
            if (piVar14 < piVar13) {
              piVar16 = piVar13;
            }
            if (piVar16 == (int *)0x1) {
              piVar16 = (int *)0x2;
            }
            else {
              if (((int)piVar16 - 1U & (uint)piVar16) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
              if (piVar24 < piVar16) goto LAB_0c9698f8;
              if (piVar24 <= piVar16) goto LAB_0c9699b4;
            }
            fVar30 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            unaff_r10 = piVar16;
            if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
              piVar14 = (int *)FUN_0c14b6ec(piVar14);
              if (piVar16 < piVar14) {
LAB_0c969e64:
                unaff_r10 = piVar14;
                if (piVar24 <= piVar14) goto LAB_0c9699b0;
LAB_0c969e6a:
                cVar29 = SBORROW4((int)unaff_r10,0x40000000);
                cVar28 = (int)(unaff_r10 + -0x10000000) < 0;
                if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                goto LAB_0c96a406;
              }
LAB_0c969bd0:
              if (piVar16 != (int *)0x0) goto LAB_0c969e6a;
              iVar12 = *piVar20;
              *piVar20 = 0;
              if (iVar12 == 0) {
                piVar20[1] = 0;
                unaff_r10 = (int *)0x0;
              }
              else {
                FUN_0c688864(iVar12,piVar20[1] << 2);
                unaff_r10 = (int *)*piVar20;
                piVar20[1] = 0;
              }
              piVar24 = (int *)0x0;
              piVar14 = (int *)0xffffffff;
              piVar16 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar16 = (int *)((uint)piVar16 & (uint)piVar14);
              puVar3 = (undefined4 *)unaff_r10[(int)piVar16];
              uVar25 = 0;
              piVar9 = piVar14;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar14) {
              piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
              if (piVar16 < piVar14) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar14 <= piVar16) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar12 = *piVar20;
            *piVar20 = (int)puVar3;
            if (iVar12 == 0) {
              piVar20[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar12,piVar20[1] << 2);
              puVar3 = (undefined4 *)*piVar20;
              piVar20[1] = (int)unaff_r10;
            }
            uVar25 = 0;
            *puVar3 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar9 = (int *)piVar20[2];
              if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
              piVar24 = (int *)piVar9[1];
              goto LAB_0c96a382;
            }
            iVar12 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)unaff_r10 * 4 != iVar12);
            piVar9 = (int *)piVar20[2];
            if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
            uVar25 = (int)unaff_r10 - 1;
            piVar24 = (int *)piVar9[1];
            if ((uVar25 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*piVar20 + ((uint)piVar24 & uVar25) * 4) = 0x2013db04;
              uVar26 = (uint)piVar24 & uVar25;
              piVar24 = (int *)*piVar9;
              while (piVar16 = piVar24, piVar16 != (int *)0x0) {
                uVar21 = piVar16[1] & uVar25;
                if (uVar21 != uVar26) {
                  if (*(int *)(*piVar20 + uVar21 * 4) == 0) {
                    *(int **)(*piVar20 + uVar21 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar16;
                    *piVar16 = **(int **)(*piVar20 + uVar21 * 4);
                    **(undefined4 **)(*piVar20 + uVar21 * 4) = piVar16;
                    piVar16 = piVar9;
                    uVar21 = uVar26;
                  }
                }
                uVar26 = uVar21;
                piVar9 = piVar16;
                piVar24 = (int *)*piVar16;
              }
              goto LAB_0c9699b0;
            }
            if (unaff_r10 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)unaff_r10 * ((uint)piVar24 / (uint)unaff_r10));
            }
          } while( true );
        }
        piVar24 = (int *)0x13;
        piStack_c = piVar8;
        piStack_10 = piVar20;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar10 = *piVar24;
      *(int *)((int)register0x00000054 + 0x14) = piVar24[4];
      iVar12 = piVar24[3];
      piVar24[4] = 0x3f800000;
      *piVar24 = 0;
      uVar25 = piVar24[1];
      piVar11 = (int *)piVar24[2];
      piVar24[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar10;
      *(uint *)((int)register0x00000054 + 8) = uVar25;
      piVar24[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar11;
      piVar24[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar12;
      if (iVar12 != 0) {
        uVar26 = piVar11[1];
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar26 = uVar26 & uVar25 - 1;
        }
        else if (uVar25 <= uVar26) {
          uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
        }
        *(undefined1 **)(iVar10 + uVar26 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar24[3] != 0) {
          uVar25 = piVar24[1];
          uVar26 = *(uint *)(piVar24[2] + 4);
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar26 = uVar26 & uVar25 - 1;
          }
          else if (uVar25 <= uVar26) {
            uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
          }
          *(int **)(*piVar24 + uVar26 * 4) = piVar24 + 2;
        }
        piVar11 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar11 == (int *)0x0) goto LAB_0c96a4b8;
      piVar20 = (int *)*piVar11;
      if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar11) {
      piVar9 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
      unaff_r9 = (int *)(1 << ((uint)piVar9 & 0xff));
      piVar11 = piVar8;
      if (piVar8 < unaff_r9) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar11 <= piVar8) goto LAB_0c9697fa;
    piVar11 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = param_4;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
  iVar12 = *unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar12 == 0) {
    unaff_r11[1] = (int)piVar11;
  }
  else {
    iVar10 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar12,iVar10 << 2);
    puVar3 = (undefined4 *)*unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar11;
  }
  uVar25 = 0;
  *puVar3 = 0;
  if (piVar11 == (int *)0x1) {
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 == (int *)0x0) goto LAB_0c96915a;
    piVar8 = (int *)piVar24[1];
    goto LAB_0c96a296;
  }
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)piVar11 * 4 != iVar12);
  piVar24 = (int *)unaff_r11[2];
  if (piVar24 == (int *)0x0) goto LAB_0c96915a;
  uVar25 = (int)piVar11 - 1;
  piVar8 = (int *)piVar24[1];
  if ((uVar25 & (uint)piVar11) == 0) goto LAB_0c96a296;
  if (piVar11 <= piVar8) {
    piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013daf0;
  piVar9 = (int *)*piVar24;
joined_r0x0c96940e:
  do {
    piVar14 = piVar9;
    if (piVar14 == (int *)0x0) goto LAB_0c96915a;
    piVar13 = (int *)piVar14[1];
    if (piVar11 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
    }
    if (piVar13 != piVar8) {
      if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
        *piVar24 = *piVar14;
        *piVar14 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar14;
        piVar9 = (int *)*piVar24;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
    }
    piVar9 = (int *)*piVar14;
    piVar24 = piVar14;
    piVar8 = piVar13;
  } while( true );
LAB_0c96967a:
  uVar26 = (uint)piVar9 & uVar25;
  *(undefined4 *)(*unaff_r11 + uVar26 * 4) = 0x2013daf0;
  piVar8 = (int *)*piVar24;
  while (piVar9 = piVar8, piVar9 != (int *)0x0) {
    uVar21 = piVar9[1] & uVar25;
    if (uVar21 != uVar26) {
      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar21 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar9;
        *piVar9 = **(int **)(*unaff_r11 + uVar21 * 4);
        **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar9;
        piVar9 = piVar24;
        uVar21 = uVar26;
      }
    }
    piVar24 = piVar9;
    uVar26 = uVar21;
    piVar8 = (int *)*piVar9;
  }
  goto LAB_0c96915a;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar24, piVar24 != (int *)0x0) {
LAB_0c9688e4:
    piVar24 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar24;
      if (piVar24 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar9 = (int *)(unaff_r7 + 0x138);
    piVar8 = (int *)piVar20[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar24 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    piVar11 = piVar8;
    if (piVar8 != (int *)0x0) {
      uVar25 = (int)piVar8 - 1;
      piVar9 = (int *)((uint)piVar8 & uVar25);
      if (piVar9 == (int *)0x0) {
        piVar16 = (int *)((uint)piVar24 & uVar25);
      }
      else {
        piVar16 = piVar24;
        if (piVar8 <= piVar24) {
          piVar16 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
        }
      }
      piVar11 = (int *)((int)piVar16 << 2);
      piVar14 = *(int **)(*piVar20 + (int)piVar16 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (piVar9 == (int *)0x0) {
          do {
            if (piVar24 == (int *)piVar14[1]) {
              piVar9 = (int *)piVar14[2];
              if (piVar24 == piVar9) goto joined_r0x0c968e44;
            }
            else {
              piVar9 = (int *)((uint)piVar14[1] & uVar25);
              if (piVar16 != piVar9) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar9 = (int *)piVar14[1];
            if (piVar24 == piVar9) {
              piVar9 = (int *)piVar14[2];
              if (piVar24 == piVar9) goto joined_r0x0c968e44;
            }
            else {
              if (piVar8 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar8 * ((uint)piVar9 / (uint)piVar8));
              }
              if (piVar16 != piVar9) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar16 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar16 + 2;
    unaff_r11 = unaff_r10;
    if (piVar14 != (int *)0x0) {
      iVar12 = unaff_r10[-6];
      piVar16[2] = unaff_r10[-7];
      iVar10 = unaff_r10[-5];
      piVar16[3] = iVar12;
      piVar16[4] = iVar10;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar9 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar9 < (int *)0xb) {
          *(char *)(piVar16 + 5) = (char)((int)piVar9 << 1);
          iVar12 = (int)piVar16 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar9,0x11);
          cVar28 = (int)piVar9 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar9) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar9;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar9 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
          uVar25 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar9 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar9;
          piVar14[5] = iVar12;
          piVar14[3] = uVar25 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar9 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r10[-3];
        iVar10 = unaff_r10[-2];
        piVar16[5] = unaff_r10[-4];
        piVar16[6] = iVar12;
        piVar16[7] = iVar10;
      }
      piVar9 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar30 = (float)piVar20[4];
    fVar32 = (float)(piVar20[3] + 1);
    fVar31 = (float)piVar8 * fVar30;
    piVar16[1] = (int)piVar24;
    *piVar16 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar8 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *piVar20;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar12 + (int)piVar11);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar9 = (int *)*puVar3;
      *piVar16 = (int)piVar9;
      *puVar3 = piVar16;
    }
    else {
      piVar14 = (int *)((int)piVar8 * 2);
      if (piVar8 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar11 < piVar14) {
        piVar11 = piVar14;
      }
      if (piVar11 == (int *)0x1) {
        piVar8 = (int *)piVar20[1];
        if ((int *)0x1 < piVar8) {
          piVar11 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *piVar20;
        *piVar20 = (int)puVar3;
        if (iVar12 != 0) {
          piVar11 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        piVar11 = (int *)0x2;
        piVar20[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar9 = (int *)*piVar20;
          *(undefined4 *)((int)piVar9 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)piVar11 * 4);
        piVar8 = (int *)piVar20[2];
        if (piVar8 != (int *)0x0) {
          piVar9 = (int *)((int)piVar11 + -1);
          piVar14 = (int *)piVar8[1];
          if (((uint)piVar9 & (uint)piVar11) != 0) {
            if (piVar11 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar11 * ((uint)piVar14 / (uint)piVar11));
            }
            piVar9 = (int *)0x2013db04;
            *(undefined4 *)(*piVar20 + (int)piVar14 * 4) = 0x2013db04;
            piVar13 = (int *)*piVar8;
joined_r0x0c96925e:
            if (piVar13 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar13[1];
                if (piVar11 <= piVar19) {
                  piVar9 = (int *)((uint)piVar19 / (uint)piVar11);
                  piVar19 = (int *)((int)piVar19 - (int)piVar11 * (int)piVar9);
                }
                if (piVar19 != piVar14) {
                  piVar9 = (int *)*piVar20;
                  if (piVar9[(int)piVar19] != 0) goto code_r0x0c96926e;
                  piVar9[(int)piVar19] = (int)piVar8;
                }
                piVar23 = (int *)*piVar13;
                piVar14 = piVar19;
                piVar8 = piVar13;
                piVar13 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar20 + ((uint)piVar14 & (uint)piVar9) * 4) = 0x2013db04;
          uVar25 = (uint)piVar14 & (uint)piVar9;
          piVar11 = (int *)*piVar8;
          while (piVar14 = piVar11, piVar14 != (int *)0x0) {
            uVar26 = piVar14[1] & (uint)piVar9;
            if (uVar26 != uVar25) {
              if (*(int *)(*piVar20 + uVar26 * 4) == 0) {
                *(int **)(*piVar20 + uVar26 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar14;
                *piVar14 = **(int **)(*piVar20 + uVar26 * 4);
                **(undefined4 **)(*piVar20 + uVar26 * 4) = piVar14;
                uVar26 = uVar25;
                piVar14 = piVar8;
              }
            }
            uVar25 = uVar26;
            piVar8 = piVar14;
            piVar11 = (int *)*piVar14;
          }
        }
LAB_0c9692a6:
        piVar8 = (int *)piVar20[1];
      }
      else {
        if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
          piVar11 = (int *)FUN_0c14b6ec(piVar11);
        }
        piVar8 = (int *)piVar20[1];
        if (piVar8 < piVar11) {
          cVar29 = SBORROW4((int)piVar11,0x40000000);
          cVar28 = (int)(piVar11 + -0x10000000) < 0;
          if (piVar11 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
            iVar12 = *piVar20;
            *piVar20 = (int)puVar3;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,piVar20[1] << 2);
              puVar3 = (undefined4 *)*piVar20;
            }
            piVar9 = (int *)0x0;
            piVar20[1] = (int)piVar11;
            *puVar3 = 0;
            if (piVar11 != (int *)0x1) goto LAB_0c969226;
            piVar8 = (int *)piVar20[2];
            if (piVar8 != (int *)0x0) {
              piVar9 = (int *)0x0;
              piVar14 = (int *)piVar8[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (piVar11 < piVar8) {
          fVar30 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar14 = piVar11;
          if ((piVar8 < (int *)0x3) || (((int)piVar8 - 1U & (uint)piVar8) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (piVar11 < piVar13) {
LAB_0c96959a:
              piVar14 = piVar13;
              if (piVar8 <= piVar13) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar11 == (int *)0x0) {
                iVar12 = *piVar20;
                *piVar20 = 0;
                if (iVar12 == 0) {
                  piVar20[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,piVar20[1] << 2);
                  iVar12 = *piVar20;
                  piVar20[1] = 0;
                }
                piVar8 = (int *)0x0;
                piVar11 = (int *)((int)piVar24 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar14,0x40000000);
            cVar28 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar13) {
              piVar9 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)piVar9 & 0xff));
              if (piVar11 < piVar13) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar13 <= piVar11) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar12 = *piVar20;
          piVar11 = *(int **)(unaff_r7 + 0x1c);
          *piVar20 = (int)puVar3;
          if (iVar12 == 0) {
            piVar20[1] = (int)piVar11;
          }
          else {
            iVar10 = piVar20[1];
            *(int **)(unaff_r7 + 0x1c) = piVar11;
            FUN_0c688864(iVar12,iVar10 << 2);
            piVar11 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*piVar20;
            piVar20[1] = (int)piVar11;
          }
          piVar9 = (int *)0x0;
          *puVar3 = 0;
          if (piVar11 == (int *)0x1) {
            piVar8 = (int *)piVar20[2];
            if (piVar8 != (int *)0x0) {
              piVar14 = (int *)piVar8[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar14 * 4 - iVar12 != 0);
            piVar8 = (int *)piVar20[2];
            if (piVar8 != (int *)0x0) {
              piVar9 = (int *)((int)piVar11 + -1);
              piVar14 = (int *)piVar8[1];
              if (((uint)piVar9 & (uint)piVar11) != 0) {
                if (piVar11 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar11 * ((uint)piVar14 / (uint)piVar11));
                }
                piVar9 = (int *)*piVar20;
                piVar9[(int)piVar14] = 0x2013db04;
                piVar13 = (int *)*piVar8;
joined_r0x0c96953a:
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar9 = (int *)piVar13[1];
                    if (piVar11 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)piVar11 * ((uint)piVar9 / (uint)piVar11));
                    }
                    if (piVar9 != piVar14) {
                      if (*(int *)(*piVar20 + (int)piVar9 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar20 + (int)piVar9 * 4) = piVar8;
                    }
                    piVar19 = (int *)*piVar13;
                    piVar8 = piVar13;
                    piVar13 = piVar19;
                    piVar14 = piVar9;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar20 + ((uint)piVar14 & (uint)piVar9) * 4) = 0x2013db04;
              uVar25 = (uint)piVar14 & (uint)piVar9;
              piVar11 = (int *)*piVar8;
              while (piVar14 = piVar11, piVar14 != (int *)0x0) {
                uVar26 = piVar14[1] & (uint)piVar9;
                if (uVar26 != uVar25) {
                  if (*(int *)(*piVar20 + uVar26 * 4) == 0) {
                    *(int **)(*piVar20 + uVar26 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar14;
                    *piVar14 = **(undefined4 **)(*piVar20 + uVar26 * 4);
                    **(int **)(*piVar20 + uVar26 * 4) = (int)piVar14;
                    piVar14 = piVar8;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar8 = piVar14;
                piVar11 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *piVar20;
      if (((int)piVar8 - 1U & (uint)piVar8) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piVar8 - 1U);
LAB_0c96931c:
        piVar11 = (int *)((int)piVar24 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar24 < piVar8) goto LAB_0c96931c;
      piVar11 = (int *)(((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8)) * 4);
      puVar3 = *(undefined4 **)(iVar12 + (int)piVar11);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar10 = piVar20[2];
      piVar20[2] = (int)piVar16;
      *piVar16 = iVar10;
      *(undefined4 *)(iVar12 + (int)piVar11) = 0x2013db04;
      if (*piVar16 != 0) {
        piVar24 = *(int **)(*piVar16 + 4);
        if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar8 - 1U);
        }
        else if (piVar8 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
        }
        piVar9 = (int *)*piVar20;
        piVar9[(int)piVar24] = (int)piVar16;
      }
    }
    piVar20[3] = piVar20[3] + 1;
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
  piVar24 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar20 = piRam2013daec;
  puVar3 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar3;
  uVar4 = puVar3[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar20 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar24] = 0;
      piVar16 = piRam2013daf0;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar20 != piVar24);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar16 != (int *)0x0) {
      piVar11 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      pbVar18 = (byte *)(piVar16 + 2);
      FUN_0c15daf8(pbVar18,iVar12);
      piVar20 = (int *)(uint)*pbVar18;
      bVar27 = -1 < (int)piVar20 << 0x1f;
      if (bVar27) {
        piVar20 = (int *)(uint)(*pbVar18 >> 1);
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar12 + 0xc);
      if (bVar27) {
        pbVar17 = (byte *)((int)piVar16 + 9);
      }
      else {
        piVar20 = (int *)piVar16[3];
        pbVar17 = (byte *)piVar16[4];
      }
      unaff_r10 = (int *)*piVar16;
      piVar8 = piVar20;
      if ((int *)0x3 < piVar20) {
        pbVar22 = pbVar17;
        piVar24 = piVar20;
        do {
          pbVar5 = pbVar22 + 4;
          piVar24 = (int *)((int)piVar24 * 0x5bd1e995 ^
                           (*(int *)pbVar22 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar22 = pbVar5;
        } while (pbVar5 != pbVar17 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
        piVar8 = (int *)((uint)piVar20 & 3);
        pbVar17 = pbVar17 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
        piVar20 = piVar24;
      }
      if (piVar8 == (int *)0x2) {
LAB_0c969a64:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar17[1] << 8);
LAB_0c968a1e:
        piVar20 = (int *)(((uint)*pbVar17 ^ (uint)piVar20) * 0x5bd1e995);
      }
      else {
        if (piVar8 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar17[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar8 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar25 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar9 = (int *)(uVar25 ^ uVar25 >> 0xf);
      piVar16[1] = (int)piVar9;
      piVar24 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar31 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
          piVar20 = (int *)0x0;
LAB_0c969cca:
          piVar9 = (int *)((int)piVar20 + 1);
        }
        else {
          piVar9 = (int *)0x1;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar20 < piVar9) {
          piVar20 = piVar9;
        }
        if (piVar20 == (int *)0x1) {
          if ((int *)0x1 < piVar24) {
            piVar20 = (int *)0x2;
            piVar9 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar16;
          piVar24 = (int *)FUN_0c689664(8);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            piVar20 = (int *)0x2;
            piVar8 = piRam2013dae8;
            piRam2013dae8 = piVar24;
            goto LAB_0c968b62;
          }
          piVar20 = (int *)0x2;
          piRam2013dae8 = piVar24;
          *piVar24 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar12 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
            piVar8 = piRam2013daf0;
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)piVar20 * 4);
          piVar24 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar25 = (int)piVar20 - 1;
            piVar9 = (int *)piRam2013daf0[1];
            if ((uVar25 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
              }
              piRam2013dae8[(int)piVar9] = 0x2013daf0;
              piVar14 = (int *)*piVar8;
joined_r0x0c968bc0:
              piVar24 = piRam2013daec;
              if (piVar14 != (int *)0x0) {
                do {
                  piVar24 = (int *)piVar14[1];
                  if (piVar20 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20))
                    ;
                  }
                  if (piVar24 != piVar9) {
                    if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar24] = (int)piVar8;
                  }
                  piVar13 = (int *)*piVar14;
                  piVar8 = piVar14;
                  piVar14 = piVar13;
                  piVar9 = piVar24;
                  piVar24 = piRam2013daec;
                  if (piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar20 = piRam2013daf0;
            piRam2013dae8[(uint)piVar9 & uVar25] = 0x2013daf0;
            uVar26 = (uint)piVar9 & uVar25;
            piVar24 = (int *)*piVar20;
            while (piVar8 = piVar24, piVar24 = piRam2013daec, piVar8 != (int *)0x0) {
              uVar21 = piVar8[1] & uVar25;
              if (uVar21 != uVar26) {
                if (piRam2013dae8[uVar21] == 0) {
                  piRam2013dae8[uVar21] = (int)piVar20;
                }
                else {
                  *piVar20 = *piVar8;
                  *piVar8 = *(int *)piRam2013dae8[uVar21];
                  *(int **)piRam2013dae8[uVar21] = piVar8;
                  piVar8 = piVar20;
                  uVar21 = uVar26;
                }
              }
              uVar26 = uVar21;
              piVar20 = piVar8;
              piVar24 = (int *)*piVar8;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar9 = (int *)((int)piVar20 + -1);
          if (((uint)piVar9 & (uint)piVar20) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar16;
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
            piVar16 = *(int **)(unaff_r7 + 0x18);
            piVar24 = piRam2013daec;
          }
          if (piVar24 < piVar20) {
            cVar29 = SBORROW4((int)piVar20,0x40000000);
            cVar28 = (int)(piVar20 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar16;
            if (piVar20 < (int *)0x40000000) {
              piVar24 = (int *)FUN_0c689664((int)piVar20 << 2);
              piVar16 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar8 = piRam2013dae8;
              piRam2013dae8 = piVar24;
              if (bVar27) {
LAB_0c968b62:
                piVar24 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar16;
                FUN_0c688864(piVar8,(int)piVar24 << 2);
                piVar16 = *(int **)(unaff_r7 + 0x18);
              }
              uVar25 = 0;
              piRam2013daec = piVar20;
              *piRam2013dae8 = 0;
              if (piVar20 != (int *)0x1) goto LAB_0c968b82;
              piVar24 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar9 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (piVar20 < piVar24) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar25 = (int)piVar24 - 1;
        piVar9 = (int *)piVar16[1];
        uVar26 = (uint)piVar24 & uVar25;
        piVar13 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar25 = (int)piRam2013daec - 1;
      uVar26 = (uint)piRam2013daec & uVar25;
      *(uint *)(unaff_r7 + 0x14) = uVar25;
      piVar20 = piRam2013dae8;
      if (uVar26 == 0) {
        piVar14 = (int *)(uVar25 & (uint)piVar9);
      }
      else {
        piVar14 = piVar9;
        if (piVar24 <= piVar9) {
          piVar14 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
        }
      }
      piVar13 = piRam2013dae8;
      if (((undefined4 *)piRam2013dae8[(int)piVar14] != (undefined4 *)0x0) &&
         (piVar8 = *(int **)piRam2013dae8[(int)piVar14], piVar8 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar25;
        *(int **)(unaff_r7 + 0xc) = piVar16;
        *(uint *)(unaff_r7 + 0x18) = uVar26;
        *(int **)(unaff_r7 + 4) = piVar20;
        do {
          piVar20 = (int *)piVar8[1];
          if (piVar9 != piVar20) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar14 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c968ad0;
                piVar20 = (int *)piVar8[1];
              } while (piVar9 != piVar20);
            }
            else {
              do {
                if (piVar24 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
                }
                if ((piVar14 != piVar20) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar20 = (int *)piVar8[1];
              } while (piVar9 != piVar20);
            }
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar25 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar25 != *pbVar18 >> 1) goto LAB_0c968aca;
            iVar12 = (int)piVar16 + 9;
LAB_0c96989a:
            if (uVar25 != 0) {
              pcVar7 = (char *)(iVar12 + -1);
              piVar20 = piVar8 + 2;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar20 != *pcVar7) break;
                if ((int)piVar8 + (uVar25 - (int)piVar20) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar25 = piVar8[3];
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar16[3] == uVar25) {
              iVar12 = piVar16[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar10 = piVar8[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar25 == *pbVar18 >> 1) {
            iVar10 = piVar8[4];
            iVar12 = (int)piVar16 + 9;
FUN_0c968ac0:
            iVar12 = FUN_0c130b48(iVar10,iVar12);
            if (iVar12 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
LAB_0c968ad0:
        uVar25 = *(uint *)(unaff_r7 + 8);
        uVar26 = *(uint *)(unaff_r7 + 0x18);
        piVar13 = *(int **)(unaff_r7 + 4);
        piVar16 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar31 = (float)(uRam2013daf4 + 1);
      fVar30 = (float)piVar24 * fRam2013daf8;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
        if (uVar26 == 0) goto LAB_0c969ae0;
        if (piVar24 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
        }
        piVar20 = (int *)piVar13[(int)piVar9];
        if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar16 = (int)piRam2013daf0;
        piRam2013daf0 = piVar16;
        piRam2013dae8[(int)piVar9] = 0x2013daf0;
        if (*piVar16 != 0) {
          piVar20 = *(int **)(*piVar16 + 4);
          if (uVar26 == 0) {
            piVar20 = (int *)((uint)piVar20 & uVar25);
          }
          else if (piVar24 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
          }
          piRam2013dae8[(int)piVar20] = (int)piVar16;
        }
      }
      else {
        piVar20 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) goto LAB_0c969cca;
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar24) != 0) {
          piVar20 = (int *)((int)piVar20 + 1);
        }
        if (piVar20 < piVar9) {
          piVar20 = piVar9;
        }
        if (piVar20 != (int *)0x1) goto LAB_0c968b36;
        piVar20 = (int *)0x2;
LAB_0c969a76:
        fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        piVar8 = piVar20;
        if (((int *)0x2 < piVar24) &&
           (piVar9 = (int *)((int)piVar24 + -1), ((uint)piVar9 & (uint)piVar24) == 0)) {
          if ((int *)0x1 < piVar14) {
            piVar9 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
            piVar14 = (int *)(1 << ((uint)piVar9 & 0xff));
            if (piVar20 < piVar14) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar9 = piVar14;
          if (piVar14 <= piVar20) goto LAB_0c969aac;
          piVar8 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar16;
          piVar9 = (int *)FUN_0c689664((int)piVar8 * 4);
          piVar24 = piRam2013daec;
          piVar20 = piRam2013dae8;
          piVar16 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar16;
            FUN_0c688864(piVar20,(int)piVar24 << 2);
            piVar16 = *(int **)(unaff_r7 + 0x18);
          }
          uVar25 = 0;
          piRam2013daec = piVar8;
          *piRam2013dae8 = 0;
          if (piVar8 == (int *)0x1) {
            piVar24 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar20 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar8 = piRam2013daf0;
              piRam2013dae8[(uint)piVar20 & uVar25] = 0x2013daf0;
              uVar26 = (uint)piVar20 & uVar25;
              piVar20 = (int *)*piVar8;
              while (piVar9 = piVar20, piVar24 = piRam2013daec, piVar9 != (int *)0x0) {
                uVar21 = piVar9[1] & uVar25;
                if (uVar21 != uVar26) {
                  if (piRam2013dae8[uVar21] == 0) {
                    piRam2013dae8[uVar21] = (int)piVar8;
                  }
                  else {
                    *piVar8 = *piVar9;
                    *piVar9 = *(int *)piRam2013dae8[uVar21];
                    *(int **)piRam2013dae8[uVar21] = piVar9;
                    piVar9 = piVar8;
                    uVar21 = uVar26;
                  }
                }
                uVar26 = uVar21;
                piVar8 = piVar9;
                piVar20 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
              piVar9 = piRam2013daf0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar8 * 4 - iVar12 != 0);
            piVar24 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar25 = (int)piVar8 - 1;
              piVar20 = (int *)piRam2013daf0[1];
              if ((uVar25 & (uint)piVar8) == 0) goto LAB_0c96a31e;
              if (piVar8 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar8 * ((uint)piVar20 / (uint)piVar8));
              }
              piRam2013dae8[(int)piVar20] = 0x2013daf0;
              piVar14 = (int *)*piVar9;
              piVar24 = piRam2013daec;
              while (piVar13 = piVar14, piRam2013daec = piVar24, piVar13 != (int *)0x0) {
                piVar24 = (int *)piVar13[1];
                if (piVar8 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
                }
                if (piVar24 != piVar20) {
                  if (piRam2013dae8[(int)piVar24] == 0) {
                    piRam2013dae8[(int)piVar24] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar13;
                    *piVar13 = *(int *)piRam2013dae8[(int)piVar24];
                    *(int **)piRam2013dae8[(int)piVar24] = piVar13;
                    piVar13 = piVar9;
                    piVar24 = piVar20;
                  }
                }
                piVar20 = piVar24;
                piVar24 = piRam2013daec;
                piVar9 = piVar13;
                piVar14 = (int *)*piVar13;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        piVar14 = (int *)FUN_0c14b6ec(piVar14);
        piVar16 = *(int **)(unaff_r7 + 0x18);
        if (piVar20 < piVar14) {
LAB_0c969d7e:
          bVar27 = piVar24 <= piVar14;
          piVar8 = piVar14;
          piVar24 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar29 = SBORROW4((int)piVar8,0x40000000);
          cVar28 = (int)(piVar8 + -0x10000000) < 0;
          if (piVar8 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar14 = piRam2013daec;
        piVar24 = piRam2013dae8;
        if (piVar20 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar13 = piRam2013dae8;
        piRam2013dae8 = piVar20;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar16;
          FUN_0c688864(piVar24,(int)piVar14 << 2);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          piVar13 = piRam2013dae8;
        }
        piVar24 = (int *)0x0;
        uVar25 = 0xffffffff;
        piVar9 = (int *)piVar16[1];
        piRam2013daec = piVar20;
LAB_0c969ae0:
        piVar9 = (int *)((uint)piVar9 & uVar25);
        piVar20 = (int *)piVar13[(int)piVar9];
        uVar26 = 0;
        if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar16 = *piVar20;
        *piVar20 = (int)piVar16;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      if (unaff_r10 == (int *)0x0) {
        if (iVar12 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar16 = unaff_r10;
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
  uVar26 = *(uint *)(pbVar17 + 3);
  pbVar18 = *(byte **)(pbVar17 + 7);
  uVar25 = uVar26;
  if (uVar26 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar22 = pbVar18 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar5 = pbVar18;
  uVar21 = uVar25;
  do {
    pbVar6 = pbVar5 + 4;
    uVar21 = (int)unaff_r10 * uVar21 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar5 ^ (uint)((int)unaff_r10 * *(int *)pbVar5) >> 0x18);
    pbVar5 = pbVar6;
  } while (pbVar6 != pbVar22);
  uVar26 = uVar25 & 3;
  if (uVar26 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar26 == 3) {
    uVar21 = uVar21 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar26 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar8 = (int *)piVar20[1];
  piVar24 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar8 = *piVar13;
  *piVar13 = **(int **)(*piVar20 + (int)piVar19 * 4);
  piVar9 = (int *)*piVar20;
  *(int **)piVar9[(int)piVar19] = piVar13;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar8 = *piVar13;
  *piVar13 = **(int **)(*piVar20 + (int)piVar9 * 4);
  piVar9 = *(int **)(*piVar20 + (int)piVar9 * 4);
  *piVar9 = (int)piVar13;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar8 = *piVar14;
  *piVar14 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar14;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar25 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar20;
  uVar25 = (uint)piVar24 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar16 < (int *)((int)piVar14 + 1)) {
    piVar16 = (int *)((int)piVar14 + 1);
  }
  uVar25 = (int)piVar16 - 1U & (uint)piVar16;
joined_r0x0c9698f4:
  if (uVar25 != 0) {
LAB_0c969d32:
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    piVar24 = (int *)piVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar16,0x40000000);
  cVar28 = (int)(piVar16 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
  iVar12 = *piVar20;
  *piVar20 = (int)puVar3;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,piVar20[1] << 2);
    puVar3 = (undefined4 *)*piVar20;
  }
  piVar20[1] = (int)piVar16;
  *puVar3 = 0;
  if (piVar16 == (int *)0x1) {
    piVar24 = (int *)piVar20[2];
    if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
    uVar25 = 0;
    piVar9 = (int *)piVar24[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar12 = 4;
  do {
    *(undefined4 *)(*piVar20 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)piVar16 * 4);
  piVar24 = (int *)piVar20[2];
  if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
  uVar25 = (int)piVar16 - 1;
  piVar9 = (int *)piVar24[1];
  if ((uVar25 & (uint)piVar16) != 0) {
    if (piVar16 <= piVar9) {
      piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
    }
    *(undefined4 *)(*piVar20 + (int)piVar9 * 4) = 0x2013db04;
    piVar14 = (int *)*piVar24;
joined_r0x0c969960:
    if (piVar14 != (int *)0x0) {
      do {
        piVar13 = piVar14;
        piVar19 = (int *)piVar13[1];
        if (piVar16 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
        }
        if (piVar19 != piVar9) {
          if (*(int *)(*piVar20 + (int)piVar19 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar20 + (int)piVar19 * 4) = piVar24;
        }
        piVar14 = (int *)*piVar13;
        piVar9 = piVar19;
        piVar24 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar20 + ((uint)piVar9 & uVar25) * 4) = 0x2013db04;
  uVar26 = (uint)piVar9 & uVar25;
  piVar16 = (int *)*piVar24;
  while (piVar9 = piVar16, piVar9 != (int *)0x0) {
    uVar21 = piVar9[1] & uVar25;
    if (uVar21 != uVar26) {
      if (*(int *)(*piVar20 + uVar21 * 4) == 0) {
        *(int **)(*piVar20 + uVar21 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar9;
        *piVar9 = **(undefined4 **)(*piVar20 + uVar21 * 4);
        **(int **)(*piVar20 + uVar21 * 4) = (int)piVar9;
        piVar9 = piVar24;
        uVar21 = uVar26;
      }
    }
    uVar26 = uVar21;
    piVar24 = piVar9;
    piVar16 = (int *)*piVar9;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar24 = *piVar13;
  *piVar13 = **(int **)(*piVar20 + (int)piVar19 * 4);
  **(undefined4 **)(*piVar20 + (int)piVar19 * 4) = piVar13;
  piVar14 = (int *)*piVar24;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar20;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar11;
    if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
    FUN_0c688864(piVar11,0x24);
    piVar11 = piVar20;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & uVar25) * 4) = 0x2013daf0;
  uVar26 = (uint)piVar8 & uVar25;
  piVar8 = (int *)*piVar24;
  while (piVar9 = piVar8, piVar9 != (int *)0x0) {
    uVar21 = piVar9[1] & uVar25;
    if (uVar21 != uVar26) {
      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar21 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
        **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar9;
        piVar9 = piVar24;
        uVar21 = uVar26;
      }
    }
    uVar26 = uVar21;
    piVar24 = piVar9;
    piVar8 = (int *)*piVar9;
  }
LAB_0c96915a:
  piVar24 = (int *)unaff_r11[1];
  unaff_r9 = piVar11;
LAB_0c96915e:
  iVar12 = *unaff_r11;
  if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
    piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
LAB_0c9692fa:
    iVar10 = (int)piVar20 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar10;
LAB_0c968fb8:
    piVar11 = *(int **)(iVar12 + iVar10);
    if (piVar11 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
    *piVar16 = unaff_r11[2];
    iVar10 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)piVar16;
    *(undefined4 *)(iVar12 + iVar10) = 0x2013daf0;
    if (*piVar16 != 0) {
      piVar11 = *(int **)(*piVar16 + 4);
      if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar24 * ((uint)piVar11 / (uint)piVar24));
      }
      *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar16;
    }
  }
  else {
    if (piVar20 < piVar24) goto LAB_0c9692fa;
    iVar10 = ((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar10;
    piVar11 = *(int **)(iVar12 + iVar10);
    if (piVar11 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
    *piVar16 = *piVar11;
    *piVar11 = (int)piVar16;
  }
  param_3 = unaff_r11[3] + 1;
  goto code_r0x0c968fd0;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar20 = (int *)*unaff_r10;
  while( true ) {
    piVar24 = piVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 2);
    piVar20 = (int *)*piVar24;
    unaff_r10 = piVar24;
  }
LAB_0c968cbe:
  piVar20 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar8 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar8 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar9 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar8;
  uRam2013dae4 = uVar2;
  if ((int)piVar9 < 0) {
    if (piVar8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar8 << 1);
      iVar12 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar8,0x11);
      cVar28 = (int)piVar8 + 0x11 < 0;
      if ((int *)0xffffffef < piVar8) goto LAB_0c96a406;
      iVar12 = FUN_0c689664((uint)(piVar8 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar8 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar8;
      *(int *)(unaff_r7 + 0xb4) = iVar12;
    }
    func_0x0ca00680(iVar12,uVar2,(int)piVar8 + 1);
  }
  else {
    *piVar20 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar8;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(piVar20,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


