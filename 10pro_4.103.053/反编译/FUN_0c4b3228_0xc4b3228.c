// FUN_0c4b3228 @ 0xc4b3228  (thumb)

int * FUN_0c4b3228(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint in_r12;
  char cVar17;
  char cVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [40];
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
    iVar3 = 0x100000;
  }
  else {
    iVar3 = 0;
    do {
      piVar16 = piVar6 + 7;
      piVar6 = (int *)*piVar6;
      iVar3 = iVar3 + *piVar16;
    } while (piVar6 != (int *)0x0);
    iVar3 = 0x100000 - iVar3;
  }
  iVar7 = param_3 * param_2;
  if (iVar7 - iVar3 != 0 && iVar3 <= iVar7) {
    FUN_0c45f594(2,0x2cc1dd50,0x2cc1dd34);
    return (int *)0x0;
  }
  uVar8 = param_3 & 0xffff | param_2 << 0x10;
  func_0x0c595e00(&uStack_68,0,0x1c);
  iStack_70 = param_2 + -1;
  iStack_6c = param_3 - 1;
  iStack_78 = 0;
  iStack_74 = 0;
  func_0x0c596dc0(auStack_4c,&iStack_78,param_4,0);
  puStack_80 = auStack_4c;
  iVar3 = (iStack_6c - iStack_74) + 1;
  iVar12 = iStack_70 - iStack_78;
  uStack_7c = 0;
  iVar3 = func_0x0c596660(iVar12 * iVar3 + iVar3);
  iVar12 = iVar12 + 1;
  if (iVar3 == 0) {
    FUN_0c45f594(2,0x2cc1dd50,0x2cc1dd60);
    return (int *)0x0;
  }
  iVar11 = iVar3;
  iVar15 = iStack_74;
  if (iStack_74 <= iStack_6c) {
    do {
      func_0x0c595e00(iVar11,0xff,iVar12);
      func_0x0c596b28(&puStack_80,iVar11,iStack_78,iVar15,iVar12);
      iVar15 = iVar15 + 1;
      iVar11 = iVar11 + iVar12;
    } while (iVar15 <= iStack_6c);
  }
  func_0x0c595d50(auStack_4c);
  uStack_68._0_2_ = CONCAT11(0xe,(undefined1)uStack_68);
  uVar9 = (uVar8 * 0x5bd1e995 ^ uVar8 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
  iStack_60 = 0;
  uVar13 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (uVar9 ^ 0xde8f4ca8) * 0x5bd1e995;
  uVar14 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
  uVar13 = *(uint *)(param_1 + 8);
  iStack_64 = CONCAT22((short)param_3,(short)param_2);
  uVar14 = uVar14 ^ uVar14 >> 0xf;
  iStack_5c = iVar7;
  iStack_58 = iVar3;
  if (uVar13 == 0) {
    iVar3 = 0;
  }
  else {
    uVar1 = uVar13 - 1;
    uVar9 = uVar13 & uVar1;
    if (uVar9 == 0) {
      uVar23 = uVar14 & uVar1;
    }
    else {
      uVar23 = uVar14;
      if (uVar13 <= uVar14) {
        uVar23 = uVar14 - uVar13 * (uVar14 / uVar13);
      }
    }
    iVar3 = uVar23 << 2;
    piVar6 = *(int **)(*(int *)(param_1 + 4) + uVar23 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      if (uVar9 == 0) {
        do {
          in_r12 = uVar8;
          if (uVar14 == piVar6[1]) {
            uVar9 = piVar6[2];
            piVar16 = piVar6 + 2;
            if (piVar6[3] == param_4 && uVar9 == uVar8) goto LAB_0c4b3446;
          }
          else if ((piVar6[1] & uVar1) != uVar23) break;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar6[1];
          if (uVar14 == uVar1) {
            uVar9 = piVar6[2];
            piVar16 = piVar6 + 2;
            if (param_4 == piVar6[3] && uVar8 == uVar9) goto LAB_0c4b3446;
          }
          else {
            if (uVar13 <= uVar1) {
              uVar9 = uVar1 / uVar13;
              uVar1 = uVar1 - uVar13 * uVar9;
            }
            if (uVar23 != uVar1) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
  }
  piVar6 = (int *)FUN_0c9c1e5c(0x30);
  piVar16 = piVar6 + 2;
  if (piVar16 != (int *)0x0) {
    uVar9 = 0;
    piVar6[2] = uVar8;
    piVar6[4] = 0;
    piVar6[5] = 0;
    piVar6[6] = 0;
    piVar6[7] = 0;
    piVar6[8] = 0;
    piVar6[9] = 0;
    piVar6[3] = param_4;
    piVar6[10] = 0;
  }
  fVar20 = *(float *)(param_1 + 0x14);
  fVar22 = (float)(*(int *)(param_1 + 0x10) + 1);
  fVar21 = (float)uVar13 * fVar20;
  piVar6[1] = uVar14;
  *piVar6 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (uVar13 == 0) {
      uVar8 = 1;
      goto LAB_0c4b347e;
    }
    iVar7 = *(int *)(param_1 + 4);
  }
  else {
    uVar8 = uVar13 * 2;
    if (uVar13 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c4b347e:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar1 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar1 < uVar8) {
      uVar1 = uVar8;
    }
    if (uVar1 == 1) {
      uVar13 = *(uint *)(param_1 + 8);
      if (uVar13 < 2) {
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar3 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar2;
        if (iVar3 != 0) {
          uVar1 = 2;
LAB_0c4b34c8:
          FUN_0c9c1eac(iVar3,*(int *)(param_1 + 8) << 2);
          puVar2 = *(undefined4 **)(param_1 + 4);
          goto LAB_0c4b34d2;
        }
        uVar1 = 2;
        *puVar2 = 0;
        *(undefined4 *)(param_1 + 8) = 2;
LAB_0c4b34e4:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar2 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (iVar3 == uVar1 * 4) break;
          puVar2 = *(undefined4 **)(param_1 + 4);
        }
        piVar10 = *(int **)(param_1 + 0xc);
        if (piVar10 != (int *)0x0) {
          uVar8 = uVar1 - 1;
          uVar13 = piVar10[1];
          if ((uVar8 & uVar1) == 0) {
LAB_0c4b37b4:
            *(uint *)(*(int *)(param_1 + 4) + (uVar13 & uVar8) * 4) = param_1 + 0xc;
            uVar13 = uVar13 & uVar8;
            piVar4 = (int *)*piVar10;
            while (piVar5 = piVar4, piVar5 != (int *)0x0) {
              uVar9 = uVar8 & piVar5[1];
              if (uVar9 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar9 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
                  **(int **)(*(int *)(param_1 + 4) + uVar9 * 4) = (int)piVar5;
                  uVar9 = uVar13;
                  piVar5 = piVar10;
                }
              }
              uVar13 = uVar9;
              piVar10 = piVar5;
              piVar4 = (int *)*piVar5;
            }
          }
          else {
            if (uVar1 <= uVar13) {
              uVar13 = uVar13 - uVar1 * (uVar13 / uVar1);
            }
            *(uint *)(*(int *)(param_1 + 4) + uVar13 * 4) = param_1 + 0xc;
            for (piVar4 = (int *)*piVar10; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              uVar8 = piVar4[1];
              if (uVar1 <= uVar8) {
                uVar8 = uVar8 - uVar1 * (uVar8 / uVar1);
              }
              if (uVar13 != uVar8) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar8 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(param_1 + 4) + uVar8 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 4) + uVar8 * 4) = piVar4;
                  uVar8 = uVar13;
                  piVar4 = piVar10;
                }
              }
              piVar10 = piVar4;
              uVar13 = uVar8;
            }
          }
        }
        goto LAB_0c4b3574;
      }
      uVar1 = 2;
      uVar8 = 1;
