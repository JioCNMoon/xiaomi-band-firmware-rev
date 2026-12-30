// FUN_0c36632c @ 0xc36632c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36632c(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  bool bVar22;
  longlong lVar23;
  
  if (param_4 != 0) {
    iVar18 = *param_2;
    iVar6 = param_2[1];
    lVar23 = FUN_0c131664(0);
    plVar1 = _FUN_0c36692c;
    if ((int)(uint)((uint)(lVar23 - *_FUN_0c36692c) < 0x3c) <=
        (int)((ulonglong)(lVar23 - *_FUN_0c36692c) >> 0x20)) {
      if (*(uint *)(param_1 + 0xc) == 0) {
        FUN_0c130d20(6,0x2cb714cc,0x2cb71344);
        *plVar1 = lVar23;
      }
      else {
        if (*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0) {
          uVar13 = 1000 / *(uint *)(param_1 + 0xc);
          uVar9 = iVar18 - *(int *)(param_1 + 0x18);
          if ((int)uVar9 < 0) {
            uVar9 = -uVar9;
          }
          iVar8 = uVar9 / 1000 - uVar13;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (10 < iVar8) {
            FUN_0c130d20(4,0x2cb7148c,0x2cb71484,**(undefined4 **)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8),uVar13,uVar9 / 1000);
          }
        }
        *plVar1 = lVar23;
      }
    }
    *(int *)(param_1 + 0x18) = iVar18;
    *(int *)(param_1 + 0x1c) = iVar6;
  }
  iVar18 = *(int *)(param_1 + 0xbc);
  if (param_1 + 0xb0 == iVar18 + 0x68) goto LAB_0c36648e;
  piVar17 = *(int **)(param_1 + 0xb0);
  piVar20 = (int *)(param_1 + 0xb4);
  if (*(int *)(iVar18 + 0x70) == 0) {
LAB_0c366362:
    if (piVar17 != piVar20) {
      do {
        piVar2 = (int *)FUN_0c689664(0x1c);
        puVar21 = (uint *)(piVar2 + 4);
        if (puVar21 != (uint *)0x0) {
          iVar6 = piVar17[5];
          iVar8 = piVar17[6];
          *puVar21 = piVar17[4];
          piVar2[5] = iVar6;
          piVar2[6] = iVar8;
        }
        puVar15 = *(undefined4 **)(iVar18 + 0x6c);
        puVar12 = (undefined4 *)(iVar18 + 0x6c);
        puVar5 = (undefined4 *)(iVar18 + 0x6c);
        if (puVar15 != (undefined4 *)0x0) {
          uVar9 = puVar15[4];
          do {
            puVar5 = puVar15;
            if (*puVar21 < uVar9) {
              puVar10 = (undefined4 *)*puVar15;
              puVar12 = puVar15;
              if (puVar10 == (undefined4 *)0x0) break;
            }
            else {
              puVar10 = (undefined4 *)puVar15[1];
              if (puVar10 == (undefined4 *)0x0) {
                puVar12 = puVar15 + 1;
                break;
              }
            }
            uVar9 = puVar10[4];
            puVar15 = puVar10;
          } while( true );
        }
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)puVar5;
        *puVar12 = piVar2;
        iVar6 = **(int **)(iVar18 + 0x68);
        if (iVar6 != 0) {
          *(int *)(iVar18 + 0x68) = iVar6;
          piVar2 = (int *)*puVar12;
        }
        piVar3 = *(int **)(iVar18 + 0x6c);
        bVar22 = piVar3 == piVar2;
        if (bVar22) {
          iVar6 = 1;
        }
        uVar14 = (undefined1)iVar6;
        if (!bVar22) {
          uVar14 = 0;
        }
        *(undefined1 *)(piVar2 + 3) = uVar14;
        if (!bVar22) {
          do {
            piVar11 = (int *)piVar2[2];
            if ((char)piVar11[3] != '\0') break;
            piVar16 = (int *)piVar11[2];
            piVar7 = (int *)*piVar16;
            if (piVar11 == piVar7) {
              piVar7 = (int *)piVar16[1];
              if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                if (piVar2 != (int *)*piVar11) {
                  piVar2 = (int *)piVar11[1];
                  iVar6 = *piVar2;
                  piVar11[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar11;
                    piVar16 = (int *)piVar11[2];
                  }
                  piVar2[2] = (int)piVar16;
                  piVar3 = (int *)*piVar16;
                  if (piVar11 == piVar3) {
                    *piVar16 = (int)piVar2;
                  }
                  if (piVar11 != piVar3) {
                    piVar16[1] = (int)piVar2;
                  }
                  *piVar2 = (int)piVar11;
                  piVar11[2] = (int)piVar2;
                  piVar16 = (int *)piVar2[2];
                  piVar11 = piVar2;
                }
                *(undefined1 *)(piVar11 + 3) = 1;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar8 = *piVar16;
                iVar6 = *(int *)(iVar8 + 4);
                *piVar16 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                }
                piVar2 = (int *)piVar16[2];
                *(int **)(iVar8 + 8) = piVar2;
                piVar3 = (int *)*piVar2;
                if (piVar3 == piVar16) {
                  *piVar2 = iVar8;
                }
                if (piVar3 != piVar16) {
                  piVar2[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar16;
                piVar16[2] = iVar8;
                break;
              }
            }
            else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              piVar3 = (int *)*piVar11;
              if (piVar2 == piVar3) {
                iVar6 = piVar3[1];
                *piVar11 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar11;
                  piVar16 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar16;
                piVar2 = (int *)*piVar16;
                if (piVar11 == piVar2) {
                  *piVar16 = (int)piVar3;
                }
                if (piVar11 != piVar2) {
                  piVar16[1] = (int)piVar3;
                }
                piVar3[1] = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar16 = (int *)piVar3[2];
                piVar11 = piVar3;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              piVar2 = (int *)piVar16[1];
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar6 = *piVar2;
              piVar16[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
              }
              puVar15 = (undefined4 *)piVar16[2];
              piVar2[2] = (int)puVar15;
              piVar3 = (int *)*puVar15;
              if (piVar3 == piVar16) {
                *puVar15 = piVar2;
              }
              if (piVar3 != piVar16) {
                puVar15[1] = piVar2;
              }
              *piVar2 = (int)piVar16;
              piVar16[2] = (int)piVar2;
              break;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar3 == piVar16;
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar2 = piVar16;
          } while (piVar3 != piVar16);
        }
        *(int *)(iVar18 + 0x70) = *(int *)(iVar18 + 0x70) + 1;
        piVar2 = (int *)piVar17[1];
        if ((int *)piVar17[1] == (int *)0x0) {
          do {
            piVar2 = (int *)piVar17[2];
            bVar22 = piVar17 == (int *)*piVar2;
            piVar17 = piVar2;
            if (bVar22) break;
            piVar17 = (int *)piVar2[2];
          } while (piVar2 != (int *)*piVar17);
        }
        else {
          do {
            piVar17 = piVar2;
            piVar2 = (int *)*piVar17;
          } while (piVar2 != (int *)0x0);
        }
      } while (piVar20 != piVar17);
    }
  }
  else {
    piVar3 = *(int **)(iVar18 + 0x68);
    puVar15 = (undefined4 *)(iVar18 + 0x6c);
    *(undefined4 **)(iVar18 + 0x68) = puVar15;
    *(undefined4 *)(*(int *)(iVar18 + 0x6c) + 8) = 0;
    *(undefined4 *)(iVar18 + 0x6c) = 0;
    *(undefined4 *)(iVar18 + 0x70) = 0;
    piVar2 = (int *)piVar3[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar3;
    }
    puVar12 = (undefined4 *)piVar2[2];
    if (puVar12 != (undefined4 *)0x0) {
      if (piVar2 == (int *)*puVar12) {
        *puVar12 = 0;
        piVar3 = (int *)piVar2[2];
        piVar11 = (int *)piVar3[1];
        while (piVar11 != (int *)0x0) {
          do {
            piVar3 = piVar11;
            piVar11 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
          piVar11 = (int *)piVar3[1];
        }
      }
      else {
        puVar12[1] = 0;
        piVar3 = (int *)piVar2[2];
        piVar11 = (int *)*piVar3;
        while (piVar11 != (int *)0x0) {
          do {
            piVar3 = piVar11;
            piVar11 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
          piVar11 = (int *)piVar3[1];
        }
      }
      if (piVar17 != piVar20) goto LAB_0c3665da;
      FUN_0c365b84(piVar2);
LAB_0c3668a8:
      do {
        piVar2 = piVar3;
        piVar3 = (int *)piVar2[2];
      } while (piVar3 != (int *)0x0);
      FUN_0c365b84(piVar2);
      goto LAB_0c366362;
    }
    piVar3 = (int *)0x0;
    if (piVar17 == piVar20) {
      FUN_0c365b84(piVar2);
    }
    else {
LAB_0c3665da:
      do {
        piVar11 = piVar3;
        piVar2[4] = piVar17[4];
        iVar6 = piVar17[6];
        piVar2[5] = piVar17[5];
        piVar2[6] = iVar6;
        puVar12 = *(undefined4 **)(iVar18 + 0x6c);
        puVar5 = puVar15;
        puVar10 = puVar15;
        if (puVar12 != (undefined4 *)0x0) {
          uVar9 = puVar12[4];
          do {
            puVar10 = puVar12;
            if ((uint)piVar2[4] < uVar9) {
              puVar4 = (undefined4 *)*puVar12;
              puVar5 = puVar12;
              if (puVar4 == (undefined4 *)0x0) break;
            }
            else {
              puVar4 = (undefined4 *)puVar12[1];
              if (puVar4 == (undefined4 *)0x0) {
                puVar5 = puVar12 + 1;
                break;
              }
            }
            uVar9 = puVar4[4];
            puVar12 = puVar4;
          } while( true );
        }
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)puVar10;
        *puVar5 = piVar2;
        iVar6 = **(int **)(iVar18 + 0x68);
        if (iVar6 != 0) {
          *(int *)(iVar18 + 0x68) = iVar6;
          piVar2 = (int *)*puVar5;
        }
        piVar3 = *(int **)(iVar18 + 0x6c);
        bVar22 = piVar3 == piVar2;
        if (bVar22) {
          iVar6 = 1;
        }
        uVar14 = (undefined1)iVar6;
        if (!bVar22) {
          uVar14 = 0;
        }
        *(undefined1 *)(piVar2 + 3) = uVar14;
        if (!bVar22) {
          do {
            piVar7 = (int *)piVar2[2];
            if ((char)piVar7[3] != '\0') break;
            piVar16 = (int *)piVar7[2];
            piVar19 = (int *)*piVar16;
            if (piVar7 == piVar19) {
              iVar6 = piVar16[1];
              if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                if ((int *)*piVar7 != piVar2) {
                  piVar2 = (int *)piVar7[1];
                  iVar6 = *piVar2;
                  piVar7[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar7;
                    piVar16 = (int *)piVar7[2];
                  }
                  piVar2[2] = (int)piVar16;
                  piVar3 = (int *)*piVar16;
                  if (piVar7 == piVar3) {
                    *piVar16 = (int)piVar2;
                  }
                  if (piVar7 != piVar3) {
                    piVar16[1] = (int)piVar2;
                  }
                  *piVar2 = (int)piVar7;
                  piVar7[2] = (int)piVar2;
                  piVar16 = (int *)piVar2[2];
                  piVar7 = piVar2;
                }
                *(undefined1 *)(piVar7 + 3) = 1;
                iVar8 = *piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar6 = *(int *)(iVar8 + 4);
                *piVar16 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                }
                piVar2 = (int *)piVar16[2];
                *(int **)(iVar8 + 8) = piVar2;
                piVar3 = (int *)*piVar2;
                if (piVar3 == piVar16) {
                  *piVar2 = iVar8;
                }
                if (piVar3 != piVar16) {
                  piVar2[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar16;
                piVar16[2] = iVar8;
                break;
              }
              *(undefined1 *)(piVar7 + 3) = 1;
              *(bool *)(piVar16 + 3) = piVar3 == piVar16;
              *(undefined1 *)(iVar6 + 0xc) = 1;
            }
            else {
              if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                if ((int *)*piVar7 == piVar2) {
                  iVar6 = piVar2[1];
                  *piVar7 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar7;
                    piVar16 = (int *)piVar7[2];
                  }
                  piVar2[2] = (int)piVar16;
                  piVar3 = (int *)*piVar16;
                  if (piVar7 == piVar3) {
                    *piVar16 = (int)piVar2;
                  }
                  if (piVar7 != piVar3) {
                    piVar16[1] = (int)piVar2;
                  }
                  piVar2[1] = (int)piVar7;
                  piVar7[2] = (int)piVar2;
                  piVar16 = (int *)piVar2[2];
                  piVar7 = piVar2;
                }
                *(undefined1 *)(piVar7 + 3) = 1;
                piVar2 = (int *)piVar16[1];
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar6 = *piVar2;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                }
                puVar12 = (undefined4 *)piVar16[2];
                piVar2[2] = (int)puVar12;
                piVar3 = (int *)*puVar12;
                if (piVar3 == piVar16) {
                  *puVar12 = piVar2;
                }
                if (piVar3 != piVar16) {
                  puVar12[1] = piVar2;
                }
                *piVar2 = (int)piVar16;
                piVar16[2] = (int)piVar2;
                *(int *)(iVar18 + 0x70) = *(int *)(iVar18 + 0x70) + 1;
                goto joined_r0x0c366748;
              }
              *(undefined1 *)(piVar7 + 3) = 1;
              *(bool *)(piVar16 + 3) = piVar3 == piVar16;
              *(undefined1 *)(piVar19 + 3) = 1;
            }
            piVar2 = piVar16;
          } while (piVar3 != piVar16);
        }
        *(int *)(iVar18 + 0x70) = *(int *)(iVar18 + 0x70) + 1;
joined_r0x0c366748:
        piVar3 = piVar11;
        if ((piVar11 != (int *)0x0) && (piVar3 = (int *)piVar11[2], piVar3 != (int *)0x0)) {
          if (piVar11 == (int *)*piVar3) {
            *piVar3 = 0;
            piVar3 = (int *)piVar11[2];
            while (piVar2 = (int *)piVar3[1], (int *)piVar3[1] != (int *)0x0) {
              do {
                piVar3 = piVar2;
                piVar2 = (int *)*piVar3;
              } while ((int *)*piVar3 != (int *)0x0);
            }
          }
          else {
            piVar3[1] = 0;
            piVar3 = (int *)piVar11[2];
            piVar2 = (int *)*piVar3;
            while (piVar2 != (int *)0x0) {
              do {
                piVar3 = piVar2;
                piVar2 = (int *)*piVar3;
              } while ((int *)*piVar3 != (int *)0x0);
              piVar2 = (int *)piVar3[1];
            }
          }
        }
        piVar2 = (int *)piVar17[1];
        if ((int *)piVar17[1] == (int *)0x0) {
          do {
            piVar2 = (int *)piVar17[2];
            bVar22 = piVar17 == (int *)*piVar2;
            piVar17 = piVar2;
            if (bVar22) break;
            piVar17 = (int *)piVar2[2];
          } while (piVar2 != (int *)*piVar17);
        }
        else {
          do {
            piVar17 = piVar2;
            piVar2 = (int *)*piVar17;
          } while (piVar2 != (int *)0x0);
        }
        if (piVar11 == (int *)0x0) {
          if (piVar3 != (int *)0x0) goto LAB_0c3668a8;
          goto LAB_0c366362;
        }
        piVar2 = piVar11;
      } while (piVar20 != piVar17);
      FUN_0c365b84(piVar11);
      if (piVar3 != (int *)0x0) goto LAB_0c3668a8;
    }
  }
  iVar18 = *(int *)(param_1 + 0xbc);
