// FUN_0c9690a0 @ 0xc9690a0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9690a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *extraout_r1;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *unaff_r4;
  int *piVar18;
  int *piVar19;
  byte *pbVar20;
  int *unaff_r5;
  int *piVar21;
  uint uVar22;
  int unaff_r7;
  uint uVar23;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar24;
  bool bVar25;
  char cVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c9690a0:
  iVar3 = *unaff_r11;
  iVar14 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)param_3;
  if (iVar3 == 0) goto LAB_0c9690be;
LAB_0c9690ac:
  iVar7 = unaff_r11[1];
  *(int *)(unaff_r7 + 0x18) = iVar14;
  FUN_0c688864(iVar3,iVar7 << 2);
  param_3 = (undefined4 *)*unaff_r11;
  iVar14 = *(int *)(unaff_r7 + 0x18);
LAB_0c9690be:
  uVar22 = 0;
  unaff_r11[1] = (int)unaff_r5;
  *param_3 = 0;
  if (unaff_r5 == (int *)0x1) {
    piVar8 = (int *)unaff_r11[2];
    if (piVar8 == (int *)0x0) goto LAB_0c96915a;
    piVar24 = (int *)piVar8[1];
    goto LAB_0c96967a;
  }
LAB_0c9690cc:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r5 * 4 - iVar3 != 0);
  piVar8 = (int *)unaff_r11[2];
  if (piVar8 != (int *)0x0) {
    uVar22 = (int)unaff_r5 - 1;
    piVar24 = (int *)piVar8[1];
    if ((uVar22 & (uint)unaff_r5) != 0) {
      if (unaff_r5 <= piVar24) {
        piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar24 * 4) = 0x2013daf0;
      piVar10 = (int *)*piVar8;
joined_r0x0c96910c:
      do {
        if (piVar10 == (int *)0x0) goto LAB_0c96915a;
        piVar11 = (int *)piVar10[1];
        if (unaff_r5 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
        if (piVar11 != piVar24) {
          if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) {
            *piVar8 = *piVar10;
            *piVar10 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = piVar10;
            piVar10 = (int *)*piVar8;
            goto joined_r0x0c96910c;
          }
          *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar8;
        }
        piVar8 = piVar10;
        piVar10 = (int *)*piVar10;
        piVar24 = piVar11;
      } while( true );
    }
LAB_0c96967a:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar24 & uVar22) * 4) = 0x2013daf0;
    uVar23 = (uint)piVar24 & uVar22;
    piVar24 = (int *)*piVar8;
    while (piVar10 = piVar24, piVar10 != (int *)0x0) {
      uVar17 = piVar10[1] & uVar22;
      if (uVar17 != uVar23) {
        if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar17 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar10;
          *piVar10 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
          **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar10;
          piVar10 = piVar8;
          uVar17 = uVar23;
        }
      }
      uVar23 = uVar17;
      piVar8 = piVar10;
      piVar24 = (int *)*piVar10;
    }
  }
LAB_0c96915a:
  do {
    piVar24 = (int *)unaff_r11[1];
    piVar8 = unaff_r9;
LAB_0c96915e:
    iVar3 = *unaff_r11;
    if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar24 - 1U);
LAB_0c9692fa:
      iVar7 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x18) = iVar7;
      goto LAB_0c968fb8;
    }
    if (unaff_r4 < piVar24) goto LAB_0c9692fa;
    iVar7 = ((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar7;
    piVar10 = *(int **)(iVar3 + iVar7);
    if (piVar10 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
    *unaff_r8 = unaff_r11[2];
    iVar7 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar3 + iVar7) = 0x2013daf0;
    unaff_r9 = piVar8;
    if (*unaff_r8 != 0) {
      piVar8 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
        piVar8 = (int *)((uint)piVar8 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)piVar24 * ((uint)piVar8 / (uint)piVar24));
      }
      *(int **)(*unaff_r11 + (int)piVar8 * 4) = unaff_r8;
    }
