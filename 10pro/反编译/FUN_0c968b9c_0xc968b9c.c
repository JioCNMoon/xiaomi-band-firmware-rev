// FUN_0c968b9c @ 0xc968b9c  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968b9c(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *unaff_r4;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *piVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar7;
  
code_r0x0c968b9c:
  uVar18 = (int)unaff_r4 - 1;
  piVar22 = (int *)param_2[1];
  if ((uVar18 & (uint)unaff_r4) == 0) goto LAB_0c969f28;
  if (unaff_r4 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
  piVar19 = (int *)*param_2;
joined_r0x0c968bc0:
  if (piVar19 != (int *)0x0) {
    do {
      piVar11 = (int *)piVar19[1];
      if (unaff_r4 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)unaff_r4 * ((uint)piVar11 / (uint)unaff_r4));
      }
      if (piVar11 != piVar22) {
        if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) goto code_r0x0c968bea;
        *(int **)(*unaff_r11 + (int)piVar11 * 4) = param_2;
      }
      piVar24 = (int *)*piVar19;
      param_2 = piVar19;
      piVar19 = piVar24;
      piVar22 = piVar11;
      if (piVar24 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c968c26;
code_r0x0c968bea:
  *param_2 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = piVar19;
  piVar19 = (int *)*param_2;
  goto joined_r0x0c968bc0;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar22;
    if (piVar22 == (int *)0x0) break;
LAB_0c9688e4:
    piVar22 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar22;
      if (piVar22 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f) < 0) goto LAB_0c96a108;
