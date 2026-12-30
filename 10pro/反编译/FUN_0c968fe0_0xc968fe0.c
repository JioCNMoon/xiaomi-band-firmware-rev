// FUN_0c968fe0 @ 0xc968fe0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968fe0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int *extraout_r1;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  int in_r3;
  byte *pbVar16;
  int *piVar17;
  int *unaff_r4;
  uint uVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int unaff_r7;
  uint uVar23;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar24;
  char in_ZR;
  bool bVar25;
  char cVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968fe0:
  pbVar16 = (byte *)(in_r3 + 0x10);
  if (in_ZR != '\0') goto LAB_0c968cbe;
  pbVar15 = pbVar16;
  if ((int)((uint)*(byte *)(in_r3 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar15 = pbVar16;
  uVar22 = uVar23;
  if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
  uVar18 = uVar23;
  pbVar19 = pbVar16;
  uVar22 = uVar23;
  if (uVar23 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar18 = uVar18 ^ (uint)pbVar19[1] << 8;
LAB_0c968eb6:
  uVar18 = (int)unaff_r10 * (*pbVar19 ^ uVar18);
LAB_0c968ebe:
  uVar23 = (int)unaff_r10 * (uVar18 ^ uVar18 >> 0xd);
  piVar21 = (int *)unaff_r11[1];
  unaff_r4 = (int *)(uVar23 ^ uVar23 >> 0xf);
  if (piVar21 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar23 = (int)piVar21 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)piVar21 & uVar23;
    if (((uint)piVar21 & uVar23) == 0) {
      piVar24 = (int *)((uint)unaff_r4 & uVar23);
    }
    else {
      piVar24 = unaff_r4;
      if (piVar21 <= unaff_r4) {
        piVar24 = (int *)((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21));
      }
    }
    piVar9 = *(int **)(*unaff_r11 + (int)piVar24 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)piVar24 << 2;
    unaff_r9 = piVar24;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar23;
      *(byte **)(unaff_r7 + 0xc) = pbVar15;
      *(byte **)(unaff_r7 + 0x10) = pbVar16;
      do {
        piVar14 = (int *)piVar9[1];
        if (unaff_r4 != piVar14) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((piVar24 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c968f50;
              piVar14 = (int *)piVar9[1];
            } while (unaff_r4 != piVar14);
          }
          else {
            do {
              if (piVar21 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
              }
              if ((piVar24 != piVar14) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c968f50;
              piVar14 = (int *)piVar9[1];
            } while (unaff_r4 != piVar14);
          }
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar9[3] == uVar22) &&
             (iVar3 = FUN_0c130b48(piVar9[4],*(undefined4 *)(unaff_r7 + 0x10),uVar22), iVar3 == 0))
          {
LAB_0c969046:
            in_r3 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar22 == bVar1 >> 1) {
          if (uVar22 == 0) goto LAB_0c969046;
          pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar14 = piVar9 + 2;
          while( true ) {
            piVar14 = (int *)((int)piVar14 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)piVar14 != *pcVar8) break;
            if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
LAB_0c968f50:
      pbVar15 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar15;
  piVar14 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar14 + 2;
  in_r3 = *(int *)(unaff_r7 + 0x14);
  if (piVar9 != (int *)0x0) {
    piVar10 = (int *)((uint)*(byte *)(in_r3 + -1) << 0x1f);
    if ((int)piVar10 < 0) {
      unaff_r9 = *(int **)(in_r3 + 3);
      uVar2 = *(undefined4 *)(in_r3 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
        iVar3 = (int)piVar14 + 9;
      }
      else {
        cVar27 = SCARRY4((int)unaff_r9,0x11);
        cVar26 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = in_r3;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        in_r3 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar22 = *(uint *)(unaff_r7 + 0x14);
        piVar14[4] = iVar3;
        piVar14[2] = uVar22 | 1;
        piVar14[3] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = in_r3;
      func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
      in_r3 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar3 = *(int *)(in_r3 + 3);
      iVar11 = *(int *)(in_r3 + 7);
      *piVar9 = *(int *)(in_r3 + -1);
      piVar14[3] = iVar3;
      piVar14[4] = iVar11;
    }
    *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(in_r3 + 0xb);
  }
  fVar28 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar29 = (float)piVar21 * fVar28;
  piVar14[1] = (int)unaff_r4;
  *piVar14 = 0;
  piVar24 = unaff_r9;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (piVar21 != (int *)0x0) {
      iVar3 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    piVar10 = (int *)0x1;
  }
  else {
    piVar10 = (int *)((int)piVar21 * 2);
    if (piVar21 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
  }
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar9 < piVar10) {
    piVar9 = piVar10;
  }
  if (piVar9 != (int *)0x1) {
    piVar10 = (int *)((int)piVar9 + -1);
    if (((uint)piVar10 & (uint)piVar9) != 0) {
      *(int *)(unaff_r7 + 0x18) = in_r3;
      piVar9 = (int *)FUN_0c14b6ec(piVar9);
      in_r3 = *(int *)(unaff_r7 + 0x18);
    }
    piVar21 = (int *)unaff_r11[1];
    if (piVar9 <= piVar21) goto LAB_0c96933c;
    cVar27 = SBORROW4((int)piVar9,0x40000000);
    cVar26 = (int)(piVar9 + -0x10000000) < 0;
    *(int *)(unaff_r7 + 0x18) = in_r3;
    if ((int *)0x3fffffff < piVar9) goto LAB_0c96a406;
    puVar4 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
    iVar3 = *unaff_r11;
    in_r3 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar4;
    if (iVar3 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
    uVar22 = 0;
    unaff_r11[1] = (int)piVar9;
    *puVar4 = 0;
    if (piVar9 == (int *)0x1) {
      piVar21 = (int *)unaff_r11[2];
      if (piVar21 == (int *)0x0) goto LAB_0c96915a;
      piVar24 = (int *)piVar21[1];
      goto LAB_0c96967a;
    }
LAB_0c9690cc:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)piVar9 * 4 - iVar3 != 0);
    piVar21 = (int *)unaff_r11[2];
    if (piVar21 == (int *)0x0) goto LAB_0c96915a;
    uVar22 = (int)piVar9 - 1;
    piVar24 = (int *)piVar21[1];
    if ((uVar22 & (uint)piVar9) == 0) goto LAB_0c96967a;
    if (piVar9 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar24 * 4) = 0x2013daf0;
    piVar10 = (int *)*piVar21;
joined_r0x0c96910c:
    do {
      if (piVar10 == (int *)0x0) goto LAB_0c96915a;
      piVar12 = (int *)piVar10[1];
      if (piVar9 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
      }
      if (piVar12 != piVar24) {
        if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) {
          *piVar21 = *piVar10;
          *piVar10 = **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4);
          **(int **)(*unaff_r11 + (int)piVar12 * 4) = (int)piVar10;
          piVar10 = (int *)*piVar21;
          goto joined_r0x0c96910c;
        }
        *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar21;
      }
      piVar21 = piVar10;
      piVar10 = (int *)*piVar10;
      piVar24 = piVar12;
    } while( true );
  }
  piVar21 = (int *)unaff_r11[1];
  if (piVar21 < (int *)0x2) {
    *(int *)(unaff_r7 + 0x18) = in_r3;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r11;
    in_r3 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar4;
    if (iVar3 != 0) {
      piVar9 = (int *)0x2;
LAB_0c9690ac:
      iVar11 = unaff_r11[1];
      *(int *)(unaff_r7 + 0x18) = in_r3;
      FUN_0c688864(iVar3,iVar11 << 2);
      puVar4 = (undefined4 *)*unaff_r11;
      in_r3 = *(int *)(unaff_r7 + 0x18);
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
  if (piVar21 <= piVar9) goto LAB_0c96915e;
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if ((piVar21 < (int *)0x3) ||
     (piVar10 = (int *)((int)piVar21 + -1), ((uint)piVar10 & (uint)piVar21) != 0)) {
    *(int *)(unaff_r7 + 0x18) = in_r3;
    piVar24 = (int *)FUN_0c14b6ec();
    in_r3 = *(int *)(unaff_r7 + 0x18);
    if (piVar9 < piVar24) {
LAB_0c96946e:
      unaff_r9 = piVar24;
      if (piVar21 <= piVar24) goto LAB_0c96915a;
    }
    else {
LAB_0c9697fa:
      unaff_r9 = piVar9;
      if (piVar9 == (int *)0x0) {
        iVar3 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar3 == 0) {
          unaff_r11[1] = 0;
          iVar3 = 0;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = in_r3;
          FUN_0c688864(iVar3,iVar11 << 2);
          iVar3 = *unaff_r11;
          in_r3 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar11 = (int)unaff_r4 << 2;
        piVar21 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
    }
LAB_0c969386:
    cVar27 = SBORROW4((int)unaff_r9,0x40000000);
    cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
      piVar21 = (int *)heapcheck();
      if (cVar26 == cVar27) {
        if (cVar27 == '\0') {
          func_0x0cd64a0c();
          piVar21 = extraout_r1;
          do {
            *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
            piVar24 = (int *)*piVar10;
            while (piVar14 = piVar24, piVar14 != (int *)0x0) {
              piVar12 = (int *)piVar14[1];
              if (unaff_r10 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r10 * ((uint)piVar12 / (uint)unaff_r10))
                ;
              }
              if (piVar12 != piVar21) {
                if (*(int *)(*unaff_r4 + (int)piVar12 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar14;
                  *piVar14 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar14;
                  piVar12 = piVar21;
                  piVar14 = piVar10;
                }
              }
              piVar21 = piVar12;
              piVar10 = piVar14;
              piVar24 = (int *)*piVar14;
            }
LAB_0c9699b0:
            piVar21 = (int *)unaff_r4[1];
LAB_0c9699b4:
            piVar14 = (int *)((int)piVar21 + -1);
            piVar24 = (int *)unaff_r11[1];
            unaff_r10 = (int *)*unaff_r4;
            uVar22 = (uint)piVar21 & (uint)piVar14;
LAB_0c9699c4:
            if (uVar22 == 0) goto LAB_0c969c00;
            if (piVar21 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
            }
            puVar4 = (undefined4 *)unaff_r10[(int)piVar24];
            piVar10 = piVar14;
joined_r0x0c9699dc:
            if (puVar4 == (undefined4 *)0x0) {
              *unaff_r11 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r11;
              *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
              if (*unaff_r11 != 0) {
                piVar24 = *(int **)(*unaff_r11 + 4);
                if (uVar22 == 0) {
                  piVar24 = (int *)((uint)piVar24 & (uint)piVar10);
                }
                else if (piVar21 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar24] = (int)unaff_r11;
              }
            }
            else {
              piVar10 = (int *)*puVar4;
              *unaff_r11 = (int)piVar10;
              *puVar4 = unaff_r11;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            piVar12 = unaff_r9;
LAB_0c9688d6:
            unaff_r11 = piVar9;
            unaff_r9 = piVar12;
            if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
            unaff_r9 = piVar12 + 7;
            if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
            piVar17 = unaff_r11 + 2;
            unaff_r11[2] = *piVar12;
            unaff_r11[3] = piVar12[1];
            unaff_r11[4] = piVar12[2];
            *(int **)(unaff_r7 + 0x1c) = unaff_r9;
            FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
            piVar24 = (int *)*piVar17;
            *(char *)(unaff_r11 + 8) = (char)piVar12[6];
            piVar9 = (int *)*unaff_r11;
            unaff_r11[1] = (int)piVar24;
            piVar21 = (int *)unaff_r4[1];
            if (piVar21 == (int *)0x0) {
              fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (piVar24 < (int *)0x2) {
                puVar4 = (undefined4 *)FUN_0c689664(8);
                iVar3 = *unaff_r4;
                *unaff_r4 = (int)puVar4;
                if (iVar3 == 0) {
                  piVar24 = (int *)0x2;
                  *puVar4 = 0;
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
            piVar14 = (int *)((int)piVar21 + -1);
            uVar22 = (uint)piVar21 & (uint)piVar14;
            if (uVar22 == 0) {
              unaff_r10 = (int *)*unaff_r4;
              piVar20 = (int *)((uint)piVar24 & (uint)piVar14);
              puVar4 = (undefined4 *)unaff_r10[(int)piVar20];
            }
            else {
              piVar20 = piVar24;
              if (piVar21 <= piVar24) {
                piVar20 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
              }
              unaff_r10 = (int *)*unaff_r4;
              puVar4 = (undefined4 *)unaff_r10[(int)piVar20];
            }
            if ((puVar4 == (undefined4 *)0x0) || (piVar13 = (int *)*puVar4, piVar13 == (int *)0x0))
            {
              fVar28 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar29 = (float)piVar21 * fVar28;
              piVar10 = piVar14;
              if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
              goto LAB_0c969b54;
              goto LAB_0c9699c4;
            }
            piVar12 = unaff_r9;
            if (uVar22 != 0) {
              *(uint *)(unaff_r7 + 0x18) = uVar22;
LAB_0c9688c8:
              piVar10 = (int *)piVar13[1];
              if (piVar24 != piVar10) {
                if (piVar21 <= piVar10) {
                  unaff_r10 = (int *)((uint)piVar10 / (uint)piVar21);
                  piVar10 = (int *)((int)piVar10 - (int)piVar21 * (int)unaff_r10);
                }
                if (piVar20 == piVar10) goto LAB_0c9688c0;
                goto LAB_0c969b2a;
              }
              piVar10 = (int *)piVar13[2];
              if ((int *)*piVar17 != piVar10) goto LAB_0c9688c0;
              goto LAB_0c9688d6;
            }
            do {
              if (piVar24 != (int *)piVar13[1]) {
                piVar10 = (int *)((uint)piVar14 & (uint)piVar13[1]);
                if (piVar20 == piVar10) {
                  piVar13 = (int *)*piVar13;
                  goto joined_r0x0c969d4e;
                }
                break;
              }
              piVar10 = (int *)*piVar17;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar13[2] == piVar10) goto LAB_0c9688d6;
              piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
            } while (piVar13 != (int *)0x0);
            unaff_r10 = (int *)0x0;
LAB_0c969b2c:
            fVar28 = (float)unaff_r4[4];
            fVar30 = (float)(unaff_r4[3] + 1);
            fVar29 = (float)piVar21 * fVar28;
            if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
            goto LAB_0c96a16e;
LAB_0c969b54:
            piVar14 = (int *)((int)piVar21 * 2);
            if (piVar21 < (int *)0x3) goto LAB_0c969d10;
            fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (uVar22 != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            piVar24 = piVar14;
            if (piVar14 < piVar12) {
              piVar24 = piVar12;
            }
            if (piVar24 == (int *)0x1) {
              piVar24 = (int *)0x2;
            }
            else {
              if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
              if (piVar21 < piVar24) goto LAB_0c9698f8;
              if (piVar21 <= piVar24) goto LAB_0c9699b4;
            }
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            unaff_r10 = piVar24;
            if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
              piVar14 = (int *)FUN_0c14b6ec(piVar14);
              if (piVar24 < piVar14) {
LAB_0c969e64:
                unaff_r10 = piVar14;
                if (piVar21 <= piVar14) goto LAB_0c9699b0;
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
              piVar21 = (int *)0x0;
              piVar14 = (int *)0xffffffff;
              piVar24 = (int *)unaff_r11[1];
LAB_0c969c00:
              piVar24 = (int *)((uint)piVar24 & (uint)piVar14);
              puVar4 = (undefined4 *)unaff_r10[(int)piVar24];
              uVar22 = 0;
              piVar10 = piVar14;
              goto joined_r0x0c9699dc;
            }
            if ((int *)0x1 < piVar14) {
              piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
              if (piVar24 < piVar14) goto LAB_0c969e64;
              goto LAB_0c969e6a;
            }
            if (piVar14 <= piVar24) goto LAB_0c969bd0;
            unaff_r10 = (int *)0x1;
LAB_0c969e72:
            puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar4;
            if (iVar3 == 0) {
              unaff_r4[1] = (int)unaff_r10;
            }
            else {
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar4 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (int)unaff_r10;
            }
            uVar22 = 0;
            *puVar4 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
              piVar21 = (int *)piVar10[1];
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
            piVar21 = (int *)piVar10[1];
            if ((uVar22 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar22) * 4) = 0x2013db04;
              uVar23 = (uint)piVar21 & uVar22;
              piVar21 = (int *)*piVar10;
              while (piVar24 = piVar21, piVar24 != (int *)0x0) {
                uVar18 = piVar24[1] & uVar22;
                if (uVar18 != uVar23) {
                  if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar18 * 4) = piVar10;
                  }
                  else {
                    *piVar10 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r4 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar24;
                    piVar24 = piVar10;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar10 = piVar24;
                piVar21 = (int *)*piVar24;
              }
              goto LAB_0c9699b0;
            }
            if (unaff_r10 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10));
            }
          } while( true );
        }
        piVar21 = (int *)0x13;
        piStack_c = piVar9;
        piStack_10 = unaff_r4;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
      iVar11 = *piVar21;
      *(int *)((int)register0x00000054 + 0x14) = piVar21[4];
      iVar3 = piVar21[3];
      piVar21[4] = 0x3f800000;
      *piVar21 = 0;
      uVar22 = piVar21[1];
      piVar24 = (int *)piVar21[2];
      piVar21[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar11;
      *(uint *)((int)register0x00000054 + 8) = uVar22;
      piVar21[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar24;
      piVar21[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar3;
      if (iVar3 != 0) {
        uVar23 = piVar24[1];
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar23 = uVar23 & uVar22 - 1;
        }
        else if (uVar22 <= uVar23) {
          uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
        }
        *(undefined1 **)(iVar11 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar21[3] != 0) {
          uVar22 = piVar21[1];
          uVar23 = *(uint *)(piVar21[2] + 4);
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar23 = uVar23 & uVar22 - 1;
          }
          else if (uVar22 <= uVar23) {
            uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
          }
          *(int **)(*piVar21 + uVar23 * 4) = piVar21 + 2;
        }
        piVar24 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar24 == (int *)0x0) goto LAB_0c96a4b8;
      piVar21 = (int *)*piVar24;
      if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
  }
  else {
    if ((int *)0x1 < piVar12) {
      piVar10 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
      piVar24 = (int *)(1 << ((uint)piVar10 & 0xff));
      unaff_r9 = piVar9;
      if (piVar9 < piVar24) goto LAB_0c96946e;
      goto LAB_0c969386;
    }
    if (piVar12 <= piVar9) goto LAB_0c9697fa;
    unaff_r9 = (int *)0x1;
  }
  *(int *)(unaff_r7 + 0x18) = in_r3;
  puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
  iVar3 = *unaff_r11;
  in_r3 = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar4;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)unaff_r9;
  }
  else {
    iVar11 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = in_r3;
    FUN_0c688864(iVar3,iVar11 << 2);
    puVar4 = (undefined4 *)*unaff_r11;
    in_r3 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)unaff_r9;
  }
  uVar22 = 0;
  *puVar4 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar21 = (int *)unaff_r11[2];
    if (piVar21 == (int *)0x0) goto LAB_0c96915a;
    piVar24 = (int *)piVar21[1];
    goto LAB_0c96a296;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r9 * 4 != iVar3);
  piVar21 = (int *)unaff_r11[2];
  if (piVar21 == (int *)0x0) goto LAB_0c96915a;
  uVar22 = (int)unaff_r9 - 1;
  piVar24 = (int *)piVar21[1];
  if ((uVar22 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
  if (unaff_r9 <= piVar24) {
    piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar24 * 4) = 0x2013daf0;
  piVar9 = (int *)*piVar21;
joined_r0x0c96940e:
  do {
    piVar10 = piVar9;
    if (piVar10 == (int *)0x0) goto LAB_0c96915a;
    piVar12 = (int *)piVar10[1];
    if (unaff_r9 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
    }
    if (piVar12 != piVar24) {
      if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) {
        *piVar21 = *piVar10;
        *piVar10 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
        **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar10;
        piVar9 = (int *)*piVar21;
        goto joined_r0x0c96940e;
      }
      *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar21;
    }
    piVar9 = (int *)*piVar10;
    piVar21 = piVar10;
    piVar24 = piVar12;
  } while( true );
LAB_0c96967a:
  uVar23 = (uint)piVar24 & uVar22;
  *(undefined4 *)(*unaff_r11 + uVar23 * 4) = 0x2013daf0;
  piVar24 = (int *)*piVar21;
  while (piVar9 = piVar24, piVar9 != (int *)0x0) {
    uVar18 = piVar9[1] & uVar22;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar9;
        *piVar9 = **(int **)(*unaff_r11 + uVar18 * 4);
        **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar9;
        piVar9 = piVar21;
        uVar18 = uVar23;
      }
    }
    piVar21 = piVar9;
    uVar23 = uVar18;
    piVar24 = (int *)*piVar9;
  }
  goto LAB_0c96915a;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar21, piVar21 != (int *)0x0) {
LAB_0c9688e4:
    piVar21 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar21;
      if (piVar21 == (int *)0x0) {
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
    piVar21 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar9;
    if (piVar9 != (int *)0x0) {
      uVar22 = (int)piVar9 - 1;
      piVar10 = (int *)((uint)piVar9 & uVar22);
      if (piVar10 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar21 & uVar22);
      }
      else {
        piVar24 = piVar21;
        if (piVar9 <= piVar21) {
          piVar24 = (int *)((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar14 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar14[1]) {
              piVar10 = (int *)piVar14[2];
              if (piVar21 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar14[1] & uVar22);
              if (piVar24 != piVar10) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar14[1];
            if (piVar21 == piVar10) {
              piVar10 = (int *)piVar14[2];
              if (piVar21 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (piVar9 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
              }
              if (piVar24 != piVar10) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar24 + 2;
    unaff_r11 = unaff_r10;
    if (piVar14 != (int *)0x0) {
      iVar3 = unaff_r10[-6];
      piVar24[2] = unaff_r10[-7];
      iVar11 = unaff_r10[-5];
      piVar24[3] = iVar3;
      piVar24[4] = iVar11;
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
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar10;
          piVar14[5] = iVar3;
          piVar14[3] = uVar22 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r10[-3];
        iVar11 = unaff_r10[-2];
        piVar24[5] = unaff_r10[-4];
        piVar24[6] = iVar3;
        piVar24[7] = iVar11;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)piVar9 * fVar28;
    piVar24[1] = (int)piVar21;
    *piVar24 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar9 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *unaff_r4;
LAB_0c968dfa:
      puVar4 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar4;
      *piVar24 = (int)piVar10;
      *puVar4 = piVar24;
    }
    else {
      piVar14 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar9 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar9) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar4;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar4 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar14 = (int *)piVar9[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
            piVar12 = (int *)*piVar9;
joined_r0x0c96925e:
            if (piVar12 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar12[1];
                if (unaff_r9 <= piVar17) {
                  piVar10 = (int *)((uint)piVar17 / (uint)unaff_r9);
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar17 != piVar14) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar17] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar17] = (int)piVar9;
                }
                piVar20 = (int *)*piVar12;
                piVar14 = piVar17;
                piVar9 = piVar12;
                piVar12 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)piVar10) * 4) = 0x2013db04;
          uVar22 = (uint)piVar14 & (uint)piVar10;
          piVar14 = (int *)*piVar9;
          while (piVar12 = piVar14, piVar12 != (int *)0x0) {
            uVar23 = piVar12[1] & (uint)piVar10;
            if (uVar23 != uVar22) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar12;
                *piVar12 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar12;
                uVar23 = uVar22;
                piVar12 = piVar9;
              }
            }
            uVar22 = uVar23;
            piVar9 = piVar12;
            piVar14 = (int *)*piVar12;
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
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar4;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar4 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar4 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar9 = (int *)unaff_r4[2];
            if (piVar9 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar14 = (int *)piVar9[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar9) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar14 = unaff_r9;
          if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar12) {
LAB_0c96959a:
              piVar14 = piVar12;
              if (piVar9 <= piVar12) goto LAB_0c9692a6;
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
                piVar9 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar21 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar14,0x40000000);
            cVar26 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar12 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar12) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar12 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar4 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar3 = *unaff_r4;
          piVar9 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar4;
          if (iVar3 == 0) {
            unaff_r4[1] = (int)piVar9;
          }
          else {
            iVar11 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar9;
            FUN_0c688864(iVar3,iVar11 << 2);
            piVar9 = *(int **)(unaff_r7 + 0x1c);
            puVar4 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar9;
          }
          piVar10 = (int *)0x0;
          *puVar4 = 0;
          if (piVar9 == (int *)0x1) {
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              piVar12 = (int *)piVar14[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar14 * 4 - iVar3 != 0);
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              piVar10 = (int *)((int)piVar9 + -1);
              piVar12 = (int *)piVar14[1];
              if (((uint)piVar10 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar12] = 0x2013db04;
                piVar17 = (int *)*piVar14;
joined_r0x0c96953a:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar17[1];
                    if (piVar9 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9))
                      ;
                    }
                    if (piVar10 != piVar12) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar14;
                    }
                    piVar20 = (int *)*piVar17;
                    piVar14 = piVar17;
                    piVar17 = piVar20;
                    piVar12 = piVar10;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar12 & (uint)piVar10) * 4) = 0x2013db04;
              uVar22 = (uint)piVar12 & (uint)piVar10;
              piVar9 = (int *)*piVar14;
              while (piVar12 = piVar9, piVar12 != (int *)0x0) {
                uVar23 = piVar12[1] & (uint)piVar10;
                if (uVar23 != uVar22) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar12;
                    *piVar12 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar12;
                    piVar12 = piVar14;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar14 = piVar12;
                piVar9 = (int *)*piVar12;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar9 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar21 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar21 < piVar9) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9)) * 4);
      puVar4 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar11;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar21 = *(int **)(*piVar24 + 4);
        if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
          piVar21 = (int *)((uint)piVar21 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar21] = (int)piVar24;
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
  piVar21 = piRam2013daec;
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
  if (piVar21 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar24] = 0;
      piVar14 = piRam2013daf0;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar21 != piVar24);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar14 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      pbVar16 = (byte *)(piVar14 + 2);
      FUN_0c15daf8(pbVar16,iVar3);
      piVar21 = (int *)(uint)*pbVar16;
      bVar25 = -1 < (int)piVar21 << 0x1f;
      if (bVar25) {
        piVar21 = (int *)(uint)(*pbVar16 >> 1);
      }
      *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar3 + 0xc);
      if (bVar25) {
        pbVar15 = (byte *)((int)piVar14 + 9);
      }
      else {
        piVar21 = (int *)piVar14[3];
        pbVar15 = (byte *)piVar14[4];
      }
      unaff_r10 = (int *)*piVar14;
      piVar9 = piVar21;
      if ((int *)0x3 < piVar21) {
        pbVar19 = pbVar15;
        piVar24 = piVar21;
        do {
          pbVar6 = pbVar19 + 4;
          piVar24 = (int *)((int)piVar24 * 0x5bd1e995 ^
                           (*(int *)pbVar19 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar19 = pbVar6;
        } while (pbVar6 != pbVar15 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
        piVar9 = (int *)((uint)piVar21 & 3);
        pbVar15 = pbVar15 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
        piVar21 = piVar24;
      }
      if (piVar9 == (int *)0x2) {
LAB_0c969a64:
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar15[1] << 8);
LAB_0c968a1e:
        piVar21 = (int *)(((uint)*pbVar15 ^ (uint)piVar21) * 0x5bd1e995);
      }
      else {
        if (piVar9 == (int *)0x3) {
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar15[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar9 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar22 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)(uVar22 ^ uVar22 >> 0xf);
      piVar14[1] = (int)piVar24;
      piVar21 = piRam2013daec;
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
          if ((int *)0x1 < piVar21) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar14;
          piVar21 = (int *)FUN_0c689664(8);
          piVar14 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar24 = piRam2013dae8;
            piRam2013dae8 = piVar21;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar21;
          *piVar21 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
            piVar24 = piRam2013daf0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)unaff_r4 * 4);
          piVar21 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar22 = (int)unaff_r4 - 1;
            piVar9 = (int *)piRam2013daf0[1];
            if ((uVar22 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r4 * ((uint)piVar9 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar9] = 0x2013daf0;
              piVar10 = (int *)*piVar24;
joined_r0x0c968bc0:
              piVar21 = piRam2013daec;
              if (piVar10 != (int *)0x0) {
                do {
                  piVar21 = (int *)piVar10[1];
                  if (unaff_r4 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
                  }
                  if (piVar21 != piVar9) {
                    if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar21] = (int)piVar24;
                  }
                  piVar12 = (int *)*piVar10;
                  piVar24 = piVar10;
                  piVar10 = piVar12;
                  piVar9 = piVar21;
                  piVar21 = piRam2013daec;
                  if (piVar12 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar24 = piRam2013daf0;
            piRam2013dae8[(uint)piVar9 & uVar22] = 0x2013daf0;
            uVar23 = (uint)piVar9 & uVar22;
            piVar21 = (int *)*piVar24;
            while (piVar9 = piVar21, piVar21 = piRam2013daec, piVar9 != (int *)0x0) {
              uVar18 = piVar9[1] & uVar22;
              if (uVar18 != uVar23) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar24;
                }
                else {
                  *piVar24 = *piVar9;
                  *piVar9 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar9;
                  piVar9 = piVar24;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar24 = piVar9;
              piVar21 = (int *)*piVar9;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar14;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar14 = *(int **)(unaff_r7 + 0x18);
            piVar21 = piRam2013daec;
          }
          if (piVar21 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar14;
            if (unaff_r4 < (int *)0x40000000) {
              piVar21 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar14 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar24 = piRam2013dae8;
              piRam2013dae8 = piVar21;
              if (bVar25) {
LAB_0c968b62:
                piVar21 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar14;
                FUN_0c688864(piVar24,(int)piVar21 << 2);
                piVar14 = *(int **)(unaff_r7 + 0x18);
              }
              uVar22 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar9 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar21) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar22 = (int)piVar21 - 1;
        piVar24 = (int *)piVar14[1];
        uVar23 = (uint)piVar21 & uVar22;
        piVar10 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar22 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      piVar10 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar12 = (int *)(uVar22 & (uint)piVar24);
      }
      else {
        piVar12 = piVar24;
        if (piVar21 <= piVar24) {
          piVar12 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar12] != (undefined4 *)0x0) &&
         (piVar9 = *(int **)piRam2013dae8[(int)piVar12], piVar9 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(int **)(unaff_r7 + 0xc) = piVar14;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar10;
        do {
          piVar10 = (int *)piVar9[1];
          if (piVar24 != piVar10) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar12 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c968ad0;
                piVar10 = (int *)piVar9[1];
              } while (piVar24 != piVar10);
            }
            else {
              do {
                if (piVar21 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
                }
                if ((piVar12 != piVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar10 = (int *)piVar9[1];
              } while (piVar24 != piVar10);
            }
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar22 != *pbVar16 >> 1) goto LAB_0c968aca;
            iVar3 = (int)piVar14 + 9;
LAB_0c96989a:
            if (uVar22 != 0) {
              pcVar8 = (char *)(iVar3 + -1);
              piVar10 = piVar9 + 2;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar10 != *pcVar8) break;
                if ((int)piVar9 + (uVar22 - (int)piVar10) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar22 = piVar9[3];
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar14[3] == uVar22) {
              iVar3 = piVar14[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = piVar9[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar22 == *pbVar16 >> 1) {
            iVar11 = piVar9[4];
            iVar3 = (int)piVar14 + 9;
FUN_0c968ac0:
            iVar3 = FUN_0c130b48(iVar11,iVar3);
            if (iVar3 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
LAB_0c968ad0:
        uVar22 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar10 = *(int **)(unaff_r7 + 4);
        piVar14 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar21 * fRam2013daf8;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar21 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
        }
        piVar9 = (int *)piVar10[(int)piVar24];
        if (piVar9 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar14 = (int)piRam2013daf0;
        piRam2013daf0 = piVar14;
        piRam2013dae8[(int)piVar24] = 0x2013daf0;
        if (*piVar14 != 0) {
          piVar24 = *(int **)(*piVar14 + 4);
          if (uVar23 == 0) {
            piVar24 = (int *)((uint)piVar24 & uVar22);
          }
          else if (piVar21 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
          }
          piRam2013dae8[(int)piVar24] = (int)piVar14;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) goto LAB_0c969cca;
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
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
        piVar9 = unaff_r4;
        if (((int *)0x2 < piVar21) &&
           (piVar10 = (int *)((int)piVar21 + -1), ((uint)piVar10 & (uint)piVar21) == 0)) {
          if ((int *)0x1 < piVar24) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
            piVar24 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar24) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar24;
          if (piVar24 <= unaff_r4) goto LAB_0c969aac;
          piVar9 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar14;
          piVar10 = (int *)FUN_0c689664((int)piVar9 * 4);
          piVar24 = piRam2013daec;
          piVar21 = piRam2013dae8;
          piVar14 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar10;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar14;
            FUN_0c688864(piVar21,(int)piVar24 << 2);
            piVar14 = *(int **)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = piVar9;
          *piRam2013dae8 = 0;
          if (piVar9 == (int *)0x1) {
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar24 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar9 = piRam2013daf0;
              piRam2013dae8[(uint)piVar24 & uVar22] = 0x2013daf0;
              uVar23 = (uint)piVar24 & uVar22;
              piVar21 = (int *)*piVar9;
              while (piVar24 = piVar21, piVar21 = piRam2013daec, piVar24 != (int *)0x0) {
                uVar18 = piVar24[1] & uVar22;
                if (uVar18 != uVar23) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar24;
                    *piVar24 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar24;
                    piVar24 = piVar9;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar9 = piVar24;
                piVar21 = (int *)*piVar24;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
              piVar10 = piRam2013daf0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar9 * 4 - iVar3 != 0);
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar22 = (int)piVar9 - 1;
              piVar24 = (int *)piRam2013daf0[1];
              if ((uVar22 & (uint)piVar9) == 0) goto LAB_0c96a31e;
              if (piVar9 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
              }
              piRam2013dae8[(int)piVar24] = 0x2013daf0;
              piVar12 = (int *)*piVar10;
              piVar21 = piRam2013daec;
              while (piVar17 = piVar12, piRam2013daec = piVar21, piVar17 != (int *)0x0) {
                piVar21 = (int *)piVar17[1];
                if (piVar9 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9));
                }
                if (piVar21 != piVar24) {
                  if (piRam2013dae8[(int)piVar21] == 0) {
                    piRam2013dae8[(int)piVar21] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar17;
                    *piVar17 = *(int *)piRam2013dae8[(int)piVar21];
                    *(int **)piRam2013dae8[(int)piVar21] = piVar17;
                    piVar17 = piVar10;
                    piVar21 = piVar24;
                  }
                }
                piVar24 = piVar21;
                piVar21 = piRam2013daec;
                piVar10 = piVar17;
                piVar12 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        piVar24 = (int *)FUN_0c14b6ec(piVar24);
        piVar14 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar24) {
LAB_0c969d7e:
          bVar25 = piVar21 <= piVar24;
          piVar9 = piVar24;
          piVar21 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)piVar9,0x40000000);
          cVar26 = (int)(piVar9 + -0x10000000) < 0;
          if (piVar9 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar24 = piRam2013daec;
        piVar21 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar10 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar14;
          FUN_0c688864(piVar21,(int)piVar24 << 2);
          piVar14 = *(int **)(unaff_r7 + 0x18);
          piVar10 = piRam2013dae8;
        }
        piVar21 = (int *)0x0;
        uVar22 = 0xffffffff;
        piVar24 = (int *)piVar14[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar24 = (int *)((uint)piVar24 & uVar22);
        piVar9 = (int *)piVar10[(int)piVar24];
        uVar23 = 0;
        if (piVar9 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar14 = *piVar9;
        *piVar9 = (int)piVar14;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      unaff_r4 = (int *)(unaff_r7 + 0xac);
      piVar21 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
      *(int **)(unaff_r7 + 0x1c) = piVar21;
      if (unaff_r10 == (int *)0x0) {
        if (piVar21 != unaff_r4) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar14 = unaff_r10;
      if (piVar21 == unaff_r4) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar15 = pbVar16;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar15 + 3);
  pbVar16 = *(byte **)(pbVar15 + 7);
  uVar22 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar19 = pbVar16 + (uVar22 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar16;
  uVar18 = uVar22;
  do {
    pbVar7 = pbVar6 + 4;
    uVar18 = (int)unaff_r10 * uVar18 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar19);
  uVar23 = uVar22 & 3;
  if (uVar23 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar23 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar23 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar9 = (int *)unaff_r4[1];
  piVar21 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar9 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar17] = piVar12;
  piVar12 = (int *)*piVar9;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar14 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar17;
  piVar17 = (int *)*piVar14;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar24 = *piVar10;
  *piVar10 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar10;
  piVar10 = (int *)*piVar24;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar22 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar22 = (uint)piVar21 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar24 < (int *)((int)piVar14 + 1)) {
    piVar24 = (int *)((int)piVar14 + 1);
  }
  uVar22 = (int)piVar24 - 1U & (uint)piVar24;
joined_r0x0c9698f4:
  if (uVar22 != 0) {
LAB_0c969d32:
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    piVar21 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar24,0x40000000);
  cVar26 = (int)(piVar24 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar24;
  *puVar4 = 0;
  if (piVar24 == (int *)0x1) {
    piVar21 = (int *)unaff_r4[2];
    if (piVar21 == (int *)0x0) goto LAB_0c9699b0;
    uVar22 = 0;
    piVar14 = (int *)piVar21[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar24 * 4);
  piVar21 = (int *)unaff_r4[2];
  if (piVar21 == (int *)0x0) goto LAB_0c9699b0;
  uVar22 = (int)piVar24 - 1;
  piVar14 = (int *)piVar21[1];
  if ((uVar22 & (uint)piVar24) != 0) {
    if (piVar24 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar24 * ((uint)piVar14 / (uint)piVar24));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
    piVar10 = (int *)*piVar21;
joined_r0x0c969960:
    if (piVar10 != (int *)0x0) {
      do {
        piVar12 = piVar10;
        piVar17 = (int *)piVar12[1];
        if (piVar24 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar24 * ((uint)piVar17 / (uint)piVar24));
        }
        if (piVar17 != piVar14) {
          if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar21;
        }
        piVar10 = (int *)*piVar12;
        piVar14 = piVar17;
        piVar21 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar22) * 4) = 0x2013db04;
  uVar23 = (uint)piVar14 & uVar22;
  piVar24 = (int *)*piVar21;
  while (piVar14 = piVar24, piVar14 != (int *)0x0) {
    uVar18 = piVar14[1] & uVar22;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar14;
        *piVar14 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar14;
        piVar14 = piVar21;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar21 = piVar14;
    piVar24 = (int *)*piVar14;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar21 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar12;
  piVar10 = (int *)*piVar21;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar21;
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
    piVar21 = (int *)*piVar24;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar21;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar24 & uVar22) * 4) = 0x2013daf0;
  uVar23 = (uint)piVar24 & uVar22;
  piVar24 = (int *)*piVar21;
  while (piVar9 = piVar24, piVar9 != (int *)0x0) {
    uVar18 = piVar9[1] & uVar22;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar9;
        piVar9 = piVar21;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar21 = piVar9;
    piVar24 = (int *)*piVar9;
  }
LAB_0c96915a:
  piVar21 = (int *)unaff_r11[1];
  piVar24 = unaff_r9;
LAB_0c96915e:
  iVar3 = *unaff_r11;
  if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
    unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar21 - 1U);
LAB_0c9692fa:
    iVar11 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar11;
LAB_0c968fb8:
    piVar9 = *(int **)(iVar3 + iVar11);
    if (piVar9 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
    *piVar14 = unaff_r11[2];
    iVar11 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)piVar14;
    *(undefined4 *)(iVar3 + iVar11) = 0x2013daf0;
    if (*piVar14 != 0) {
      piVar9 = *(int **)(*piVar14 + 4);
      if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piVar21 - 1U);
      }
      else if (piVar21 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar21 * ((uint)piVar9 / (uint)piVar21));
      }
      *(int **)(*unaff_r11 + (int)piVar9 * 4) = piVar14;
    }
  }
  else {
    if (unaff_r4 < piVar21) goto LAB_0c9692fa;
    iVar11 = ((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar11;
    piVar9 = *(int **)(iVar3 + iVar11);
    if (piVar9 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
    *piVar14 = *piVar9;
    *piVar9 = (int)piVar14;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  piVar21 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  in_ZR = piVar21 == unaff_r4;
  *(int **)(unaff_r7 + 0x1c) = piVar21;
  unaff_r9 = piVar24;
  goto code_r0x0c968fe0;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar21 = (int *)*unaff_r10;
  while( true ) {
    piVar24 = piVar21;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 2);
    piVar21 = (int *)*piVar24;
    unaff_r10 = piVar24;
  }
LAB_0c968cbe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar9 = piRam2013dae0;
  iVar3 = iRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar9 = piRam2013dae0;
    iVar3 = iRam2013dae4;
  }
  piVar10 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar9;
  iRam2013dae4 = iVar3;
  if ((int)piVar10 < 0) {
    if (piVar9 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar9 << 1);
      iVar11 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)piVar9,0x11);
      cVar26 = (int)piVar9 + 0x11 < 0;
      if ((int *)0xffffffef < piVar9) goto LAB_0c96a406;
      iVar11 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar9 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar9;
      *(int *)(unaff_r7 + 0xb4) = iVar11;
    }
    func_0x0ca00680(iVar11,iVar3,(int)piVar9 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    unaff_r4[1] = (int)piVar9;
    unaff_r4[2] = iVar3;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


