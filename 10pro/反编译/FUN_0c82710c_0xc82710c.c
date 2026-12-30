// FUN_0c82710c @ 0xc82710c  (thumb)

void FUN_0c82710c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  bool bVar14;
  
  iVar12 = *(int *)(param_1 + 4);
  if (param_3 != 0) {
    if (5 < param_2 - 1U) {
      FUN_0c85475c(3,0x2cc9fe38,0x2cc9fdec,0x286,param_2);
      return;
    }
    piVar8 = *(int **)(iVar12 + 0x1dc);
    piVar10 = (int *)(iVar12 + 0x1dc);
    piVar5 = piVar10;
    piVar9 = piVar8;
    piVar7 = piVar10;
    if (piVar8 != (int *)0x0) {
      do {
        if (piVar9[4] < param_2) {
          piVar3 = (int *)piVar9[1];
        }
        else {
          piVar3 = (int *)*piVar9;
          piVar5 = piVar9;
        }
        piVar9 = piVar3;
      } while (piVar3 != (int *)0x0);
      if ((piVar10 != piVar5) && (piVar5[4] <= param_2)) {
        iVar4 = piVar8[4];
        iVar6 = iVar4 - param_2;
        if (iVar4 <= param_2) goto LAB_0c82716c;
        while (piVar5 = (int *)*piVar8, piVar10 = piVar8, piVar5 != (int *)0x0) {
          while( true ) {
            iVar4 = piVar5[4];
            iVar6 = iVar4 - param_2;
            piVar8 = piVar5;
            if (param_2 < iVar4) break;
LAB_0c82716c:
            if (iVar6 < 0 == SBORROW4(iVar4,param_2)) {
              if (*piVar10 != 0) {
                return;
              }
              goto LAB_0c82717a;
            }
            piVar5 = (int *)piVar8[1];
            piVar10 = piVar8 + 1;
            if (piVar5 == (int *)0x0) {
              piVar10 = piVar8 + 1;
              goto LAB_0c82717a;
            }
          }
        }
LAB_0c82717a:
        piVar5 = (int *)FUN_0c689664(0x18);
        if (piVar5 != (int *)0xfffffff0) {
          piVar5[4] = param_2;
          piVar5[5] = param_3;
        }
        *piVar5 = 0;
        piVar5[1] = 0;
        piVar5[2] = (int)piVar8;
        *piVar10 = (int)piVar5;
        iVar6 = **(int **)(iVar12 + 0x1d8);
        if (iVar6 != 0) {
          *(int *)(iVar12 + 0x1d8) = iVar6;
          piVar5 = (int *)*piVar10;
        }
        piVar9 = *(int **)(iVar12 + 0x1dc);
        bVar14 = piVar9 == piVar5;
        if (bVar14) {
          iVar6 = 1;
        }
        uVar2 = (undefined1)iVar6;
        if (!bVar14) {
          uVar2 = 0;
        }
        *(undefined1 *)(piVar5 + 3) = uVar2;
        if (!bVar14) {
          do {
            piVar8 = (int *)piVar5[2];
            if ((char)piVar8[3] != '\0') break;
            piVar7 = (int *)piVar8[2];
            piVar10 = (int *)*piVar7;
            if (piVar8 == piVar10) {
              piVar10 = (int *)piVar7[1];
              if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                if (piVar5 != (int *)*piVar8) {
                  piVar5 = (int *)piVar8[1];
                  iVar6 = *piVar5;
                  piVar8[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar8;
                    piVar7 = (int *)piVar8[2];
                  }
                  piVar5[2] = (int)piVar7;
                  piVar9 = (int *)*piVar7;
                  if (piVar8 == piVar9) {
                    *piVar7 = (int)piVar5;
                  }
                  if (piVar8 != piVar9) {
                    piVar7[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar8;
                  piVar8[2] = (int)piVar5;
                  piVar7 = (int *)piVar5[2];
                  piVar8 = piVar5;
                }
                *(undefined1 *)(piVar8 + 3) = 1;
                iVar4 = *piVar7;
                *(undefined1 *)(piVar7 + 3) = 0;
                iVar6 = *(int *)(iVar4 + 4);
                *piVar7 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar7;
                }
                piVar9 = (int *)piVar7[2];
                *(int **)(iVar4 + 8) = piVar9;
                piVar5 = (int *)*piVar9;
                if (piVar5 == piVar7) {
                  *piVar9 = iVar4;
                }
                if (piVar5 != piVar7) {
                  piVar9[1] = iVar4;
                }
                *(int **)(iVar4 + 4) = piVar7;
                piVar7[2] = iVar4;
                break;
              }
            }
            else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              piVar9 = (int *)*piVar8;
              if (piVar5 == piVar9) {
                iVar6 = piVar9[1];
                *piVar8 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar8;
                  piVar7 = (int *)piVar8[2];
                }
                piVar9[2] = (int)piVar7;
                piVar5 = (int *)*piVar7;
                if (piVar8 == piVar5) {
                  *piVar7 = (int)piVar9;
                }
                if (piVar8 != piVar5) {
                  piVar7[1] = (int)piVar9;
                }
                piVar9[1] = (int)piVar8;
                piVar8[2] = (int)piVar9;
                piVar7 = (int *)piVar9[2];
                piVar8 = piVar9;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              piVar5 = (int *)piVar7[1];
              *(undefined1 *)(piVar7 + 3) = 0;
              iVar6 = *piVar5;
              piVar7[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar7;
              }
              puVar1 = (undefined4 *)piVar7[2];
              piVar5[2] = (int)puVar1;
              piVar9 = (int *)*puVar1;
              if (piVar9 == piVar7) {
                *puVar1 = piVar5;
              }
              if (piVar9 != piVar7) {
                puVar1[1] = piVar5;
              }
              *piVar5 = (int)piVar7;
              piVar7[2] = (int)piVar5;
              break;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(bool *)(piVar7 + 3) = piVar9 == piVar7;
            *(undefined1 *)(piVar10 + 3) = 1;
            piVar5 = piVar7;
          } while (piVar9 != piVar7);
        }
        *(int *)(iVar12 + 0x1e0) = *(int *)(iVar12 + 0x1e0) + 1;
        return;
      }
      do {
        while (piVar10 = piVar8, param_2 < piVar10[4]) {
          piVar8 = (int *)*piVar10;
          piVar7 = piVar10;
          if ((int *)*piVar10 == (int *)0x0) goto LAB_0c8273b4;
        }
        if (param_2 <= piVar10[4]) {
          if (*piVar7 == 0) goto LAB_0c8273b4;
          piVar5 = (int *)(*piVar7 + 0x10);
          goto LAB_0c8274a8;
        }
        piVar7 = piVar10 + 1;
        piVar8 = (int *)piVar10[1];
      } while ((int *)piVar10[1] != (int *)0x0);
      piVar7 = piVar10 + 1;
    }
LAB_0c8273b4:
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar5 = piVar9 + 4;
    if (piVar5 != (int *)0x0) {
      piVar9[4] = param_2;
      piVar9[5] = 0;
    }
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar10;
    *piVar7 = (int)piVar9;
    iVar6 = **(int **)(iVar12 + 0x1d8);
    if (iVar6 != 0) {
      *(int *)(iVar12 + 0x1d8) = iVar6;
      piVar9 = (int *)*piVar7;
    }
    piVar8 = *(int **)(iVar12 + 0x1dc);
    bVar14 = piVar8 == piVar9;
    if (bVar14) {
      iVar6 = 1;
    }
    uVar2 = (undefined1)iVar6;
    if (!bVar14) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar2;
    if (!bVar14) {
      do {
        piVar10 = (int *)piVar9[2];
        if ((char)piVar10[3] != '\0') break;
        piVar3 = (int *)piVar10[2];
        piVar7 = (int *)*piVar3;
        if (piVar10 == piVar7) {
          piVar7 = (int *)piVar3[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar9 != (int *)*piVar10) {
              piVar9 = (int *)piVar10[1];
              iVar6 = *piVar9;
              piVar10[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar10;
                piVar3 = (int *)piVar10[2];
              }
              piVar9[2] = (int)piVar3;
              piVar8 = (int *)*piVar3;
              if (piVar10 == piVar8) {
                *piVar3 = (int)piVar9;
              }
              if (piVar10 != piVar8) {
                piVar3[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar10;
              piVar10[2] = (int)piVar9;
              piVar3 = (int *)piVar9[2];
              piVar10 = piVar9;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            iVar4 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar6 = *(int *)(iVar4 + 4);
            *piVar3 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar3;
            }
            piVar8 = (int *)piVar3[2];
            *(int **)(iVar4 + 8) = piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar9 == piVar3) {
              *piVar8 = iVar4;
            }
            if (piVar9 != piVar3) {
              piVar8[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar3;
            piVar3[2] = iVar4;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar8 = (int *)*piVar10;
          if (piVar9 == piVar8) {
            iVar6 = piVar8[1];
            *piVar10 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar10;
              piVar3 = (int *)piVar10[2];
            }
            piVar8[2] = (int)piVar3;
            piVar9 = (int *)*piVar3;
            if (piVar10 == piVar9) {
              *piVar3 = (int)piVar8;
            }
            if (piVar10 != piVar9) {
              piVar3[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar10;
            piVar10[2] = (int)piVar8;
            piVar3 = (int *)piVar8[2];
            piVar10 = piVar8;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = (int *)piVar3[1];
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar6 = *piVar9;
          piVar3[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar3;
          }
          puVar1 = (undefined4 *)piVar3[2];
          piVar9[2] = (int)puVar1;
          piVar8 = (int *)*puVar1;
          if (piVar8 == piVar3) {
            *puVar1 = piVar9;
          }
          if (piVar8 != piVar3) {
            puVar1[1] = piVar9;
          }
          *piVar9 = (int)piVar3;
          piVar3[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar8 == piVar3;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar3;
      } while (piVar8 != piVar3);
    }
    *(int *)(iVar12 + 0x1e0) = *(int *)(iVar12 + 0x1e0) + 1;
LAB_0c8274a8:
    piVar5[1] = param_3;
    return;
  }
  piVar8 = *(int **)(iVar12 + 0x1dc);
  piVar5 = (int *)(iVar12 + 0x1dc);
  piVar9 = piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0c827344:
    FUN_0c85475c(2,0x2cc9fe00,0x2cc9fdec,0x27a,param_2);
    return;
  }
  do {
    if (piVar9[4] < param_2) {
      piVar10 = (int *)piVar9[1];
    }
    else {
      piVar10 = (int *)*piVar9;
      piVar5 = piVar9;
    }
    piVar9 = piVar10;
  } while (piVar10 != (int *)0x0);
  if (((int *)(iVar12 + 0x1dc) == piVar5) || (param_2 < piVar5[4])) goto LAB_0c827344;
  piVar9 = piVar5;
  piVar7 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar9[2];
      bVar14 = piVar9 != (int *)*piVar3;
      piVar9 = piVar3;
    } while (bVar14);
  }
  else {
    do {
      piVar3 = piVar7;
      piVar7 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (*(int **)(iVar12 + 0x1d8) == piVar5) {
    *(int **)(iVar12 + 0x1d8) = piVar3;
  }
  *(int *)(iVar12 + 0x1e0) = *(int *)(iVar12 + 0x1e0) + -1;
  piVar7 = (int *)*piVar5;
  piVar9 = piVar5;
  if (piVar7 == (int *)0x0) {
LAB_0c8272ec:
    piVar7 = (int *)piVar9[1];
    if (piVar7 != (int *)0x0) goto LAB_0c8272f0;
  }
  else {
    piVar3 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar3;
        piVar9 = piVar3;
        piVar3 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c8272ec;
    }
LAB_0c8272f0:
    piVar7[2] = piVar9[2];
  }
  puVar1 = (undefined4 *)piVar9[2];
  piVar3 = piVar8;
  if ((int *)*puVar1 == piVar9) {
    *puVar1 = piVar7;
    if (piVar8 == piVar9) {
      cVar13 = (char)piVar8[3];
      piVar3 = piVar7;
      if (piVar5 != piVar8) goto LAB_0c82730a;
    }
    else {
      cVar13 = (char)piVar9[3];
      piVar10 = *(int **)(piVar9[2] + 4);
      if (piVar5 == piVar9) goto joined_r0x0c827372;
LAB_0c82730a:
      piVar8 = (int *)piVar5[2];
      piVar9[2] = (int)piVar8;
      piVar11 = (int *)*piVar8;
      if (piVar11 == piVar5) {
        *piVar8 = (int)piVar9;
      }
      if (piVar11 != piVar5) {
        piVar8[1] = (int)piVar9;
      }
      iVar12 = *piVar5;
      *piVar9 = iVar12;
      *(int **)(iVar12 + 8) = piVar9;
      iVar12 = piVar5[1];
      piVar9[1] = iVar12;
      if (iVar12 != 0) {
        *(int **)(iVar12 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar5[3];
      piVar8 = piVar9;
      if (piVar5 == piVar3) goto joined_r0x0c827372;
    }
    if ((cVar13 == '\0') || (piVar3 == (int *)0x0)) goto LAB_0c827336;
  }
  else {
    puVar1[1] = piVar7;
    cVar13 = (char)piVar9[3];
    piVar10 = *(int **)piVar9[2];
    if (piVar5 != piVar9) goto LAB_0c82730a;
joined_r0x0c827372:
    piVar3 = piVar8;
    if (cVar13 == '\0') goto LAB_0c827336;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c8274da:
    puVar1 = (undefined4 *)piVar10[2];
    cVar13 = (char)piVar10[3];
    if (piVar10 == (int *)*puVar1) goto LAB_0c827550;
    while( true ) {
      if (cVar13 == '\0') {
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        iVar12 = piVar10[2];
        piVar9 = *(int **)(iVar12 + 4);
        iVar6 = *piVar9;
        *(int *)(iVar12 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar12;
        }
        piVar8 = *(int **)(iVar12 + 8);
        piVar9[2] = (int)piVar8;
        iVar6 = *piVar8;
        if (iVar12 == iVar6) {
          *piVar8 = (int)piVar9;
        }
        if (iVar12 != iVar6) {
          piVar8[1] = (int)piVar9;
        }
        *piVar9 = iVar12;
        *(int **)(iVar12 + 8) = piVar9;
        if ((int *)*piVar10 == piVar3) {
          piVar3 = piVar10;
        }
        piVar10 = (int *)((int *)*piVar10)[1];
      }
      iVar12 = *piVar10;
      if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) break;
      iVar6 = piVar10[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c82764a:
        piVar9 = piVar10;
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c82764e;
        goto LAB_0c827674;
      }
      piVar9 = (int *)piVar10[2];
      *(undefined1 *)(piVar10 + 3) = 0;
      if ((piVar9 == piVar3) || ((char)piVar9[3] == '\0')) {
LAB_0c8275a6:
        *(undefined1 *)(piVar9 + 3) = 1;
        goto LAB_0c827336;
      }
      while( true ) {
        piVar10 = *(int **)piVar9[2];
        if (piVar9 != piVar10) goto LAB_0c8274da;
        piVar10 = (int *)((undefined4 *)piVar9[2])[1];
        puVar1 = (undefined4 *)piVar10[2];
        cVar13 = (char)piVar10[3];
        if (piVar10 != (int *)*puVar1) break;
LAB_0c827550:
        if (cVar13 == '\0') {
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(puVar1 + 3) = 0;
          piVar9 = (int *)piVar10[2];
          iVar6 = *piVar9;
          iVar12 = *(int *)(iVar6 + 4);
          *piVar9 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          piVar8 = (int *)piVar9[2];
          *(int **)(iVar6 + 8) = piVar8;
          piVar7 = (int *)*piVar8;
          if (piVar9 == piVar7) {
            *piVar8 = iVar6;
          }
          if (piVar9 != piVar7) {
            piVar8[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar9;
          piVar9[2] = iVar6;
          if (piVar3 == (int *)piVar10[1]) {
            piVar3 = piVar10;
          }
          piVar10 = *(int **)piVar10[1];
        }
        iVar12 = *piVar10;
        if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c8276cc:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(*piVar10 + 0xc) = 1;
          piVar9 = (int *)piVar10[2];
          iVar6 = *piVar9;
          iVar12 = *(int *)(iVar6 + 4);
          *piVar9 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          piVar8 = (int *)piVar9[2];
          *(int **)(iVar6 + 8) = piVar8;
          piVar10 = (int *)*piVar8;
          if (piVar9 == piVar10) {
            *piVar8 = iVar6;
          }
          if (piVar9 != piVar10) {
            piVar8[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar9;
          piVar9[2] = iVar6;
          goto LAB_0c827336;
        }
        iVar6 = piVar10[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar12 == 0) || (*(char *)(iVar12 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar9 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar12 = *piVar9;
            piVar10[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar10;
            }
            puVar1 = (undefined4 *)piVar10[2];
            piVar9[2] = (int)puVar1;
            piVar8 = (int *)*puVar1;
            if (piVar10 == piVar8) {
              *puVar1 = piVar9;
            }
            if (piVar10 != piVar8) {
              puVar1[1] = piVar9;
            }
            *piVar9 = (int)piVar10;
            piVar10[2] = (int)piVar9;
            piVar10 = piVar9;
          }
          goto LAB_0c8276cc;
        }
        piVar9 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 0;
        if (((char)piVar9[3] == '\0') || (piVar9 == piVar3)) goto LAB_0c8275a6;
      }
    }
    iVar6 = piVar10[1];
    if (iVar6 != 0) goto LAB_0c82764a;
LAB_0c82764e:
    *(undefined1 *)(iVar12 + 0xc) = 1;
    piVar9 = (int *)*piVar10;
    *(undefined1 *)(piVar10 + 3) = 0;
    iVar12 = piVar9[1];
    *piVar10 = iVar12;
    if (iVar12 != 0) {
      *(int **)(iVar12 + 8) = piVar10;
    }
    puVar1 = (undefined4 *)piVar10[2];
    piVar9[2] = (int)puVar1;
    piVar8 = (int *)*puVar1;
    if (piVar10 == piVar8) {
      *puVar1 = piVar9;
    }
    if (piVar10 != piVar8) {
      puVar1[1] = piVar9;
    }
    piVar9[1] = (int)piVar10;
    piVar10[2] = (int)piVar9;
LAB_0c827674:
    *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
    *(undefined1 *)(piVar9[2] + 0xc) = 1;
    *(undefined1 *)(piVar9[1] + 0xc) = 1;
    iVar6 = piVar9[2];
    piVar9 = *(int **)(iVar6 + 4);
    iVar12 = *piVar9;
    *(int *)(iVar6 + 4) = iVar12;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 8) = iVar6;
    }
    piVar8 = *(int **)(iVar6 + 8);
    piVar9[2] = (int)piVar8;
    iVar12 = *piVar8;
    if (iVar6 == iVar12) {
      *piVar8 = (int)piVar9;
    }
    if (iVar6 != iVar12) {
      piVar8[1] = (int)piVar9;
    }
    *piVar9 = iVar6;
    *(int **)(iVar6 + 8) = piVar9;
  }
  else {
    *(undefined1 *)(piVar7 + 3) = 1;
  }
LAB_0c827336:
  FUN_0c688864(piVar5,0x18);
  return;
}