LAB_0c968fca:
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar13 = (byte *)(iVar14 + 0x10);
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar12 = pbVar13;
    if ((int)((uint)*(byte *)(iVar14 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar12 = pbVar13;
    uVar22 = uVar23;
    if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
    uVar17 = uVar23;
    pbVar20 = pbVar13;
    uVar22 = uVar23;
    if (uVar23 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar17 = uVar17 ^ (uint)pbVar20[1] << 8;
LAB_0c968eb6:
    uVar17 = (int)unaff_r10 * (*pbVar20 ^ uVar17);
LAB_0c968ebe:
    uVar23 = (int)unaff_r10 * (uVar17 ^ uVar17 >> 0xd);
    piVar24 = (int *)unaff_r11[1];
    unaff_r4 = (int *)(uVar23 ^ uVar23 >> 0xf);
    if (piVar24 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar23 = (int)piVar24 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar23;
      if (((uint)piVar24 & uVar23) == 0) {
        unaff_r9 = (int *)((uint)unaff_r4 & uVar23);
      }
      else {
        unaff_r9 = unaff_r4;
        if (piVar24 <= unaff_r4) {
          unaff_r9 = (int *)((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24));
        }
      }
      piVar8 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar23;
        *(byte **)(unaff_r7 + 0xc) = pbVar12;
        *(byte **)(unaff_r7 + 0x10) = pbVar13;
        do {
          piVar10 = (int *)piVar8[1];
          if (unaff_r4 != piVar10) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((unaff_r9 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c968f50;
                piVar10 = (int *)piVar8[1];
              } while (unaff_r4 != piVar10);
            }
            else {
              do {
                if (piVar24 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar24 * ((uint)piVar10 / (uint)piVar24));
                }
                if ((unaff_r9 != piVar10) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c968f50;
                piVar10 = (int *)piVar8[1];
              } while (unaff_r4 != piVar10);
            }
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar8[3] == uVar22) &&
               (iVar3 = FUN_0c130b48(piVar8[4],*(undefined4 *)(unaff_r7 + 0x10),uVar22), iVar3 == 0)
               ) {
LAB_0c969046:
              iVar14 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar10 = piVar8 + 2;
            while( true ) {
              piVar10 = (int *)((int)piVar10 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar10 != *pcVar9) break;
              if ((char *)((int)(piVar8 + 2) + ((uint)(bVar1 >> 1) - (int)piVar10)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
LAB_0c968f50:
        pbVar12 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar12;
    unaff_r8 = (int *)FUN_0c689664(0x18);
    unaff_r5 = unaff_r8 + 2;
    iVar14 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      piVar10 = (int *)((uint)*(byte *)(iVar14 + -1) << 0x1f);
      if ((int)piVar10 < 0) {
        unaff_r9 = *(int **)(iVar14 + 3);
        uVar2 = *(undefined4 *)(iVar14 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)unaff_r8 + 9;
        }
        else {
          cVar27 = SCARRY4((int)unaff_r9,0x11);
          cVar26 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar14;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar14 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar22 = *(uint *)(unaff_r7 + 0x14);
          unaff_r8[4] = iVar3;
          unaff_r8[2] = uVar22 | 1;
          unaff_r8[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar14;
        func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
        iVar14 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar14 + 3);
        iVar7 = *(int *)(iVar14 + 7);
        *unaff_r5 = *(int *)(iVar14 + -1);
        unaff_r8[3] = iVar3;
        unaff_r8[4] = iVar7;
      }
      *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(iVar14 + 0xb);
    }
    fVar28 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)piVar24 * fVar28;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = 0;
    piVar8 = unaff_r9;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar24 != (int *)0x0) {
        iVar3 = *unaff_r11;
        iVar7 = *(int *)(unaff_r7 + 0x18);
        goto LAB_0c968fb8;
      }
      piVar10 = (int *)0x1;
    }
    else {
      piVar10 = (int *)((int)piVar24 * 2);
      if (piVar24 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r5 < piVar10) {
      unaff_r5 = piVar10;
    }
    if (unaff_r5 == (int *)0x1) {
      piVar24 = (int *)unaff_r11[1];
      if (piVar24 < (int *)0x2) {
        *(int *)(unaff_r7 + 0x18) = iVar14;
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar16;
        if (iVar3 == 0) {
          unaff_r5 = (int *)0x2;
          *puVar16 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c9690cc;
        }
        unaff_r5 = (int *)0x2;
        goto LAB_0c9690ac;
      }
      unaff_r5 = (int *)0x2;
      piVar10 = (int *)0x1;
    }
    else {
      piVar10 = (int *)((int)unaff_r5 + -1);
      if (((uint)piVar10 & (uint)unaff_r5) != 0) {
        *(int *)(unaff_r7 + 0x18) = iVar14;
        unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
        iVar14 = *(int *)(unaff_r7 + 0x18);
      }
      piVar24 = (int *)unaff_r11[1];
      if (piVar24 < unaff_r5) {
        cVar27 = SBORROW4((int)unaff_r5,0x40000000);
        cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
        param_3 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
        goto code_r0x0c9690a0;
      }
    }
    if (piVar24 <= unaff_r5) goto LAB_0c96915e;
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if ((piVar24 < (int *)0x3) ||
       (piVar10 = (int *)((int)piVar24 + -1), ((uint)piVar10 & (uint)piVar24) != 0)) {
      *(int *)(unaff_r7 + 0x18) = iVar14;
      piVar8 = (int *)FUN_0c14b6ec();
      iVar14 = *(int *)(unaff_r7 + 0x18);
      if (unaff_r5 < piVar8) {
LAB_0c96946e:
        unaff_r9 = piVar8;
        if (piVar24 <= piVar8) goto LAB_0c96915a;
LAB_0c969386:
        cVar27 = SBORROW4((int)unaff_r9,0x40000000);
        cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
          piVar8 = (int *)heapcheck();
          if (cVar26 == cVar27) {
            if (cVar27 == '\0') {
              func_0x0cd64a0c();
              piVar8 = extraout_r1;
              do {
                *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013db04;
                piVar24 = (int *)*piVar10;
                while (piVar11 = piVar24, piVar11 != (int *)0x0) {
                  piVar18 = (int *)piVar11[1];
                  if (unaff_r10 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
                  }
                  if (piVar18 != piVar8) {
                    if (*(int *)(*unaff_r4 + (int)piVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar11;
                      *piVar11 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar11;
                      piVar18 = piVar8;
                      piVar11 = piVar10;
                    }
                  }
                  piVar8 = piVar18;
                  piVar10 = piVar11;
                  piVar24 = (int *)*piVar11;
                }
LAB_0c9699b0:
                piVar8 = (int *)unaff_r4[1];
LAB_0c9699b4:
                piVar11 = (int *)((int)piVar8 + -1);
                piVar24 = (int *)unaff_r11[1];
                unaff_r10 = (int *)*unaff_r4;
                uVar22 = (uint)piVar8 & (uint)piVar11;
LAB_0c9699c4:
                if (uVar22 == 0) goto LAB_0c969c00;
                if (piVar8 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
                }
                puVar16 = (undefined4 *)unaff_r10[(int)piVar24];
                piVar10 = piVar11;
joined_r0x0c9699dc:
                if (puVar16 == (undefined4 *)0x0) {
                  *unaff_r11 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r11;
                  *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
                  if (*unaff_r11 != 0) {
                    piVar24 = *(int **)(*unaff_r11 + 4);
                    if (uVar22 == 0) {
                      piVar24 = (int *)((uint)piVar24 & (uint)piVar10);
                    }
                    else if (piVar8 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8))
                      ;
                    }
                    piVar10 = (int *)*unaff_r4;
                    piVar10[(int)piVar24] = (int)unaff_r11;
                  }
                }
                else {
                  piVar10 = (int *)*puVar16;
                  *unaff_r11 = (int)piVar10;
                  *puVar16 = unaff_r11;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                piVar18 = unaff_r9;
LAB_0c9688d6:
                unaff_r11 = unaff_r5;
                unaff_r9 = piVar18;
                if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                unaff_r9 = piVar18 + 7;
                if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                piVar19 = unaff_r11 + 2;
                unaff_r11[2] = *piVar18;
                unaff_r11[3] = piVar18[1];
                unaff_r11[4] = piVar18[2];
                *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                FUN_0c15daf8(unaff_r11 + 5,piVar18 + 3);
                piVar24 = (int *)*piVar19;
                *(char *)(unaff_r11 + 8) = (char)piVar18[6];
                unaff_r5 = (int *)*unaff_r11;
                unaff_r11[1] = (int)piVar24;
                piVar8 = (int *)unaff_r4[1];
                if (piVar8 == (int *)0x0) {
                  fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0)
                  ;
                  piVar24 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (piVar24 < (int *)0x2) {
                    puVar16 = (undefined4 *)FUN_0c689664(8);
                    iVar3 = *unaff_r4;
                    *unaff_r4 = (int)puVar16;
                    if (iVar3 == 0) {
                      piVar24 = (int *)0x2;
                      *puVar16 = 0;
                      unaff_r4[1] = 2;
                      goto LAB_0c969924;
                    }
                    piVar24 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  if (piVar24 == (int *)0x0) {
                    piVar24 = (int *)0x1;
                  }
                  uVar22 = (int)piVar24 - 1U & (uint)piVar24;
                  goto joined_r0x0c9698f4;
                }
                piVar11 = (int *)((int)piVar8 + -1);
                uVar22 = (uint)piVar8 & (uint)piVar11;
                if (uVar22 == 0) {
                  unaff_r10 = (int *)*unaff_r4;
                  piVar15 = (int *)((uint)piVar24 & (uint)piVar11);
                  puVar16 = (undefined4 *)unaff_r10[(int)piVar15];
                }
                else {
                  piVar15 = piVar24;
                  if (piVar8 <= piVar24) {
                    piVar15 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
                  }
                  unaff_r10 = (int *)*unaff_r4;
                  puVar16 = (undefined4 *)unaff_r10[(int)piVar15];
                }
                if ((puVar16 == (undefined4 *)0x0) ||
                   (piVar21 = (int *)*puVar16, piVar21 == (int *)0x0)) {
                  fVar28 = (float)unaff_r4[4];
                  fVar30 = (float)(unaff_r4[3] + 1);
                  fVar29 = (float)piVar8 * fVar28;
                  piVar10 = piVar11;
                  if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                  goto LAB_0c969b54;
                  goto LAB_0c9699c4;
                }
                piVar18 = unaff_r9;
                if (uVar22 != 0) {
                  *(uint *)(unaff_r7 + 0x18) = uVar22;
LAB_0c9688c8:
                  piVar10 = (int *)piVar21[1];
                  if (piVar24 != piVar10) {
                    if (piVar8 <= piVar10) {
                      unaff_r10 = (int *)((uint)piVar10 / (uint)piVar8);
                      piVar10 = (int *)((int)piVar10 - (int)piVar8 * (int)unaff_r10);
                    }
                    if (piVar15 == piVar10) goto LAB_0c9688c0;
                    goto LAB_0c969b2a;
                  }
                  piVar10 = (int *)piVar21[2];
                  if ((int *)*piVar19 != piVar10) goto LAB_0c9688c0;
                  goto LAB_0c9688d6;
                }
                do {
                  if (piVar24 != (int *)piVar21[1]) {
                    piVar10 = (int *)((uint)piVar11 & (uint)piVar21[1]);
                    if (piVar15 == piVar10) {
                      piVar21 = (int *)*piVar21;
                      goto joined_r0x0c969d4e;
                    }
                    break;
                  }
                  piVar10 = (int *)*piVar19;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar21[2] == piVar10) goto LAB_0c9688d6;
                  piVar21 = (int *)*piVar21;
joined_r0x0c969d4e:
                } while (piVar21 != (int *)0x0);
                unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                fVar28 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar29 = (float)piVar8 * fVar28;
                if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c96a16e;
LAB_0c969b54:
                piVar11 = (int *)((int)piVar8 * 2);
                if (piVar8 < (int *)0x3) goto LAB_0c969d10;
                fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (uVar22 != 0) {
                  piVar11 = (int *)((int)piVar11 + 1);
                }
                piVar24 = piVar11;
                if (piVar11 < piVar18) {
                  piVar24 = piVar18;
                }
                if (piVar24 == (int *)0x1) {
                  piVar24 = (int *)0x2;
                }
                else {
                  if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                  if (piVar8 < piVar24) goto LAB_0c9698f8;
                  if (piVar8 <= piVar24) goto LAB_0c9699b4;
                }
                fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                unaff_r10 = piVar24;
                if ((piVar8 < (int *)0x3) || (((int)piVar8 - 1U & (uint)piVar8) != 0)) {
                  piVar11 = (int *)FUN_0c14b6ec(piVar11);
                  if (piVar24 < piVar11) {
LAB_0c969e64:
                    unaff_r10 = piVar11;
                    if (piVar8 <= piVar11) goto LAB_0c9699b0;
LAB_0c969e6a:
                    cVar27 = SBORROW4((int)unaff_r10,0x40000000);
                    cVar26 = (int)(unaff_r10 + -0x10000000) < 0;
                    if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                    goto LAB_0c96a406;
                  }
LAB_0c969bd0:
                  if (piVar24 != (int *)0x0) goto LAB_0c969e6a;
                  iVar3 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar3 == 0) {
                    unaff_r4[1] = 0;
                    unaff_r10 = (int *)0x0;
                  }
                  else {
                    FUN_0c688864(iVar3,unaff_r4[1] << 2);
                    unaff_r10 = (int *)*unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar8 = (int *)0x0;
                  piVar11 = (int *)0xffffffff;
                  piVar24 = (int *)unaff_r11[1];
LAB_0c969c00:
                  piVar24 = (int *)((uint)piVar24 & (uint)piVar11);
                  puVar16 = (undefined4 *)unaff_r10[(int)piVar24];
                  uVar22 = 0;
                  piVar10 = piVar11;
                  goto joined_r0x0c9699dc;
                }
                if ((int *)0x1 < piVar11) {
                  piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
                  if (piVar24 < piVar11) goto LAB_0c969e64;
                  goto LAB_0c969e6a;
                }
                if (piVar11 <= piVar24) goto LAB_0c969bd0;
                unaff_r10 = (int *)0x1;
LAB_0c969e72:
                puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                iVar3 = *unaff_r4;
                *unaff_r4 = (int)puVar16;
                if (iVar3 == 0) {
                  unaff_r4[1] = (int)unaff_r10;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  puVar16 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)unaff_r10;
                }
                uVar22 = 0;
                *puVar16 = 0;
                if (unaff_r10 == (int *)0x1) {
                  piVar10 = (int *)unaff_r4[2];
                  if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                  piVar8 = (int *)piVar10[1];
                  goto LAB_0c96a382;
                }
                iVar3 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)unaff_r10 * 4 != iVar3);
                piVar10 = (int *)unaff_r4[2];
                if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                uVar22 = (int)unaff_r10 - 1;
                piVar8 = (int *)piVar10[1];
                if ((uVar22 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & uVar22) * 4) = 0x2013db04;
                  uVar23 = (uint)piVar8 & uVar22;
                  piVar8 = (int *)*piVar10;
                  while (piVar24 = piVar8, piVar24 != (int *)0x0) {
                    uVar17 = piVar24[1] & uVar22;
                    if (uVar17 != uVar23) {
                      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar24;
                        *piVar24 = **(int **)(*unaff_r4 + uVar17 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar24;
                        piVar24 = piVar10;
                        uVar17 = uVar23;
                      }
                    }
                    uVar23 = uVar17;
                    piVar10 = piVar24;
                    piVar8 = (int *)*piVar24;
                  }
                  goto LAB_0c9699b0;
                }
                if (unaff_r10 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r10 * ((uint)piVar8 / (uint)unaff_r10));
                }
              } while( true );
            }
            piVar8 = (int *)0x13;
            piStack_c = unaff_r5;
            piStack_10 = unaff_r4;
            register0x00000054 = (BADSPACEBASE *)auStack_28;
          }
          iVar14 = *piVar8;
          *(int *)((int)register0x00000054 + 0x14) = piVar8[4];
          iVar3 = piVar8[3];
          piVar8[4] = 0x3f800000;
          *piVar8 = 0;
          uVar22 = piVar8[1];
          piVar24 = (int *)piVar8[2];
          piVar8[3] = 0;
          *(int *)((int)register0x00000054 + 4) = iVar14;
          *(uint *)((int)register0x00000054 + 8) = uVar22;
          piVar8[1] = 0;
          *(int **)((int)register0x00000054 + 0xc) = piVar24;
          piVar8[2] = 0;
          *(int *)((int)register0x00000054 + 0x10) = iVar3;
          if (iVar3 != 0) {
            uVar23 = piVar24[1];
            if ((uVar22 & uVar22 - 1) == 0) {
              uVar23 = uVar23 & uVar22 - 1;
            }
            else if (uVar22 <= uVar23) {
              uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
            }
            *(undefined1 **)(iVar14 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
            if (piVar8[3] != 0) {
              uVar22 = piVar8[1];
              uVar23 = *(uint *)(piVar8[2] + 4);
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar23 = uVar23 & uVar22 - 1;
              }
              else if (uVar22 <= uVar23) {
                uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
              }
              *(int **)(*piVar8 + uVar23 * 4) = piVar8 + 2;
            }
            piVar24 = *(int **)((int)register0x00000054 + 0xc);
          }
          if (piVar24 == (int *)0x0) goto LAB_0c96a4b8;
          piVar8 = (int *)*piVar24;
          if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
          goto LAB_0c96a488;
        }
        goto LAB_0c96938e;
      }
