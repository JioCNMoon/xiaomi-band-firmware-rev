// FUN_0c9693c8 @ 0xc9693c8  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9693c8(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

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
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  byte *pbVar18;
  int *piVar19;
  uint unaff_r5;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int unaff_r6;
  int *piVar23;
  int unaff_r7;
  uint uVar24;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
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
  
code_r0x0c9693c8:
  *param_3 = unaff_r5;
  if (in_ZR == '\0') {
    iVar12 = 4;
    do {
      *(uint *)(*unaff_r11 + iVar12) = unaff_r5;
      iVar12 = iVar12 + 4;
    } while (unaff_r6 != iVar12);
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 == (int *)0x0) goto LAB_0c96915a;
    unaff_r5 = (int)unaff_r9 - 1;
    piVar23 = (int *)piVar4[1];
    if ((unaff_r5 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
      piVar20 = (int *)*piVar4;
joined_r0x0c96940e:
      if (piVar20 != (int *)0x0) {
        do {
          piVar9 = (int *)piVar20[1];
          if (unaff_r9 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * ((uint)piVar9 / (uint)unaff_r9));
          }
          if (piVar9 != piVar23) {
            if (*(int *)(*unaff_r11 + (int)piVar9 * 4) != 0) goto code_r0x0c969420;
            *(int **)(*unaff_r11 + (int)piVar9 * 4) = piVar4;
          }
          piVar10 = (int *)*piVar20;
          piVar4 = piVar20;
          piVar20 = piVar10;
          piVar23 = piVar9;
          if (piVar10 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c96915a;
    }
  }
  else {
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 == (int *)0x0) goto LAB_0c96915a;
    piVar23 = (int *)piVar4[1];
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & unaff_r5) * 4) = 0x2013daf0;
  uVar21 = (uint)piVar23 & unaff_r5;
  piVar23 = (int *)*piVar4;
  while (piVar20 = piVar23, piVar20 != (int *)0x0) {
    uVar24 = piVar20[1] & unaff_r5;
    if (uVar24 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar24 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar20;
        *piVar20 = **(int **)(*unaff_r11 + uVar24 * 4);
        **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar20;
        piVar20 = piVar4;
        uVar24 = uVar21;
      }
    }
    uVar21 = uVar24;
    piVar4 = piVar20;
    piVar23 = (int *)*piVar20;
  }
LAB_0c96915a:
  do {
    do {
      piVar23 = (int *)unaff_r11[1];
      piVar4 = unaff_r9;
LAB_0c96915e:
      iVar12 = *unaff_r11;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar23 - 1U);
LAB_0c9692fa:
        iVar11 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piVar23) goto LAB_0c9692fa;
      iVar11 = ((int)unaff_r4 - (int)piVar23 * ((uint)unaff_r4 / (uint)piVar23)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar11;
      piVar20 = *(int **)(iVar12 + iVar11);
      if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *unaff_r8 = unaff_r11[2];
      iVar11 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)unaff_r8;
      *(undefined4 *)(iVar12 + iVar11) = 0x2013daf0;
      unaff_r9 = piVar4;
      if (*unaff_r8 != 0) {
        piVar4 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar4 = (int *)((uint)piVar4 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)piVar23 * ((uint)piVar4 / (uint)piVar23));
        }
        *(int **)(*unaff_r11 + (int)piVar4 * 4) = unaff_r8;
      }
LAB_0c968fca:
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      pbVar15 = (byte *)(param_4 + 0x10);
      if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar14 = pbVar15;
      if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar14 = pbVar15;
      uVar21 = uVar24;
      if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
      uVar17 = uVar24;
      pbVar18 = pbVar15;
      uVar21 = uVar24;
      if (uVar24 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar17 = uVar17 ^ (uint)pbVar18[1] << 8;
LAB_0c968eb6:
      uVar17 = (int)unaff_r10 * (*pbVar18 ^ uVar17);
LAB_0c968ebe:
      uVar24 = (int)unaff_r10 * (uVar17 ^ uVar17 >> 0xd);
      piVar23 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar24 ^ uVar24 >> 0xf);
      if (piVar23 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar24 = (int)piVar23 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar23 & uVar24;
        if (((uint)piVar23 & uVar24) == 0) {
          unaff_r9 = (int *)((uint)unaff_r4 & uVar24);
        }
        else {
          unaff_r9 = unaff_r4;
          if (piVar23 <= unaff_r4) {
            unaff_r9 = (int *)((int)unaff_r4 - (int)piVar23 * ((uint)unaff_r4 / (uint)piVar23));
          }
        }
        piVar4 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
        if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar24;
          *(byte **)(unaff_r7 + 0xc) = pbVar14;
          *(byte **)(unaff_r7 + 0x10) = pbVar15;
          do {
            piVar20 = (int *)piVar4[1];
            if (unaff_r4 != piVar20) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((unaff_r9 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c968f50;
                  piVar20 = (int *)piVar4[1];
                } while (unaff_r4 != piVar20);
              }
              else {
                do {
                  if (piVar23 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23))
                    ;
                  }
                  if ((unaff_r9 != piVar20) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar20 = (int *)piVar4[1];
                } while (unaff_r4 != piVar20);
              }
            }
            bVar1 = *(byte *)(piVar4 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar4[3] == uVar21) &&
                 (iVar12 = FUN_0c130b48(piVar4[4],*(undefined4 *)(unaff_r7 + 0x10),uVar21),
                 iVar12 == 0)) {
LAB_0c969046:
                param_4 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar21 == bVar1 >> 1) {
              if (uVar21 == 0) goto LAB_0c969046;
              pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar20 = piVar4 + 2;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar20 != *pcVar8) break;
                if ((char *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0
                   ) goto LAB_0c969046;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
LAB_0c968f50:
          pbVar14 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar14;
      unaff_r8 = (int *)FUN_0c689664(0x18);
      piVar20 = unaff_r8 + 2;
      param_4 = *(int *)(unaff_r7 + 0x14);
      if (piVar20 != (int *)0x0) {
        piVar9 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
        if ((int)piVar9 < 0) {
          unaff_r9 = *(int **)(param_4 + 3);
          uVar2 = *(undefined4 *)(param_4 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
            iVar12 = (int)unaff_r8 + 9;
          }
          else {
            cVar27 = SCARRY4((int)unaff_r9,0x11);
            cVar26 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = param_4;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar12 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            param_4 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar21 = *(uint *)(unaff_r7 + 0x14);
            unaff_r8[4] = iVar12;
            unaff_r8[2] = uVar21 | 1;
            unaff_r8[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = param_4;
          func_0x0ca00680(iVar12,uVar2,(int)unaff_r9 + 1);
          param_4 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar12 = *(int *)(param_4 + 3);
          iVar11 = *(int *)(param_4 + 7);
          *piVar20 = *(int *)(param_4 + -1);
          unaff_r8[3] = iVar12;
          unaff_r8[4] = iVar11;
        }
        *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
      }
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)piVar23 * fVar28;
      unaff_r8[1] = (int)unaff_r4;
      *unaff_r8 = 0;
      piVar4 = unaff_r9;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        if (piVar23 != (int *)0x0) {
          iVar12 = *unaff_r11;
          iVar11 = *(int *)(unaff_r7 + 0x18);
          goto LAB_0c968fb8;
        }
        piVar9 = (int *)0x1;
      }
      else {
        piVar9 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
        else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
      }
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar20 < piVar9) {
        piVar20 = piVar9;
      }
      if (piVar20 == (int *)0x1) {
        piVar23 = (int *)unaff_r11[1];
        if (piVar23 < (int *)0x2) {
          *(int *)(unaff_r7 + 0x18) = param_4;
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar12 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar12 != 0) {
            piVar20 = (int *)0x2;
LAB_0c9690ac:
            iVar11 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = param_4;
            FUN_0c688864(iVar12,iVar11 << 2);
            puVar3 = (undefined4 *)*unaff_r11;
            param_4 = *(int *)(unaff_r7 + 0x18);
            goto LAB_0c9690be;
          }
          piVar20 = (int *)0x2;
          *puVar3 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c9690cc;
        }
        piVar20 = (int *)0x2;
        piVar9 = (int *)0x1;
