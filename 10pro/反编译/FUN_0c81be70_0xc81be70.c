// FUN_0c81be70 @ 0xc81be70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c81be70(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int extraout_r1;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  
  do {
    *unaff_r8 = *param_3;
    *param_3 = (int)unaff_r8;
LAB_0c81be7a:
    unaff_r10 = unaff_r10 + 2;
    iVar11 = *unaff_r10;
    unaff_r5[3] = unaff_r5[3] + 1;
    if (iVar11 == 0) {
      iVar11 = 0;
LAB_0c81bb94:
      iVar10 = 0x143;
      iVar1 = 0x2cda8008;
      piVar12 = piRam2cda800c;
      goto joined_r0x0c81bbaa;
    }
LAB_0c81bafa:
    iVar10 = unaff_r10[1];
    if (iVar10 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      iVar1 = func_0x0c4c85b0(iVar10);
      piVar12 = (int *)0x1;
      if (iVar1 != 0) {
        pbVar6 = (byte *)(iVar10 + -1);
        pbVar3 = pbVar6 + iVar1;
        do {
          pbVar6 = pbVar6 + 1;
          piVar12 = (int *)((uint)*pbVar6 + (int)piVar12 * 0x107);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar9 = (int *)unaff_r5[1];
    if (piVar9 == (int *)0x0) {
      iVar10 = 0;
    }
    else {
      uVar13 = (int)piVar9 - 1;
      if (((uint)piVar9 & uVar13) == 0) {
        piVar16 = (int *)(uVar13 & (uint)piVar12);
      }
      else {
        piVar16 = piVar12;
        if (piVar9 <= piVar12) {
          piVar16 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
        }
      }
      iVar10 = (int)piVar16 << 2;
      puVar5 = *(undefined4 **)(*unaff_r5 + (int)piVar16 * 4);
      if ((puVar5 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar5, piVar4 != (int *)0x0)) {
        if (((uint)piVar9 & uVar13) != 0) {
          do {
            piVar7 = (int *)piVar4[1];
            if (piVar12 == piVar7) {
              if ((int *)piVar4[2] == piVar12) goto LAB_0c81bb8c;
            }
            else {
              if (piVar9 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
              }
              if (piVar16 != piVar7) goto LAB_0c81be1c;
            }
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c81be1c;
          } while( true );
        }
        do {
          if ((int *)piVar4[1] == piVar12) {
            if ((int *)piVar4[2] == piVar12) goto LAB_0c81bb8c;
            piVar4 = (int *)*piVar4;
          }
          else {
            if (piVar16 != (int *)(uVar13 & (uint)piVar4[1])) break;
            piVar4 = (int *)*piVar4;
          }
          if (piVar4 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81be1c:
    *(int **)(unaff_r7 + 4) = piVar9;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    piVar9 = *(int **)(unaff_r7 + 4);
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[2] = (int)piVar12;
    }
    if (unaff_r8 != (int *)0xfffffff8) {
      unaff_r8[3] = iVar11;
    }
    fVar20 = (float)unaff_r5[4];
    fVar19 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)piVar9 * fVar20;
    unaff_r8[1] = (int)piVar12;
    *unaff_r8 = unaff_r9;
    if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) {
      piVar16 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((uint)piVar9 & (int)piVar9 - 1U) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c81bee2:
      fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar21 < piVar16) {
        piVar21 = piVar16;
      }
      if (piVar21 == (int *)0x1) {
        piVar9 = (int *)unaff_r5[1];
        if ((int *)0x1 < piVar9) {
          piVar21 = (int *)0x2;
          goto LAB_0c81c76c;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r5;
        *unaff_r5 = (int)puVar5;
        if (iVar11 != 0) {
          piVar21 = (int *)0x2;
LAB_0c81bf26:
          FUN_0c688864(iVar11,unaff_r5[1] << 2);
          puVar5 = (undefined4 *)*unaff_r5;
          goto LAB_0c81bf30;
        }
        piVar21 = (int *)0x2;
        *puVar5 = 0;
        unaff_r5[1] = 2;
LAB_0c81bf3c:
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar11) = unaff_r9;
          iVar11 = iVar11 + 4;
        } while ((int)piVar21 * 4 - iVar11 != 0);
        piVar9 = (int *)unaff_r5[2];
        if (piVar9 != (int *)0x0) {
          uVar13 = (int)piVar21 - 1;
          piVar16 = (int *)piVar9[1];
          if (((uint)piVar21 & uVar13) != 0) {
            if (piVar21 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
            }
            *(undefined4 *)(*unaff_r5 + (int)piVar16 * 4) = 0x2013cedc;
LAB_0c81bf76:
            do {
              piVar7 = piVar16;
              piVar4 = piVar9;
              piVar9 = (int *)*piVar4;
              while( true ) {
                if (piVar9 == (int *)0x0) goto LAB_0c81bfc8;
                piVar16 = (int *)piVar9[1];
                if (piVar21 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
                }
                if (piVar16 == piVar7) goto LAB_0c81bf76;
                if (*(int *)(*unaff_r5 + (int)piVar16 * 4) == 0) break;
                *piVar4 = *piVar9;
                *piVar9 = **(int **)(*unaff_r5 + (int)piVar16 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar16 * 4) = piVar9;
                piVar9 = (int *)*piVar4;
              }
              *(int **)(*unaff_r5 + (int)piVar16 * 4) = piVar4;
            } while( true );
          }
LAB_0c81caf8:
          *(undefined4 *)(*unaff_r5 + ((uint)piVar16 & uVar13) * 4) = 0x2013cedc;
          uVar15 = (uint)piVar16 & uVar13;
          piVar16 = (int *)*piVar9;
          while (piVar4 = piVar16, piVar4 != (int *)0x0) {
            uVar8 = piVar4[1] & uVar13;
            if (uVar8 != uVar15) {
              if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar8 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar4;
                *piVar4 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
                **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar4;
                uVar8 = uVar15;
                piVar4 = piVar9;
              }
            }
            uVar15 = uVar8;
            piVar9 = piVar4;
            piVar16 = (int *)*piVar4;
          }
        }
        goto LAB_0c81bfc8;
      }
      if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar21 = (int *)FUN_0c14b6ec(piVar21);
      }
      piVar9 = (int *)unaff_r5[1];
      if (piVar9 < piVar21) {
        if (piVar21 < (int *)0x40000000) {
          puVar5 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
          iVar11 = *unaff_r5;
          *unaff_r5 = (int)puVar5;
          if (iVar11 != 0) goto LAB_0c81bf26;
LAB_0c81bf30:
          unaff_r5[1] = (int)piVar21;
          *puVar5 = unaff_r9;
          if (piVar21 != (int *)0x1) goto LAB_0c81bf3c;
          piVar9 = (int *)unaff_r5[2];
          if (piVar9 != (int *)0x0) {
            uVar13 = 0;
            piVar16 = (int *)piVar9[1];
            goto LAB_0c81caf8;
          }
          goto LAB_0c81bfc8;
        }
        goto LAB_0c81cefe;
      }
LAB_0c81c76c:
      if (piVar21 < piVar9) {
        fVar20 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
        piVar16 = piVar21;
        if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
          *(int **)(unaff_r7 + 4) = piVar9;
          piVar4 = (int *)FUN_0c14b6ec();
          piVar9 = *(int **)(unaff_r7 + 4);
          if (piVar21 < piVar4) {
LAB_0c81c878:
            piVar16 = piVar4;
            if (piVar9 <= piVar4) goto LAB_0c81bfc8;
          }
          else {
LAB_0c81cc04:
            if (piVar21 == (int *)0x0) {
              iVar11 = *unaff_r5;
              *unaff_r5 = 0;
              if (iVar11 == 0) {
                unaff_r5[1] = 0;
                iVar11 = 0;
              }
              else {
                FUN_0c688864(iVar11,unaff_r5[1] << 2);
                iVar11 = *unaff_r5;
                unaff_r5[1] = 0;
              }
              piVar9 = (int *)0x0;
              iVar10 = (int)piVar12 << 2;
              goto LAB_0c81be66;
            }
          }
LAB_0c81c7b6:
          if ((int *)0x3fffffff < piVar16) goto LAB_0c81cefe;
        }
        else {
          if ((int *)0x1 < piVar4) {
            piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar4 + -1) & 0xff));
            if (piVar21 < piVar4) goto LAB_0c81c878;
            goto LAB_0c81c7b6;
          }
          if (piVar4 <= piVar21) goto LAB_0c81cc04;
          piVar16 = (int *)0x1;
        }
        puVar5 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
        iVar11 = *unaff_r5;
        *unaff_r5 = (int)puVar5;
        if (iVar11 == 0) {
          unaff_r5[1] = (int)piVar16;
        }
        else {
          FUN_0c688864(iVar11,unaff_r5[1] << 2);
          puVar5 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar16;
        }
        *puVar5 = 0;
        if (piVar16 == (int *)0x1) {
          piVar9 = (int *)unaff_r5[2];
          if (piVar9 != (int *)0x0) {
            uVar13 = 0;
            piVar4 = (int *)piVar9[1];
LAB_0c81cd2e:
            *(undefined4 *)(*unaff_r5 + ((uint)piVar4 & uVar13) * 4) = 0x2013cedc;
            uVar15 = (uint)piVar4 & uVar13;
            piVar16 = (int *)*piVar9;
            while (piVar4 = piVar16, piVar4 != (int *)0x0) {
              uVar8 = piVar4[1] & uVar13;
              if (uVar8 != uVar15) {
                if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar8 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar4;
                  *piVar4 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
                  **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar4;
                  uVar8 = uVar15;
                  piVar4 = piVar9;
                }
              }
              uVar15 = uVar8;
              piVar9 = piVar4;
              piVar16 = (int *)*piVar4;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while ((int)piVar16 * 4 != iVar11);
          piVar9 = (int *)unaff_r5[2];
          if (piVar9 != (int *)0x0) {
            uVar13 = (int)piVar16 - 1;
            piVar4 = (int *)piVar9[1];
            if ((uVar13 & (uint)piVar16) == 0) goto LAB_0c81cd2e;
            if (piVar16 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar16 * ((uint)piVar4 / (uint)piVar16));
            }
            *(undefined4 *)(*unaff_r5 + (int)piVar4 * 4) = 0x2013cedc;
LAB_0c81c820:
            piVar21 = piVar4;
            piVar7 = piVar9;
            piVar9 = (int *)*piVar7;
            if (piVar9 != (int *)0x0) {
              while( true ) {
                piVar4 = (int *)piVar9[1];
                if (piVar16 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar16 * ((uint)piVar4 / (uint)piVar16));
                }
                if (piVar4 == piVar21) goto LAB_0c81c820;
                if (*(int *)(*unaff_r5 + (int)piVar4 * 4) == 0) break;
                *piVar7 = *piVar9;
                *piVar9 = **(int **)(*unaff_r5 + (int)piVar4 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar4 * 4) = piVar9;
                piVar9 = (int *)*piVar7;
                if (piVar9 == (int *)0x0) goto LAB_0c81bfc8;
              }
              *(int **)(*unaff_r5 + (int)piVar4 * 4) = piVar7;
              goto LAB_0c81c820;
            }
          }
        }
