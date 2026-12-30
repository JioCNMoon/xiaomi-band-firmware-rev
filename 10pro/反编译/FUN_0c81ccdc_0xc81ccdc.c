// FUN_0c81ccdc @ 0xc81ccdc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c81ccdc(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int extraout_r1;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *unaff_r4;
  int *unaff_r5;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  
code_r0x0c81ccdc:
  unaff_r5[1] = unaff_r6;
LAB_0c81cc1e:
  piVar10 = (int *)0x0;
  iVar12 = (int)unaff_r4 << 2;
LAB_0c81be66:
  piVar8 = *(int **)(param_1 + iVar12);
  if (piVar8 == (int *)0x0) goto LAB_0c81bfec;
  do {
    *unaff_r8 = *piVar8;
    *piVar8 = (int)unaff_r8;
LAB_0c81be7a:
    unaff_r10 = unaff_r10 + 2;
    iVar11 = *unaff_r10;
    unaff_r5[3] = unaff_r5[3] + 1;
    if (iVar11 == 0) {
      iVar11 = 0;
LAB_0c81bb94:
      iVar12 = 0x143;
      iVar1 = 0x2cda8008;
      piVar10 = piRam2cda800c;
      goto joined_r0x0c81bbaa;
    }
LAB_0c81bafa:
    iVar12 = unaff_r10[1];
    if (iVar12 == 0) {
      unaff_r4 = (int *)0x0;
    }
    else {
      iVar1 = func_0x0c4c85b0(iVar12);
      unaff_r4 = (int *)0x1;
      if (iVar1 != 0) {
        pbVar6 = (byte *)(iVar12 + -1);
        pbVar3 = pbVar6 + iVar1;
        do {
          pbVar6 = pbVar6 + 1;
          unaff_r4 = (int *)((uint)*pbVar6 + (int)unaff_r4 * 0x107);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar10 = (int *)unaff_r5[1];
    if (piVar10 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      uVar13 = (int)piVar10 - 1;
      if (((uint)piVar10 & uVar13) == 0) {
        piVar8 = (int *)(uVar13 & (uint)unaff_r4);
      }
      else {
        piVar8 = unaff_r4;
        if (piVar10 <= unaff_r4) {
          piVar8 = (int *)((int)unaff_r4 - (int)piVar10 * ((uint)unaff_r4 / (uint)piVar10));
        }
      }
      iVar12 = (int)piVar8 << 2;
      puVar5 = *(undefined4 **)(*unaff_r5 + (int)piVar8 * 4);
      if ((puVar5 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar5, piVar16 != (int *)0x0)) {
        if (((uint)piVar10 & uVar13) != 0) {
          do {
            piVar4 = (int *)piVar16[1];
            if (unaff_r4 == piVar4) {
              if ((int *)piVar16[2] == unaff_r4) goto LAB_0c81bb8c;
            }
            else {
              if (piVar10 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar10 * ((uint)piVar4 / (uint)piVar10));
              }
              if (piVar8 != piVar4) goto LAB_0c81be1c;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c81be1c;
          } while( true );
        }
        do {
          if ((int *)piVar16[1] == unaff_r4) {
            if ((int *)piVar16[2] == unaff_r4) goto LAB_0c81bb8c;
            piVar16 = (int *)*piVar16;
          }
          else {
            if (piVar8 != (int *)(uVar13 & (uint)piVar16[1])) break;
            piVar16 = (int *)*piVar16;
          }
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81be1c:
    *(int **)(unaff_r7 + 4) = piVar10;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    piVar10 = *(int **)(unaff_r7 + 4);
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[2] = (int)unaff_r4;
    }
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[3] = iVar11;
    }
    fVar20 = (float)unaff_r5[4];
    fVar19 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)piVar10 * fVar20;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = unaff_r9;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (piVar10 != (int *)0x0) {
        param_1 = *unaff_r5;
        goto LAB_0c81be66;
      }
      piVar8 = (int *)0x1;
    }
    else {
      piVar8 = (int *)((int)piVar10 * 2);
      if (piVar10 < (int *)0x3) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
      else if (((uint)piVar10 & (int)piVar10 - 1U) != 0) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
    }
    fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar21 < piVar8) {
      piVar21 = piVar8;
    }
    if (piVar21 == (int *)0x1) {
      piVar10 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar10) {
        piVar21 = (int *)0x2;
        goto LAB_0c81c76c;
      }
      puVar5 = (undefined4 *)FUN_0c689664(8);
      iVar12 = *unaff_r5;
      *unaff_r5 = (int)puVar5;
      if (iVar12 != 0) {
        piVar21 = (int *)0x2;
LAB_0c81bf26:
        FUN_0c688864(iVar12,unaff_r5[1] << 2);
        puVar5 = (undefined4 *)*unaff_r5;
        goto LAB_0c81bf30;
      }
      piVar21 = (int *)0x2;
      *puVar5 = 0;
      unaff_r5[1] = 2;
LAB_0c81bf3c:
      iVar12 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar12) = unaff_r9;
        iVar12 = iVar12 + 4;
      } while ((int)piVar21 * 4 - iVar12 != 0);
      piVar10 = (int *)unaff_r5[2];
      if (piVar10 != (int *)0x0) {
        uVar13 = (int)piVar21 - 1;
        piVar8 = (int *)piVar10[1];
        if (((uint)piVar21 & uVar13) != 0) {
          if (piVar21 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
          }
          *(undefined4 *)(*unaff_r5 + (int)piVar8 * 4) = 0x2013cedc;
LAB_0c81bf76:
          do {
            piVar4 = piVar8;
            piVar16 = piVar10;
            piVar10 = (int *)*piVar16;
            while( true ) {
              if (piVar10 == (int *)0x0) goto LAB_0c81bfc8;
              piVar8 = (int *)piVar10[1];
              if (piVar21 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
              }
              if (piVar8 == piVar4) goto LAB_0c81bf76;
              if (*(int *)(*unaff_r5 + (int)piVar8 * 4) == 0) break;
              *piVar16 = *piVar10;
              *piVar10 = **(int **)(*unaff_r5 + (int)piVar8 * 4);
              **(undefined4 **)(*unaff_r5 + (int)piVar8 * 4) = piVar10;
              piVar10 = (int *)*piVar16;
            }
            *(int **)(*unaff_r5 + (int)piVar8 * 4) = piVar16;
          } while( true );
        }
LAB_0c81caf8:
        *(undefined4 *)(*unaff_r5 + ((uint)piVar8 & uVar13) * 4) = 0x2013cedc;
        uVar15 = (uint)piVar8 & uVar13;
        piVar8 = (int *)*piVar10;
        while (piVar16 = piVar8, piVar16 != (int *)0x0) {
          uVar9 = piVar16[1] & uVar13;
          if (uVar9 != uVar15) {
            if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar9 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar16;
              *piVar16 = **(undefined4 **)(*unaff_r5 + uVar9 * 4);
              **(int **)(*unaff_r5 + uVar9 * 4) = (int)piVar16;
              uVar9 = uVar15;
              piVar16 = piVar10;
            }
          }
          uVar15 = uVar9;
          piVar10 = piVar16;
          piVar8 = (int *)*piVar16;
        }
      }
      goto LAB_0c81bfc8;
    }
    if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
      piVar21 = (int *)FUN_0c14b6ec(piVar21);
    }
    piVar10 = (int *)unaff_r5[1];
    if (piVar10 < piVar21) {
      if (piVar21 < (int *)0x40000000) {
        puVar5 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
        iVar12 = *unaff_r5;
        *unaff_r5 = (int)puVar5;
        if (iVar12 != 0) goto LAB_0c81bf26;
LAB_0c81bf30:
        unaff_r5[1] = (int)piVar21;
        *puVar5 = unaff_r9;
        if (piVar21 != (int *)0x1) goto LAB_0c81bf3c;
        piVar10 = (int *)unaff_r5[2];
        if (piVar10 != (int *)0x0) {
          uVar13 = 0;
          piVar8 = (int *)piVar10[1];
          goto LAB_0c81caf8;
        }
        goto LAB_0c81bfc8;
      }
      goto LAB_0c81cefe;
    }
