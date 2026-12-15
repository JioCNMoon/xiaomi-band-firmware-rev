// FUN_0c4c5158 @ 0xc4c5158  (thumb)

int FUN_0c4c5158(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 extraout_r1_01;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uStack_64;
  undefined8 uStack_60;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  
  piVar17 = *(int **)(param_1 + 0xc);
  piVar11 = piVar17;
  if (piVar17 != (int *)0x0) {
LAB_0c4c5172:
    if (param_4 < (uint)piVar11[4]) {
      piVar11 = (int *)*piVar11;
    }
    else {
      if (param_4 <= (uint)piVar11[4]) {
        piVar11 = (int *)(param_1 + 0xc);
        bVar25 = param_4 <= (uint)piVar17[4];
        if (!bVar25 || piVar17[4] == param_4) goto LAB_0c4c541a;
        while (piVar22 = (int *)*piVar17, piVar11 = piVar17, piVar22 != (int *)0x0) {
          while (bVar25 = param_4 <= (uint)piVar22[4], piVar17 = piVar22,
                (uint)piVar22[4] <= param_4) {
LAB_0c4c541a:
            if (bVar25) {
              if (*piVar11 == 0) goto LAB_0c4c5426;
              piVar22 = (int *)(*piVar11 + 0x10);
              goto LAB_0c4c5520;
            }
            piVar22 = (int *)piVar17[1];
            piVar11 = piVar17 + 1;
            if (piVar22 == (int *)0x0) goto LAB_0c4c5426;
          }
        }
LAB_0c4c5426:
        piVar21 = (int *)FUN_0c9c1e5c(0x20);
        piVar22 = piVar21 + 4;
        if (piVar22 != (int *)0x0) {
          piVar21[4] = param_4;
          piVar21[5] = 0;
          piVar21[6] = 0;
          piVar21[7] = 0;
        }
        piVar21[2] = (int)piVar17;
        *piVar21 = 0;
        piVar21[1] = 0;
        *piVar11 = (int)piVar21;
        iVar12 = **(int **)(param_1 + 8);
        if (iVar12 != 0) {
          *(int *)(param_1 + 8) = iVar12;
          piVar21 = (int *)*piVar11;
        }
        piVar11 = *(int **)(param_1 + 0xc);
        bVar25 = piVar21 == piVar11;
        if (bVar25) {
          iVar12 = 1;
        }
        uVar10 = (undefined1)iVar12;
        if (!bVar25) {
          uVar10 = 0;
        }
        *(undefined1 *)(piVar21 + 3) = uVar10;
        if (!bVar25) {
          while (piVar17 = (int *)piVar21[2], (char)piVar17[3] == '\0') {
            piVar18 = (int *)piVar17[2];
            piVar4 = (int *)*piVar18;
            if (piVar17 == piVar4) {
              piVar4 = (int *)piVar18[1];
              if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
                if ((int *)*piVar17 != piVar21) {
                  piVar11 = (int *)piVar17[1];
                  iVar12 = *piVar11;
                  piVar17[1] = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar17;
                    piVar18 = (int *)piVar17[2];
                  }
                  piVar11[2] = (int)piVar18;
                  piVar21 = (int *)*piVar18;
                  if (piVar17 == piVar21) {
                    *piVar18 = (int)piVar11;
                  }
                  if (piVar17 != piVar21) {
                    piVar18[1] = (int)piVar11;
                  }
                  *piVar11 = (int)piVar17;
                  piVar17[2] = (int)piVar11;
                  piVar18 = (int *)piVar11[2];
                  piVar17 = piVar11;
                }
                *(undefined1 *)(piVar17 + 3) = 1;
                iVar12 = *piVar18;
                *(undefined1 *)(piVar18 + 3) = 0;
                iVar7 = *(int *)(iVar12 + 4);
                *piVar18 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar18;
                }
                piVar17 = (int *)piVar18[2];
                *(int **)(iVar12 + 8) = piVar17;
                piVar11 = (int *)*piVar17;
                if (piVar11 == piVar18) {
                  *piVar17 = iVar12;
                }
                if (piVar11 != piVar18) {
                  piVar17[1] = iVar12;
                }
                *(int **)(iVar12 + 4) = piVar18;
                piVar18[2] = iVar12;
                break;
              }
            }
            else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if ((int *)*piVar17 == piVar21) {
                iVar12 = piVar21[1];
                *piVar17 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar17;
                  piVar18 = (int *)piVar17[2];
                }
                piVar21[2] = (int)piVar18;
                piVar11 = (int *)*piVar18;
                if (piVar17 == piVar11) {
                  *piVar18 = (int)piVar21;
                }
                if (piVar17 != piVar11) {
                  piVar18[1] = (int)piVar21;
                }
                piVar21[1] = (int)piVar17;
                piVar17[2] = (int)piVar21;
                piVar18 = (int *)piVar21[2];
                piVar17 = piVar21;
              }
              *(undefined1 *)(piVar17 + 3) = 1;
              piVar11 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar12 = *piVar11;
              piVar18[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar18;
              }
              puVar23 = (undefined4 *)piVar18[2];
              piVar11[2] = (int)puVar23;
              piVar17 = (int *)*puVar23;
              if (piVar17 == piVar18) {
                *puVar23 = piVar11;
              }
              if (piVar17 != piVar18) {
                puVar23[1] = piVar11;
              }
              *piVar11 = (int)piVar18;
              piVar18[2] = (int)piVar11;
              break;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar11 == piVar18;
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar21 = piVar18;
            if (piVar11 == piVar18) break;
          }
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c4c5520:
        iVar12 = piVar22[1];
        iVar7 = piVar22[2];
        while( true ) {
          if (iVar7 == iVar12) {
            piVar17 = *(int **)(param_1 + 0xc);
            piVar22 = piVar17;
            goto joined_r0x0c4c53c2;
          }
          iVar2 = FUN_0c4d9424(iVar12,param_3);
          if (iVar2 != 0) break;
          iVar12 = iVar12 + 8;
        }
        return iVar2;
      }
      piVar11 = (int *)piVar11[1];
    }
    piVar22 = piVar17;
    if (piVar11 == (int *)0x0) goto LAB_0c4c5186;
    goto LAB_0c4c5172;
  }
  goto LAB_0c4c5194;
