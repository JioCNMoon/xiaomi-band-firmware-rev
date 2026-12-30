// FUN_0c969080 @ 0xc969080  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969080(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  int *extraout_r1;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int *unaff_r4;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  int *unaff_r5;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int unaff_r7;
  uint uVar21;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar22;
  char in_ZR;
  bool bVar23;
  char cVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c969080:
  if (in_ZR == '\0') {
    *(int *)(unaff_r7 + 0x18) = param_4;
    unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
    param_4 = *(int *)(unaff_r7 + 0x18);
  }
  piVar19 = (int *)unaff_r11[1];
  if (unaff_r5 <= piVar19) goto LAB_0c96933c;
  cVar25 = SBORROW4((int)unaff_r5,0x40000000);
  cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
  *(int *)(unaff_r7 + 0x18) = param_4;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
  iVar4 = *unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar4 == 0) goto LAB_0c9690be;
LAB_0c9690ac:
  iVar8 = unaff_r11[1];
  *(int *)(unaff_r7 + 0x18) = param_4;
  FUN_0c688864(iVar4,iVar8 << 2);
  puVar3 = (undefined4 *)*unaff_r11;
  param_4 = *(int *)(unaff_r7 + 0x18);
LAB_0c9690be:
  uVar20 = 0;
  unaff_r11[1] = (int)unaff_r5;
  *puVar3 = 0;
  if (unaff_r5 == (int *)0x1) {
    piVar19 = (int *)unaff_r11[2];
    if (piVar19 == (int *)0x0) goto LAB_0c96915a;
    piVar22 = (int *)piVar19[1];
    goto LAB_0c96967a;
  }
LAB_0c9690cc:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r5 * 4 - iVar4 != 0);
  piVar19 = (int *)unaff_r11[2];
  if (piVar19 != (int *)0x0) {
    uVar20 = (int)unaff_r5 - 1;
    piVar22 = (int *)piVar19[1];
    if ((uVar20 & (uint)unaff_r5) != 0) {
      if (unaff_r5 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
      piVar11 = (int *)*piVar19;
joined_r0x0c96910c:
      do {
        if (piVar11 == (int *)0x0) goto LAB_0c96915a;
        piVar10 = (int *)piVar11[1];
        if (unaff_r5 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
        }
        if (piVar10 != piVar22) {
          if (*(int *)(*unaff_r11 + (int)piVar10 * 4) != 0) {
            *piVar19 = *piVar11;
            *piVar11 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4) = piVar11;
            piVar11 = (int *)*piVar19;
            goto joined_r0x0c96910c;
          }
          *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar19;
        }
        piVar19 = piVar11;
        piVar11 = (int *)*piVar11;
        piVar22 = piVar10;
      } while( true );
    }
LAB_0c96967a:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar20) * 4) = 0x2013daf0;
    uVar21 = (uint)piVar22 & uVar20;
    piVar22 = (int *)*piVar19;
    while (piVar11 = piVar22, piVar11 != (int *)0x0) {
      uVar14 = piVar11[1] & uVar20;
      if (uVar14 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
        }
        else {
          *piVar19 = *piVar11;
          *piVar11 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar11;
          piVar11 = piVar19;
          uVar14 = uVar21;
        }
      }
      uVar21 = uVar14;
      piVar19 = piVar11;
      piVar22 = (int *)*piVar11;
    }
  }
LAB_0c96915a:
  do {
    piVar19 = (int *)unaff_r11[1];
LAB_0c96915e:
    iVar4 = *unaff_r11;
    if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar19 - 1U);
LAB_0c9692fa:
      iVar8 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x18) = iVar8;
      goto LAB_0c968fb8;
    }
    if (unaff_r4 < piVar19) goto LAB_0c9692fa;
    iVar8 = ((int)unaff_r4 - (int)piVar19 * ((uint)unaff_r4 / (uint)piVar19)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar8;
    piVar22 = *(int **)(iVar4 + iVar8);
    if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
    *unaff_r8 = unaff_r11[2];
    iVar8 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar4 + iVar8) = 0x2013daf0;
    if (*unaff_r8 != 0) {
      piVar22 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar19 - 1U);
      }
      else if (piVar19 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
      }
      *(int **)(*unaff_r11 + (int)piVar22 * 4) = unaff_r8;
    }