LAB_0c9697fa:
      unaff_r9 = unaff_r5;
      if (unaff_r5 != (int *)0x0) goto LAB_0c969386;
      iVar3 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar3 == 0) {
        unaff_r11[1] = 0;
        iVar3 = 0;
      }
      else {
        iVar7 = unaff_r11[1];
        *(int *)(unaff_r7 + 0x18) = iVar14;
        FUN_0c688864(iVar3,iVar7 << 2);
        iVar3 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[1] = 0;
      }
      iVar7 = (int)unaff_r4 << 2;
      piVar24 = (int *)0x0;
      *(int *)(unaff_r7 + 0x18) = iVar7;
LAB_0c968fb8:
      piVar10 = *(int **)(iVar3 + iVar7);
      if (piVar10 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *unaff_r8 = *piVar10;
      *piVar10 = (int)unaff_r8;
      unaff_r9 = piVar8;
      goto LAB_0c968fca;
    }
    if ((int *)0x1 < piVar11) {
      piVar10 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
      piVar8 = (int *)(1 << ((uint)piVar10 & 0xff));
      unaff_r9 = unaff_r5;
      if (unaff_r5 < piVar8) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar11 <= unaff_r5) goto LAB_0c9697fa;
    unaff_r9 = (int *)0x1;