LAB_0c81c76c:
    if (piVar21 < piVar10) {
      fVar20 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      piVar8 = piVar21;
      if ((piVar10 < (int *)0x3) || (((int)piVar10 - 1U & (uint)piVar10) != 0)) {
        *(int **)(unaff_r7 + 4) = piVar10;
        piVar16 = (int *)FUN_0c14b6ec();
        piVar10 = *(int **)(unaff_r7 + 4);
        if (piVar21 < piVar16) {
LAB_0c81c878:
          piVar8 = piVar16;
          if (piVar10 <= piVar16) goto LAB_0c81bfc8;
        }
        else {
LAB_0c81cc04:
          if (piVar21 == (int *)0x0) {
            param_1 = *unaff_r5;
            *unaff_r5 = 0;
            unaff_r6 = 0;
            if (param_1 == 0) goto code_r0x0c81ccdc;
            FUN_0c688864(param_1,unaff_r5[1] << 2);
            param_1 = *unaff_r5;
            unaff_r5[1] = 0;
            goto LAB_0c81cc1e;
          }
        }
LAB_0c81c7b6:
        if ((int *)0x3fffffff < piVar8) goto LAB_0c81cefe;
      }
      else {
        if ((int *)0x1 < piVar16) {
          piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
          if (piVar21 < piVar16) goto LAB_0c81c878;
          goto LAB_0c81c7b6;
        }
        if (piVar16 <= piVar21) goto LAB_0c81cc04;
        piVar8 = (int *)0x1;
      }
      puVar5 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
      iVar12 = *unaff_r5;
      *unaff_r5 = (int)puVar5;
      if (iVar12 == 0) {
        unaff_r5[1] = (int)piVar8;
      }
      else {
        FUN_0c688864(iVar12,unaff_r5[1] << 2);
        puVar5 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = (int)piVar8;
      }
      *puVar5 = 0;
      if (piVar8 == (int *)0x1) {
        piVar10 = (int *)unaff_r5[2];
        if (piVar10 != (int *)0x0) {
          uVar13 = 0;
          piVar16 = (int *)piVar10[1];
LAB_0c81cd2e:
          *(undefined4 *)(*unaff_r5 + ((uint)piVar16 & uVar13) * 4) = 0x2013cedc;
          uVar15 = (uint)piVar16 & uVar13;
          piVar8 = (int *)*piVar10;
          while (piVar16 = piVar8, piVar16 != (int *)0x0) {
            uVar9 = piVar16[1] & uVar13;
            if (uVar9 != uVar15) {
              if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar9 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r5 + uVar9 * 4);
                **(int **)(*unaff_r5 + uVar9 * 4) = (int)piVar16;
                uVar9 = uVar15;
                piVar16 = piVar10;
              }
            }
            uVar15 = uVar9;
            piVar10 = piVar16;
            piVar8 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)piVar8 * 4 != iVar12);
        piVar10 = (int *)unaff_r5[2];
        if (piVar10 != (int *)0x0) {
          uVar13 = (int)piVar8 - 1;
          piVar16 = (int *)piVar10[1];
          if ((uVar13 & (uint)piVar8) == 0) goto LAB_0c81cd2e;
          if (piVar8 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
          }
          *(undefined4 *)(*unaff_r5 + (int)piVar16 * 4) = 0x2013cedc;
LAB_0c81c820:
          piVar7 = piVar16;
          piVar4 = piVar10;
          piVar10 = (int *)*piVar4;
          if (piVar10 != (int *)0x0) {
            while( true ) {
              piVar16 = (int *)piVar10[1];
              if (piVar8 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
              }
              if (piVar16 == piVar7) goto LAB_0c81c820;
              if (*(int *)(*unaff_r5 + (int)piVar16 * 4) == 0) break;
              *piVar4 = *piVar10;
              *piVar10 = **(int **)(*unaff_r5 + (int)piVar16 * 4);
              **(undefined4 **)(*unaff_r5 + (int)piVar16 * 4) = piVar10;
              piVar10 = (int *)*piVar4;
              if (piVar10 == (int *)0x0) goto LAB_0c81bfc8;
            }
            *(int **)(*unaff_r5 + (int)piVar16 * 4) = piVar4;
            goto LAB_0c81c820;
          }
        }
      }
