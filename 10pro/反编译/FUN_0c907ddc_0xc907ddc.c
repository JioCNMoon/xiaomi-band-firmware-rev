// FUN_0c907ddc @ 0xc907ddc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9082de) */
/* WARNING: Removing unreachable block (ram,0x0c90830c) */
/* WARNING: Removing unreachable block (ram,0x0c90839a) */
/* WARNING: Removing unreachable block (ram,0x0c908314) */
/* WARNING: Removing unreachable block (ram,0x0c908318) */
/* WARNING: Removing unreachable block (ram,0x0c90831c) */
/* WARNING: Removing unreachable block (ram,0x0c908320) */
/* WARNING: Removing unreachable block (ram,0x0c90832c) */
/* WARNING: Removing unreachable block (ram,0x0c90839e) */
/* WARNING: Removing unreachable block (ram,0x0c9083a2) */
/* WARNING: Removing unreachable block (ram,0x0c9083a6) */
/* WARNING: Removing unreachable block (ram,0x0c9083aa) */
/* WARNING: Removing unreachable block (ram,0x0c90833c) */
/* WARNING: Removing unreachable block (ram,0x0c90833e) */
/* WARNING: Removing unreachable block (ram,0x0c908344) */
/* WARNING: Removing unreachable block (ram,0x0c908346) */
/* WARNING: Removing unreachable block (ram,0x0c908348) */
/* WARNING: Removing unreachable block (ram,0x0c908354) */
/* WARNING: Removing unreachable block (ram,0x0c90835e) */
/* WARNING: Removing unreachable block (ram,0x0c90836c) */
/* WARNING: Removing unreachable block (ram,0x0c908384) */
/* WARNING: Removing unreachable block (ram,0x0c90838c) */
/* WARNING: Removing unreachable block (ram,0x0c908394) */

void FUN_0c907ddc(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *unaff_r4;
  int *piVar13;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *puVar14;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar15;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  char cVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  undefined8 uVar22;
  
code_r0x0c907ddc:
  if (in_ZR != '\0') goto LAB_0c906a86;
  for (param_4 = (int *)*param_4; param_4 != (int *)0x0; param_4 = (int *)*param_4) {
    if (param_3 == (int *)param_4[1]) goto code_r0x0c907dd6;
    if (in_lr != (in_r12 & (uint)param_4[1])) break;
  }
  fVar20 = (float)(unaff_r9[3] + 1);
  fVar18 = (float)unaff_r8 * (float)unaff_r9[4];
  if (fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18))) {
    unaff_r10 = (int *)*unaff_r9;
    uVar5 = (uint)unaff_r8 & in_r12;
    goto LAB_0c907bf0;
  }
  fVar20 = fVar20 / (float)unaff_r9[4];
  piVar13 = (int *)((int)unaff_r8 * 2);
  if ((int *)0x2 < unaff_r8) {
    fVar18 = (float)FPRoundInt(fVar20,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (unaff_r10 != (int *)0x0) {
      piVar13 = (int *)((int)piVar13 + 1);
    }
    piVar9 = piVar13;
    if (piVar13 < piVar21) {
      piVar9 = piVar21;
    }
    if (piVar9 == (int *)0x1) {
      piVar9 = (int *)0x2;
    }
    else {
      if (((int)piVar9 - 1U & (uint)piVar9) != 0) goto LAB_0c907db2;
LAB_0c907c86:
      if (unaff_r8 < piVar9) goto LAB_0c907b1a;
      if (unaff_r8 <= piVar9) goto LAB_0c907be2;
    }
    fVar18 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    unaff_r10 = piVar9;
    if ((unaff_r8 < (int *)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
      piVar13 = (int *)FUN_0c14b6ec();
      if (piVar13 <= piVar9) goto LAB_0c907cca;
LAB_0c907df6:
      unaff_r10 = piVar13;
      if (unaff_r8 <= piVar13) goto LAB_0c907bde;
    }
    else if (piVar13 < (int *)0x2) {
      if (piVar9 < piVar13) {
        unaff_r10 = (int *)0x1;
        goto LAB_0c907e04;
      }
LAB_0c907cca:
      if (piVar9 == (int *)0x0) {
        unaff_r10 = (int *)*unaff_r9;
        *unaff_r9 = 0;
        if (unaff_r10 != (int *)0x0) {
          FUN_0c688864(unaff_r10,unaff_r9[1] << 2);
          unaff_r10 = (int *)*unaff_r9;
        }
        unaff_r8 = (int *)0x0;
        in_r12 = 0xffffffff;
        unaff_r9[1] = 0;
        param_3 = (int *)unaff_r4[1];
        goto LAB_0c907cfc;
      }
    }
    else {
      piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
      if (piVar9 < piVar13) goto LAB_0c907df6;
    }
    cVar16 = (int)(unaff_r10 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
    goto LAB_0c907e04;
  }
  fVar18 = (float)FPRoundInt(fVar20,0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (piVar9 < (int *)((int)piVar13 + 1)) {
    piVar9 = (int *)((int)piVar13 + 1);
  }
  if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
LAB_0c907db2:
    piVar9 = (int *)FUN_0c14b6ec(piVar9);
    unaff_r8 = (int *)unaff_r9[1];
    goto LAB_0c907c86;
  }
LAB_0c907b1a:
  cVar16 = (int)(piVar9 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
  puVar14 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
  iVar6 = *unaff_r9;
  *unaff_r9 = (int)puVar14;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,unaff_r9[1] << 2);
    puVar14 = (undefined4 *)*unaff_r9;
  }
  uVar5 = 0;
  unaff_r9[1] = (int)piVar9;
  *puVar14 = 0;
  if (piVar9 == (int *)0x1) {
    piVar13 = (int *)unaff_r9[2];
    if (piVar13 == (int *)0x0) goto LAB_0c907bde;
    piVar21 = (int *)piVar13[1];
    goto LAB_0c907ecc;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)piVar9 * 4);
  piVar13 = (int *)unaff_r9[2];
  if (piVar13 == (int *)0x0) goto LAB_0c907bde;
  uVar5 = (int)piVar9 - 1;
  piVar21 = (int *)piVar13[1];
  if ((uVar5 & (uint)piVar9) == 0) {
LAB_0c907ecc:
    *(undefined4 *)(*unaff_r9 + (uVar5 & (uint)piVar21) * 4) = 0x2013d5dc;
    uVar2 = uVar5 & (uint)piVar21;
    piVar9 = (int *)*piVar13;
    do {
      piVar21 = piVar9;
      if (piVar21 == (int *)0x0) goto LAB_0c907bde;
      uVar11 = piVar21[1] & uVar5;
      if (uVar11 != uVar2) {
        if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar11 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar21;
          *piVar21 = **(int **)(*unaff_r9 + uVar11 * 4);
          **(undefined4 **)(*unaff_r9 + uVar11 * 4) = piVar21;
          piVar21 = piVar13;
          uVar11 = uVar2;
        }
      }
      uVar2 = uVar11;
      piVar9 = (int *)*piVar21;
      piVar13 = piVar21;
    } while( true );
  }
  if (piVar9 <= piVar21) {
    piVar21 = (int *)((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9));
  }
  *(undefined4 *)(*unaff_r9 + (int)piVar21 * 4) = 0x2013d5dc;
  piVar15 = (int *)*piVar13;
  do {
    while( true ) {
      if (piVar15 == (int *)0x0) goto LAB_0c907bde;
      piVar10 = (int *)piVar15[1];
      if (piVar9 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
      }
      if (piVar10 != piVar21) break;
LAB_0c907bd6:
      piVar13 = piVar15;
      piVar15 = (int *)*piVar15;
      piVar21 = piVar10;
    }
    if (*(int *)(*unaff_r9 + (int)piVar10 * 4) == 0) {
      *(int **)(*unaff_r9 + (int)piVar10 * 4) = piVar13;
      goto LAB_0c907bd6;
    }
    *piVar13 = *piVar15;
    *piVar15 = **(undefined4 **)(*unaff_r9 + (int)piVar10 * 4);
    **(int **)(*unaff_r9 + (int)piVar10 * 4) = (int)piVar15;
    piVar15 = (int *)*piVar13;
  } while( true );
