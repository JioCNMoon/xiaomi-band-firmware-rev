// FUN_0c38f158 @ 0xc38f158  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c38f158(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int *piStack_2c;
  
  iVar2 = func_0x0c597408();
  if (iVar2 == 0) {
    return;
  }
  uVar3 = func_0x0c596bc8();
  if (iVar2 == 0) {
    return;
  }
  iVar13 = *(int *)(iVar2 + 0x2c);
  *(undefined1 *)(iVar2 + 0x94) = 1;
  piVar12 = *(int **)(iVar2 + 0x24);
joined_r0x0c3825c2:
  do {
    if (piVar12 == (int *)(iVar2 + 0x28)) {
      FUN_0c382550(iVar2,iVar13 == 0);
      *(undefined1 *)(iVar2 + 0x94) = 0;
      return;
    }
    iVar1 = (**(code **)(*(int *)piVar12[6] + 0x50))();
    if (iVar1 != 2) {
      if (iVar1 == 5) {
        if ((int *)piVar12[6] != (int *)0x0) {
          (**(code **)(*(int *)piVar12[6] + 4))();
        }
        piVar8 = (int *)piVar12[1];
        piVar7 = piVar12;
        if ((int *)piVar12[1] == (int *)0x0) {
          do {
            piVar14 = (int *)piVar7[2];
            bVar16 = piVar7 != (int *)*piVar14;
            piVar7 = piVar14;
          } while (bVar16);
        }
        else {
          do {
            piVar14 = piVar8;
            piVar8 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
        }
        piVar8 = *(int **)(iVar2 + 0x28);
        if (*(int **)(iVar2 + 0x24) == piVar12) {
          *(int **)(iVar2 + 0x24) = piVar14;
        }
        *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
        piVar15 = (int *)*piVar12;
        piVar7 = piVar12;
        if (piVar15 == (int *)0x0) {
LAB_0c382664:
          piVar15 = (int *)piVar7[1];
          if (piVar15 != (int *)0x0) goto LAB_0c38266e;
        }
        else {
          piVar5 = (int *)piVar12[1];
          if ((int *)piVar12[1] != (int *)0x0) {
            do {
              piVar15 = (int *)*piVar5;
              piVar7 = piVar5;
              piVar5 = piVar15;
            } while (piVar15 != (int *)0x0);
            goto LAB_0c382664;
          }
LAB_0c38266e:
          piVar15[2] = piVar7[2];
        }
        puVar4 = (undefined4 *)piVar7[2];
        if ((int *)*puVar4 == piVar7) {
          *puVar4 = piVar15;
          if (piVar8 == piVar7) {
            piStack_2c = (int *)0x0;
            piVar8 = piVar15;
          }
          else {
            piStack_2c = *(int **)(piVar7[2] + 4);
          }
        }
        else {
          puVar4[1] = piVar15;
          piStack_2c = *(int **)piVar7[2];
        }
        iVar1 = piVar7[3];
        if (piVar7 == piVar12) {
LAB_0c3826b4:
          if (((char)iVar1 != '\0') && (piVar7 = piVar8, piVar8 != (int *)0x0)) {
joined_r0x0c3826c0:
            if (piVar15 == (int *)0x0) {
LAB_0c3826f2:
              puVar4 = (undefined4 *)piStack_2c[2];
              cVar11 = (char)piStack_2c[3];
              if (piStack_2c == (int *)*puVar4) goto LAB_0c382768;
              while( true ) {
                if (cVar11 == '\0') {
                  *(undefined1 *)(piStack_2c + 3) = 1;
                  *(undefined1 *)(puVar4 + 3) = 0;
                  iVar6 = piStack_2c[2];
                  piVar8 = *(int **)(iVar6 + 4);
                  iVar1 = *piVar8;
                  *(int *)(iVar6 + 4) = iVar1;
                  if (iVar1 != 0) {
                    *(int *)(iVar1 + 8) = iVar6;
                  }
                  piVar15 = *(int **)(iVar6 + 8);
                  piVar8[2] = (int)piVar15;
                  iVar1 = *piVar15;
                  if (iVar6 == iVar1) {
                    *piVar15 = (int)piVar8;
                  }
                  if (iVar6 != iVar1) {
                    piVar15[1] = (int)piVar8;
                  }
                  *piVar8 = iVar6;
                  *(int **)(iVar6 + 8) = piVar8;
                  if ((int *)*piStack_2c == piVar7) {
                    piVar7 = piStack_2c;
                  }
                  piStack_2c = (int *)((int *)*piStack_2c)[1];
                }
                iVar1 = *piStack_2c;
                if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
                iVar6 = piStack_2c[1];
                if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c382a42:
                  if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c382a46;
                  goto LAB_0c382a70;
                }
                piVar8 = (int *)piStack_2c[2];
                *(undefined1 *)(piStack_2c + 3) = 0;
                if ((piVar8 == piVar7) || ((char)piVar8[3] == '\0')) {
LAB_0c3827cc:
                  *(undefined1 *)(piVar8 + 3) = 1;
                  goto LAB_0c3826c8;
                }
                while( true ) {
                  piStack_2c = *(int **)piVar8[2];
                  if (piVar8 != piStack_2c) goto LAB_0c3826f2;
                  piStack_2c = (int *)((undefined4 *)piVar8[2])[1];
                  puVar4 = (undefined4 *)piStack_2c[2];
                  cVar11 = (char)piStack_2c[3];
                  if (piStack_2c != (int *)*puVar4) break;
LAB_0c382768:
                  if (cVar11 == '\0') {
                    *(undefined1 *)(piStack_2c + 3) = 1;
                    *(undefined1 *)(puVar4 + 3) = 0;
                    piVar8 = (int *)piStack_2c[2];
                    iVar6 = *piVar8;
                    iVar1 = *(int *)(iVar6 + 4);
                    *piVar8 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar8;
                    }
                    piVar5 = (int *)piVar8[2];
                    *(int **)(iVar6 + 8) = piVar5;
                    piVar15 = (int *)*piVar5;
                    if (piVar8 == piVar15) {
                      *piVar5 = iVar6;
                    }
                    if (piVar8 != piVar15) {
                      piVar5[1] = iVar6;
                    }
                    *(int **)(iVar6 + 4) = piVar8;
                    piVar8[2] = iVar6;
                    if (piVar7 == (int *)piStack_2c[1]) {
                      piVar7 = piStack_2c;
                    }
                    piStack_2c = *(int **)piStack_2c[1];
                  }
                  iVar1 = *piStack_2c;
                  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c382ab4:
                    *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                    *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                    *(undefined1 *)(*piStack_2c + 0xc) = 1;
                    piVar8 = (int *)piStack_2c[2];
                    iVar1 = *piVar8;
                    iVar6 = *(int *)(iVar1 + 4);
                    *piVar8 = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar8;
                    }
                    piVar7 = (int *)piVar8[2];
                    *(int **)(iVar1 + 8) = piVar7;
                    piVar15 = (int *)*piVar7;
                    if (piVar8 == piVar15) {
                      *piVar7 = iVar1;
                    }
                    if (piVar8 != piVar15) {
                      piVar7[1] = iVar1;
                    }
                    *(int **)(iVar1 + 4) = piVar8;
                    piVar8[2] = iVar1;
                    goto LAB_0c3826c8;
                  }
                  iVar6 = piStack_2c[1];
                  if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
                    if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                      *(undefined1 *)(iVar6 + 0xc) = 1;
                      piVar8 = (int *)piStack_2c[1];
                      *(undefined1 *)(piStack_2c + 3) = 0;
                      iVar1 = *piVar8;
                      piStack_2c[1] = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piStack_2c;
                      }
                      puVar4 = (undefined4 *)piStack_2c[2];
                      piVar8[2] = (int)puVar4;
                      piVar7 = (int *)*puVar4;
                      if (piStack_2c == piVar7) {
                        *puVar4 = piVar8;
                      }
                      if (piStack_2c != piVar7) {
                        puVar4[1] = piVar8;
                      }
                      *piVar8 = (int)piStack_2c;
                      piStack_2c[2] = (int)piVar8;
                      piStack_2c = piVar8;
                    }
                    goto LAB_0c382ab4;
                  }
                  piVar8 = (int *)piStack_2c[2];
                  *(undefined1 *)(piStack_2c + 3) = 0;
                  if (((char)piVar8[3] == '\0') || (piVar8 == piVar7)) goto LAB_0c3827cc;
                }
              }
              iVar6 = piStack_2c[1];
              if (iVar6 != 0) goto LAB_0c382a42;