LAB_0c81bfc8:
      piVar10 = (int *)unaff_r5[1];
    }
    param_1 = *unaff_r5;
    if (((int)piVar10 - 1U & (uint)piVar10) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar10 - 1U);
LAB_0c81c01c:
      iVar12 = (int)unaff_r4 << 2;
      goto LAB_0c81be66;
    }
    if (unaff_r4 < piVar10) goto LAB_0c81c01c;
    iVar12 = ((int)unaff_r4 - (int)piVar10 * ((uint)unaff_r4 / (uint)piVar10)) * 4;
    piVar8 = *(int **)(param_1 + iVar12);
  } while (piVar8 != (int *)0x0);
LAB_0c81bfec:
  iVar11 = unaff_r5[2];
  unaff_r5[2] = (int)unaff_r8;
  *unaff_r8 = iVar11;
  *(undefined4 *)(param_1 + iVar12) = 0x2013cedc;
  if (*unaff_r8 != 0) {
    piVar8 = *(int **)(*unaff_r8 + 4);
    if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
      piVar8 = (int *)((uint)piVar8 & (int)piVar10 - 1U);
    }
    else if (piVar10 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piVar10 * ((uint)piVar8 / (uint)piVar10));
    }
    *(int **)(*unaff_r5 + (int)piVar8 * 4) = unaff_r8;
  }
  goto LAB_0c81be7a;