code_r0x0c907dd6:
  in_ZR = param_4[2] == *unaff_r5;
  goto code_r0x0c907ddc;
LAB_0c907e04:
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar6 = *unaff_r9;
  *unaff_r9 = (int)puVar14;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,unaff_r9[1] << 2);
    puVar14 = (undefined4 *)*unaff_r9;
  }
  uVar5 = 0;
  unaff_r9[1] = (int)unaff_r10;
  *puVar14 = 0;
  if (unaff_r10 == (int *)0x1) {
    param_3 = (int *)unaff_r9[2];
    if (param_3 == (int *)0x0) goto LAB_0c907bde;
    piVar13 = (int *)param_3[1];
  }
  else {
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)unaff_r10 * 4 != iVar6);
    param_3 = (int *)unaff_r9[2];
    if (param_3 == (int *)0x0) goto LAB_0c907bde;
    uVar5 = (int)unaff_r10 - 1;
    piVar13 = (int *)param_3[1];
    if ((uVar5 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar13 * 4) = 0x2013d5dc;
      piVar9 = (int *)*param_3;
      do {
        if (piVar9 == (int *)0x0) goto LAB_0c907bde;
        piVar21 = (int *)piVar9[1];
        if (unaff_r10 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10));
        }
        if (piVar21 != piVar13) {
          if (*(int *)(*unaff_r9 + (int)piVar21 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar21 * 4) = param_3;
          }
          else {
            *param_3 = *piVar9;
            *piVar9 = **(int **)(*unaff_r9 + (int)piVar21 * 4);
            **(undefined4 **)(*unaff_r9 + (int)piVar21 * 4) = piVar9;
            piVar9 = param_3;
            piVar21 = piVar13;
          }
        }
        param_3 = piVar9;
        piVar9 = (int *)*piVar9;
        piVar13 = piVar21;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r9 + (int)((uint)piVar13 & uVar5) * 4) = 0x2013d5dc;
  iVar6 = *param_3;
  uVar22 = CONCAT44(iVar6,uVar5);
  piVar9 = (int *)((uint)piVar13 & uVar5);
  do {
    piVar13 = unaff_r4;
    if (iVar6 == 0) {
LAB_0c907bde:
      unaff_r8 = (int *)unaff_r9[1];
LAB_0c907be2:
      in_r12 = (int)unaff_r8 - 1;
      param_3 = (int *)unaff_r4[1];
      unaff_r10 = (int *)*unaff_r9;
      uVar5 = (uint)unaff_r8 & in_r12;
LAB_0c907bf0:
      if (uVar5 == 0) {
LAB_0c907cfc:
        param_3 = (int *)((uint)param_3 & in_r12);
        piVar13 = (int *)unaff_r10[(int)param_3];
        uVar5 = 0;
        if (piVar13 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
        *unaff_r4 = unaff_r9[2];
        unaff_r9[2] = (int)unaff_r4;
        *(undefined4 *)(*unaff_r9 + (int)param_3 * 4) = 0x2013d5dc;
        if (*unaff_r4 != 0) {
          piVar13 = *(int **)(*unaff_r4 + 4);
          if (uVar5 == 0) {
            piVar13 = (int *)((uint)piVar13 & in_r12);
          }
          else if (unaff_r8 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r8 * ((uint)piVar13 / (uint)unaff_r8));
          }
          *(int **)(*unaff_r9 + (int)piVar13 * 4) = unaff_r4;
        }
      }
      else {
        if (unaff_r8 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
        }
        piVar13 = (int *)unaff_r10[(int)param_3];
        if (piVar13 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
        *unaff_r4 = *piVar13;
        *piVar13 = (int)unaff_r4;
      }
      unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c906a86:
      if (unaff_r6 != (int *)0x0) {
        bVar1 = *(byte *)(unaff_r6 + 5);
        piVar13 = (int *)*unaff_r6;
        while( true ) {
          piVar9 = piVar13;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r6[7],unaff_r6[5] & 0xfffffffe);
            FUN_0c688864(unaff_r6,0x24);
          }
          else {
            FUN_0c688864(unaff_r6,0x24);
          }
          if (piVar9 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar9 + 5);
          piVar13 = (int *)*piVar9;
          unaff_r6 = piVar9;
        }
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      }
      piVar21 = (int *)0x0;
      param_3 = (int *)0x2;
      unaff_r4 = (int *)0x2013d5c0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0x112;
      *(undefined **)(unaff_r7 + 0x38) = &UNK_0c9c4fe1;
      *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c9c4f09;
      piVar13 = piRam2013d5c4;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined1 *)(unaff_r7 + 0x4c) = 2;
      if (piVar13 == (int *)0x0) {
LAB_0c906da4:
        piVar9 = piRam2013d5c4;
        unaff_r9 = (int *)(unaff_r7 + 0x50);
        *(int **)(unaff_r7 + 0x14) = unaff_r9;
        unaff_r6 = *(int **)(unaff_r7 + 0x34);
        do {
          piVar13 = piVar9;
          if (piVar9 != (int *)0x0) {
            uVar5 = (int)piVar9 - 1;
            param_3 = (int *)((uint)piVar9 & uVar5);
            if (param_3 == (int *)0x0) {
              piVar21 = (int *)((uint)unaff_r6 & uVar5);
            }
            else {
              piVar21 = unaff_r6;
              if (piVar9 <= unaff_r6) {
                piVar21 = (int *)((int)unaff_r6 - (int)piVar9 * ((uint)unaff_r6 / (uint)piVar9));
              }
            }
            piVar13 = (int *)((int)piVar21 << 2);
            if (((int *)piRam2013d5c0[(int)piVar21] != (int *)0x0) &&
               (piVar15 = *(int **)piRam2013d5c0[(int)piVar21], piVar15 != (int *)0x0)) {
              if (param_3 == (int *)0x0) {
                do {
                  if (unaff_r6 == (int *)piVar15[1]) {
                    param_3 = (int *)piVar15[2];
                    if (unaff_r6 == param_3) {
                      param_3 = (int *)(unaff_r7 + 0x50);
                      piVar13 = unaff_r9 + 7;
                      if (*(int **)(unaff_r7 + 0x14) != param_3) goto LAB_0c906e0e;
                      goto LAB_0c906bde;
                    }
                  }
                  else {
                    param_3 = (int *)((uint)piVar15[1] & uVar5);
                    if (piVar21 != param_3) break;
                  }
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
              else {
                do {
                  param_3 = (int *)piVar15[1];
                  if (unaff_r6 == param_3) {
                    param_3 = (int *)piVar15[2];
                    if (unaff_r6 == param_3) {
                      param_3 = (int *)(unaff_r7 + 0x50);
                      piVar13 = unaff_r9 + 7;
                      if (*(int **)(unaff_r7 + 0x14) != param_3) goto LAB_0c906e0e;
                      goto LAB_0c906bde;
                    }
                  }
                  else {
                    if (piVar9 <= param_3) {
                      param_3 = (int *)((int)param_3 - (int)piVar9 * ((uint)param_3 / (uint)piVar9))
                      ;
                    }
                    if (piVar21 != param_3) break;
                  }
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
            }
          }
          unaff_r10 = (int *)FUN_0c689664(0x24);
          piVar21 = unaff_r10 + 2;
          if (piVar21 != (int *)0x0) {
            iVar6 = unaff_r9[-5];
            unaff_r10[2] = unaff_r9[-7];
            unaff_r10[4] = iVar6;
            bVar1 = *(byte *)(unaff_r9 + -4);
            unaff_r10[3] = unaff_r9[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              param_3 = (int *)unaff_r9[-3];
              *(int *)(unaff_r7 + 0x10) = unaff_r9[-2];
              if (param_3 < (int *)0xb) {
                *(char *)(unaff_r10 + 5) = (char)((int)param_3 << 1);
                iVar6 = (int)unaff_r10 + 0x15;
              }
              else {
                cVar16 = (int)param_3 + 0x11 < 0;
                *(int **)(unaff_r7 + 4) = piVar21;
                if ((int *)0xffffffef < param_3) goto LAB_0c9082d2;
                *(int **)(unaff_r7 + 8) = param_3;
                *(uint *)(unaff_r7 + 0xc) = (uint)(param_3 + 4) & 0xfffffff0;
                iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                uVar5 = *(uint *)(unaff_r7 + 0xc);
                piVar21 = *(int **)(unaff_r7 + 4);
                param_3 = *(int **)(unaff_r7 + 8);
                piVar21[4] = (int)param_3;
                piVar21[5] = iVar6;
                piVar21[3] = uVar5 | 1;
              }
              *(int **)(unaff_r7 + 0xc) = piVar21;
              func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x10),(int)param_3 + 1);
              piVar21 = *(int **)(unaff_r7 + 0xc);
            }
            else {
              iVar6 = unaff_r9[-3];
              iVar8 = unaff_r9[-2];
              unaff_r10[5] = unaff_r9[-4];
              unaff_r10[6] = iVar6;
              unaff_r10[7] = iVar8;
            }
            param_3 = (int *)(uint)*(byte *)(unaff_r9 + -1);
            *(byte *)(piVar21 + 6) = *(byte *)(unaff_r9 + -1);
          }
          fVar18 = fRam2013d5d0;
          fVar19 = (float)(uRam2013d5cc + 1);
          fVar20 = (float)piVar9 * fRam2013d5d0;
          unaff_r10[1] = (int)unaff_r6;
          *unaff_r10 = 0;
          if (fVar19 == fVar20 || fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20))) {
            piVar21 = piRam2013d5c0;
            if (piVar9 == (int *)0x0) {
              piVar13 = (int *)0x1;
              goto LAB_0c906f00;
            }
LAB_0c906e92:
            piVar15 = *(int **)((int)piVar21 + (int)piVar13);
            if (piVar15 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
            piVar15 = unaff_r10;
            *unaff_r10 = (int)piRam2013d5c8;
            piRam2013d5c8 = piVar15;
            *(undefined4 *)((int)piVar21 + (int)piVar13) = 0x2013d5c8;
            if (*unaff_r10 != 0) {
              piVar13 = *(int **)(*unaff_r10 + 4);
              if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
                piVar13 = (int *)((uint)piVar13 & (int)piVar9 - 1U);
              }
              else if (piVar9 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar9 * ((uint)piVar13 / (uint)piVar9));
              }
              piRam2013d5c0[(int)piVar13] = (int)unaff_r10;
            }
          }
          else {
            piVar13 = (int *)((int)piVar9 * 2);
            if (piVar9 < (int *)0x3) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
            else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
LAB_0c906f00:
            fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
            if (piVar15 < piVar13) {
              piVar15 = piVar13;
            }
            if (piVar15 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5c4) {
                piVar15 = (int *)0x2;
                goto LAB_0c9072fc;
              }
              piVar13 = (int *)FUN_0c689664(8);
              if (piRam2013d5c0 != (int *)0x0) {
                piVar15 = (int *)0x2;
                piVar9 = piRam2013d5c0;
                piRam2013d5c0 = piVar13;
                goto LAB_0c906f48;
              }
              piRam2013d5c0 = piVar13;
              *piVar13 = 0;
              piVar15 = (int *)0x2;
              piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                piVar13 = piRam2013d5c8;
                iVar6 = iVar6 + 4;
              } while ((int)piVar15 * 4 != iVar6);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar5 = (int)piVar15 - 1;
                piVar9 = (int *)piRam2013d5c8[1];
                if ((uVar5 & (uint)piVar15) != 0) {
                  if (piVar15 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar15 * ((uint)piVar9 / (uint)piVar15));
                  }
                  piRam2013d5c0[(int)piVar9] = 0x2013d5c8;
                  piVar21 = (int *)*piVar13;
joined_r0x0c906f9a:
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar10 = piVar21;
                      piVar3 = (int *)piVar10[1];
                      if (piVar15 <= piVar3) {
                        piVar3 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15)
                                        );
                      }
                      if (piVar3 != piVar9) {
                        if (piRam2013d5c0[(int)piVar3] != 0) goto code_r0x0c906faa;
                        piRam2013d5c0[(int)piVar3] = (int)piVar13;
                      }
                      piVar21 = (int *)*piVar10;
                      piVar13 = piVar10;
                      piVar9 = piVar3;
                      if ((int *)*piVar10 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c906fe4;
                }