LAB_0c382a46:
              *(undefined1 *)(iVar1 + 0xc) = 1;
              piVar8 = (int *)*piStack_2c;
              *(undefined1 *)(piStack_2c + 3) = 0;
              iVar1 = piVar8[1];
              *piStack_2c = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piStack_2c;
              }
              piVar7 = (int *)piStack_2c[2];
              piVar8[2] = (int)piVar7;
              piVar15 = (int *)*piVar7;
              if (piStack_2c == piVar15) {
                *piVar7 = (int)piVar8;
              }
              if (piStack_2c != piVar15) {
                piVar7[1] = (int)piVar8;
              }
              piVar8[1] = (int)piStack_2c;
              piStack_2c[2] = (int)piVar8;
              piStack_2c = piVar8;
LAB_0c382a70:
              *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
              *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
              *(undefined1 *)(piStack_2c[1] + 0xc) = 1;
              iVar6 = piStack_2c[2];
              piVar8 = *(int **)(iVar6 + 4);
              iVar1 = *piVar8;
              *(int *)(iVar6 + 4) = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 8) = iVar6;
              }
              piVar7 = *(int **)(iVar6 + 8);
              piVar8[2] = (int)piVar7;
              iVar1 = *piVar7;
              if (iVar6 == iVar1) {
                *piVar7 = (int)piVar8;
              }
              if (iVar6 != iVar1) {
                piVar7[1] = (int)piVar8;
              }
              *piVar8 = iVar6;
              *(int **)(iVar6 + 8) = piVar8;
            }
            else {
              *(undefined1 *)(piVar15 + 3) = 1;
            }
          }
        }
        else {
          piVar5 = (int *)piVar12[2];
          piVar7[2] = (int)piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar9 == piVar12) {
            *piVar5 = (int)piVar7;
          }
          if (piVar9 != piVar12) {
            piVar5[1] = (int)piVar7;
          }
          iVar6 = *piVar12;
          *piVar7 = iVar6;
          *(int **)(iVar6 + 8) = piVar7;
          iVar6 = piVar12[1];
          piVar7[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          *(char *)(piVar7 + 3) = (char)piVar12[3];
          if (piVar8 != piVar12) goto LAB_0c3826b4;
          if ((char)iVar1 != '\0') goto joined_r0x0c3826c0;
        }
