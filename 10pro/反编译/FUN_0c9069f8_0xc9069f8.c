// FUN_0c9069f8 @ 0xc9069f8  (thumb)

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

void FUN_0c9069f8(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int in_r3;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_r4;
  undefined4 *puVar12;
  int *piVar13;
  int unaff_r7;
  int *piVar14;
  undefined4 *puVar15;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar16;
  int *piVar17;
  char cVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  unaff_r4[2] = in_r3;
  unaff_r4[3] = *(int *)(unaff_r7 + 0x1c);
  unaff_r4[4] = *(int *)(unaff_r7 + 0x20);
  FUN_0c15daf8(unaff_r4 + 5,unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r4 + 8) = *(undefined1 *)(unaff_r7 + 0x30);
  piVar7 = (int *)unaff_r4[2];
  piVar13 = (int *)*unaff_r4;
  unaff_r4[1] = (int)piVar7;
  piVar14 = (int *)unaff_r9[1];
  if (piVar14 == (int *)0x0) {
    fVar20 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar17 < (int *)0x2) {
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r9;
      *unaff_r9 = (int)puVar15;
      if (iVar5 != 0) {
        piVar17 = (int *)0x2;
        goto LAB_0c907b34;
      }
      piVar17 = (int *)0x2;
      *puVar15 = 0;
      unaff_r9[1] = 2;
    }
    else {
      if (piVar17 == (int *)0x0) {
        piVar17 = (int *)0x1;
      }
      if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
      cVar18 = (int)(piVar17 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar17) goto LAB_0c9082d2;
      puVar15 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
      iVar5 = *unaff_r9;
      *unaff_r9 = (int)puVar15;
      if (iVar5 != 0) {
LAB_0c907b34:
        FUN_0c688864(iVar5,unaff_r9[1] << 2);
        puVar15 = (undefined4 *)*unaff_r9;
      }
      uVar2 = 0;
      unaff_r9[1] = (int)piVar17;
      *puVar15 = 0;
      if (piVar17 == (int *)0x1) {
        piVar7 = (int *)unaff_r9[2];
        if (piVar7 == (int *)0x0) goto LAB_0c907bde;
        piVar14 = (int *)piVar7[1];
        goto LAB_0c907ecc;
      }
    }
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while (iVar5 != (int)piVar17 * 4);
    piVar7 = (int *)unaff_r9[2];
    if (piVar7 == (int *)0x0) goto LAB_0c907bde;
    uVar2 = (int)piVar17 - 1;
    piVar14 = (int *)piVar7[1];
    if ((uVar2 & (uint)piVar17) != 0) {
      if (piVar17 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar14 * 4) = 0x2013d5dc;
      piVar9 = (int *)*piVar7;
      do {
        while( true ) {
          if (piVar9 == (int *)0x0) goto LAB_0c907bde;
          piVar6 = (int *)piVar9[1];
          if (piVar17 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
          }
          if (piVar6 != piVar14) break;
LAB_0c907bd6:
          piVar7 = piVar9;
          piVar9 = (int *)*piVar9;
          piVar14 = piVar6;
        }
        if (*(int *)(*unaff_r9 + (int)piVar6 * 4) == 0) {
          *(int **)(*unaff_r9 + (int)piVar6 * 4) = piVar7;
          goto LAB_0c907bd6;
        }
        *piVar7 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r9 + (int)piVar6 * 4);
        **(int **)(*unaff_r9 + (int)piVar6 * 4) = (int)piVar9;
        piVar9 = (int *)*piVar7;
      } while( true );
    }
