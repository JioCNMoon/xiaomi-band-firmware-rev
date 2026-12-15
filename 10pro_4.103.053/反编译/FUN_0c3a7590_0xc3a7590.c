// FUN_0c3a7590 @ 0xc3a7590  (thumb)

undefined4 FUN_0c3a7590(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  bool bVar15;
  
  piVar2 = *(int **)(param_1 + 0xc);
  for (piVar6 = piVar2; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    while (piVar6[4] <= param_2) {
      if (param_2 <= piVar6[4]) {
        iVar7 = piVar2[4];
        piVar13 = (int *)(param_1 + 0xc);
        iVar9 = iVar7 - param_2;
        piVar1 = piVar2;
        piVar11 = piVar13;
        piVar6 = piVar13;
        if (iVar7 <= param_2) goto LAB_0c3a75ee;
        goto LAB_0c3a75e0;
      }
      piVar6 = (int *)piVar6[1];
      if (piVar6 == (int *)0x0) goto LAB_0c3a75ae;
    }
  }
LAB_0c3a75ae:
  FUN_0c3a540c(3,0x2cc0c16c,0x2cc0c15c,0xf8,param_2,param_1);
  return 0;
LAB_0c3a75e0:
  piVar8 = (int *)*piVar1;
  piVar11 = piVar1;
  if (piVar8 == (int *)0x0) goto LAB_0c3a7600;
  while( true ) {
    iVar7 = piVar8[4];
    iVar9 = iVar7 - param_2;
    piVar1 = piVar8;
    if (param_2 < iVar7) break;
LAB_0c3a75ee:
    if (iVar9 < 0 == SBORROW4(iVar7,param_2)) {
      if (*piVar11 == 0) goto LAB_0c3a7600;
      iVar9 = *(int *)(*piVar11 + 0x14);
      piVar1 = piVar2;
      if (iVar9 == 0) goto LAB_0c3a7800;
      goto LAB_0c3a7712;
    }
    piVar8 = (int *)piVar1[1];
    piVar11 = piVar1 + 1;
    if (piVar8 == (int *)0x0) {
      piVar11 = piVar1 + 1;
      goto LAB_0c3a7600;
    }
  }
  goto LAB_0c3a75e0;
LAB_0c3a7600:
  piVar2 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar2 != (int *)0xfffffff0) {
    piVar2[4] = param_2;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)piVar1;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar11 = (int)piVar2;
  iVar9 = **(int **)(param_1 + 8);
  piVar1 = piVar2;
  if (iVar9 != 0) {
    *(int *)(param_1 + 8) = iVar9;
    piVar1 = (int *)*piVar11;
  }
  piVar11 = *(int **)(param_1 + 0xc);
  bVar15 = piVar11 == piVar1;
  if (bVar15) {
    iVar9 = 1;
  }
  uVar5 = (undefined1)iVar9;
  if (!bVar15) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar5;
  if (!bVar15) {
    do {
      piVar8 = (int *)piVar1[2];
      if ((char)piVar8[3] != '\0') break;
      piVar10 = (int *)piVar8[2];
      piVar3 = (int *)*piVar10;
      if (piVar8 == piVar3) {
        piVar3 = (int *)piVar10[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar8 != piVar1) {
            piVar1 = (int *)piVar8[1];
            iVar9 = *piVar1;
            piVar8[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar1[2] = (int)piVar10;
            piVar11 = (int *)*piVar10;
            if (piVar8 == piVar11) {
              *piVar10 = (int)piVar1;
            }
            if (piVar8 != piVar11) {
              piVar10[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar8;
            piVar8[2] = (int)piVar1;
            piVar10 = (int *)piVar1[2];
            piVar8 = piVar1;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar1 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar1;
          piVar11 = (int *)*piVar1;
          if (piVar11 == piVar10) {
            *piVar1 = iVar7;
          }
          if (piVar11 != piVar10) {
            piVar1[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar8 == piVar1) {
          iVar9 = piVar1[1];
          *piVar8 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar8;
            piVar10 = (int *)piVar8[2];
          }
          piVar1[2] = (int)piVar10;
          piVar11 = (int *)*piVar10;
          if (piVar8 == piVar11) {
            *piVar10 = (int)piVar1;
          }
          if (piVar8 != piVar11) {
            piVar10[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar8;
          piVar8[2] = (int)piVar1;
          piVar10 = (int *)piVar1[2];
          piVar8 = piVar1;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar1 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar1;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar4 = (undefined4 *)piVar10[2];
        piVar1[2] = (int)puVar4;
        piVar11 = (int *)*puVar4;
        if (piVar11 == piVar10) {
          *puVar4 = piVar1;
        }
        if (piVar11 != piVar10) {
          puVar4[1] = piVar1;
        }
        *piVar1 = (int)piVar10;
        piVar10[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar11 == piVar10;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar1 = piVar10;
    } while (piVar11 != piVar10);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  iVar9 = piVar2[5];
  if (iVar9 == 0) {
LAB_0c3a7800:
    FUN_0c3a540c(3,0x2cc0a8e4,0x2cc0c15c,0xfc,0x2cc0c1fc,0x2cc0c1b8,0x2cd054b0,0x2cc0c1a4);
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    iVar9 = 0;
    piVar1 = piVar2;
  }
  else {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar1 = piVar2;
    if (piVar2 == (int *)0x0) goto LAB_0c3a76ea;
  }
LAB_0c3a7712:
  do {
    if (piVar2[4] < param_2) {
      piVar11 = (int *)piVar2[1];
    }
    else {
      piVar11 = (int *)*piVar2;
      piVar6 = piVar2;
    }
    piVar2 = piVar11;
  } while (piVar11 != (int *)0x0);
  if ((piVar13 != piVar6) && (piVar6[4] <= param_2)) {
    piVar2 = (int *)piVar6[1];
    piVar13 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar8 = (int *)piVar13[2];
        bVar15 = piVar13 != (int *)*piVar8;
        piVar13 = piVar8;
      } while (bVar15);
    }
    else {
      do {
        piVar8 = piVar2;
        piVar2 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
    }
    if (*(int **)(param_1 + 8) == piVar6) {
      *(int **)(param_1 + 8) = piVar8;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    piVar13 = (int *)*piVar6;
    piVar2 = piVar6;
    if (piVar13 == (int *)0x0) {
LAB_0c3a775c:
      piVar13 = (int *)piVar2[1];
      if (piVar13 != (int *)0x0) goto LAB_0c3a7760;
    }
    else {
      piVar8 = (int *)piVar6[1];
      if ((int *)piVar6[1] != (int *)0x0) {
        do {
          piVar2 = piVar8;
          piVar8 = (int *)*piVar2;
        } while (piVar8 != (int *)0x0);
        goto LAB_0c3a775c;
      }
LAB_0c3a7760:
      piVar13[2] = piVar2[2];
    }
    puVar4 = (undefined4 *)piVar2[2];
    piVar8 = piVar1;
    if ((int *)*puVar4 == piVar2) {
      *puVar4 = piVar13;
      if (piVar1 == piVar2) {
        cVar14 = (char)piVar1[3];
        piVar8 = piVar13;
        if (piVar6 != piVar1) goto LAB_0c3a777a;
      }
      else {
        piVar11 = *(int **)(piVar2[2] + 4);
        cVar14 = (char)piVar2[3];
        if (piVar6 == piVar2) goto joined_r0x0c3a77c0;
LAB_0c3a777a:
        puVar4 = (undefined4 *)piVar6[2];
        piVar2[2] = (int)puVar4;
        piVar1 = (int *)*puVar4;
        if (piVar1 == piVar6) {
          *puVar4 = piVar2;
        }
        if (piVar1 != piVar6) {
          puVar4[1] = piVar2;
        }
        iVar7 = *piVar6;
        *piVar2 = iVar7;
        *(int **)(iVar7 + 8) = piVar2;
        iVar7 = piVar6[1];
        piVar2[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar2;
        }
        *(char *)(piVar2 + 3) = (char)piVar6[3];
        piVar1 = piVar2;
        if (piVar8 == piVar6) goto joined_r0x0c3a77c0;
      }
      if ((cVar14 != '\0') && (piVar8 != (int *)0x0)) goto LAB_0c3a77c4;
    }
    else {
      puVar4[1] = piVar13;
      piVar11 = *(int **)piVar2[2];
      cVar14 = (char)piVar2[3];
      if (piVar6 != piVar2) goto LAB_0c3a777a;
joined_r0x0c3a77c0:
      piVar8 = piVar1;
      if (cVar14 != '\0') {
LAB_0c3a77c4:
        if (piVar13 == (int *)0x0) {
LAB_0c3a784a:
          puVar4 = (undefined4 *)piVar11[2];
          cVar14 = (char)piVar11[3];
          if (piVar11 == (int *)*puVar4) goto LAB_0c3a78ce;
          while( true ) {
            if (cVar14 == '\0') {
              *(undefined1 *)(piVar11 + 3) = 1;
              *(undefined1 *)(puVar4 + 3) = 0;
              iVar7 = piVar11[2];
              piVar2 = *(int **)(iVar7 + 4);
              iVar12 = *piVar2;
              *(int *)(iVar7 + 4) = iVar12;
              if (iVar12 != 0) {
                *(int *)(iVar12 + 8) = iVar7;
              }
              piVar1 = *(int **)(iVar7 + 8);
              piVar2[2] = (int)piVar1;
              iVar12 = *piVar1;
              if (iVar7 == iVar12) {
                *piVar1 = (int)piVar2;
              }
              if (iVar7 != iVar12) {
                piVar1[1] = (int)piVar2;
              }
              *piVar2 = iVar7;
              *(int **)(iVar7 + 8) = piVar2;
              if ((int *)*piVar11 == piVar8) {
                piVar8 = piVar11;
              }
              piVar11 = (int *)((int *)*piVar11)[1];
            }
            iVar7 = *piVar11;
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
            iVar12 = piVar11[1];
            if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c3a7998:
              piVar2 = piVar11;
              if (*(char *)(iVar12 + 0xc) != '\0') goto LAB_0c3a799c;
              goto LAB_0c3a79c2;
            }
            piVar2 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 0;
            if ((piVar2 == piVar8) || ((char)piVar2[3] == '\0')) {
LAB_0c3a7934:
              *(undefined1 *)(piVar2 + 3) = 1;
              goto LAB_0c3a77a6;
            }
            while( true ) {
              piVar11 = *(int **)piVar2[2];
              if (piVar2 != piVar11) goto LAB_0c3a784a;
              piVar11 = (int *)((undefined4 *)piVar2[2])[1];
              puVar4 = (undefined4 *)piVar11[2];
              cVar14 = (char)piVar11[3];
              if (piVar11 != (int *)*puVar4) break;
LAB_0c3a78ce:
              if (cVar14 == '\0') {
                *(undefined1 *)(piVar11 + 3) = 1;
                *(undefined1 *)(puVar4 + 3) = 0;
                piVar2 = (int *)piVar11[2];
                iVar12 = *piVar2;
                iVar7 = *(int *)(iVar12 + 4);
                *piVar2 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar2;
                }
                piVar1 = (int *)piVar2[2];
                *(int **)(iVar12 + 8) = piVar1;
                piVar13 = (int *)*piVar1;
                if (piVar2 == piVar13) {
                  *piVar1 = iVar12;
                }
                if (piVar2 != piVar13) {
                  piVar1[1] = iVar12;
                }
                *(int **)(iVar12 + 4) = piVar2;
                piVar2[2] = iVar12;
                if (piVar8 == (int *)piVar11[1]) {
                  piVar8 = piVar11;
                }
                piVar11 = *(int **)piVar11[1];
              }
              iVar7 = *piVar11;
              if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3a7a1a:
                *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
                *(undefined1 *)(piVar11[2] + 0xc) = 1;
                *(undefined1 *)(*piVar11 + 0xc) = 1;
                piVar2 = (int *)piVar11[2];
                iVar12 = *piVar2;
                iVar7 = *(int *)(iVar12 + 4);
                *piVar2 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar2;
                }
                piVar1 = (int *)piVar2[2];
                *(int **)(iVar12 + 8) = piVar1;
                piVar11 = (int *)*piVar1;
                if (piVar2 == piVar11) {
                  *piVar1 = iVar12;
                }
                if (piVar2 != piVar11) {
                  piVar1[1] = iVar12;
                }
                *(int **)(iVar12 + 4) = piVar2;
                piVar2[2] = iVar12;
                goto LAB_0c3a77a6;
              }
              iVar12 = piVar11[1];
              if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
                if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar12 + 0xc) = 1;
                  piVar2 = (int *)piVar11[1];
                  *(undefined1 *)(piVar11 + 3) = 0;
                  iVar7 = *piVar2;
                  piVar11[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar11;
                  }
                  puVar4 = (undefined4 *)piVar11[2];
                  piVar2[2] = (int)puVar4;
                  piVar1 = (int *)*puVar4;
                  if (piVar11 == piVar1) {
                    *puVar4 = piVar2;
                  }
                  if (piVar11 != piVar1) {
                    puVar4[1] = piVar2;
                  }
                  *piVar2 = (int)piVar11;
                  piVar11[2] = (int)piVar2;
                  piVar11 = piVar2;
                }
                goto LAB_0c3a7a1a;
              }
              piVar2 = (int *)piVar11[2];
              *(undefined1 *)(piVar11 + 3) = 0;
              if (((char)piVar2[3] == '\0') || (piVar2 == piVar8)) goto LAB_0c3a7934;
            }
          }
          iVar12 = piVar11[1];
          if (iVar12 != 0) goto LAB_0c3a7998;
LAB_0c3a799c:
          *(undefined1 *)(iVar7 + 0xc) = 1;
          piVar2 = (int *)*piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar7 = piVar2[1];
          *piVar11 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar2[2] = (int)puVar4;
          piVar1 = (int *)*puVar4;
          if (piVar11 == piVar1) {
            *puVar4 = piVar2;
          }
          if (piVar11 != piVar1) {
            puVar4[1] = piVar2;
          }
          piVar2[1] = (int)piVar11;
          piVar11[2] = (int)piVar2;
LAB_0c3a79c2:
          *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
          *(undefined1 *)(piVar2[2] + 0xc) = 1;
          *(undefined1 *)(piVar2[1] + 0xc) = 1;
          iVar12 = piVar2[2];
          piVar2 = *(int **)(iVar12 + 4);
          iVar7 = *piVar2;
          *(int *)(iVar12 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar12;
          }
          piVar1 = *(int **)(iVar12 + 8);
          piVar2[2] = (int)piVar1;
          iVar7 = *piVar1;
          if (iVar12 == iVar7) {
            *piVar1 = (int)piVar2;
          }
          if (iVar12 != iVar7) {
            piVar1[1] = (int)piVar2;
          }
          *piVar2 = iVar12;
          *(int **)(iVar12 + 8) = piVar2;
        }
        else {
          *(undefined1 *)(piVar13 + 3) = 1;
        }
      }
    }
LAB_0c3a77a6:
    FUN_0c9c1eac(piVar6,0x18);
  }
  if (iVar9 == 0) {
    return 1;
  }
LAB_0c3a76ea:
  FUN_0c3a6d64(iVar9);
  FUN_0c9c1eac(iVar9,0x28);
  return 1;
}


