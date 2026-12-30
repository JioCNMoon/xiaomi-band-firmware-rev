// FUN_0c81bf80 @ 0xc81bf80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

int * FUN_0c81bf80(undefined4 param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int extraout_r1;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int iVar13;
  uint uVar14;
  int *in_r12;
  int *piVar15;
  uint uVar16;
  int *in_lr;
  int *piVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  do {
    piVar11 = (int *)in_r12[1];
    if (unaff_r6 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
    }
    if (piVar11 == in_lr) goto LAB_0c81bf76;
    if (*(int *)(*unaff_r5 + (int)piVar11 * 4) == 0) {
      *(int **)(*unaff_r5 + (int)piVar11 * 4) = param_2;
      goto LAB_0c81bf76;
    }
    *param_2 = *in_r12;
    *in_r12 = **(int **)(*unaff_r5 + (int)piVar11 * 4);
    **(undefined4 **)(*unaff_r5 + (int)piVar11 * 4) = in_r12;
    piVar9 = (int *)*param_2;
    while (in_r12 = piVar9, in_r12 == (int *)0x0) {
LAB_0c81bfc8:
      piVar11 = (int *)unaff_r5[1];
LAB_0c81bfca:
      iVar3 = *unaff_r5;
      if (((int)piVar11 - 1U & (uint)piVar11) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar11 - 1U);
LAB_0c81c01c:
        iVar13 = (int)unaff_r4 << 2;
        goto LAB_0c81be66;
      }
      if (unaff_r4 < piVar11) goto LAB_0c81c01c;
      iVar13 = ((int)unaff_r4 - (int)piVar11 * ((uint)unaff_r4 / (uint)piVar11)) * 4;
      piVar9 = *(int **)(iVar3 + iVar13);
      if (piVar9 != (int *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      iVar10 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *unaff_r8 = iVar10;
      *(undefined4 *)(iVar3 + iVar13) = 0x2013cedc;
      if (*unaff_r8 != 0) {
        piVar9 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar11 & (int)piVar11 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)piVar11 - 1U);
        }
        else if (piVar11 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar11 * ((uint)piVar9 / (uint)piVar11));
        }
        *(int **)(*unaff_r5 + (int)piVar9 * 4) = unaff_r8;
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
        piVar11 = piRam2cda800c;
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
          pbVar7 = (byte *)(iVar13 + -1);
          pbVar2 = pbVar7 + iVar10;
          do {
            pbVar7 = pbVar7 + 1;
            unaff_r4 = (int *)((uint)*pbVar7 + (int)unaff_r4 * 0x107);
          } while (pbVar2 != pbVar7);
        }
      }
      piVar11 = (int *)unaff_r5[1];
      if (piVar11 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        uVar14 = (int)piVar11 - 1;
        if (((uint)piVar11 & uVar14) == 0) {
          piVar9 = (int *)(uVar14 & (uint)unaff_r4);
        }
        else {
          piVar9 = unaff_r4;
          if (piVar11 <= unaff_r4) {
            piVar9 = (int *)((int)unaff_r4 - (int)piVar11 * ((uint)unaff_r4 / (uint)piVar11));
          }
        }
        iVar13 = (int)piVar9 << 2;
        puVar6 = *(undefined4 **)(*unaff_r5 + (int)piVar9 * 4);
        if ((puVar6 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar6, piVar17 != (int *)0x0)) {
          if (((uint)piVar11 & uVar14) != 0) {
            do {
              piVar4 = (int *)piVar17[1];
              if (unaff_r4 == piVar4) {
                if ((int *)piVar17[2] == unaff_r4) goto LAB_0c81bb8c;
              }
              else {
                if (piVar11 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar11 * ((uint)piVar4 / (uint)piVar11));
                }
                if (piVar9 != piVar4) goto LAB_0c81be1c;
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
              if (piVar9 != (int *)(uVar14 & (uint)piVar17[1])) break;
              piVar17 = (int *)*piVar17;
            }
            if (piVar17 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c81be1c:
      *(int **)(unaff_r7 + 4) = piVar11;
      unaff_r8 = (int *)FUN_0c689664(0x10);
      piVar11 = *(int **)(unaff_r7 + 4);
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[2] = (int)unaff_r4;
      }
      if (unaff_r8 != (int *)0xfffffff8) {
        unaff_r8[3] = iVar3;
      }
      fVar21 = (float)unaff_r5[4];
      fVar20 = (float)(unaff_r5[3] + 1);
      fVar19 = (float)piVar11 * fVar21;
      unaff_r8[1] = (int)unaff_r4;
      *unaff_r8 = unaff_r9;
      if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
        if (piVar11 == (int *)0x0) {
          piVar9 = (int *)0x1;
          goto LAB_0c81bee2;
        }
        iVar3 = *unaff_r5;
LAB_0c81be66:
        piVar9 = *(int **)(iVar3 + iVar13);
        if (piVar9 == (int *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
        *unaff_r8 = *piVar9;
        *piVar9 = (int)unaff_r8;
        goto LAB_0c81be7a;
      }
      piVar9 = (int *)((int)piVar11 * 2);
      if (piVar11 < (int *)0x3) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      else if (((uint)piVar11 & (int)piVar11 - 1U) != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
LAB_0c81bee2:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < piVar9) {
        unaff_r6 = piVar9;
      }
      if (unaff_r6 != (int *)0x1) {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        piVar11 = (int *)unaff_r5[1];
        if (unaff_r6 <= piVar11) goto LAB_0c81c76c;
        if (unaff_r6 < (int *)0x40000000) {
          puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar3 = *unaff_r5;
          *unaff_r5 = (int)puVar6;
          if (iVar3 != 0) goto LAB_0c81bf26;
          goto LAB_0c81bf30;
        }
        goto LAB_0c81cefe;
      }
      piVar11 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar11) {
        unaff_r6 = (int *)0x2;
LAB_0c81c76c:
        if (piVar11 <= unaff_r6) goto LAB_0c81bfca;
        fVar21 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        piVar9 = unaff_r6;
        if ((piVar11 < (int *)0x3) || (((int)piVar11 - 1U & (uint)piVar11) != 0)) {
          *(int **)(unaff_r7 + 4) = piVar11;
          piVar17 = (int *)FUN_0c14b6ec();
          piVar11 = *(int **)(unaff_r7 + 4);
          if (unaff_r6 < piVar17) {
LAB_0c81c878:
            piVar9 = piVar17;
            if (piVar11 <= piVar17) goto LAB_0c81bfc8;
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
              piVar11 = (int *)0x0;
              iVar13 = (int)unaff_r4 << 2;
              goto LAB_0c81be66;
            }
          }
LAB_0c81c7b6:
          if ((int *)0x3fffffff < piVar9) goto LAB_0c81cefe;
        }
        else {
          if ((int *)0x1 < piVar17) {
            piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
            if (unaff_r6 < piVar17) goto LAB_0c81c878;
            goto LAB_0c81c7b6;
          }
          if (piVar17 <= unaff_r6) goto LAB_0c81cc04;
          piVar9 = (int *)0x1;
        }
        puVar6 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar6;
        if (iVar3 == 0) {
          unaff_r5[1] = (int)piVar9;
        }
        else {
          FUN_0c688864(iVar3,unaff_r5[1] << 2);
          puVar6 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar9;
        }
        *puVar6 = 0;
        if (piVar9 == (int *)0x1) {
          piVar11 = (int *)unaff_r5[2];
          if (piVar11 == (int *)0x0) goto LAB_0c81bfc8;
          uVar14 = 0;
          piVar17 = (int *)piVar11[1];
          goto LAB_0c81cd2e;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)piVar9 * 4 != iVar3);
        piVar11 = (int *)unaff_r5[2];
        if (piVar11 == (int *)0x0) goto LAB_0c81bfc8;
        uVar14 = (int)piVar9 - 1;
        piVar17 = (int *)piVar11[1];
        if ((uVar14 & (uint)piVar9) == 0) {
LAB_0c81cd2e:
          *(undefined4 *)(*unaff_r5 + ((uint)piVar17 & uVar14) * 4) = 0x2013cedc;
          uVar16 = (uint)piVar17 & uVar14;
          piVar9 = (int *)*piVar11;
          while (piVar17 = piVar9, piVar17 != (int *)0x0) {
            uVar12 = piVar17[1] & uVar14;
            if (uVar12 != uVar16) {
              if (*(int *)(*unaff_r5 + uVar12 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar12 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar17;
                *piVar17 = **(undefined4 **)(*unaff_r5 + uVar12 * 4);
                **(int **)(*unaff_r5 + uVar12 * 4) = (int)piVar17;
                uVar12 = uVar16;
                piVar17 = piVar11;
              }
            }
            uVar16 = uVar12;
            piVar11 = piVar17;
            piVar9 = (int *)*piVar17;
          }
        }
        else {
          if (piVar9 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
          }
          *(undefined4 *)(*unaff_r5 + (int)piVar17 * 4) = 0x2013cedc;
LAB_0c81c820:
          piVar8 = piVar17;
          piVar4 = piVar11;
          piVar11 = (int *)*piVar4;
          if (piVar11 != (int *)0x0) {
            while( true ) {
              piVar17 = (int *)piVar11[1];
              if (piVar9 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
              }
              if (piVar17 == piVar8) goto LAB_0c81c820;
              if (*(int *)(*unaff_r5 + (int)piVar17 * 4) == 0) break;
              *piVar4 = *piVar11;
              *piVar11 = **(int **)(*unaff_r5 + (int)piVar17 * 4);
              **(undefined4 **)(*unaff_r5 + (int)piVar17 * 4) = piVar11;
              piVar11 = (int *)*piVar4;
              if (piVar11 == (int *)0x0) goto LAB_0c81bfc8;
            }
            *(int **)(*unaff_r5 + (int)piVar17 * 4) = piVar4;
            goto LAB_0c81c820;
          }
        }
        goto LAB_0c81bfc8;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar6;
      if (iVar3 != 0) {
        unaff_r6 = (int *)0x2;
LAB_0c81bf26:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar6 = (undefined4 *)*unaff_r5;
LAB_0c81bf30:
        unaff_r5[1] = (int)unaff_r6;
        *puVar6 = unaff_r9;
        if (unaff_r6 != (int *)0x1) goto LAB_0c81bf3c;
        in_r12 = (int *)unaff_r5[2];
        if (in_r12 == (int *)0x0) goto LAB_0c81bfc8;
        uVar14 = 0;
        piVar11 = (int *)in_r12[1];
        goto LAB_0c81caf8;
      }
      unaff_r6 = (int *)0x2;
      *puVar6 = 0;
      unaff_r5[1] = 2;
LAB_0c81bf3c:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = unaff_r9;
        iVar3 = iVar3 + 4;
      } while ((int)unaff_r6 * 4 - iVar3 != 0);
      in_r12 = (int *)unaff_r5[2];
      if (in_r12 == (int *)0x0) goto LAB_0c81bfc8;
      uVar14 = (int)unaff_r6 - 1;
      piVar11 = (int *)in_r12[1];
      if (((uint)unaff_r6 & uVar14) == 0) {
LAB_0c81caf8:
        *(undefined4 *)(*unaff_r5 + ((uint)piVar11 & uVar14) * 4) = 0x2013cedc;
        uVar16 = (uint)piVar11 & uVar14;
        piVar11 = (int *)*in_r12;
        while (piVar9 = piVar11, piVar9 != (int *)0x0) {
          uVar12 = piVar9[1] & uVar14;
          if (uVar12 != uVar16) {
            if (*(int *)(*unaff_r5 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar12 * 4) = in_r12;
            }
            else {
              *in_r12 = *piVar9;
              *piVar9 = **(int **)(*unaff_r5 + uVar12 * 4);
              **(undefined4 **)(*unaff_r5 + uVar12 * 4) = piVar9;
              uVar12 = uVar16;
              piVar9 = in_r12;
            }
          }
          uVar16 = uVar12;
          in_r12 = piVar9;
          piVar11 = (int *)*piVar9;
        }
        goto LAB_0c81bfc8;
      }
      if (unaff_r6 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r5 + (int)piVar11 * 4) = 0x2013cedc;
LAB_0c81bf76:
      param_2 = in_r12;
      in_lr = piVar11;
      piVar9 = (int *)*in_r12;
    }
  } while( true );