LAB_0c96933c:
        if (piVar23 <= piVar20) goto LAB_0c96915e;
        fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (((int *)0x2 < piVar23) &&
           (piVar9 = (int *)((int)piVar23 + -1), ((uint)piVar9 & (uint)piVar23) == 0)) {
          if ((int *)0x1 < piVar10) {
            piVar9 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
            piVar4 = (int *)(1 << ((uint)piVar9 & 0xff));
            unaff_r9 = piVar20;
            if (piVar20 < piVar4) goto LAB_0c96946e;
            goto LAB_0c969386;
          }
          if (piVar10 <= piVar20) goto LAB_0c9697fa;
          unaff_r9 = (int *)0x1;
          goto LAB_0c96938e;
        }
        *(int *)(unaff_r7 + 0x18) = param_4;
        piVar4 = (int *)FUN_0c14b6ec();
        param_4 = *(int *)(unaff_r7 + 0x18);
        if (piVar20 < piVar4) {
LAB_0c96946e:
          unaff_r9 = piVar4;
          if (piVar23 <= piVar4) goto LAB_0c96915a;
LAB_0c969386:
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
            piVar4 = (int *)heapcheck();
            if (cVar26 == cVar27) {
              if (cVar27 == '\0') {
                func_0x0cd64a0c();
                piVar4 = extraout_r1;
                do {
                  *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
                  piVar23 = (int *)*piVar9;
                  while (piVar10 = piVar23, piVar10 != (int *)0x0) {
                    piVar22 = (int *)piVar10[1];
                    if (unaff_r10 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)unaff_r10 * ((uint)piVar22 / (uint)unaff_r10));
                    }
                    if (piVar22 != piVar4) {
                      if (*(int *)(*unaff_r4 + (int)piVar22 * 4) == 0) {
                        *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar9;
                      }
                      else {
                        *piVar9 = *piVar10;
                        *piVar10 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
                        **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar10;
                        piVar22 = piVar4;
                        piVar10 = piVar9;
                      }
                    }
                    piVar4 = piVar22;
                    piVar9 = piVar10;
                    piVar23 = (int *)*piVar10;
                  }
LAB_0c9699b0:
                  piVar4 = (int *)unaff_r4[1];
LAB_0c9699b4:
                  piVar10 = (int *)((int)piVar4 + -1);
                  piVar23 = (int *)unaff_r11[1];
                  unaff_r10 = (int *)*unaff_r4;
                  uVar21 = (uint)piVar4 & (uint)piVar10;
LAB_0c9699c4:
                  if (uVar21 == 0) goto LAB_0c969c00;
                  if (piVar4 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
                  }
                  puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
                  piVar9 = piVar10;
joined_r0x0c9699dc:
                  if (puVar3 == (undefined4 *)0x0) {
                    *unaff_r11 = unaff_r4[2];
                    unaff_r4[2] = (int)unaff_r11;
                    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar23 = *(int **)(*unaff_r11 + 4);
                      if (uVar21 == 0) {
                        piVar23 = (int *)((uint)piVar23 & (uint)piVar9);
                      }
                      else if (piVar4 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
                      }
                      piVar9 = (int *)*unaff_r4;
                      piVar9[(int)piVar23] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar9 = (int *)*puVar3;
                    *unaff_r11 = (int)piVar9;
                    *puVar3 = unaff_r11;
                  }
                  unaff_r4[3] = unaff_r4[3] + 1;
                  piVar22 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = piVar20;
                  unaff_r9 = piVar22;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar22 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar16 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar22;
                  unaff_r11[3] = piVar22[1];
                  unaff_r11[4] = piVar22[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar22 + 3);
                  piVar23 = (int *)*piVar16;
                  *(char *)(unaff_r11 + 8) = (char)piVar22[6];
                  piVar20 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar23;
                  piVar4 = (int *)unaff_r4[1];
                  if (piVar4 == (int *)0x0) {
                    fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,
                                               0);
                    piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                    if (piVar23 < (int *)0x2) {
                      puVar3 = (undefined4 *)FUN_0c689664(8);
                      iVar12 = *unaff_r4;
                      *unaff_r4 = (int)puVar3;
                      if (iVar12 == 0) {
                        piVar23 = (int *)0x2;
                        *puVar3 = 0;
                        unaff_r4[1] = 2;
                        goto LAB_0c969924;
                      }
                      piVar23 = (int *)0x2;
                      goto LAB_0c96990e;
                    }
                    if (piVar23 == (int *)0x0) {
                      piVar23 = (int *)0x1;
                    }
                    uVar21 = (int)piVar23 - 1U & (uint)piVar23;
                    goto joined_r0x0c9698f4;
                  }
                  piVar10 = (int *)((int)piVar4 + -1);
                  uVar21 = (uint)piVar4 & (uint)piVar10;
                  if (uVar21 == 0) {
                    unaff_r10 = (int *)*unaff_r4;
                    piVar19 = (int *)((uint)piVar23 & (uint)piVar10);
                    puVar3 = (undefined4 *)unaff_r10[(int)piVar19];
                  }
                  else {
                    piVar19 = piVar23;
                    if (piVar4 <= piVar23) {
                      piVar19 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4))
                      ;
                    }
                    unaff_r10 = (int *)*unaff_r4;
                    puVar3 = (undefined4 *)unaff_r10[(int)piVar19];
                  }
                  if ((puVar3 == (undefined4 *)0x0) ||
                     (piVar13 = (int *)*puVar3, piVar13 == (int *)0x0)) {
                    fVar28 = (float)unaff_r4[4];
                    fVar30 = (float)(unaff_r4[3] + 1);
                    fVar29 = (float)piVar4 * fVar28;
                    piVar9 = piVar10;
                    if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                    goto LAB_0c969b54;
                    goto LAB_0c9699c4;
                  }
                  piVar22 = unaff_r9;
                  if (uVar21 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                    piVar9 = (int *)piVar13[1];
                    if (piVar23 != piVar9) {
                      if (piVar4 <= piVar9) {
                        unaff_r10 = (int *)((uint)piVar9 / (uint)piVar4);
                        piVar9 = (int *)((int)piVar9 - (int)piVar4 * (int)unaff_r10);
                      }
                      if (piVar19 == piVar9) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar9 = (int *)piVar13[2];
                    if ((int *)*piVar16 != piVar9) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar23 != (int *)piVar13[1]) {
                      piVar9 = (int *)((uint)piVar10 & (uint)piVar13[1]);
                      if (piVar19 == piVar9) {
                        piVar13 = (int *)*piVar13;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar9 = (int *)*piVar16;
                    unaff_r10 = (int *)0x0;
                    if ((int *)piVar13[2] == piVar9) goto LAB_0c9688d6;
                    piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
                  } while (piVar13 != (int *)0x0);
                  unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                  fVar28 = (float)unaff_r4[4];
                  fVar30 = (float)(unaff_r4[3] + 1);
                  fVar29 = (float)piVar4 * fVar28;
                  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar10 = (int *)((int)piVar4 * 2);
                  if (piVar4 < (int *)0x3) goto LAB_0c969d10;
                  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
                  piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (uVar21 != 0) {
                    piVar10 = (int *)((int)piVar10 + 1);
                  }
                  piVar23 = piVar10;
                  if (piVar10 < piVar22) {
                    piVar23 = piVar22;
                  }
                  if (piVar23 == (int *)0x1) {
                    piVar23 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar4 < piVar23) goto LAB_0c9698f8;
                    if (piVar4 <= piVar23) goto LAB_0c9699b4;
                  }
                  fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0)
                  ;
                  piVar10 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  unaff_r10 = piVar23;
                  if ((piVar4 < (int *)0x3) || (((int)piVar4 - 1U & (uint)piVar4) != 0)) {
                    piVar10 = (int *)FUN_0c14b6ec(piVar10);
                    if (piVar23 < piVar10) {
LAB_0c969e64:
                      unaff_r10 = piVar10;
                      if (piVar4 <= piVar10) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar27 = SBORROW4((int)unaff_r10,0x40000000);
                      cVar26 = (int)(unaff_r10 + -0x10000000) < 0;
                      if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar23 != (int *)0x0) goto LAB_0c969e6a;
                    iVar12 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar12 == 0) {
                      unaff_r4[1] = 0;
                      unaff_r10 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar12,unaff_r4[1] << 2);
                      unaff_r10 = (int *)*unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    piVar4 = (int *)0x0;
                    piVar10 = (int *)0xffffffff;
                    piVar23 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar23 = (int *)((uint)piVar23 & (uint)piVar10);
                    puVar3 = (undefined4 *)unaff_r10[(int)piVar23];
                    uVar21 = 0;
                    piVar9 = piVar10;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar10) {
                    piVar10 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
                    if (piVar23 < piVar10) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar10 <= piVar23) goto LAB_0c969bd0;
                  unaff_r10 = (int *)0x1;
