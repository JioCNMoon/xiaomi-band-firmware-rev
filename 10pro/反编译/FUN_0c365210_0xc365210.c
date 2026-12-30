// FUN_0c365210 @ 0xc365210  (thumb)

void FUN_0c365210(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  bool bVar18;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  param_1 = (undefined4 *)*param_1;
  FUN_0c2297d0(*param_1,&uStack_40);
  piVar16 = (int *)param_1[0x29];
  if (piVar16 + 0x1d != param_1 + 3) {
    puVar14 = (undefined4 *)param_1[3];
    puVar17 = param_1 + 4;
    if (piVar16[0x1f] == 0) {
LAB_0c36525c:
      if (puVar17 != puVar14) {
        do {
          piVar1 = (int *)FUN_0c689664(0x18);
          puVar4 = (uint *)(piVar1 + 4);
          if (puVar4 != (uint *)0x0) {
            iVar2 = puVar14[5];
            *puVar4 = puVar14[4];
            piVar1[5] = iVar2;
          }
          piVar10 = (int *)piVar16[0x1e];
          piVar3 = piVar16 + 0x1e;
          piVar7 = piVar16 + 0x1e;
          if (piVar10 != (int *)0x0) {
            uVar5 = piVar10[4];
            do {
              piVar7 = piVar10;
              if (*puVar4 < uVar5) {
                piVar6 = (int *)*piVar10;
                piVar3 = piVar10;
                if (piVar6 == (int *)0x0) break;
              }
              else {
                piVar6 = (int *)piVar10[1];
                if (piVar6 == (int *)0x0) {
                  piVar3 = piVar10 + 1;
                  break;
                }
              }
              uVar5 = piVar6[4];
              piVar10 = piVar6;
            } while( true );
          }
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = (int)piVar7;
          *piVar3 = (int)piVar1;
          iVar2 = *(int *)piVar16[0x1d];
          if (iVar2 != 0) {
            piVar16[0x1d] = iVar2;
            piVar1 = (int *)*piVar3;
          }
          piVar10 = (int *)piVar16[0x1e];
          bVar18 = piVar10 == piVar1;
          if (bVar18) {
            iVar2 = 1;
          }
          uVar9 = (undefined1)iVar2;
          if (!bVar18) {
            uVar9 = 0;
          }
          *(undefined1 *)(piVar1 + 3) = uVar9;
          if (!bVar18) {
            do {
              piVar3 = (int *)piVar1[2];
              if ((char)piVar3[3] != '\0') break;
              piVar6 = (int *)piVar3[2];
              piVar7 = (int *)*piVar6;
              if (piVar3 == piVar7) {
                piVar7 = (int *)piVar6[1];
                if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                  if ((int *)*piVar3 != piVar1) {
                    piVar1 = (int *)piVar3[1];
                    iVar2 = *piVar1;
                    piVar3[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar3;
                      piVar6 = (int *)piVar3[2];
                    }
                    piVar1[2] = (int)piVar6;
                    piVar10 = (int *)*piVar6;
                    if (piVar3 == piVar10) {
                      *piVar6 = (int)piVar1;
                    }
                    if (piVar3 != piVar10) {
                      piVar6[1] = (int)piVar1;
                    }
                    *piVar1 = (int)piVar3;
                    piVar3[2] = (int)piVar1;
                    piVar6 = (int *)piVar1[2];
                    piVar3 = piVar1;
                  }
                  *(undefined1 *)(piVar3 + 3) = 1;
                  iVar2 = *piVar6;
                  *(undefined1 *)(piVar6 + 3) = 0;
                  iVar8 = *(int *)(iVar2 + 4);
                  *piVar6 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar6;
                  }
                  piVar1 = (int *)piVar6[2];
                  *(int **)(iVar2 + 8) = piVar1;
                  piVar10 = (int *)*piVar1;
                  if (piVar10 == piVar6) {
                    *piVar1 = iVar2;
                  }
                  if (piVar10 != piVar6) {
                    piVar1[1] = iVar2;
                  }
                  *(int **)(iVar2 + 4) = piVar6;
                  piVar6[2] = iVar2;
                  break;
                }
              }
              else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                if ((int *)*piVar3 == piVar1) {
                  iVar2 = piVar1[1];
                  *piVar3 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar3;
                    piVar6 = (int *)piVar3[2];
                  }
                  piVar1[2] = (int)piVar6;
                  piVar10 = (int *)*piVar6;
                  if (piVar3 == piVar10) {
                    *piVar6 = (int)piVar1;
                  }
                  if (piVar3 != piVar10) {
                    piVar6[1] = (int)piVar1;
                  }
                  piVar1[1] = (int)piVar3;
                  piVar3[2] = (int)piVar1;
                  piVar6 = (int *)piVar1[2];
                  piVar3 = piVar1;
                }
                *(undefined1 *)(piVar3 + 3) = 1;
                piVar1 = (int *)piVar6[1];
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar2 = *piVar1;
                piVar6[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar6;
                }
                puVar11 = (undefined4 *)piVar6[2];
                piVar1[2] = (int)puVar11;
                piVar10 = (int *)*puVar11;
                if (piVar10 == piVar6) {
                  *puVar11 = piVar1;
                }
                if (piVar10 != piVar6) {
                  puVar11[1] = piVar1;
                }
                *piVar1 = (int)piVar6;
                piVar6[2] = (int)piVar1;
                break;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              *(bool *)(piVar6 + 3) = piVar10 == piVar6;
              *(undefined1 *)(piVar7 + 3) = 1;
              piVar1 = piVar6;
            } while (piVar10 != piVar6);
          }
          piVar16[0x1f] = piVar16[0x1f] + 1;
          puVar11 = (undefined4 *)puVar14[1];
          if ((undefined4 *)puVar14[1] == (undefined4 *)0x0) {
            do {
              puVar11 = (undefined4 *)puVar14[2];
              bVar18 = puVar14 == (undefined4 *)*puVar11;
              puVar14 = puVar11;
              if (bVar18) break;
              puVar14 = (undefined4 *)puVar11[2];
            } while (puVar11 != (undefined4 *)*puVar14);
          }
          else {
            do {
              puVar14 = puVar11;
              puVar11 = (undefined4 *)*puVar14;
            } while (puVar11 != (undefined4 *)0x0);
          }
        } while (puVar14 != puVar17);
      }
    }
    else {
      piVar3 = piVar16 + 0x1e;
      piVar10 = (int *)piVar16[0x1d];
      piVar16[0x1d] = (int)piVar3;
      *(undefined4 *)(piVar16[0x1e] + 8) = 0;
      piVar16[0x1e] = 0;
      piVar16[0x1f] = 0;
      piVar1 = (int *)piVar10[1];
      if (piVar1 == (int *)0x0) {
        piVar1 = piVar10;
      }
      puVar11 = (undefined4 *)piVar1[2];
      if (puVar11 != (undefined4 *)0x0) {
        if (piVar1 == (int *)*puVar11) {
          *puVar11 = 0;
          piVar10 = (int *)piVar1[2];
          piVar7 = (int *)piVar10[1];
          while (piVar7 != (int *)0x0) {
            do {
              piVar10 = piVar7;
              piVar7 = (int *)*piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
            piVar7 = (int *)piVar10[1];
          }
        }
        else {
          puVar11[1] = 0;
          piVar10 = (int *)piVar1[2];
          piVar7 = (int *)*piVar10;
          while (piVar7 != (int *)0x0) {
            do {
              piVar10 = piVar7;
              piVar7 = (int *)*piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
            piVar7 = (int *)piVar10[1];
          }
        }
        if (puVar14 != puVar17) goto LAB_0c365504;
        FUN_0c365080();
LAB_0c36575c:
        do {
          piVar1 = piVar10;
          piVar10 = (int *)piVar1[2];
        } while (piVar10 != (int *)0x0);
        FUN_0c365080(piVar1);
        goto LAB_0c36525c;
      }
      piVar10 = (int *)0x0;
      if (puVar14 == puVar17) {
        FUN_0c365080();
      }
      else {
LAB_0c365504:
        do {
          uVar5 = puVar14[4];
          piVar1[4] = uVar5;
          piVar1[5] = puVar14[5];
          piVar7 = (int *)piVar16[0x1e];
          piVar6 = piVar3;
          piVar15 = piVar3;
          if (piVar7 != (int *)0x0) {
            uVar12 = piVar7[4];
            do {
              piVar6 = piVar7;
              if (uVar5 < uVar12) {
                piVar13 = (int *)*piVar7;
                piVar15 = piVar7;
                if (piVar13 == (int *)0x0) break;
              }
              else {
                piVar13 = (int *)piVar7[1];
                if (piVar13 == (int *)0x0) {
                  piVar15 = piVar7 + 1;
                  break;
                }
              }
              uVar12 = piVar13[4];
              piVar7 = piVar13;
            } while( true );
          }
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = (int)piVar6;
          *piVar15 = (int)piVar1;
          iVar2 = *(int *)piVar16[0x1d];
          if (iVar2 != 0) {
            piVar16[0x1d] = iVar2;
            piVar1 = (int *)*piVar15;
          }
          piVar7 = (int *)piVar16[0x1e];
          bVar18 = piVar7 == piVar1;
          if (bVar18) {
            iVar2 = 1;
          }
          uVar9 = (undefined1)iVar2;
          if (!bVar18) {
            uVar9 = 0;
          }
          *(undefined1 *)(piVar1 + 3) = uVar9;
          if (bVar18) {
LAB_0c365646:
            piVar16[0x1f] = piVar16[0x1f] + 1;
          }
          else {
            do {
              piVar6 = (int *)piVar1[2];
              if ((char)piVar6[3] != '\0') break;
              piStack_44 = (int *)piVar6[2];
              piVar15 = (int *)*piStack_44;
              if (piVar6 == piVar15) {
                piVar15 = (int *)piStack_44[1];
                if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                  if ((int *)*piVar6 != piVar1) {
                    piVar1 = (int *)piVar6[1];
                    iVar2 = *piVar1;
                    piVar6[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar6;
                      piStack_44 = (int *)piVar6[2];
                    }
                    piVar1[2] = (int)piStack_44;
                    piVar7 = (int *)*piStack_44;
                    if (piVar6 == piVar7) {
                      *piStack_44 = (int)piVar1;
                    }
                    if (piVar6 != piVar7) {
                      piStack_44[1] = (int)piVar1;
                    }
                    *piVar1 = (int)piVar6;
                    piVar6[2] = (int)piVar1;
                    piStack_44 = (int *)piVar1[2];
                    piVar6 = piVar1;
                  }
                  *(undefined1 *)(piVar6 + 3) = 1;
                  iVar2 = *piStack_44;
                  *(undefined1 *)(piStack_44 + 3) = 0;
                  iVar8 = *(int *)(iVar2 + 4);
                  *piStack_44 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piStack_44;
                  }
                  piVar7 = (int *)piStack_44[2];
                  *(int **)(iVar2 + 8) = piVar7;
                  piVar1 = (int *)*piVar7;
                  if (piVar1 == piStack_44) {
                    *piVar7 = iVar2;
                  }
                  if (piVar1 != piStack_44) {
                    piVar7[1] = iVar2;
                  }
                  *(int **)(iVar2 + 4) = piStack_44;
                  piStack_44[2] = iVar2;
                  goto LAB_0c365646;
                }
              }
              else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                if ((int *)*piVar6 == piVar1) {
                  iVar2 = piVar1[1];
                  *piVar6 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar6;
                    piStack_44 = (int *)piVar6[2];
                  }
                  piVar1[2] = (int)piStack_44;
                  piVar7 = (int *)*piStack_44;
                  if (piVar6 == piVar7) {
                    *piStack_44 = (int)piVar1;
                  }
                  if (piVar6 != piVar7) {
                    piStack_44[1] = (int)piVar1;
                  }
                  piVar1[1] = (int)piVar6;
                  piVar6[2] = (int)piVar1;
                  piStack_44 = (int *)piVar1[2];
                  piVar6 = piVar1;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                piVar1 = (int *)piStack_44[1];
                *(undefined1 *)(piStack_44 + 3) = 0;
                iVar2 = *piVar1;
                piStack_44[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piStack_44;
                }
                puVar11 = (undefined4 *)piStack_44[2];
                piVar1[2] = (int)puVar11;
                piVar7 = (int *)*puVar11;
                if (piVar7 == piStack_44) {
                  *puVar11 = piVar1;
                }
                if (piVar7 != piStack_44) {
                  puVar11[1] = piVar1;
                }
                *piVar1 = (int)piStack_44;
                piStack_44[2] = (int)piVar1;
                goto LAB_0c365646;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              *(bool *)(piStack_44 + 3) = piVar7 == piStack_44;
              *(undefined1 *)(piVar15 + 3) = 1;
              piVar1 = piStack_44;
            } while (piVar7 != piStack_44);
            piVar16[0x1f] = piVar16[0x1f] + 1;
          }
          piVar7 = piVar10;
          if ((piVar10 != (int *)0x0) && (piVar7 = (int *)piVar10[2], piVar7 != (int *)0x0)) {
            if ((int *)*piVar7 == piVar10) {
              *piVar7 = 0;
              piVar7 = (int *)piVar10[2];
              while (piVar1 = (int *)piVar7[1], (int *)piVar7[1] != (int *)0x0) {
                do {
                  piVar7 = piVar1;
                  piVar1 = (int *)*piVar7;
                } while ((int *)*piVar7 != (int *)0x0);
              }
            }
            else {
              piVar7[1] = 0;
              piVar7 = (int *)piVar10[2];
              piVar1 = (int *)*piVar7;
              while (piVar1 != (int *)0x0) {
                do {
                  piVar7 = piVar1;
                  piVar1 = (int *)*piVar7;
                } while ((int *)*piVar7 != (int *)0x0);
                piVar1 = (int *)piVar7[1];
              }
            }
          }
          puVar11 = (undefined4 *)puVar14[1];
          if ((undefined4 *)puVar14[1] == (undefined4 *)0x0) {
            do {
              puVar11 = (undefined4 *)puVar14[2];
              bVar18 = puVar14 == (undefined4 *)*puVar11;
              puVar14 = puVar11;
              if (bVar18) break;
              puVar14 = (undefined4 *)puVar11[2];
            } while (puVar11 != (undefined4 *)*puVar14);
          }
          else {
            do {
              puVar14 = puVar11;
              puVar11 = (undefined4 *)*puVar14;
            } while (puVar11 != (undefined4 *)0x0);
          }
          if (piVar10 == (int *)0x0) {
            piVar10 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c36525c;
            goto LAB_0c36575c;
          }
          piVar1 = piVar10;
          piVar10 = piVar7;
        } while (puVar17 != puVar14);
        FUN_0c365080();
        if (piVar7 != (int *)0x0) goto LAB_0c36575c;
      }
    }
    piVar16 = (int *)param_1[0x29];
  }
  if (iStack_34 == 0) {
    if (*(char *)(param_1 + 0x2a) != '\0') {
      *(undefined1 *)(param_1 + 0x2a) = 0;
      piVar1 = (int *)piVar16[0x1d];
      piVar10 = piVar16 + 0x1e;
      if (piVar10 != piVar1) {
        do {
          piVar3 = (int *)piVar1[4];
          piVar16[0x19] = (int)piVar3;
          if (*(code **)(*piVar3 + 0x14) != (code *)&UNK_0c420dd9) {
            (**(code **)(*piVar3 + 0x14))(piVar3,param_1[1],param_1[2]);
          }
          *(undefined4 *)(param_1[0x29] + 100) = 0;
          piVar16 = (int *)piVar1[1];
          if ((int *)piVar1[1] == (int *)0x0) {
            do {
              piVar16 = (int *)piVar1[2];
              bVar18 = piVar1 == (int *)*piVar16;
              piVar1 = piVar16;
              if (bVar18) break;
              piVar1 = (int *)piVar16[2];
            } while (piVar16 != (int *)*piVar1);
          }
          else {
            do {
              piVar1 = piVar16;
              piVar16 = (int *)*piVar1;
            } while (piVar16 != (int *)0x0);
          }
          if (piVar1 == piVar10) goto LAB_0c3653f4;
          piVar16 = (int *)param_1[0x29];
        } while( true );
      }
    }
  }
  else if (*(char *)(param_1 + 0x2a) == '\0') {
    *(undefined1 *)(param_1 + 0x2a) = 1;
    piVar1 = (int *)piVar16[0x1d];
    piVar10 = piVar16 + 0x1e;
    if (piVar10 != piVar1) {
      do {
        piVar3 = (int *)piVar1[4];
        piVar16[0x19] = (int)piVar3;
        if (*(code **)(*piVar3 + 0x10) != (code *)&UNK_0c420dcd) {
          (**(code **)(*piVar3 + 0x10))(piVar3,param_1[1],param_1[2]);
        }
        *(undefined4 *)(param_1[0x29] + 100) = 0;
        piVar16 = (int *)piVar1[1];
        if ((int *)piVar1[1] == (int *)0x0) {
          do {
            piVar16 = (int *)piVar1[2];
            bVar18 = piVar1 == (int *)*piVar16;
            piVar1 = piVar16;
            if (bVar18) break;
            piVar1 = (int *)piVar16[2];
          } while (piVar16 != (int *)*piVar1);
        }
        else {
          do {
            piVar1 = piVar16;
            piVar16 = (int *)*piVar1;
          } while (piVar16 != (int *)0x0);
        }
        if (piVar1 == piVar10) goto LAB_0c3653f4;
        piVar16 = (int *)param_1[0x29];
      } while( true );
    }
  }
LAB_0c3653f8:
  if (param_1[5] == 0) {
    (**(code **)(*piVar16 + 0x50))(piVar16,param_1);
    piVar16 = (int *)param_1[0x29];
  }
  (**(code **)(*piVar16 + 0x5c))();
  return;
LAB_0c3653f4:
  piVar16 = (int *)param_1[0x29];
  goto LAB_0c3653f8;
}