LAB_0c96938e:
    *(int *)(unaff_r7 + 0x18) = iVar14;
    puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar3 = *unaff_r11;
    iVar14 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar16;
    if (iVar3 == 0) {
      unaff_r11[1] = (int)unaff_r9;
    }
    else {
      iVar7 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = iVar14;
      FUN_0c688864(iVar3,iVar7 << 2);
      puVar16 = (undefined4 *)*unaff_r11;
      iVar14 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[1] = (int)unaff_r9;
    }
    uVar22 = 0;
    *puVar16 = 0;
    if (unaff_r9 == (int *)0x1) {
      piVar8 = (int *)unaff_r11[2];
      if (piVar8 == (int *)0x0) goto LAB_0c96915a;
      piVar24 = (int *)piVar8[1];
      goto LAB_0c96a296;
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)unaff_r9 * 4 != iVar3);
    piVar8 = (int *)unaff_r11[2];
    if (piVar8 == (int *)0x0) goto LAB_0c96915a;
    uVar22 = (int)unaff_r9 - 1;
    piVar24 = (int *)piVar8[1];
    if ((uVar22 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
    if (unaff_r9 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar24 * 4) = 0x2013daf0;
    for (piVar10 = (int *)*piVar8; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      while( true ) {
        piVar11 = (int *)piVar10[1];
        if (unaff_r9 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
        }
        if (piVar11 == piVar24) goto LAB_0c969454;
        if (*(int *)(*unaff_r11 + (int)piVar11 * 4) == 0) break;
        *piVar8 = *piVar10;
        *piVar10 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = piVar10;
        piVar10 = (int *)*piVar8;
        if (piVar10 == (int *)0x0) goto LAB_0c96915a;
      }
      *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar8;
LAB_0c969454:
      piVar8 = piVar10;
      piVar24 = piVar11;
    }
  } while( true );
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar8, piVar8 != (int *)0x0) {
LAB_0c9688e4:
    piVar8 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar8;
      if (piVar8 == (int *)0x0) {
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
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar8 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar22 = (int)unaff_r5 - 1;
      piVar10 = (int *)((uint)unaff_r5 & uVar22);
      if (piVar10 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar8 & uVar22);
      }
      else {
        piVar24 = piVar8;
        if (unaff_r5 <= piVar8) {
          piVar24 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar8 == (int *)piVar11[1]) {
              piVar10 = (int *)piVar11[2];
              if (piVar8 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar11[1] & uVar22);
              if (piVar24 != piVar10) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar11[1];
            if (piVar8 == piVar10) {
              piVar10 = (int *)piVar11[2];
              if (piVar8 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
              }
              if (piVar24 != piVar10) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar24 + 2;
    unaff_r11 = unaff_r10;
    if (piVar11 != (int *)0x0) {
      iVar3 = unaff_r10[-6];
      piVar24[2] = unaff_r10[-7];
      iVar14 = unaff_r10[-5];
      piVar24[3] = iVar3;
      piVar24[4] = iVar14;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar10 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar10 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar10 << 1);
          iVar3 = (int)piVar24 + 0x15;
        }
        else {
          cVar27 = SCARRY4((int)piVar10,0x11);
          cVar26 = (int)piVar10 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar11;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x18);
          piVar11 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar11[4] = (int)piVar10;
          piVar11[5] = iVar3;
          piVar11[3] = uVar22 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar11;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar11 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r10[-3];
        iVar14 = unaff_r10[-2];
        piVar24[5] = unaff_r10[-4];
        piVar24[6] = iVar3;
        piVar24[7] = iVar14;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar11 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)unaff_r5 * fVar28;
    piVar24[1] = (int)piVar8;
    *piVar24 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *unaff_r4;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar16;
      *piVar24 = (int)piVar10;
      *puVar16 = piVar24;
    }
    else {
      piVar11 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar11) {
        unaff_r9 = piVar11;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar18 = (int *)piVar11[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)unaff_r9 * ((uint)piVar18 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013db04;
            piVar19 = (int *)*piVar11;
joined_r0x0c96925e:
            if (piVar19 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar19[1];
                if (unaff_r9 <= piVar15) {
                  piVar10 = (int *)((uint)piVar15 / (uint)unaff_r9);
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar15 != piVar18) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar15] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar15] = (int)piVar11;
                }
                piVar21 = (int *)*piVar19;
                piVar18 = piVar15;
                piVar11 = piVar19;
                piVar19 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & (uint)piVar10) * 4) = 0x2013db04;
          uVar22 = (uint)piVar18 & (uint)piVar10;
          piVar18 = (int *)*piVar11;
          while (piVar19 = piVar18, piVar19 != (int *)0x0) {
            uVar23 = piVar19[1] & (uint)piVar10;
            if (uVar23 != uVar22) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar19;
                *piVar19 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar19;
                uVar23 = uVar22;
                piVar19 = piVar11;
              }
            }
            uVar22 = uVar23;
            piVar11 = piVar19;
            piVar18 = (int *)*piVar19;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar16;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar16 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar18 = (int *)piVar11[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar11 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar18 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar18) {
LAB_0c96959a:
              piVar11 = piVar18;
              if (unaff_r5 <= piVar18) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  iVar3 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar8 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar11,0x40000000);
            cVar26 = (int)(piVar11 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar18) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
              piVar18 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar18) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar18 <= unaff_r9) goto LAB_0c96982e;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar11;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar3 = *unaff_r4;
          piVar18 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar16;
          if (iVar3 == 0) {
            unaff_r4[1] = (int)piVar18;
          }
          else {
            iVar14 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar18;
            FUN_0c688864(iVar3,iVar14 << 2);
            piVar18 = *(int **)(unaff_r7 + 0x1c);
            puVar16 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar18;
          }
          piVar10 = (int *)0x0;
          *puVar16 = 0;
          if (piVar18 == (int *)0x1) {
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar19 = (int *)piVar11[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar11 * 4 - iVar3 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar10 = (int *)((int)piVar18 + -1);
              piVar19 = (int *)piVar11[1];
              if (((uint)piVar10 & (uint)piVar18) != 0) {
                if (piVar18 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar18 * ((uint)piVar19 / (uint)piVar18));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar19] = 0x2013db04;
                piVar15 = (int *)*piVar11;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar15[1];
                    if (piVar18 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar18 * ((uint)piVar10 / (uint)piVar18));
                    }
                    if (piVar10 != piVar19) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar11;
                    }
                    piVar21 = (int *)*piVar15;
                    piVar11 = piVar15;
                    piVar15 = piVar21;
                    piVar19 = piVar10;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)piVar10) * 4) = 0x2013db04;
              uVar22 = (uint)piVar19 & (uint)piVar10;
              piVar18 = (int *)*piVar11;
              while (piVar19 = piVar18, piVar19 != (int *)0x0) {
                uVar23 = piVar19[1] & (uint)piVar10;
                if (uVar23 != uVar22) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar19;
                    *piVar19 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar19;
                    piVar19 = piVar11;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar11 = piVar19;
                piVar18 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar8 = (int *)((uint)piVar8 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar8 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar8 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5)) * 4);
      puVar16 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar14;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar8 = *(int **)(*piVar24 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar8 = (int *)((uint)piVar8 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar8] = (int)piVar24;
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
  piVar24 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar8 = piRam2013daec;
  puVar16 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar16;
  uVar4 = puVar16[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar8 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar24] = 0;
      piVar11 = piRam2013daf0;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar8 != piVar24);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar11 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      pbVar13 = (byte *)(piVar11 + 2);
      FUN_0c15daf8(pbVar13,iVar3);
      piVar8 = (int *)(uint)*pbVar13;
      bVar25 = -1 < (int)piVar8 << 0x1f;
      if (bVar25) {
        piVar8 = (int *)(uint)(*pbVar13 >> 1);
      }
      *(undefined1 *)(piVar11 + 5) = *(undefined1 *)(iVar3 + 0xc);
      if (bVar25) {
        pbVar12 = (byte *)((int)piVar11 + 9);
      }
      else {
        piVar8 = (int *)piVar11[3];
        pbVar12 = (byte *)piVar11[4];
      }
      unaff_r10 = (int *)*piVar11;
      unaff_r5 = piVar8;
      if ((int *)0x3 < piVar8) {
        pbVar20 = pbVar12;
        piVar24 = piVar8;
        do {
          pbVar5 = pbVar20 + 4;
          piVar24 = (int *)((int)piVar24 * 0x5bd1e995 ^
                           (*(int *)pbVar20 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar20 = pbVar5;
        } while (pbVar5 != pbVar12 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar8 & 3);
        pbVar12 = pbVar12 + ((uint)(piVar8 + -1) & 0xfffffffc) + 4;
        piVar8 = piVar24;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar12[1] << 8);
LAB_0c968a1e:
        piVar8 = (int *)(((uint)*pbVar12 ^ (uint)piVar8) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar12[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar22 = ((uint)piVar8 ^ (uint)piVar8 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)(uVar22 ^ uVar22 >> 0xf);
      piVar11[1] = (int)piVar24;
      piVar8 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar29 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar29) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar24 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar24 = (int *)0x1;
        }
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r4 < piVar24) {
          unaff_r4 = piVar24;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar8) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar11;
          piVar8 = (int *)FUN_0c689664(8);
          piVar11 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar24 = piRam2013dae8;
            piRam2013dae8 = piVar8;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar8;
          *piVar8 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
            piVar24 = piRam2013daf0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)unaff_r4 * 4);
          piVar8 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar22 = (int)unaff_r4 - 1;
            piVar10 = (int *)piRam2013daf0[1];
            if ((uVar22 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r4 * ((uint)piVar10 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar18 = (int *)*piVar24;
joined_r0x0c968bc0:
              piVar8 = piRam2013daec;
              if (piVar18 != (int *)0x0) {
                do {
                  piVar8 = (int *)piVar18[1];
                  if (unaff_r4 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)unaff_r4 * ((uint)piVar8 / (uint)unaff_r4));
                  }
                  if (piVar8 != piVar10) {
                    if (piRam2013dae8[(int)piVar8] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar8] = (int)piVar24;
                  }
                  piVar19 = (int *)*piVar18;
                  piVar24 = piVar18;
                  piVar18 = piVar19;
                  piVar10 = piVar8;
                  piVar8 = piRam2013daec;
                  if (piVar19 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar24 = piRam2013daf0;
            piRam2013dae8[(uint)piVar10 & uVar22] = 0x2013daf0;
            uVar23 = (uint)piVar10 & uVar22;
            piVar8 = (int *)*piVar24;
            while (piVar10 = piVar8, piVar8 = piRam2013daec, piVar10 != (int *)0x0) {
              uVar17 = piVar10[1] & uVar22;
              if (uVar17 != uVar23) {
                if (piRam2013dae8[uVar17] == 0) {
                  piRam2013dae8[uVar17] = (int)piVar24;
                }
                else {
                  *piVar24 = *piVar10;
                  *piVar10 = *(int *)piRam2013dae8[uVar17];
                  *(int **)piRam2013dae8[uVar17] = piVar10;
                  piVar10 = piVar24;
                  uVar17 = uVar23;
                }
              }
              uVar23 = uVar17;
              piVar24 = piVar10;
              piVar8 = (int *)*piVar10;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar11;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar11 = *(int **)(unaff_r7 + 0x18);
            piVar8 = piRam2013daec;
          }
          if (piVar8 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar11;
            if (unaff_r4 < (int *)0x40000000) {
              piVar8 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar11 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar24 = piRam2013dae8;
              piRam2013dae8 = piVar8;
              if (bVar25) {
LAB_0c968b62:
                piVar8 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar11;
                FUN_0c688864(piVar24,(int)piVar8 << 2);
                piVar11 = *(int **)(unaff_r7 + 0x18);
              }
              uVar22 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar8 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar10 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar8) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar22 = (int)piVar8 - 1;
        piVar24 = (int *)piVar11[1];
        uVar23 = (uint)piVar8 & uVar22;
        piVar10 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar22 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      piVar10 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar18 = (int *)(uVar22 & (uint)piVar24);
      }
      else {
        piVar18 = piVar24;
        if (piVar8 <= piVar24) {
          piVar18 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar18] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar18], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(int **)(unaff_r7 + 0xc) = piVar11;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar10;
        do {
          piVar10 = (int *)unaff_r5[1];
          if (piVar24 != piVar10) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar18 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar24 != piVar10);
            }
            else {
              do {
                if (piVar8 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar8 * ((uint)piVar10 / (uint)piVar8));
                }
                if ((piVar18 != piVar10) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar24 != piVar10);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar22 != *pbVar13 >> 1) goto LAB_0c968aca;
            iVar3 = (int)piVar11 + 9;
LAB_0c96989a:
            if (uVar22 != 0) {
              pcVar9 = (char *)(iVar3 + -1);
              piVar10 = unaff_r5 + 2;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar10 != *pcVar9) break;
                if ((int)unaff_r5 + (uVar22 - (int)piVar10) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar22 = unaff_r5[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar11[3] == uVar22) {
              iVar3 = piVar11[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar14 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar22 == *pbVar13 >> 1) {
            iVar14 = unaff_r5[4];
            iVar3 = (int)piVar11 + 9;
FUN_0c968ac0:
            iVar3 = FUN_0c130b48(iVar14,iVar3);
            if (iVar3 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar22 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar10 = *(int **)(unaff_r7 + 4);
        piVar11 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar8 * fRam2013daf8;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar8 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
        }
        piVar10 = (int *)piVar10[(int)piVar24];
        if (piVar10 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar11 = (int)piRam2013daf0;
        piRam2013daf0 = piVar11;
        piRam2013dae8[(int)piVar24] = 0x2013daf0;
        if (*piVar11 != 0) {
          piVar24 = *(int **)(*piVar11 + 4);
          if (uVar23 == 0) {
            piVar24 = (int *)((uint)piVar24 & uVar22);
          }
          else if (piVar8 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar8 * ((uint)piVar24 / (uint)piVar8));
          }
          piRam2013dae8[(int)piVar24] = (int)piVar11;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar8 * 2);
        if (piVar8 < (int *)0x3) goto LAB_0c969cca;
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar8) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar8) &&
           (piVar10 = (int *)((int)piVar8 + -1), ((uint)piVar10 & (uint)piVar8) == 0)) {
          if ((int *)0x1 < piVar24) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
            piVar24 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar24) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar24;
          if (piVar24 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar11;
          piVar10 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar24 = piRam2013daec;
          piVar8 = piRam2013dae8;
          piVar11 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar10;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar11;
            FUN_0c688864(piVar8,(int)piVar24 << 2);
            piVar11 = *(int **)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar8 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar24 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar10 = piRam2013daf0;
              piRam2013dae8[(uint)piVar24 & uVar22] = 0x2013daf0;
              uVar23 = (uint)piVar24 & uVar22;
              piVar8 = (int *)*piVar10;
              while (piVar24 = piVar8, piVar8 = piRam2013daec, piVar24 != (int *)0x0) {
                uVar17 = piVar24[1] & uVar22;
                if (uVar17 != uVar23) {
                  if (piRam2013dae8[uVar17] == 0) {
                    piRam2013dae8[uVar17] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar24;
                    *piVar24 = *(int *)piRam2013dae8[uVar17];
                    *(int **)piRam2013dae8[uVar17] = piVar24;
                    piVar24 = piVar10;
                    uVar17 = uVar23;
                  }
                }
                uVar23 = uVar17;
                piVar10 = piVar24;
                piVar8 = (int *)*piVar24;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
              piVar10 = piRam2013daf0;
              iVar3 = iVar3 + 4;
            } while ((int)unaff_r5 * 4 - iVar3 != 0);
            piVar8 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar22 = (int)unaff_r5 - 1;
              piVar24 = (int *)piRam2013daf0[1];
              if ((uVar22 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar24] = 0x2013daf0;
              piVar18 = (int *)*piVar10;
              piVar8 = piRam2013daec;
              while (piVar19 = piVar18, piRam2013daec = piVar8, piVar19 != (int *)0x0) {
                piVar8 = (int *)piVar19[1];
                if (unaff_r5 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                }
                if (piVar8 != piVar24) {
                  if (piRam2013dae8[(int)piVar8] == 0) {
                    piRam2013dae8[(int)piVar8] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar19;
                    *piVar19 = *(int *)piRam2013dae8[(int)piVar8];
                    *(int **)piRam2013dae8[(int)piVar8] = piVar19;
                    piVar19 = piVar10;
                    piVar8 = piVar24;
                  }
                }
                piVar24 = piVar8;
                piVar8 = piRam2013daec;
                piVar10 = piVar19;
                piVar18 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar11;
        piVar24 = (int *)FUN_0c14b6ec(piVar24);
        piVar11 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar24) {
LAB_0c969d7e:
          bVar25 = piVar8 <= piVar24;
          unaff_r5 = piVar24;
          piVar8 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)unaff_r5,0x40000000);
          cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar24 = piRam2013daec;
        piVar8 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar10 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar11;
          FUN_0c688864(piVar8,(int)piVar24 << 2);
          piVar11 = *(int **)(unaff_r7 + 0x18);
          piVar10 = piRam2013dae8;
        }
        piVar8 = (int *)0x0;
        uVar22 = 0xffffffff;
        piVar24 = (int *)piVar11[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar24 = (int *)((uint)piVar24 & uVar22);
        piVar10 = (int *)piVar10[(int)piVar24];
        uVar23 = 0;
        if (piVar10 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      if (unaff_r10 == (int *)0x0) {
        if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar11 = unaff_r10;
      if (iVar3 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar13 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar12 = pbVar13;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar12 + 3);
  pbVar13 = *(byte **)(pbVar12 + 7);
  uVar22 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar20 = pbVar13 + (uVar22 - 4 & 0xfffffffc) + 4;
  pbVar5 = pbVar13;
  uVar17 = uVar22;
  do {
    pbVar6 = pbVar5 + 4;
    uVar17 = (int)unaff_r10 * uVar17 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar5 ^ (uint)((int)unaff_r10 * *(int *)pbVar5) >> 0x18);
    pbVar5 = pbVar6;
  } while (pbVar6 != pbVar20);
  uVar23 = uVar22 & 3;
  if (uVar23 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar23 == 3) {
    uVar17 = uVar17 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar23 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar8 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar11 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar15] = piVar19;
  piVar19 = (int *)*piVar11;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar11 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar15;
  piVar15 = (int *)*piVar11;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar24 = *piVar18;
  *piVar18 = *(int *)piRam2013dae8[(int)piVar8];
  *(int **)piRam2013dae8[(int)piVar8] = piVar18;
  piVar18 = (int *)*piVar24;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar21 = (int *)*piVar21;
  if (piVar21 == (int *)0x0) {
LAB_0c969b2a:
    uVar22 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar22 = (uint)piVar8 & (uint)piVar11;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar24 < (int *)((int)piVar11 + 1)) {
    piVar24 = (int *)((int)piVar11 + 1);
  }
  uVar22 = (int)piVar24 - 1U & (uint)piVar24;
joined_r0x0c9698f4:
  if (uVar22 != 0) {
LAB_0c969d32:
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    piVar8 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar24,0x40000000);
  cVar26 = (int)(piVar24 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar16;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar16 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar24;
  *puVar16 = 0;
  if (piVar24 == (int *)0x1) {
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c9699b0;
    uVar22 = 0;
    piVar10 = (int *)piVar8[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar24 * 4);
  piVar8 = (int *)unaff_r4[2];
  if (piVar8 == (int *)0x0) goto LAB_0c9699b0;
  uVar22 = (int)piVar24 - 1;
  piVar10 = (int *)piVar8[1];
  if ((uVar22 & (uint)piVar24) != 0) {
    if (piVar24 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar24 * ((uint)piVar10 / (uint)piVar24));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
    piVar11 = (int *)*piVar8;
joined_r0x0c969960:
    if (piVar11 != (int *)0x0) {
      do {
        piVar18 = piVar11;
        piVar19 = (int *)piVar18[1];
        if (piVar24 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
        }
        if (piVar19 != piVar10) {
          if (*(int *)(*unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar8;
        }
        piVar11 = (int *)*piVar18;
        piVar10 = piVar19;
        piVar8 = piVar18;
        if ((int *)*piVar18 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & uVar22) * 4) = 0x2013db04;
  uVar23 = (uint)piVar10 & uVar22;
  piVar24 = (int *)*piVar8;
  while (piVar10 = piVar24, piVar10 != (int *)0x0) {
    uVar17 = piVar10[1] & uVar22;
    if (uVar17 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar10;
        *piVar10 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar10;
        piVar10 = piVar8;
        uVar17 = uVar23;
      }
    }
    uVar23 = uVar17;
    piVar8 = piVar10;
    piVar24 = (int *)*piVar10;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar8 = *piVar18;
  *piVar18 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar18;
  piVar11 = (int *)*piVar8;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar8;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar8 = (int *)*piVar24;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar8;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar24 & uVar22) * 4) = 0x2013daf0;
  uVar23 = (uint)piVar24 & uVar22;
  piVar24 = (int *)*piVar8;
  while (piVar10 = piVar24, piVar10 != (int *)0x0) {
    uVar17 = piVar10[1] & uVar22;
    if (uVar17 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar17 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar10;
        *piVar10 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
        **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar10;
        piVar10 = piVar8;
        uVar17 = uVar23;
      }
    }
    uVar23 = uVar17;
    piVar8 = piVar10;
    piVar24 = (int *)*piVar10;
  }
  goto LAB_0c96915a;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar8 = (int *)*unaff_r10;
  while( true ) {
    piVar24 = piVar8;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 2);
    piVar8 = (int *)*piVar24;
    unaff_r10 = piVar24;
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
  unaff_r5 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar10 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if ((int)piVar10 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar3 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)unaff_r5,0x11);
      cVar26 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c96a406;
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar2,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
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