LAB_0c3826c8:
        FUN_0c9c1eac(piVar12,0x20);
        piVar12 = piVar14;
      }
      else {
        piVar8 = (int *)piVar12[1];
        if ((int *)piVar12[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar12[2];
            bVar16 = piVar12 == (int *)*piVar8;
            piVar12 = piVar8;
            if (bVar16) break;
            piVar12 = (int *)piVar8[2];
          } while (piVar8 != (int *)*piVar12);
        }
        else {
          do {
            piVar12 = piVar8;
            piVar8 = (int *)*piVar12;
          } while (piVar8 != (int *)0x0);
        }
      }
      goto joined_r0x0c3825c2;
    }
    (**(code **)(*(int *)piVar12[6] + 0x3c))((int *)piVar12[6],uVar3);
    iVar1 = (**(code **)(*(int *)piVar12[6] + 0x50))();
    if (iVar1 == 5) {
      if ((int *)piVar12[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar12[6] + 4))();
      }
      piVar8 = (int *)piVar12[1];
      piVar7 = piVar12;
      if ((int *)piVar12[1] == (int *)0x0) {
        do {
          piVar14 = (int *)piVar7[2];
          bVar16 = piVar7 != (int *)*piVar14;
          piVar7 = piVar14;
        } while (bVar16);
      }
      else {
        do {
          piVar14 = piVar8;
          piVar8 = (int *)*piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
      piVar8 = *(int **)(iVar2 + 0x28);
      if (*(int **)(iVar2 + 0x24) == piVar12) {
        *(int **)(iVar2 + 0x24) = piVar14;
      }
      *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
      piVar15 = (int *)*piVar12;
      piVar7 = piVar12;
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)piVar12[1];
        if (piVar15 != (int *)0x0) goto LAB_0c382862;
      }
      else {
        piVar5 = (int *)piVar12[1];
        if ((int *)piVar12[1] != (int *)0x0) {
          do {
            piVar7 = piVar5;
            piVar5 = (int *)*piVar7;
          } while ((int *)*piVar7 != (int *)0x0);
          piVar15 = (int *)piVar7[1];
          if (piVar15 == (int *)0x0) goto LAB_0c382868;
        }
LAB_0c382862:
        piVar15[2] = piVar7[2];
      }
