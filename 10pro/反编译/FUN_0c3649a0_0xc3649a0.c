// FUN_0c3649a0 @ 0xc3649a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3649a0(int *param_1)

{
  int *piVar1;
  int *******pppppppiVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int ******ppppppiVar6;
  int *******pppppppiVar7;
  int ******ppppppiVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined1 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *******pppppppiVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  piVar23 = (int *)param_1[10];
  piVar17 = param_1 + 0xb;
  if (param_1[0x25] != 0) {
    piVar5 = param_1 + 0x24;
    piVar1 = (int *)param_1[0x23];
    param_1[0x23] = (int)piVar5;
    *(undefined4 *)(param_1[0x24] + 8) = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    piVar9 = (int *)piVar1[1];
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar1;
    }
    puVar3 = (undefined4 *)piVar9[2];
    if (puVar3 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
      if (piVar17 != piVar23) goto LAB_0c364da2;
      FUN_0c364810();
      goto LAB_0c364ad2;
    }
    if (piVar9 == (int *)*puVar3) {
      *puVar3 = 0;
      piVar1 = (int *)piVar9[2];
      piVar10 = (int *)piVar1[1];
      while (piVar10 != (int *)0x0) {
        do {
          piVar1 = piVar10;
          piVar10 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar10 = (int *)piVar1[1];
      }
    }
    else {
      puVar3[1] = 0;
      piVar1 = (int *)piVar9[2];
      piVar10 = (int *)*piVar1;
      while (piVar10 != (int *)0x0) {
        do {
          piVar1 = piVar10;
          piVar10 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar10 = (int *)piVar1[1];
      }
    }
    if (piVar17 != piVar23) {
LAB_0c364da2:
      uVar4 = piVar23[4];
      piVar9[4] = uVar4;
      piVar10 = (int *)param_1[0x24];
      piVar15 = piVar9;
      piVar12 = piVar5;
      piVar22 = piVar5;
      if (piVar10 == (int *)0x0) goto LAB_0c364dda;
LAB_0c364dba:
      uVar14 = piVar10[4];
      do {
        piVar15 = piVar9;
        piVar12 = piVar10;
        if (uVar4 < uVar14) {
          piVar21 = (int *)*piVar10;
          piVar22 = piVar10;
          if (piVar21 == (int *)0x0) goto LAB_0c364dda;
        }
        else {
          piVar21 = (int *)piVar10[1];
          if (piVar21 == (int *)0x0) {
            piVar22 = piVar10 + 1;
            goto LAB_0c364dda;
          }
        }
        uVar14 = piVar21[4];
        piVar10 = piVar21;
      } while( true );
    }
    FUN_0c364810();
LAB_0c365000:
    do {
      piVar5 = (int *)piVar1[2];
      piVar9 = piVar1;
joined_r0x0c365022:
      piVar1 = piVar5;
    } while (piVar1 != (int *)0x0);
    FUN_0c364810(piVar9);
  }
LAB_0c3649be:
joined_r0x0c3649c0:
  if (piVar17 != piVar23) {
    piVar1 = (int *)FUN_0c689664(0x14);
    uVar4 = piVar23[4];
    piVar9 = (int *)param_1[0x24];
    piVar1[4] = uVar4;
    piVar5 = param_1 + 0x24;
    piVar10 = param_1 + 0x24;
    if (piVar9 != (int *)0x0) {
      uVar14 = piVar9[4];
      do {
        piVar10 = piVar9;
        if (uVar4 < uVar14) {
          piVar15 = (int *)*piVar9;
          piVar5 = piVar9;
          if (piVar15 == (int *)0x0) break;
        }
        else {
          piVar15 = (int *)piVar9[1];
          if (piVar15 == (int *)0x0) {
            piVar5 = piVar9 + 1;
            break;
          }
        }
        uVar14 = piVar15[4];
        piVar9 = piVar15;
      } while( true );
    }
    piVar1[2] = (int)piVar10;
    *piVar1 = 0;
    piVar1[1] = 0;
    *piVar5 = (int)piVar1;
    iVar16 = *(int *)param_1[0x23];
    if (iVar16 != 0) {
      param_1[0x23] = iVar16;
      piVar1 = (int *)*piVar5;
    }
    piVar9 = (int *)param_1[0x24];
    bVar24 = piVar9 == piVar1;
    if (bVar24) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar24) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar13;
    if (!bVar24) {
      do {
        piVar5 = (int *)piVar1[2];
        if ((char)piVar5[3] != '\0') break;
        piVar15 = (int *)piVar5[2];
        piVar10 = (int *)*piVar15;
        if (piVar5 == piVar10) {
          piVar10 = (int *)piVar15[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar5 != piVar1) {
              piVar9 = (int *)piVar5[1];
              iVar16 = *piVar9;
              piVar5[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar5;
                piVar15 = (int *)piVar5[2];
              }
              piVar9[2] = (int)piVar15;
              piVar1 = (int *)*piVar15;
              if (piVar5 == piVar1) {
                *piVar15 = (int)piVar9;
              }
              if (piVar5 != piVar1) {
                piVar15[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar5;
              piVar5[2] = (int)piVar9;
              piVar15 = (int *)piVar9[2];
              piVar5 = piVar9;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar16 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar11 = *(int *)(iVar16 + 4);
            *piVar15 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar15;
            }
            piVar9 = (int *)piVar15[2];
            *(int **)(iVar16 + 8) = piVar9;
            piVar1 = (int *)*piVar9;
            if (piVar1 == piVar15) {
              *piVar9 = iVar16;
            }
            if (piVar1 != piVar15) {
              piVar9[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar15;
            piVar15[2] = iVar16;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar5 == piVar1) {
            iVar16 = piVar1[1];
            *piVar5 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar15;
            piVar9 = (int *)*piVar15;
            if (piVar5 == piVar9) {
              *piVar15 = (int)piVar1;
            }
            if (piVar5 != piVar9) {
              piVar15[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar15 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar9 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar16 = *piVar9;
          piVar15[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar15;
          }
          puVar3 = (undefined4 *)piVar15[2];
          piVar9[2] = (int)puVar3;
          piVar1 = (int *)*puVar3;
          if (piVar1 == piVar15) {
            *puVar3 = piVar9;
          }
          if (piVar1 != piVar15) {
            puVar3[1] = piVar9;
          }
          *piVar9 = (int)piVar15;
          piVar15[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar9 == piVar15;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar1 = piVar15;
      } while (piVar9 != piVar15);
    }
    param_1[0x25] = param_1[0x25] + 1;
    piVar9 = (int *)piVar23[1];
    if ((int *)piVar23[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar23[2];
        bVar24 = piVar23 == (int *)*piVar9;
        piVar23 = piVar9;
        if (bVar24) break;
        piVar23 = (int *)piVar9[2];
      } while (piVar9 != (int *)*piVar23);
    }
    else {
      do {
        piVar23 = piVar9;
        piVar9 = (int *)*piVar23;
      } while (piVar9 != (int *)0x0);
    }
    goto joined_r0x0c3649c0;
  }
LAB_0c364ad2:
  piVar23 = (int *)param_1[0x23];
joined_r0x0c364ad8:
  if (param_1 + 0x24 != piVar23) {
    if (*(int *)(piVar23[4] + 0xb8) == 0) {
      (**(code **)(*param_1 + 0x48))(param_1);
    }
    piVar17 = (int *)piVar23[1];
    if ((int *)piVar23[1] == (int *)0x0) {
      do {
        piVar17 = (int *)piVar23[2];
        bVar24 = piVar23 == (int *)*piVar17;
        piVar23 = piVar17;
        if (bVar24) break;
        piVar23 = (int *)piVar17[2];
      } while (piVar17 != (int *)*piVar23);
    }
    else {
      do {
        piVar23 = piVar17;
        piVar17 = (int *)*piVar23;
      } while (piVar17 != (int *)0x0);
    }
    goto joined_r0x0c364ad8;
  }
  piVar23 = (int *)param_1[0xd];
  piVar17 = param_1 + 0xe;
  pppppppiStack_30 = (int *******)0x0;
  iStack_2c = 0;
  pppppppiVar19 = (int *******)&pppppppiStack_30;
  pppppppiStack_34 = (int *******)&pppppppiStack_30;
  if (piVar23 != piVar17) {
LAB_0c364c58:
    pppppppiVar2 = pppppppiVar19;
    pppppppiVar7 = (int *******)&pppppppiStack_30;
    pppppppiVar20 = (int *******)&pppppppiStack_30;
    if (pppppppiStack_30 == (int *******)0x0) goto LAB_0c364b64;
LAB_0c364c5e:
    ppppppiVar6 = pppppppiVar19[1];
    pppppppiVar20 = pppppppiVar19 + 1;
LAB_0c364c64:
    pppppppiVar7 = pppppppiVar19;
    if (ppppppiVar6 == (int ******)0x0) goto LAB_0c364b64;
    piVar9 = piVar23;
    piVar1 = (int *)piVar23[1];
    if ((int *)piVar23[1] == (int *)0x0) goto LAB_0c364c42;
LAB_0c364c72:
    do {
      piVar23 = piVar1;
      piVar1 = (int *)*piVar23;
    } while ((int *)*piVar23 != (int *)0x0);
    if (piVar23 != piVar17) {
      do {
        pppppppiVar19 = pppppppiVar2;
        if ((int ********)pppppppiVar2 == &pppppppiStack_30) goto LAB_0c364c58;
        pppppppiVar18 = pppppppiStack_30;
        pppppppiVar7 = (int *******)&pppppppiStack_30;
        pppppppiVar20 = (int *******)&pppppppiStack_30;
        if (pppppppiStack_30 != (int *******)0x0) {
          do {
            pppppppiVar19 = pppppppiVar18;
            pppppppiVar18 = (int *******)pppppppiVar19[1];
          } while ((int *******)pppppppiVar19[1] != (int *******)0x0);
          ppppppiVar6 = (int ******)piVar23[4];
          if (pppppppiVar19[4] < ppppppiVar6) goto LAB_0c364c5e;
          bVar24 = ppppppiVar6 <= pppppppiStack_30[4];
          pppppppiVar7 = pppppppiStack_30;
          pppppppiVar19 = pppppppiStack_30;
          if (!bVar24 || pppppppiStack_30[4] == ppppppiVar6) goto LAB_0c364b52;
          while (pppppppiVar18 = (int *******)*pppppppiVar7, pppppppiVar20 = pppppppiVar7,
                pppppppiVar18 != (int *******)0x0) {
            while (bVar24 = ppppppiVar6 <= pppppppiVar18[4], pppppppiVar7 = pppppppiVar18,
                  pppppppiVar19 = pppppppiVar18, pppppppiVar18[4] <= ppppppiVar6) {
LAB_0c364b52:
              if (bVar24) {
                ppppppiVar6 = *pppppppiVar20;
                goto LAB_0c364c64;
              }
              pppppppiVar18 = (int *******)pppppppiVar19[1];
              pppppppiVar20 = pppppppiVar19 + 1;
              if (pppppppiVar18 == (int *******)0x0) {
                pppppppiVar7 = pppppppiVar19;
                pppppppiVar20 = pppppppiVar19 + 1;
                goto LAB_0c364b64;
              }
            }
          }
        }
LAB_0c364b64:
        pppppppiVar19 = pppppppiStack_34;
        pppppppiVar2 = (int *******)FUN_0c689664(0x14);
        ppppppiVar6 = (int ******)piVar23[4];
        *pppppppiVar2 = (int ******)0x0;
        pppppppiVar2[1] = (int ******)0x0;
        pppppppiVar2[4] = ppppppiVar6;
        pppppppiVar2[2] = (int ******)pppppppiVar7;
        *pppppppiVar20 = (int ******)pppppppiVar2;
        if ((int *******)*pppppppiStack_34 != (int *******)0x0) {
          pppppppiVar2 = (int *******)*pppppppiVar20;
          pppppppiStack_34 = (int *******)*pppppppiStack_34;
        }
        bVar24 = pppppppiStack_30 == pppppppiVar2;
        if (bVar24) {
          pppppppiVar19 = (int *******)0x1;
        }
        uVar13 = SUB41(pppppppiVar19,0);
        if (!bVar24) {
          uVar13 = 0;
        }
        *(undefined1 *)(pppppppiVar2 + 3) = uVar13;
        if (!bVar24) {
          do {
            pppppppiVar19 = (int *******)pppppppiVar2[2];
            if (*(char *)(pppppppiVar19 + 3) != '\0') break;
            pppppppiVar20 = (int *******)pppppppiVar19[2];
            pppppppiVar7 = (int *******)*pppppppiVar20;
            if (pppppppiVar19 == pppppppiVar7) {
              pppppppiVar7 = (int *******)pppppppiVar20[1];
              if ((pppppppiVar7 == (int *******)0x0) || (*(char *)(pppppppiVar7 + 3) != '\0')) {
                if ((int *******)*pppppppiVar19 != pppppppiVar2) {
                  pppppppiVar2 = (int *******)pppppppiVar19[1];
                  ppppppiVar6 = *pppppppiVar2;
                  pppppppiVar19[1] = ppppppiVar6;
                  if (ppppppiVar6 != (int ******)0x0) {
                    ppppppiVar6[2] = (int *****)pppppppiVar19;
                    pppppppiVar20 = (int *******)pppppppiVar19[2];
                  }
                  pppppppiVar2[2] = (int ******)pppppppiVar20;
                  pppppppiVar7 = (int *******)*pppppppiVar20;
                  if (pppppppiVar19 == pppppppiVar7) {
                    *pppppppiVar20 = (int ******)pppppppiVar2;
                  }
                  if (pppppppiVar19 != pppppppiVar7) {
                    pppppppiVar20[1] = (int ******)pppppppiVar2;
                  }
                  *pppppppiVar2 = (int ******)pppppppiVar19;
                  pppppppiVar19[2] = (int ******)pppppppiVar2;
                  pppppppiVar20 = (int *******)pppppppiVar2[2];
                  pppppppiVar19 = pppppppiVar2;
                }
                *(undefined1 *)(pppppppiVar19 + 3) = 1;
                ppppppiVar6 = *pppppppiVar20;
                *(undefined1 *)(pppppppiVar20 + 3) = 0;
                ppppppiVar8 = (int ******)ppppppiVar6[1];
                *pppppppiVar20 = ppppppiVar8;
                if (ppppppiVar8 != (int ******)0x0) {
                  ppppppiVar8[2] = (int *****)pppppppiVar20;
                }
                ppppppiVar8 = pppppppiVar20[2];
                ppppppiVar6[2] = (int *****)ppppppiVar8;
                pppppppiVar19 = (int *******)*ppppppiVar8;
                if (pppppppiVar19 == pppppppiVar20) {
                  *ppppppiVar8 = (int *****)ppppppiVar6;
                }
                if (pppppppiVar19 != pppppppiVar20) {
                  ppppppiVar8[1] = (int *****)ppppppiVar6;
                }
                ppppppiVar6[1] = (int *****)pppppppiVar20;
                pppppppiVar20[2] = ppppppiVar6;
                break;
              }
            }
            else if ((pppppppiVar7 == (int *******)0x0) || (*(char *)(pppppppiVar7 + 3) != '\0')) {
              if ((int *******)*pppppppiVar19 == pppppppiVar2) {
                ppppppiVar6 = pppppppiVar2[1];
                *pppppppiVar19 = ppppppiVar6;
                if (ppppppiVar6 != (int ******)0x0) {
                  ppppppiVar6[2] = (int *****)pppppppiVar19;
                  pppppppiVar20 = (int *******)pppppppiVar19[2];
                }
                pppppppiVar2[2] = (int ******)pppppppiVar20;
                pppppppiVar7 = (int *******)*pppppppiVar20;
                if (pppppppiVar19 == pppppppiVar7) {
                  *pppppppiVar20 = (int ******)pppppppiVar2;
                }
                if (pppppppiVar19 != pppppppiVar7) {
                  pppppppiVar20[1] = (int ******)pppppppiVar2;
                }
                pppppppiVar2[1] = (int ******)pppppppiVar19;
                pppppppiVar19[2] = (int ******)pppppppiVar2;
                pppppppiVar20 = (int *******)pppppppiVar2[2];
                pppppppiVar19 = pppppppiVar2;
              }
              *(undefined1 *)(pppppppiVar19 + 3) = 1;
              ppppppiVar6 = pppppppiVar20[1];
              *(undefined1 *)(pppppppiVar20 + 3) = 0;
              ppppppiVar8 = (int ******)*ppppppiVar6;
              pppppppiVar20[1] = ppppppiVar8;
              if (ppppppiVar8 != (int ******)0x0) {
                ppppppiVar8[2] = (int *****)pppppppiVar20;
              }
              ppppppiVar8 = pppppppiVar20[2];
              ppppppiVar6[2] = (int *****)ppppppiVar8;
              pppppppiVar19 = (int *******)*ppppppiVar8;
              if (pppppppiVar19 == pppppppiVar20) {
                *ppppppiVar8 = (int *****)ppppppiVar6;
              }
              if (pppppppiVar19 != pppppppiVar20) {
                ppppppiVar8[1] = (int *****)ppppppiVar6;
              }
              *ppppppiVar6 = (int *****)pppppppiVar20;
              pppppppiVar20[2] = ppppppiVar6;
              iStack_2c = iStack_2c + 1;
              goto LAB_0c364c3e;
            }
            *(undefined1 *)(pppppppiVar19 + 3) = 1;
            *(bool *)(pppppppiVar20 + 3) = pppppppiStack_30 == pppppppiVar20;
            *(undefined1 *)(pppppppiVar7 + 3) = 1;
            pppppppiVar2 = pppppppiVar20;
          } while (pppppppiStack_30 != pppppppiVar20);
        }
        iStack_2c = iStack_2c + 1;
LAB_0c364c3e:
        piVar9 = piVar23;
        piVar1 = (int *)piVar23[1];
        pppppppiVar2 = pppppppiStack_34;
        if ((int *)piVar23[1] != (int *)0x0) goto LAB_0c364c72;
LAB_0c364c42:
        do {
          piVar23 = (int *)piVar9[2];
          bVar24 = piVar9 != (int *)*piVar23;
          piVar9 = piVar23;
        } while (bVar24);
        if (piVar23 == piVar17) break;
      } while( true );
    }
LAB_0c364c7e:
    if ((int ********)pppppppiVar2 != &pppppppiStack_30) {
      while( true ) {
        if (pppppppiVar2[4][0x29] == (int *****)0x0) {
          (**(code **)(*param_1 + 0x58))(param_1);
        }
        pppppppiVar19 = (int *******)pppppppiVar2[1];
        if ((int *******)pppppppiVar2[1] == (int *******)0x0) break;
        do {
          pppppppiVar2 = pppppppiVar19;
          pppppppiVar19 = (int *******)*pppppppiVar2;
        } while ((int *******)*pppppppiVar2 != (int *******)0x0);
        if ((int ********)pppppppiVar2 == &pppppppiStack_30) goto LAB_0c364ca2;
      }
      do {
        pppppppiVar19 = (int *******)pppppppiVar2[2];
        bVar24 = pppppppiVar2 == (int *******)*pppppppiVar19;
        pppppppiVar2 = pppppppiVar19;
        if (bVar24) break;
        pppppppiVar2 = (int *******)pppppppiVar19[2];
      } while (pppppppiVar19 != (int *******)*pppppppiVar2);
      goto LAB_0c364c7e;
    }
LAB_0c364ca2:
    if (pppppppiStack_30 != (int *******)0x0) {
      FUN_0c364050();
    }
  }
  return;
  while( true ) {
    if (piVar17 == piVar23) {
      FUN_0c364810();
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)piVar1[2];
        piVar9 = piVar1;
        goto joined_r0x0c365022;
      }
      goto LAB_0c364ad2;
    }
    uVar4 = piVar23[4];
    piVar9[4] = uVar4;
    piVar10 = (int *)param_1[0x24];
    piVar15 = piVar9;
    piVar12 = piVar5;
    piVar22 = piVar5;
    if (piVar10 != (int *)0x0) break;
LAB_0c364dda:
    piVar9 = piVar1;
    *piVar15 = 0;
    piVar15[1] = 0;
    piVar15[2] = (int)piVar12;
    *piVar22 = (int)piVar15;
    iVar16 = *(int *)param_1[0x23];
    if (iVar16 != 0) {
      param_1[0x23] = iVar16;
      piVar15 = (int *)*piVar22;
    }
    piVar1 = (int *)param_1[0x24];
    bVar24 = piVar1 == piVar15;
    if (bVar24) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar24) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar24) {
      do {
        piVar10 = (int *)piVar15[2];
        if ((char)piVar10[3] != '\0') break;
        piVar22 = (int *)piVar10[2];
        piVar12 = (int *)*piVar22;
        if (piVar10 == piVar12) {
          piVar12 = (int *)piVar22[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c364e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            if (piVar15 < (int *)*piVar10) {
              (*(code *)((int)piVar15 - ((int)param_1 + (uint)((int *)*piVar10 < piVar15))))();
              return;
            }
            piVar1 = (int *)piVar10[1];
            iVar16 = *piVar1;
            piVar10[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar10;
              piVar22 = (int *)piVar10[2];
            }
            piVar1[2] = (int)piVar22;
            piVar15 = (int *)*piVar22;
            if (piVar10 == piVar15) {
              *piVar22 = (int)piVar1;
            }
            if (piVar10 != piVar15) {
              piVar22[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar10;
            piVar10[2] = (int)piVar1;
            piVar10 = (int *)piVar1[2];
            *(undefined1 *)(piVar1 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar16 = *(int *)(iVar11 + 4);
            *piVar10 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar10;
            }
            piVar15 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar15;
            piVar1 = (int *)*piVar15;
            if (piVar1 == piVar10) {
              *piVar15 = iVar11;
            }
            if (piVar1 != piVar10) {
              piVar15[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar10 == piVar15) {
            iVar16 = piVar15[1];
            *piVar10 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar10;
              piVar22 = (int *)piVar10[2];
            }
            piVar15[2] = (int)piVar22;
            piVar1 = (int *)*piVar22;
            if (piVar10 == piVar1) {
              *piVar22 = (int)piVar15;
            }
            if (piVar10 != piVar1) {
              piVar22[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar10;
            piVar10[2] = (int)piVar15;
            piVar22 = (int *)piVar15[2];
            piVar10 = piVar15;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar1 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar16 = *piVar1;
          piVar22[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar22;
          }
          puVar3 = (undefined4 *)piVar22[2];
          piVar1[2] = (int)puVar3;
          piVar10 = (int *)*puVar3;
          if (piVar10 == piVar22) {
            *puVar3 = piVar1;
          }
          if (piVar10 != piVar22) {
            puVar3[1] = piVar1;
          }
          *piVar1 = (int)piVar22;
          piVar22[2] = (int)piVar1;
          param_1[0x25] = param_1[0x25] + 1;
          goto joined_r0x0c364f78;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar1 == piVar22;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar15 = piVar22;
      } while (piVar1 != piVar22);
    }
    param_1[0x25] = param_1[0x25] + 1;
joined_r0x0c364f78:
    piVar1 = piVar9;
    if ((piVar9 != (int *)0x0) && (piVar1 = (int *)piVar9[2], piVar1 != (int *)0x0)) {
      if ((int *)*piVar1 == piVar9) {
        *piVar1 = 0;
        piVar1 = (int *)piVar9[2];
        while (piVar10 = (int *)piVar1[1], (int *)piVar1[1] != (int *)0x0) {
          do {
            piVar1 = piVar10;
            piVar10 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
      }
      else {
        piVar1[1] = 0;
        piVar1 = (int *)piVar9[2];
        piVar10 = (int *)*piVar1;
        while (piVar10 != (int *)0x0) {
          do {
            piVar1 = piVar10;
            piVar10 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          piVar10 = (int *)piVar1[1];
        }
      }
    }
    piVar10 = (int *)piVar23[1];
    if ((int *)piVar23[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar23[2];
        bVar24 = piVar23 == (int *)*piVar10;
        piVar23 = piVar10;
        if (bVar24) break;
        piVar23 = (int *)piVar10[2];
      } while (piVar10 != (int *)*piVar23);
    }
    else {
      do {
        piVar23 = piVar10;
        piVar10 = (int *)*piVar23;
      } while (piVar10 != (int *)0x0);
    }
    if (piVar9 == (int *)0x0) {
      if (piVar1 != (int *)0x0) goto LAB_0c365000;
      goto LAB_0c3649be;
    }
  }
  goto LAB_0c364dba;
}