LAB_0c4b35f4:
      if (uVar13 <= uVar1) goto LAB_0c4b3578;
      fVar20 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x10) / *(float *)(param_1 + 0x14),0x20,
                                 1,0);
      uVar23 = (uint)(0.0 < fVar20) * (int)fVar20;
      if ((2 < uVar13) && (uVar8 = uVar13 - 1, (uVar8 & uVar13) == 0)) {
        if (1 < uVar23) {
          uVar8 = 0x20 - LZCOUNT(uVar23 - 1);
          uVar23 = 1 << (uVar8 & 0xff);
          if (uVar1 < uVar23) goto LAB_0c4b3642;
          goto LAB_0c4b3646;
        }
        uVar8 = uVar23;
        if (uVar23 <= uVar1) goto LAB_0c4b371a;
        uVar1 = 1;
LAB_0c4b364e:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar1 * 4);
        iVar3 = *(int *)(param_1 + 4);
        *(undefined4 **)(param_1 + 4) = puVar2;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 8) = uVar1;
        }
        else {
          FUN_0c9c1eac(iVar3,*(int *)(param_1 + 8) << 2);
          puVar2 = *(undefined4 **)(param_1 + 4);
          *(uint *)(param_1 + 8) = uVar1;
        }
        uVar8 = 0;
        *puVar2 = 0;
        if (uVar1 == 1) {
          piVar10 = *(int **)(param_1 + 0xc);
          if (piVar10 != (int *)0x0) {
            uVar13 = piVar10[1];
LAB_0c4b3888:
            *(uint *)(*(int *)(param_1 + 4) + (uVar13 & uVar8) * 4) = param_1 + 0xc;
            uVar13 = uVar13 & uVar8;
            piVar4 = (int *)*piVar10;
            while (piVar5 = piVar4, piVar5 != (int *)0x0) {
              uVar9 = uVar8 & piVar5[1];
              if (uVar9 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar9 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
                  **(int **)(*(int *)(param_1 + 4) + uVar9 * 4) = (int)piVar5;
                  uVar9 = uVar13;
                  piVar5 = piVar10;
                }
              }
              uVar13 = uVar9;
              piVar10 = piVar5;
              piVar4 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 4) + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar1 * 4 != iVar3);
          piVar10 = *(int **)(param_1 + 0xc);
          if (piVar10 != (int *)0x0) {
            uVar8 = uVar1 - 1;
            uVar13 = piVar10[1];
            if ((uVar1 & uVar8) == 0) goto LAB_0c4b3888;
            if (uVar1 <= uVar13) {
              uVar13 = uVar13 - uVar1 * (uVar13 / uVar1);
            }
            *(uint *)(*(int *)(param_1 + 4) + uVar13 * 4) = param_1 + 0xc;
            for (piVar4 = (int *)*piVar10; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              uVar8 = piVar4[1];
              if (uVar1 <= uVar8) {
                uVar8 = uVar8 - uVar1 * (uVar8 / uVar1);
              }
              if (uVar8 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 4) + uVar8 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar4;
                  *piVar4 = **(int **)(*(int *)(param_1 + 4) + uVar8 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 4) + uVar8 * 4) = piVar4;
                  uVar8 = uVar13;
                  piVar4 = piVar10;
                }
              }
              piVar10 = piVar4;
              uVar13 = uVar8;
            }
          }
        }
        goto LAB_0c4b3574;
      }
      uVar23 = FUN_0c9b1a94(uVar23);
      if (uVar1 < uVar23) {
LAB_0c4b3642:
        uVar1 = uVar23;
        if (uVar13 <= uVar23) goto LAB_0c4b3574;
LAB_0c4b3646:
        if (0x3fffffff < uVar1) {
LAB_0c4b38e6:
          cVar19 = SBORROW4(uVar1,0x40000000);
          cVar18 = uVar1 == 0x40000000;
          cVar17 = (int)(uVar1 + 0xc0000000) < 0;
          uVar13 = 0xc4b38eb;
          uVar24 = FUN_0ca47fd4();
          if ((bool)cVar18 || cVar17 != cVar19) goto LAB_0c4b39b0;
          if ((int)piVar6 < 0xc2) goto LAB_0c4b3994;
          uVar1 = *(uint *)((int)uVar24 + 8);
          if (uVar1 == 0) {
            return (int *)0x0;
          }
          in_r12 = uVar9 & 0xffff | (int)((ulonglong)uVar24 >> 0x20) << 0x10;
          uVar13 = (uVar8 * 0x5bd1e995 ^ uVar8 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                   ((in_r12 * 0x5bd1e995 ^ in_r12 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
                   0x5bd1e995;
          uVar9 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
          uVar14 = uVar1 - 1;
          uVar9 = uVar9 ^ uVar9 >> 0xf;
          if ((uVar1 & uVar14) == 0) {
            uVar13 = uVar9 & uVar14;
          }
          else {
            uVar13 = uVar9;
            if (uVar1 <= uVar9) {
              uVar13 = uVar9 - uVar1 * (uVar9 / uVar1);
            }
          }
          piVar6 = *(int **)(*(int *)((int)uVar24 + 4) + uVar13 * 4);
          if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
            if ((uVar1 & uVar14) != 0) {
              uVar14 = piVar6[1];
              if (uVar9 == uVar14) goto LAB_0c4b397a;
              do {
                if (uVar1 <= uVar14) {
                  uVar14 = uVar14 - uVar1 * (uVar14 / uVar1);
                }
                if (uVar13 != uVar14) {
                  return (int *)0x0;
                }
                while( true ) {
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) {
                    return (int *)0x0;
                  }
                  uVar14 = piVar6[1];
                  if (uVar9 != uVar14) break;
LAB_0c4b397a:
                  if (uVar8 == piVar6[3] && in_r12 == piVar6[2]) goto LAB_0c4b398a;
                }
              } while( true );
            }
            do {
              uVar24 = CONCAT44(uVar14,piVar6);
              uVar14 = uVar14 & piVar6[1];
              if (uVar9 == piVar6[1]) {
                param_1 = piVar6[2];
                cVar18 = piVar6[3] == uVar8;
LAB_0c4b39b0:
                piVar6 = (int *)uVar24;
                if (cVar18 != '\0') {
                  cVar18 = param_1 == in_r12;
                }
                if (cVar18 != '\0') {
LAB_0c4b398a:
                  return piVar6 + 4;
                }
              }
              else {
LAB_0c4b3994:
                if (uVar13 != uVar14) {
                  return (int *)0x0;
                }
              }
              uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
              piVar6 = (int *)*(undefined4 *)uVar24;
            } while (piVar6 != (int *)0x0);
          }
          return piVar6;
        }
        goto LAB_0c4b364e;
      }
LAB_0c4b371a:
      if (uVar1 != 0) goto LAB_0c4b3646;
      iVar3 = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 8) = 0;
        iVar7 = 0;
      }
      else {
        FUN_0c9c1eac(iVar3,*(int *)(param_1 + 8) << 2);
        iVar7 = *(int *)(param_1 + 4);
        *(undefined4 *)(param_1 + 8) = 0;
      }
      uVar13 = 0;
    }
    else {
      uVar8 = uVar1 - 1;
      if ((uVar8 & uVar1) != 0) {
        uVar1 = FUN_0c9b1a94(uVar1);
      }
      uVar13 = *(uint *)(param_1 + 8);
      if (uVar1 <= uVar13) goto LAB_0c4b35f4;
      if (0x3fffffff < uVar1) goto LAB_0c4b38e6;
      puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar1 << 2);
      iVar3 = *(int *)(param_1 + 4);
      *(undefined4 **)(param_1 + 4) = puVar2;
      if (iVar3 != 0) goto LAB_0c4b34c8;