LAB_0c907ecc:
    *(undefined4 *)(*unaff_r9 + (uVar2 & (uint)piVar14) * 4) = 0x2013d5dc;
    uVar16 = uVar2 & (uint)piVar14;
    piVar14 = (int *)*piVar7;
    do {
      piVar17 = piVar14;
      if (piVar17 == (int *)0x0) goto LAB_0c907bde;
      uVar11 = piVar17[1] & uVar2;
      if (uVar11 != uVar16) {
        if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar11 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar17;
          *piVar17 = **(int **)(*unaff_r9 + uVar11 * 4);
          **(undefined4 **)(*unaff_r9 + uVar11 * 4) = piVar17;
          piVar17 = piVar7;
          uVar11 = uVar16;
        }
      }
      uVar16 = uVar11;
      piVar14 = (int *)*piVar17;
      piVar7 = piVar17;
    } while( true );
  }
  uVar16 = (int)piVar14 - 1;
  uVar2 = (uint)piVar14 & uVar16;
  if (uVar2 == 0) {
    unaff_r10 = (int *)*unaff_r9;
    piVar17 = (int *)((uint)piVar7 & uVar16);
    piVar9 = (int *)unaff_r10[(int)piVar17];
    if (piVar9 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) goto LAB_0c907d54;
    if (uVar2 == 0) {
      do {
        while (piVar7 != (int *)piVar9[1]) {
          if ((piVar17 != (int *)(uVar16 & (uint)piVar9[1])) ||
             (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c907de6;
        }
        unaff_r10 = (int *)0x0;
        if (piVar9[2] == unaff_r4[2]) goto LAB_0c906a86;
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
LAB_0c907de6:
      unaff_r10 = (int *)0x0;
    }
    else {
      do {
        piVar6 = (int *)piVar9[1];
        if (piVar7 == piVar6) {
          if (unaff_r4[2] == piVar9[2]) goto LAB_0c906a86;
        }
        else {
          if (piVar14 <= piVar6) {
            unaff_r10 = (int *)((uint)piVar6 / (uint)piVar14);
            piVar6 = (int *)((int)piVar6 - (int)piVar14 * (int)unaff_r10);
          }
          if (piVar17 != piVar6) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    fVar20 = (float)unaff_r9[4];
    fVar21 = (float)(unaff_r9[3] + 1);
    fVar22 = (float)piVar14 * fVar20;
    if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) {
      unaff_r10 = (int *)*unaff_r9;
      uVar2 = (uint)piVar14 & uVar16;
      goto LAB_0c907bf0;
    }
  }
  else {
    piVar17 = piVar7;
    if (piVar14 <= piVar7) {
      piVar17 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
    }
    unaff_r10 = (int *)*unaff_r9;
    piVar9 = (int *)unaff_r10[(int)piVar17];
    if (piVar9 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
    fVar20 = (float)unaff_r9[4];
    fVar21 = (float)(unaff_r9[3] + 1);
    fVar22 = (float)piVar14 * fVar20;
    if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) goto LAB_0c907bf0;
  }
  piVar9 = (int *)((int)piVar14 * 2);
  if (piVar14 < (int *)0x3) {
    fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar17 < (int *)((int)piVar9 + 1)) {
      piVar17 = (int *)((int)piVar9 + 1);
    }
    if (((int)piVar17 - 1U & (uint)piVar17) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar14 = (int *)unaff_r9[1];
LAB_0c907c86:
    if (piVar14 < piVar17) goto LAB_0c907b1a;
    if (piVar14 <= piVar17) goto LAB_0c907be2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar2 != 0) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
    piVar17 = piVar9;
    if (piVar9 < piVar6) {
      piVar17 = piVar6;
    }
    if (piVar17 != (int *)0x1) {
      if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c907db2;
      goto LAB_0c907c86;
    }
    piVar17 = (int *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  unaff_r10 = piVar17;
  if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
    piVar9 = (int *)FUN_0c14b6ec();
    if (piVar9 <= piVar17) goto LAB_0c907cca;
LAB_0c907df6:
    unaff_r10 = piVar9;
    if (piVar14 <= piVar9) goto LAB_0c907bde;
  }
  else if (piVar9 < (int *)0x2) {
    if (piVar17 < piVar9) {
      unaff_r10 = (int *)0x1;
      goto LAB_0c907e04;
    }
LAB_0c907cca:
    if (piVar17 == (int *)0x0) {
      unaff_r10 = (int *)*unaff_r9;
      *unaff_r9 = 0;
      if (unaff_r10 != (int *)0x0) {
        FUN_0c688864(unaff_r10,unaff_r9[1] << 2);
        unaff_r10 = (int *)*unaff_r9;
      }
      piVar14 = (int *)0x0;
      uVar16 = 0xffffffff;
      unaff_r9[1] = 0;
      piVar7 = (int *)unaff_r4[1];
      goto LAB_0c907cfc;
    }
  }
  else {
    piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
    if (piVar17 < piVar9) goto LAB_0c907df6;
  }
  cVar18 = (int)(unaff_r10 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
  puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar5 = *unaff_r9;
  *unaff_r9 = (int)puVar15;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,unaff_r9[1] << 2);
    puVar15 = (undefined4 *)*unaff_r9;
  }
  uVar2 = 0;
  unaff_r9[1] = (int)unaff_r10;
  *puVar15 = 0;
  if (unaff_r10 == (int *)0x1) {
    piVar7 = (int *)unaff_r9[2];
    if (piVar7 == (int *)0x0) goto LAB_0c907bde;
    piVar14 = (int *)piVar7[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)unaff_r10 * 4 != iVar5);
    piVar7 = (int *)unaff_r9[2];
    if (piVar7 == (int *)0x0) goto LAB_0c907bde;
    uVar2 = (int)unaff_r10 - 1;
    piVar14 = (int *)piVar7[1];
    if ((uVar2 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar14 * 4) = 0x2013d5dc;
      piVar17 = (int *)*piVar7;
      do {
        if (piVar17 == (int *)0x0) goto LAB_0c907bde;
        piVar9 = (int *)piVar17[1];
        if (unaff_r10 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r10 * ((uint)piVar9 / (uint)unaff_r10));
        }
        if (piVar9 != piVar14) {
          if (*(int *)(*unaff_r9 + (int)piVar9 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar9 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar17;
            *piVar17 = **(int **)(*unaff_r9 + (int)piVar9 * 4);
            **(undefined4 **)(*unaff_r9 + (int)piVar9 * 4) = piVar17;
            piVar17 = piVar7;
            piVar9 = piVar14;
          }
        }
        piVar7 = piVar17;
        piVar17 = (int *)*piVar17;
        piVar14 = piVar9;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r9 + (int)((uint)piVar14 & uVar2) * 4) = 0x2013d5dc;
  iVar5 = *piVar7;
  uVar23 = CONCAT44(iVar5,uVar2);
  piVar17 = (int *)((uint)piVar14 & uVar2);
  do {
    piVar14 = unaff_r4;
    if (iVar5 == 0) {
LAB_0c907bde:
      piVar14 = (int *)unaff_r9[1];
LAB_0c907be2:
      uVar16 = (int)piVar14 - 1;
      piVar7 = (int *)unaff_r4[1];
      unaff_r10 = (int *)*unaff_r9;
      uVar2 = (uint)piVar14 & uVar16;
LAB_0c907bf0:
      if (uVar2 == 0) {
LAB_0c907cfc:
        piVar7 = (int *)((uint)piVar7 & uVar16);
        piVar17 = (int *)unaff_r10[(int)piVar7];
        uVar2 = 0;
        if (piVar17 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
        *unaff_r4 = *piVar17;
        *piVar17 = (int)unaff_r4;
      }
      else {
        if (piVar14 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
        }
        piVar17 = (int *)unaff_r10[(int)piVar7];
        if (piVar17 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
        *unaff_r4 = unaff_r9[2];
        unaff_r9[2] = (int)unaff_r4;
        *(undefined4 *)(*unaff_r9 + (int)piVar7 * 4) = 0x2013d5dc;
        if (*unaff_r4 != 0) {
          piVar7 = *(int **)(*unaff_r4 + 4);
          if (uVar2 == 0) {
            piVar7 = (int *)((uint)piVar7 & uVar16);
          }
          else if (piVar14 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
          }
          *(int **)(*unaff_r9 + (int)piVar7 * 4) = unaff_r4;
        }
      }
      unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c906a86:
      if (piVar13 != (int *)0x0) {
        bVar1 = *(byte *)(piVar13 + 5);
        piVar7 = (int *)*piVar13;
        while( true ) {
          piVar14 = piVar7;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
            FUN_0c688864(piVar13,0x24);
          }
          else {
            FUN_0c688864(piVar13,0x24);
          }
          if (piVar14 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar14 + 5);
          piVar7 = (int *)*piVar14;
          piVar13 = piVar14;
        }
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      }
      piVar14 = (int *)0x0;
      piVar7 = (int *)0x2;
      unaff_r4 = (int *)0x2013d5c0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0x112;
      *(undefined **)(unaff_r7 + 0x38) = &UNK_0c9c4fe1;
      *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c9c4f09;
      piVar13 = piRam2013d5c4;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined1 *)(unaff_r7 + 0x4c) = 2;
      if (piVar13 == (int *)0x0) {
LAB_0c906da4:
        piVar17 = piRam2013d5c4;
        unaff_r9 = (int *)(unaff_r7 + 0x50);
        *(int **)(unaff_r7 + 0x14) = unaff_r9;
        piVar13 = *(int **)(unaff_r7 + 0x34);
        do {
          piVar14 = piVar17;
          if (piVar17 != (int *)0x0) {
            uVar2 = (int)piVar17 - 1;
            piVar7 = (int *)((uint)piVar17 & uVar2);
            if (piVar7 == (int *)0x0) {
              piVar9 = (int *)((uint)piVar13 & uVar2);
            }
            else {
              piVar9 = piVar13;
              if (piVar17 <= piVar13) {
                piVar9 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
              }
            }
            piVar14 = (int *)((int)piVar9 << 2);
            if (((int *)piRam2013d5c0[(int)piVar9] != (int *)0x0) &&
               (piVar6 = *(int **)piRam2013d5c0[(int)piVar9], piVar6 != (int *)0x0)) {
              if (piVar7 == (int *)0x0) {
                do {
                  if (piVar13 == (int *)piVar6[1]) {
                    piVar7 = (int *)piVar6[2];
                    if (piVar13 == piVar7) {
                      piVar7 = (int *)(unaff_r7 + 0x50);
                      piVar14 = unaff_r9 + 7;
                      if (*(int **)(unaff_r7 + 0x14) != piVar7) goto LAB_0c906e0e;
                      goto LAB_0c906bde;
                    }
                  }
                  else {
                    piVar7 = (int *)((uint)piVar6[1] & uVar2);
                    if (piVar9 != piVar7) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
              else {
                do {
                  piVar7 = (int *)piVar6[1];
                  if (piVar13 == piVar7) {
                    piVar7 = (int *)piVar6[2];
                    if (piVar13 == piVar7) {
                      piVar7 = (int *)(unaff_r7 + 0x50);
                      piVar14 = unaff_r9 + 7;
                      if (*(int **)(unaff_r7 + 0x14) != piVar7) goto LAB_0c906e0e;
                      goto LAB_0c906bde;
                    }
                  }
                  else {
                    if (piVar17 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
                    }
                    if (piVar9 != piVar7) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
            }
          }
          unaff_r10 = (int *)FUN_0c689664(0x24);
          piVar9 = unaff_r10 + 2;
          if (piVar9 != (int *)0x0) {
            iVar5 = unaff_r9[-5];
            unaff_r10[2] = unaff_r9[-7];
            unaff_r10[4] = iVar5;
            bVar1 = *(byte *)(unaff_r9 + -4);
            unaff_r10[3] = unaff_r9[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar7 = (int *)unaff_r9[-3];
              *(int *)(unaff_r7 + 0x10) = unaff_r9[-2];
              if (piVar7 < (int *)0xb) {
                *(char *)(unaff_r10 + 5) = (char)((int)piVar7 << 1);
                iVar5 = (int)unaff_r10 + 0x15;
              }
              else {
                cVar18 = (int)piVar7 + 0x11 < 0;
                *(int **)(unaff_r7 + 4) = piVar9;
                if ((int *)0xffffffef < piVar7) goto LAB_0c9082d2;
                *(int **)(unaff_r7 + 8) = piVar7;
                *(uint *)(unaff_r7 + 0xc) = (uint)(piVar7 + 4) & 0xfffffff0;
                iVar5 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
                uVar2 = *(uint *)(unaff_r7 + 0xc);
                piVar9 = *(int **)(unaff_r7 + 4);
                piVar7 = *(int **)(unaff_r7 + 8);
                piVar9[4] = (int)piVar7;
                piVar9[5] = iVar5;
                piVar9[3] = uVar2 | 1;
              }
              *(int **)(unaff_r7 + 0xc) = piVar9;
              func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x10),(int)piVar7 + 1);
              piVar9 = *(int **)(unaff_r7 + 0xc);
            }
            else {
              iVar5 = unaff_r9[-3];
              iVar8 = unaff_r9[-2];
              unaff_r10[5] = unaff_r9[-4];
              unaff_r10[6] = iVar5;
              unaff_r10[7] = iVar8;
            }
            piVar7 = (int *)(uint)*(byte *)(unaff_r9 + -1);
            *(byte *)(piVar9 + 6) = *(byte *)(unaff_r9 + -1);
          }
          fVar20 = fRam2013d5d0;
          fVar21 = (float)(uRam2013d5cc + 1);
          fVar22 = (float)piVar17 * fRam2013d5d0;
          unaff_r10[1] = (int)piVar13;
          *unaff_r10 = 0;
          if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) {
            piVar9 = piRam2013d5c0;
            if (piVar17 == (int *)0x0) {
              piVar14 = (int *)0x1;
              goto LAB_0c906f00;
            }
LAB_0c906e92:
            piVar7 = *(int **)((int)piVar9 + (int)piVar14);
            if (piVar7 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
            piVar7 = unaff_r10;
            *unaff_r10 = (int)piRam2013d5c8;
            piRam2013d5c8 = piVar7;
            *(undefined4 *)((int)piVar9 + (int)piVar14) = 0x2013d5c8;
            if (*unaff_r10 != 0) {
              piVar7 = *(int **)(*unaff_r10 + 4);
              if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
                piVar7 = (int *)((uint)piVar7 & (int)piVar17 - 1U);
              }
              else if (piVar17 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
              }
              piRam2013d5c0[(int)piVar7] = (int)unaff_r10;
            }
          }
          else {
            piVar14 = (int *)((int)piVar17 * 2);
            if (piVar17 < (int *)0x3) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
LAB_0c906f00:
            fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
            piVar6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
            if (piVar6 < piVar14) {
              piVar6 = piVar14;
            }
            if (piVar6 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5c4) {
                piVar6 = (int *)0x2;
                goto LAB_0c9072fc;
              }
              piVar7 = (int *)FUN_0c689664(8);
              if (piRam2013d5c0 != (int *)0x0) {
                piVar6 = (int *)0x2;
                piVar14 = piRam2013d5c0;
                piRam2013d5c0 = piVar7;
                goto LAB_0c906f48;
              }
              piRam2013d5c0 = piVar7;
              *piVar7 = 0;
              piVar6 = (int *)0x2;
              piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
                piVar7 = piRam2013d5c8;
                iVar5 = iVar5 + 4;
              } while ((int)piVar6 * 4 != iVar5);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar2 = (int)piVar6 - 1;
                piVar14 = (int *)piRam2013d5c8[1];
                if ((uVar2 & (uint)piVar6) != 0) {
                  if (piVar6 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar6 * ((uint)piVar14 / (uint)piVar6));
                  }
                  piRam2013d5c0[(int)piVar14] = 0x2013d5c8;
                  piVar17 = (int *)*piVar7;
joined_r0x0c906f9a:
                  if (piVar17 != (int *)0x0) {
                    do {
                      piVar9 = piVar17;
                      piVar10 = (int *)piVar9[1];
                      if (piVar6 <= piVar10) {
                        piVar10 = (int *)((int)piVar10 -
                                         (int)piVar6 * ((uint)piVar10 / (uint)piVar6));
                      }
                      if (piVar10 != piVar14) {
                        if (piRam2013d5c0[(int)piVar10] != 0) goto code_r0x0c906faa;
                        piRam2013d5c0[(int)piVar10] = (int)piVar7;
                      }
                      piVar17 = (int *)*piVar9;
                      piVar7 = piVar9;
                      piVar14 = piVar10;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c906fe4;
                }
LAB_0c9077b8:
                piVar7 = piRam2013d5c8;
                piRam2013d5c0[(uint)piVar14 & uVar2] = 0x2013d5c8;
                uVar16 = (uint)piVar14 & uVar2;
                piVar14 = (int *)*piVar7;
                while (piVar17 = piVar14, piVar17 != (int *)0x0) {
                  uVar11 = piVar17[1] & uVar2;
                  if (uVar11 != uVar16) {
                    if (piRam2013d5c0[uVar11] == 0) {
                      piRam2013d5c0[uVar11] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar17;
                      *piVar17 = *(int *)piRam2013d5c0[uVar11];
                      *(int **)piRam2013d5c0[uVar11] = piVar17;
                      piVar17 = piVar7;
                      uVar11 = uVar16;
                    }
                  }
                  uVar16 = uVar11;
                  piVar7 = piVar17;
                  piVar14 = (int *)*piVar17;
                }
              }
            }
            else {
              if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
                piVar6 = (int *)FUN_0c14b6ec(piVar6);
              }
              if (piRam2013d5c4 < piVar6) {
                cVar18 = (int)(piVar6 + -0x10000000) < 0;
                piVar17 = piRam2013d5c4;
                if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
                piVar7 = (int *)FUN_0c689664((int)piVar6 << 2);
                bVar19 = piRam2013d5c0 != (int *)0x0;
                piVar14 = piRam2013d5c0;
                piRam2013d5c0 = piVar7;
                if (bVar19) {
LAB_0c906f48:
                  FUN_0c688864(piVar14,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar6;
                *piRam2013d5c0 = 0;
                if (piVar6 != (int *)0x1) goto LAB_0c906f62;
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar2 = 0;
                  piVar14 = (int *)piRam2013d5c8[1];
                  goto LAB_0c9077b8;
                }
              }
              else {
LAB_0c9072fc:
                piVar17 = piRam2013d5c4;
                if (piVar6 < piRam2013d5c4) {
                  fVar20 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                  piVar14 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
                  if ((piRam2013d5c4 < (int *)0x3) ||
                     (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                    piVar14 = (int *)FUN_0c14b6ec();
                    if (piVar6 < piVar14) {
LAB_0c90740e:
                      piVar6 = piVar14;
                      if (piVar17 <= piVar14) goto LAB_0c906fe4;
                    }
                    else {
LAB_0c9078fa:
                      piVar14 = piRam2013d5c0;
                      if (piVar6 == (int *)0x0) {
                        bVar19 = piRam2013d5c0 != (int *)0x0;
                        piVar9 = piRam2013d5c0;
                        piRam2013d5c0 = piVar6;
                        if (bVar19) {
                          FUN_0c688864(piVar14,(int)piRam2013d5c4 << 2);
                          piVar9 = piRam2013d5c0;
                        }
                        piVar17 = (int *)0x0;
                        piVar14 = (int *)((int)piVar13 << 2);
                        piRam2013d5c4 = (int *)0x0;
                        goto LAB_0c906e92;
                      }
                    }
LAB_0c907342:
                    cVar18 = (int)(piVar6 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar14) {
                      piVar7 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                      piVar14 = (int *)(1 << ((uint)piVar7 & 0xff));
                      if (piVar6 < piVar14) goto LAB_0c90740e;
                      goto LAB_0c907342;
                    }
                    if (piVar14 <= piVar6) goto LAB_0c9078fa;
                    piVar6 = (int *)0x1;
                  }
                  *(int **)(unaff_r7 + 0x10) = piVar6;
                  piVar17 = (int *)FUN_0c689664((int)piVar6 * 4);
                  piVar14 = piRam2013d5c4;
                  piVar7 = piRam2013d5c0;
                  piVar9 = *(int **)(unaff_r7 + 0x10);
                  bVar19 = piRam2013d5c0 != (int *)0x0;
                  piRam2013d5c0 = piVar17;
                  if (bVar19) {
                    *(int **)(unaff_r7 + 0x10) = piVar9;
                    FUN_0c688864(piVar7,(int)piVar14 << 2);
                    piVar9 = *(int **)(unaff_r7 + 0x10);
                  }
                  piRam2013d5c4 = piVar9;
                  *piRam2013d5c0 = 0;
                  if (piVar9 == (int *)0x1) {
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar2 = 0;
                      piVar7 = (int *)piRam2013d5c8[1];
                      goto LAB_0c9080d8;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
                      piVar14 = piRam2013d5c8;
                      iVar5 = iVar5 + 4;
                    } while ((int)piVar6 * 4 - iVar5 != 0);
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar2 = (int)piVar9 - 1;
                      piVar7 = (int *)piRam2013d5c8[1];
                      if ((uVar2 & (uint)piVar9) != 0) {
                        if (piVar9 <= piVar7) {
                          piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9)
                                          );
                        }
                        piRam2013d5c0[(int)piVar7] = 0x2013d5c8;
                        piVar17 = (int *)*piVar14;
joined_r0x0c9073b8:
                        if (piVar17 != (int *)0x0) {
                          do {
                            piVar6 = (int *)piVar17[1];
                            if (piVar9 <= piVar6) {
                              piVar6 = (int *)((int)piVar6 -
                                              (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
                            }
                            if (piVar6 != piVar7) {
                              if (piRam2013d5c0[(int)piVar6] != 0) goto code_r0x0c9073c8;
                              piRam2013d5c0[(int)piVar6] = (int)piVar14;
                            }
                            piVar10 = (int *)*piVar17;
                            piVar14 = piVar17;
                            piVar17 = piVar10;
                            piVar7 = piVar6;
                            if (piVar10 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c906fe4;
                      }
LAB_0c9080d8:
                      piVar14 = piRam2013d5c8;
                      piRam2013d5c0[(uint)piVar7 & uVar2] = 0x2013d5c8;
                      uVar16 = (uint)piVar7 & uVar2;
                      piVar7 = (int *)*piVar14;
                      while (piVar17 = piVar7, piVar17 != (int *)0x0) {
                        uVar11 = uVar2 & piVar17[1];
                        if (uVar11 != uVar16) {
                          if (piRam2013d5c0[uVar11] == 0) {
                            piRam2013d5c0[uVar11] = (int)piVar14;
                          }
                          else {
                            *piVar14 = *piVar17;
                            *piVar17 = *(int *)piRam2013d5c0[uVar11];
                            *(int **)piRam2013d5c0[uVar11] = piVar17;
                            piVar17 = piVar14;
                            uVar11 = uVar16;
                          }
                        }
                        uVar16 = uVar11;
                        piVar14 = piVar17;
                        piVar7 = (int *)*piVar17;
                      }
                    }
                  }
                }
              }
            }
LAB_0c906fe4:
            piVar17 = piRam2013d5c4;
            piVar9 = piRam2013d5c0;
            if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
              piVar13 = (int *)((uint)piVar13 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
              piVar14 = (int *)((int)piVar13 << 2);
              goto LAB_0c906e92;
            }
            if (piVar13 < piRam2013d5c4) goto LAB_0c907196;
            iVar5 = (int)piVar13 - (int)piRam2013d5c4 * ((uint)piVar13 / (uint)piRam2013d5c4);
            piVar14 = (int *)(iVar5 * 4);
            piVar7 = (int *)piRam2013d5c0[iVar5];
            if (piVar7 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
            *unaff_r10 = *piVar7;
            *piVar7 = (int)unaff_r10;
          }
          piVar7 = (int *)(unaff_r7 + 0x50);
          uRam2013d5cc = uRam2013d5cc + 1;
          piVar14 = unaff_r9 + 7;
          if (*(int **)(unaff_r7 + 0x14) == piVar7) goto LAB_0c906bde;
LAB_0c906e0e:
          piVar17 = piRam2013d5c4;
          unaff_r9 = unaff_r9 + 7;
          piVar7 = (int *)(unaff_r7 + 0x50);
          piVar13 = (int *)unaff_r9[-7];
          *(int **)(unaff_r7 + 0x14) = unaff_r9;
        } while( true );
      }
      do {
        piVar7 = piRam2013d5c0;
        piRam2013d5c0[(int)piVar14] = 0;
        piVar17 = piRam2013d5c8;
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar13 != piVar14);
      piRam2013d5c8 = (int *)0x0;
      uRam2013d5cc = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c906da4;
      piVar13 = piVar17 + 2;
      piVar17[2] = *(int *)(unaff_r7 + 0x34);
      piVar17[3] = *(int *)(unaff_r7 + 0x38);
      piVar17[4] = *(int *)(unaff_r7 + 0x3c);
      FUN_0c15daf8(piVar17 + 5,unaff_r7 + 0x40);
      *(undefined1 *)(piVar17 + 8) = *(undefined1 *)(unaff_r7 + 0x4c);
      piVar9 = (int *)piVar17[2];
      puVar15 = (undefined4 *)*piVar17;
      piVar17[1] = (int)piVar9;
      if (piRam2013d5c4 != (int *)0x0) {
        piVar6 = (int *)((int)piRam2013d5c4 + -1);
        uVar2 = (uint)piRam2013d5c4 & (uint)piVar6;
        if (uVar2 == 0) {
          piVar10 = (int *)((uint)piVar9 & (uint)piVar6);
        }
        else {
          piVar10 = piVar9;
          if (piRam2013d5c4 <= piVar9) {
            piVar10 = (int *)((int)piVar9 -
                             (int)piRam2013d5c4 * ((uint)piVar9 / (uint)piRam2013d5c4));
          }
        }
        unaff_r10 = piVar6;
        if (((int *)piRam2013d5c0[(int)piVar10] == (int *)0x0) ||
           (piVar3 = *(int **)piRam2013d5c0[(int)piVar10], piVar3 == (int *)0x0)) {
          fVar22 = (float)(uRam2013d5cc + 1);
          fVar20 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20)))
          goto LAB_0c907570;
LAB_0c907522:
          piVar14 = piRam2013d5c4;
          piVar7 = piRam2013d5c0;
          if (uVar2 == 0) goto LAB_0c907614;
          if (piRam2013d5c4 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)piRam2013d5c4 * ((uint)piVar9 / (uint)piRam2013d5c4)
                            );
          }
          piVar7 = (int *)piRam2013d5c0[(int)piVar9];
          if (piVar7 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
          *piVar17 = *piVar7;
          *piVar7 = (int)piVar17;
          unaff_r10 = piVar6;
        }
        else {
          piVar14 = piRam2013d5c4;
          if (uVar2 == 0) {
            do {
              while (piVar9 != (int *)piVar3[1]) {
                if ((piVar10 != (int *)((uint)piVar6 & (uint)piVar3[1])) ||
                   (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c90789a;
              }
              piVar7 = (int *)*piVar13;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar3[2] == piVar7) goto LAB_0c906b9c;
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
LAB_0c90789a:
            unaff_r10 = (int *)0x0;
          }
          else {
            do {
              piVar7 = (int *)piVar3[1];
              if (piVar9 == piVar7) {
                piVar7 = (int *)piVar3[2];
                if ((int *)*piVar13 == piVar7) goto LAB_0c906b9c;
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
          fVar22 = (float)(uRam2013d5cc + 1);
          fVar20 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar22 == fVar20 || fVar22 < fVar20 != (NAN(fVar22) || NAN(fVar20))) {
            uVar2 = (uint)piRam2013d5c4 & (uint)piVar6;
            goto LAB_0c907522;
          }
LAB_0c907570:
          piVar7 = (int *)(uRam2013d5cc + 1);
          piVar14 = (int *)((int)piRam2013d5c4 * 2);
          if (piRam2013d5c4 < (int *)0x3) {
            fVar20 = (float)FPRoundInt(fVar22 / fRam2013d5d0,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
            if (piVar13 < (int *)((int)piVar14 + 1)) {
              piVar13 = (int *)((int)piVar14 + 1);
            }
            if (((int)piVar13 - 1U & (uint)piVar13) == 0) goto LAB_0c907468;
LAB_0c9075a4:
            piVar13 = (int *)FUN_0c14b6ec(piVar13);
LAB_0c9075b0:
            if (piRam2013d5c4 < piVar13) goto LAB_0c907468;
            if (piVar13 < piRam2013d5c4) goto LAB_0c9075b8;
            goto LAB_0c907514;
          }
          fVar20 = (float)FPRoundInt(fVar22 / fRam2013d5d0,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (uVar2 != 0) {
            piVar14 = (int *)((int)piVar14 + 1);
          }
          piVar13 = piVar14;
          if (piVar14 < piVar9) {
            piVar13 = piVar9;
          }
          if (piVar13 != (int *)0x1) {
            if (((int)piVar13 - 1U & (uint)piVar13) != 0) goto LAB_0c9075a4;
            goto LAB_0c9075b0;
          }
          piVar13 = (int *)0x2;
LAB_0c9075b8:
          unaff_r9 = piRam2013d5c4;
          fVar20 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          unaff_r10 = piVar13;
          if (((int *)0x2 < piRam2013d5c4) && (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)
             ) {
            if ((int *)0x1 < piVar14) {
              piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
              if (piVar13 < piVar14) goto LAB_0c907a16;
              goto LAB_0c907a1c;
            }
            if (piVar14 <= piVar13) goto LAB_0c9075e8;
            unaff_r10 = (int *)0x1;
LAB_0c907a24:
            piVar13 = (int *)((int)unaff_r10 * 4);
            piVar14 = (int *)FUN_0c689664(piVar13);
            piVar7 = piRam2013d5c0;
            bVar19 = piRam2013d5c0 != (int *)0x0;
            piRam2013d5c0 = piVar14;
            if (bVar19) {
              FUN_0c688864(piVar7,(int)piRam2013d5c4 << 2);
            }
            uVar2 = 0;
            piRam2013d5c4 = unaff_r10;
            *piRam2013d5c0 = 0;
            if (unaff_r10 == (int *)0x1) {
              if (piRam2013d5c8 != (int *)0x0) {
                piVar13 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                piVar7 = piRam2013d5c8;
                piRam2013d5c0[(int)((uint)piVar13 & uVar2)] = 0x2013d5c8;
                piVar13 = (int *)((uint)piVar13 & uVar2);
                piVar14 = (int *)*piVar7;
                while (piVar9 = piVar14, piVar9 != (int *)0x0) {
                  piVar14 = (int *)(piVar9[1] & uVar2);
                  if (piVar14 != piVar13) {
                    if (piRam2013d5c0[(int)piVar14] == 0) {
                      piRam2013d5c0[(int)piVar14] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar9;
                      *piVar9 = *(int *)piRam2013d5c0[(int)piVar14];
                      *(int **)piRam2013d5c0[(int)piVar14] = piVar9;
                      piVar9 = piVar7;
                      piVar14 = piVar13;
                    }
                  }
                  piVar13 = piVar14;
                  piVar7 = piVar9;
                  piVar14 = (int *)*piVar9;
                }
              }
            }
            else {
              piVar7 = (int *)0x4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + (int)piVar7) = 0;
                piVar14 = piRam2013d5c8;
                piVar7 = piVar7 + 1;
              } while (piVar13 != piVar7);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar2 = (int)unaff_r10 - 1;
                piVar13 = (int *)piRam2013d5c8[1];
                if ((uVar2 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                if (unaff_r10 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 -
                                   (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
                }
                piRam2013d5c0[(int)piVar13] = 0x2013d5c8;
                piVar7 = (int *)*piVar14;
                while (piVar9 = piVar7, piVar9 != (int *)0x0) {
                  piVar6 = (int *)piVar9[1];
                  if (unaff_r10 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)unaff_r10 * ((uint)piVar6 / (uint)unaff_r10)
                                    );
                  }
                  if (piVar6 != piVar13) {
                    if (piRam2013d5c0[(int)piVar6] == 0) {
                      piRam2013d5c0[(int)piVar6] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar9;
                      *piVar9 = *(int *)piRam2013d5c0[(int)piVar6];
                      *(int **)piRam2013d5c0[(int)piVar6] = piVar9;
                      piVar9 = piVar14;
                      piVar6 = piVar13;
                    }
                  }
                  piVar13 = piVar6;
                  piVar14 = piVar9;
                  piVar7 = (int *)*piVar9;
                }
              }
            }
LAB_0c907514:
            piVar6 = (int *)((int)piRam2013d5c4 + -1);
            piVar9 = (int *)piVar17[1];
            uVar2 = (uint)piRam2013d5c4 & (uint)piVar6;
            goto LAB_0c907522;
          }
          piVar14 = (int *)FUN_0c14b6ec();
          if (piVar13 < piVar14) {
LAB_0c907a16:
            unaff_r10 = piVar14;
            if (unaff_r9 <= piVar14) goto LAB_0c907514;
LAB_0c907a1c:
            cVar18 = (int)(unaff_r10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
            goto LAB_0c907a24;
          }
LAB_0c9075e8:
          piVar14 = piRam2013d5c0;
          if (piVar13 != (int *)0x0) goto LAB_0c907a1c;
          bVar19 = piRam2013d5c0 != (int *)0x0;
          piVar7 = piRam2013d5c0;
          piRam2013d5c0 = piVar13;
          if (bVar19) {
            FUN_0c688864(piVar14,(int)piRam2013d5c4 << 2);
            piVar7 = piRam2013d5c0;
          }
          piVar14 = (int *)0x0;
          piVar6 = (int *)0xffffffff;
          piVar9 = (int *)piVar17[1];
          piRam2013d5c4 = piVar13;
LAB_0c907614:
          piVar9 = (int *)((uint)piVar9 & (uint)piVar6);
          piVar7 = (int *)piVar7[(int)piVar9];
          uVar2 = 0;
          if (piVar7 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
          *piVar17 = (int)piRam2013d5c8;
          piVar7 = piRam2013d5c0;
          piRam2013d5c8 = piVar17;
          piRam2013d5c0[(int)piVar9] = 0x2013d5c8;
          piVar9 = piRam2013d5c0;
          unaff_r10 = piVar6;
          if (*piVar17 != 0) {
            piVar7 = *(int **)(*piVar17 + 4);
            if (uVar2 == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)piVar6);
            }
            else if (piVar14 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
            }
            piRam2013d5c0[(int)piVar7] = (int)piVar17;
            piVar7 = piVar9;
          }
        }
        uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
        if (puVar15 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)*puVar15;
          piVar7 = (int *)(uint)*(byte *)(puVar15 + 5);
          if ((int)piVar7 << 0x1f < 0) goto LAB_0c906bc6;
          while (FUN_0c688864(puVar15,0x24), puVar15 = puVar12, puVar12 != (undefined4 *)0x0) {
            while( true ) {
              puVar12 = (undefined4 *)*puVar15;
              piVar7 = (int *)(uint)*(byte *)(puVar15 + 5);
              if (-1 < (int)piVar7 << 0x1f) break;
LAB_0c906bc6:
              FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
              FUN_0c688864(puVar15,0x24);
              puVar15 = puVar12;
              if (puVar12 == (undefined4 *)0x0) goto LAB_0c906bde;
            }
          }
        }
LAB_0c906bde:
        unaff_r9 = piVar14;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
          if (iRam2013d5b4 << 0x1f < 0) goto LAB_0c907f86;
LAB_0c906bf2:
          piVar7 = piRam2013d5bc;
          piVar13 = piRam2013d5b8;
          *(int *)(unaff_r7 + 0x34) = iRam2013d5b4;
          *(int **)(unaff_r7 + 0x38) = piVar13;
          *(int **)(unaff_r7 + 0x3c) = piVar7;
          *(int **)(unaff_r7 + 0x14) = (int *)(unaff_r7 + 0x34);
        }
        else {
          if (-1 < iRam2013d5b4 << 0x1f) goto LAB_0c906bf2;
LAB_0c907f86:
          piVar9 = piRam2013d5bc;
          piVar14 = piRam2013d5b8;
          unaff_r4 = (int *)0x2013d5b4;
          if (piRam2013d5b8 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
            iVar5 = unaff_r7 + 0x35;
          }
          else {
            cVar18 = (int)piRam2013d5b8 + 0x11 < 0;
            piVar17 = piRam2013d5b8;
            if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
            piVar13 = piRam2013d5b8 + 4;
            iVar5 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x34) = (uint)piVar13 & 0xfffffff0 | 1;
            *(int **)(unaff_r7 + 0x38) = piVar14;
            *(int *)(unaff_r7 + 0x3c) = iVar5;
          }
          func_0x0ca00680(iVar5,piVar9,(int)piVar14 + 1);
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x34;
        }
        unaff_r4 = (int *)0x2013d5b4;
        uVar4 = FUN_0c8cb898();
        FUN_0c905224(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5d4,uVar4);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        }
        piVar13 = piRam2013d5bc;
        piVar14 = piRam2013d5b8;
        piVar7 = (int *)(iRam2013d5b4 << 0x1f);
        if (-1 < (int)piVar7) {
          piVar7 = *(int **)(unaff_r7 + 0x14);
          *piVar7 = iRam2013d5b4;
          piVar7[1] = (int)piVar14;
          piVar7[2] = (int)piVar13;
          goto LAB_0c906c2a;
        }
        if (piRam2013d5b8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
          iVar5 = unaff_r7 + 0x35;
        }
        else {
          cVar18 = (int)piRam2013d5b8 + 0x11 < 0;
          piVar17 = piRam2013d5b8;
          if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
          piVar7 = piRam2013d5b8 + 4;
          iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x34) = (uint)piVar7 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x38) = piVar14;
          *(int *)(unaff_r7 + 0x3c) = iVar5;
        }
        func_0x0ca00680(iVar5,piVar13,(int)piVar14 + 1);
LAB_0c906c2a:
        uVar4 = FUN_0c8cb898();
        FUN_0c905de8(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5c0,uVar4);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        return;
      }
      fVar20 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar13 < (int *)0x2) {
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d5c0 != (int *)0x0) {
          piVar13 = (int *)0x2;
          piVar14 = piRam2013d5c0;
          piRam2013d5c0 = piVar7;
LAB_0c90747e:
          FUN_0c688864(piVar14,(int)piRam2013d5c4 << 2);
          goto LAB_0c907488;
        }
        piVar13 = (int *)0x2;
        piRam2013d5c0 = piVar7;
        *piVar7 = 0;
        piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
          piVar7 = piRam2013d5c8;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar13 * 4);
        if (piRam2013d5c8 != (int *)0x0) {
          uVar2 = (int)piVar13 - 1;
          piVar14 = (int *)piRam2013d5c8[1];
          if ((uVar2 & (uint)piVar13) != 0) {
            if (piVar13 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
            }
            piRam2013d5c0[(int)piVar14] = 0x2013d5c8;
            piVar9 = (int *)*piVar7;
joined_r0x0c9074c8:
            if (piVar9 != (int *)0x0) {
              do {
                piVar6 = piVar9;
                piVar10 = (int *)piVar6[1];
                if (piVar13 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
                }
                if (piVar10 != piVar14) {
                  if (piRam2013d5c0[(int)piVar10] != 0) goto code_r0x0c9074d8;
                  piRam2013d5c0[(int)piVar10] = (int)piVar7;
                }
                piVar9 = (int *)*piVar6;
                piVar7 = piVar6;
                piVar14 = piVar10;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c907514;
          }
LAB_0c907964:
          piVar9 = piRam2013d5c8;
          piRam2013d5c0[(uint)piVar14 & uVar2] = 0x2013d5c8;
          uVar16 = (uint)piVar14 & uVar2;
          piVar14 = (int *)*piVar9;
          piVar7 = piRam2013d5c0;
          while (piVar6 = piVar14, piRam2013d5c0 = piVar7, piVar6 != (int *)0x0) {
            uVar11 = piVar6[1] & uVar2;
            if (uVar11 != uVar16) {
              if (piVar7[uVar11] == 0) {
                piVar7[uVar11] = (int)piVar9;
                piVar13 = piVar7;
              }
              else {
                *piVar9 = *piVar6;
                *piVar6 = *(int *)piRam2013d5c0[uVar11];
                piVar13 = piRam2013d5c0;
                *(int **)piRam2013d5c0[uVar11] = piVar6;
                piVar6 = piVar9;
                uVar11 = uVar16;
              }
            }
            uVar16 = uVar11;
            piVar7 = piRam2013d5c0;
            piVar9 = piVar6;
            piVar14 = (int *)*piVar6;
          }
        }
        goto LAB_0c907514;
      }
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)0x1;
      }
      if (((int)piVar13 - 1U & (uint)piVar13) != 0) goto LAB_0c9075a4;
LAB_0c907468:
      cVar18 = (int)(piVar13 + -0x10000000) < 0;
      unaff_r9 = piRam2013d5c4;
      if (piVar13 < (int *)0x40000000) {
        piVar7 = (int *)FUN_0c689664((int)piVar13 << 2);
        bVar19 = piRam2013d5c0 != (int *)0x0;
        piVar14 = piRam2013d5c0;
        piRam2013d5c0 = piVar7;
        if (bVar19) goto LAB_0c90747e;
LAB_0c907488:
        uVar2 = 0;
        piRam2013d5c4 = piVar13;
        *piRam2013d5c0 = 0;
        if (piVar13 != (int *)0x1) goto LAB_0c907494;
        if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
        piVar14 = (int *)piRam2013d5c8[1];
        goto LAB_0c907964;
      }
LAB_0c9082d2:
      piVar14 = (int *)0xc9082d7;
      uVar23 = heapcheck();
      if (cVar18 != '\0') goto LAB_0c907e04;
    }
    piVar9 = (int *)((ulonglong)uVar23 >> 0x20);
    piVar6 = (int *)(piVar9[1] & (uint)uVar23);
    if (piVar6 != piVar17) {
      if (*(int *)(*unaff_r9 + (int)piVar6 * 4) == 0) {
        *(int **)(*unaff_r9 + (int)piVar6 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar9;
        *piVar9 = **(int **)(*unaff_r9 + (int)piVar6 * 4);
        **(undefined4 **)(*unaff_r9 + (int)piVar6 * 4) = piVar9;
        piVar9 = piVar7;
        piVar6 = piVar17;
      }
    }
    iVar5 = *piVar9;
    uVar23 = CONCAT44(iVar5,(uint)uVar23);
    piVar17 = piVar6;
    piVar7 = piVar9;
    unaff_r4 = piVar14;
  } while( true );
code_r0x0c906faa:
  *piVar7 = *piVar9;
  *piVar9 = *(int *)piRam2013d5c0[(int)piVar10];
  *(int **)piRam2013d5c0[(int)piVar10] = piVar9;
  piVar17 = (int *)*piVar7;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar14 = *piVar17;
  *piVar17 = *(int *)piRam2013d5c0[(int)piVar6];
  *(int **)piRam2013d5c0[(int)piVar6] = piVar17;
  piVar17 = (int *)*piVar14;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar7 = *piVar6;
  *piVar6 = *(int *)piRam2013d5c0[(int)piVar10];
  *(int **)piRam2013d5c0[(int)piVar10] = piVar6;
  piVar9 = (int *)*piVar7;
  goto joined_r0x0c9074c8;
}


