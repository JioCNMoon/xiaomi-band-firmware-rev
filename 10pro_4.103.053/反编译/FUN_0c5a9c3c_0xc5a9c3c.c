// FUN_0c5a9c3c @ 0xc5a9c3c  (thumb)

void FUN_0c5a9c3c(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  char cVar14;
  bool bVar15;
  
  *(undefined1 *)(param_1 + 0x404) = param_4;
  piVar13 = (int *)(param_1 + 0x68);
  piVar10 = (int *)*piVar13;
  piVar11 = piVar13;
  piVar1 = piVar10;
  if (piVar10 == (int *)0x0) {
    return;
  }
  do {
    if ((uint)piVar1[4] < 0x2cdbc2cc) {
      piVar4 = (int *)piVar1[1];
    }
    else {
      piVar4 = (int *)*piVar1;
      piVar11 = piVar1;
    }
    piVar1 = piVar4;
  } while (piVar4 != (int *)0x0);
  if (piVar13 == piVar11) {
    return;
  }
  if (0x2cdbc2cc < (uint)piVar11[4]) {
    return;
  }
  uVar5 = piVar10[4];
  piVar11 = piVar13;
  piVar1 = piVar10;
joined_r0x0c5a9c80:
  piVar4 = piVar13;
  if (0x2cdbc2cc < uVar5) {
    piVar6 = (int *)*piVar1;
    piVar11 = piVar1;
    if (piVar6 == (int *)0x0) goto LAB_0c5a9ca2;
LAB_0c5a9c88:
    uVar5 = piVar6[4];
    piVar1 = piVar6;
    goto joined_r0x0c5a9c80;
  }
  if (uVar5 < 0x2cdbc2cc) {
    piVar6 = (int *)piVar1[1];
    piVar11 = piVar1 + 1;
    if (piVar6 == (int *)0x0) {
      piVar11 = piVar1 + 1;
      goto LAB_0c5a9ca2;
    }
    goto LAB_0c5a9c88;
  }
  if (*piVar11 != 0) {
    piVar11 = *(int **)(*piVar11 + 0x14);
    if (piVar11 != (int *)0x0) goto LAB_0c5a9e76;
    goto LAB_0c5a9e9a;
  }
LAB_0c5a9ca2:
  piVar10 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar10 != (int *)0xfffffff0) {
    piVar10[4] = 0x2cdbc2cc;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar1;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar11 = (int)piVar10;
  iVar7 = **(int **)(param_1 + 100);
  piVar1 = piVar10;
  if (iVar7 != 0) {
    *(int *)(param_1 + 100) = iVar7;
    piVar1 = (int *)*piVar11;
  }
  piVar11 = *(int **)(param_1 + 0x68);
  bVar15 = piVar11 == piVar1;
  if (bVar15) {
    iVar7 = 1;
  }
  uVar3 = (undefined1)iVar7;
  if (!bVar15) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar3;
  if (!bVar15) {
    do {
      piVar6 = (int *)piVar1[2];
      if ((char)piVar6[3] != '\0') break;
      piVar2 = (int *)piVar6[2];
      piVar8 = (int *)*piVar2;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar2[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar1) {
            piVar11 = (int *)piVar6[1];
            iVar7 = *piVar11;
            piVar6[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar6;
              piVar2 = (int *)piVar6[2];
            }
            piVar11[2] = (int)piVar2;
            piVar1 = (int *)*piVar2;
            if (piVar6 == piVar1) {
              *piVar2 = (int)piVar11;
            }
            if (piVar6 != piVar1) {
              piVar2[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar6;
            piVar6[2] = (int)piVar11;
            piVar2 = (int *)piVar11[2];
            piVar6 = piVar11;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar2;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar2 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar2;
          }
          piVar11 = (int *)piVar2[2];
          *(int **)(iVar9 + 8) = piVar11;
          piVar1 = (int *)*piVar11;
          if (piVar1 == piVar2) {
            *piVar11 = iVar9;
          }
          if (piVar1 != piVar2) {
            piVar11[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar2;
          piVar2[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar1) {
          iVar7 = piVar1[1];
          *piVar6 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar6;
            piVar2 = (int *)piVar6[2];
          }
          piVar1[2] = (int)piVar2;
          piVar11 = (int *)*piVar2;
          if (piVar6 == piVar11) {
            *piVar2 = (int)piVar1;
          }
          if (piVar6 != piVar11) {
            piVar2[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar6;
          piVar6[2] = (int)piVar1;
          piVar2 = (int *)piVar1[2];
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar11 = (int *)piVar2[1];
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar7 = *piVar11;
        piVar2[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar2;
        }
        puVar12 = (undefined4 *)piVar2[2];
        piVar11[2] = (int)puVar12;
        piVar1 = (int *)*puVar12;
        if (piVar1 == piVar2) {
          *puVar12 = piVar11;
        }
        if (piVar1 != piVar2) {
          puVar12[1] = piVar11;
        }
        *piVar11 = (int)piVar2;
        piVar2[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar2 + 3) = piVar11 == piVar2;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar1 = piVar2;
    } while (piVar11 != piVar2);
  }
  piVar11 = (int *)piVar10[5];
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  if (piVar11 != (int *)0x0) {
LAB_0c5a9e76:
    if (*(code **)(*piVar11 + 4) == (code *)0xc5a656d) {
      *piVar11 = 0x2cdbe824;
      FUN_0c2874e0(piVar11[8]);
      FUN_0c9c1eac(piVar11,0x24);
    }
    else {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
  }
  piVar10 = *(int **)(param_1 + 0x68);
  piVar11 = piVar13;
  if (piVar10 != (int *)0x0) {
LAB_0c5a9e9a:
    uVar5 = piVar10[4];
    do {
      piVar11 = piVar10;
      if (uVar5 < 0x2cdbc2cd) {
        if (0x2cdbc2cb < uVar5) {
          if (*piVar4 != 0) {
            piVar10 = (int *)(*piVar4 + 0x10);
            goto LAB_0c5a9d98;
          }
          break;
        }
        piVar1 = (int *)piVar10[1];
        piVar4 = piVar10 + 1;
        if (piVar1 == (int *)0x0) {
          piVar4 = piVar10 + 1;
          break;
        }
      }
      else {
        piVar1 = (int *)*piVar10;
        piVar4 = piVar10;
        if (piVar1 == (int *)0x0) break;
      }
      uVar5 = piVar1[4];
      piVar10 = piVar1;
    } while( true );
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x18);
  piVar10 = piVar1 + 4;
  if (piVar10 != (int *)0x0) {
    piVar1[4] = 0x2cdbc2cc;
    piVar1[5] = 0;
  }
  piVar1[2] = (int)piVar11;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar4 = (int)piVar1;
  iVar7 = **(int **)(param_1 + 100);
  if (iVar7 != 0) {
    *(int *)(param_1 + 100) = iVar7;
    piVar1 = (int *)*piVar4;
  }
  piVar11 = *(int **)(param_1 + 0x68);
  bVar15 = piVar11 == piVar1;
  if (bVar15) {
    iVar7 = 1;
  }
  uVar3 = (undefined1)iVar7;
  if (!bVar15) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar3;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar1[2];
      if ((char)piVar4[3] != '\0') break;
      piVar6 = (int *)piVar4[2];
      piVar2 = (int *)*piVar6;
      if (piVar4 == piVar2) {
        piVar2 = (int *)piVar6[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if (piVar1 != (int *)*piVar4) {
            piVar11 = (int *)piVar4[1];
            iVar7 = *piVar11;
            piVar4[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar6 = (int *)piVar4[2];
            }
            piVar11[2] = (int)piVar6;
            piVar1 = (int *)*piVar6;
            if (piVar4 == piVar1) {
              *piVar6 = (int)piVar11;
            }
            if (piVar4 != piVar1) {
              piVar6[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar4;
            piVar4[2] = (int)piVar11;
            piVar6 = (int *)piVar11[2];
            piVar4 = piVar11;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar9 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar6 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar6;
          }
          piVar11 = (int *)piVar6[2];
          *(int **)(iVar9 + 8) = piVar11;
          piVar1 = (int *)*piVar11;
          if (piVar1 == piVar6) {
            *piVar11 = iVar9;
          }
          if (piVar1 != piVar6) {
            piVar11[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar6;
          piVar6[2] = iVar9;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar11 = (int *)*piVar4;
        if (piVar1 == piVar11) {
          iVar7 = piVar11[1];
          *piVar4 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar4;
            piVar6 = (int *)piVar4[2];
          }
          piVar11[2] = (int)piVar6;
          piVar1 = (int *)*piVar6;
          if (piVar4 == piVar1) {
            *piVar6 = (int)piVar11;
          }
          if (piVar4 != piVar1) {
            piVar6[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar4;
          piVar4[2] = (int)piVar11;
          piVar6 = (int *)piVar11[2];
          piVar4 = piVar11;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar11 = (int *)piVar6[1];
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar7 = *piVar11;
        piVar6[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar6;
        }
        puVar12 = (undefined4 *)piVar6[2];
        piVar11[2] = (int)puVar12;
        piVar1 = (int *)*puVar12;
        if (piVar1 == piVar6) {
          *puVar12 = piVar11;
        }
        if (piVar1 != piVar6) {
          puVar12[1] = piVar11;
        }
        *piVar11 = (int)piVar6;
        piVar6[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar11 == piVar6;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar1 = piVar6;
    } while (piVar11 != piVar6);
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5a9d98:
  piVar10[1] = 0;
  piVar1 = *(int **)(param_1 + 0x68);
  piVar11 = piVar13;
  piVar10 = piVar1;
  if (piVar1 == (int *)0x0) goto LAB_0c5a9e5c;
  do {
    if ((uint)piVar10[4] < 0x2cdbc2cc) {
      piVar4 = (int *)piVar10[1];
    }
    else {
      piVar4 = (int *)*piVar10;
      piVar11 = piVar10;
    }
    piVar10 = piVar4;
  } while (piVar4 != (int *)0x0);
  if ((piVar11 == piVar13) || (0x2cdbc2cc < (uint)piVar11[4])) goto LAB_0c5a9e5c;
  piVar13 = piVar11;
  piVar10 = (int *)piVar11[1];
  if ((int *)piVar11[1] == (int *)0x0) {
    do {
      piVar6 = (int *)piVar13[2];
      bVar15 = piVar13 != (int *)*piVar6;
      piVar13 = piVar6;
    } while (bVar15);
  }
  else {
    do {
      piVar6 = piVar10;
      piVar10 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  if (piVar11 == *(int **)(param_1 + 100)) {
    *(int **)(param_1 + 100) = piVar6;
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  piVar10 = (int *)*piVar11;
  piVar13 = piVar11;
  if (piVar10 == (int *)0x0) {
LAB_0c5a9e02:
    piVar10 = (int *)piVar13[1];
    if (piVar10 != (int *)0x0) goto LAB_0c5a9e06;
  }
  else {
    piVar6 = (int *)piVar11[1];
    if ((int *)piVar11[1] != (int *)0x0) {
      do {
        piVar10 = (int *)*piVar6;
        piVar13 = piVar6;
        piVar6 = piVar10;
      } while (piVar10 != (int *)0x0);
      goto LAB_0c5a9e02;
    }
LAB_0c5a9e06:
    piVar10[2] = piVar13[2];
  }
  puVar12 = (undefined4 *)piVar13[2];
  piVar6 = piVar1;
  if (piVar13 == (int *)*puVar12) {
    *puVar12 = piVar10;
    if (piVar1 == piVar13) {
      cVar14 = (char)piVar1[3];
      piVar6 = piVar10;
      if (piVar11 != piVar1) goto LAB_0c5a9e24;
    }
    else {
      piVar4 = *(int **)(piVar13[2] + 4);
      cVar14 = (char)piVar13[3];
      if (piVar11 == piVar13) goto joined_r0x0c5a9fb0;
LAB_0c5a9e24:
      puVar12 = (undefined4 *)piVar11[2];
      piVar13[2] = (int)puVar12;
      piVar1 = (int *)*puVar12;
      if (piVar11 == piVar1) {
        *puVar12 = piVar13;
      }
      if (piVar11 != piVar1) {
        puVar12[1] = piVar13;
      }
      iVar7 = *piVar11;
      *piVar13 = iVar7;
      *(int **)(iVar7 + 8) = piVar13;
      iVar7 = piVar11[1];
      piVar13[1] = iVar7;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar13;
      }
      *(char *)(piVar13 + 3) = (char)piVar11[3];
      piVar1 = piVar13;
      if (piVar11 == piVar6) goto joined_r0x0c5a9fb0;
    }
    if ((cVar14 != '\0') && (piVar6 != (int *)0x0)) goto LAB_0c5a9fb6;
  }
  else {
    puVar12[1] = piVar10;
    piVar4 = *(int **)piVar13[2];
    cVar14 = (char)piVar13[3];
    if (piVar11 != piVar13) goto LAB_0c5a9e24;
joined_r0x0c5a9fb0:
    piVar6 = piVar1;
    if (cVar14 != '\0') {
LAB_0c5a9fb6:
      if (piVar10 == (int *)0x0) {
LAB_0c5a9ffc:
        puVar12 = (undefined4 *)piVar4[2];
        cVar14 = (char)piVar4[3];
        if (piVar4 == (int *)*puVar12) goto LAB_0c5aa072;
        while( true ) {
          if (cVar14 == '\0') {
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(puVar12 + 3) = 0;
            iVar9 = piVar4[2];
            piVar13 = *(int **)(iVar9 + 4);
            iVar7 = *piVar13;
            *(int *)(iVar9 + 4) = iVar7;
            if (iVar7 != 0) {
              *(int *)(iVar7 + 8) = iVar9;
            }
            piVar10 = *(int **)(iVar9 + 8);
            piVar13[2] = (int)piVar10;
            iVar7 = *piVar10;
            if (iVar9 == iVar7) {
              *piVar10 = (int)piVar13;
            }
            if (iVar9 != iVar7) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = iVar9;
            *(int **)(iVar9 + 8) = piVar13;
            if ((int *)*piVar4 == piVar6) {
              piVar6 = piVar4;
            }
            piVar4 = (int *)((int *)*piVar4)[1];
          }
          iVar7 = *piVar4;
          if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
          iVar9 = piVar4[1];
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c5aa178:
            piVar13 = piVar4;
            if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c5aa17c;
            goto LAB_0c5aa1a2;
          }
          piVar13 = (int *)piVar4[2];
          *(undefined1 *)(piVar4 + 3) = 0;
          if ((piVar13 == piVar6) || ((char)piVar13[3] == '\0')) {
LAB_0c5aa0c8:
            *(undefined1 *)(piVar13 + 3) = 1;
            goto LAB_0c5a9e56;
          }
          while( true ) {
            piVar4 = *(int **)piVar13[2];
            if (piVar13 != piVar4) goto LAB_0c5a9ffc;
            piVar4 = (int *)((undefined4 *)piVar13[2])[1];
            puVar12 = (undefined4 *)piVar4[2];
            cVar14 = (char)piVar4[3];
            if (piVar4 != (int *)*puVar12) break;
LAB_0c5aa072:
            if (cVar14 == '\0') {
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(puVar12 + 3) = 0;
              piVar13 = (int *)piVar4[2];
              iVar9 = *piVar13;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar13 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar13;
              }
              piVar10 = (int *)piVar13[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar1 = (int *)*piVar10;
              if (piVar13 == piVar1) {
                *piVar10 = iVar9;
              }
              if (piVar13 != piVar1) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar13;
              piVar13[2] = iVar9;
              if (piVar6 == (int *)piVar4[1]) {
                piVar6 = piVar4;
              }
              piVar4 = *(int **)piVar4[1];
            }
            iVar7 = *piVar4;
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c5aa1fa:
              *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              *(undefined1 *)(*piVar4 + 0xc) = 1;
              piVar13 = (int *)piVar4[2];
              iVar9 = *piVar13;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar13 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar13;
              }
              piVar10 = (int *)piVar13[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar1 = (int *)*piVar10;
              if (piVar13 == piVar1) {
                *piVar10 = iVar9;
              }
              if (piVar13 != piVar1) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar13;
              piVar13[2] = iVar9;
              goto LAB_0c5a9e56;
            }
            iVar9 = piVar4[1];
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
              if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                *(undefined1 *)(iVar9 + 0xc) = 1;
                piVar13 = (int *)piVar4[1];
                *(undefined1 *)(piVar4 + 3) = 0;
                iVar7 = *piVar13;
                piVar4[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar4;
                }
                puVar12 = (undefined4 *)piVar4[2];
                piVar13[2] = (int)puVar12;
                piVar10 = (int *)*puVar12;
                if (piVar4 == piVar10) {
                  *puVar12 = piVar13;
                }
                if (piVar4 != piVar10) {
                  puVar12[1] = piVar13;
                }
                *piVar13 = (int)piVar4;
                piVar4[2] = (int)piVar13;
                piVar4 = piVar13;
              }
              goto LAB_0c5aa1fa;
            }
            piVar13 = (int *)piVar4[2];
            *(undefined1 *)(piVar4 + 3) = 0;
            if (((char)piVar13[3] == '\0') || (piVar13 == piVar6)) goto LAB_0c5aa0c8;
          }
        }
        iVar9 = piVar4[1];
        if (iVar9 != 0) goto LAB_0c5aa178;
LAB_0c5aa17c:
        *(undefined1 *)(iVar7 + 0xc) = 1;
        piVar13 = (int *)*piVar4;
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar7 = piVar13[1];
        *piVar4 = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar4;
        }
        puVar12 = (undefined4 *)piVar4[2];
        piVar13[2] = (int)puVar12;
        piVar10 = (int *)*puVar12;
        if (piVar4 == piVar10) {
          *puVar12 = piVar13;
        }
        if (piVar4 != piVar10) {
          puVar12[1] = piVar13;
        }
        piVar13[1] = (int)piVar4;
        piVar4[2] = (int)piVar13;
LAB_0c5aa1a2:
        *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
        *(undefined1 *)(piVar13[2] + 0xc) = 1;
        *(undefined1 *)(piVar13[1] + 0xc) = 1;
        iVar9 = piVar13[2];
        piVar13 = *(int **)(iVar9 + 4);
        iVar7 = *piVar13;
        *(int *)(iVar9 + 4) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 8) = iVar9;
        }
        piVar10 = *(int **)(iVar9 + 8);
        piVar13[2] = (int)piVar10;
        iVar7 = *piVar10;
        if (iVar9 == iVar7) {
          *piVar10 = (int)piVar13;
        }
        if (iVar9 != iVar7) {
          piVar10[1] = (int)piVar13;
        }
        *piVar13 = iVar9;
        *(int **)(iVar9 + 8) = piVar13;
      }
      else {
        *(undefined1 *)(piVar10 + 3) = 1;
      }
    }
  }
LAB_0c5a9e56:
  FUN_0c9c1eac(piVar11,0x18);
LAB_0c5a9e5c:
  *(undefined1 *)(param_1 + 0x5f4) = 0;
  return;
}