joined_r0x0c4c53c2:
  while (piVar17 != (int *)0x0) {
LAB_0c4c5186:
    if (param_4 < (uint)piVar17[4]) {
      piVar17 = (int *)*piVar17;
    }
    else {
      uVar1 = param_4;
      if (param_4 <= (uint)piVar17[4]) goto LAB_0c4c53cc;
      piVar17 = (int *)piVar17[1];
    }
  }
LAB_0c4c5194:
  uVar1 = FUN_0c4c1a84(param_2,param_4);
  piVar11 = (int *)(param_1 + 0xc);
  piVar22 = (int *)*piVar11;
  piVar17 = piVar11;
  if (piVar22 != (int *)0x0) {
LAB_0c4c53cc:
    piVar11 = (int *)(param_1 + 0xc);
    uVar5 = piVar22[4];
    bVar25 = uVar5 <= uVar1;
    piVar17 = piVar22;
    if (bVar25) goto LAB_0c4c53ea;
    while (piVar11 = piVar22, piVar22 = (int *)*piVar11, piVar17 = piVar11, piVar22 != (int *)0x0) {
      while( true ) {
        uVar5 = piVar22[4];
        bVar25 = uVar5 <= uVar1;
        piVar17 = piVar22;
        if (!bVar25) break;
LAB_0c4c53ea:
        if (!bVar25 || uVar1 == uVar5) {
          iVar12 = *piVar11;
          if (iVar12 == 0) goto LAB_0c4c51ae;
          piVar21 = (int *)(iVar12 + 0x10);
          piVar22 = *(int **)(iVar12 + 0x18);
          piVar11 = *(int **)(iVar12 + 0x1c);
          if (piVar11 <= piVar22) goto LAB_0c4c52a2;
          goto LAB_0c4c556e;
        }
        piVar22 = (int *)piVar17[1];
        piVar11 = piVar17 + 1;
        if (piVar22 == (int *)0x0) goto LAB_0c4c51ae;
      }
    }
  }