LAB_0c81bb8c:
  unaff_r10 = unaff_r10 + 2;
  iVar3 = *unaff_r10;
  if (iVar3 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
joined_r0x0c81bbaa:
  piVar9 = piVar11;
  if (piVar11 != (int *)0x0) {
    iVar1 = func_0x0c4c85b0(piVar11);
    piVar9 = (int *)0x1;
    if (iVar1 != 0) {
      pbVar7 = (byte *)((int)piVar11 + -1);
      pbVar2 = pbVar7 + iVar1;
      do {
        pbVar7 = pbVar7 + 1;
        piVar9 = (int *)((uint)*pbVar7 + (int)piVar9 * 0x107);
      } while (pbVar2 != pbVar7);
    }
  }
  piVar11 = piRam2013cec4;
  if (piRam2013cec4 != (int *)0x0) {
    uVar14 = (int)piRam2013cec4 - 1;
    if (((uint)piRam2013cec4 & uVar14) == 0) {
      piVar17 = (int *)(uVar14 & (uint)piVar9);
    }
    else {
      piVar17 = piVar9;
      if (piRam2013cec4 <= piVar9) {
        piVar17 = (int *)((int)piVar9 - (int)piRam2013cec4 * ((uint)piVar9 / (uint)piRam2013cec4));
      }
    }
    piVar11 = (int *)((int)piVar17 << 2);
    if (((int *)piRam2013cec0[(int)piVar17] != (int *)0x0) &&
       (piVar4 = *(int **)piRam2013cec0[(int)piVar17], piVar4 != (int *)0x0)) {
      if (((uint)piRam2013cec4 & uVar14) == 0) {
        do {
          if ((int *)piVar4[1] == piVar9) {
            if ((int *)piVar4[2] == piVar9) {
              iVar13 = *(int *)(iVar10 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else if (piVar17 != (int *)(uVar14 & (uint)piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          piVar8 = (int *)piVar4[1];
          if (piVar9 == piVar8) {
            if ((int *)piVar4[2] == piVar9) {
              iVar13 = *(int *)(iVar10 + 8);
              goto joined_r0x0c81beb0;
            }
          }
          else {
            if (piRam2013cec4 <= piVar8) {
              piVar8 = (int *)((int)piVar8 -
                              (int)piRam2013cec4 * ((uint)piVar8 / (uint)piRam2013cec4));
            }
            if (piVar17 != piVar8) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  *(int **)(unaff_r7 + 4) = piRam2013cec4;
  piVar8 = (int *)FUN_0c689664(0x10);
  piVar4 = *(int **)(unaff_r7 + 4);
  if (piVar8 != (int *)0xfffffff8) {
    piVar8[2] = (int)piVar9;
  }
  if (piVar8 != (int *)0xfffffff8) {
    piVar8[3] = iVar13;
  }
  fVar21 = fRam2013ced0;
  fVar20 = (float)(uRam2013cecc + 1);
  fVar19 = (float)piVar4 * fRam2013ced0;
  piVar8[1] = (int)piVar9;
  *piVar8 = iVar3;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    piVar17 = piRam2013cec0;
    if (piVar4 == (int *)0x0) {
      piVar11 = (int *)0x1;
      goto LAB_0c81c2c0;
    }
LAB_0c81bcb4:
    piVar9 = *(int **)((int)piVar17 + (int)piVar11);
    if (piVar9 != (int *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
    piVar9 = piVar8;
    *piVar8 = (int)piRam2013cec8;
    piRam2013cec8 = piVar9;
    *(undefined4 *)((int)piVar17 + (int)piVar11) = 0x2013cec8;
    if (*piVar8 != 0) {
      piVar11 = *(int **)(*piVar8 + 4);
      if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)piVar4 - 1U);
      }
      else if (piVar4 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar4 * ((uint)piVar11 / (uint)piVar4));
      }
      piRam2013cec0[(int)piVar11] = (int)piVar8;
    }
  }
  else {
    piVar11 = (int *)((int)piVar4 * 2);
    if (piVar4 < (int *)0x3) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    else if (((uint)piVar4 & (int)piVar4 - 1U) != 0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
LAB_0c81c2c0:
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r6 < piVar11) {
      unaff_r6 = piVar11;
    }
    if (unaff_r6 == (int *)0x1) {
      if ((int *)0x1 < piRam2013cec4) {
        unaff_r6 = (int *)0x2;
        goto LAB_0c81c652;
      }
      piVar11 = (int *)FUN_0c689664(8);
      if (piRam2013cec0 != (int *)0x0) {
        unaff_r6 = (int *)0x2;
        piVar17 = piRam2013cec0;
        piRam2013cec0 = piVar11;
        goto LAB_0c81c304;
      }
      unaff_r6 = (int *)0x2;
      piRam2013cec0 = piVar11;
      *piVar11 = 0;
      piRam2013cec4 = (int *)0x2;
LAB_0c81c31a:
      iVar13 = 4;
      do {
        *(int *)((int)piRam2013cec0 + iVar13) = iVar3;
        piVar11 = piRam2013cec8;
        iVar13 = iVar13 + 4;
      } while ((int)unaff_r6 * 4 - iVar13 != 0);
      if (piRam2013cec8 != (int *)0x0) {
        uVar14 = (int)unaff_r6 - 1;
        piVar17 = (int *)piRam2013cec8[1];
        if (((uint)unaff_r6 & uVar14) == 0) goto LAB_0c81ca84;
        if (unaff_r6 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
        }
        piRam2013cec0[(int)piVar17] = 0x2013cec8;
LAB_0c81c354:
        piVar5 = piVar17;
        piVar4 = piVar11;
        piVar11 = (int *)*piVar4;
        if (piVar11 != (int *)0x0) {
          while( true ) {
            piVar17 = (int *)piVar11[1];
            if (unaff_r6 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
            }
            if (piVar17 == piVar5) goto LAB_0c81c354;
            if (piRam2013cec0[(int)piVar17] == 0) break;
            *piVar4 = *piVar11;
            *piVar11 = *(int *)piRam2013cec0[(int)piVar17];
            *(int **)piRam2013cec0[(int)piVar17] = piVar11;
            piVar11 = (int *)*piVar4;
            if (piVar11 == (int *)0x0) goto LAB_0c81c3a8;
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
        piVar11 = (int *)FUN_0c689664((int)unaff_r6 << 2);
        bVar18 = piRam2013cec0 != (int *)0x0;
        piVar17 = piRam2013cec0;
        piRam2013cec0 = piVar11;
        if (bVar18) {
LAB_0c81c304:
          FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
        }
        piRam2013cec4 = unaff_r6;
        *piRam2013cec0 = iVar3;
        if (unaff_r6 != (int *)0x1) goto LAB_0c81c31a;
        if (piRam2013cec8 != (int *)0x0) {
          uVar14 = 0;
          piVar17 = (int *)piRam2013cec8[1];
LAB_0c81ca84:
          piVar11 = piRam2013cec8;
          piRam2013cec0[(uint)piVar17 & uVar14] = 0x2013cec8;
          uVar16 = (uint)piVar17 & uVar14;
          piVar17 = (int *)*piVar11;
          while (piVar4 = piVar17, piVar4 != (int *)0x0) {
            uVar12 = piVar4[1] & uVar14;
            if (uVar12 != uVar16) {
              if (piRam2013cec0[uVar12] == 0) {
                piRam2013cec0[uVar12] = (int)piVar11;
              }
              else {
                *piVar11 = *piVar4;
                *piVar4 = *(undefined4 *)piRam2013cec0[uVar12];
                *(int **)piRam2013cec0[uVar12] = piVar4;
                uVar12 = uVar16;
                piVar4 = piVar11;
              }
            }
            uVar16 = uVar12;
            piVar11 = piVar4;
            piVar17 = (int *)*piVar4;
          }
        }
      }
      else {
LAB_0c81c652:
        if (unaff_r6 < piRam2013cec4) {
          fVar21 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          piVar11 = unaff_r6;
          if ((piRam2013cec4 < (int *)0x3) || (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) != 0)
             ) {
            *(int **)(unaff_r7 + 4) = piRam2013cec4;
            piVar4 = (int *)FUN_0c14b6ec();
            piVar17 = *(int **)(unaff_r7 + 4);
            if (unaff_r6 < piVar4) {
LAB_0c81c75c:
              piVar11 = piVar4;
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
                piVar11 = (int *)((int)piVar9 << 2);
                piRam2013cec4 = unaff_r6;
                goto LAB_0c81bcb4;
              }
            }
LAB_0c81c69c:
            if ((int *)0x3fffffff < piVar11) goto LAB_0c81cefe;
          }
          else {
            if ((int *)0x1 < piVar17) {
              piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
              piVar17 = piRam2013cec4;
              if (unaff_r6 < piVar4) goto LAB_0c81c75c;
              goto LAB_0c81c69c;
            }
            if (piVar17 <= unaff_r6) goto LAB_0c81cc7e;
            piVar11 = (int *)0x1;
          }
          piVar4 = (int *)FUN_0c689664((int)piVar11 * 4);
          piVar17 = piRam2013cec0;
          bVar18 = piRam2013cec0 != (int *)0x0;
          piRam2013cec0 = piVar4;
          if (bVar18) {
            FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
          }
          piRam2013cec4 = piVar11;
          *piRam2013cec0 = 0;
          if (piVar11 == (int *)0x1) {
            if (piRam2013cec8 != (int *)0x0) {
              uVar14 = 0;
              piVar17 = (int *)piRam2013cec8[1];
LAB_0c81ce56:
              piVar11 = piRam2013cec8;
              piRam2013cec0[(uint)piVar17 & uVar14] = 0x2013cec8;
              uVar16 = (uint)piVar17 & uVar14;
              piVar17 = (int *)*piVar11;
              while (piVar4 = piVar17, piVar4 != (int *)0x0) {
                uVar12 = piVar4[1] & uVar14;
                if (uVar12 != uVar16) {
                  if (piRam2013cec0[uVar12] == 0) {
                    piRam2013cec0[uVar12] = (int)piVar11;
                  }
                  else {
                    *piVar11 = *piVar4;
                    *piVar4 = *(int *)piRam2013cec0[uVar12];
                    *(int **)piRam2013cec0[uVar12] = piVar4;
                    uVar12 = uVar16;
                    piVar4 = piVar11;
                  }
                }
                uVar16 = uVar12;
                piVar11 = piVar4;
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
            } while ((int)piVar11 * 4 != iVar13);
            if (piRam2013cec8 != (int *)0x0) {
              uVar14 = (int)piVar11 - 1;
              piVar17 = (int *)piRam2013cec8[1];
              if ((uVar14 & (uint)piVar11) == 0) goto LAB_0c81ce56;
              if (piVar11 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar11 * ((uint)piVar17 / (uint)piVar11));
              }
              piRam2013cec0[(int)piVar17] = 0x2013cec8;
LAB_0c81c706:
              piVar15 = piVar17;
              piVar5 = piVar4;
              piVar4 = (int *)*piVar5;
              if (piVar4 != (int *)0x0) {
                while( true ) {
                  piVar17 = (int *)piVar4[1];
                  if (piVar11 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar11 * ((uint)piVar17 / (uint)piVar11))
                    ;
                  }
                  if (piVar17 == piVar15) goto LAB_0c81c706;
                  if (piRam2013cec0[(int)piVar17] == 0) break;
                  *piVar5 = *piVar4;
                  *piVar4 = *(int *)piRam2013cec0[(int)piVar17];
                  *(int **)piRam2013cec0[(int)piVar17] = piVar4;
                  piVar4 = (int *)*piVar5;
                  if (piVar4 == (int *)0x0) goto LAB_0c81c3a8;
                }
                piRam2013cec0[(int)piVar17] = (int)piVar5;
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
      piVar9 = (int *)((uint)piVar9 & (int)piRam2013cec4 - 1U);
LAB_0c81c3fa:
      piVar11 = (int *)((int)piVar9 << 2);
      goto LAB_0c81bcb4;
    }
    if (piVar9 < piRam2013cec4) goto LAB_0c81c3fa;
    iVar13 = (int)piVar9 - (int)piRam2013cec4 * ((uint)piVar9 / (uint)piRam2013cec4);
    piVar11 = (int *)(iVar13 * 4);
    piVar9 = (int *)piRam2013cec0[iVar13];
    if (piVar9 == (int *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
    *piVar8 = *piVar9;
    *piVar9 = (int)piVar8;
  }
  iVar13 = *(int *)(iVar10 + 8);
  uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
  if (iVar13 == 0) {
    return piVar17;
  }
  piVar11 = *(int **)(iVar10 + 0xc);
  iVar10 = iVar10 + 8;
  goto joined_r0x0c81bbaa;
LAB_0c81cefe:
  heapcheck();
  iVar3 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar3 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(unaff_r6[3] + 0xc),
                              **(undefined4 **)(unaff_r6[3] + 8)), iVar3 == 0)) {
    uVar14 = 1;
  }
  else {
    uVar14 = 1;
    pbVar7 = (byte *)0x12;
    do {
      pbVar7 = pbVar7 + 1;
      uVar14 = uVar14 * 0x107 + (uint)*pbVar7;
    } while ((byte *)(iVar3 + 0x12) != pbVar7);
  }
  if (uRam2013cf00 != 0) {
    uVar16 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar16) == 0) {
      uVar12 = uVar16 & uVar14;
    }
    else {
      uVar12 = uVar14;
      if (uRam2013cf00 <= uVar14) {
        uVar12 = uVar14 - uRam2013cf00 * (uVar14 / uRam2013cf00);
      }
    }
    piVar11 = *(int **)(iRam2013cefc + uVar12 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar16) == 0) {
        do {
          if (piVar11[1] == uVar14) {
            if (piVar11[2] == uVar14) {
LAB_0c81cfae:
              return (int *)piVar11[3];
            }
          }
          else if (uVar12 != (uVar16 & piVar11[1])) break;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
      else {
        uVar16 = piVar11[1];
        if (uVar14 == uVar16) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar16) {
            uVar16 = uVar16 - uRam2013cf00 * (uVar16 / uRam2013cf00);
          }
          if (uVar12 != uVar16) break;
          while( true ) {
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c81cf44;
            uVar16 = piVar11[1];
            if (uVar14 != uVar16) break;
LAB_0c81cfa4:
            if (piVar11[2] == uVar14) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (int *)0xb4;
}