LAB_0c81bb8c:
  unaff_r10 = unaff_r10 + 2;
  iVar11 = *unaff_r10;
  if (iVar11 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
joined_r0x0c81bbaa:
  piVar8 = piVar10;
  if (piVar10 != (int *)0x0) {
    iVar2 = func_0x0c4c85b0(piVar10);
    piVar8 = (int *)0x1;
    if (iVar2 != 0) {
      pbVar6 = (byte *)((int)piVar10 + -1);
      pbVar3 = pbVar6 + iVar2;
      do {
        pbVar6 = pbVar6 + 1;
        piVar8 = (int *)((uint)*pbVar6 + (int)piVar8 * 0x107);
      } while (pbVar3 != pbVar6);
    }
  }
  piVar10 = piRam2013cec4;
  if (piRam2013cec4 != (int *)0x0) {
    uVar13 = (int)piRam2013cec4 - 1;
    if (((uint)piRam2013cec4 & uVar13) == 0) {
      piVar16 = (int *)(uVar13 & (uint)piVar8);
    }
    else {
      piVar16 = piVar8;
      if (piRam2013cec4 <= piVar8) {
        piVar16 = (int *)((int)piVar8 - (int)piRam2013cec4 * ((uint)piVar8 / (uint)piRam2013cec4));
      }
    }
    piVar10 = (int *)((int)piVar16 << 2);
    if (((int *)piRam2013cec0[(int)piVar16] != (int *)0x0) &&
       (piVar4 = *(int **)piRam2013cec0[(int)piVar16], piVar4 != (int *)0x0)) {
      if (((uint)piRam2013cec4 & uVar13) == 0) {
        do {
          if ((int *)piVar4[1] == piVar8) {
            if ((int *)piVar4[2] == piVar8) {
              iVar12 = *(int *)(iVar1 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else if (piVar16 != (int *)(uVar13 & (uint)piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          piVar7 = (int *)piVar4[1];
          if (piVar8 == piVar7) {
            if ((int *)piVar4[2] == piVar8) {
              iVar12 = *(int *)(iVar1 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else {
            if (piRam2013cec4 <= piVar7) {
              piVar7 = (int *)((int)piVar7 -
                              (int)piRam2013cec4 * ((uint)piVar7 / (uint)piRam2013cec4));
            }
            if (piVar16 != piVar7) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  *(int **)(unaff_r7 + 4) = piRam2013cec4;
  piVar7 = (int *)FUN_0c689664(0x10);
  piVar4 = *(int **)(unaff_r7 + 4);
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[2] = (int)piVar8;
  }
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[3] = iVar12;
  }
  fVar20 = fRam2013ced0;
  fVar19 = (float)(uRam2013cecc + 1);
  fVar18 = (float)piVar4 * fRam2013ced0;
  piVar7[1] = (int)piVar8;
  *piVar7 = iVar11;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    piVar16 = piRam2013cec0;
    if (piVar4 == (int *)0x0) {
      piVar10 = (int *)0x1;
      goto LAB_0c81c2c0;
    }
LAB_0c81bcb4:
    piVar8 = *(int **)((int)piVar16 + (int)piVar10);
    if (piVar8 == (int *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
    *piVar7 = *piVar8;
    *piVar8 = (int)piVar7;
  }
  else {
    piVar10 = (int *)((int)piVar4 * 2);
    if (piVar4 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((uint)piVar4 & (int)piVar4 - 1U) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
LAB_0c81c2c0:
    fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar21 < piVar10) {
      piVar21 = piVar10;
    }
    if (piVar21 == (int *)0x1) {
      if ((int *)0x1 < piRam2013cec4) {
        piVar21 = (int *)0x2;
        goto LAB_0c81c652;
      }
      piVar10 = (int *)FUN_0c689664(8);
      if (piRam2013cec0 != (int *)0x0) {
        piVar21 = (int *)0x2;
        piVar16 = piRam2013cec0;
        piRam2013cec0 = piVar10;
        goto LAB_0c81c304;
      }
      piVar21 = (int *)0x2;
      piRam2013cec0 = piVar10;
      *piVar10 = 0;
      piRam2013cec4 = (int *)0x2;
LAB_0c81c31a:
      iVar12 = 4;
      do {
        *(int *)((int)piRam2013cec0 + iVar12) = iVar11;
        piVar10 = piRam2013cec8;
        iVar12 = iVar12 + 4;
      } while ((int)piVar21 * 4 - iVar12 != 0);
      if (piRam2013cec8 != (int *)0x0) {
        uVar13 = (int)piVar21 - 1;
        piVar16 = (int *)piRam2013cec8[1];
        if (((uint)piVar21 & uVar13) == 0) goto LAB_0c81ca84;
        if (piVar21 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
        }
        piRam2013cec0[(int)piVar16] = 0x2013cec8;
LAB_0c81c354:
        piVar14 = piVar16;
        piVar4 = piVar10;
        piVar10 = (int *)*piVar4;
        if (piVar10 != (int *)0x0) {
          while( true ) {
            piVar16 = (int *)piVar10[1];
            if (piVar21 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
            }
            if (piVar16 == piVar14) goto LAB_0c81c354;
            if (piRam2013cec0[(int)piVar16] == 0) break;
            *piVar4 = *piVar10;
            *piVar10 = *(int *)piRam2013cec0[(int)piVar16];
            *(int **)piRam2013cec0[(int)piVar16] = piVar10;
            piVar10 = (int *)*piVar4;
            if (piVar10 == (int *)0x0) goto LAB_0c81c3a8;
          }
          piRam2013cec0[(int)piVar16] = (int)piVar4;
          goto LAB_0c81c354;
        }
      }
    }
    else {
      if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar21 = (int *)FUN_0c14b6ec(piVar21);
      }
      if (piRam2013cec4 < piVar21) {
        if ((int *)0x3fffffff < piVar21) goto LAB_0c81cefe;
        piVar10 = (int *)FUN_0c689664((int)piVar21 << 2);
        bVar17 = piRam2013cec0 != (int *)0x0;
        piVar16 = piRam2013cec0;
        piRam2013cec0 = piVar10;
        if (bVar17) {
LAB_0c81c304:
          FUN_0c688864(piVar16,(int)piRam2013cec4 << 2);
        }
        piRam2013cec4 = piVar21;
        *piRam2013cec0 = iVar11;
        if (piVar21 != (int *)0x1) goto LAB_0c81c31a;
        if (piRam2013cec8 != (int *)0x0) {
          uVar13 = 0;
          piVar16 = (int *)piRam2013cec8[1];
LAB_0c81ca84:
          piVar10 = piRam2013cec8;
          piRam2013cec0[(uint)piVar16 & uVar13] = 0x2013cec8;
          uVar15 = (uint)piVar16 & uVar13;
          piVar16 = (int *)*piVar10;
          while (piVar4 = piVar16, piVar4 != (int *)0x0) {
            uVar9 = piVar4[1] & uVar13;
            if (uVar9 != uVar15) {
              if (piRam2013cec0[uVar9] == 0) {
                piRam2013cec0[uVar9] = (int)piVar10;
              }
              else {
                *piVar10 = *piVar4;
                *piVar4 = *(undefined4 *)piRam2013cec0[uVar9];
                *(int **)piRam2013cec0[uVar9] = piVar4;
                uVar9 = uVar15;
                piVar4 = piVar10;
              }
            }
            uVar15 = uVar9;
            piVar10 = piVar4;
            piVar16 = (int *)*piVar4;
          }
        }
      }
      else {
LAB_0c81c652:
        if (piVar21 < piRam2013cec4) {
          fVar20 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          piVar10 = piVar21;
          if ((piRam2013cec4 < (int *)0x3) || (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) != 0)
             ) {
            *(int **)(unaff_r7 + 4) = piRam2013cec4;
            piVar4 = (int *)FUN_0c14b6ec();
            piVar16 = *(int **)(unaff_r7 + 4);
            if (piVar21 < piVar4) {
LAB_0c81c75c:
              piVar10 = piVar4;
              if (piVar16 <= piVar4) goto LAB_0c81c3a8;
            }
            else {
LAB_0c81cc7e:
              piVar16 = piRam2013cec0;
              if (piVar21 == (int *)0x0) {
                if (piRam2013cec0 == (int *)0x0) {
                  piVar16 = (int *)0x0;
                  piRam2013cec0 = piVar21;
                }
                else {
                  piRam2013cec0 = piVar21;
                  FUN_0c688864(piVar16,(int)piRam2013cec4 << 2);
                  piVar16 = piRam2013cec0;
                }
                piVar4 = (int *)0x0;
                piVar10 = (int *)((int)piVar8 << 2);
                piRam2013cec4 = piVar21;
                goto LAB_0c81bcb4;
              }
            }
LAB_0c81c69c:
            if ((int *)0x3fffffff < piVar10) goto LAB_0c81cefe;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
              piVar16 = piRam2013cec4;
              if (piVar21 < piVar4) goto LAB_0c81c75c;
              goto LAB_0c81c69c;
            }
            if (piVar16 <= piVar21) goto LAB_0c81cc7e;
            piVar10 = (int *)0x1;
          }
          piVar4 = (int *)FUN_0c689664((int)piVar10 * 4);
          piVar16 = piRam2013cec0;
          bVar17 = piRam2013cec0 != (int *)0x0;
          piRam2013cec0 = piVar4;
          if (bVar17) {
            FUN_0c688864(piVar16,(int)piRam2013cec4 << 2);
          }
          piRam2013cec4 = piVar10;
          *piRam2013cec0 = 0;
          if (piVar10 == (int *)0x1) {
            if (piRam2013cec8 != (int *)0x0) {
              uVar13 = 0;
              piVar16 = (int *)piRam2013cec8[1];
LAB_0c81ce56:
              piVar10 = piRam2013cec8;
              piRam2013cec0[(uint)piVar16 & uVar13] = 0x2013cec8;
              uVar15 = (uint)piVar16 & uVar13;
              piVar16 = (int *)*piVar10;
              while (piVar4 = piVar16, piVar4 != (int *)0x0) {
                uVar9 = piVar4[1] & uVar13;
                if (uVar9 != uVar15) {
                  if (piRam2013cec0[uVar9] == 0) {
                    piRam2013cec0[uVar9] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar4;
                    *piVar4 = *(int *)piRam2013cec0[uVar9];
                    *(int **)piRam2013cec0[uVar9] = piVar4;
                    uVar9 = uVar15;
                    piVar4 = piVar10;
                  }
                }
                uVar15 = uVar9;
                piVar10 = piVar4;
                piVar16 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013cec0 + iVar12) = 0;
              piVar4 = piRam2013cec8;
              iVar12 = iVar12 + 4;
            } while ((int)piVar10 * 4 != iVar12);
            if (piRam2013cec8 != (int *)0x0) {
              uVar13 = (int)piVar10 - 1;
              piVar16 = (int *)piRam2013cec8[1];
              if ((uVar13 & (uint)piVar10) == 0) goto LAB_0c81ce56;
              if (piVar10 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
              }
              piRam2013cec0[(int)piVar16] = 0x2013cec8;
LAB_0c81c706:
              piVar14 = piVar16;
              piVar21 = piVar4;
              piVar4 = (int *)*piVar21;
              if (piVar4 != (int *)0x0) {
                while( true ) {
                  piVar16 = (int *)piVar4[1];
                  if (piVar10 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10))
                    ;
                  }
                  if (piVar16 == piVar14) goto LAB_0c81c706;
                  if (piRam2013cec0[(int)piVar16] == 0) break;
                  *piVar21 = *piVar4;
                  *piVar4 = *(int *)piRam2013cec0[(int)piVar16];
                  *(int **)piRam2013cec0[(int)piVar16] = piVar4;
                  piVar4 = (int *)*piVar21;
                  if (piVar4 == (int *)0x0) goto LAB_0c81c3a8;
                }
                piRam2013cec0[(int)piVar16] = (int)piVar21;
                goto LAB_0c81c706;
              }
            }
          }
        }
      }
    }
LAB_0c81c3a8:
    piVar16 = piRam2013cec0;
    piVar4 = piRam2013cec4;
    if (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) == 0) {
      piVar8 = (int *)((uint)piVar8 & (int)piRam2013cec4 - 1U);
LAB_0c81c3fa:
      piVar10 = (int *)((int)piVar8 << 2);
      goto LAB_0c81bcb4;
    }
    if (piVar8 < piRam2013cec4) goto LAB_0c81c3fa;
    iVar12 = (int)piVar8 - (int)piRam2013cec4 * ((uint)piVar8 / (uint)piRam2013cec4);
    piVar10 = (int *)(iVar12 * 4);
    piVar8 = (int *)piRam2013cec0[iVar12];
    if (piVar8 != (int *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
    piVar8 = piVar7;
    *piVar7 = (int)piRam2013cec8;
    piRam2013cec8 = piVar8;
    *(undefined4 *)((int)piVar16 + (int)piVar10) = 0x2013cec8;
    if (*piVar7 != 0) {
      piVar10 = *(int **)(*piVar7 + 4);
      if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
        piVar10 = (int *)((uint)piVar10 & (int)piVar4 - 1U);
      }
      else if (piVar4 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar4 * ((uint)piVar10 / (uint)piVar4));
      }
      piRam2013cec0[(int)piVar10] = (int)piVar7;
    }
  }
  iVar12 = *(int *)(iVar1 + 8);
  uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
  if (iVar12 == 0) {
    return piVar16;
  }
  piVar10 = *(int **)(iVar1 + 0xc);
  iVar1 = iVar1 + 8;
  goto joined_r0x0c81bbaa;
LAB_0c81cefe:
  heapcheck();
  iVar12 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar12 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(piVar21[3] + 0xc),
                               **(undefined4 **)(piVar21[3] + 8)), iVar12 == 0)) {
    uVar13 = 1;
  }
  else {
    uVar13 = 1;
    pbVar6 = (byte *)0x12;
    do {
      pbVar6 = pbVar6 + 1;
      uVar13 = uVar13 * 0x107 + (uint)*pbVar6;
    } while ((byte *)(iVar12 + 0x12) != pbVar6);
  }
  if (uRam2013cf00 != 0) {
    uVar15 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar15) == 0) {
      uVar9 = uVar15 & uVar13;
    }
    else {
      uVar9 = uVar13;
      if (uRam2013cf00 <= uVar13) {
        uVar9 = uVar13 - uRam2013cf00 * (uVar13 / uRam2013cf00);
      }
    }
    piVar10 = *(int **)(iRam2013cefc + uVar9 * 4);
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar15) == 0) {
        do {
          if (piVar10[1] == uVar13) {
            if (piVar10[2] == uVar13) {
LAB_0c81cfae:
              return (int *)piVar10[3];
            }
          }
          else if (uVar9 != (uVar15 & piVar10[1])) break;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar15 = piVar10[1];
        if (uVar13 == uVar15) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar15) {
            uVar15 = uVar15 - uRam2013cf00 * (uVar15 / uRam2013cf00);
          }
          if (uVar9 != uVar15) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c81cf44;
            uVar15 = piVar10[1];
            if (uVar13 != uVar15) break;
LAB_0c81cfa4:
            if (piVar10[2] == uVar13) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (int *)0xb4;
}