LAB_0c9077b8:
                piVar13 = piRam2013d5c8;
                piRam2013d5c0[(uint)piVar9 & uVar5] = 0x2013d5c8;
                uVar2 = (uint)piVar9 & uVar5;
                piVar9 = (int *)*piVar13;
                while (piVar21 = piVar9, piVar21 != (int *)0x0) {
                  uVar11 = piVar21[1] & uVar5;
                  if (uVar11 != uVar2) {
                    if (piRam2013d5c0[uVar11] == 0) {
                      piRam2013d5c0[uVar11] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar21;
                      *piVar21 = *(int *)piRam2013d5c0[uVar11];
                      *(int **)piRam2013d5c0[uVar11] = piVar21;
                      piVar21 = piVar13;
                      uVar11 = uVar2;
                    }
                  }
                  uVar2 = uVar11;
                  piVar13 = piVar21;
                  piVar9 = (int *)*piVar21;
                }
              }
            }
            else {
              if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
                piVar15 = (int *)FUN_0c14b6ec(piVar15);
              }
              if (piRam2013d5c4 < piVar15) {
                cVar16 = (int)(piVar15 + -0x10000000) < 0;
                piVar9 = piRam2013d5c4;
                if ((int *)0x3fffffff < piVar15) goto LAB_0c9082d2;
                piVar13 = (int *)FUN_0c689664((int)piVar15 << 2);
                bVar17 = piRam2013d5c0 != (int *)0x0;
                piVar9 = piRam2013d5c0;
                piRam2013d5c0 = piVar13;
                if (bVar17) {
LAB_0c906f48:
                  FUN_0c688864(piVar9,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar15;
                *piRam2013d5c0 = 0;
                if (piVar15 != (int *)0x1) goto LAB_0c906f62;
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar5 = 0;
                  piVar9 = (int *)piRam2013d5c8[1];
                  goto LAB_0c9077b8;
                }
              }
              else {
LAB_0c9072fc:
                piVar9 = piRam2013d5c4;
                if (piVar15 < piRam2013d5c4) {
                  fVar18 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                  piVar13 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
                  if ((piRam2013d5c4 < (int *)0x3) ||
                     (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                    piVar13 = (int *)FUN_0c14b6ec();
                    if (piVar15 < piVar13) {
LAB_0c90740e:
                      piVar15 = piVar13;
                      if (piVar9 <= piVar13) goto LAB_0c906fe4;
                    }
                    else {
LAB_0c9078fa:
                      piVar13 = piRam2013d5c0;
                      if (piVar15 == (int *)0x0) {
                        bVar17 = piRam2013d5c0 != (int *)0x0;
                        piVar21 = piRam2013d5c0;
                        piRam2013d5c0 = piVar15;
                        if (bVar17) {
                          FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
                          piVar21 = piRam2013d5c0;
                        }
                        piVar9 = (int *)0x0;
                        piVar13 = (int *)((int)unaff_r6 << 2);
                        piRam2013d5c4 = (int *)0x0;
                        goto LAB_0c906e92;
                      }
                    }
LAB_0c907342:
                    cVar16 = (int)(piVar15 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar15) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar13) {
                      param_3 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                      piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
                      if (piVar15 < piVar13) goto LAB_0c90740e;
                      goto LAB_0c907342;
                    }
                    if (piVar13 <= piVar15) goto LAB_0c9078fa;
                    piVar15 = (int *)0x1;
                  }
                  *(int **)(unaff_r7 + 0x10) = piVar15;
                  piVar21 = (int *)FUN_0c689664((int)piVar15 * 4);
                  piVar9 = piRam2013d5c4;
                  piVar13 = piRam2013d5c0;
                  piVar10 = *(int **)(unaff_r7 + 0x10);
                  bVar17 = piRam2013d5c0 != (int *)0x0;
                  piRam2013d5c0 = piVar21;
                  if (bVar17) {
                    *(int **)(unaff_r7 + 0x10) = piVar10;
                    FUN_0c688864(piVar13,(int)piVar9 << 2);
                    piVar10 = *(int **)(unaff_r7 + 0x10);
                  }
                  piRam2013d5c4 = piVar10;
                  *piRam2013d5c0 = 0;
                  if (piVar10 == (int *)0x1) {
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar5 = 0;
                      piVar13 = (int *)piRam2013d5c8[1];
                      goto LAB_0c9080d8;
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                      piVar9 = piRam2013d5c8;
                      iVar6 = iVar6 + 4;
                    } while ((int)piVar15 * 4 - iVar6 != 0);
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar5 = (int)piVar10 - 1;
                      piVar13 = (int *)piRam2013d5c8[1];
                      if ((uVar5 & (uint)piVar10) != 0) {
                        if (piVar10 <= piVar13) {
                          piVar13 = (int *)((int)piVar13 -
                                           (int)piVar10 * ((uint)piVar13 / (uint)piVar10));
                        }
                        piRam2013d5c0[(int)piVar13] = 0x2013d5c8;
                        piVar21 = (int *)*piVar9;
joined_r0x0c9073b8:
                        if (piVar21 != (int *)0x0) {
                          do {
                            piVar15 = (int *)piVar21[1];
                            if (piVar10 <= piVar15) {
                              piVar15 = (int *)((int)piVar15 -
                                               (int)piVar10 * ((uint)piVar15 / (uint)piVar10));
                            }
                            if (piVar15 != piVar13) {
                              if (piRam2013d5c0[(int)piVar15] != 0) goto code_r0x0c9073c8;
                              piRam2013d5c0[(int)piVar15] = (int)piVar9;
                            }
                            piVar3 = (int *)*piVar21;
                            piVar9 = piVar21;
                            piVar21 = piVar3;
                            piVar13 = piVar15;
                            if (piVar3 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c906fe4;
                      }
LAB_0c9080d8:
                      piVar9 = piRam2013d5c8;
                      piRam2013d5c0[(uint)piVar13 & uVar5] = 0x2013d5c8;
                      uVar2 = (uint)piVar13 & uVar5;
                      piVar13 = (int *)*piVar9;
                      while (piVar21 = piVar13, piVar21 != (int *)0x0) {
                        uVar11 = uVar5 & piVar21[1];
                        if (uVar11 != uVar2) {
                          if (piRam2013d5c0[uVar11] == 0) {
                            piRam2013d5c0[uVar11] = (int)piVar9;
                          }
                          else {
                            *piVar9 = *piVar21;
                            *piVar21 = *(int *)piRam2013d5c0[uVar11];
                            *(int **)piRam2013d5c0[uVar11] = piVar21;
                            piVar21 = piVar9;
                            uVar11 = uVar2;
                          }
                        }
                        uVar2 = uVar11;
                        piVar9 = piVar21;
                        piVar13 = (int *)*piVar21;
                      }
                    }
                  }
                }
              }
            }
LAB_0c906fe4:
            piVar9 = piRam2013d5c4;
            piVar21 = piRam2013d5c0;
            if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
              unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
              piVar13 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c906e92;
            }
            if (unaff_r6 < piRam2013d5c4) goto LAB_0c907196;
            iVar6 = (int)unaff_r6 - (int)piRam2013d5c4 * ((uint)unaff_r6 / (uint)piRam2013d5c4);
            piVar13 = (int *)(iVar6 * 4);
            piVar15 = (int *)piRam2013d5c0[iVar6];
            if (piVar15 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
            *unaff_r10 = *piVar15;
            *piVar15 = (int)unaff_r10;
          }
          param_3 = (int *)(unaff_r7 + 0x50);
          uRam2013d5cc = uRam2013d5cc + 1;
          piVar13 = unaff_r9 + 7;
          if (*(int **)(unaff_r7 + 0x14) == param_3) goto LAB_0c906bde;
