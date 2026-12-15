// FUN_0c555a58 @ 0xc555a58  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c555a58(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *******pppppppiVar5;
  int *piVar6;
  int *piVar7;
  int *******pppppppiVar8;
  int ******ppppppiVar9;
  int ******ppppppiVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int iVar21;
  int *******pppppppiVar22;
  int *piVar23;
  int iVar24;
  bool bVar25;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int iStack_48;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  int iStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  piVar18 = (int *)param_1[10];
  piVar15 = param_1 + 0xb;
  if (param_1[0x28] != 0) {
    piVar4 = param_1 + 0x27;
    piVar1 = (int *)param_1[0x26];
    param_1[0x26] = (int)piVar4;
    *(undefined4 *)(param_1[0x27] + 8) = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    piVar6 = (int *)piVar1[1];
    if (piVar6 == (int *)0x0) {
      piVar6 = piVar1;
    }
    puVar2 = (undefined4 *)piVar6[2];
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
      if (piVar15 != piVar18) goto LAB_0c556122;
      FUN_0c553828();
      goto LAB_0c555b8e;
    }
    if (piVar6 == (int *)*puVar2) {
      *puVar2 = 0;
      piVar1 = (int *)piVar6[2];
      piVar7 = (int *)piVar1[1];
      while (piVar7 != (int *)0x0) {
        do {
          piVar1 = piVar7;
          piVar7 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar7 = (int *)piVar1[1];
      }
    }
    else {
      puVar2[1] = 0;
      piVar1 = (int *)piVar6[2];
      piVar7 = (int *)*piVar1;
      while (piVar7 != (int *)0x0) {
        do {
          piVar1 = piVar7;
          piVar7 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar7 = (int *)piVar1[1];
      }
    }
    if (piVar15 != piVar18) {
LAB_0c556122:
      uVar3 = piVar18[4];
      piVar6[4] = uVar3;
      piVar7 = (int *)param_1[0x27];
      piVar13 = piVar4;
      piVar17 = piVar4;
      piVar23 = piVar6;
      if (piVar7 == (int *)0x0) goto LAB_0c556154;
LAB_0c556136:
      uVar12 = piVar7[4];
      do {
        piVar17 = piVar7;
        piVar23 = piVar6;
        if (uVar3 < uVar12) {
          piVar16 = (int *)*piVar7;
          piVar13 = piVar7;
          if (piVar16 == (int *)0x0) goto LAB_0c556154;
        }
        else {
          piVar16 = (int *)piVar7[1];
          if (piVar16 == (int *)0x0) {
            piVar13 = piVar7 + 1;
            goto LAB_0c556154;
          }
        }
        uVar12 = piVar16[4];
        piVar7 = piVar16;
      } while( true );
    }
    FUN_0c553828();
LAB_0c5563c0:
    do {
      piVar4 = (int *)piVar1[2];
      piVar6 = piVar1;
joined_r0x0c5563e6:
      piVar1 = piVar4;
    } while (piVar1 != (int *)0x0);
    FUN_0c553828(piVar6);
  }
LAB_0c555a7a:
joined_r0x0c555a7c:
  if (piVar18 != piVar15) {
    piVar1 = (int *)FUN_0c9c1e5c(0x14);
    uVar3 = piVar18[4];
    piVar6 = (int *)param_1[0x27];
    piVar1[4] = uVar3;
    piVar4 = param_1 + 0x27;
    piVar7 = param_1 + 0x27;
    if (piVar6 != (int *)0x0) {
      uVar12 = piVar6[4];
      do {
        piVar7 = piVar6;
        if (uVar3 < uVar12) {
          piVar13 = (int *)*piVar6;
          piVar4 = piVar6;
          if (piVar13 == (int *)0x0) break;
        }
        else {
          piVar13 = (int *)piVar6[1];
          if (piVar13 == (int *)0x0) {
            piVar4 = piVar6 + 1;
            break;
          }
        }
        uVar12 = piVar13[4];
        piVar6 = piVar13;
      } while( true );
    }
    piVar1[2] = (int)piVar7;
    *piVar1 = 0;
    piVar1[1] = 0;
    *piVar4 = (int)piVar1;
    iVar14 = *(int *)param_1[0x26];
    if (iVar14 != 0) {
      param_1[0x26] = iVar14;
      piVar1 = (int *)*piVar4;
    }
    piVar6 = (int *)param_1[0x27];
    bVar25 = piVar6 == piVar1;
    if (bVar25) {
      iVar14 = 1;
    }
    uVar11 = (undefined1)iVar14;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar4 = (int *)piVar1[2];
        if ((char)piVar4[3] != '\0') break;
        piVar13 = (int *)piVar4[2];
        piVar7 = (int *)*piVar13;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar13[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar1) {
              piVar6 = (int *)piVar4[1];
              iVar14 = *piVar6;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar13 = (int *)piVar4[2];
              }
              piVar6[2] = (int)piVar13;
              piVar1 = (int *)*piVar13;
              if (piVar4 == piVar1) {
                *piVar13 = (int)piVar6;
              }
              if (piVar4 != piVar1) {
                piVar13[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar4;
              piVar4[2] = (int)piVar6;
              piVar13 = (int *)piVar6[2];
              piVar4 = piVar6;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar24 = *(int *)(iVar14 + 4);
            *piVar13 = iVar24;
            if (iVar24 != 0) {
              *(int **)(iVar24 + 8) = piVar13;
            }
            piVar6 = (int *)piVar13[2];
            *(int **)(iVar14 + 8) = piVar6;
            piVar1 = (int *)*piVar6;
            if (piVar1 == piVar13) {
              *piVar6 = iVar14;
            }
            if (piVar1 != piVar13) {
              piVar6[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar13;
            piVar13[2] = iVar14;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar1) {
            iVar14 = piVar1[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar13 = (int *)piVar4[2];
            }
            piVar1[2] = (int)piVar13;
            piVar6 = (int *)*piVar13;
            if (piVar4 == piVar6) {
              *piVar13 = (int)piVar1;
            }
            if (piVar4 != piVar6) {
              piVar13[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar4;
            piVar4[2] = (int)piVar1;
            piVar13 = (int *)piVar1[2];
            piVar4 = piVar1;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar6 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar14 = *piVar6;
          piVar13[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar13;
          }
          puVar2 = (undefined4 *)piVar13[2];
          piVar6[2] = (int)puVar2;
          piVar1 = (int *)*puVar2;
          if (piVar1 == piVar13) {
            *puVar2 = piVar6;
          }
          if (piVar1 != piVar13) {
            puVar2[1] = piVar6;
          }
          *piVar6 = (int)piVar13;
          piVar13[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar6 == piVar13;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar1 = piVar13;
      } while (piVar6 != piVar13);
    }
    param_1[0x28] = param_1[0x28] + 1;
    piVar6 = (int *)piVar18[1];
    if ((int *)piVar18[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar18[2];
        bVar25 = piVar18 == (int *)*piVar6;
        piVar18 = piVar6;
        if (bVar25) break;
        piVar18 = (int *)piVar6[2];
      } while (piVar6 != (int *)*piVar18);
    }
    else {
      do {
        piVar18 = piVar6;
        piVar6 = (int *)*piVar18;
      } while (piVar6 != (int *)0x0);
    }
    goto joined_r0x0c555a7c;
  }
LAB_0c555b8e:
  piVar18 = (int *)param_1[0x26];
joined_r0x0c555b94:
  if (param_1 + 0x27 != piVar18) {
    iVar14 = piVar18[4];
    pppppppiStack_50 = (int *******)&pppppppiStack_50;
    pppppppiVar22 = (int *******)(iVar14 + 0x88);
    pppppppiStack_4c = (int *******)&pppppppiStack_50;
    iStack_48 = 0;
    if (*(int ********)(iVar14 + 0x8c) != pppppppiVar22) {
      iVar24 = 0;
      pppppppiVar20 = *(int ********)(iVar14 + 0x8c);
      do {
        while (pppppppiVar8 = (int *******)pppppppiVar20[1], pppppppiVar5 = pppppppiVar22,
              pppppppiVar19 = pppppppiVar8, pppppppiVar20[2] == (int ******)0x0) {
          for (; pppppppiVar22 != pppppppiVar19; pppppppiVar19 = (int *******)pppppppiVar19[1]) {
            if (pppppppiVar19[2] != (int ******)0x0) {
              pppppppiVar5 = pppppppiVar19;
              if (pppppppiVar20 != pppppppiVar19) goto LAB_0c555bdc;
              goto LAB_0c555c28;
            }
            pppppppiVar5 = (int *******)pppppppiVar19[1];
          }
          if (pppppppiVar20 == pppppppiVar5) goto LAB_0c555c32;
LAB_0c555bdc:
          pppppppiVar19 = (int *******)*pppppppiVar5;
          iVar21 = 1;
          if (pppppppiVar19 != pppppppiVar20) {
            for (; pppppppiVar19 != pppppppiVar8; pppppppiVar8 = (int *******)pppppppiVar8[1]) {
              iVar21 = iVar21 + 1;
            }
            iVar21 = iVar21 + 1;
          }
          iStack_48 = iVar24 + iVar21;
          *(int *)(iVar14 + 0x90) = *(int *)(iVar14 + 0x90) - iVar21;
          ppppppiVar9 = pppppppiVar19[1];
          (*pppppppiVar20)[1] = (int *****)ppppppiVar9;
          *ppppppiVar9 = (int *****)*pppppppiVar20;
          pppppppiStack_50[1] = (int ******)pppppppiVar20;
          *pppppppiVar20 = (int ******)pppppppiStack_50;
          pppppppiVar19[1] = (int ******)&pppppppiStack_50;
          pppppppiStack_50 = pppppppiVar19;
          iVar24 = iStack_48;
LAB_0c555c28:
          if ((pppppppiVar22 == pppppppiVar5) ||
             (pppppppiVar20 = (int *******)pppppppiVar5[1],
             pppppppiVar22 == (int *******)pppppppiVar5[1])) goto LAB_0c555c32;
        }
        pppppppiVar20 = pppppppiVar8;
      } while (pppppppiVar22 != pppppppiVar8);
LAB_0c555c32:
      if (iVar24 != 0) {
        ppppppiVar9 = pppppppiStack_50[1];
        (*pppppppiStack_4c)[1] = (int *****)ppppppiVar9;
        *ppppppiVar9 = (int *****)*pppppppiStack_4c;
        iStack_48 = 0;
        pppppppiVar22 = pppppppiStack_4c;
        while ((int ********)pppppppiVar22 != &pppppppiStack_50) {
          pppppppiVar20 = (int *******)pppppppiVar22[1];
          FUN_0c9c1eac(pppppppiVar22,0x14);
          pppppppiVar22 = pppppppiVar20;
        }
      }
      iVar14 = piVar18[4];
    }
    if ((*(int *)(iVar14 + 0x84) == 0) && (*(int *)(iVar14 + 0x90) == 0)) {
      (**(code **)(*param_1 + 0x58))(param_1);
    }
    piVar15 = (int *)piVar18[1];
    if ((int *)piVar18[1] == (int *)0x0) {
      do {
        piVar15 = (int *)piVar18[2];
        bVar25 = piVar18 == (int *)*piVar15;
        piVar18 = piVar15;
        if (bVar25) break;
        piVar18 = (int *)piVar15[2];
      } while (piVar15 != (int *)*piVar18);
    }
    else {
      do {
        piVar18 = piVar15;
        piVar15 = (int *)*piVar18;
      } while (piVar15 != (int *)0x0);
    }
    goto joined_r0x0c555b94;
  }
  piVar18 = (int *)param_1[0xd];
  piVar15 = param_1 + 0xe;
  pppppppiStack_40 = (int *******)&pppppppiStack_3c;
  pppppppiStack_3c = (int *******)0x0;
  iStack_38 = 0;
  pppppppiVar22 = (int *******)&pppppppiStack_3c;
  if (piVar18 != piVar15) {
LAB_0c555dea:
    pppppppiVar20 = pppppppiVar22;
    pppppppiVar5 = (int *******)&pppppppiStack_3c;
    pppppppiVar19 = (int *******)&pppppppiStack_3c;
    if (pppppppiStack_3c == (int *******)0x0) goto LAB_0c555cfe;
LAB_0c555df2:
    ppppppiVar9 = pppppppiVar22[1];
    pppppppiVar19 = pppppppiVar22 + 1;
LAB_0c555df8:
    pppppppiVar5 = pppppppiVar22;
    if (ppppppiVar9 == (int ******)0x0) goto LAB_0c555cfe;
    piVar6 = (int *)piVar18[1];
    piVar1 = piVar18;
    if ((int *)piVar18[1] == (int *)0x0) goto LAB_0c555dd4;
LAB_0c555e06:
    do {
      piVar18 = piVar6;
      piVar6 = (int *)*piVar18;
    } while ((int *)*piVar18 != (int *)0x0);
    if (piVar15 != piVar18) {
      do {
        pppppppiVar22 = pppppppiVar20;
        if ((int ********)pppppppiVar20 == &pppppppiStack_3c) goto LAB_0c555dea;
        pppppppiVar8 = pppppppiStack_3c;
        pppppppiVar5 = (int *******)&pppppppiStack_3c;
        pppppppiVar19 = (int *******)&pppppppiStack_3c;
        if (pppppppiStack_3c != (int *******)0x0) {
          do {
            pppppppiVar22 = pppppppiVar8;
            pppppppiVar8 = (int *******)pppppppiVar22[1];
          } while ((int *******)pppppppiVar22[1] != (int *******)0x0);
          ppppppiVar9 = (int ******)piVar18[4];
          if (pppppppiVar22[4] < ppppppiVar9) goto LAB_0c555df2;
          bVar25 = ppppppiVar9 <= pppppppiStack_3c[4];
          pppppppiVar5 = pppppppiStack_3c;
          pppppppiVar22 = pppppppiStack_3c;
          if (!bVar25 || pppppppiStack_3c[4] == ppppppiVar9) goto LAB_0c555cec;
          while (pppppppiVar8 = (int *******)*pppppppiVar5, pppppppiVar19 = pppppppiVar5,
                pppppppiVar8 != (int *******)0x0) {
            while (bVar25 = ppppppiVar9 <= pppppppiVar8[4], pppppppiVar5 = pppppppiVar8,
                  pppppppiVar22 = pppppppiVar8, pppppppiVar8[4] <= ppppppiVar9) {
LAB_0c555cec:
              if (bVar25) {
                ppppppiVar9 = *pppppppiVar19;
                goto LAB_0c555df8;
              }
              pppppppiVar8 = (int *******)pppppppiVar22[1];
              pppppppiVar19 = pppppppiVar22 + 1;
              if (pppppppiVar8 == (int *******)0x0) {
                pppppppiVar5 = pppppppiVar22;
                pppppppiVar19 = pppppppiVar22 + 1;
                goto LAB_0c555cfe;
              }
            }
          }
        }
LAB_0c555cfe:
        pppppppiVar20 = (int *******)FUN_0c9c1e5c(0x14);
        pppppppiVar22 = pppppppiStack_40;
        ppppppiVar9 = (int ******)piVar18[4];
        *pppppppiVar20 = (int ******)0x0;
        pppppppiVar20[1] = (int ******)0x0;
        pppppppiVar20[4] = ppppppiVar9;
        pppppppiVar20[2] = (int ******)pppppppiVar5;
        *pppppppiVar19 = (int ******)pppppppiVar20;
        if ((int *******)*pppppppiStack_40 != (int *******)0x0) {
          pppppppiStack_40 = (int *******)*pppppppiStack_40;
          pppppppiVar20 = (int *******)*pppppppiVar19;
        }
        bVar25 = pppppppiStack_3c == pppppppiVar20;
        if (bVar25) {
          pppppppiVar22 = (int *******)0x1;
        }
        uVar11 = SUB41(pppppppiVar22,0);
        if (!bVar25) {
          uVar11 = 0;
        }
        *(undefined1 *)(pppppppiVar20 + 3) = uVar11;
        if (!bVar25) {
          do {
            pppppppiVar22 = (int *******)pppppppiVar20[2];
            if (*(char *)(pppppppiVar22 + 3) != '\0') break;
            pppppppiVar19 = (int *******)pppppppiVar22[2];
            pppppppiVar5 = (int *******)*pppppppiVar19;
            if (pppppppiVar22 == pppppppiVar5) {
              pppppppiVar5 = (int *******)pppppppiVar19[1];
              if ((pppppppiVar5 == (int *******)0x0) || (*(char *)(pppppppiVar5 + 3) != '\0')) {
                if ((int *******)*pppppppiVar22 != pppppppiVar20) {
                  pppppppiVar20 = (int *******)pppppppiVar22[1];
                  ppppppiVar9 = *pppppppiVar20;
                  pppppppiVar22[1] = ppppppiVar9;
                  if (ppppppiVar9 != (int ******)0x0) {
                    ppppppiVar9[2] = (int *****)pppppppiVar22;
                    pppppppiVar19 = (int *******)pppppppiVar22[2];
                  }
                  pppppppiVar20[2] = (int ******)pppppppiVar19;
                  pppppppiVar5 = (int *******)*pppppppiVar19;
                  if (pppppppiVar22 == pppppppiVar5) {
                    *pppppppiVar19 = (int ******)pppppppiVar20;
                  }
                  if (pppppppiVar22 != pppppppiVar5) {
                    pppppppiVar19[1] = (int ******)pppppppiVar20;
                  }
                  *pppppppiVar20 = (int ******)pppppppiVar22;
                  pppppppiVar22[2] = (int ******)pppppppiVar20;
                  pppppppiVar19 = (int *******)pppppppiVar20[2];
                  pppppppiVar22 = pppppppiVar20;
                }
                *(undefined1 *)(pppppppiVar22 + 3) = 1;
                *(undefined1 *)(pppppppiVar19 + 3) = 0;
                ppppppiVar10 = *pppppppiVar19;
                ppppppiVar9 = (int ******)ppppppiVar10[1];
                *pppppppiVar19 = ppppppiVar9;
                if (ppppppiVar9 != (int ******)0x0) {
                  ppppppiVar9[2] = (int *****)pppppppiVar19;
                }
                ppppppiVar9 = pppppppiVar19[2];
                ppppppiVar10[2] = (int *****)ppppppiVar9;
                pppppppiVar22 = (int *******)*ppppppiVar9;
                if (pppppppiVar22 == pppppppiVar19) {
                  *ppppppiVar9 = (int *****)ppppppiVar10;
                }
                if (pppppppiVar22 != pppppppiVar19) {
                  ppppppiVar9[1] = (int *****)ppppppiVar10;
                }
                ppppppiVar10[1] = (int *****)pppppppiVar19;
                pppppppiVar19[2] = ppppppiVar10;
                break;
              }
            }
            else if ((pppppppiVar5 == (int *******)0x0) || (*(char *)(pppppppiVar5 + 3) != '\0')) {
              if ((int *******)*pppppppiVar22 == pppppppiVar20) {
                ppppppiVar9 = pppppppiVar20[1];
                *pppppppiVar22 = ppppppiVar9;
                if (ppppppiVar9 != (int ******)0x0) {
                  ppppppiVar9[2] = (int *****)pppppppiVar22;
                  pppppppiVar19 = (int *******)pppppppiVar22[2];
                }
                pppppppiVar20[2] = (int ******)pppppppiVar19;
                pppppppiVar5 = (int *******)*pppppppiVar19;
                if (pppppppiVar22 == pppppppiVar5) {
                  *pppppppiVar19 = (int ******)pppppppiVar20;
                }
                if (pppppppiVar22 != pppppppiVar5) {
                  pppppppiVar19[1] = (int ******)pppppppiVar20;
                }
                pppppppiVar20[1] = (int ******)pppppppiVar22;
                pppppppiVar22[2] = (int ******)pppppppiVar20;
                pppppppiVar19 = (int *******)pppppppiVar20[2];
                pppppppiVar22 = pppppppiVar20;
              }
              *(undefined1 *)(pppppppiVar22 + 3) = 1;
              *(undefined1 *)(pppppppiVar19 + 3) = 0;
              ppppppiVar10 = pppppppiVar19[1];
              ppppppiVar9 = (int ******)*ppppppiVar10;
              pppppppiVar19[1] = ppppppiVar9;
              if (ppppppiVar9 != (int ******)0x0) {
                ppppppiVar9[2] = (int *****)pppppppiVar19;
              }
              ppppppiVar9 = pppppppiVar19[2];
              ppppppiVar10[2] = (int *****)ppppppiVar9;
              pppppppiVar22 = (int *******)*ppppppiVar9;
              if (pppppppiVar22 == pppppppiVar19) {
                *ppppppiVar9 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar22 != pppppppiVar19) {
                ppppppiVar9[1] = (int *****)ppppppiVar10;
              }
              *ppppppiVar10 = (int *****)pppppppiVar19;
              pppppppiVar19[2] = ppppppiVar10;
              iStack_38 = iStack_38 + 1;
              goto LAB_0c555dd0;
            }
            *(undefined1 *)(pppppppiVar22 + 3) = 1;
            *(bool *)(pppppppiVar19 + 3) = pppppppiStack_3c == pppppppiVar19;
            *(undefined1 *)(pppppppiVar5 + 3) = 1;
            pppppppiVar20 = pppppppiVar19;
          } while (pppppppiStack_3c != pppppppiVar19);
        }
        iStack_38 = iStack_38 + 1;
LAB_0c555dd0:
        piVar6 = (int *)piVar18[1];
        pppppppiVar20 = pppppppiStack_40;
        piVar1 = piVar18;
        if ((int *)piVar18[1] != (int *)0x0) goto LAB_0c555e06;
LAB_0c555dd4:
        do {
          piVar18 = (int *)piVar1[2];
          bVar25 = piVar1 != (int *)*piVar18;
          piVar1 = piVar18;
        } while (bVar25);
        if (piVar15 == piVar18) break;
      } while( true );
    }
LAB_0c555e16:
    if ((int ********)pppppppiVar20 != &pppppppiStack_3c) {
      while( true ) {
        if (pppppppiVar20[4][0x1e] == (int *****)0x0) {
          (**(code **)(*param_1 + 0x68))(param_1);
        }
        pppppppiVar22 = (int *******)pppppppiVar20[1];
        if ((int *******)pppppppiVar20[1] == (int *******)0x0) break;
        do {
          pppppppiVar20 = pppppppiVar22;
          pppppppiVar22 = (int *******)*pppppppiVar20;
        } while ((int *******)*pppppppiVar20 != (int *******)0x0);
        if ((int ********)pppppppiVar20 == &pppppppiStack_3c) goto LAB_0c555e3e;
      }
      do {
        pppppppiVar22 = (int *******)pppppppiVar20[2];
        bVar25 = pppppppiVar20 == (int *******)*pppppppiVar22;
        pppppppiVar20 = pppppppiVar22;
        if (bVar25) break;
        pppppppiVar20 = (int *******)pppppppiVar22[2];
      } while (pppppppiVar22 != (int *******)*pppppppiVar20);
      goto LAB_0c555e16;
    }
  }
LAB_0c555e3e:
  piVar18 = (int *)param_1[0x10];
  piVar15 = param_1 + 0x11;
  pppppppiStack_34 = (int *******)&pppppppiStack_30;
  pppppppiStack_30 = (int *******)0x0;
  iStack_2c = 0;
  pppppppiVar22 = (int *******)&pppppppiStack_30;
  if (piVar18 != piVar15) {
LAB_0c555f96:
    pppppppiVar20 = pppppppiVar22;
    pppppppiVar5 = (int *******)&pppppppiStack_30;
    pppppppiVar19 = (int *******)&pppppppiStack_30;
    if (pppppppiStack_30 == (int *******)0x0) goto LAB_0c555eaa;
LAB_0c555f9c:
    ppppppiVar9 = pppppppiVar22[1];
    pppppppiVar19 = pppppppiVar22 + 1;
LAB_0c555fa2:
    pppppppiVar5 = pppppppiVar22;
    if (ppppppiVar9 == (int ******)0x0) goto LAB_0c555eaa;
    piVar6 = (int *)piVar18[1];
    piVar1 = piVar18;
    if ((int *)piVar18[1] == (int *)0x0) goto LAB_0c555f80;
LAB_0c555fae:
    do {
      piVar18 = piVar6;
      piVar6 = (int *)*piVar18;
    } while ((int *)*piVar18 != (int *)0x0);
    if (piVar15 != piVar18) {
      do {
        pppppppiVar22 = pppppppiVar20;
        if ((int ********)pppppppiVar20 == &pppppppiStack_30) goto LAB_0c555f96;
        pppppppiVar8 = pppppppiStack_30;
        pppppppiVar5 = (int *******)&pppppppiStack_30;
        pppppppiVar19 = (int *******)&pppppppiStack_30;
        if (pppppppiStack_30 != (int *******)0x0) {
          do {
            pppppppiVar22 = pppppppiVar8;
            pppppppiVar8 = (int *******)pppppppiVar22[1];
          } while ((int *******)pppppppiVar22[1] != (int *******)0x0);
          ppppppiVar9 = (int ******)piVar18[4];
          if (pppppppiVar22[4] < ppppppiVar9) goto LAB_0c555f9c;
          bVar25 = ppppppiVar9 <= pppppppiStack_30[4];
          pppppppiVar5 = pppppppiStack_30;
          pppppppiVar22 = pppppppiStack_30;
          if (!bVar25 || pppppppiStack_30[4] == ppppppiVar9) goto LAB_0c555e98;
          while (pppppppiVar8 = (int *******)*pppppppiVar5, pppppppiVar19 = pppppppiVar5,
                pppppppiVar8 != (int *******)0x0) {
            while (bVar25 = ppppppiVar9 <= pppppppiVar8[4], pppppppiVar5 = pppppppiVar8,
                  pppppppiVar22 = pppppppiVar8, pppppppiVar8[4] <= ppppppiVar9) {
LAB_0c555e98:
              if (bVar25) {
                ppppppiVar9 = *pppppppiVar19;
                goto LAB_0c555fa2;
              }
              pppppppiVar8 = (int *******)pppppppiVar22[1];
              pppppppiVar19 = pppppppiVar22 + 1;
              if (pppppppiVar8 == (int *******)0x0) {
                pppppppiVar5 = pppppppiVar22;
                pppppppiVar19 = pppppppiVar22 + 1;
                goto LAB_0c555eaa;
              }
            }
          }
        }
LAB_0c555eaa:
        pppppppiVar20 = (int *******)FUN_0c9c1e5c(0x14);
        pppppppiVar22 = pppppppiStack_34;
        ppppppiVar9 = (int ******)piVar18[4];
        *pppppppiVar20 = (int ******)0x0;
        pppppppiVar20[1] = (int ******)0x0;
        pppppppiVar20[4] = ppppppiVar9;
        pppppppiVar20[2] = (int ******)pppppppiVar5;
        *pppppppiVar19 = (int ******)pppppppiVar20;
        if ((int *******)*pppppppiStack_34 != (int *******)0x0) {
          pppppppiStack_34 = (int *******)*pppppppiStack_34;
          pppppppiVar20 = (int *******)*pppppppiVar19;
        }
        bVar25 = pppppppiStack_30 == pppppppiVar20;
        if (bVar25) {
          pppppppiVar22 = (int *******)0x1;
        }
        uVar11 = SUB41(pppppppiVar22,0);
        if (!bVar25) {
          uVar11 = 0;
        }
        *(undefined1 *)(pppppppiVar20 + 3) = uVar11;
        if (!bVar25) {
          do {
            pppppppiVar22 = (int *******)pppppppiVar20[2];
            if (*(char *)(pppppppiVar22 + 3) != '\0') break;
            pppppppiVar19 = (int *******)pppppppiVar22[2];
            pppppppiVar5 = (int *******)*pppppppiVar19;
            if (pppppppiVar22 == pppppppiVar5) {
              pppppppiVar5 = (int *******)pppppppiVar19[1];
              if ((pppppppiVar5 == (int *******)0x0) || (*(char *)(pppppppiVar5 + 3) != '\0')) {
                if ((int *******)*pppppppiVar22 != pppppppiVar20) {
                  pppppppiVar20 = (int *******)pppppppiVar22[1];
                  ppppppiVar9 = *pppppppiVar20;
                  pppppppiVar22[1] = ppppppiVar9;
                  if (ppppppiVar9 != (int ******)0x0) {
                    ppppppiVar9[2] = (int *****)pppppppiVar22;
                    pppppppiVar19 = (int *******)pppppppiVar22[2];
                  }
                  pppppppiVar20[2] = (int ******)pppppppiVar19;
                  pppppppiVar5 = (int *******)*pppppppiVar19;
                  if (pppppppiVar22 == pppppppiVar5) {
                    *pppppppiVar19 = (int ******)pppppppiVar20;
                  }
                  if (pppppppiVar22 != pppppppiVar5) {
                    pppppppiVar19[1] = (int ******)pppppppiVar20;
                  }
                  *pppppppiVar20 = (int ******)pppppppiVar22;
                  pppppppiVar22[2] = (int ******)pppppppiVar20;
                  pppppppiVar19 = (int *******)pppppppiVar20[2];
                  pppppppiVar22 = pppppppiVar20;
                }
                *(undefined1 *)(pppppppiVar22 + 3) = 1;
                *(undefined1 *)(pppppppiVar19 + 3) = 0;
                ppppppiVar10 = *pppppppiVar19;
                ppppppiVar9 = (int ******)ppppppiVar10[1];
                *pppppppiVar19 = ppppppiVar9;
                if (ppppppiVar9 != (int ******)0x0) {
                  ppppppiVar9[2] = (int *****)pppppppiVar19;
                }
                ppppppiVar9 = pppppppiVar19[2];
                ppppppiVar10[2] = (int *****)ppppppiVar9;
                pppppppiVar22 = (int *******)*ppppppiVar9;
                if (pppppppiVar22 == pppppppiVar19) {
                  *ppppppiVar9 = (int *****)ppppppiVar10;
                }
                if (pppppppiVar22 != pppppppiVar19) {
                  ppppppiVar9[1] = (int *****)ppppppiVar10;
                }
                ppppppiVar10[1] = (int *****)pppppppiVar19;
                pppppppiVar19[2] = ppppppiVar10;
                break;
              }
            }
            else if ((pppppppiVar5 == (int *******)0x0) || (*(char *)(pppppppiVar5 + 3) != '\0')) {
              if ((int *******)*pppppppiVar22 == pppppppiVar20) {
                ppppppiVar9 = pppppppiVar20[1];
                *pppppppiVar22 = ppppppiVar9;
                if (ppppppiVar9 != (int ******)0x0) {
                  ppppppiVar9[2] = (int *****)pppppppiVar22;
                  pppppppiVar19 = (int *******)pppppppiVar22[2];
                }
                pppppppiVar20[2] = (int ******)pppppppiVar19;
                pppppppiVar5 = (int *******)*pppppppiVar19;
                if (pppppppiVar22 == pppppppiVar5) {
                  *pppppppiVar19 = (int ******)pppppppiVar20;
                }
                if (pppppppiVar22 != pppppppiVar5) {
                  pppppppiVar19[1] = (int ******)pppppppiVar20;
                }
                pppppppiVar20[1] = (int ******)pppppppiVar22;
                pppppppiVar22[2] = (int ******)pppppppiVar20;
                pppppppiVar19 = (int *******)pppppppiVar20[2];
                pppppppiVar22 = pppppppiVar20;
              }
              *(undefined1 *)(pppppppiVar22 + 3) = 1;
              *(undefined1 *)(pppppppiVar19 + 3) = 0;
              ppppppiVar10 = pppppppiVar19[1];
              ppppppiVar9 = (int ******)*ppppppiVar10;
              pppppppiVar19[1] = ppppppiVar9;
              if (ppppppiVar9 != (int ******)0x0) {
                ppppppiVar9[2] = (int *****)pppppppiVar19;
              }
              ppppppiVar9 = pppppppiVar19[2];
              ppppppiVar10[2] = (int *****)ppppppiVar9;
              pppppppiVar22 = (int *******)*ppppppiVar9;
              if (pppppppiVar22 == pppppppiVar19) {
                *ppppppiVar9 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar22 != pppppppiVar19) {
                ppppppiVar9[1] = (int *****)ppppppiVar10;
              }
              *ppppppiVar10 = (int *****)pppppppiVar19;
              pppppppiVar19[2] = ppppppiVar10;
              iStack_2c = iStack_2c + 1;
              goto LAB_0c555f7c;
            }
            *(undefined1 *)(pppppppiVar22 + 3) = 1;
            *(bool *)(pppppppiVar19 + 3) = pppppppiStack_30 == pppppppiVar19;
            *(undefined1 *)(pppppppiVar5 + 3) = 1;
            pppppppiVar20 = pppppppiVar19;
          } while (pppppppiStack_30 != pppppppiVar19);
        }
        iStack_2c = iStack_2c + 1;
LAB_0c555f7c:
        piVar6 = (int *)piVar18[1];
        pppppppiVar20 = pppppppiStack_34;
        piVar1 = piVar18;
        if ((int *)piVar18[1] != (int *)0x0) goto LAB_0c555fae;
LAB_0c555f80:
        do {
          piVar18 = (int *)piVar1[2];
          bVar25 = piVar1 != (int *)*piVar18;
          piVar1 = piVar18;
        } while (bVar25);
        if (piVar15 == piVar18) break;
      } while( true );
    }
joined_r0x0c555fc0:
    if ((int ********)pppppppiVar20 != &pppppppiStack_30) {
      if ((pppppppiVar20[4][0x1e] == (int *****)0x0) && (*(char *)(pppppppiVar20[4] + 0x20) == '\0')
         ) {
        FUN_0c555624(param_1);
      }
      pppppppiVar22 = (int *******)pppppppiVar20[1];
      if ((int *******)pppppppiVar20[1] == (int *******)0x0) {
        do {
          pppppppiVar22 = (int *******)pppppppiVar20[2];
          bVar25 = pppppppiVar20 == (int *******)*pppppppiVar22;
          pppppppiVar20 = pppppppiVar22;
          if (bVar25) break;
          pppppppiVar20 = (int *******)pppppppiVar22[2];
        } while (pppppppiVar22 != (int *******)*pppppppiVar20);
      }
      else {
        do {
          pppppppiVar20 = pppppppiVar22;
          pppppppiVar22 = (int *******)*pppppppiVar20;
        } while (pppppppiVar22 != (int *******)0x0);
      }
      goto joined_r0x0c555fc0;
    }
    if (pppppppiStack_30 != (int *******)0x0) {
      FUN_0c552258();
    }
  }
  if (pppppppiStack_3c != (int *******)0x0) {
    FUN_0c5520c4();
  }
  return;
  while( true ) {
    if (piVar15 == piVar18) {
      FUN_0c553828(piVar6);
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)piVar1[2];
        piVar6 = piVar1;
        goto joined_r0x0c5563e6;
      }
      goto LAB_0c555b8e;
    }
    uVar3 = piVar18[4];
    piVar6[4] = uVar3;
    piVar7 = (int *)param_1[0x27];
    piVar13 = piVar4;
    piVar17 = piVar4;
    piVar23 = piVar6;
    if (piVar7 != (int *)0x0) break;
LAB_0c556154:
    piVar6 = piVar1;
    *piVar23 = 0;
    piVar23[1] = 0;
    piVar23[2] = (int)piVar17;
    *piVar13 = (int)piVar23;
    iVar14 = *(int *)param_1[0x26];
    if (iVar14 != 0) {
      param_1[0x26] = iVar14;
      piVar23 = (int *)*piVar13;
    }
    piVar1 = (int *)param_1[0x27];
    bVar25 = piVar1 == piVar23;
    if (bVar25) {
      iVar14 = 1;
    }
    uVar11 = (undefined1)iVar14;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar7 = (int *)piVar23[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar13 = (int *)*piVar17;
        if (piVar7 == piVar13) {
          piVar13 = (int *)piVar17[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if (piVar23 != (int *)*piVar7) {
              piVar1 = (int *)piVar7[1];
              iVar14 = *piVar1;
              piVar7[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar1[2] = (int)piVar17;
              piVar13 = (int *)*piVar17;
              if (piVar7 == piVar13) {
                *piVar17 = (int)piVar1;
              }
              if (piVar7 != piVar13) {
                piVar17[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar7;
              piVar7[2] = (int)piVar1;
              piVar17 = (int *)piVar1[2];
              piVar7 = piVar1;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar24 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar14 = *(int *)(iVar24 + 4);
            *piVar17 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar24 + 8) = piVar7;
            piVar1 = (int *)*piVar7;
            if (piVar1 == piVar17) {
              *piVar7 = iVar24;
            }
            if (piVar1 != piVar17) {
              piVar7[1] = iVar24;
            }
            *(int **)(iVar24 + 4) = piVar17;
            piVar17[2] = iVar24;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          piVar1 = (int *)*piVar7;
          if (piVar23 == piVar1) {
            iVar14 = piVar1[1];
            *piVar7 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar1[2] = (int)piVar17;
            piVar13 = (int *)*piVar17;
            if (piVar7 == piVar13) {
              *piVar17 = (int)piVar1;
            }
            if (piVar7 != piVar13) {
              piVar17[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar7;
            piVar7[2] = (int)piVar1;
            piVar17 = (int *)piVar1[2];
            piVar7 = piVar1;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar1 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar1;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar2 = (undefined4 *)piVar17[2];
          piVar1[2] = (int)puVar2;
          piVar7 = (int *)*puVar2;
          if (piVar7 == piVar17) {
            *puVar2 = piVar1;
          }
          if (piVar7 != piVar17) {
            puVar2[1] = piVar1;
          }
          *piVar1 = (int)piVar17;
          piVar17[2] = (int)piVar1;
          param_1[0x28] = param_1[0x28] + 1;
          goto joined_r0x0c5562fc;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar1 == piVar17;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar23 = piVar17;
      } while (piVar1 != piVar17);
    }
    param_1[0x28] = param_1[0x28] + 1;
joined_r0x0c5562fc:
    piVar1 = piVar6;
    if ((piVar6 != (int *)0x0) && (piVar1 = (int *)piVar6[2], piVar1 != (int *)0x0)) {
      if ((int *)*piVar1 == piVar6) {
        *piVar1 = 0;
        piVar1 = (int *)piVar6[2];
        while (piVar7 = (int *)piVar1[1], (int *)piVar1[1] != (int *)0x0) {
          do {
            piVar1 = piVar7;
            piVar7 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
      }
      else {
        piVar1[1] = 0;
        piVar1 = (int *)piVar6[2];
        piVar7 = (int *)*piVar1;
        while (piVar7 != (int *)0x0) {
          do {
            piVar1 = piVar7;
            piVar7 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          piVar7 = (int *)piVar1[1];
        }
      }
    }
    piVar7 = (int *)piVar18[1];
    if ((int *)piVar18[1] == (int *)0x0) {
      do {
        piVar7 = (int *)piVar18[2];
        bVar25 = piVar18 == (int *)*piVar7;
        piVar18 = piVar7;
        if (bVar25) break;
        piVar18 = (int *)piVar7[2];
      } while (piVar7 != (int *)*piVar18);
    }
    else {
      do {
        piVar18 = piVar7;
        piVar7 = (int *)*piVar18;
      } while (piVar7 != (int *)0x0);
    }
    if (piVar6 == (int *)0x0) {
      if (piVar1 != (int *)0x0) goto LAB_0c5563c0;
      goto LAB_0c555a7a;
    }
  }
  goto LAB_0c556136;
}