LAB_0c968fca:
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    pbVar13 = (byte *)(param_4 + 0x10);
    if (iVar4 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar12 = pbVar13;
    if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar21 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar12 = pbVar13;
    uVar20 = uVar21;
    if (3 < uVar21) goto LAB_0c968e76;
LAB_0c969006:
    uVar14 = uVar21;
    pbVar17 = pbVar13;
    uVar20 = uVar21;
    if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar14 = uVar14 ^ (uint)pbVar17[1] << 8;
LAB_0c968eb6:
    uVar14 = (int)unaff_r10 * (*pbVar17 ^ uVar14);
LAB_0c968ebe:
    uVar21 = (int)unaff_r10 * (uVar14 ^ uVar14 >> 0xd);
    piVar19 = (int *)unaff_r11[1];
    unaff_r4 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piVar19 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar21 = (int)piVar19 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar19 & uVar21;
      if (((uint)piVar19 & uVar21) == 0) {
        unaff_r9 = (int *)((uint)unaff_r4 & uVar21);
      }
      else {
        unaff_r9 = unaff_r4;
        if (piVar19 <= unaff_r4) {
          unaff_r9 = (int *)((int)unaff_r4 - (int)piVar19 * ((uint)unaff_r4 / (uint)piVar19));
        }
      }
      piVar22 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(byte **)(unaff_r7 + 0xc) = pbVar12;
        *(byte **)(unaff_r7 + 0x10) = pbVar13;
        do {
          piVar11 = (int *)piVar22[1];
          if (unaff_r4 != piVar11) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((unaff_r9 != (int *)((uint)piVar11 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968f50;
                piVar11 = (int *)piVar22[1];
              } while (unaff_r4 != piVar11);
            }
            else {
              do {
                if (piVar19 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
                }
                if ((unaff_r9 != piVar11) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c968f50;
                piVar11 = (int *)piVar22[1];
              } while (unaff_r4 != piVar11);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar20) &&
               (iVar4 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x10),uVar20), iVar4 == 0
               )) {
LAB_0c969046:
              param_4 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar20 == bVar1 >> 1) {
            if (uVar20 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar11 = piVar22 + 2;
            while( true ) {
              piVar11 = (int *)((int)piVar11 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar11 != *pcVar9) break;
              if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar11)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
LAB_0c968f50:
        pbVar12 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar12;
    unaff_r8 = (int *)FUN_0c689664(0x18);
    unaff_r5 = unaff_r8 + 2;
    param_4 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        unaff_r9 = *(int **)(param_4 + 3);
        uVar2 = *(undefined4 *)(param_4 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
          iVar4 = (int)unaff_r8 + 9;
        }
        else {
          cVar25 = SCARRY4((int)unaff_r9,0x11);
          cVar24 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = param_4;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          param_4 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          unaff_r8[4] = iVar4;
          unaff_r8[2] = uVar20 | 1;
          unaff_r8[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = param_4;
        func_0x0ca00680(iVar4,uVar2,(int)unaff_r9 + 1);
        param_4 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar4 = *(int *)(param_4 + 3);
        iVar8 = *(int *)(param_4 + 7);
        *unaff_r5 = *(int *)(param_4 + -1);
        unaff_r8[3] = iVar4;
        unaff_r8[4] = iVar8;
      }
      *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
    }
    fVar26 = (float)unaff_r11[4];
    fVar28 = (float)(unaff_r11[3] + 1);
    fVar27 = (float)piVar19 * fVar26;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      if (piVar19 != (int *)0x0) {
        iVar4 = *unaff_r11;
        iVar8 = *(int *)(unaff_r7 + 0x18);
        goto LAB_0c968fb8;
      }
      piVar22 = (int *)0x1;
    }
    else {
      piVar22 = (int *)((int)piVar19 * 2);
      if (piVar19 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
    }
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (unaff_r5 < piVar22) {
      unaff_r5 = piVar22;
    }
    if (unaff_r5 != (int *)0x1) {
      param_3 = (int *)((int)unaff_r5 + -1);
      in_ZR = ((uint)param_3 & (uint)unaff_r5) == 0;
      goto code_r0x0c969080;
    }
    piVar19 = (int *)unaff_r11[1];
    if (piVar19 < (int *)0x2) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar3;
      if (iVar4 == 0) {
        unaff_r5 = (int *)0x2;
        *puVar3 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c9690cc;
      }
      unaff_r5 = (int *)0x2;
      goto LAB_0c9690ac;
    }
    unaff_r5 = (int *)0x2;
    param_3 = (int *)0x1;
LAB_0c96933c:
    if (piVar19 <= unaff_r5) goto LAB_0c96915e;
    fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    piVar22 = unaff_r5;
    if ((piVar19 < (int *)0x3) ||
       (param_3 = (int *)((int)piVar19 + -1), ((uint)param_3 & (uint)piVar19) != 0)) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      unaff_r9 = (int *)FUN_0c14b6ec();
      param_4 = *(int *)(unaff_r7 + 0x18);
      if (unaff_r5 < unaff_r9) {
LAB_0c96946e:
        piVar22 = unaff_r9;
        if (piVar19 <= unaff_r9) goto LAB_0c96915a;
LAB_0c969386:
        unaff_r9 = piVar22;
        cVar25 = SBORROW4((int)unaff_r9,0x40000000);
        cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
          piVar19 = (int *)heapcheck();
          if (cVar24 == cVar25) {
            if (cVar25 == '\0') {
              func_0x0cd64a0c();
              piVar19 = extraout_r1;
              do {
                *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013db04;
                piVar22 = (int *)*param_3;
                while (piVar11 = piVar22, piVar11 != (int *)0x0) {
                  piVar10 = (int *)piVar11[1];
                  if (unaff_r10 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 -
                                     (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
                  }
                  if (piVar10 != piVar19) {
                    if (*(int *)(*unaff_r4 + (int)piVar10 * 4) == 0) {
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar11;
                      *piVar11 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
                      **(undefined4 **)(*unaff_r4 + (int)piVar10 * 4) = piVar11;
                      piVar10 = piVar19;
                      piVar11 = param_3;
                    }
                  }
                  piVar19 = piVar10;
                  param_3 = piVar11;
                  piVar22 = (int *)*piVar11;
                }
LAB_0c9699b0:
                piVar19 = (int *)unaff_r4[1];
LAB_0c9699b4:
                piVar11 = (int *)((int)piVar19 + -1);
                piVar22 = (int *)unaff_r11[1];
                unaff_r10 = (int *)*unaff_r4;
                uVar20 = (uint)piVar19 & (uint)piVar11;
LAB_0c9699c4:
                if (uVar20 == 0) goto LAB_0c969c00;
                if (piVar19 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
                }
                puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
                param_3 = piVar11;
joined_r0x0c9699dc:
                if (puVar3 == (undefined4 *)0x0) {
                  *unaff_r11 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r11;
                  *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
                  if (*unaff_r11 != 0) {
                    piVar22 = *(int **)(*unaff_r11 + 4);
                    if (uVar20 == 0) {
                      piVar22 = (int *)((uint)piVar22 & (uint)param_3);
                    }
                    else if (piVar19 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
                    }
                    param_3 = (int *)*unaff_r4;
                    param_3[(int)piVar22] = (int)unaff_r11;
                  }
                }
                else {
                  param_3 = (int *)*puVar3;
                  *unaff_r11 = (int)param_3;
                  *puVar3 = unaff_r11;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                piVar10 = unaff_r9;
LAB_0c9688d6:
                unaff_r11 = unaff_r5;
                unaff_r9 = piVar10;
                if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                unaff_r9 = piVar10 + 7;
                if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                piVar15 = unaff_r11 + 2;
                unaff_r11[2] = *piVar10;
                unaff_r11[3] = piVar10[1];
                unaff_r11[4] = piVar10[2];
                *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                FUN_0c15daf8(unaff_r11 + 5,piVar10 + 3);
                piVar22 = (int *)*piVar15;
                *(char *)(unaff_r11 + 8) = (char)piVar10[6];
                unaff_r5 = (int *)*unaff_r11;
                unaff_r11[1] = (int)piVar22;
                piVar19 = (int *)unaff_r4[1];
                if (piVar19 == (int *)0x0) {
                  fVar26 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0)
                  ;
                  piVar22 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
                  if (piVar22 < (int *)0x2) {
                    puVar3 = (undefined4 *)FUN_0c689664(8);
                    iVar4 = *unaff_r4;
                    *unaff_r4 = (int)puVar3;
                    if (iVar4 == 0) {
                      piVar22 = (int *)0x2;
                      *puVar3 = 0;
                      unaff_r4[1] = 2;
                      goto LAB_0c969924;
                    }
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  if (piVar22 == (int *)0x0) {
                    piVar22 = (int *)0x1;
                  }
                  uVar20 = (int)piVar22 - 1U & (uint)piVar22;
                  goto joined_r0x0c9698f4;
                }
                piVar11 = (int *)((int)piVar19 + -1);
                uVar20 = (uint)piVar19 & (uint)piVar11;
                if (uVar20 == 0) {
                  unaff_r10 = (int *)*unaff_r4;
                  piVar16 = (int *)((uint)piVar22 & (uint)piVar11);
                  puVar3 = (undefined4 *)unaff_r10[(int)piVar16];
                }
                else {
                  piVar16 = piVar22;
                  if (piVar19 <= piVar22) {
                    piVar16 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19))
                    ;
                  }
                  unaff_r10 = (int *)*unaff_r4;
                  puVar3 = (undefined4 *)unaff_r10[(int)piVar16];
                }
                if ((puVar3 == (undefined4 *)0x0) ||
                   (piVar18 = (int *)*puVar3, piVar18 == (int *)0x0)) {
                  fVar26 = (float)unaff_r4[4];
                  fVar28 = (float)(unaff_r4[3] + 1);
                  fVar27 = (float)piVar19 * fVar26;
                  param_3 = piVar11;
                  if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
                  goto LAB_0c969b54;
                  goto LAB_0c9699c4;
                }
                piVar10 = unaff_r9;
                if (uVar20 != 0) {
                  *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                  param_3 = (int *)piVar18[1];
                  if (piVar22 != param_3) {
                    if (piVar19 <= param_3) {
                      unaff_r10 = (int *)((uint)param_3 / (uint)piVar19);
                      param_3 = (int *)((int)param_3 - (int)piVar19 * (int)unaff_r10);
                    }
                    if (piVar16 == param_3) goto LAB_0c9688c0;
                    goto LAB_0c969b2a;
                  }
                  param_3 = (int *)piVar18[2];
                  if ((int *)*piVar15 != param_3) goto LAB_0c9688c0;
                  goto LAB_0c9688d6;
                }
                do {
                  if (piVar22 != (int *)piVar18[1]) {
                    param_3 = (int *)((uint)piVar11 & (uint)piVar18[1]);
                    if (piVar16 == param_3) {
                      piVar18 = (int *)*piVar18;
                      goto joined_r0x0c969d4e;
                    }
                    break;
                  }
                  param_3 = (int *)*piVar15;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar18[2] == param_3) goto LAB_0c9688d6;
                  piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
                } while (piVar18 != (int *)0x0);
                unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                fVar26 = (float)unaff_r4[4];
                fVar28 = (float)(unaff_r4[3] + 1);
                fVar27 = (float)piVar19 * fVar26;
                if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27)))
                goto LAB_0c96a16e;
LAB_0c969b54:
                piVar11 = (int *)((int)piVar19 * 2);
                if (piVar19 < (int *)0x3) goto LAB_0c969d10;
                fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
                piVar10 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
                if (uVar20 != 0) {
                  piVar11 = (int *)((int)piVar11 + 1);
                }
                piVar22 = piVar11;
                if (piVar11 < piVar10) {
                  piVar22 = piVar10;
                }
                if (piVar22 == (int *)0x1) {
                  piVar22 = (int *)0x2;
                }
                else {
                  if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                  if (piVar19 < piVar22) goto LAB_0c9698f8;
                  if (piVar19 <= piVar22) goto LAB_0c9699b4;
                }
                fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar11 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
                unaff_r10 = piVar22;
                if ((piVar19 < (int *)0x3) || (((int)piVar19 - 1U & (uint)piVar19) != 0)) {
                  piVar11 = (int *)FUN_0c14b6ec(piVar11);
                  if (piVar22 < piVar11) {
LAB_0c969e64:
                    unaff_r10 = piVar11;
                    if (piVar19 <= piVar11) goto LAB_0c9699b0;
LAB_0c969e6a:
                    cVar25 = SBORROW4((int)unaff_r10,0x40000000);
                    cVar24 = (int)(unaff_r10 + -0x10000000) < 0;
                    if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                    goto LAB_0c96a406;
                  }
LAB_0c969bd0:
                  if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                  iVar4 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar4 == 0) {
                    unaff_r4[1] = 0;
                    unaff_r10 = (int *)0x0;
                  }
                  else {
                    FUN_0c688864(iVar4,unaff_r4[1] << 2);
                    unaff_r10 = (int *)*unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar19 = (int *)0x0;
                  piVar11 = (int *)0xffffffff;
                  piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                  piVar22 = (int *)((uint)piVar22 & (uint)piVar11);
                  puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
                  uVar20 = 0;
                  param_3 = piVar11;
                  goto joined_r0x0c9699dc;
                }
                if ((int *)0x1 < piVar11) {
                  piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
                  if (piVar22 < piVar11) goto LAB_0c969e64;
                  goto LAB_0c969e6a;
                }
                if (piVar11 <= piVar22) goto LAB_0c969bd0;
                unaff_r10 = (int *)0x1;
LAB_0c969e72:
                puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                iVar4 = *unaff_r4;
                *unaff_r4 = (int)puVar3;
                if (iVar4 == 0) {
                  unaff_r4[1] = (int)unaff_r10;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  puVar3 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)unaff_r10;
                }
                uVar20 = 0;
                *puVar3 = 0;
                if (unaff_r10 == (int *)0x1) {
                  param_3 = (int *)unaff_r4[2];
                  if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                  piVar19 = (int *)param_3[1];
                  goto LAB_0c96a382;
                }
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)unaff_r10 * 4 != iVar4);
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                uVar20 = (int)unaff_r10 - 1;
                piVar19 = (int *)param_3[1];
                if ((uVar20 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & uVar20) * 4) = 0x2013db04;
                  uVar21 = (uint)piVar19 & uVar20;
                  piVar19 = (int *)*param_3;
                  while (piVar22 = piVar19, piVar22 != (int *)0x0) {
                    uVar14 = piVar22[1] & uVar20;
                    if (uVar14 != uVar21) {
                      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
                      }
                      else {
                        *param_3 = *piVar22;
                        *piVar22 = **(int **)(*unaff_r4 + uVar14 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar22;
                        piVar22 = param_3;
                        uVar14 = uVar21;
                      }
                    }
                    uVar21 = uVar14;
                    param_3 = piVar22;
                    piVar19 = (int *)*piVar22;
                  }
                  goto LAB_0c9699b0;
                }
                if (unaff_r10 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 -
                                   (int)unaff_r10 * ((uint)piVar19 / (uint)unaff_r10));
                }
              } while( true );
            }
            piVar19 = (int *)0x13;
            piStack_c = unaff_r5;
            piStack_10 = unaff_r4;
            register0x00000054 = (BADSPACEBASE *)auStack_28;
          }
          iVar8 = *piVar19;
          *(int *)((int)register0x00000054 + 0x14) = piVar19[4];
          iVar4 = piVar19[3];
          piVar19[4] = 0x3f800000;
          *piVar19 = 0;
          uVar20 = piVar19[1];
          piVar22 = (int *)piVar19[2];
          piVar19[3] = 0;
          *(int *)((int)register0x00000054 + 4) = iVar8;
          *(uint *)((int)register0x00000054 + 8) = uVar20;
          piVar19[1] = 0;
          *(int **)((int)register0x00000054 + 0xc) = piVar22;
          piVar19[2] = 0;
          *(int *)((int)register0x00000054 + 0x10) = iVar4;
          if (iVar4 != 0) {
            uVar21 = piVar22[1];
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar21 = uVar21 & uVar20 - 1;
            }
            else if (uVar20 <= uVar21) {
              uVar21 = uVar21 - uVar20 * (uVar21 / uVar20);
            }
            *(undefined1 **)(iVar8 + uVar21 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
            if (piVar19[3] != 0) {
              uVar20 = piVar19[1];
              uVar21 = *(uint *)(piVar19[2] + 4);
              if ((uVar20 & uVar20 - 1) == 0) {
                uVar21 = uVar21 & uVar20 - 1;
              }
              else if (uVar20 <= uVar21) {
                uVar21 = uVar21 - uVar20 * (uVar21 / uVar20);
              }
              *(int **)(*piVar19 + uVar21 * 4) = piVar19 + 2;
            }
            piVar22 = *(int **)((int)register0x00000054 + 0xc);
          }
          if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
          piVar19 = (int *)*piVar22;
          if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
          goto LAB_0c96a488;
        }
        goto LAB_0c96938e;
      }