LAB_0c906e0e:
          piVar9 = piRam2013d5c4;
          unaff_r9 = unaff_r9 + 7;
          param_3 = (int *)(unaff_r7 + 0x50);
          unaff_r6 = (int *)unaff_r9[-7];
          *(int **)(unaff_r7 + 0x14) = unaff_r9;
        } while( true );
      }
      do {
        param_3 = piRam2013d5c0;
        piRam2013d5c0[(int)piVar21] = 0;
        piVar9 = piRam2013d5c8;
        piVar21 = (int *)((int)piVar21 + 1);
      } while (piVar13 != piVar21);
      piRam2013d5c8 = (int *)0x0;
      uRam2013d5cc = 0;
      if (piVar9 == (int *)0x0) goto LAB_0c906da4;
      unaff_r6 = piVar9 + 2;
      piVar9[2] = *(int *)(unaff_r7 + 0x34);
      piVar9[3] = *(int *)(unaff_r7 + 0x38);
      piVar9[4] = *(int *)(unaff_r7 + 0x3c);
      FUN_0c15daf8(piVar9 + 5,unaff_r7 + 0x40);
      *(undefined1 *)(piVar9 + 8) = *(undefined1 *)(unaff_r7 + 0x4c);
      piVar21 = (int *)piVar9[2];
      puVar14 = (undefined4 *)*piVar9;
      piVar9[1] = (int)piVar21;
      if (piRam2013d5c4 != (int *)0x0) {
        piVar15 = (int *)((int)piRam2013d5c4 + -1);
        uVar5 = (uint)piRam2013d5c4 & (uint)piVar15;
        if (uVar5 == 0) {
          piVar10 = (int *)((uint)piVar21 & (uint)piVar15);
        }
        else {
          piVar10 = piVar21;
          if (piRam2013d5c4 <= piVar21) {
            piVar10 = (int *)((int)piVar21 -
                             (int)piRam2013d5c4 * ((uint)piVar21 / (uint)piRam2013d5c4));
          }
        }
        unaff_r10 = piVar15;
        if (((int *)piRam2013d5c0[(int)piVar10] == (int *)0x0) ||
           (piVar3 = *(int **)piRam2013d5c0[(int)piVar10], piVar3 == (int *)0x0)) {
          fVar20 = (float)(uRam2013d5cc + 1);
          fVar18 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar20 != fVar18 && fVar20 < fVar18 == (NAN(fVar20) || NAN(fVar18)))
          goto LAB_0c907570;
LAB_0c907522:
          piVar13 = piRam2013d5c4;
          piVar10 = piRam2013d5c0;
          if (uVar5 == 0) goto LAB_0c907614;
          if (piRam2013d5c4 <= piVar21) {
            piVar21 = (int *)((int)piVar21 -
                             (int)piRam2013d5c4 * ((uint)piVar21 / (uint)piRam2013d5c4));
          }
          param_3 = (int *)piRam2013d5c0[(int)piVar21];
          if (param_3 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
          *piVar9 = *param_3;
          *param_3 = (int)piVar9;
          unaff_r10 = piVar15;
        }
        else {
          piVar13 = piRam2013d5c4;
          if (uVar5 == 0) {
            do {
              while (piVar21 != (int *)piVar3[1]) {
                if ((piVar10 != (int *)((uint)piVar15 & (uint)piVar3[1])) ||
                   (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c90789a;
              }
              param_3 = (int *)*unaff_r6;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar3[2] == param_3) goto LAB_0c906b9c;
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
LAB_0c90789a:
            unaff_r10 = (int *)0x0;
          }
          else {
            do {
              piVar7 = (int *)piVar3[1];
              if (piVar21 == piVar7) {
                param_3 = (int *)piVar3[2];
                if ((int *)*unaff_r6 == param_3) goto LAB_0c906b9c;
              }
              else {
                if (piRam2013d5c4 <= piVar7) {
                  unaff_r10 = (int *)((uint)piVar7 / (uint)piRam2013d5c4);
                  piVar7 = (int *)((int)piVar7 - (int)piRam2013d5c4 * (int)unaff_r10);
                }
                if (piVar10 != piVar7) break;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
          fVar20 = (float)(uRam2013d5cc + 1);
          fVar18 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18))) {
            uVar5 = (uint)piRam2013d5c4 & (uint)piVar15;
            goto LAB_0c907522;
          }
LAB_0c907570:
          param_3 = (int *)(uRam2013d5cc + 1);
          piVar13 = (int *)((int)piRam2013d5c4 * 2);
          if (piRam2013d5c4 < (int *)0x3) {
            fVar18 = (float)FPRoundInt(fVar20 / fRam2013d5d0,0x20,1,0);
            unaff_r6 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
            if (unaff_r6 < (int *)((int)piVar13 + 1)) {
              unaff_r6 = (int *)((int)piVar13 + 1);
            }
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c907468;
LAB_0c9075a4:
            unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
LAB_0c9075b0:
            if (piRam2013d5c4 < unaff_r6) goto LAB_0c907468;
            if (unaff_r6 < piRam2013d5c4) goto LAB_0c9075b8;
            goto LAB_0c907514;
          }
          fVar18 = (float)FPRoundInt(fVar20 / fRam2013d5d0,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
          if (uVar5 != 0) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
          unaff_r6 = piVar13;
          if (piVar13 < piVar21) {
            unaff_r6 = piVar21;
          }
          if (unaff_r6 != (int *)0x1) {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
            goto LAB_0c9075b0;
          }
          unaff_r6 = (int *)0x2;
LAB_0c9075b8:
          unaff_r9 = piRam2013d5c4;
          fVar18 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
          unaff_r10 = unaff_r6;
          if (((int *)0x2 < piRam2013d5c4) && (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)
             ) {
            if ((int *)0x1 < piVar13) {
              piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
              if (unaff_r6 < piVar13) goto LAB_0c907a16;
              goto LAB_0c907a1c;
            }
            if (piVar13 <= unaff_r6) goto LAB_0c9075e8;
            unaff_r10 = (int *)0x1;
LAB_0c907a24:
            unaff_r6 = (int *)((int)unaff_r10 * 4);
            piVar21 = (int *)FUN_0c689664(unaff_r6);
            piVar13 = piRam2013d5c0;
            bVar17 = piRam2013d5c0 != (int *)0x0;
            piRam2013d5c0 = piVar21;
            if (bVar17) {
              FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
            }
            uVar5 = 0;
            piRam2013d5c4 = unaff_r10;
            *piRam2013d5c0 = 0;
            if (unaff_r10 == (int *)0x1) {
              if (piRam2013d5c8 != (int *)0x0) {
                unaff_r6 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                piVar13 = piRam2013d5c8;
                piRam2013d5c0[(int)((uint)unaff_r6 & uVar5)] = 0x2013d5c8;
                unaff_r6 = (int *)((uint)unaff_r6 & uVar5);
                piVar21 = (int *)*piVar13;
                while (piVar15 = piVar21, piVar15 != (int *)0x0) {
                  piVar21 = (int *)(piVar15[1] & uVar5);
                  if (piVar21 != unaff_r6) {
                    if (piRam2013d5c0[(int)piVar21] == 0) {
                      piRam2013d5c0[(int)piVar21] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar15;
                      *piVar15 = *(int *)piRam2013d5c0[(int)piVar21];
                      *(int **)piRam2013d5c0[(int)piVar21] = piVar15;
                      piVar15 = piVar13;
                      piVar21 = unaff_r6;
                    }
                  }
                  unaff_r6 = piVar21;
                  piVar13 = piVar15;
                  piVar21 = (int *)*piVar15;
                }
              }
            }
            else {
              piVar13 = (int *)0x4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + (int)piVar13) = 0;
                piVar21 = piRam2013d5c8;
                piVar13 = piVar13 + 1;
              } while (unaff_r6 != piVar13);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar5 = (int)unaff_r10 - 1;
                unaff_r6 = (int *)piRam2013d5c8[1];
                if ((uVar5 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                if (unaff_r10 <= unaff_r6) {
                  unaff_r6 = (int *)((int)unaff_r6 -
                                    (int)unaff_r10 * ((uint)unaff_r6 / (uint)unaff_r10));
                }
                piRam2013d5c0[(int)unaff_r6] = 0x2013d5c8;
                piVar13 = (int *)*piVar21;
                while (piVar15 = piVar13, piVar15 != (int *)0x0) {
                  piVar10 = (int *)piVar15[1];
                  if (unaff_r10 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 -
                                     (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
                  }
                  if (piVar10 != unaff_r6) {
                    if (piRam2013d5c0[(int)piVar10] == 0) {
                      piRam2013d5c0[(int)piVar10] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar15;
                      *piVar15 = *(int *)piRam2013d5c0[(int)piVar10];
                      *(int **)piRam2013d5c0[(int)piVar10] = piVar15;
                      piVar15 = piVar21;
                      piVar10 = unaff_r6;
                    }
                  }
                  unaff_r6 = piVar10;
                  piVar21 = piVar15;
                  piVar13 = (int *)*piVar15;
                }
              }
            }
LAB_0c907514:
            piVar15 = (int *)((int)piRam2013d5c4 + -1);
            piVar21 = (int *)piVar9[1];
            uVar5 = (uint)piRam2013d5c4 & (uint)piVar15;
            goto LAB_0c907522;
          }
          piVar13 = (int *)FUN_0c14b6ec();
          if (unaff_r6 < piVar13) {
LAB_0c907a16:
            unaff_r10 = piVar13;
            if (unaff_r9 <= piVar13) goto LAB_0c907514;
LAB_0c907a1c:
            cVar16 = (int)(unaff_r10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
            goto LAB_0c907a24;
          }
LAB_0c9075e8:
          piVar13 = piRam2013d5c0;
          if (unaff_r6 != (int *)0x0) goto LAB_0c907a1c;
          bVar17 = piRam2013d5c0 != (int *)0x0;
          piVar10 = piRam2013d5c0;
          piRam2013d5c0 = unaff_r6;
          if (bVar17) {
            FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
            piVar10 = piRam2013d5c0;
          }
          piVar13 = (int *)0x0;
          piVar15 = (int *)0xffffffff;
          piVar21 = (int *)piVar9[1];
          piRam2013d5c4 = unaff_r6;
LAB_0c907614:
          piVar21 = (int *)((uint)piVar21 & (uint)piVar15);
          param_3 = (int *)piVar10[(int)piVar21];
          uVar5 = 0;
          if (param_3 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
          *piVar9 = (int)piRam2013d5c8;
          param_3 = piRam2013d5c0;
          piRam2013d5c8 = piVar9;
          piRam2013d5c0[(int)piVar21] = 0x2013d5c8;
          piVar21 = piRam2013d5c0;
          unaff_r10 = piVar15;
          if (*piVar9 != 0) {
            piVar10 = *(int **)(*piVar9 + 4);
            if (uVar5 == 0) {
              piVar10 = (int *)((uint)piVar10 & (uint)piVar15);
            }
            else if (piVar13 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
            }
            piRam2013d5c0[(int)piVar10] = (int)piVar9;
            param_3 = piVar21;
          }
        }
        uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
        if (puVar14 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)*puVar14;
          param_3 = (int *)(uint)*(byte *)(puVar14 + 5);
          if ((int)param_3 << 0x1f < 0) goto LAB_0c906bc6;
          while (FUN_0c688864(puVar14,0x24), puVar14 = puVar12, puVar12 != (undefined4 *)0x0) {
            while( true ) {
              puVar12 = (undefined4 *)*puVar14;
              param_3 = (int *)(uint)*(byte *)(puVar14 + 5);
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c906bc6:
              FUN_0c688864(puVar14[7],puVar14[5] & 0xfffffffe);
              FUN_0c688864(puVar14,0x24);
              puVar14 = puVar12;
              if (puVar12 == (undefined4 *)0x0) goto LAB_0c906bde;
            }
          }
        }
LAB_0c906bde:
        unaff_r9 = piVar13;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
          if (iRam2013d5b4 << 0x1f < 0) goto LAB_0c907f86;
LAB_0c906bf2:
          piVar9 = piRam2013d5bc;
          piVar13 = piRam2013d5b8;
          *(int *)(unaff_r7 + 0x34) = iRam2013d5b4;
          *(int **)(unaff_r7 + 0x38) = piVar13;
          *(int **)(unaff_r7 + 0x3c) = piVar9;
          *(int **)(unaff_r7 + 0x14) = (int *)(unaff_r7 + 0x34);
        }
        else {
          if (-1 < iRam2013d5b4 << 0x1f) goto LAB_0c906bf2;
LAB_0c907f86:
          piVar21 = piRam2013d5bc;
          piVar13 = piRam2013d5b8;
          unaff_r4 = (int *)0x2013d5b4;
          if (piRam2013d5b8 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
            iVar6 = unaff_r7 + 0x35;
          }
          else {
            cVar16 = (int)piRam2013d5b8 + 0x11 < 0;
            piVar9 = piRam2013d5b8;
            if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
            piVar9 = piRam2013d5b8 + 4;
            iVar6 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x34) = (uint)piVar9 & 0xfffffff0 | 1;
            *(int **)(unaff_r7 + 0x38) = piVar13;
            *(int *)(unaff_r7 + 0x3c) = iVar6;
          }
          func_0x0ca00680(iVar6,piVar21,(int)piVar13 + 1);
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x34;
        }
        unaff_r4 = (int *)0x2013d5b4;
        uVar4 = FUN_0c8cb898();
        FUN_0c905224(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5d4,uVar4);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        }
        piVar21 = piRam2013d5bc;
        piVar13 = piRam2013d5b8;
        param_3 = (int *)(iRam2013d5b4 << 0x1f);
        if (-1 < (int)param_3) {
          piVar9 = *(int **)(unaff_r7 + 0x14);
          *piVar9 = iRam2013d5b4;
          piVar9[1] = (int)piVar13;
          piVar9[2] = (int)piVar21;
          goto LAB_0c906c2a;
        }
        if (piRam2013d5b8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
          iVar6 = unaff_r7 + 0x35;
        }
        else {
          cVar16 = (int)piRam2013d5b8 + 0x11 < 0;
          piVar9 = piRam2013d5b8;
          unaff_r6 = piRam2013d5bc;
          if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
          piVar9 = piRam2013d5b8 + 4;
          iVar6 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x34) = (uint)piVar9 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x38) = piVar13;
          *(int *)(unaff_r7 + 0x3c) = iVar6;
        }
        func_0x0ca00680(iVar6,piVar21,(int)piVar13 + 1);