LAB_0c968934:
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f)) goto LAB_0c968934;
LAB_0c96a108:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  iVar21 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar8 = iRam2013daec;
  puVar17 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar17;
  uVar4 = puVar17[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar8 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    param_4 = (int *)0x5bd1e995;
    pbVar5 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar3 = pbVar5;
    piVar22 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar25 = *(uint *)(pbVar5 + 3);
    pbVar3 = *(byte **)(pbVar5 + 7);
    uVar18 = uVar25;
    if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar6 = pbVar3 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar7 = pbVar3;
    uVar15 = uVar25;
    do {
      pbVar9 = pbVar7 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar7 = pbVar9;
    } while (pbVar9 != pbVar6);
    uVar18 = uVar25 & 3;
    if (uVar18 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar18 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
    }
    else {
      unaff_r9 = piVar22;
      if (uVar18 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar15 = (*pbVar6 ^ uVar15) * 0x5bd1e995;
      unaff_r9 = piVar22;
LAB_0c968ebe:
      uVar18 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar18 ^ uVar18 >> 0xf);
      if (piVar24 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar18 = (int)piVar24 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar18;
        if (((uint)piVar24 & uVar18) == 0) {
          piVar22 = (int *)((uint)unaff_r4 & uVar18);
        }
        else {
          piVar22 = unaff_r4;
          if (piVar24 <= unaff_r4) {
            piVar22 = (int *)((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24));
          }
        }
        piVar19 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
        unaff_r9 = piVar22;
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar18;
          *(byte **)(unaff_r7 + 0xc) = pbVar5;
          *(byte **)(unaff_r7 + 0x10) = pbVar3;
          do {
            piVar11 = (int *)piVar19[1];
            if (unaff_r4 != piVar11) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar22 != (int *)((uint)piVar11 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c968f50;
                  piVar11 = (int *)piVar19[1];
                } while (unaff_r4 != piVar11);
              }
              else {
                do {
                  if (piVar24 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar24 * ((uint)piVar11 / (uint)piVar24))
                    ;
                  }
                  if ((piVar22 != piVar11) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar11 = (int *)piVar19[1];
                } while (unaff_r4 != piVar11);
              }
            }
            bVar1 = *(byte *)(piVar19 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar19[3] == uVar25) &&
                 (iVar8 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
                 iVar8 == 0)) {
LAB_0c969046:
                iVar8 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c969046;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar11 = piVar19 + 2;
              while( true ) {
                piVar11 = (int *)((int)piVar11 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar11 != *pcVar10) break;
                if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar11)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
LAB_0c968f50:
          pbVar5 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar5;
      piVar14 = (int *)FUN_0c689664(0x18);
      piVar11 = piVar14 + 2;
      iVar8 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = param_4;
      if (piVar11 != (int *)0x0) {
        piVar19 = (int *)((uint)*(byte *)(iVar8 + -1) << 0x1f);
        if ((int)piVar19 < 0) {
          unaff_r9 = *(int **)(iVar8 + 3);
          uVar2 = *(undefined4 *)(iVar8 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
            iVar21 = (int)piVar14 + 9;
          }
          else {
            cVar28 = SCARRY4((int)unaff_r9,0x11);
            cVar27 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar8;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar21 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar8 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar18 = *(uint *)(unaff_r7 + 0x14);
            piVar14[4] = iVar21;
            piVar14[2] = uVar18 | 1;
            piVar14[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar8;
          func_0x0ca00680(iVar21,uVar2,(int)unaff_r9 + 1);
          iVar8 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar21 = *(int *)(iVar8 + 3);
          iVar12 = *(int *)(iVar8 + 7);
          *piVar11 = *(int *)(iVar8 + -1);
          piVar14[3] = iVar21;
          piVar14[4] = iVar12;
        }
        *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar8 + 0xb);
      }
      fVar29 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)piVar24 * fVar29;
      piVar14[1] = (int)unaff_r4;
      *piVar14 = 0;
      piVar22 = unaff_r9;
      if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
        if (piVar24 == (int *)0x0) {
          piVar19 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar21 = *unaff_r11;
        iVar12 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar19 = *(int **)(iVar21 + iVar12);
        if (piVar19 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar14 = unaff_r11[2];
        iVar12 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar14;
        *(undefined4 *)(iVar21 + iVar12) = 0x2013daf0;
        if (*piVar14 != 0) {
          piVar19 = *(int **)(*piVar14 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar19 = (int *)((uint)piVar19 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
          }
          *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar14;
        }
      }
      else {
        piVar19 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
LAB_0c96905e:
        fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
        piVar11 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar11 < piVar19) {
          piVar11 = piVar19;
        }
        if (piVar11 == (int *)0x1) {
          piVar24 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar24) {
            piVar11 = (int *)0x2;
            piVar19 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar8;
          puVar17 = (undefined4 *)FUN_0c689664(8);
          iVar21 = *unaff_r11;
          iVar8 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar17;
          if (iVar21 != 0) {
            piVar11 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          piVar11 = (int *)0x2;
          *puVar17 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar21 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar21) = 0;
            iVar21 = iVar21 + 4;
          } while ((int)piVar11 * 4 - iVar21 != 0);
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            uVar18 = (int)piVar11 - 1;
            piVar19 = (int *)piVar22[1];
            if ((uVar18 & (uint)piVar11) != 0) {
              if (piVar11 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar11 * ((uint)piVar19 / (uint)piVar11));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
              piVar24 = (int *)*piVar22;
joined_r0x0c96910c:
              if (piVar24 != (int *)0x0) {
                do {
                  piVar13 = (int *)piVar24[1];
                  if (piVar11 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11))
                    ;
                  }
                  if (piVar13 != piVar19) {
                    if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar22;
                  }
                  piVar23 = (int *)*piVar24;
                  piVar22 = piVar24;
                  piVar24 = piVar23;
                  piVar19 = piVar13;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar18) * 4) = 0x2013daf0;
            uVar25 = (uint)piVar19 & uVar18;
            piVar19 = (int *)*piVar22;
            while (piVar11 = piVar19, piVar11 != (int *)0x0) {
              uVar15 = piVar11[1] & uVar18;
              if (uVar15 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r11 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar11;
                  piVar11 = piVar22;
                  uVar15 = uVar25;
                }
              }
              uVar25 = uVar15;
              piVar22 = piVar11;
              piVar19 = (int *)*piVar11;
            }
          }
LAB_0c96915a:
          piVar24 = (int *)unaff_r11[1];
          piVar22 = unaff_r9;
        }
        else {
          piVar19 = (int *)((int)piVar11 + -1);
          if (((uint)piVar19 & (uint)piVar11) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar8;
            piVar11 = (int *)FUN_0c14b6ec(piVar11);
            iVar8 = *(int *)(unaff_r7 + 0x18);
          }
          piVar24 = (int *)unaff_r11[1];
          if (piVar24 < piVar11) {
            cVar28 = SBORROW4((int)piVar11,0x40000000);
            cVar27 = (int)(piVar11 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar8;
            if (piVar11 < (int *)0x40000000) {
              puVar17 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
              iVar21 = *unaff_r11;
              iVar8 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar17;
              if (iVar21 != 0) {
LAB_0c9690ac:
                iVar12 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar8;
                FUN_0c688864(iVar21,iVar12 << 2);
                puVar17 = (undefined4 *)*unaff_r11;
                iVar8 = *(int *)(unaff_r7 + 0x18);
              }
              uVar18 = 0;
              unaff_r11[1] = (int)piVar11;
              *puVar17 = 0;
              if (piVar11 != (int *)0x1) goto LAB_0c9690cc;
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                piVar19 = (int *)piVar22[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (piVar11 < piVar24) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piVar24 < (int *)0x3) ||
               (piVar19 = (int *)((int)piVar24 + -1), ((uint)piVar19 & (uint)piVar24) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar8;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar8 = *(int *)(unaff_r7 + 0x18);
              if (piVar11 < piVar22) {
LAB_0c96946e:
                unaff_r9 = piVar22;
                if (piVar24 <= piVar22) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = piVar11;
                if (piVar11 == (int *)0x0) {
                  iVar21 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar21 == 0) {
                    unaff_r11[1] = 0;
                    iVar21 = 0;
                  }
                  else {
                    iVar12 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar8;
                    FUN_0c688864(iVar21,iVar12 << 2);
                    iVar21 = *unaff_r11;
                    iVar8 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar12 = (int)unaff_r4 << 2;
                  piVar24 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar13) {
                piVar19 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                piVar22 = (int *)(1 << ((uint)piVar19 & 0xff));
                unaff_r9 = piVar11;
                if (piVar11 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar13 <= piVar11) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar8;
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar21 = *unaff_r11;
            iVar8 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar17;
            if (iVar21 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar12 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar8;
              FUN_0c688864(iVar21,iVar12 << 2);
              puVar17 = (undefined4 *)*unaff_r11;
              iVar8 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar18 = 0;
            *puVar17 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                piVar19 = (int *)piVar22[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)unaff_r9 * 4 != iVar21);
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                uVar18 = (int)unaff_r9 - 1;
                piVar19 = (int *)piVar22[1];
                if ((uVar18 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 -
                                     (int)unaff_r9 * ((uint)piVar19 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
                  piVar11 = (int *)*piVar22;
joined_r0x0c96940e:
                  if (piVar11 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar11[1];
                      if (unaff_r9 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                      }
                      if (piVar24 != piVar19) {
                        if (*(int *)(*unaff_r11 + (int)piVar24 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar22;
                      }
                      piVar13 = (int *)*piVar11;
                      piVar22 = piVar11;
                      piVar11 = piVar13;
                      piVar19 = piVar24;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar18) * 4) = 0x2013daf0;
                uVar25 = (uint)piVar19 & uVar18;
                piVar19 = (int *)*piVar22;
                while (piVar11 = piVar19, piVar11 != (int *)0x0) {
                  uVar15 = piVar11[1] & uVar18;
                  if (uVar15 != uVar25) {
                    if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar11;
                      *piVar11 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                      **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar11;
                      piVar11 = piVar22;
                      uVar15 = uVar25;
                    }
                  }
                  uVar25 = uVar15;
                  piVar22 = piVar11;
                  piVar19 = (int *)*piVar11;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar21 = *unaff_r11;
        if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar24 - 1U);
LAB_0c9692fa:
          iVar12 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar24) goto LAB_0c9692fa;
        iVar12 = ((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        piVar19 = *(int **)(iVar21 + iVar12);
        if (piVar19 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar14 = *piVar19;
        *piVar19 = (int)piVar14;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar21 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar21;
      pbVar5 = (byte *)(iVar8 + 0x10);
      unaff_r9 = piVar22;
      if (iVar21 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar3 = pbVar5;
      if ((int)((uint)*(byte *)(iVar8 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar5 = pbVar3;
      uVar18 = uVar25;
      if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
      uVar15 = uVar18;
      pbVar6 = pbVar3;
      uVar25 = uVar18;
      if (uVar18 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar15 = uVar15 ^ (uint)pbVar6[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar21 * 4) = 0;
    param_4 = piRam2013daf0;
    iVar21 = iVar21 + 1;
  } while (iVar8 != iVar21);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (param_4 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar8 = *(int *)(unaff_r7 + 0x1c);
  pbVar3 = (byte *)(param_4 + 2);
  FUN_0c15daf8(pbVar3,iVar8);
  piVar22 = (int *)(uint)*pbVar3;
  bVar26 = -1 < (int)piVar22 << 0x1f;
  if (bVar26) {
    piVar22 = (int *)(uint)(*pbVar3 >> 1);
  }
  *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar8 + 0xc);
  if (bVar26) {
    pbVar5 = (byte *)((int)param_4 + 9);
  }
  else {
    piVar22 = (int *)param_4[3];
    pbVar5 = (byte *)param_4[4];
  }
  unaff_r10 = (int *)*param_4;
  piVar11 = piVar22;
  if ((int *)0x3 < piVar22) {
    pbVar7 = pbVar5;
    piVar19 = piVar22;
    do {
      pbVar6 = pbVar7 + 4;
      piVar19 = (int *)((int)unaff_r9 * (int)piVar19 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar7 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar7) >> 0x18));
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar5 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
    piVar11 = (int *)((uint)piVar22 & 3);
    pbVar5 = pbVar5 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    piVar22 = piVar19;
  }
  if (piVar11 == (int *)0x2) {
LAB_0c969a64:
    piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar5[1] << 8);
LAB_0c968a1e:
    piVar22 = (int *)((int)unaff_r9 * ((uint)*pbVar5 ^ (uint)piVar22));
  }
  else {
    if (piVar11 == (int *)0x3) {
      piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (piVar11 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar18 = (int)unaff_r9 * ((uint)piVar22 ^ (uint)piVar22 >> 0xd);
  piVar19 = (int *)(uVar18 ^ uVar18 >> 0xf);
  param_4[1] = (int)piVar19;
  piVar22 = (int *)unaff_r11[1];
  if (piVar22 == (int *)0x0) {
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar19 = (int *)0x1;
LAB_0c969a1c:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r4 < piVar19) {
      unaff_r4 = piVar19;
    }
    if (unaff_r4 == (int *)0x1) {
      if (piVar22 < (int *)0x2) goto code_r0x0c969a3e;
      unaff_r4 = (int *)0x2;
      piVar19 = (int *)0x1;
    }
    else {
LAB_0c968b36:
      piVar19 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar19 & (uint)unaff_r4) != 0) {
        *(int **)(unaff_r7 + 0x18) = param_4;
        unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
        piVar22 = (int *)unaff_r11[1];
        param_4 = *(int **)(unaff_r7 + 0x18);
      }
      if (piVar22 < unaff_r4) {
        cVar28 = SBORROW4((int)unaff_r4,0x40000000);
        cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = param_4;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
        iVar8 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar17;
        if (iVar8 != 0) goto LAB_0c968b62;
        goto LAB_0c968b74;
      }
    }
    if (piVar22 <= unaff_r4) goto LAB_0c968c2a;
  }
  else {
    uVar18 = (int)piVar22 - 1;
    uVar25 = (uint)piVar22 & uVar18;
    *(uint *)(unaff_r7 + 0x14) = uVar18;
    if (uVar25 == 0) {
      piVar24 = (int *)(uVar18 & (uint)piVar19);
    }
    else {
      piVar24 = piVar19;
      if (piVar22 <= piVar19) {
        piVar24 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
      }
    }
    iVar8 = *unaff_r11;
    puVar17 = *(undefined4 **)(iVar8 + (int)piVar24 * 4);
    if ((puVar17 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar17, piVar11 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = unaff_r10;
      *(uint *)(unaff_r7 + 8) = uVar18;
      *(int **)(unaff_r7 + 0xc) = param_4;
      *(uint *)(unaff_r7 + 0x18) = uVar25;
      *(int *)(unaff_r7 + 4) = iVar8;
      do {
        piVar14 = (int *)piVar11[1];
        if (piVar19 != piVar14) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar24 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 0x14))) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c968ad0;
              piVar14 = (int *)piVar11[1];
            } while (piVar19 != piVar14);
          }
          else {
            do {
              if (piVar22 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
              }
              if ((piVar24 != piVar14) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar14 = (int *)piVar11[1];
            } while (piVar19 != piVar14);
          }
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar18 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar18 != *pbVar3 >> 1) goto LAB_0c968aca;
          iVar8 = (int)param_4 + 9;
LAB_0c96989a:
          if (uVar18 != 0) {
            pcVar10 = (char *)(iVar8 + -1);
            piVar14 = piVar11 + 2;
            while( true ) {
              piVar14 = (int *)((int)piVar14 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar14 != *pcVar10) break;
              if ((int)piVar11 + (uVar18 - (int)piVar14) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          param_4 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar18 = piVar11[3];
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
          if (param_4[3] == uVar18) {
            iVar8 = param_4[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar21 = piVar11[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar18 == *pbVar3 >> 1) {
          iVar21 = piVar11[4];
          iVar8 = (int)param_4 + 9;
FUN_0c968ac0:
          iVar8 = FUN_0c130b48(iVar21,iVar8);
          if (iVar8 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
LAB_0c968ad0:
      uVar18 = *(uint *)(unaff_r7 + 8);
      uVar25 = *(uint *)(unaff_r7 + 0x18);
      iVar8 = *(int *)(unaff_r7 + 4);
      param_4 = *(int **)(unaff_r7 + 0xc);
      unaff_r10 = *(int **)(unaff_r7 + 0x10);
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)piVar22 * fVar29;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c968c36;
    unaff_r4 = (int *)((int)piVar22 * 2);
    if (piVar22 < (int *)0x3) {
LAB_0c969cca:
      piVar19 = (int *)((int)unaff_r4 + 1);
      goto LAB_0c969a1c;
    }
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar22) != 0) {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < piVar19) {
      unaff_r4 = piVar19;
    }
    if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
    unaff_r4 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar11 = unaff_r4;
  if ((piVar22 < (int *)0x3) ||
     (piVar19 = (int *)((int)piVar22 + -1), ((uint)piVar19 & (uint)piVar22) != 0)) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    param_4 = *(int **)(unaff_r7 + 0x18);
    if (piVar24 <= unaff_r4) goto LAB_0c969aac;
LAB_0c969d7e:
    piVar11 = piVar24;
    if (piVar22 <= piVar24) goto LAB_0c968c26;
  }
  else if (piVar24 < (int *)0x2) {
    piVar19 = piVar24;
    if (unaff_r4 < piVar24) {
      piVar11 = (int *)0x1;
      goto LAB_0c969d8c;
    }
LAB_0c969aac:
    if (unaff_r4 == (int *)0x0) goto code_r0x0c969ab2;
  }
  else {
    piVar19 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
    piVar24 = (int *)(1 << ((uint)piVar19 & 0xff));
    if (unaff_r4 < piVar24) goto LAB_0c969d7e;
  }
  cVar28 = SBORROW4((int)piVar11,0x40000000);
  cVar27 = (int)(piVar11 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
LAB_0c969d8c:
  *(int **)(unaff_r7 + 0x18) = param_4;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
  iVar8 = *unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar17;
  if (iVar8 == 0) {
    unaff_r11[1] = (int)piVar11;
  }
  else {
    iVar21 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar8,iVar21 << 2);
    puVar17 = (undefined4 *)*unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = (int)piVar11;
  }
  uVar18 = 0;
  *puVar17 = 0;
  if (piVar11 == (int *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c968c26;
    piVar19 = (int *)piVar22[1];
    goto LAB_0c96a31e;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar11 * 4 - iVar8 != 0);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 != (int *)0x0) {
    uVar18 = (int)piVar11 - 1;
    piVar19 = (int *)piVar22[1];
    if ((uVar18 & (uint)piVar11) == 0) {
LAB_0c96a31e:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar18) * 4) = 0x2013daf0;
      uVar25 = (uint)piVar19 & uVar18;
      piVar19 = (int *)*piVar22;
      while (piVar11 = piVar19, piVar11 != (int *)0x0) {
        uVar15 = piVar11[1] & uVar18;
        if (uVar15 != uVar25) {
          if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar15 * 4) = piVar22;
          }
          else {
            *piVar22 = *piVar11;
            *piVar11 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
            **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar11;
            piVar11 = piVar22;
            uVar15 = uVar25;
          }
        }
        uVar25 = uVar15;
        piVar22 = piVar11;
        piVar19 = (int *)*piVar11;
      }
    }
    else {
      if (piVar11 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar11 * ((uint)piVar19 / (uint)piVar11));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
      for (piVar24 = (int *)*piVar22; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        piVar14 = (int *)piVar24[1];
        if (piVar11 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar11 * ((uint)piVar14 / (uint)piVar11));
        }
        if (piVar14 != piVar19) {
          if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
            *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
          }
          else {
            *piVar22 = *piVar24;
            *piVar24 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar24;
            piVar24 = piVar22;
            piVar14 = piVar19;
          }
        }
        piVar22 = piVar24;
        piVar19 = piVar14;
      }
    }
  }
  goto LAB_0c968c26;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar19 = (int *)(unaff_r7 + 0x138);
    piVar11 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar11;
    if (piVar11 != (int *)0x0) {
      uVar18 = (int)piVar11 - 1;
      piVar19 = (int *)((uint)piVar11 & uVar18);
      if (piVar19 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar22 & uVar18);
      }
      else {
        piVar24 = piVar22;
        if (piVar11 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar14 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (piVar19 == (int *)0x0) {
          do {
            if (piVar22 == (int *)piVar14[1]) {
              piVar19 = (int *)piVar14[2];
              if (piVar22 == piVar19) goto joined_r0x0c968e44;
            }
            else {
              piVar19 = (int *)((uint)piVar14[1] & uVar18);
              if (piVar24 != piVar19) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar19 = (int *)piVar14[1];
            if (piVar22 == piVar19) {
              piVar19 = (int *)piVar14[2];
              if (piVar22 == piVar19) goto joined_r0x0c968e44;
            }
            else {
              if (piVar11 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar11 * ((uint)piVar19 / (uint)piVar11));
              }
              if (piVar24 != piVar19) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar24 + 2;
    unaff_r10 = unaff_r11;
    if (piVar14 != (int *)0x0) {
      iVar8 = unaff_r11[-6];
      piVar24[2] = unaff_r11[-7];
      iVar21 = unaff_r11[-5];
      piVar24[3] = iVar8;
      piVar24[4] = iVar21;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar19 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar19 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar19 << 1);
          iVar8 = (int)piVar24 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar19,0x11);
          cVar27 = (int)piVar19 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar19) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar19;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar19 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
          uVar18 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar19 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar19;
          piVar14[5] = iVar8;
          piVar14[3] = uVar18 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar19 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar8 = unaff_r11[-3];
        iVar21 = unaff_r11[-2];
        piVar24[5] = unaff_r11[-4];
        piVar24[6] = iVar8;
        piVar24[7] = iVar21;
      }
      piVar19 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar11 * fVar29;
    piVar24[1] = (int)piVar22;
    *piVar24 = 0;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      if (piVar11 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar8 = *unaff_r4;
LAB_0c968dfa:
      puVar17 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar21 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar21;
      *(undefined4 *)(iVar8 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar22 = *(int **)(*piVar24 + 4);
        if (((uint)piVar11 & (int)piVar11 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar11 - 1U);
        }
        else if (piVar11 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
        piVar19 = (int *)*unaff_r4;
        piVar19[(int)piVar22] = (int)piVar24;
      }
    }
    else {
      piVar14 = (int *)((int)piVar11 * 2);
      if (piVar11 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar11 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar11) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r4;
        *unaff_r4 = (int)puVar17;
        if (iVar8 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar17 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar8 = 4;
        do {
          piVar19 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar19 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)unaff_r9 * 4);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          piVar19 = (int *)((int)unaff_r9 + -1);
          piVar14 = (int *)piVar11[1];
          if (((uint)piVar19 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            piVar19 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
            piVar13 = (int *)*piVar11;
joined_r0x0c96925e:
            if (piVar13 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar13[1];
                if (unaff_r9 <= piVar23) {
                  piVar19 = (int *)((uint)piVar23 / (uint)unaff_r9);
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * (int)piVar19);
                }
                if (piVar23 != piVar14) {
                  piVar19 = (int *)*unaff_r4;
                  if (piVar19[(int)piVar23] != 0) goto code_r0x0c96926e;
                  piVar19[(int)piVar23] = (int)piVar11;
                }
                piVar20 = (int *)*piVar13;
                piVar14 = piVar23;
                piVar11 = piVar13;
                piVar13 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)piVar19) * 4) = 0x2013db04;
          uVar18 = (uint)piVar14 & (uint)piVar19;
          piVar14 = (int *)*piVar11;
          while (piVar13 = piVar14, piVar13 != (int *)0x0) {
            uVar25 = piVar13[1] & (uint)piVar19;
            if (uVar25 != uVar18) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar13;
                uVar25 = uVar18;
                piVar13 = piVar11;
              }
            }
            uVar18 = uVar25;
            piVar11 = piVar13;
            piVar14 = (int *)*piVar13;
          }
        }
LAB_0c9692a6:
        piVar11 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar11 = (int *)unaff_r4[1];
        if (piVar11 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar8 = *unaff_r4;
            *unaff_r4 = (int)puVar17;
            if (iVar8 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar8,unaff_r4[1] << 2);
              puVar17 = (undefined4 *)*unaff_r4;
            }
            piVar19 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar17 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar19 = (int *)0x0;
              piVar14 = (int *)piVar11[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar11) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar14 = unaff_r9;
          if ((piVar11 < (int *)0x3) || (((int)piVar11 - 1U & (uint)piVar11) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar13) {
LAB_0c96959a:
              piVar14 = piVar13;
              if (piVar11 <= piVar13) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  iVar8 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar11 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar22 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar14,0x40000000);
            cVar27 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar13) {
              piVar19 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)piVar19 & 0xff));
              if (unaff_r9 < piVar13) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar13 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar17 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar8 = *unaff_r4;
          piVar11 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar17;
          if (iVar8 == 0) {
            unaff_r4[1] = (int)piVar11;
          }
          else {
            iVar21 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar11;
            FUN_0c688864(iVar8,iVar21 << 2);
            piVar11 = *(int **)(unaff_r7 + 0x1c);
            puVar17 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar11;
          }
          piVar19 = (int *)0x0;
          *puVar17 = 0;
          if (piVar11 == (int *)0x1) {
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              piVar13 = (int *)piVar14[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar14 * 4 - iVar8 != 0);
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              piVar19 = (int *)((int)piVar11 + -1);
              piVar13 = (int *)piVar14[1];
              if (((uint)piVar19 & (uint)piVar11) != 0) {
                if (piVar11 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
                }
                piVar19 = (int *)*unaff_r4;
                piVar19[(int)piVar13] = 0x2013db04;
                piVar23 = (int *)*piVar14;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar19 = (int *)piVar23[1];
                    if (piVar11 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar11 * ((uint)piVar19 / (uint)piVar11));
                    }
                    if (piVar19 != piVar13) {
                      if (*(int *)(*unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar14;
                    }
                    piVar20 = (int *)*piVar23;
                    piVar14 = piVar23;
                    piVar23 = piVar20;
                    piVar13 = piVar19;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & (uint)piVar19) * 4) = 0x2013db04;
              uVar18 = (uint)piVar13 & (uint)piVar19;
              piVar11 = (int *)*piVar14;
              while (piVar13 = piVar11, piVar13 != (int *)0x0) {
                uVar25 = piVar13[1] & (uint)piVar19;
                if (uVar25 != uVar18) {
                  if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar25 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
                    **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar13;
                    piVar13 = piVar14;
                    uVar25 = uVar18;
                  }
                }
                uVar18 = uVar25;
                piVar14 = piVar13;
                piVar11 = (int *)*piVar13;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar8 = *unaff_r4;
      if (((int)piVar11 - 1U & (uint)piVar11) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar11 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar22 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar22 < piVar11) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11)) * 4);
      puVar17 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar19 = (int *)*puVar17;
      *piVar24 = (int)piVar19;
      *puVar17 = piVar24;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar11 = (int *)unaff_r4[1];
  piVar22 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  piVar19 = (int *)*unaff_r4;
  *(int **)piVar19[(int)piVar23] = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  piVar19 = *(int **)(*unaff_r4 + (int)piVar19 * 4);
  *piVar19 = (int)piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar22 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
  piVar24 = (int *)*piVar22;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar22 = *piVar11;
  *piVar11 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar11;
  piVar11 = (int *)*piVar22;
  goto joined_r0x0c96940e;
code_r0x0c969a3e:
  *(int **)(unaff_r7 + 0x18) = param_4;
  puVar17 = (undefined4 *)FUN_0c689664(8);
  iVar8 = *unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar17;
  if (iVar8 == 0) {
    unaff_r4 = (int *)0x2;
    *puVar17 = 0;
    unaff_r11[1] = 2;
  }
  else {
    unaff_r4 = (int *)0x2;
LAB_0c968b62:
    iVar21 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar8,iVar21 << 2);
    puVar17 = (undefined4 *)*unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
    uVar18 = 0;
    unaff_r11[1] = (int)unaff_r4;
    *puVar17 = 0;
    if (unaff_r4 == (int *)0x1) {
      param_2 = (int *)unaff_r11[2];
      if (param_2 != (int *)0x0) {
        piVar22 = (int *)param_2[1];
LAB_0c969f28:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar18) * 4) = 0x2013daf0;
        uVar25 = (uint)piVar22 & uVar18;
        piVar22 = (int *)*param_2;
        while (piVar19 = piVar22, piVar19 != (int *)0x0) {
          uVar15 = piVar19[1] & uVar18;
          if (uVar15 != uVar25) {
            if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar15 * 4) = param_2;
            }
            else {
              *param_2 = *piVar19;
              *piVar19 = **(int **)(*unaff_r11 + uVar15 * 4);
              **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar19;
              piVar19 = param_2;
              uVar15 = uVar25;
            }
          }
          uVar25 = uVar15;
          param_2 = piVar19;
          piVar22 = (int *)*piVar19;
        }
      }
      goto LAB_0c968c26;
    }
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)unaff_r4 * 4);
  param_2 = (int *)unaff_r11[2];
  if (param_2 == (int *)0x0) goto LAB_0c968c26;
  goto code_r0x0c968b9c;