LAB_0c9697fa:
      if (unaff_r5 != (int *)0x0) goto LAB_0c969386;
      iVar4 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar4 == 0) {
        unaff_r11[1] = 0;
        iVar4 = 0;
      }
      else {
        iVar8 = unaff_r11[1];
        *(int *)(unaff_r7 + 0x18) = param_4;
        FUN_0c688864(iVar4,iVar8 << 2);
        iVar4 = *unaff_r11;
        param_4 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[1] = 0;
      }
      iVar8 = (int)unaff_r4 << 2;
      piVar19 = (int *)0x0;
      *(int *)(unaff_r7 + 0x18) = iVar8;
LAB_0c968fb8:
      piVar22 = *(int **)(iVar4 + iVar8);
      if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *unaff_r8 = *piVar22;
      *piVar22 = (int)unaff_r8;
      goto LAB_0c968fca;
    }
    if ((int *)0x1 < piVar11) {
      param_3 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
      unaff_r9 = (int *)(1 << ((uint)param_3 & 0xff));
      if (unaff_r5 < unaff_r9) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar11 <= unaff_r5) goto LAB_0c9697fa;
    unaff_r9 = (int *)0x1;
LAB_0c96938e:
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar4 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar4 == 0) {
      unaff_r11[1] = (int)unaff_r9;
    }
    else {
      iVar8 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = param_4;
      FUN_0c688864(iVar4,iVar8 << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[1] = (int)unaff_r9;
    }
    uVar20 = 0;
    *puVar3 = 0;
    if (unaff_r9 == (int *)0x1) {
      piVar19 = (int *)unaff_r11[2];
      if (piVar19 == (int *)0x0) goto LAB_0c96915a;
      piVar22 = (int *)piVar19[1];
      goto LAB_0c96a296;
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)unaff_r9 * 4 != iVar4);
    piVar19 = (int *)unaff_r11[2];
    if (piVar19 == (int *)0x0) goto LAB_0c96915a;
    uVar20 = (int)unaff_r9 - 1;
    piVar22 = (int *)piVar19[1];
    if ((uVar20 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
    if (unaff_r9 <= piVar22) {
      piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
    for (piVar11 = (int *)*piVar19; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      while( true ) {
        piVar10 = (int *)piVar11[1];
        if (unaff_r9 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
        }
        if (piVar10 == piVar22) goto LAB_0c969454;
        if (*(int *)(*unaff_r11 + (int)piVar10 * 4) == 0) break;
        *piVar19 = *piVar11;
        *piVar11 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4) = piVar11;
        piVar11 = (int *)*piVar19;
        if (piVar11 == (int *)0x0) goto LAB_0c96915a;
      }
      *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar19;
LAB_0c969454:
      piVar19 = piVar11;
      piVar22 = piVar10;
    }
  } while( true );
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar19, piVar19 != (int *)0x0) {
LAB_0c9688e4:
    piVar19 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar19;
      if (piVar19 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    param_3 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar19 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar20 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar20);
      if (param_3 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar19 & uVar20);
      }
      else {
        piVar22 = piVar19;
        if (unaff_r5 <= piVar19) {
          piVar22 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar22 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar19 == (int *)piVar11[1]) {
              param_3 = (int *)piVar11[2];
              if (piVar19 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar11[1] & uVar20);
              if (piVar22 != param_3) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar11[1];
            if (piVar19 == param_3) {
              param_3 = (int *)piVar11[2];
              if (piVar19 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar22 != param_3) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar22 + 2;
    unaff_r11 = unaff_r10;
    if (piVar11 != (int *)0x0) {
      iVar4 = unaff_r10[-6];
      piVar22[2] = unaff_r10[-7];
      iVar8 = unaff_r10[-5];
      piVar22[3] = iVar4;
      piVar22[4] = iVar8;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)param_3 << 1);
          iVar4 = (int)piVar22 + 0x15;
        }
        else {
          cVar25 = SCARRY4((int)param_3,0x11);
          cVar24 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar11;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar11 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar11[4] = (int)param_3;
          piVar11[5] = iVar4;
          piVar11[3] = uVar20 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar11;
        func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar11 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar4 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        piVar22[5] = unaff_r10[-4];
        piVar22[6] = iVar4;
        piVar22[7] = iVar8;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar11 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar26 = (float)unaff_r4[4];
    fVar28 = (float)(unaff_r4[3] + 1);
    fVar27 = (float)unaff_r5 * fVar26;
    piVar22[1] = (int)piVar19;
    *piVar22 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      if (unaff_r5 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar4 = *unaff_r4;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar3;
      *piVar22 = (int)param_3;
      *puVar3 = piVar22;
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
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (unaff_r9 < piVar11) {
        unaff_r9 = piVar11;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar4 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r9 * 4);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          param_3 = (int *)((int)unaff_r9 + -1);
          piVar10 = (int *)piVar11[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar11;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar16 = (int *)piVar15[1];
                if (unaff_r9 <= piVar16) {
                  param_3 = (int *)((uint)piVar16 / (uint)unaff_r9);
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * (int)param_3);
                }
                if (piVar16 != piVar10) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar16] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar16] = (int)piVar11;
                }
                piVar18 = (int *)*piVar15;
                piVar10 = piVar16;
                piVar11 = piVar15;
                piVar15 = piVar18;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & (uint)param_3) * 4) = 0x2013db04;
          uVar20 = (uint)piVar10 & (uint)param_3;
          piVar10 = (int *)*piVar11;
          while (piVar15 = piVar10, piVar15 != (int *)0x0) {
            uVar21 = piVar15[1] & (uint)param_3;
            if (uVar21 != uVar20) {
              if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar21 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar21 * 4);
                **(undefined4 **)(*unaff_r4 + uVar21 * 4) = piVar15;
                uVar21 = uVar20;
                piVar15 = piVar11;
              }
            }
            uVar20 = uVar21;
            piVar11 = piVar15;
            piVar10 = (int *)*piVar15;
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
          cVar25 = SBORROW4((int)unaff_r9,0x40000000);
          cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar4 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar10 = (int *)piVar11[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar10 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          piVar11 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar10 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar10) {
LAB_0c96959a:
              piVar11 = piVar10;
              if (unaff_r5 <= piVar10) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar19 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar25 = SBORROW4((int)piVar11,0x40000000);
            cVar24 = (int)(piVar11 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar10) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
              piVar10 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar10) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar10 <= unaff_r9) goto LAB_0c96982e;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar11;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar4 = *unaff_r4;
          piVar10 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar3;
          if (iVar4 == 0) {
            unaff_r4[1] = (int)piVar10;
          }
          else {
            iVar8 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar10;
            FUN_0c688864(iVar4,iVar8 << 2);
            piVar10 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar10;
          }
          param_3 = (int *)0x0;
          *puVar3 = 0;
          if (piVar10 == (int *)0x1) {
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar15 = (int *)piVar11[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar11 * 4 - iVar4 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              param_3 = (int *)((int)piVar10 + -1);
              piVar15 = (int *)piVar11[1];
              if (((uint)param_3 & (uint)piVar10) != 0) {
                if (piVar10 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar10 * ((uint)piVar15 / (uint)piVar10));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar15] = 0x2013db04;
                piVar16 = (int *)*piVar11;
joined_r0x0c96953a:
                if (piVar16 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar16[1];
                    if (piVar10 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar10 * ((uint)param_3 / (uint)piVar10));
                    }
                    if (param_3 != piVar15) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar11;
                    }
                    piVar18 = (int *)*piVar16;
                    piVar11 = piVar16;
                    piVar16 = piVar18;
                    piVar15 = param_3;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)param_3) * 4) = 0x2013db04;
              uVar20 = (uint)piVar15 & (uint)param_3;
              piVar10 = (int *)*piVar11;
              while (piVar15 = piVar10, piVar15 != (int *)0x0) {
                uVar21 = piVar15[1] & (uint)param_3;
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r4 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar21 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar21 * 4);
                    **(int **)(*unaff_r4 + uVar21 * 4) = (int)piVar15;
                    piVar15 = piVar11;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar11 = piVar15;
                piVar10 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar19 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar19 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5)) * 4);
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)piVar22;
      *piVar22 = iVar8;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
      if (*piVar22 != 0) {
        piVar19 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar19] = (int)piVar22;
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
  piVar22 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar19 = piRam2013daec;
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
  if (piVar19 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar22] = 0;
      piVar11 = piRam2013daf0;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar19 != piVar22);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar11 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      pbVar13 = (byte *)(piVar11 + 2);
      FUN_0c15daf8(pbVar13,iVar4);
      piVar19 = (int *)(uint)*pbVar13;
      bVar23 = -1 < (int)piVar19 << 0x1f;
      if (bVar23) {
        piVar19 = (int *)(uint)(*pbVar13 >> 1);
      }
      *(undefined1 *)(piVar11 + 5) = *(undefined1 *)(iVar4 + 0xc);
      if (bVar23) {
        pbVar12 = (byte *)((int)piVar11 + 9);
      }
      else {
        piVar19 = (int *)piVar11[3];
        pbVar12 = (byte *)piVar11[4];
      }
      unaff_r10 = (int *)*piVar11;
      unaff_r5 = piVar19;
      if ((int *)0x3 < piVar19) {
        pbVar17 = pbVar12;
        piVar22 = piVar19;
        do {
          pbVar6 = pbVar17 + 4;
          piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                           (*(int *)pbVar17 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar17 = pbVar6;
        } while (pbVar6 != pbVar12 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar19 & 3);
        pbVar12 = pbVar12 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4;
        piVar19 = piVar22;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar12[1] << 8);
LAB_0c968a1e:
        piVar19 = (int *)(((uint)*pbVar12 ^ (uint)piVar19) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar12[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar20 = ((uint)piVar19 ^ (uint)piVar19 >> 0xd) * 0x5bd1e995;
      piVar22 = (int *)(uVar20 ^ uVar20 >> 0xf);
      piVar11[1] = (int)piVar22;
      piVar19 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar27 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar27) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar22 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar22 = (int *)0x1;
        }
        fVar26 = (float)FPRoundInt(fVar27 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar19) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar11;
          piVar19 = (int *)FUN_0c689664(8);
          piVar11 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar22 = piRam2013dae8;
            piRam2013dae8 = piVar19;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar19;
          *piVar19 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
            piVar22 = piRam2013daf0;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)unaff_r4 * 4);
          piVar19 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar20 = (int)unaff_r4 - 1;
            piVar10 = (int *)piRam2013daf0[1];
            if ((uVar20 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r4 * ((uint)piVar10 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar15 = (int *)*piVar22;
joined_r0x0c968bc0:
              piVar19 = piRam2013daec;
              if (piVar15 != (int *)0x0) {
                do {
                  piVar19 = (int *)piVar15[1];
                  if (unaff_r4 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 -
                                     (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
                  }
                  if (piVar19 != piVar10) {
                    if (piRam2013dae8[(int)piVar19] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar19] = (int)piVar22;
                  }
                  piVar16 = (int *)*piVar15;
                  piVar22 = piVar15;
                  piVar15 = piVar16;
                  piVar10 = piVar19;
                  piVar19 = piRam2013daec;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar22 = piRam2013daf0;
            piRam2013dae8[(uint)piVar10 & uVar20] = 0x2013daf0;
            uVar21 = (uint)piVar10 & uVar20;
            piVar19 = (int *)*piVar22;
            while (piVar10 = piVar19, piVar19 = piRam2013daec, piVar10 != (int *)0x0) {
              uVar14 = piVar10[1] & uVar20;
              if (uVar14 != uVar21) {
                if (piRam2013dae8[uVar14] == 0) {
                  piRam2013dae8[uVar14] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar10;
                  *piVar10 = *(int *)piRam2013dae8[uVar14];
                  *(int **)piRam2013dae8[uVar14] = piVar10;
                  piVar10 = piVar22;
                  uVar14 = uVar21;
                }
              }
              uVar21 = uVar14;
              piVar22 = piVar10;
              piVar19 = (int *)*piVar10;
            }
          }
        }
        else {
LAB_0c968b36:
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar11;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar11 = *(int **)(unaff_r7 + 0x18);
            piVar19 = piRam2013daec;
          }
          if (piVar19 < unaff_r4) {
            cVar25 = SBORROW4((int)unaff_r4,0x40000000);
            cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar11;
            if (unaff_r4 < (int *)0x40000000) {
              piVar19 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar11 = *(int **)(unaff_r7 + 0x18);
              bVar23 = piRam2013dae8 != (int *)0x0;
              piVar22 = piRam2013dae8;
              piRam2013dae8 = piVar19;
              if (bVar23) {
LAB_0c968b62:
                piVar19 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar11;
                FUN_0c688864(piVar22,(int)piVar19 << 2);
                piVar11 = *(int **)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar19 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar10 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar19) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar20 = (int)piVar19 - 1;
        piVar22 = (int *)piVar11[1];
        uVar21 = (uint)piVar19 & uVar20;
        piVar10 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar20 = (int)piRam2013daec - 1;
      uVar21 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      piVar10 = piRam2013dae8;
      if (uVar21 == 0) {
        piVar15 = (int *)(uVar20 & (uint)piVar22);
      }
      else {
        piVar15 = piVar22;
        if (piVar19 <= piVar22) {
          piVar15 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar15] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar15], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(int **)(unaff_r7 + 0xc) = piVar11;
        *(uint *)(unaff_r7 + 0x18) = uVar21;
        *(int **)(unaff_r7 + 4) = piVar10;
        do {
          piVar10 = (int *)unaff_r5[1];
          if (piVar22 != piVar10) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar15 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar22 != piVar10);
            }
            else {
              do {
                if (piVar19 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar19 * ((uint)piVar10 / (uint)piVar19));
                }
                if ((piVar15 != piVar10) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar22 != piVar10);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar20 != *pbVar13 >> 1) goto LAB_0c968aca;
            iVar4 = (int)piVar11 + 9;
LAB_0c96989a:
            if (uVar20 != 0) {
              pcVar9 = (char *)(iVar4 + -1);
              piVar10 = unaff_r5 + 2;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar10 != *pcVar9) break;
                if ((int)unaff_r5 + (uVar20 - (int)piVar10) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar20 = unaff_r5[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar11[3] == uVar20) {
              iVar4 = piVar11[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar8 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar20 == *pbVar13 >> 1) {
            iVar8 = unaff_r5[4];
            iVar4 = (int)piVar11 + 9;
FUN_0c968ac0:
            iVar4 = FUN_0c130b48(iVar8,iVar4);
            if (iVar4 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar20 = *(uint *)(unaff_r7 + 8);
        uVar21 = *(uint *)(unaff_r7 + 0x18);
        piVar10 = *(int **)(unaff_r7 + 4);
        piVar11 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar27 = (float)(uRam2013daf4 + 1);
      fVar26 = (float)piVar19 * fRam2013daf8;
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
LAB_0c968c36:
        if (uVar21 == 0) goto LAB_0c969ae0;
        if (piVar19 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
        }
        piVar10 = (int *)piVar10[(int)piVar22];
        if (piVar10 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar11 = (int)piRam2013daf0;
        piRam2013daf0 = piVar11;
        piRam2013dae8[(int)piVar22] = 0x2013daf0;
        if (*piVar11 != 0) {
          piVar22 = *(int **)(*piVar11 + 4);
          if (uVar21 == 0) {
            piVar22 = (int *)((uint)piVar22 & uVar20);
          }
          else if (piVar19 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
          }
          piRam2013dae8[(int)piVar22] = (int)piVar11;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar19 * 2);
        if (piVar19 < (int *)0x3) goto LAB_0c969cca;
        fVar26 = (float)FPRoundInt(fVar27 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar19) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar26 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar19) &&
           (param_3 = (int *)((int)piVar19 + -1), ((uint)param_3 & (uint)piVar19) == 0)) {
          if ((int *)0x1 < piVar22) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
            piVar22 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar22) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar22;
          if (piVar22 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar11;
          piVar10 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar22 = piRam2013daec;
          piVar19 = piRam2013dae8;
          piVar11 = *(int **)(unaff_r7 + 0x18);
          bVar23 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar10;
          if (bVar23) {
            *(int **)(unaff_r7 + 0x18) = piVar11;
            FUN_0c688864(piVar19,(int)piVar22 << 2);
            piVar11 = *(int **)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar19 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar22 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar10 = piRam2013daf0;
              piRam2013dae8[(uint)piVar22 & uVar20] = 0x2013daf0;
              uVar21 = (uint)piVar22 & uVar20;
              piVar19 = (int *)*piVar10;
              while (piVar22 = piVar19, piVar19 = piRam2013daec, piVar22 != (int *)0x0) {
                uVar14 = piVar22[1] & uVar20;
                if (uVar14 != uVar21) {
                  if (piRam2013dae8[uVar14] == 0) {
                    piRam2013dae8[uVar14] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar22;
                    *piVar22 = *(int *)piRam2013dae8[uVar14];
                    *(int **)piRam2013dae8[uVar14] = piVar22;
                    piVar22 = piVar10;
                    uVar14 = uVar21;
                  }
                }
                uVar21 = uVar14;
                piVar10 = piVar22;
                piVar19 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
              piVar10 = piRam2013daf0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r5 * 4 - iVar4 != 0);
            piVar19 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar20 = (int)unaff_r5 - 1;
              piVar22 = (int *)piRam2013daf0[1];
              if ((uVar20 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar22] = 0x2013daf0;
              piVar15 = (int *)*piVar10;
              piVar19 = piRam2013daec;
              while (piVar16 = piVar15, piRam2013daec = piVar19, piVar16 != (int *)0x0) {
                piVar19 = (int *)piVar16[1];
                if (unaff_r5 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5))
                  ;
                }
                if (piVar19 != piVar22) {
                  if (piRam2013dae8[(int)piVar19] == 0) {
                    piRam2013dae8[(int)piVar19] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[(int)piVar19];
                    *(int **)piRam2013dae8[(int)piVar19] = piVar16;
                    piVar16 = piVar10;
                    piVar19 = piVar22;
                  }
                }
                piVar22 = piVar19;
                piVar19 = piRam2013daec;
                piVar10 = piVar16;
                piVar15 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar11;
        piVar22 = (int *)FUN_0c14b6ec(piVar22);
        piVar11 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar22) {
LAB_0c969d7e:
          bVar23 = piVar19 <= piVar22;
          unaff_r5 = piVar22;
          piVar19 = piRam2013daec;
          if (bVar23) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar25 = SBORROW4((int)unaff_r5,0x40000000);
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar22 = piRam2013daec;
        piVar19 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar23 = piRam2013dae8 != (int *)0x0;
        piVar10 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar23) {
          *(int **)(unaff_r7 + 0x18) = piVar11;
          FUN_0c688864(piVar19,(int)piVar22 << 2);
          piVar11 = *(int **)(unaff_r7 + 0x18);
          piVar10 = piRam2013dae8;
        }
        piVar19 = (int *)0x0;
        uVar20 = 0xffffffff;
        piVar22 = (int *)piVar11[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar22 = (int *)((uint)piVar22 & uVar20);
        piVar10 = (int *)piVar10[(int)piVar22];
        uVar21 = 0;
        if (piVar10 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      if (unaff_r10 == (int *)0x0) {
        if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar11 = unaff_r10;
      if (iVar4 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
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
  uVar21 = *(uint *)(pbVar12 + 3);
  pbVar13 = *(byte **)(pbVar12 + 7);
  uVar20 = uVar21;
  if (uVar21 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar17 = pbVar13 + (uVar20 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar13;
  uVar14 = uVar20;
  do {
    pbVar7 = pbVar6 + 4;
    uVar14 = (int)unaff_r10 * uVar14 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar17);
  uVar21 = uVar20 & 3;
  if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar21 == 3) {
    uVar14 = uVar14 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar21 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar19 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar11 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar16] = piVar15;
  piVar15 = (int *)*piVar11;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar11 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar16;
  piVar16 = (int *)*piVar11;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar22 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar19];
  *(int **)piRam2013dae8[(int)piVar19] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar20 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar20 = (uint)piVar19 & (uint)piVar11;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
  if (piVar22 < (int *)((int)piVar11 + 1)) {
    piVar22 = (int *)((int)piVar11 + 1);
  }
  uVar20 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar19 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar25 = SBORROW4((int)piVar22,0x40000000);
  cVar24 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar3 = 0;
  if (piVar22 == (int *)0x1) {
    piVar19 = (int *)unaff_r4[2];
    if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar11 = (int *)piVar19[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar22 * 4);
  piVar19 = (int *)unaff_r4[2];
  if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar22 - 1;
  piVar11 = (int *)piVar19[1];
  if ((uVar20 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013db04;
    piVar10 = (int *)*piVar19;
joined_r0x0c969960:
    if (piVar10 != (int *)0x0) {
      do {
        piVar15 = piVar10;
        piVar16 = (int *)piVar15[1];
        if (piVar22 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
        }
        if (piVar16 != piVar11) {
          if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar19;
        }
        piVar10 = (int *)*piVar15;
        piVar11 = piVar16;
        piVar19 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & uVar20) * 4) = 0x2013db04;
  uVar21 = (uint)piVar11 & uVar20;
  piVar22 = (int *)*piVar19;
  while (piVar11 = piVar22, piVar11 != (int *)0x0) {
    uVar14 = piVar11[1] & uVar20;
    if (uVar14 != uVar21) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar14 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar11;
        *piVar11 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
        **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar11;
        piVar11 = piVar19;
        uVar14 = uVar21;
      }
    }
    uVar21 = uVar14;
    piVar19 = piVar11;
    piVar22 = (int *)*piVar11;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar19 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar15;
  piVar10 = (int *)*piVar19;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar19;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar19 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar19;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar20) * 4) = 0x2013daf0;
  uVar21 = (uint)piVar22 & uVar20;
  piVar22 = (int *)*piVar19;
  while (piVar11 = piVar22, piVar11 != (int *)0x0) {
    uVar14 = piVar11[1] & uVar20;
    if (uVar14 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar11;
        *piVar11 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar11;
        piVar11 = piVar19;
        uVar14 = uVar21;
      }
    }
    uVar21 = uVar14;
    piVar19 = piVar11;
    piVar22 = (int *)*piVar11;
  }
  goto LAB_0c96915a;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar19 = (int *)*unaff_r10;
  while( true ) {
    piVar22 = piVar19;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 2);
    piVar19 = (int *)*piVar22;
    unaff_r10 = piVar22;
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
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if ((int)param_3 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar25 = SCARRY4((int)unaff_r5,0x11);
      cVar24 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c96a406;
      iVar4 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)unaff_r5 + 1);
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