LAB_0c969e72:
                  puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                  iVar12 = *unaff_r4;
                  *unaff_r4 = (int)puVar3;
                  if (iVar12 == 0) {
                    unaff_r4[1] = (int)unaff_r10;
                  }
                  else {
                    FUN_0c688864(iVar12,unaff_r4[1] << 2);
                    puVar3 = (undefined4 *)*unaff_r4;
                    unaff_r4[1] = (int)unaff_r10;
                  }
                  uVar21 = 0;
                  *puVar3 = 0;
                  if (unaff_r10 == (int *)0x1) {
                    piVar9 = (int *)unaff_r4[2];
                    if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
                    piVar4 = (int *)piVar9[1];
                    goto LAB_0c96a382;
                  }
                  iVar12 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
                    iVar12 = iVar12 + 4;
                  } while ((int)unaff_r10 * 4 != iVar12);
                  piVar9 = (int *)unaff_r4[2];
                  if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
                  uVar21 = (int)unaff_r10 - 1;
                  piVar4 = (int *)piVar9[1];
                  if ((uVar21 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*unaff_r4 + ((uint)piVar4 & uVar21) * 4) = 0x2013db04;
                    uVar24 = (uint)piVar4 & uVar21;
                    piVar4 = (int *)*piVar9;
                    while (piVar23 = piVar4, piVar23 != (int *)0x0) {
                      uVar17 = piVar23[1] & uVar21;
                      if (uVar17 != uVar24) {
                        if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar17 * 4) = piVar9;
                        }
                        else {
                          *piVar9 = *piVar23;
                          *piVar23 = **(int **)(*unaff_r4 + uVar17 * 4);
                          **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar23;
                          piVar23 = piVar9;
                          uVar17 = uVar24;
                        }
                      }
                      uVar24 = uVar17;
                      piVar9 = piVar23;
                      piVar4 = (int *)*piVar23;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (unaff_r10 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)unaff_r10 * ((uint)piVar4 / (uint)unaff_r10)
                                    );
                  }
                } while( true );
              }
              piVar4 = (int *)0x13;
              piStack_c = piVar20;
              piStack_10 = unaff_r4;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar11 = *piVar4;
            *(int *)((int)register0x00000054 + 0x14) = piVar4[4];
            iVar12 = piVar4[3];
            piVar4[4] = 0x3f800000;
            *piVar4 = 0;
            uVar21 = piVar4[1];
            piVar23 = (int *)piVar4[2];
            piVar4[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar11;
            *(uint *)((int)register0x00000054 + 8) = uVar21;
            piVar4[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar23;
            piVar4[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar12;
            if (iVar12 != 0) {
              uVar24 = piVar23[1];
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar24 = uVar24 & uVar21 - 1;
              }
              else if (uVar21 <= uVar24) {
                uVar24 = uVar24 - uVar21 * (uVar24 / uVar21);
              }
              *(undefined1 **)(iVar11 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar4[3] != 0) {
                uVar21 = piVar4[1];
                uVar24 = *(uint *)(piVar4[2] + 4);
                if ((uVar21 & uVar21 - 1) == 0) {
                  uVar24 = uVar24 & uVar21 - 1;
                }
                else if (uVar21 <= uVar24) {
                  uVar24 = uVar24 - uVar21 * (uVar24 / uVar21);
                }
                *(int **)(*piVar4 + uVar24 * 4) = piVar4 + 2;
              }
              piVar23 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
            piVar4 = (int *)*piVar23;
            if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
LAB_0c96938e:
          unaff_r6 = (int)unaff_r9 << 2;
          *(int *)(unaff_r7 + 0x18) = param_4;
          param_3 = (uint *)FUN_0c689664(unaff_r6);
          iVar12 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)param_3;
          if (iVar12 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar11 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = param_4;
            FUN_0c688864(iVar12,iVar11 << 2);
            param_3 = (uint *)*unaff_r11;
            param_4 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          unaff_r5 = 0;
          in_ZR = unaff_r9 == (int *)0x1;
          goto code_r0x0c9693c8;
        }
LAB_0c9697fa:
        unaff_r9 = piVar20;
        if (piVar20 != (int *)0x0) goto LAB_0c969386;
        iVar12 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar12 == 0) {
          unaff_r11[1] = 0;
          iVar12 = 0;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar12,iVar11 << 2);
          iVar12 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        iVar11 = (int)unaff_r4 << 2;
        piVar23 = (int *)0x0;
        *(int *)(unaff_r7 + 0x18) = iVar11;
LAB_0c968fb8:
        piVar20 = *(int **)(iVar12 + iVar11);
        if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *unaff_r8 = *piVar20;
        *piVar20 = (int)unaff_r8;
        unaff_r9 = piVar4;
        goto LAB_0c968fca;
      }
      piVar9 = (int *)((int)piVar20 + -1);
      if (((uint)piVar9 & (uint)piVar20) != 0) {
        *(int *)(unaff_r7 + 0x18) = param_4;
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        param_4 = *(int *)(unaff_r7 + 0x18);
      }
      piVar23 = (int *)unaff_r11[1];
      if (piVar20 <= piVar23) goto LAB_0c96933c;
      cVar27 = SBORROW4((int)piVar20,0x40000000);
      cVar26 = (int)(piVar20 + -0x10000000) < 0;
      *(int *)(unaff_r7 + 0x18) = param_4;
      if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
      puVar3 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
      iVar12 = *unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar3;
      if (iVar12 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
      uVar21 = 0;
      unaff_r11[1] = (int)piVar20;
      *puVar3 = 0;
      if (piVar20 == (int *)0x1) {
        piVar4 = (int *)unaff_r11[2];
        if (piVar4 == (int *)0x0) goto LAB_0c96915a;
        piVar23 = (int *)piVar4[1];
        goto LAB_0c96967a;
      }
LAB_0c9690cc:
      iVar12 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while ((int)piVar20 * 4 - iVar12 != 0);
      piVar4 = (int *)unaff_r11[2];
    } while (piVar4 == (int *)0x0);
    uVar21 = (int)piVar20 - 1;
    piVar23 = (int *)piVar4[1];
    if ((uVar21 & (uint)piVar20) != 0) {
      if (piVar20 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
      piVar9 = (int *)*piVar4;
joined_r0x0c96910c:
      if (piVar9 != (int *)0x0) {
        do {
          piVar10 = (int *)piVar9[1];
          if (piVar20 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar20 * ((uint)piVar10 / (uint)piVar20));
          }
          if (piVar10 != piVar23) {
            if (*(int *)(*unaff_r11 + (int)piVar10 * 4) != 0) goto code_r0x0c96911e;
            *(int **)(*unaff_r11 + (int)piVar10 * 4) = piVar4;
          }
          piVar22 = (int *)*piVar9;
          piVar4 = piVar9;
          piVar9 = piVar22;
          piVar23 = piVar10;
          if (piVar22 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c96915a;
    }
LAB_0c96967a:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar21) * 4) = 0x2013daf0;
    uVar24 = (uint)piVar23 & uVar21;
    piVar23 = (int *)*piVar4;
    while (piVar20 = piVar23, piVar20 != (int *)0x0) {
      uVar17 = piVar20[1] & uVar21;
      if (uVar17 != uVar24) {
        if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar17 * 4) = piVar4;
        }
        else {
          *piVar4 = *piVar20;
          *piVar20 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
          **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar20;
          piVar20 = piVar4;
          uVar17 = uVar24;
        }
      }
      uVar24 = uVar17;
      piVar4 = piVar20;
      piVar23 = (int *)*piVar20;
    }
  } while( true );