LAB_0c382868:
      puVar4 = (undefined4 *)piVar7[2];
      if (piVar7 == (int *)*puVar4) {
        *puVar4 = piVar15;
        if (piVar7 == piVar8) {
          piVar5 = (int *)0x0;
          piVar8 = piVar15;
        }
        else {
          piVar5 = *(int **)(piVar7[2] + 4);
        }
      }
      else {
        puVar4[1] = piVar15;
        piVar5 = *(int **)piVar7[2];
      }
      iVar1 = piVar7[3];
      if (piVar7 == piVar12) {
LAB_0c3828a6:
        if (((char)iVar1 != '\0') && (piVar7 = piVar8, piVar8 != (int *)0x0)) {
LAB_0c3828ae:
          if (piVar15 == (int *)0x0) {
LAB_0c382940:
            puVar4 = (undefined4 *)piVar5[2];
            cVar11 = (char)piVar5[3];
            if (piVar5 == (int *)*puVar4) goto LAB_0c3829ca;
            while( true ) {
              if (cVar11 == '\0') {
                *(undefined1 *)(piVar5 + 3) = 1;
                *(undefined1 *)(puVar4 + 3) = 0;
                iVar1 = piVar5[2];
                piVar8 = *(int **)(iVar1 + 4);
                iVar6 = *piVar8;
                *(int *)(iVar1 + 4) = iVar6;
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 8) = iVar1;
                }
                piVar15 = *(int **)(iVar1 + 8);
                piVar8[2] = (int)piVar15;
                if (iVar1 == *piVar15) {
                  *piVar15 = (int)piVar8;
                }
                else {
                  piVar15[1] = (int)piVar8;
                }
                *piVar8 = iVar1;
                *(int **)(iVar1 + 8) = piVar8;
                if ((int *)*piVar5 == piVar7) {
                  piVar7 = piVar5;
                }
                piVar5 = (int *)((int *)*piVar5)[1];
              }
              iVar1 = *piVar5;
              if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
              iVar6 = piVar5[1];
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c382b92:
                piVar8 = piVar5;
                if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c382b24;
                goto LAB_0c382b58;
              }
              piVar8 = (int *)piVar5[2];
              *(undefined1 *)(piVar5 + 3) = 0;
              if ((piVar8 == piVar7) || ((char)piVar8[3] == '\0')) {
LAB_0c382a34:
                *(undefined1 *)(piVar8 + 3) = 1;
                goto LAB_0c3828ba;
              }
              while( true ) {
                piVar5 = *(int **)piVar8[2];
                if (piVar8 != piVar5) goto LAB_0c382940;
                piVar5 = (int *)((undefined4 *)piVar8[2])[1];
                puVar4 = (undefined4 *)piVar5[2];
                cVar11 = (char)piVar5[3];
                if (piVar5 != (int *)*puVar4) break;
LAB_0c3829ca:
                if (cVar11 == '\0') {
                  *(undefined1 *)(piVar5 + 3) = 1;
                  *(undefined1 *)(puVar4 + 3) = 0;
                  piVar8 = (int *)piVar5[2];
                  iVar6 = *piVar8;
                  iVar1 = *(int *)(iVar6 + 4);
                  *piVar8 = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar8;
                  }
                  piVar15 = (int *)piVar8[2];
                  *(int **)(iVar6 + 8) = piVar15;
                  piVar9 = (int *)*piVar15;
                  if (piVar8 == piVar9) {
                    *piVar15 = iVar6;
                  }
                  if (piVar8 != piVar9) {
                    piVar15[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar8;
                  piVar8[2] = iVar6;
                  if (piVar7 == (int *)piVar5[1]) {
                    piVar7 = piVar5;
                  }
                  piVar5 = *(int **)piVar5[1];
                }
                iVar1 = *piVar5;
                if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c382ba6:
                  *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
                  *(undefined1 *)(piVar5[2] + 0xc) = 1;
                  *(undefined1 *)(*piVar5 + 0xc) = 1;
                  piVar8 = (int *)piVar5[2];
                  iVar1 = *piVar8;
                  iVar6 = *(int *)(iVar1 + 4);
                  *piVar8 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar8;
                  }
                  piVar7 = (int *)piVar8[2];
                  *(int **)(iVar1 + 8) = piVar7;
                  piVar15 = (int *)*piVar7;
                  if (piVar8 == piVar15) {
                    *piVar7 = iVar1;
                  }
                  if (piVar8 != piVar15) {
                    piVar7[1] = iVar1;
                  }
                  *(int **)(iVar1 + 4) = piVar8;
                  piVar8[2] = iVar1;
                  goto LAB_0c3828ba;
                }
                iVar6 = piVar5[1];
                if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
                  if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar6 + 0xc) = 1;
                    piVar8 = (int *)piVar5[1];
                    *(undefined1 *)(piVar5 + 3) = 0;
                    iVar1 = *piVar8;
                    piVar5[1] = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar5;
                    }
                    puVar4 = (undefined4 *)piVar5[2];
                    piVar8[2] = (int)puVar4;
                    piVar7 = (int *)*puVar4;
                    if (piVar5 == piVar7) {
                      *puVar4 = piVar8;
                    }
                    if (piVar5 != piVar7) {
                      puVar4[1] = piVar8;
                    }
                    *piVar8 = (int)piVar5;
                    piVar5[2] = (int)piVar8;
                    piVar5 = piVar8;
                  }
                  goto LAB_0c382ba6;
                }
                piVar8 = (int *)piVar5[2];
                *(undefined1 *)(piVar5 + 3) = 0;
                if (((char)piVar8[3] == '\0') || (piVar8 == piVar7)) goto LAB_0c382a34;
              }
            }
            iVar6 = piVar5[1];
            if (iVar6 != 0) goto LAB_0c382b92;