LAB_0c81bfc8:
        piVar9 = (int *)unaff_r5[1];
      }
      iVar11 = *unaff_r5;
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar9 - 1U);
LAB_0c81c01c:
        iVar10 = (int)piVar12 << 2;
        goto LAB_0c81be66;
      }
      if (piVar12 < piVar9) goto LAB_0c81c01c;
      iVar10 = ((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9)) * 4;
      param_3 = *(int **)(iVar11 + iVar10);
      goto joined_r0x0c81bfe8;
    }
    if (piVar9 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c81bee2;
    }
    iVar11 = *unaff_r5;
LAB_0c81be66:
    param_3 = *(int **)(iVar11 + iVar10);
joined_r0x0c81bfe8:
  } while (param_3 != (int *)0x0);
  iVar1 = unaff_r5[2];
  unaff_r5[2] = (int)unaff_r8;
  *unaff_r8 = iVar1;
  *(undefined4 *)(iVar11 + iVar10) = 0x2013cedc;
  if (*unaff_r8 != 0) {
    piVar12 = *(int **)(*unaff_r8 + 4);
    if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
      piVar12 = (int *)((uint)piVar12 & (int)piVar9 - 1U);
    }
    else if (piVar9 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
    }
    *(int **)(*unaff_r5 + (int)piVar12 * 4) = unaff_r8;
  }
  goto LAB_0c81be7a;