LAB_0c906c2a:
        uVar4 = FUN_0c8cb898();
        FUN_0c905de8(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5c0,uVar4);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        return;
      }
      fVar18 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (unaff_r6 < (int *)0x2) {
        piVar13 = (int *)FUN_0c689664(8);
        if (piRam2013d5c0 != (int *)0x0) {
          unaff_r6 = (int *)0x2;
          piVar21 = piRam2013d5c0;
          piRam2013d5c0 = piVar13;
LAB_0c90747e:
          FUN_0c688864(piVar21,(int)piRam2013d5c4 << 2);
          goto LAB_0c907488;
        }
        unaff_r6 = (int *)0x2;
        piRam2013d5c0 = piVar13;
        *piVar13 = 0;
        piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
          piVar13 = piRam2013d5c8;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r6 * 4);
        if (piRam2013d5c8 != (int *)0x0) {
          uVar5 = (int)unaff_r6 - 1;
          piVar21 = (int *)piRam2013d5c8[1];
          if ((uVar5 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r6 * ((uint)piVar21 / (uint)unaff_r6));
            }
            piRam2013d5c0[(int)piVar21] = 0x2013d5c8;
            piVar15 = (int *)*piVar13;
joined_r0x0c9074c8:
            if (piVar15 != (int *)0x0) {
              do {
                piVar10 = piVar15;
                piVar3 = (int *)piVar10[1];
                if (unaff_r6 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)unaff_r6 * ((uint)piVar3 / (uint)unaff_r6));
                }
                if (piVar3 != piVar21) {
                  if (piRam2013d5c0[(int)piVar3] != 0) goto code_r0x0c9074d8;
                  piRam2013d5c0[(int)piVar3] = (int)piVar13;
                }
                piVar15 = (int *)*piVar10;
                piVar13 = piVar10;
                piVar21 = piVar3;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c907514;
          }
