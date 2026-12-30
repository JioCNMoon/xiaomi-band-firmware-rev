// FUN_0c364370 @ 0xc364370  (thumb)

void FUN_0c364370(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  
  piVar16 = (int *)param_1[7];
  piVar13 = param_1 + 8;
  if (param_1[0x22] != 0) {
    piVar4 = param_1 + 0x21;
    piVar1 = (int *)param_1[0x20];
    param_1[0x20] = (int)piVar4;
    *(undefined4 *)(param_1[0x21] + 8) = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    piVar5 = (int *)piVar1[1];
    if (piVar5 == (int *)0x0) {
      piVar5 = piVar1;
    }
    puVar2 = (undefined4 *)piVar5[2];
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
      if (piVar16 != piVar13) goto LAB_0c364590;
      FUN_0c3641e0();
      goto LAB_0c36449a;
    }
    if (piVar5 == (int *)*puVar2) {
      *puVar2 = 0;
      piVar1 = (int *)piVar5[2];
      piVar6 = (int *)piVar1[1];
      while (piVar6 != (int *)0x0) {
        do {
          piVar1 = piVar6;
          piVar6 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar6 = (int *)piVar1[1];
      }
    }
    else {
      puVar2[1] = 0;
      piVar1 = (int *)piVar5[2];
      piVar6 = (int *)*piVar1;
      while (piVar6 != (int *)0x0) {
        do {
          piVar1 = piVar6;
          piVar6 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
        piVar6 = (int *)piVar1[1];
      }
    }
    if (piVar16 != piVar13) {
LAB_0c364590:
      uVar3 = piVar16[4];
      piVar5[4] = uVar3;
      piVar6 = (int *)param_1[0x21];
      piVar11 = piVar5;
      piVar8 = piVar4;
      piVar15 = piVar4;
      if (piVar6 == (int *)0x0) goto LAB_0c3645c8;
LAB_0c3645a8:
      uVar10 = piVar6[4];
      do {
        piVar11 = piVar5;
        piVar8 = piVar6;
        if (uVar3 < uVar10) {
          piVar14 = (int *)*piVar6;
          piVar15 = piVar6;
          if (piVar14 == (int *)0x0) goto LAB_0c3645c8;
        }
        else {
          piVar14 = (int *)piVar6[1];
          if (piVar14 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c3645c8;
          }
        }
        uVar10 = piVar14[4];
        piVar6 = piVar14;
      } while( true );
    }
    FUN_0c3641e0();
LAB_0c3647b4:
    do {
      piVar4 = (int *)piVar1[2];
      piVar5 = piVar1;
joined_r0x0c3647d6:
      piVar1 = piVar4;
    } while (piVar1 != (int *)0x0);
    FUN_0c3641e0(piVar5);
  }
LAB_0c36438e:
joined_r0x0c364390:
  if (piVar13 != piVar16) {
    piVar1 = (int *)FUN_0c689664(0x14);
    uVar3 = piVar16[4];
    piVar5 = (int *)param_1[0x21];
    piVar1[4] = uVar3;
    piVar4 = param_1 + 0x21;
    piVar6 = param_1 + 0x21;
    if (piVar5 != (int *)0x0) {
      uVar10 = piVar5[4];
      do {
        piVar6 = piVar5;
        if (uVar3 < uVar10) {
          piVar11 = (int *)*piVar5;
          piVar4 = piVar5;
          if (piVar11 == (int *)0x0) break;
        }
        else {
          piVar11 = (int *)piVar5[1];
          if (piVar11 == (int *)0x0) {
            piVar4 = piVar5 + 1;
            break;
          }
        }
        uVar10 = piVar11[4];
        piVar5 = piVar11;
      } while( true );
    }
    piVar1[2] = (int)piVar6;
    *piVar1 = 0;
    piVar1[1] = 0;
    *piVar4 = (int)piVar1;
    iVar12 = *(int *)param_1[0x20];
    if (iVar12 != 0) {
      param_1[0x20] = iVar12;
      piVar1 = (int *)*piVar4;
    }
    piVar5 = (int *)param_1[0x21];
    bVar17 = piVar5 == piVar1;
    if (bVar17) {
      iVar12 = 1;
    }
    uVar9 = (undefined1)iVar12;
    if (!bVar17) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar9;
    if (!bVar17) {
      do {
        piVar4 = (int *)piVar1[2];
        if ((char)piVar4[3] != '\0') break;
        piVar11 = (int *)piVar4[2];
        piVar6 = (int *)*piVar11;
        if (piVar4 == piVar6) {
          piVar6 = (int *)piVar11[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar4 != piVar1) {
              piVar5 = (int *)piVar4[1];
              iVar12 = *piVar5;
              piVar4[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar4;
                piVar11 = (int *)piVar4[2];
              }
              piVar5[2] = (int)piVar11;
              piVar1 = (int *)*piVar11;
              if (piVar4 == piVar1) {
                *piVar11 = (int)piVar5;
              }
              if (piVar4 != piVar1) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar4;
              piVar4[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar4 = piVar5;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar7 = *(int *)(iVar12 + 4);
            *piVar11 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar1 = (int *)*piVar5;
            if (piVar1 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar1 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar4 == piVar1) {
            iVar12 = piVar1[1];
            *piVar4 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar1[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar4 == piVar5) {
              *piVar11 = (int)piVar1;
            }
            if (piVar4 != piVar5) {
              piVar11[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar4;
            piVar4[2] = (int)piVar1;
            piVar11 = (int *)piVar1[2];
            piVar4 = piVar1;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar12 = *piVar5;
          piVar11[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar11;
          }
          puVar2 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar2;
          piVar1 = (int *)*puVar2;
          if (piVar1 == piVar11) {
            *puVar2 = piVar5;
          }
          if (piVar1 != piVar11) {
            puVar2[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar1 = piVar11;
      } while (piVar5 != piVar11);
    }
    param_1[0x22] = param_1[0x22] + 1;
    piVar5 = (int *)piVar16[1];
    if ((int *)piVar16[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar16[2];
        bVar17 = piVar16 == (int *)*piVar5;
        piVar16 = piVar5;
        if (bVar17) break;
        piVar16 = (int *)piVar5[2];
      } while (piVar5 != (int *)*piVar16);
    }
    else {
      do {
        piVar16 = piVar5;
        piVar5 = (int *)*piVar16;
      } while (piVar5 != (int *)0x0);
    }
    goto joined_r0x0c364390;
  }
LAB_0c36449a:
  piVar16 = (int *)param_1[0x20];
  do {
    while( true ) {
      if (param_1 + 0x21 == piVar16) {
        return;
      }
      if (*(int *)(piVar16[4] + 0x14) == 0) {
        (**(code **)(*param_1 + 0x50))(param_1);
      }
      piVar13 = (int *)piVar16[1];
      if ((int *)piVar16[1] == (int *)0x0) break;
      do {
        piVar16 = piVar13;
        piVar13 = (int *)*piVar16;
      } while (piVar13 != (int *)0x0);
    }
    do {
      piVar13 = (int *)piVar16[2];
      bVar17 = piVar16 == (int *)*piVar13;
      piVar16 = piVar13;
      if (bVar17) break;
      piVar16 = (int *)piVar13[2];
    } while (piVar13 != (int *)*piVar16);
  } while( true );
  while( true ) {
    if (piVar13 == piVar16) {
      FUN_0c3641e0();
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)piVar1[2];
        piVar5 = piVar1;
        goto joined_r0x0c3647d6;
      }
      goto LAB_0c36449a;
    }
    uVar3 = piVar16[4];
    piVar5[4] = uVar3;
    piVar6 = (int *)param_1[0x21];
    piVar11 = piVar5;
    piVar8 = piVar4;
    piVar15 = piVar4;
    if (piVar6 != (int *)0x0) break;
LAB_0c3645c8:
    piVar5 = piVar1;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar8;
    *piVar15 = (int)piVar11;
    iVar12 = *(int *)param_1[0x20];
    if (iVar12 != 0) {
      param_1[0x20] = iVar12;
      piVar11 = (int *)*piVar15;
    }
    piVar1 = (int *)param_1[0x21];
    bVar17 = piVar1 == piVar11;
    if (bVar17) {
      iVar12 = 1;
    }
    uVar9 = (undefined1)iVar12;
    if (!bVar17) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar9;
    if (!bVar17) {
      do {
        piVar6 = (int *)piVar11[2];
        if ((char)piVar6[3] != '\0') break;
        piVar15 = (int *)piVar6[2];
        piVar8 = (int *)*piVar15;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar15[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar11) {
              piVar1 = (int *)piVar6[1];
              iVar12 = *piVar1;
              piVar6[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar6;
                piVar15 = (int *)piVar6[2];
              }
              piVar1[2] = (int)piVar15;
              piVar11 = (int *)*piVar15;
              if (piVar6 == piVar11) {
                *piVar15 = (int)piVar1;
              }
              if (piVar6 != piVar11) {
                piVar15[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar6;
              piVar6[2] = (int)piVar1;
              piVar15 = (int *)piVar1[2];
              piVar6 = piVar1;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar7 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *(int *)(iVar7 + 4);
            *piVar15 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            piVar6 = (int *)piVar15[2];
            *(int **)(iVar7 + 8) = piVar6;
            piVar1 = (int *)*piVar6;
            if (piVar1 == piVar15) {
              *piVar6 = iVar7;
            }
            if (piVar1 != piVar15) {
              piVar6[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar15;
            piVar15[2] = iVar7;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar11) {
            iVar12 = piVar11[1];
            *piVar6 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar6;
              piVar15 = (int *)piVar6[2];
            }
            piVar11[2] = (int)piVar15;
            piVar1 = (int *)*piVar15;
            if (piVar6 == piVar1) {
              *piVar15 = (int)piVar11;
            }
            if (piVar6 != piVar1) {
              piVar15[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar6;
            piVar6[2] = (int)piVar11;
            piVar15 = (int *)piVar11[2];
            piVar6 = piVar11;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar1 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar12 = *piVar1;
          piVar15[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar15;
          }
          puVar2 = (undefined4 *)piVar15[2];
          piVar1[2] = (int)puVar2;
          piVar6 = (int *)*puVar2;
          if (piVar6 == piVar15) {
            *puVar2 = piVar1;
          }
          if (piVar6 != piVar15) {
            puVar2[1] = piVar1;
          }
          *piVar1 = (int)piVar15;
          piVar15[2] = (int)piVar1;
          param_1[0x22] = param_1[0x22] + 1;
          goto joined_r0x0c364764;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar1 == piVar15;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar11 = piVar15;
      } while (piVar1 != piVar15);
    }
    param_1[0x22] = param_1[0x22] + 1;
joined_r0x0c364764:
    piVar1 = piVar5;
    if ((piVar5 != (int *)0x0) && (piVar1 = (int *)piVar5[2], piVar1 != (int *)0x0)) {
      if ((int *)*piVar1 == piVar5) {
        *piVar1 = 0;
        piVar1 = (int *)piVar5[2];
        while (piVar6 = (int *)piVar1[1], (int *)piVar1[1] != (int *)0x0) {
          do {
            piVar1 = piVar6;
            piVar6 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
      }
      else {
        piVar1[1] = 0;
        piVar1 = (int *)piVar5[2];
        piVar6 = (int *)*piVar1;
        while (piVar6 != (int *)0x0) {
          do {
            piVar1 = piVar6;
            piVar6 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          piVar6 = (int *)piVar1[1];
        }
      }
    }
    piVar6 = (int *)piVar16[1];
    if ((int *)piVar16[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar16[2];
        bVar17 = piVar16 == (int *)*piVar6;
        piVar16 = piVar6;
        if (bVar17) break;
        piVar16 = (int *)piVar6[2];
      } while (piVar6 != (int *)*piVar16);
    }
    else {
      do {
        piVar16 = piVar6;
        piVar6 = (int *)*piVar16;
      } while (piVar6 != (int *)0x0);
    }
    if (piVar5 == (int *)0x0) {
      if (piVar1 != (int *)0x0) goto LAB_0c3647b4;
      goto LAB_0c36438e;
    }
  }
  goto LAB_0c3645a8;
}