LAB_0c36648e:
  piVar17 = *(int **)(iVar18 + 0x68);
  piVar20 = (int *)(iVar18 + 0x6c);
  if (piVar20 == piVar17) {
    return;
  }
  piVar2 = (int *)piVar17[4];
  if (piVar2 == (int *)0x0) goto LAB_0c3664d0;
LAB_0c3664a4:
  *(int **)(iVar18 + 100) = piVar2;
  if (*(code **)(*piVar2 + 0x18) != (code *)&UNK_0c420de5) {
    (**(code **)(*piVar2 + 0x18))
              (piVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2,param_3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 100) = 0;
  piVar2 = (int *)piVar17[1];
  if ((int *)piVar17[1] == (int *)0x0) goto LAB_0c3664e8;
  do {
    do {
      piVar17 = piVar2;
      piVar2 = (int *)*piVar17;
    } while (piVar2 != (int *)0x0);
LAB_0c3664c2:
    if (piVar20 == piVar17) {
      return;
    }
    piVar2 = (int *)piVar17[4];
    iVar18 = *(int *)(param_1 + 0xbc);
    if (piVar2 != (int *)0x0) goto LAB_0c3664a4;
LAB_0c3664d0:
    FUN_0c130d20(3,0x2cb714e8,0x2cb71484,*(undefined4 *)(iVar18 + 0x60),
                 **(undefined4 **)(param_1 + 4));
    piVar2 = (int *)piVar17[1];
  } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c3664e8:
  do {
    piVar2 = (int *)piVar17[2];
    bVar22 = piVar17 == (int *)*piVar2;
    piVar17 = piVar2;
    if (bVar22) break;
    piVar17 = (int *)piVar2[2];
  } while (piVar2 != (int *)*piVar17);
  goto LAB_0c3664c2;
}