LAB_0c4b34d2:
      uVar8 = 0;
      *(uint *)(param_1 + 8) = uVar1;
      *puVar2 = 0;
      if (uVar1 != 1) {
        puVar2 = *(undefined4 **)(param_1 + 4);
        goto LAB_0c4b34e4;
      }
      piVar10 = *(int **)(param_1 + 0xc);
      if (piVar10 != (int *)0x0) {
        uVar13 = piVar10[1];
        goto LAB_0c4b37b4;
      }
LAB_0c4b3574:
      uVar13 = *(uint *)(param_1 + 8);
LAB_0c4b3578:
      iVar7 = *(int *)(param_1 + 4);
      if ((uVar13 - 1 & uVar13) == 0) {
        uVar14 = uVar14 & uVar13 - 1;
      }
      else if (uVar13 <= uVar14) {
        iVar3 = (uVar14 - uVar13 * (uVar14 / uVar13)) * 4;
        piVar10 = *(int **)(iVar7 + iVar3);
        goto joined_r0x0c4b359a;
      }
    }
    iVar3 = uVar14 << 2;
  }
  piVar10 = *(int **)(iVar7 + iVar3);
joined_r0x0c4b359a:
  if (piVar10 == (int *)0x0) {
    iVar12 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = piVar6;
    *piVar6 = iVar12;
    *(undefined4 **)(iVar7 + iVar3) = (undefined4 *)(param_1 + 0xc);
    if (*piVar6 != 0) {
      uVar8 = *(uint *)(*piVar6 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar8 = uVar8 & uVar13 - 1;
      }
      else if (uVar13 <= uVar8) {
        uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
      }
      *(int **)(*(int *)(param_1 + 4) + uVar8 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar10;
    *piVar10 = (int)piVar6;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c4b3446:
  piVar16[2] = uStack_68;
  piVar16[3] = iStack_64;
  piVar16[4] = iStack_60;
  piVar16[5] = iStack_5c;
  piVar16[6] = iStack_58;
  piVar16[7] = iStack_54;
  piVar16[8] = iStack_50;
  return (int *)0x1;
}