LAB_0c81bb8c:
  unaff_r10 = unaff_r10 + 2;
  iVar11 = *unaff_r10;
  if (iVar11 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
joined_r0x0c81bbaa:
  piVar9 = piVar12;
  if (piVar12 != (int *)0x0) {
    iVar2 = func_0x0c4c85b0(piVar12);
    piVar9 = (int *)0x1;
    if (iVar2 != 0) {
      pbVar6 = (byte *)((int)piVar12 + -1);
      pbVar3 = pbVar6 + iVar2;
      do {
        pbVar6 = pbVar6 + 1;
        piVar9 = (int *)((uint)*pbVar6 + (int)piVar9 * 0x107);
      } while (pbVar3 != pbVar6);
    }
  }
  piVar12 = piRam2013cec4;
  if (piRam2013cec4 != (int *)0x0) {
    uVar13 = (int)piRam2013cec4 - 1;
    if (((uint)piRam2013cec4 & uVar13) == 0) {
      piVar16 = (int *)(uVar13 & (uint)piVar9);
    }
    else {
      piVar16 = piVar9;
      if (piRam2013cec4 <= piVar9) {
        piVar16 = (int *)((int)piVar9 - (int)piRam2013cec4 * ((uint)piVar9 / (uint)piRam2013cec4));
      }
    }
    piVar12 = (int *)((int)piVar16 << 2);
    if (((int *)piRam2013cec0[(int)piVar16] != (int *)0x0) &&
       (piVar4 = *(int **)piRam2013cec0[(int)piVar16], piVar4 != (int *)0x0)) {
      if (((uint)piRam2013cec4 & uVar13) == 0) {
        do {
          if ((int *)piVar4[1] == piVar9) {
            if ((int *)piVar4[2] == piVar9) {
              iVar10 = *(int *)(iVar1 + 8);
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
          if (piVar9 == piVar7) {
            if ((int *)piVar4[2] == piVar9) {
              iVar10 = *(int *)(iVar1 + 8);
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
    piVar7[2] = (int)piVar9;
  }
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[3] = iVar10;
  }
  fVar20 = fRam2013ced0;
  fVar19 = (float)(uRam2013cecc + 1);
  fVar18 = (float)piVar4 * fRam2013ced0;
  piVar7[1] = (int)piVar9;
  *piVar7 = iVar11;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    piVar16 = piRam2013cec0;
    if (piVar4 == (int *)0x0) {
      piVar12 = (int *)0x1;
      goto LAB_0c81c2c0;
    }
LAB_0c81bcb4:
    piVar9 = *(int **)((int)piVar16 + (int)piVar12);
    if (piVar9 == (int *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
    *piVar7 = *piVar9;
    *piVar9 = (int)piVar7;
  }
  else {
    piVar12 = (int *)((int)piVar4 * 2);
    if (piVar4 < (int *)0x3) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    else if (((uint)piVar4 & (int)piVar4 - 1U) != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
LAB_0c81c2c0:
    fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar21 < piVar12) {
      piVar21 = piVar12;
    }
    if (piVar21 == (int *)0x1) {
      if ((int *)0x1 < piRam2013cec4) {
        piVar21 = (int *)0x2;
        goto LAB_0c81c652;
      }
      piVar12 = (int *)FUN_0c689664(8);
      if (piRam2013cec0 != (int *)0x0) {
        piVar21 = (int *)0x2;
        piVar16 = piRam2013cec0;
        piRam2013cec0 = piVar12;
        goto LAB_0c81c304;
      }
      piVar21 = (int *)0x2;
      piRam2013cec0 = piVar12;
      *piVar12 = 0;
      piRam2013cec4 = (int *)0x2;
LAB_0c81c31a:
      iVar10 = 4;
      do {
        *(int *)((int)piRam2013cec0 + iVar10) = iVar11;
        piVar12 = piRam2013cec8;
        iVar10 = iVar10 + 4;
      } while ((int)piVar21 * 4 - iVar10 != 0);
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
        piVar4 = piVar12;
        piVar12 = (int *)*piVar4;
        if (piVar12 != (int *)0x0) {
          while( true ) {
            piVar16 = (int *)piVar12[1];
            if (piVar21 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
            }
            if (piVar16 == piVar14) goto LAB_0c81c354;
            if (piRam2013cec0[(int)piVar16] == 0) break;
            *piVar4 = *piVar12;
            *piVar12 = *(int *)piRam2013cec0[(int)piVar16];
            *(int **)piRam2013cec0[(int)piVar16] = piVar12;
            piVar12 = (int *)*piVar4;
            if (piVar12 == (int *)0x0) goto LAB_0c81c3a8;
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
        piVar12 = (int *)FUN_0c689664((int)piVar21 << 2);
        bVar17 = piRam2013cec0 != (int *)0x0;
        piVar16 = piRam2013cec0;
        piRam2013cec0 = piVar12;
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
          piVar12 = piRam2013cec8;
          piRam2013cec0[(uint)piVar16 & uVar13] = 0x2013cec8;
          uVar15 = (uint)piVar16 & uVar13;
          piVar16 = (int *)*piVar12;
          while (piVar4 = piVar16, piVar4 != (int *)0x0) {
            uVar8 = piVar4[1] & uVar13;
            if (uVar8 != uVar15) {
              if (piRam2013cec0[uVar8] == 0) {
                piRam2013cec0[uVar8] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar4;
                *piVar4 = *(undefined4 *)piRam2013cec0[uVar8];
                *(int **)piRam2013cec0[uVar8] = piVar4;
                uVar8 = uVar15;
                piVar4 = piVar12;
              }
            }
            uVar15 = uVar8;
            piVar12 = piVar4;
            piVar16 = (int *)*piVar4;
          }
        }
      }
      else {
LAB_0c81c652:
        if (piVar21 < piRam2013cec4) {
          fVar20 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          piVar12 = piVar21;
          if ((piRam2013cec4 < (int *)0x3) || (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) != 0)
             ) {
            *(int **)(unaff_r7 + 4) = piRam2013cec4;
            piVar4 = (int *)FUN_0c14b6ec();
            piVar16 = *(int **)(unaff_r7 + 4);
            if (piVar21 < piVar4) {
LAB_0c81c75c:
              piVar12 = piVar4;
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
                piVar12 = (int *)((int)piVar9 << 2);
                piRam2013cec4 = piVar21;
                goto LAB_0c81bcb4;
              }
            }
LAB_0c81c69c:
            if ((int *)0x3fffffff < piVar12) goto LAB_0c81cefe;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
              piVar16 = piRam2013cec4;
              if (piVar21 < piVar4) goto LAB_0c81c75c;
              goto LAB_0c81c69c;
            }
            if (piVar16 <= piVar21) goto LAB_0c81cc7e;
            piVar12 = (int *)0x1;
          }
          piVar4 = (int *)FUN_0c689664((int)piVar12 * 4);
          piVar16 = piRam2013cec0;
          bVar17 = piRam2013cec0 != (int *)0x0;
          piRam2013cec0 = piVar4;
          if (bVar17) {
            FUN_0c688864(piVar16,(int)piRam2013cec4 << 2);
          }
          piRam2013cec4 = piVar12;
          *piRam2013cec0 = 0;
          if (piVar12 == (int *)0x1) {
            if (piRam2013cec8 != (int *)0x0) {
              uVar13 = 0;
              piVar16 = (int *)piRam2013cec8[1];
LAB_0c81ce56:
              piVar12 = piRam2013cec8;
              piRam2013cec0[(uint)piVar16 & uVar13] = 0x2013cec8;
              uVar15 = (uint)piVar16 & uVar13;
              piVar16 = (int *)*piVar12;
              while (piVar4 = piVar16, piVar4 != (int *)0x0) {
                uVar8 = piVar4[1] & uVar13;
                if (uVar8 != uVar15) {
                  if (piRam2013cec0[uVar8] == 0) {
                    piRam2013cec0[uVar8] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar4;
                    *piVar4 = *(int *)piRam2013cec0[uVar8];
                    *(int **)piRam2013cec0[uVar8] = piVar4;
                    uVar8 = uVar15;
                    piVar4 = piVar12;
                  }
                }
                uVar15 = uVar8;
                piVar12 = piVar4;
                piVar16 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)piRam2013cec0 + iVar10) = 0;
              piVar4 = piRam2013cec8;
              iVar10 = iVar10 + 4;
            } while ((int)piVar12 * 4 != iVar10);
            if (piRam2013cec8 != (int *)0x0) {
              uVar13 = (int)piVar12 - 1;
              piVar16 = (int *)piRam2013cec8[1];
              if ((uVar13 & (uint)piVar12) == 0) goto LAB_0c81ce56;
              if (piVar12 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar12 * ((uint)piVar16 / (uint)piVar12));
              }
              piRam2013cec0[(int)piVar16] = 0x2013cec8;
LAB_0c81c706:
              piVar14 = piVar16;
              piVar21 = piVar4;
              piVar4 = (int *)*piVar21;
              if (piVar4 != (int *)0x0) {
                while( true ) {
                  piVar16 = (int *)piVar4[1];
                  if (piVar12 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar12 * ((uint)piVar16 / (uint)piVar12))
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
      piVar9 = (int *)((uint)piVar9 & (int)piRam2013cec4 - 1U);
LAB_0c81c3fa:
      piVar12 = (int *)((int)piVar9 << 2);
      goto LAB_0c81bcb4;
    }
    if (piVar9 < piRam2013cec4) goto LAB_0c81c3fa;
    iVar10 = (int)piVar9 - (int)piRam2013cec4 * ((uint)piVar9 / (uint)piRam2013cec4);
    piVar12 = (int *)(iVar10 * 4);
    piVar9 = (int *)piRam2013cec0[iVar10];
    if (piVar9 != (int *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
    piVar9 = piVar7;
    *piVar7 = (int)piRam2013cec8;
    piRam2013cec8 = piVar9;
    *(undefined4 *)((int)piVar16 + (int)piVar12) = 0x2013cec8;
    if (*piVar7 != 0) {
      piVar12 = *(int **)(*piVar7 + 4);
      if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar4 - 1U);
      }
      else if (piVar4 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar4 * ((uint)piVar12 / (uint)piVar4));
      }
      piRam2013cec0[(int)piVar12] = (int)piVar7;
    }
  }
  iVar10 = *(int *)(iVar1 + 8);
  uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
  if (iVar10 == 0) {
    return piVar16;
  }
  piVar12 = *(int **)(iVar1 + 0xc);
  iVar1 = iVar1 + 8;
  goto joined_r0x0c81bbaa;
LAB_0c81cefe:
  heapcheck();
  iVar11 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar11 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(piVar21[3] + 0xc),
                               **(undefined4 **)(piVar21[3] + 8)), iVar11 == 0)) {
    uVar13 = 1;
  }
  else {
    uVar13 = 1;
    pbVar6 = (byte *)0x12;
    do {
      pbVar6 = pbVar6 + 1;
      uVar13 = uVar13 * 0x107 + (uint)*pbVar6;
    } while ((byte *)(iVar11 + 0x12) != pbVar6);
  }
  if (uRam2013cf00 != 0) {
    uVar15 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar15) == 0) {
      uVar8 = uVar15 & uVar13;
    }
    else {
      uVar8 = uVar13;
      if (uRam2013cf00 <= uVar13) {
        uVar8 = uVar13 - uRam2013cf00 * (uVar13 / uRam2013cf00);
      }
    }
    piVar12 = *(int **)(iRam2013cefc + uVar8 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar15) == 0) {
        do {
          if (piVar12[1] == uVar13) {
            if (piVar12[2] == uVar13) {
LAB_0c81cfae:
              return (int *)piVar12[3];
            }
          }
          else if (uVar8 != (uVar15 & piVar12[1])) break;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        uVar15 = piVar12[1];
        if (uVar13 == uVar15) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar15) {
            uVar15 = uVar15 - uRam2013cf00 * (uVar15 / uRam2013cf00);
          }
          if (uVar8 != uVar15) break;
          while( true ) {
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c81cf44;
            uVar15 = piVar12[1];
            if (uVar13 != uVar15) break;
LAB_0c81cfa4:
            if (piVar12[2] == uVar13) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (int *)0xb4;
}