LAB_0c382b24:
            *(undefined1 *)(iVar1 + 0xc) = 1;
            piVar8 = (int *)*piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar1 = piVar8[1];
            *piVar5 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar5;
            }
            puVar4 = (undefined4 *)piVar5[2];
            piVar8[2] = (int)puVar4;
            piVar7 = (int *)*puVar4;
            if (piVar5 == piVar7) {
              *puVar4 = piVar8;
            }
            if (piVar5 != piVar7) {
              puVar4[1] = piVar8;
            }
            piVar8[1] = (int)piVar5;
            piVar5[2] = (int)piVar8;
LAB_0c382b58:
            *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
            *(undefined1 *)(piVar8[2] + 0xc) = 1;
            *(undefined1 *)(piVar8[1] + 0xc) = 1;
            iVar6 = piVar8[2];
            piVar8 = *(int **)(iVar6 + 4);
            iVar1 = *piVar8;
            *(int *)(iVar6 + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 8) = iVar6;
            }
            piVar7 = *(int **)(iVar6 + 8);
            piVar8[2] = (int)piVar7;
            iVar1 = *piVar7;
            if (iVar6 == iVar1) {
              *piVar7 = (int)piVar8;
            }
            if (iVar6 != iVar1) {
              piVar7[1] = (int)piVar8;
            }
            *piVar8 = iVar6;
            *(int **)(iVar6 + 8) = piVar8;
          }
          else {
            *(undefined1 *)(piVar15 + 3) = 1;
          }
        }
      }
      else {
        piVar9 = (int *)piVar12[2];
        piVar7[2] = (int)piVar9;
        piVar10 = (int *)*piVar9;
        if (piVar10 == piVar12) {
          *piVar9 = (int)piVar7;
        }
        if (piVar10 != piVar12) {
          piVar9[1] = (int)piVar7;
        }
        iVar6 = *piVar12;
        *piVar7 = iVar6;
        *(int **)(iVar6 + 8) = piVar7;
        iVar6 = piVar12[1];
        piVar7[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar7;
        }
        *(char *)(piVar7 + 3) = (char)piVar12[3];
        if (piVar8 != piVar12) goto LAB_0c3828a6;
        if ((char)iVar1 != '\0') goto LAB_0c3828ae;
      }
LAB_0c3828ba:
      FUN_0c9c1eac(piVar12,0x20);
      piVar12 = piVar14;
    }
    else {
      piVar8 = (int *)piVar12[1];
      if ((int *)piVar12[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar12[2];
          bVar16 = piVar12 == (int *)*piVar8;
          piVar12 = piVar8;
          if (bVar16) break;
          piVar12 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar12);
      }
      else {
        do {
          piVar12 = piVar8;
          piVar8 = (int *)*piVar12;
        } while (piVar8 != (int *)0x0);
      }
    }
  } while( true );
}