code_r0x0c969420:
  *piVar4 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar9 * 4) = piVar20;
  piVar20 = (int *)*piVar4;
  goto joined_r0x0c96940e;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar4, piVar4 != (int *)0x0) {
LAB_0c9688e4:
    piVar4 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar4;
      if (piVar4 == (int *)0x0) {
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
    piVar20 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar4 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar21 = (int)piVar20 - 1;
      piVar9 = (int *)((uint)piVar20 & uVar21);
      if (piVar9 == (int *)0x0) {
        piVar23 = (int *)((uint)piVar4 & uVar21);
      }
      else {
        piVar23 = piVar4;
        if (piVar20 <= piVar4) {
          piVar23 = (int *)((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20));
        }
      }
      unaff_r9 = (int *)((int)piVar23 << 2);
      piVar10 = *(int **)(*unaff_r4 + (int)piVar23 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if (piVar9 == (int *)0x0) {
          do {
            if (piVar4 == (int *)piVar10[1]) {
              piVar9 = (int *)piVar10[2];
              if (piVar4 == piVar9) goto joined_r0x0c968e44;
            }
            else {
              piVar9 = (int *)((uint)piVar10[1] & uVar21);
              if (piVar23 != piVar9) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            piVar9 = (int *)piVar10[1];
            if (piVar4 == piVar9) {
              piVar9 = (int *)piVar10[2];
              if (piVar4 == piVar9) goto joined_r0x0c968e44;
            }
            else {
              if (piVar20 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
              }
              if (piVar23 != piVar9) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    piVar23 = (int *)FUN_0c689664(0x24);
    piVar10 = piVar23 + 2;
    unaff_r11 = unaff_r10;
    if (piVar10 != (int *)0x0) {
      iVar12 = unaff_r10[-6];
      piVar23[2] = unaff_r10[-7];
      iVar11 = unaff_r10[-5];
      piVar23[3] = iVar12;
      piVar23[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar9 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar9 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar9 << 1);
          iVar12 = (int)piVar23 + 0x15;
        }
        else {
          cVar27 = SCARRY4((int)piVar9,0x11);
          cVar26 = (int)piVar9 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar10;
          if ((int *)0xffffffef < piVar9) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar9;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar9 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
          uVar21 = *(uint *)(unaff_r7 + 0x18);
          piVar10 = *(int **)(unaff_r7 + 0x10);
          piVar9 = *(int **)(unaff_r7 + 0x14);
          piVar10[4] = (int)piVar9;
          piVar10[5] = iVar12;
          piVar10[3] = uVar21 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar10;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar9 + 1);
        piVar10 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r10[-3];
        iVar11 = unaff_r10[-2];
        piVar23[5] = unaff_r10[-4];
        piVar23[6] = iVar12;
        piVar23[7] = iVar11;
      }
      piVar9 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar10 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)piVar20 * fVar28;
    piVar23[1] = (int)piVar4;
    *piVar23 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar20 == (int *)0x0) {
        piVar10 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *unaff_r4;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar9 = (int *)*puVar3;
      *piVar23 = (int)piVar9;
      *puVar3 = piVar23;
    }
    else {
      piVar10 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar10) {
        unaff_r9 = piVar10;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar20 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar20) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar9 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar9 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r9 * 4);
        piVar20 = (int *)unaff_r4[2];
        if (piVar20 != (int *)0x0) {
          piVar9 = (int *)((int)unaff_r9 + -1);
          piVar10 = (int *)piVar20[1];
          if (((uint)piVar9 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
            }
            piVar9 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
            piVar22 = (int *)*piVar20;
joined_r0x0c96925e:
            if (piVar22 != (int *)0x0) {
              do {
                piVar16 = (int *)piVar22[1];
                if (unaff_r9 <= piVar16) {
                  piVar9 = (int *)((uint)piVar16 / (uint)unaff_r9);
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * (int)piVar9);
                }
                if (piVar16 != piVar10) {
                  piVar9 = (int *)*unaff_r4;
                  if (piVar9[(int)piVar16] != 0) goto code_r0x0c96926e;
                  piVar9[(int)piVar16] = (int)piVar20;
                }
                piVar19 = (int *)*piVar22;
                piVar10 = piVar16;
                piVar20 = piVar22;
                piVar22 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & (uint)piVar9) * 4) = 0x2013db04;
          uVar21 = (uint)piVar10 & (uint)piVar9;
          piVar10 = (int *)*piVar20;
          while (piVar22 = piVar10, piVar22 != (int *)0x0) {
            uVar24 = piVar22[1] & (uint)piVar9;
            if (uVar24 != uVar21) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar22;
                *piVar22 = **(int **)(*unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar22;
                uVar24 = uVar21;
                piVar22 = piVar20;
              }
            }
            uVar21 = uVar24;
            piVar20 = piVar22;
            piVar10 = (int *)*piVar22;
          }
        }
LAB_0c9692a6:
        piVar20 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar20 = (int *)unaff_r4[1];
        if (piVar20 < unaff_r9) {
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
            }
            piVar9 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar20 = (int *)unaff_r4[2];
            if (piVar20 != (int *)0x0) {
              piVar9 = (int *)0x0;
              piVar10 = (int *)piVar20[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar20) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar10 = unaff_r9;
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar22 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar22) {
LAB_0c96959a:
              piVar10 = piVar22;
              if (piVar20 <= piVar22) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  iVar12 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar20 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar4 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar10,0x40000000);
            cVar26 = (int)(piVar10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar10) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar22) {
              piVar9 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
              piVar22 = (int *)(1 << ((uint)piVar9 & 0xff));
              if (unaff_r9 < piVar22) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar22 <= unaff_r9) goto LAB_0c96982e;
            piVar10 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar10;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
          iVar12 = *unaff_r4;
          piVar20 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar3;
          if (iVar12 == 0) {
            unaff_r4[1] = (int)piVar20;
          }
          else {
            iVar11 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar20;
            FUN_0c688864(iVar12,iVar11 << 2);
            piVar20 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar20;
          }
          piVar9 = (int *)0x0;
          *puVar3 = 0;
          if (piVar20 == (int *)0x1) {
            piVar10 = (int *)unaff_r4[2];
            if (piVar10 != (int *)0x0) {
              piVar22 = (int *)piVar10[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar10 * 4 - iVar12 != 0);
            piVar10 = (int *)unaff_r4[2];
            if (piVar10 != (int *)0x0) {
              piVar9 = (int *)((int)piVar20 + -1);
              piVar22 = (int *)piVar10[1];
              if (((uint)piVar9 & (uint)piVar20) != 0) {
                if (piVar20 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                }
                piVar9 = (int *)*unaff_r4;
                piVar9[(int)piVar22] = 0x2013db04;
                piVar16 = (int *)*piVar10;
joined_r0x0c96953a:
                if (piVar16 != (int *)0x0) {
                  do {
                    piVar9 = (int *)piVar16[1];
                    if (piVar20 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
                    }
                    if (piVar9 != piVar22) {
                      if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar10;
                    }
                    piVar19 = (int *)*piVar16;
                    piVar10 = piVar16;
                    piVar16 = piVar19;
                    piVar22 = piVar9;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & (uint)piVar9) * 4) = 0x2013db04;
              uVar21 = (uint)piVar22 & (uint)piVar9;
              piVar20 = (int *)*piVar10;
              while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                uVar24 = piVar22[1] & (uint)piVar9;
                if (uVar24 != uVar21) {
                  if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar24 * 4) = piVar10;
                  }
                  else {
                    *piVar10 = *piVar22;
                    *piVar22 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                    **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar22;
                    piVar22 = piVar10;
                    uVar24 = uVar21;
                  }
                }
                uVar21 = uVar24;
                piVar10 = piVar22;
                piVar20 = (int *)*piVar22;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        piVar4 = (int *)((uint)piVar4 & (int)piVar20 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar4 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar4 < piVar20) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20)) * 4);
      puVar3 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar23;
      *piVar23 = iVar11;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013db04;
      if (*piVar23 != 0) {
        piVar4 = *(int **)(*piVar23 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar4 = (int *)((uint)piVar4 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20));
        }
        piVar9 = (int *)*unaff_r4;
        piVar9[(int)piVar4] = (int)piVar23;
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
  piVar23 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar4 = piRam2013daec;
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
  if (piVar4 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar23] = 0;
      piVar10 = piRam2013daf0;
      piVar23 = (int *)((int)piVar23 + 1);
    } while (piVar4 != piVar23);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar10 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      pbVar15 = (byte *)(piVar10 + 2);
      FUN_0c15daf8(pbVar15,iVar12);
      piVar4 = (int *)(uint)*pbVar15;
      bVar25 = -1 < (int)piVar4 << 0x1f;
      if (bVar25) {
        piVar4 = (int *)(uint)(*pbVar15 >> 1);
      }
      *(undefined1 *)(piVar10 + 5) = *(undefined1 *)(iVar12 + 0xc);
      if (bVar25) {
        pbVar14 = (byte *)((int)piVar10 + 9);
      }
      else {
        piVar4 = (int *)piVar10[3];
        pbVar14 = (byte *)piVar10[4];
      }
      unaff_r10 = (int *)*piVar10;
      piVar20 = piVar4;
      if ((int *)0x3 < piVar4) {
        pbVar18 = pbVar14;
        piVar23 = piVar4;
        do {
          pbVar6 = pbVar18 + 4;
          piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                           (*(int *)pbVar18 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar18 = pbVar6;
        } while (pbVar6 != pbVar14 + ((uint)(piVar4 + -1) & 0xfffffffc) + 4);
        piVar20 = (int *)((uint)piVar4 & 3);
        pbVar14 = pbVar14 + ((uint)(piVar4 + -1) & 0xfffffffc) + 4;
        piVar4 = piVar23;
      }
      if (piVar20 == (int *)0x2) {
LAB_0c969a64:
        piVar4 = (int *)((uint)piVar4 ^ (uint)pbVar14[1] << 8);
LAB_0c968a1e:
        piVar4 = (int *)(((uint)*pbVar14 ^ (uint)piVar4) * 0x5bd1e995);
      }
      else {
        if (piVar20 == (int *)0x3) {
          piVar4 = (int *)((uint)piVar4 ^ (uint)pbVar14[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar20 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)piVar4 ^ (uint)piVar4 >> 0xd) * 0x5bd1e995;
      piVar23 = (int *)(uVar21 ^ uVar21 >> 0xf);
      piVar10[1] = (int)piVar23;
      piVar4 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar29 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar29) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar23 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar23 = (int *)0x1;
        }
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r4 < piVar23) {
          unaff_r4 = piVar23;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar4) {
            unaff_r4 = (int *)0x2;
            piVar9 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar10;
          piVar4 = (int *)FUN_0c689664(8);
          piVar10 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar23 = piRam2013dae8;
            piRam2013dae8 = piVar4;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar4;
          *piVar4 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar12 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
            piVar23 = piRam2013daf0;
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)unaff_r4 * 4);
          piVar4 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar21 = (int)unaff_r4 - 1;
            piVar20 = (int *)piRam2013daf0[1];
            if ((uVar21 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar20] = 0x2013daf0;
              piVar9 = (int *)*piVar23;
joined_r0x0c968bc0:
              piVar4 = piRam2013daec;
              if (piVar9 != (int *)0x0) {
                do {
                  piVar4 = (int *)piVar9[1];
                  if (unaff_r4 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
                  }
                  if (piVar4 != piVar20) {
                    if (piRam2013dae8[(int)piVar4] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar4] = (int)piVar23;
                  }
                  piVar22 = (int *)*piVar9;
                  piVar23 = piVar9;
                  piVar9 = piVar22;
                  piVar20 = piVar4;
                  piVar4 = piRam2013daec;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar23 = piRam2013daf0;
            piRam2013dae8[(uint)piVar20 & uVar21] = 0x2013daf0;
            uVar24 = (uint)piVar20 & uVar21;
            piVar4 = (int *)*piVar23;
            while (piVar20 = piVar4, piVar4 = piRam2013daec, piVar20 != (int *)0x0) {
              uVar17 = piVar20[1] & uVar21;
              if (uVar17 != uVar24) {
                if (piRam2013dae8[uVar17] == 0) {
                  piRam2013dae8[uVar17] = (int)piVar23;
                }
                else {
                  *piVar23 = *piVar20;
                  *piVar20 = *(int *)piRam2013dae8[uVar17];
                  *(int **)piRam2013dae8[uVar17] = piVar20;
                  piVar20 = piVar23;
                  uVar17 = uVar24;
                }
              }
              uVar24 = uVar17;
              piVar23 = piVar20;
              piVar4 = (int *)*piVar20;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar9 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar9 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar10;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar10 = *(int **)(unaff_r7 + 0x18);
            piVar4 = piRam2013daec;
          }
          if (piVar4 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar10;
            if (unaff_r4 < (int *)0x40000000) {
              piVar4 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar10 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar23 = piRam2013dae8;
              piRam2013dae8 = piVar4;
              if (bVar25) {
LAB_0c968b62:
                piVar4 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar10;
                FUN_0c688864(piVar23,(int)piVar4 << 2);
                piVar10 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar4 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar20 = (int *)piRam2013daf0[1];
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
        uVar21 = (int)piVar4 - 1;
        piVar23 = (int *)piVar10[1];
        uVar24 = (uint)piVar4 & uVar21;
        piVar9 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar21 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      piVar9 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar22 = (int *)(uVar21 & (uint)piVar23);
      }
      else {
        piVar22 = piVar23;
        if (piVar4 <= piVar23) {
          piVar22 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar22] != (undefined4 *)0x0) &&
         (piVar20 = *(int **)piRam2013dae8[(int)piVar22], piVar20 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(int **)(unaff_r7 + 0xc) = piVar10;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar9;
        do {
          piVar9 = (int *)piVar20[1];
          if (piVar23 != piVar9) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968ad0;
                piVar9 = (int *)piVar20[1];
              } while (piVar23 != piVar9);
            }
            else {
              do {
                if (piVar4 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar4 * ((uint)piVar9 / (uint)piVar4));
                }
                if ((piVar22 != piVar9) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar9 = (int *)piVar20[1];
              } while (piVar23 != piVar9);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar21 != *pbVar15 >> 1) goto LAB_0c968aca;
            iVar12 = (int)piVar10 + 9;
LAB_0c96989a:
            if (uVar21 != 0) {
              pcVar8 = (char *)(iVar12 + -1);
              piVar9 = piVar20 + 2;
              while( true ) {
                piVar9 = (int *)((int)piVar9 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar9 != *pcVar8) break;
                if ((int)piVar20 + (uVar21 - (int)piVar9) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar21 = piVar20[3];
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar10[3] == uVar21) {
              iVar12 = piVar10[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = piVar20[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar21 == *pbVar15 >> 1) {
            iVar11 = piVar20[4];
            iVar12 = (int)piVar10 + 9;
FUN_0c968ac0:
            iVar12 = FUN_0c130b48(iVar11,iVar12);
            if (iVar12 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c968ad0:
        uVar21 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar9 = *(int **)(unaff_r7 + 4);
        piVar10 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar4 * fRam2013daf8;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar4 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
        }
        piVar20 = (int *)piVar9[(int)piVar23];
        if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar10 = (int)piRam2013daf0;
        piRam2013daf0 = piVar10;
        piRam2013dae8[(int)piVar23] = 0x2013daf0;
        if (*piVar10 != 0) {
          piVar23 = *(int **)(*piVar10 + 4);
          if (uVar24 == 0) {
            piVar23 = (int *)((uint)piVar23 & uVar21);
          }
          else if (piVar4 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
          }
          piRam2013dae8[(int)piVar23] = (int)piVar10;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) goto LAB_0c969cca;
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar4) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar9) {
          unaff_r4 = piVar9;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        piVar20 = unaff_r4;
        if (((int *)0x2 < piVar4) &&
           (piVar9 = (int *)((int)piVar4 + -1), ((uint)piVar9 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar23) {
            piVar9 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
            piVar23 = (int *)(1 << ((uint)piVar9 & 0xff));
            if (unaff_r4 < piVar23) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar9 = piVar23;
          if (piVar23 <= unaff_r4) goto LAB_0c969aac;
          piVar20 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar10;
          piVar9 = (int *)FUN_0c689664((int)piVar20 * 4);
          piVar23 = piRam2013daec;
          piVar4 = piRam2013dae8;
          piVar10 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar10;
            FUN_0c688864(piVar4,(int)piVar23 << 2);
            piVar10 = *(int **)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
          piRam2013daec = piVar20;
          *piRam2013dae8 = 0;
          if (piVar20 == (int *)0x1) {
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar23 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar20 = piRam2013daf0;
              piRam2013dae8[(uint)piVar23 & uVar21] = 0x2013daf0;
              uVar24 = (uint)piVar23 & uVar21;
              piVar4 = (int *)*piVar20;
              while (piVar23 = piVar4, piVar4 = piRam2013daec, piVar23 != (int *)0x0) {
                uVar17 = piVar23[1] & uVar21;
                if (uVar17 != uVar24) {
                  if (piRam2013dae8[uVar17] == 0) {
                    piRam2013dae8[uVar17] = (int)piVar20;
                  }
                  else {
                    *piVar20 = *piVar23;
                    *piVar23 = *(int *)piRam2013dae8[uVar17];
                    *(int **)piRam2013dae8[uVar17] = piVar23;
                    piVar23 = piVar20;
                    uVar17 = uVar24;
                  }
                }
                uVar24 = uVar17;
                piVar20 = piVar23;
                piVar4 = (int *)*piVar23;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
              piVar9 = piRam2013daf0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar20 * 4 - iVar12 != 0);
            piVar4 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)piVar20 - 1;
              piVar23 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)piVar20) == 0) goto LAB_0c96a31e;
              if (piVar20 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
              }
              piRam2013dae8[(int)piVar23] = 0x2013daf0;
              piVar22 = (int *)*piVar9;
              piVar4 = piRam2013daec;
              while (piVar16 = piVar22, piRam2013daec = piVar4, piVar16 != (int *)0x0) {
                piVar4 = (int *)piVar16[1];
                if (piVar20 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar20 * ((uint)piVar4 / (uint)piVar20));
                }
                if (piVar4 != piVar23) {
                  if (piRam2013dae8[(int)piVar4] == 0) {
                    piRam2013dae8[(int)piVar4] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[(int)piVar4];
                    *(int **)piRam2013dae8[(int)piVar4] = piVar16;
                    piVar16 = piVar9;
                    piVar4 = piVar23;
                  }
                }
                piVar23 = piVar4;
                piVar4 = piRam2013daec;
                piVar9 = piVar16;
                piVar22 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar10;
        piVar23 = (int *)FUN_0c14b6ec(piVar23);
        piVar10 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar23) {
LAB_0c969d7e:
          bVar25 = piVar4 <= piVar23;
          piVar20 = piVar23;
          piVar4 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)piVar20,0x40000000);
          cVar26 = (int)(piVar20 + -0x10000000) < 0;
          if (piVar20 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar23 = piRam2013daec;
        piVar4 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar9 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar10;
          FUN_0c688864(piVar4,(int)piVar23 << 2);
          piVar10 = *(int **)(unaff_r7 + 0x18);
          piVar9 = piRam2013dae8;
        }
        piVar4 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar23 = (int *)piVar10[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar23 = (int *)((uint)piVar23 & uVar21);
        piVar20 = (int *)piVar9[(int)piVar23];
        uVar24 = 0;
        if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar10 = *piVar20;
        *piVar20 = (int)piVar10;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      if (unaff_r10 == (int *)0x0) {
        if (iVar12 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar10 = unaff_r10;
      if (iVar12 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar15 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar14 = pbVar15;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar14 + 3);
  pbVar15 = *(byte **)(pbVar14 + 7);
  uVar21 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar18 = pbVar15 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar15;
  uVar17 = uVar21;
  do {
    pbVar7 = pbVar6 + 4;
    uVar17 = (int)unaff_r10 * uVar17 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar18);
  uVar24 = uVar21 & 3;
  if (uVar24 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar24 == 3) {
    uVar17 = uVar17 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar24 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar20 = (int *)unaff_r4[1];
  piVar4 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar20 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  piVar9 = (int *)*unaff_r4;
  *(int **)piVar9[(int)piVar16] = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar10 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  piVar9 = *(int **)(*unaff_r4 + (int)piVar9 * 4);
  *piVar9 = (int)piVar16;
  piVar16 = (int *)*piVar10;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar23 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar4];
  *(int **)piRam2013dae8[(int)piVar4] = piVar9;
  piVar9 = (int *)*piVar23;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar21 = (uint)piVar4 & (uint)piVar10;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar23 < (int *)((int)piVar10 + 1)) {
    piVar23 = (int *)((int)piVar10 + 1);
  }
  uVar21 = (int)piVar23 - 1U & (uint)piVar23;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar23 = (int *)FUN_0c14b6ec(piVar23);
    piVar4 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar23,0x40000000);
  cVar26 = (int)(piVar23 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
  iVar12 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar23;
  *puVar3 = 0;
  if (piVar23 == (int *)0x1) {
    piVar4 = (int *)unaff_r4[2];
    if (piVar4 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar9 = (int *)piVar4[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)piVar23 * 4);
  piVar4 = (int *)unaff_r4[2];
  if (piVar4 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar23 - 1;
  piVar9 = (int *)piVar4[1];
  if ((uVar21 & (uint)piVar23) != 0) {
    if (piVar23 <= piVar9) {
      piVar9 = (int *)((int)piVar9 - (int)piVar23 * ((uint)piVar9 / (uint)piVar23));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013db04;
    piVar10 = (int *)*piVar4;
joined_r0x0c969960:
    if (piVar10 != (int *)0x0) {
      do {
        piVar22 = piVar10;
        piVar16 = (int *)piVar22[1];
        if (piVar23 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
        }
        if (piVar16 != piVar9) {
          if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar4;
        }
        piVar10 = (int *)*piVar22;
        piVar9 = piVar16;
        piVar4 = piVar22;
        if ((int *)*piVar22 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar21) * 4) = 0x2013db04;
  uVar24 = (uint)piVar9 & uVar21;
  piVar23 = (int *)*piVar4;
  while (piVar9 = piVar23, piVar9 != (int *)0x0) {
    uVar17 = piVar9[1] & uVar21;
    if (uVar17 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar9;
        piVar9 = piVar4;
        uVar17 = uVar24;
      }
    }
    uVar24 = uVar17;
    piVar4 = piVar9;
    piVar23 = (int *)*piVar9;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar4 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar22;
  piVar10 = (int *)*piVar4;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar4;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar4 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar4;
  } while( true );
code_r0x0c96911e:
  *piVar4 = *piVar9;
  *piVar9 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar10 * 4) = piVar9;
  piVar9 = (int *)*piVar4;
  goto joined_r0x0c96910c;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar4 = (int *)*unaff_r10;
  while( true ) {
    piVar23 = piVar4;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar23 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar23 + 2);
    piVar4 = (int *)*piVar23;
    unaff_r10 = piVar23;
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
  piVar20 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar20 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar9 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar20;
  uRam2013dae4 = uVar2;
  if ((int)piVar9 < 0) {
    if (piVar20 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar20 << 1);
      iVar12 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)piVar20,0x11);
      cVar26 = (int)piVar20 + 0x11 < 0;
      if ((int *)0xffffffef < piVar20) goto LAB_0c96a406;
      iVar12 = FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar20;
      *(int *)(unaff_r7 + 0xb4) = iVar12;
    }
    func_0x0ca00680(iVar12,uVar2,(int)piVar20 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar20;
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