LAB_0c4c51ae:
  piStack_2c = piVar11;
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  piVar21 = piVar11 + 4;
  if (piVar21 != (int *)0x0) {
    piVar11[4] = uVar1;
    piVar11[5] = 0;
    piVar11[6] = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar17;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piStack_2c = (int)piVar11;
  iVar12 = **(int **)(param_1 + 8);
  piVar22 = piVar11;
  if (iVar12 != 0) {
    *(int *)(param_1 + 8) = iVar12;
    piVar22 = (int *)*piStack_2c;
  }
  piVar18 = *(int **)(param_1 + 0xc);
  bVar25 = piVar18 == piVar22;
  if (bVar25) {
    iVar12 = 1;
  }
  uVar10 = (undefined1)iVar12;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar13 = (int *)piVar4[2];
      piVar6 = (int *)*piVar13;
      if (piVar4 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (piVar22 != (int *)*piVar4) {
            piVar22 = (int *)piVar4[1];
            iVar12 = *piVar22;
            piVar4[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar4;
              piVar13 = (int *)piVar4[2];
            }
            piVar22[2] = (int)piVar13;
            piVar18 = (int *)*piVar13;
            if (piVar4 == piVar18) {
              *piVar13 = (int)piVar22;
            }
            if (piVar4 != piVar18) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar4;
            piVar4[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar4 = piVar22;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar12 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar7 = *(int *)(iVar12 + 4);
          *piVar13 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar12 + 8) = piVar22;
          piVar18 = (int *)*piVar22;
          if (piVar18 == piVar13) {
            *piVar22 = iVar12;
          }
          if (piVar18 != piVar13) {
            piVar22[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar13;
          piVar13[2] = iVar12;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar18 = (int *)*piVar4;
        if (piVar22 == piVar18) {
          iVar12 = piVar18[1];
          *piVar4 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar4;
            piVar13 = (int *)piVar4[2];
          }
          piVar18[2] = (int)piVar13;
          piVar22 = (int *)*piVar13;
          if (piVar4 == piVar22) {
            *piVar13 = (int)piVar18;
          }
          if (piVar4 != piVar22) {
            piVar13[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar4;
          piVar4[2] = (int)piVar18;
          piVar13 = (int *)piVar18[2];
          piVar4 = piVar18;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar22;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar23 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar23;
        piVar18 = (int *)*puVar23;
        if (piVar18 == piVar13) {
          *puVar23 = piVar22;
        }
        if (piVar18 != piVar13) {
          puVar23[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar18 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar22 = piVar13;
    } while (piVar18 != piVar13);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  piVar22 = (int *)piVar11[6];
  piVar11 = (int *)piVar11[7];
  if (piVar22 < piVar11) {
LAB_0c4c556e:
    if (piVar22 != (int *)0x0) {
      *piVar22 = *param_3;
      iVar12 = param_3[1];
      piVar22[1] = iVar12;
      if (iVar12 != 0) {
        piVar11 = (int *)(iVar12 + 4);
        do {
          ExclusiveAccess(piVar11);
          bVar25 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar25);
        *piVar11 = *piVar11 + 1;
      }
    }
    piVar21[2] = (int)(piVar22 + 2);
    goto LAB_0c4c5592;
  }
LAB_0c4c52a2:
  iVar12 = (int)piVar22 - piVar21[1];
  uVar1 = (iVar12 >> 3) + 1;
  if (0x1fffffff < uVar1) {
    uVar24 = 0xc4c56b5;
    uVar26 = FUN_0ca47fd4();
    uVar3 = (undefined4)uVar26;
    iStack_50 = (int)param_3 + 0xc5;
    uStack_54 = (uint)((ulonglong)uVar26 >> 0x31);
    uVar15 = *unaff_r4;
    uVar16 = unaff_r4[1];
    iStack_4c = iVar12;
    puStack_48 = (undefined1 *)&iStack_30;
    iStack_44 = param_1;
    uStack_40 = param_2;
    piStack_3c = piVar21;
    piStack_38 = piVar17;
    uStack_34 = uVar24;
    puVar23 = (undefined4 *)FUN_0c4c1a10();
    if ((puVar23 == (undefined4 *)0x0) || (iVar12 = FUN_0c4c0ef4(*puVar23,puVar23[1]), iVar12 != 0))
    {
      return 0;
    }
    iVar12 = FUN_0c4c476c(uVar3);
    uVar26 = FUN_0c4c16a4(uVar3,0x2cd026e8,*puVar23,puVar23[1],0x2cd026e8);
    uVar20 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar27 = FUN_0c4c1938(uVar3,&uStack_64,(int)uVar26,uVar20);
    uVar24 = (undefined4)((ulonglong)uVar27 >> 0x20);
    if ((int)uVar27 != 0) {
      uVar27 = FUN_0c4db260(iVar12);
      uVar24 = (undefined4)((ulonglong)uVar27 >> 0x20);
      if (((int)uVar27 != 0) && (0 < *(int *)(iVar12 + 0x3c))) {
        uVar1 = (*(int *)(iVar12 + 0x3c) + *(int *)(iVar12 + 0x38)) - 1;
        iVar7 = *(int *)(*(int *)(iVar12 + 0x2c) + (uVar1 >> 9) * 4);
        uVar24 = FUN_0c4dbc1c(iVar12);
        FUN_0c4c5158(puVar23,uVar3,iVar7 + (uVar1 & 0x1ff) * 8,uVar24);
        uVar24 = extraout_r1_00;
        if (uStack_64 != 0) {
          uVar1 = 0;
          do {
            uVar24 = FUN_0c4c1a74(uVar3,uVar1);
            uVar5 = (*(int *)(iVar12 + 0x3c) + *(int *)(iVar12 + 0x38)) - 1;
            FUN_0c4c5158(puVar23,uVar3,
                         *(int *)(*(int *)(iVar12 + 0x2c) + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8,
                         uVar24);
            FUN_0c4c1a94(uVar3,uVar24);
            uVar1 = uVar1 + 1;
            uVar24 = extraout_r1_01;
          } while (uVar1 < uStack_64);
        }
      }
    }
    FUN_0c4c1044(uVar3,uVar24,(int)uVar26,uVar20);
    if (iStack_30 == 1) {
      uVar26 = FUN_0c4c1a00(*piStack_2c,piStack_2c[1],uRam20103ee0);
      puVar9 = (undefined4 *)uVar26;
      if (puVar9 != (undefined4 *)0x0) {
        uVar26 = FUN_0c4c1a20(uVar3,(int)((ulonglong)uVar26 >> 0x20),*puVar9,puVar9[1]);
        goto LAB_0c4c5776;
      }
    }
    else if (1 < iStack_30) {
      uVar26 = FUN_0c4c1768(uVar3);
      iVar12 = iStack_30;
      iVar7 = 0;
      piVar11 = piStack_2c + -2;
      do {
        uVar27 = FUN_0c4c1a00(piVar11[2],piVar11[3],uRam20103ee0);
        puVar9 = (undefined4 *)uVar27;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_0c4c1a20(uVar3,(int)((ulonglong)uVar27 >> 0x20),*puVar9,puVar9[1]);
          FUN_0c4c2310(uVar3,extraout_r1,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),iVar7);
        }
        iVar7 = iVar7 + 1;
        piVar11 = piVar11 + 2;
      } while (iVar12 != iVar7);
      goto LAB_0c4c5776;
    }
    uVar26 = 0x200000000;
LAB_0c4c5776:
    uVar24 = *puVar23;
    uVar20 = puVar23[1];
    uStack_60 = uVar26;
    iVar12 = FUN_0c4c0f0c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    if (iVar12 == 0) {
      piStack_2c = (int *)&uStack_60;
    }
    uVar26 = FUN_0c4c19b0(uVar3,iStack_30,uVar15,uVar16,uVar24,uVar20,iStack_30,piStack_2c);
    FUN_0c4c1044(uVar3,(int)((ulonglong)uVar26 >> 0x20),(int)uStack_60,uStack_60._4_4_);
    return (int)uVar26;
  }
  uVar8 = (int)piVar11 - piVar21[1];
  uVar5 = (int)uVar8 >> 3;
  if (uVar8 < 0x7ffffff1) {
    if (uVar5 * 2 < uVar1) {
      iVar7 = iVar12 + 8;
      goto LAB_0c4c52d2;
    }
    if ((uVar5 & 0x7fffffff) != 0) {
      iVar7 = uVar5 << 4;
      goto LAB_0c4c52d2;
    }
    iVar2 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = -8;
LAB_0c4c52d2:
    iVar2 = FUN_0c9c1e5c(iVar7);
    iVar7 = iVar2 + iVar7;
  }
  puVar23 = (undefined4 *)(iVar2 + iVar12);
  if (puVar23 != (undefined4 *)0x0) {
    *(int *)(iVar2 + iVar12) = *param_3;
    iVar12 = param_3[1];
    puVar23[1] = iVar12;
    if (iVar12 != 0) {
      piVar11 = (int *)(iVar12 + 4);
      do {
        ExclusiveAccess(piVar11);
        bVar25 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar25);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar19 = piVar21[1];
  iVar2 = piVar21[2];
  puVar9 = puVar23;
  iVar12 = iVar2;
  if (iVar2 == iVar19) {
    piVar21[1] = (int)puVar23;
    piVar21[2] = (int)(puVar23 + 2);
    piStack_2c = (int *)piVar21[3];
    piVar21[3] = iVar7;
LAB_0c4c562c:
    if (iVar19 == 0) goto LAB_0c4c5592;
  }
  else {
    do {
      iVar14 = iVar12;
      puVar9[-2] = *(undefined4 *)(iVar14 + -8);
      *(undefined4 *)(iVar14 + -8) = 0;
      uVar3 = *(undefined4 *)(iVar14 + -4);
      *(undefined4 *)(iVar14 + -4) = 0;
      puVar9[-1] = uVar3;
      puVar9 = puVar9 + -2;
      iVar12 = iVar14 + -8;
    } while (iVar19 != iVar14 + -8);
    iVar19 = piVar21[1];
    piVar21[1] = ~(iVar2 - iVar14 & 0xfffffff8U ^ 7) + (int)puVar23;
    iVar12 = piVar21[2];
    piVar21[2] = (int)(puVar23 + 2);
    piStack_2c = (int *)piVar21[3];
    piVar21[3] = iVar7;
    iStack_30 = iVar2;
    if (iVar19 == iVar12) goto LAB_0c4c562c;
    do {
      while( true ) {
        piVar11 = *(int **)(iVar12 + -4);
        iVar12 = iVar12 + -8;
        if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0))
        break;
        if (iVar12 == iVar19) goto LAB_0c4c53a4;
      }
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c9c1c5c(piVar11);
    } while (iVar12 != iVar19);
  }
LAB_0c4c53a4:
  FUN_0c9c1eac(iVar19,(int)piStack_2c - iVar19);
LAB_0c4c5592:
  iVar12 = (**(code **)(*(int *)*param_3 + 0x10))();
  if (iVar12 == 0) {
    piVar11 = *(int **)(*param_3 + 4);
    uVar3 = *(undefined4 *)(*param_3 + 8);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar11 + 8);
    iVar12 = FUN_0c4c1a84(param_2,param_4);
    if (UNRECOVERED_JUMPTABLE != (code *)0xc4c35c5) {
                    /* WARNING: Could not recover jumptable at 0x0c4c55c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar12 = (*UNRECOVERED_JUMPTABLE)(piVar11,param_1,uVar3,iVar12);
      return iVar12;
    }
  }
  else {
    iVar12 = (**(code **)(*(int *)*param_3 + 0x10))();
    if (iVar12 == 1) {
      *(undefined1 *)(*(int *)(*param_3 + 4) + 0x18) = 1;
    }
  }
  return iVar12;
}


