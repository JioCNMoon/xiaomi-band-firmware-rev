// FUN_0c554238 @ 0xc554238  (thumb)

void FUN_0c554238(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  bool bVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar15 = *(int *)(param_1 + 0x94);
  if (iVar15 != 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(2,&uStack_38);
    FUN_0c56104c(iVar15,param_2,uStack_38);
  }
  iVar15 = *(int *)(param_1 + 0x78);
  if (param_1 + 0x7c == iVar15 + 0x74) goto LAB_0c5543b2;
  piVar16 = *(int **)(param_1 + 0x7c);
  piVar18 = (int *)(param_1 + 0x80);
  if (*(int *)(iVar15 + 0x7c) == 0) {
LAB_0c554288:
    if (piVar18 != piVar16) {
      do {
        piVar1 = (int *)FUN_0c9c1e5c(0x1c);
        puVar19 = (uint *)(piVar1 + 4);
        if (puVar19 != (uint *)0x0) {
          iVar5 = piVar16[5];
          iVar7 = piVar16[6];
          *puVar19 = piVar16[4];
          piVar1[5] = iVar5;
          piVar1[6] = iVar7;
        }
        puVar13 = *(undefined4 **)(iVar15 + 0x78);
        puVar11 = (undefined4 *)(iVar15 + 0x78);
        puVar4 = (undefined4 *)(iVar15 + 0x78);
        if (puVar13 != (undefined4 *)0x0) {
          uVar8 = puVar13[4];
          do {
            puVar4 = puVar13;
            if (*puVar19 < uVar8) {
              puVar9 = (undefined4 *)*puVar13;
              puVar11 = puVar13;
              if (puVar9 == (undefined4 *)0x0) break;
            }
            else {
              puVar9 = (undefined4 *)puVar13[1];
              if (puVar9 == (undefined4 *)0x0) {
                puVar11 = puVar13 + 1;
                break;
              }
            }
            uVar8 = puVar9[4];
            puVar13 = puVar9;
          } while( true );
        }
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = (int)puVar4;
        *puVar11 = piVar1;
        iVar5 = **(int **)(iVar15 + 0x74);
        if (iVar5 != 0) {
          *(int *)(iVar15 + 0x74) = iVar5;
          piVar1 = (int *)*puVar11;
        }
        piVar2 = *(int **)(iVar15 + 0x78);
        bVar20 = piVar2 == piVar1;
        if (bVar20) {
          iVar5 = 1;
        }
        uVar12 = (undefined1)iVar5;
        if (!bVar20) {
          uVar12 = 0;
        }
        *(undefined1 *)(piVar1 + 3) = uVar12;
        if (!bVar20) {
          do {
            piVar10 = (int *)piVar1[2];
            if ((char)piVar10[3] != '\0') break;
            piVar14 = (int *)piVar10[2];
            piVar6 = (int *)*piVar14;
            if (piVar10 == piVar6) {
              piVar6 = (int *)piVar14[1];
              if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
                if ((int *)*piVar10 != piVar1) {
                  piVar1 = (int *)piVar10[1];
                  iVar5 = *piVar1;
                  piVar10[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar10;
                    piVar14 = (int *)piVar10[2];
                  }
                  piVar1[2] = (int)piVar14;
                  piVar2 = (int *)*piVar14;
                  if (piVar10 == piVar2) {
                    *piVar14 = (int)piVar1;
                  }
                  if (piVar10 != piVar2) {
                    piVar14[1] = (int)piVar1;
                  }
                  *piVar1 = (int)piVar10;
                  piVar10[2] = (int)piVar1;
                  piVar14 = (int *)piVar1[2];
                  piVar10 = piVar1;
                }
                *(undefined1 *)(piVar10 + 3) = 1;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar7 = *piVar14;
                iVar5 = *(int *)(iVar7 + 4);
                *piVar14 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar14;
                }
                piVar1 = (int *)piVar14[2];
                *(int **)(iVar7 + 8) = piVar1;
                piVar2 = (int *)*piVar1;
                if (piVar2 == piVar14) {
                  *piVar1 = iVar7;
                }
                if (piVar2 != piVar14) {
                  piVar1[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar14;
                piVar14[2] = iVar7;
                break;
              }
            }
            else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar10 == piVar1) {
                iVar5 = piVar1[1];
                *piVar10 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar10;
                  piVar14 = (int *)piVar10[2];
                }
                piVar1[2] = (int)piVar14;
                piVar2 = (int *)*piVar14;
                if (piVar10 == piVar2) {
                  *piVar14 = (int)piVar1;
                }
                if (piVar10 != piVar2) {
                  piVar14[1] = (int)piVar1;
                }
                piVar1[1] = (int)piVar10;
                piVar10[2] = (int)piVar1;
                piVar14 = (int *)piVar1[2];
                piVar10 = piVar1;
              }
              *(undefined1 *)(piVar10 + 3) = 1;
              piVar1 = (int *)piVar14[1];
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar5 = *piVar1;
              piVar14[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar14;
              }
              puVar13 = (undefined4 *)piVar14[2];
              piVar1[2] = (int)puVar13;
              piVar2 = (int *)*puVar13;
              if (piVar2 == piVar14) {
                *puVar13 = piVar1;
              }
              if (piVar2 != piVar14) {
                puVar13[1] = piVar1;
              }
              *piVar1 = (int)piVar14;
              piVar14[2] = (int)piVar1;
              break;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(bool *)(piVar14 + 3) = piVar2 == piVar14;
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar1 = piVar14;
          } while (piVar2 != piVar14);
        }
        *(int *)(iVar15 + 0x7c) = *(int *)(iVar15 + 0x7c) + 1;
        piVar1 = (int *)piVar16[1];
        if ((int *)piVar16[1] == (int *)0x0) {
          do {
            piVar1 = (int *)piVar16[2];
            bVar20 = piVar16 == (int *)*piVar1;
            piVar16 = piVar1;
            if (bVar20) break;
            piVar16 = (int *)piVar1[2];
          } while (piVar1 != (int *)*piVar16);
        }
        else {
          do {
            piVar16 = piVar1;
            piVar1 = (int *)*piVar16;
          } while (piVar1 != (int *)0x0);
        }
      } while (piVar18 != piVar16);
    }
  }
  else {
    piVar2 = *(int **)(iVar15 + 0x74);
    puVar13 = (undefined4 *)(iVar15 + 0x78);
    *(undefined4 **)(iVar15 + 0x74) = puVar13;
    *(undefined4 *)(*(int *)(iVar15 + 0x78) + 8) = 0;
    *(undefined4 *)(iVar15 + 0x78) = 0;
    *(undefined4 *)(iVar15 + 0x7c) = 0;
    piVar1 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) {
      piVar1 = piVar2;
    }
    puVar11 = (undefined4 *)piVar1[2];
    if (puVar11 != (undefined4 *)0x0) {
      if (piVar1 == (int *)*puVar11) {
        *puVar11 = 0;
        piVar2 = (int *)piVar1[2];
        piVar10 = (int *)piVar2[1];
        while (piVar10 != (int *)0x0) {
          do {
            piVar2 = piVar10;
            piVar10 = (int *)*piVar2;
          } while ((int *)*piVar2 != (int *)0x0);
          piVar10 = (int *)piVar2[1];
        }
      }
      else {
        puVar11[1] = 0;
        piVar2 = (int *)piVar1[2];
        piVar10 = (int *)*piVar2;
        while (piVar10 != (int *)0x0) {
          do {
            piVar2 = piVar10;
            piVar10 = (int *)*piVar2;
          } while ((int *)*piVar2 != (int *)0x0);
          piVar10 = (int *)piVar2[1];
        }
      }
      if (piVar16 != piVar18) goto LAB_0c554526;
      FUN_0c5539bc(piVar1);
LAB_0c554766:
      do {
        piVar1 = piVar2;
        piVar2 = (int *)piVar1[2];
      } while (piVar2 != (int *)0x0);
      FUN_0c5539bc(piVar1);
      goto LAB_0c554288;
    }
    piVar2 = (int *)0x0;
    if (piVar16 == piVar18) {
      FUN_0c5539bc(piVar1);
    }
    else {
LAB_0c554526:
      do {
        piVar10 = piVar2;
        piVar1[4] = piVar16[4];
        iVar5 = piVar16[6];
        piVar1[5] = piVar16[5];
        piVar1[6] = iVar5;
        puVar11 = *(undefined4 **)(iVar15 + 0x78);
        puVar4 = puVar13;
        puVar9 = puVar13;
        if (puVar11 != (undefined4 *)0x0) {
          uVar8 = puVar11[4];
          do {
            puVar9 = puVar11;
            if ((uint)piVar1[4] < uVar8) {
              puVar3 = (undefined4 *)*puVar11;
              puVar4 = puVar11;
              if (puVar3 == (undefined4 *)0x0) break;
            }
            else {
              puVar3 = (undefined4 *)puVar11[1];
              if (puVar3 == (undefined4 *)0x0) {
                puVar4 = puVar11 + 1;
                break;
              }
            }
            uVar8 = puVar3[4];
            puVar11 = puVar3;
          } while( true );
        }
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = (int)puVar9;
        *puVar4 = piVar1;
        iVar5 = **(int **)(iVar15 + 0x74);
        if (iVar5 != 0) {
          *(int *)(iVar15 + 0x74) = iVar5;
          piVar1 = (int *)*puVar4;
        }
        piVar2 = *(int **)(iVar15 + 0x78);
        bVar20 = piVar2 == piVar1;
        if (bVar20) {
          iVar5 = 1;
        }
        uVar12 = (undefined1)iVar5;
        if (!bVar20) {
          uVar12 = 0;
        }
        *(undefined1 *)(piVar1 + 3) = uVar12;
        if (!bVar20) {
          do {
            piVar6 = (int *)piVar1[2];
            if ((char)piVar6[3] != '\0') break;
            piVar14 = (int *)piVar6[2];
            piVar17 = (int *)*piVar14;
            if (piVar6 == piVar17) {
              iVar5 = piVar14[1];
              if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
                if ((int *)*piVar6 != piVar1) {
                  piVar1 = (int *)piVar6[1];
                  iVar5 = *piVar1;
                  piVar6[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar6;
                    piVar14 = (int *)piVar6[2];
                  }
                  piVar1[2] = (int)piVar14;
                  piVar2 = (int *)*piVar14;
                  if (piVar6 == piVar2) {
                    *piVar14 = (int)piVar1;
                  }
                  if (piVar6 != piVar2) {
                    piVar14[1] = (int)piVar1;
                  }
                  *piVar1 = (int)piVar6;
                  piVar6[2] = (int)piVar1;
                  piVar14 = (int *)piVar1[2];
                  piVar6 = piVar1;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                iVar7 = *piVar14;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar5 = *(int *)(iVar7 + 4);
                *piVar14 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar14;
                }
                piVar1 = (int *)piVar14[2];
                *(int **)(iVar7 + 8) = piVar1;
                piVar2 = (int *)*piVar1;
                if (piVar2 == piVar14) {
                  *piVar1 = iVar7;
                }
                if (piVar2 != piVar14) {
                  piVar1[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar14;
                piVar14[2] = iVar7;
                break;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              *(bool *)(piVar14 + 3) = piVar2 == piVar14;
              *(undefined1 *)(iVar5 + 0xc) = 1;
            }
            else {
              if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                if ((int *)*piVar6 == piVar1) {
                  iVar5 = piVar1[1];
                  *piVar6 = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar6;
                    piVar14 = (int *)piVar6[2];
                  }
                  piVar1[2] = (int)piVar14;
                  piVar2 = (int *)*piVar14;
                  if (piVar6 == piVar2) {
                    *piVar14 = (int)piVar1;
                  }
                  if (piVar6 != piVar2) {
                    piVar14[1] = (int)piVar1;
                  }
                  piVar1[1] = (int)piVar6;
                  piVar6[2] = (int)piVar1;
                  piVar14 = (int *)piVar1[2];
                  piVar6 = piVar1;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                piVar1 = (int *)piVar14[1];
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar5 = *piVar1;
                piVar14[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar14;
                }
                puVar11 = (undefined4 *)piVar14[2];
                piVar1[2] = (int)puVar11;
                piVar2 = (int *)*puVar11;
                if (piVar2 == piVar14) {
                  *puVar11 = piVar1;
                }
                if (piVar2 != piVar14) {
                  puVar11[1] = piVar1;
                }
                *piVar1 = (int)piVar14;
                piVar14[2] = (int)piVar1;
                *(int *)(iVar15 + 0x7c) = *(int *)(iVar15 + 0x7c) + 1;
                goto joined_r0x0c55469e;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              *(bool *)(piVar14 + 3) = piVar2 == piVar14;
              *(undefined1 *)(piVar17 + 3) = 1;
            }
            piVar1 = piVar14;
          } while (piVar2 != piVar14);
        }
        *(int *)(iVar15 + 0x7c) = *(int *)(iVar15 + 0x7c) + 1;
joined_r0x0c55469e:
        piVar2 = piVar10;
        if ((piVar10 != (int *)0x0) && (piVar2 = (int *)piVar10[2], piVar2 != (int *)0x0)) {
          if ((int *)*piVar2 == piVar10) {
            *piVar2 = 0;
            piVar2 = (int *)piVar10[2];
            while (piVar1 = (int *)piVar2[1], (int *)piVar2[1] != (int *)0x0) {
              do {
                piVar2 = piVar1;
                piVar1 = (int *)*piVar2;
              } while ((int *)*piVar2 != (int *)0x0);
            }
          }
          else {
            piVar2[1] = 0;
            piVar2 = (int *)piVar10[2];
            piVar1 = (int *)*piVar2;
            while (piVar1 != (int *)0x0) {
              do {
                piVar2 = piVar1;
                piVar1 = (int *)*piVar2;
              } while ((int *)*piVar2 != (int *)0x0);
              piVar1 = (int *)piVar2[1];
            }
          }
        }
        piVar1 = (int *)piVar16[1];
        if ((int *)piVar16[1] == (int *)0x0) {
          do {
            piVar1 = (int *)piVar16[2];
            bVar20 = piVar16 == (int *)*piVar1;
            piVar16 = piVar1;
            if (bVar20) break;
            piVar16 = (int *)piVar1[2];
          } while (piVar1 != (int *)*piVar16);
        }
        else {
          do {
            piVar16 = piVar1;
            piVar1 = (int *)*piVar16;
          } while (piVar1 != (int *)0x0);
        }
        if (piVar10 == (int *)0x0) {
          if (piVar2 == (int *)0x0) goto LAB_0c554288;
          goto LAB_0c554766;
        }
        piVar1 = piVar10;
      } while (piVar18 != piVar16);
      FUN_0c5539bc(piVar10);
      if (piVar2 != (int *)0x0) goto LAB_0c554766;
    }
  }
  iVar15 = *(int *)(param_1 + 0x78);
LAB_0c5543b2:
  piVar16 = *(int **)(iVar15 + 0x74);
  piVar18 = (int *)(iVar15 + 0x78);
  if (piVar16 == piVar18) {
LAB_0c55447e:
    iVar15 = *(int *)(param_1 + 0x8c);
    do {
      if (param_1 + 0x88 == iVar15) {
        return;
      }
      while (*(code **)(iVar15 + 8) == (code *)0x0) {
        iVar15 = *(int *)(iVar15 + 4);
        if (param_1 + 0x88 == iVar15) {
          return;
        }
      }
      (**(code **)(iVar15 + 8))(*(undefined4 *)(iVar15 + 0xc),param_2);
      iVar15 = *(int *)(iVar15 + 4);
    } while( true );
  }
  piVar1 = (int *)piVar16[4];
  if (piVar1 == (int *)0x0) goto LAB_0c5543f0;
LAB_0c5543c8:
  *(int **)(iVar15 + 0x70) = piVar1;
  if (*(code **)(*piVar1 + 0x18) != (code *)0xc54f42d) {
    (**(code **)(*piVar1 + 0x18))
              (piVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2,param_3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x70) = 0;
  piVar1 = (int *)piVar16[1];
  if ((int *)piVar16[1] == (int *)0x0) goto LAB_0c55440c;
  do {
    do {
      piVar16 = piVar1;
      piVar1 = (int *)*piVar16;
    } while (piVar1 != (int *)0x0);
LAB_0c5543e4:
    if (piVar18 == piVar16) goto LAB_0c55447e;
    piVar1 = (int *)piVar16[4];
    iVar15 = *(int *)(param_1 + 0x78);
    if (piVar1 != (int *)0x0) goto LAB_0c5543c8;
LAB_0c5543f0:
    FUN_0ca4ef40(3,0,0x2cc2ef34,0x2cc2ef2c,*(undefined4 *)(iVar15 + 0x6c),
                 **(undefined4 **)(param_1 + 4));
    piVar1 = (int *)piVar16[1];
  } while ((int *)piVar16[1] != (int *)0x0);
LAB_0c55440c:
  do {
    piVar1 = (int *)piVar16[2];
    bVar20 = piVar16 == (int *)*piVar1;
    piVar16 = piVar1;
    if (bVar20) break;
    piVar16 = (int *)piVar1[2];
  } while (piVar1 != (int *)*piVar16);
  goto LAB_0c5543e4;
}


