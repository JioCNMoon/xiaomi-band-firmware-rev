// FUN_0c81bf20 @ 0xc81bf20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

int * FUN_0c81bf20(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_r3;
  uint uVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
code_r0x0c81bf20:
  iVar3 = *unaff_r5;
  *unaff_r5 = (int)in_r3;
  if (iVar3 == 0) goto LAB_0c81bf30;
LAB_0c81bf26:
  FUN_0c688864(iVar3,unaff_r5[1] << 2);
  in_r3 = (undefined4 *)*unaff_r5;
LAB_0c81bf30:
  unaff_r5[1] = (int)unaff_r6;
  *in_r3 = unaff_r9;
  if (unaff_r6 == (int *)0x1) {
    piVar5 = (int *)unaff_r5[2];
    if (piVar5 == (int *)0x0) goto LAB_0c81bfc8;
    uVar12 = 0;
    piVar16 = (int *)piVar5[1];
    goto LAB_0c81caf8;
  }
LAB_0c81bf3c:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r5 + iVar3) = unaff_r9;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r6 * 4 - iVar3 != 0);
  piVar5 = (int *)unaff_r5[2];
  if (piVar5 != (int *)0x0) {
    uVar12 = (int)unaff_r6 - 1;
    piVar16 = (int *)piVar5[1];
    if (((uint)unaff_r6 & uVar12) == 0) {
LAB_0c81caf8:
      *(undefined4 *)(*unaff_r5 + ((uint)piVar16 & uVar12) * 4) = 0x2013cedc;
      uVar15 = (uint)piVar16 & uVar12;
      piVar16 = (int *)*piVar5;
      while (piVar17 = piVar16, piVar17 != (int *)0x0) {
        uVar11 = piVar17[1] & uVar12;
        if (uVar11 != uVar15) {
          if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar11 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar17;
            *piVar17 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
            **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar17;
            uVar11 = uVar15;
            piVar17 = piVar5;
          }
        }
        uVar15 = uVar11;
        piVar5 = piVar17;
        piVar16 = (int *)*piVar17;
      }
    }
    else {
      if (unaff_r6 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r5 + (int)piVar16 * 4) = 0x2013cedc;
LAB_0c81bf76:
      piVar4 = piVar16;
      piVar17 = piVar5;
      piVar5 = (int *)*piVar17;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          piVar16 = (int *)piVar5[1];
          if (unaff_r6 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
          }
          if (piVar16 == piVar4) goto LAB_0c81bf76;
          if (*(int *)(*unaff_r5 + (int)piVar16 * 4) == 0) break;
          *piVar17 = *piVar5;
          *piVar5 = **(int **)(*unaff_r5 + (int)piVar16 * 4);
          **(undefined4 **)(*unaff_r5 + (int)piVar16 * 4) = piVar5;
          piVar5 = (int *)*piVar17;
          if (piVar5 == (int *)0x0) goto LAB_0c81bfc8;
        }
        *(int **)(*unaff_r5 + (int)piVar16 * 4) = piVar17;
        goto LAB_0c81bf76;
      }
    }
  }