LAB_0c907964:
          piVar15 = piRam2013d5c8;
          piRam2013d5c0[(uint)piVar21 & uVar5] = 0x2013d5c8;
          uVar2 = (uint)piVar21 & uVar5;
          piVar21 = (int *)*piVar15;
          piVar13 = piRam2013d5c0;
          while (piVar10 = piVar21, piRam2013d5c0 = piVar13, piVar10 != (int *)0x0) {
            uVar11 = piVar10[1] & uVar5;
            if (uVar11 != uVar2) {
              if (piVar13[uVar11] == 0) {
                piVar13[uVar11] = (int)piVar15;
                unaff_r6 = piVar13;
              }
              else {
                *piVar15 = *piVar10;
                *piVar10 = *(int *)piRam2013d5c0[uVar11];
                unaff_r6 = piRam2013d5c0;
                *(int **)piRam2013d5c0[uVar11] = piVar10;
                piVar10 = piVar15;
                uVar11 = uVar2;
              }
            }
            uVar2 = uVar11;
            piVar13 = piRam2013d5c0;
            piVar15 = piVar10;
            piVar21 = (int *)*piVar10;
          }
        }
        goto LAB_0c907514;
      }
      if (unaff_r6 == (int *)0x0) {
        unaff_r6 = (int *)0x1;
      }
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
LAB_0c907468:
      cVar16 = (int)(unaff_r6 + -0x10000000) < 0;
      unaff_r9 = piRam2013d5c4;
      if (unaff_r6 < (int *)0x40000000) {
        piVar13 = (int *)FUN_0c689664((int)unaff_r6 << 2);
        bVar17 = piRam2013d5c0 != (int *)0x0;
        piVar21 = piRam2013d5c0;
        piRam2013d5c0 = piVar13;
        if (bVar17) goto LAB_0c90747e;
LAB_0c907488:
        uVar5 = 0;
        piRam2013d5c4 = unaff_r6;
        *piRam2013d5c0 = 0;
        if (unaff_r6 != (int *)0x1) goto LAB_0c907494;
        if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
        piVar21 = (int *)piRam2013d5c8[1];
        goto LAB_0c907964;
      }