code_r0x0c969ab2:
  iVar8 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar8 == 0) {
    unaff_r11[1] = 0;
    iVar8 = 0;
  }
  else {
    iVar21 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar8,iVar21 << 2);
    iVar8 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  piVar22 = (int *)0x0;
  uVar18 = 0xffffffff;
  piVar19 = (int *)param_4[1];
LAB_0c969ae0:
  piVar19 = (int *)((uint)piVar19 & uVar18);
  piVar11 = *(int **)(iVar8 + (int)piVar19 * 4);
  uVar25 = 0;
  piVar24 = param_4;
  param_4 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar18 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar18 = (uint)piVar24 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar22 < (int *)((int)piVar14 + 1)) {
    piVar22 = (int *)((int)piVar14 + 1);
  }
  uVar18 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar18 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar24 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar22,0x40000000);
  cVar27 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar17;
  if (iVar8 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar8,unaff_r4[1] << 2);
    puVar17 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar17 = 0;
  if (piVar22 == (int *)0x1) {
    piVar19 = (int *)unaff_r4[2];
    if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
    uVar18 = 0;
    piVar24 = (int *)piVar19[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)piVar22 * 4);
  piVar19 = (int *)unaff_r4[2];
  if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
  uVar18 = (int)piVar22 - 1;
  piVar24 = (int *)piVar19[1];
  if ((uVar18 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
    piVar14 = (int *)*piVar19;
joined_r0x0c969960:
    if (piVar14 != (int *)0x0) {
      do {
        piVar13 = piVar14;
        piVar23 = (int *)piVar13[1];
        if (piVar22 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
        }
        if (piVar23 != piVar24) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar19;
        }
        piVar14 = (int *)*piVar13;
        piVar24 = piVar23;
        piVar19 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar18) * 4) = 0x2013db04;
  uVar25 = (uint)piVar24 & uVar18;
  piVar22 = (int *)*piVar19;
  while (piVar24 = piVar22, piVar24 != (int *)0x0) {
    uVar15 = piVar24[1] & uVar18;
    if (uVar15 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar24;
        *piVar24 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
        **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar24;
        piVar24 = piVar19;
        uVar15 = uVar25;
      }
    }
    uVar25 = uVar15;
    piVar19 = piVar24;
    piVar22 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar19 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar13;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar22;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c96a4b8:
      iVar8 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar19;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar22;
  } while( true );