LAB_0c81bfc8:
  do {
    do {
      piVar5 = (int *)unaff_r5[1];
LAB_0c81bfca:
      iVar3 = *unaff_r5;
      if (((int)piVar5 - 1U & (uint)piVar5) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar5 - 1U);
LAB_0c81c01c:
        iVar13 = (int)unaff_r4 << 2;
        goto LAB_0c81be66;
      }
      if (unaff_r4 < piVar5) goto LAB_0c81c01c;
      iVar13 = ((int)unaff_r4 - (int)piVar5 * ((uint)unaff_r4 / (uint)piVar5)) * 4;
      piVar16 = *(int **)(iVar3 + iVar13);
      if (piVar16 != (int *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      iVar10 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *unaff_r8 = iVar10;
      *(undefined4 *)(iVar3 + iVar13) = 0x2013cedc;
      if (*unaff_r8 != 0) {
        piVar16 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar5 & (int)piVar5 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar5 - 1U);
        }
        else if (piVar5 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
        }
        *(int **)(*unaff_r5 + (int)piVar16 * 4) = unaff_r8;
      }
LAB_0c81be7a:
      unaff_r10 = unaff_r10 + 2;
      iVar3 = *unaff_r10;
      unaff_r5[3] = unaff_r5[3] + 1;
      if (iVar3 == 0) {
        iVar3 = 0;
LAB_0c81bb94:
        iVar13 = 0x143;
        iVar10 = 0x2cda8008;
        piVar5 = piRam2cda800c;
        goto joined_r0x0c81bbaa;
      }
LAB_0c81bafa:
      iVar13 = unaff_r10[1];
      if (iVar13 == 0) {
        unaff_r4 = (int *)0x0;
      }
      else {
        iVar10 = func_0x0c4c85b0(iVar13);
        unaff_r4 = (int *)0x1;
        if (iVar10 != 0) {
          pbVar8 = (byte *)(iVar13 + -1);
          pbVar2 = pbVar8 + iVar10;
          do {
            pbVar8 = pbVar8 + 1;
            unaff_r4 = (int *)((uint)*pbVar8 + (int)unaff_r4 * 0x107);
          } while (pbVar2 != pbVar8);
        }
      }
      piVar5 = (int *)unaff_r5[1];
      if (piVar5 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        uVar12 = (int)piVar5 - 1;
        if (((uint)piVar5 & uVar12) == 0) {
          piVar16 = (int *)(uVar12 & (uint)unaff_r4);
        }
        else {
          piVar16 = unaff_r4;
          if (piVar5 <= unaff_r4) {
            piVar16 = (int *)((int)unaff_r4 - (int)piVar5 * ((uint)unaff_r4 / (uint)piVar5));
          }
        }
        iVar13 = (int)piVar16 << 2;
        puVar7 = *(undefined4 **)(*unaff_r5 + (int)piVar16 * 4);
        if ((puVar7 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar7, piVar17 != (int *)0x0)) {
          if (((uint)piVar5 & uVar12) != 0) {
            do {
              piVar4 = (int *)piVar17[1];
              if (unaff_r4 == piVar4) {
                if ((int *)piVar17[2] == unaff_r4) goto LAB_0c81bb8c;
              }
              else {
                if (piVar5 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
                }
                if (piVar16 != piVar4) goto LAB_0c81be1c;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) goto LAB_0c81be1c;
            } while( true );
          }
          do {
            if ((int *)piVar17[1] == unaff_r4) {
              if ((int *)piVar17[2] == unaff_r4) goto LAB_0c81bb8c;
              piVar17 = (int *)*piVar17;
            }
            else {
              if (piVar16 != (int *)(uVar12 & (uint)piVar17[1])) break;
              piVar17 = (int *)*piVar17;
            }
            if (piVar17 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c81be1c:
      *(int **)(unaff_r7 + 4) = piVar5;
      unaff_r8 = (int *)FUN_0c689664(0x10);
      piVar5 = *(int **)(unaff_r7 + 4);
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[2] = (int)unaff_r4;
      }
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[3] = iVar3;
      }
      fVar21 = (float)unaff_r5[4];
      fVar20 = (float)(unaff_r5[3] + 1);
      fVar19 = (float)piVar5 * fVar21;
      unaff_r8[1] = (int)unaff_r4;
      *unaff_r8 = unaff_r9;
      if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
        if (piVar5 == (int *)0x0) {
          piVar16 = (int *)0x1;
          goto LAB_0c81bee2;
        }
        iVar3 = *unaff_r5;
LAB_0c81be66:
        piVar16 = *(int **)(iVar3 + iVar13);
        if (piVar16 == (int *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
        *unaff_r8 = *piVar16;
        *piVar16 = (int)unaff_r8;
        goto LAB_0c81be7a;
      }
      piVar16 = (int *)((int)piVar5 * 2);
      if (piVar5 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((uint)piVar5 & (int)piVar5 - 1U) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c81bee2:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < piVar16) {
        unaff_r6 = piVar16;
      }
      if (unaff_r6 != (int *)0x1) {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        piVar5 = (int *)unaff_r5[1];
        if (unaff_r6 <= piVar5) goto LAB_0c81c76c;
        if ((int *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
        in_r3 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        goto code_r0x0c81bf20;
      }
      piVar5 = (int *)unaff_r5[1];
      if (piVar5 < (int *)0x2) {
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar7;
        if (iVar3 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c81bf26;
        }
        unaff_r6 = (int *)0x2;
        *puVar7 = 0;
        unaff_r5[1] = 2;
        goto LAB_0c81bf3c;
      }
      unaff_r6 = (int *)0x2;
LAB_0c81c76c:
      if (piVar5 <= unaff_r6) goto LAB_0c81bfca;
      fVar21 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      piVar16 = unaff_r6;
      if ((piVar5 < (int *)0x3) || (((int)piVar5 - 1U & (uint)piVar5) != 0)) {
        *(int **)(unaff_r7 + 4) = piVar5;
        piVar17 = (int *)FUN_0c14b6ec();
        piVar5 = *(int **)(unaff_r7 + 4);
        if (unaff_r6 < piVar17) {
LAB_0c81c878:
          piVar16 = piVar17;
          if (piVar5 <= piVar17) goto LAB_0c81bfc8;
        }
        else {
LAB_0c81cc04:
          if (unaff_r6 == (int *)0x0) {
            iVar3 = *unaff_r5;
            *unaff_r5 = 0;
            if (iVar3 == 0) {
              unaff_r5[1] = 0;
              iVar3 = 0;
            }
            else {
              FUN_0c688864(iVar3,unaff_r5[1] << 2);
              iVar3 = *unaff_r5;
              unaff_r5[1] = 0;
            }
            piVar5 = (int *)0x0;
            iVar13 = (int)unaff_r4 << 2;
            goto LAB_0c81be66;
          }
        }
LAB_0c81c7b6:
        if ((int *)0x3fffffff < piVar16) goto LAB_0c81cefe;
      }
      else {
        if ((int *)0x1 < piVar17) {
          piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
          if (unaff_r6 < piVar17) goto LAB_0c81c878;
          goto LAB_0c81c7b6;
        }
        if (piVar17 <= unaff_r6) goto LAB_0c81cc04;
        piVar16 = (int *)0x1;
      }
      puVar7 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar7;
      if (iVar3 == 0) {
        unaff_r5[1] = (int)piVar16;
      }
      else {
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar7 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = (int)piVar16;
      }
      *puVar7 = 0;
      if (piVar16 == (int *)0x1) {
        piVar5 = (int *)unaff_r5[2];
        if (piVar5 == (int *)0x0) goto LAB_0c81bfc8;
        uVar12 = 0;
        piVar17 = (int *)piVar5[1];
        goto LAB_0c81cd2e;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)piVar16 * 4 != iVar3);
      piVar5 = (int *)unaff_r5[2];
    } while (piVar5 == (int *)0x0);
    uVar12 = (int)piVar16 - 1;
    piVar17 = (int *)piVar5[1];
    if ((uVar12 & (uint)piVar16) == 0) {
LAB_0c81cd2e:
      *(undefined4 *)(*unaff_r5 + ((uint)piVar17 & uVar12) * 4) = 0x2013cedc;
      uVar15 = (uint)piVar17 & uVar12;
      piVar16 = (int *)*piVar5;
      while (piVar17 = piVar16, piVar17 != (int *)0x0) {
        uVar11 = piVar17[1] & uVar12;
        if (uVar11 != uVar15) {
          if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar11 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar17;
            *piVar17 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
            **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar17;
            uVar11 = uVar15;
            piVar17 = piVar5;
          }
        }
        uVar15 = uVar11;
        piVar5 = piVar17;
        piVar16 = (int *)*piVar17;
      }
      goto LAB_0c81bfc8;
    }
    if (piVar16 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
    }
    *(undefined4 *)(*unaff_r5 + (int)piVar17 * 4) = 0x2013cedc;
LAB_0c81c820:
    piVar9 = piVar17;
    piVar4 = piVar5;
    piVar5 = (int *)*piVar4;
    if (piVar5 != (int *)0x0) {
      while( true ) {
        piVar17 = (int *)piVar5[1];
        if (piVar16 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
        }
        if (piVar17 == piVar9) goto LAB_0c81c820;
        if (*(int *)(*unaff_r5 + (int)piVar17 * 4) == 0) break;
        *piVar4 = *piVar5;
        *piVar5 = **(int **)(*unaff_r5 + (int)piVar17 * 4);
        **(undefined4 **)(*unaff_r5 + (int)piVar17 * 4) = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0c81bfc8;
      }
      *(int **)(*unaff_r5 + (int)piVar17 * 4) = piVar4;
      goto LAB_0c81c820;
    }
  } while( true );
LAB_0c81bb8c:
  unaff_r10 = unaff_r10 + 2;
  iVar3 = *unaff_r10;
  if (iVar3 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
joined_r0x0c81bbaa:
  piVar16 = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar1 = func_0x0c4c85b0(piVar5);
    piVar16 = (int *)0x1;
    if (iVar1 != 0) {
      pbVar8 = (byte *)((int)piVar5 + -1);
      pbVar2 = pbVar8 + iVar1;
      do {
        pbVar8 = pbVar8 + 1;
        piVar16 = (int *)((uint)*pbVar8 + (int)piVar16 * 0x107);
      } while (pbVar2 != pbVar8);
    }
  }
  piVar5 = piRam2013cec4;
  if (piRam2013cec4 != (int *)0x0) {
    uVar12 = (int)piRam2013cec4 - 1;
    if (((uint)piRam2013cec4 & uVar12) == 0) {
      piVar17 = (int *)(uVar12 & (uint)piVar16);
    }
    else {
      piVar17 = piVar16;
      if (piRam2013cec4 <= piVar16) {
        piVar17 = (int *)((int)piVar16 - (int)piRam2013cec4 * ((uint)piVar16 / (uint)piRam2013cec4))
        ;
      }
    }
    piVar5 = (int *)((int)piVar17 << 2);
    if (((int *)piRam2013cec0[(int)piVar17] != (int *)0x0) &&
       (piVar4 = *(int **)piRam2013cec0[(int)piVar17], piVar4 != (int *)0x0)) {
      if (((uint)piRam2013cec4 & uVar12) == 0) {
        do {
          if ((int *)piVar4[1] == piVar16) {
            if ((int *)piVar4[2] == piVar16) {
              iVar13 = *(int *)(iVar10 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else if (piVar17 != (int *)(uVar12 & (uint)piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          piVar9 = (int *)piVar4[1];
          if (piVar16 == piVar9) {
            if ((int *)piVar4[2] == piVar16) {
              iVar13 = *(int *)(iVar10 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else {
            if (piRam2013cec4 <= piVar9) {
              piVar9 = (int *)((int)piVar9 -
                              (int)piRam2013cec4 * ((uint)piVar9 / (uint)piRam2013cec4));
            }
            if (piVar17 != piVar9) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  *(int **)(unaff_r7 + 4) = piRam2013cec4;
  piVar9 = (int *)FUN_0c689664(0x10);
  piVar4 = *(int **)(unaff_r7 + 4);
  if (piVar9 != (int *)0xfffffff8) {
    piVar9[2] = (int)piVar16;
  }
  if (piVar9 != (int *)0xfffffff8) {
    piVar9[3] = iVar13;
  }
  fVar21 = fRam2013ced0;
  fVar20 = (float)(uRam2013cecc + 1);
  fVar19 = (float)piVar4 * fRam2013ced0;
  piVar9[1] = (int)piVar16;
  *piVar9 = iVar3;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    piVar17 = piRam2013cec0;
    if (piVar4 == (int *)0x0) {
      piVar5 = (int *)0x1;
      goto LAB_0c81c2c0;
    }
LAB_0c81bcb4:
    piVar16 = *(int **)((int)piVar17 + (int)piVar5);
    if (piVar16 != (int *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
    piVar16 = piVar9;
    *piVar9 = (int)piRam2013cec8;
    piRam2013cec8 = piVar16;
    *(undefined4 *)((int)piVar17 + (int)piVar5) = 0x2013cec8;
    if (*piVar9 != 0) {
      piVar5 = *(int **)(*piVar9 + 4);
      if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
        piVar5 = (int *)((uint)piVar5 & (int)piVar4 - 1U);
      }
      else if (piVar4 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar4 * ((uint)piVar5 / (uint)piVar4));
      }
      piRam2013cec0[(int)piVar5] = (int)piVar9;
    }
  }
  else {
    piVar5 = (int *)((int)piVar4 * 2);
    if (piVar4 < (int *)0x3) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
    else if (((uint)piVar4 & (int)piVar4 - 1U) != 0) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
LAB_0c81c2c0:
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r6 < piVar5) {
      unaff_r6 = piVar5;
    }
    if (unaff_r6 == (int *)0x1) {
      if ((int *)0x1 < piRam2013cec4) {
        unaff_r6 = (int *)0x2;
        goto LAB_0c81c652;
      }
      piVar5 = (int *)FUN_0c689664(8);
      if (piRam2013cec0 != (int *)0x0) {
        unaff_r6 = (int *)0x2;
        piVar17 = piRam2013cec0;
        piRam2013cec0 = piVar5;
        goto LAB_0c81c304;
      }
      unaff_r6 = (int *)0x2;
      piRam2013cec0 = piVar5;
      *piVar5 = 0;
      piRam2013cec4 = (int *)0x2;
LAB_0c81c31a:
      iVar13 = 4;
      do {
        *(int *)((int)piRam2013cec0 + iVar13) = iVar3;
        piVar5 = piRam2013cec8;
        iVar13 = iVar13 + 4;
      } while ((int)unaff_r6 * 4 - iVar13 != 0);
      if (piRam2013cec8 != (int *)0x0) {
        uVar12 = (int)unaff_r6 - 1;
        piVar17 = (int *)piRam2013cec8[1];
        if (((uint)unaff_r6 & uVar12) == 0) goto LAB_0c81ca84;
        if (unaff_r6 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
        }
        piRam2013cec0[(int)piVar17] = 0x2013cec8;
LAB_0c81c354:
        piVar6 = piVar17;
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 != (int *)0x0) {
          while( true ) {
            piVar17 = (int *)piVar5[1];
            if (unaff_r6 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
            }
            if (piVar17 == piVar6) goto LAB_0c81c354;
            if (piRam2013cec0[(int)piVar17] == 0) break;
            *piVar4 = *piVar5;
            *piVar5 = *(int *)piRam2013cec0[(int)piVar17];
            *(int **)piRam2013cec0[(int)piVar17] = piVar5;
            piVar5 = (int *)*piVar4;
            if (piVar5 == (int *)0x0) goto LAB_0c81c3a8;
          }
          piRam2013cec0[(int)piVar17] = (int)piVar4;
          goto LAB_0c81c354;
        }
      }
    }
    else {
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
        unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
      }
      if (piRam2013cec4 < unaff_r6) {
        if ((int *)0x3fffffff < unaff_r6) goto LAB_0c81cefe;
        piVar5 = (int *)FUN_0c689664((int)unaff_r6 << 2);
        bVar18 = piRam2013cec0 != (int *)0x0;
        piVar17 = piRam2013cec0;
        piRam2013cec0 = piVar5;
        if (bVar18) {
LAB_0c81c304:
          FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
        }
        piRam2013cec4 = unaff_r6;
        *piRam2013cec0 = iVar3;
        if (unaff_r6 != (int *)0x1) goto LAB_0c81c31a;
        if (piRam2013cec8 != (int *)0x0) {
          uVar12 = 0;
          piVar17 = (int *)piRam2013cec8[1];
LAB_0c81ca84:
          piVar5 = piRam2013cec8;
          piRam2013cec0[(uint)piVar17 & uVar12] = 0x2013cec8;
          uVar15 = (uint)piVar17 & uVar12;
          piVar17 = (int *)*piVar5;
          while (piVar4 = piVar17, piVar4 != (int *)0x0) {
            uVar11 = piVar4[1] & uVar12;
            if (uVar11 != uVar15) {
              if (piRam2013cec0[uVar11] == 0) {
                piRam2013cec0[uVar11] = (int)piVar5;
              }
              else {
                *piVar5 = *piVar4;
                *piVar4 = *(undefined4 *)piRam2013cec0[uVar11];
                *(int **)piRam2013cec0[uVar11] = piVar4;
                uVar11 = uVar15;
                piVar4 = piVar5;
              }
            }
            uVar15 = uVar11;
            piVar5 = piVar4;
            piVar17 = (int *)*piVar4;
          }
        }
      }
      else {
LAB_0c81c652:
        if (unaff_r6 < piRam2013cec4) {
          fVar21 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          piVar5 = unaff_r6;
          if ((piRam2013cec4 < (int *)0x3) || (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) != 0)
             ) {
            *(int **)(unaff_r7 + 4) = piRam2013cec4;
            piVar4 = (int *)FUN_0c14b6ec();
            piVar17 = *(int **)(unaff_r7 + 4);
            if (unaff_r6 < piVar4) {
LAB_0c81c75c:
              piVar5 = piVar4;
              if (piVar17 <= piVar4) goto LAB_0c81c3a8;
            }
            else {
LAB_0c81cc7e:
              piVar17 = piRam2013cec0;
              if (unaff_r6 == (int *)0x0) {
                if (piRam2013cec0 == (int *)0x0) {
                  piVar17 = (int *)0x0;
                  piRam2013cec0 = unaff_r6;
                }
                else {
                  piRam2013cec0 = unaff_r6;
                  FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
                  piVar17 = piRam2013cec0;
                }
                piVar4 = (int *)0x0;
                piVar5 = (int *)((int)piVar16 << 2);
                piRam2013cec4 = unaff_r6;
                goto LAB_0c81bcb4;
              }
            }
LAB_0c81c69c:
            if ((int *)0x3fffffff < piVar5) goto LAB_0c81cefe;
          }
          else {
            if ((int *)0x1 < piVar17) {
              piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
              piVar17 = piRam2013cec4;
              if (unaff_r6 < piVar4) goto LAB_0c81c75c;
              goto LAB_0c81c69c;
            }
            if (piVar17 <= unaff_r6) goto LAB_0c81cc7e;
            piVar5 = (int *)0x1;
          }
          piVar4 = (int *)FUN_0c689664((int)piVar5 * 4);
          piVar17 = piRam2013cec0;
          bVar18 = piRam2013cec0 != (int *)0x0;
          piRam2013cec0 = piVar4;
          if (bVar18) {
            FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
          }
          piRam2013cec4 = piVar5;
          *piRam2013cec0 = 0;
          if (piVar5 == (int *)0x1) {
            if (piRam2013cec8 != (int *)0x0) {
              uVar12 = 0;
              piVar17 = (int *)piRam2013cec8[1];
LAB_0c81ce56:
              piVar5 = piRam2013cec8;
              piRam2013cec0[(uint)piVar17 & uVar12] = 0x2013cec8;
              uVar15 = (uint)piVar17 & uVar12;
              piVar17 = (int *)*piVar5;
              while (piVar4 = piVar17, piVar4 != (int *)0x0) {
                uVar11 = piVar4[1] & uVar12;
                if (uVar11 != uVar15) {
                  if (piRam2013cec0[uVar11] == 0) {
                    piRam2013cec0[uVar11] = (int)piVar5;
                  }
                  else {
                    *piVar5 = *piVar4;
                    *piVar4 = *(int *)piRam2013cec0[uVar11];
                    *(int **)piRam2013cec0[uVar11] = piVar4;
                    uVar11 = uVar15;
                    piVar4 = piVar5;
                  }
                }
                uVar15 = uVar11;
                piVar5 = piVar4;
                piVar17 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)((int)piRam2013cec0 + iVar13) = 0;
              piVar4 = piRam2013cec8;
              iVar13 = iVar13 + 4;
            } while ((int)piVar5 * 4 != iVar13);
            if (piRam2013cec8 != (int *)0x0) {
              uVar12 = (int)piVar5 - 1;
              piVar17 = (int *)piRam2013cec8[1];
              if ((uVar12 & (uint)piVar5) == 0) goto LAB_0c81ce56;
              if (piVar5 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar5 * ((uint)piVar17 / (uint)piVar5));
              }
              piRam2013cec0[(int)piVar17] = 0x2013cec8;
LAB_0c81c706:
              piVar14 = piVar17;
              piVar6 = piVar4;
              piVar4 = (int *)*piVar6;
              if (piVar4 != (int *)0x0) {
                while( true ) {
                  piVar17 = (int *)piVar4[1];
                  if (piVar5 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar5 * ((uint)piVar17 / (uint)piVar5));
                  }
                  if (piVar17 == piVar14) goto LAB_0c81c706;
                  if (piRam2013cec0[(int)piVar17] == 0) break;
                  *piVar6 = *piVar4;
                  *piVar4 = *(int *)piRam2013cec0[(int)piVar17];
                  *(int **)piRam2013cec0[(int)piVar17] = piVar4;
                  piVar4 = (int *)*piVar6;
                  if (piVar4 == (int *)0x0) goto LAB_0c81c3a8;
                }
                piRam2013cec0[(int)piVar17] = (int)piVar6;
                goto LAB_0c81c706;
              }
            }
          }
        }
      }
    }
LAB_0c81c3a8:
    piVar17 = piRam2013cec0;
    piVar4 = piRam2013cec4;
    if (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) == 0) {
      piVar16 = (int *)((uint)piVar16 & (int)piRam2013cec4 - 1U);
LAB_0c81c3fa:
      piVar5 = (int *)((int)piVar16 << 2);
      goto LAB_0c81bcb4;
    }
    if (piVar16 < piRam2013cec4) goto LAB_0c81c3fa;
    iVar13 = (int)piVar16 - (int)piRam2013cec4 * ((uint)piVar16 / (uint)piRam2013cec4);
    piVar5 = (int *)(iVar13 * 4);
    piVar16 = (int *)piRam2013cec0[iVar13];
    if (piVar16 == (int *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
    *piVar9 = *piVar16;
    *piVar16 = (int)piVar9;
  }
  iVar13 = *(int *)(iVar10 + 8);
  uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
  if (iVar13 == 0) {
    return piVar17;
  }
  piVar5 = *(int **)(iVar10 + 0xc);
  iVar10 = iVar10 + 8;
  goto joined_r0x0c81bbaa;
LAB_0c81cefe:
  heapcheck();
  iVar3 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar3 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(unaff_r6[3] + 0xc),
                              **(undefined4 **)(unaff_r6[3] + 8)), iVar3 == 0)) {
    uVar12 = 1;
  }
  else {
    uVar12 = 1;
    pbVar8 = (byte *)0x12;
    do {
      pbVar8 = pbVar8 + 1;
      uVar12 = uVar12 * 0x107 + (uint)*pbVar8;
    } while ((byte *)(iVar3 + 0x12) != pbVar8);
  }
  if (uRam2013cf00 != 0) {
    uVar15 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar15) == 0) {
      uVar11 = uVar15 & uVar12;
    }
    else {
      uVar11 = uVar12;
      if (uRam2013cf00 <= uVar12) {
        uVar11 = uVar12 - uRam2013cf00 * (uVar12 / uRam2013cf00);
      }
    }
    piVar5 = *(int **)(iRam2013cefc + uVar11 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar15) == 0) {
        do {
          if (piVar5[1] == uVar12) {
            if (piVar5[2] == uVar12) {
LAB_0c81cfae:
              return (int *)piVar5[3];
            }
          }
          else if (uVar11 != (uVar15 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar15 = piVar5[1];
        if (uVar12 == uVar15) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar15) {
            uVar15 = uVar15 - uRam2013cf00 * (uVar15 / uRam2013cf00);
          }
          if (uVar11 != uVar15) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c81cf44;
            uVar15 = piVar5[1];
            if (uVar12 != uVar15) break;
LAB_0c81cfa4:
            if (piVar5[2] == uVar12) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (int *)0xb4;
}