LAB_0c9082d2:
      piVar13 = (int *)0xc9082d7;
      uVar22 = heapcheck();
      if (cVar16 != '\0') goto LAB_0c907e04;
    }
    piVar21 = (int *)((ulonglong)uVar22 >> 0x20);
    piVar15 = (int *)(piVar21[1] & (uint)uVar22);
    if (piVar15 != piVar9) {
      if (*(int *)(*unaff_r9 + (int)piVar15 * 4) == 0) {
        *(int **)(*unaff_r9 + (int)piVar15 * 4) = param_3;
      }
      else {
        *param_3 = *piVar21;
        *piVar21 = **(int **)(*unaff_r9 + (int)piVar15 * 4);
        **(undefined4 **)(*unaff_r9 + (int)piVar15 * 4) = piVar21;
        piVar21 = param_3;
        piVar15 = piVar9;
      }
    }
    iVar6 = *piVar21;
    uVar22 = CONCAT44(iVar6,(uint)uVar22);
    piVar9 = piVar15;
    param_3 = piVar21;
    unaff_r4 = piVar13;
  } while( true );
code_r0x0c906faa:
  *piVar13 = *piVar10;
  *piVar10 = *(int *)piRam2013d5c0[(int)piVar3];
  *(int **)piRam2013d5c0[(int)piVar3] = piVar10;
  piVar21 = (int *)*piVar13;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar9 = *piVar21;
  *piVar21 = *(int *)piRam2013d5c0[(int)piVar15];
  *(int **)piRam2013d5c0[(int)piVar15] = piVar21;
  piVar21 = (int *)*piVar9;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar13 = *piVar10;
  *piVar10 = *(int *)piRam2013d5c0[(int)piVar3];
  *(int **)piRam2013d5c0[(int)piVar3] = piVar10;
  piVar15 = (int *)*piVar13;
  goto joined_r0x0c9074c8;
}