LAB_0c968c26:
  piVar22 = (int *)unaff_r11[1];
LAB_0c968c2a:
  uVar18 = (int)piVar22 - 1;
  piVar19 = (int *)param_4[1];
  iVar8 = *unaff_r11;
  uVar25 = (uint)piVar22 & uVar18;
LAB_0c968c36:
  if (uVar25 == 0) goto LAB_0c969ae0;
  if (piVar22 <= piVar19) {
    piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
  }
  piVar11 = *(int **)(iVar8 + (int)piVar19 * 4);
  piVar24 = param_4;
  param_4 = unaff_r10;
joined_r0x0c968c50:
  if (piVar11 == (int *)0x0) {
    *piVar24 = unaff_r11[2];
    unaff_r11[2] = (int)piVar24;
    *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013daf0;
    if (*piVar24 != 0) {
      piVar19 = *(int **)(*piVar24 + 4);
      if (uVar25 == 0) {
        piVar19 = (int *)((uint)piVar19 & uVar18);
      }
      else if (piVar22 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
      }
      *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar24;
    }
  }
  else {
    *piVar24 = *piVar11;
    *piVar11 = (int)piVar24;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar8;
  if (param_4 == (int *)0x0) {
    if (iVar8 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar8 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(param_4 + 2);
    piVar22 = (int *)*param_4;
    while( true ) {
      piVar19 = piVar22;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
        FUN_0c688864(param_4,0x18);
      }
      else {
        FUN_0c688864(param_4,0x18);
      }
      if (piVar19 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar19 + 2);
      piVar22 = (int *)*piVar19;
      param_4 = piVar19;
    }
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
  piVar11 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar11 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar19 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar11;
  uRam2013dae4 = uVar2;
  if ((int)piVar19 < 0) {
    if (piVar11 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar11 << 1);
      iVar8 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar11,0x11);
      cVar27 = (int)piVar11 + 0x11 < 0;
      unaff_r10 = param_4;
      if ((int *)0xffffffef < piVar11) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            piVar22 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
              piVar14 = (int *)*piVar19;
              while (piVar13 = piVar14, piVar13 != (int *)0x0) {
                piVar23 = (int *)piVar13[1];
                if (piVar22 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                }
                if (piVar23 != piVar24) {
                  if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar13;
                    piVar23 = piVar24;
                    piVar13 = piVar19;
                  }
                }
                piVar24 = piVar23;
                piVar19 = piVar13;
                piVar14 = (int *)*piVar13;
              }
LAB_0c9699b0:
              piVar24 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar14 = (int *)((int)piVar24 + -1);
              piVar22 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar18 = (uint)piVar24 & (uint)piVar14;
LAB_0c9699c4:
              if (uVar18 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
              }
              puVar17 = (undefined4 *)unaff_r10[(int)piVar22];
              piVar19 = piVar14;
joined_r0x0c9699dc:
              if (puVar17 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar22 = *(int **)(*unaff_r11 + 4);
                  if (uVar18 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar19);
                  }
                  else if (piVar24 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24))
                    ;
                  }
                  piVar19 = (int *)*unaff_r4;
                  piVar19[(int)piVar22] = (int)unaff_r11;
                }
              }
              else {
                piVar19 = (int *)*puVar17;
                *unaff_r11 = (int)piVar19;
                *puVar17 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar13 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar11;
              unaff_r9 = piVar13;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar13 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar23 = unaff_r11 + 2;
              unaff_r11[2] = *piVar13;
              unaff_r11[3] = piVar13[1];
              unaff_r11[4] = piVar13[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
              piVar22 = (int *)*piVar23;
              *(char *)(unaff_r11 + 8) = (char)piVar13[6];
              piVar11 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
              piVar24 = (int *)unaff_r4[1];
              if (piVar24 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar22 < (int *)0x2) {
                  puVar17 = (undefined4 *)FUN_0c689664(8);
                  iVar8 = *unaff_r4;
                  *unaff_r4 = (int)puVar17;
                  if (iVar8 != 0) {
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar22 = (int *)0x2;
                  *puVar17 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar18 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar14 = (int *)((int)piVar24 + -1);
              uVar18 = (uint)piVar24 & (uint)piVar14;
              if (uVar18 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar20 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar20];
              }
              else {
                piVar20 = piVar22;
                if (piVar24 <= piVar22) {
                  piVar20 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar17 = (undefined4 *)unaff_r10[(int)piVar20];
              }
              if ((puVar17 == (undefined4 *)0x0) ||
                 (piVar16 = (int *)*puVar17, piVar16 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar24 * fVar29;
                piVar19 = piVar14;
                if (fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar13 = unaff_r9;
              if (uVar18 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar18;
LAB_0c9688c8:
                piVar19 = (int *)piVar16[1];
                if (piVar22 != piVar19) {
                  if (piVar24 <= piVar19) {
                    unaff_r10 = (int *)((uint)piVar19 / (uint)piVar24);
                    piVar19 = (int *)((int)piVar19 - (int)piVar24 * (int)unaff_r10);
                  }
                  if (piVar20 == piVar19) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar19 = (int *)piVar16[2];
                if ((int *)*piVar23 != piVar19) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar22 != (int *)piVar16[1]) {
                  piVar19 = (int *)((uint)piVar14 & (uint)piVar16[1]);
                  if (piVar20 == piVar19) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar19 = (int *)*piVar23;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar16[2] == piVar19) goto LAB_0c9688d6;
                piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
              } while (piVar16 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar24 * fVar29;
              if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar14 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar18 != 0) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
              piVar22 = piVar14;
              if (piVar14 < piVar13) {
                piVar22 = piVar13;
              }
              if (piVar22 == (int *)0x1) {
                piVar22 = (int *)0x2;
              }
              else {
                if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar24 < piVar22) goto LAB_0c9698f8;
                if (piVar24 <= piVar22) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar14 = (int *)FUN_0c14b6ec(piVar14);
                if (piVar22 < piVar14) {
LAB_0c969e64:
                  piVar22 = piVar14;
                  if (piVar24 <= piVar14) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar22,0x40000000);
                  cVar27 = (int)(piVar22 + -0x10000000) < 0;
                  unaff_r10 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar14 = (int *)0xffffffff;
                piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar22];
                uVar18 = 0;
                piVar19 = piVar14;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar14) {
                piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                if (piVar22 < piVar14) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar14 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar17 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar8 = *unaff_r4;
              *unaff_r4 = (int)puVar17;
              if (iVar8 == 0) {
                unaff_r4[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar8,unaff_r4[1] << 2);
                puVar17 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar22;
              }
              uVar18 = 0;
              *puVar17 = 0;
              if (piVar22 == (int *)0x1) {
                piVar19 = (int *)unaff_r4[2];
                if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar19[1];
                goto LAB_0c96a382;
              }
              iVar8 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)piVar22 * 4 != iVar8);
              piVar19 = (int *)unaff_r4[2];
              if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
              uVar18 = (int)piVar22 - 1;
              piVar24 = (int *)piVar19[1];
              if ((uVar18 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar18) * 4) = 0x2013db04;
                uVar25 = (uint)piVar24 & uVar18;
                piVar22 = (int *)*piVar19;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar15 = piVar24[1] & uVar18;
                  if (uVar15 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar15 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar24;
                      *piVar24 = **(int **)(*unaff_r4 + uVar15 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar24;
                      piVar24 = piVar19;
                      uVar15 = uVar25;
                    }
                  }
                  uVar25 = uVar15;
                  piVar19 = piVar24;
                  piVar22 = (int *)*piVar24;
                }
                goto LAB_0c9699b0;
              }
              if (piVar22 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = piVar11;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar21 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar8 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar18 = piVar22[1];
        piVar19 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar21;
        *(uint *)((int)register0x00000054 + 8) = uVar18;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar19;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar8;
        if (iVar8 != 0) {
          uVar25 = piVar19[1];
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar25 = uVar25 & uVar18 - 1;
          }
          else if (uVar18 <= uVar25) {
            uVar25 = uVar25 - uVar18 * (uVar25 / uVar18);
          }
          *(undefined1 **)(iVar21 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar18 = piVar22[1];
            uVar25 = *(uint *)(piVar22[2] + 4);
            if ((uVar18 & uVar18 - 1) == 0) {
              uVar25 = uVar25 & uVar18 - 1;
            }
            else if (uVar18 <= uVar25) {
              uVar25 = uVar25 - uVar18 * (uVar25 / uVar18);
            }
            *(int **)(*piVar22 + uVar25 * 4) = piVar22 + 2;
          }
          piVar19 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar19 == (int *)0x0) goto LAB_0c96a4b8;
        piVar22 = (int *)*piVar19;
        if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar8 = FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar11 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar11;
      *(int *)(unaff_r7 + 0xb4) = iVar8;
    }
    func_0x0ca00680(iVar8,uVar2,(int)piVar11 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar11;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


