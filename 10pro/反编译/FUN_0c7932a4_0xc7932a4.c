// FUN_0c7932a4 @ 0xc7932a4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7932a4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  int *piStack_2c;
  
  iVar11 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x94) = 1;
  piVar10 = *(int **)(param_1 + 0x24);
joined_r0x0c7932c6:
  do {
    if (piVar10 == (int *)(param_1 + 0x28)) {
      heartrate_event_track_single_measure_start(param_1,iVar11 == 0);
      *(undefined1 *)(param_1 + 0x94) = 0;
      return;
    }
    iVar1 = (**(code **)(*(int *)piVar10[6] + 0x50))();
    if (iVar1 != 2) {
      if (iVar1 == 5) {
        if ((int *)piVar10[6] != (int *)0x0) {
          (**(code **)(*(int *)piVar10[6] + 4))();
        }
        piVar6 = (int *)piVar10[1];
        piVar5 = piVar10;
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar12 = (int *)piVar5[2];
            bVar14 = piVar5 != (int *)*piVar12;
            piVar5 = piVar12;
          } while (bVar14);
        }
        else {
          do {
            piVar12 = piVar6;
            piVar6 = (int *)*piVar12;
          } while ((int *)*piVar12 != (int *)0x0);
        }
        piVar6 = *(int **)(param_1 + 0x28);
        if (*(int **)(param_1 + 0x24) == piVar10) {
          *(int **)(param_1 + 0x24) = piVar12;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        piVar13 = (int *)*piVar10;
        piVar5 = piVar10;
        if (piVar13 == (int *)0x0) {
LAB_0c793368:
          piVar13 = (int *)piVar5[1];
          if (piVar13 != (int *)0x0) goto LAB_0c793372;
        }
        else {
          piVar3 = (int *)piVar10[1];
          if ((int *)piVar10[1] != (int *)0x0) {
            do {
              piVar13 = (int *)*piVar3;
              piVar5 = piVar3;
              piVar3 = piVar13;
            } while (piVar13 != (int *)0x0);
            goto LAB_0c793368;
          }
LAB_0c793372:
          piVar13[2] = piVar5[2];
        }
        puVar2 = (undefined4 *)piVar5[2];
        if ((int *)*puVar2 == piVar5) {
          *puVar2 = piVar13;
          if (piVar6 == piVar5) {
            piStack_2c = (int *)0x0;
            piVar6 = piVar13;
          }
          else {
            piStack_2c = *(int **)(piVar5[2] + 4);
          }
        }
        else {
          puVar2[1] = piVar13;
          piStack_2c = *(int **)piVar5[2];
        }
        iVar1 = piVar5[3];
        if (piVar5 == piVar10) {
LAB_0c7933b8:
          if (((char)iVar1 != '\0') && (piVar5 = piVar6, piVar6 != (int *)0x0)) {
joined_r0x0c7933c4:
            if (piVar13 == (int *)0x0) {
LAB_0c7933f6:
              puVar2 = (undefined4 *)piStack_2c[2];
              cVar9 = (char)piStack_2c[3];
              if (piStack_2c == (int *)*puVar2) goto LAB_0c79346c;
              while( true ) {
                if (cVar9 == '\0') {
                  *(undefined1 *)(piStack_2c + 3) = 1;
                  *(undefined1 *)(puVar2 + 3) = 0;
                  iVar4 = piStack_2c[2];
                  piVar6 = *(int **)(iVar4 + 4);
                  iVar1 = *piVar6;
                  *(int *)(iVar4 + 4) = iVar1;
                  if (iVar1 != 0) {
                    *(int *)(iVar1 + 8) = iVar4;
                  }
                  piVar13 = *(int **)(iVar4 + 8);
                  piVar6[2] = (int)piVar13;
                  iVar1 = *piVar13;
                  if (iVar4 == iVar1) {
                    *piVar13 = (int)piVar6;
                  }
                  if (iVar4 != iVar1) {
                    piVar13[1] = (int)piVar6;
                  }
                  *piVar6 = iVar4;
                  *(int **)(iVar4 + 8) = piVar6;
                  if ((int *)*piStack_2c == piVar5) {
                    piVar5 = piStack_2c;
                  }
                  piStack_2c = (int *)((int *)*piStack_2c)[1];
                }
                iVar1 = *piStack_2c;
                if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
                iVar4 = piStack_2c[1];
                if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c793746:
                  if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c79374a;
                  goto LAB_0c793774;
                }
                piVar6 = (int *)piStack_2c[2];
                *(undefined1 *)(piStack_2c + 3) = 0;
                if ((piVar6 == piVar5) || ((char)piVar6[3] == '\0')) {
LAB_0c7934d0:
                  *(undefined1 *)(piVar6 + 3) = 1;
                  goto LAB_0c7933cc;
                }
                while( true ) {
                  piStack_2c = *(int **)piVar6[2];
                  if (piVar6 != piStack_2c) goto LAB_0c7933f6;
                  piStack_2c = (int *)((undefined4 *)piVar6[2])[1];
                  puVar2 = (undefined4 *)piStack_2c[2];
                  cVar9 = (char)piStack_2c[3];
                  if (piStack_2c != (int *)*puVar2) break;
LAB_0c79346c:
                  if (cVar9 == '\0') {
                    *(undefined1 *)(piStack_2c + 3) = 1;
                    *(undefined1 *)(puVar2 + 3) = 0;
                    piVar6 = (int *)piStack_2c[2];
                    iVar4 = *piVar6;
                    iVar1 = *(int *)(iVar4 + 4);
                    *piVar6 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar6;
                    }
                    piVar3 = (int *)piVar6[2];
                    *(int **)(iVar4 + 8) = piVar3;
                    piVar13 = (int *)*piVar3;
                    if (piVar6 == piVar13) {
                      *piVar3 = iVar4;
                    }
                    if (piVar6 != piVar13) {
                      piVar3[1] = iVar4;
                    }
                    *(int **)(iVar4 + 4) = piVar6;
                    piVar6[2] = iVar4;
                    if (piVar5 == (int *)piStack_2c[1]) {
                      piVar5 = piStack_2c;
                    }
                    piStack_2c = *(int **)piStack_2c[1];
                  }
                  iVar1 = *piStack_2c;
                  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c7937b8:
                    *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
                    *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
                    *(undefined1 *)(*piStack_2c + 0xc) = 1;
                    piVar6 = (int *)piStack_2c[2];
                    iVar1 = *piVar6;
                    iVar4 = *(int *)(iVar1 + 4);
                    *piVar6 = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar6;
                    }
                    piVar5 = (int *)piVar6[2];
                    *(int **)(iVar1 + 8) = piVar5;
                    piVar13 = (int *)*piVar5;
                    if (piVar6 == piVar13) {
                      *piVar5 = iVar1;
                    }
                    if (piVar6 != piVar13) {
                      piVar5[1] = iVar1;
                    }
                    *(int **)(iVar1 + 4) = piVar6;
                    piVar6[2] = iVar1;
                    goto LAB_0c7933cc;
                  }
                  iVar4 = piStack_2c[1];
                  if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                    if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                      *(undefined1 *)(iVar4 + 0xc) = 1;
                      piVar6 = (int *)piStack_2c[1];
                      *(undefined1 *)(piStack_2c + 3) = 0;
                      iVar1 = *piVar6;
                      piStack_2c[1] = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piStack_2c;
                      }
                      puVar2 = (undefined4 *)piStack_2c[2];
                      piVar6[2] = (int)puVar2;
                      piVar5 = (int *)*puVar2;
                      if (piStack_2c == piVar5) {
                        *puVar2 = piVar6;
                      }
                      if (piStack_2c != piVar5) {
                        puVar2[1] = piVar6;
                      }
                      *piVar6 = (int)piStack_2c;
                      piStack_2c[2] = (int)piVar6;
                      piStack_2c = piVar6;
                    }
                    goto LAB_0c7937b8;
                  }
                  piVar6 = (int *)piStack_2c[2];
                  *(undefined1 *)(piStack_2c + 3) = 0;
                  if (((char)piVar6[3] == '\0') || (piVar6 == piVar5)) goto LAB_0c7934d0;
                }
              }
              iVar4 = piStack_2c[1];
              if (iVar4 != 0) goto LAB_0c793746;
LAB_0c79374a:
              *(undefined1 *)(iVar1 + 0xc) = 1;
              piVar6 = (int *)*piStack_2c;
              *(undefined1 *)(piStack_2c + 3) = 0;
              iVar1 = piVar6[1];
              *piStack_2c = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piStack_2c;
              }
              piVar5 = (int *)piStack_2c[2];
              piVar6[2] = (int)piVar5;
              piVar13 = (int *)*piVar5;
              if (piStack_2c == piVar13) {
                *piVar5 = (int)piVar6;
              }
              if (piStack_2c != piVar13) {
                piVar5[1] = (int)piVar6;
              }
              piVar6[1] = (int)piStack_2c;
              piStack_2c[2] = (int)piVar6;
              piStack_2c = piVar6;
LAB_0c793774:
              *(undefined1 *)(piStack_2c + 3) = *(undefined1 *)(piStack_2c[2] + 0xc);
              *(undefined1 *)(piStack_2c[2] + 0xc) = 1;
              *(undefined1 *)(piStack_2c[1] + 0xc) = 1;
              iVar4 = piStack_2c[2];
              piVar6 = *(int **)(iVar4 + 4);
              iVar1 = *piVar6;
              *(int *)(iVar4 + 4) = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 8) = iVar4;
              }
              piVar5 = *(int **)(iVar4 + 8);
              piVar6[2] = (int)piVar5;
              iVar1 = *piVar5;
              if (iVar4 == iVar1) {
                *piVar5 = (int)piVar6;
              }
              if (iVar4 != iVar1) {
                piVar5[1] = (int)piVar6;
              }
              *piVar6 = iVar4;
              *(int **)(iVar4 + 8) = piVar6;
            }
            else {
              *(undefined1 *)(piVar13 + 3) = 1;
            }
          }
        }
        else {
          piVar3 = (int *)piVar10[2];
          piVar5[2] = (int)piVar3;
          piVar7 = (int *)*piVar3;
          if (piVar7 == piVar10) {
            *piVar3 = (int)piVar5;
          }
          if (piVar7 != piVar10) {
            piVar3[1] = (int)piVar5;
          }
          iVar4 = *piVar10;
          *piVar5 = iVar4;
          *(int **)(iVar4 + 8) = piVar5;
          iVar4 = piVar10[1];
          piVar5[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
          }
          *(char *)(piVar5 + 3) = (char)piVar10[3];
          if (piVar6 != piVar10) goto LAB_0c7933b8;
          if ((char)iVar1 != '\0') goto joined_r0x0c7933c4;
        }
LAB_0c7933cc:
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar12;
      }
      else {
        piVar6 = (int *)piVar10[1];
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar10[2];
            bVar14 = piVar10 == (int *)*piVar6;
            piVar10 = piVar6;
            if (bVar14) break;
            piVar10 = (int *)piVar6[2];
          } while (piVar6 != (int *)*piVar10);
        }
        else {
          do {
            piVar10 = piVar6;
            piVar6 = (int *)*piVar10;
          } while (piVar6 != (int *)0x0);
        }
      }
      goto joined_r0x0c7932c6;
    }
    (**(code **)(*(int *)piVar10[6] + 0x3c))((int *)piVar10[6],param_2);
    iVar1 = (**(code **)(*(int *)piVar10[6] + 0x50))();
    if (iVar1 == 5) {
      if ((int *)piVar10[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar10[6] + 4))();
      }
      piVar6 = (int *)piVar10[1];
      piVar5 = piVar10;
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar12 = (int *)piVar5[2];
          bVar14 = piVar5 != (int *)*piVar12;
          piVar5 = piVar12;
        } while (bVar14);
      }
      else {
        do {
          piVar12 = piVar6;
          piVar6 = (int *)*piVar12;
        } while ((int *)*piVar12 != (int *)0x0);
      }
      piVar6 = *(int **)(param_1 + 0x28);
      if (*(int **)(param_1 + 0x24) == piVar10) {
        *(int **)(param_1 + 0x24) = piVar12;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      piVar13 = (int *)*piVar10;
      piVar5 = piVar10;
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)piVar10[1];
        if (piVar13 != (int *)0x0) goto LAB_0c793566;
      }
      else {
        piVar3 = (int *)piVar10[1];
        if ((int *)piVar10[1] != (int *)0x0) {
          do {
            piVar5 = piVar3;
            piVar3 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
          piVar13 = (int *)piVar5[1];
          if (piVar13 == (int *)0x0) goto LAB_0c79356c;
        }
LAB_0c793566:
        piVar13[2] = piVar5[2];
      }
LAB_0c79356c:
      puVar2 = (undefined4 *)piVar5[2];
      if (piVar5 == (int *)*puVar2) {
        *puVar2 = piVar13;
        if (piVar5 == piVar6) {
          piVar3 = (int *)0x0;
          piVar6 = piVar13;
        }
        else {
          piVar3 = *(int **)(piVar5[2] + 4);
        }
      }
      else {
        puVar2[1] = piVar13;
        piVar3 = *(int **)piVar5[2];
      }
      iVar1 = piVar5[3];
      if (piVar5 == piVar10) {
LAB_0c7935aa:
        if (((char)iVar1 != '\0') && (piVar5 = piVar6, piVar6 != (int *)0x0)) {
LAB_0c7935b2:
          if (piVar13 == (int *)0x0) {
LAB_0c793644:
            puVar2 = (undefined4 *)piVar3[2];
            cVar9 = (char)piVar3[3];
            if (piVar3 == (int *)*puVar2) goto LAB_0c7936ce;
            while( true ) {
              if (cVar9 == '\0') {
                *(undefined1 *)(piVar3 + 3) = 1;
                *(undefined1 *)(puVar2 + 3) = 0;
                iVar1 = piVar3[2];
                piVar6 = *(int **)(iVar1 + 4);
                iVar4 = *piVar6;
                *(int *)(iVar1 + 4) = iVar4;
                if (iVar4 != 0) {
                  *(int *)(iVar4 + 8) = iVar1;
                }
                piVar13 = *(int **)(iVar1 + 8);
                piVar6[2] = (int)piVar13;
                if (iVar1 == *piVar13) {
                  *piVar13 = (int)piVar6;
                }
                else {
                  piVar13[1] = (int)piVar6;
                }
                *piVar6 = iVar1;
                *(int **)(iVar1 + 8) = piVar6;
                if ((int *)*piVar3 == piVar5) {
                  piVar5 = piVar3;
                }
                piVar3 = (int *)((int *)*piVar3)[1];
              }
              iVar1 = *piVar3;
              if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
              iVar4 = piVar3[1];
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c793896:
                piVar6 = piVar3;
                if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c793828;
                goto LAB_0c79385c;
              }
              piVar6 = (int *)piVar3[2];
              *(undefined1 *)(piVar3 + 3) = 0;
              if ((piVar6 == piVar5) || ((char)piVar6[3] == '\0')) {
LAB_0c793738:
                *(undefined1 *)(piVar6 + 3) = 1;
                goto LAB_0c7935be;
              }
              while( true ) {
                piVar3 = *(int **)piVar6[2];
                if (piVar6 != piVar3) goto LAB_0c793644;
                piVar3 = (int *)((undefined4 *)piVar6[2])[1];
                puVar2 = (undefined4 *)piVar3[2];
                cVar9 = (char)piVar3[3];
                if (piVar3 != (int *)*puVar2) break;
LAB_0c7936ce:
                if (cVar9 == '\0') {
                  *(undefined1 *)(piVar3 + 3) = 1;
                  *(undefined1 *)(puVar2 + 3) = 0;
                  piVar6 = (int *)piVar3[2];
                  iVar4 = *piVar6;
                  iVar1 = *(int *)(iVar4 + 4);
                  *piVar6 = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar6;
                  }
                  piVar13 = (int *)piVar6[2];
                  *(int **)(iVar4 + 8) = piVar13;
                  piVar7 = (int *)*piVar13;
                  if (piVar6 == piVar7) {
                    *piVar13 = iVar4;
                  }
                  if (piVar6 != piVar7) {
                    piVar13[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar6;
                  piVar6[2] = iVar4;
                  if (piVar5 == (int *)piVar3[1]) {
                    piVar5 = piVar3;
                  }
                  piVar3 = *(int **)piVar3[1];
                }
                iVar1 = *piVar3;
                if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c7938aa:
                  *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
                  *(undefined1 *)(piVar3[2] + 0xc) = 1;
                  *(undefined1 *)(*piVar3 + 0xc) = 1;
                  piVar6 = (int *)piVar3[2];
                  iVar1 = *piVar6;
                  iVar4 = *(int *)(iVar1 + 4);
                  *piVar6 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar6;
                  }
                  piVar5 = (int *)piVar6[2];
                  *(int **)(iVar1 + 8) = piVar5;
                  piVar13 = (int *)*piVar5;
                  if (piVar6 == piVar13) {
                    *piVar5 = iVar1;
                  }
                  if (piVar6 != piVar13) {
                    piVar5[1] = iVar1;
                  }
                  *(int **)(iVar1 + 4) = piVar6;
                  piVar6[2] = iVar1;
                  goto LAB_0c7935be;
                }
                iVar4 = piVar3[1];
                if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                  if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar4 + 0xc) = 1;
                    piVar6 = (int *)piVar3[1];
                    *(undefined1 *)(piVar3 + 3) = 0;
                    iVar1 = *piVar6;
                    piVar3[1] = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar3;
                    }
                    puVar2 = (undefined4 *)piVar3[2];
                    piVar6[2] = (int)puVar2;
                    piVar5 = (int *)*puVar2;
                    if (piVar3 == piVar5) {
                      *puVar2 = piVar6;
                    }
                    if (piVar3 != piVar5) {
                      puVar2[1] = piVar6;
                    }
                    *piVar6 = (int)piVar3;
                    piVar3[2] = (int)piVar6;
                    piVar3 = piVar6;
                  }
                  goto LAB_0c7938aa;
                }
                piVar6 = (int *)piVar3[2];
                *(undefined1 *)(piVar3 + 3) = 0;
                if (((char)piVar6[3] == '\0') || (piVar6 == piVar5)) goto LAB_0c793738;
              }
            }
            iVar4 = piVar3[1];
            if (iVar4 != 0) goto LAB_0c793896;
LAB_0c793828:
            *(undefined1 *)(iVar1 + 0xc) = 1;
            piVar6 = (int *)*piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar1 = piVar6[1];
            *piVar3 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar3;
            }
            puVar2 = (undefined4 *)piVar3[2];
            piVar6[2] = (int)puVar2;
            piVar5 = (int *)*puVar2;
            if (piVar3 == piVar5) {
              *puVar2 = piVar6;
            }
            if (piVar3 != piVar5) {
              puVar2[1] = piVar6;
            }
            piVar6[1] = (int)piVar3;
            piVar3[2] = (int)piVar6;
LAB_0c79385c:
            *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
            *(undefined1 *)(piVar6[2] + 0xc) = 1;
            *(undefined1 *)(piVar6[1] + 0xc) = 1;
            iVar4 = piVar6[2];
            piVar6 = *(int **)(iVar4 + 4);
            iVar1 = *piVar6;
            *(int *)(iVar4 + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 8) = iVar4;
            }
            piVar5 = *(int **)(iVar4 + 8);
            piVar6[2] = (int)piVar5;
            iVar1 = *piVar5;
            if (iVar4 == iVar1) {
              *piVar5 = (int)piVar6;
            }
            if (iVar4 != iVar1) {
              piVar5[1] = (int)piVar6;
            }
            *piVar6 = iVar4;
            *(int **)(iVar4 + 8) = piVar6;
          }
          else {
            *(undefined1 *)(piVar13 + 3) = 1;
          }
        }
      }
      else {
        piVar7 = (int *)piVar10[2];
        piVar5[2] = (int)piVar7;
        piVar8 = (int *)*piVar7;
        if (piVar8 == piVar10) {
          *piVar7 = (int)piVar5;
        }
        if (piVar8 != piVar10) {
          piVar7[1] = (int)piVar5;
        }
        iVar4 = *piVar10;
        *piVar5 = iVar4;
        *(int **)(iVar4 + 8) = piVar5;
        iVar4 = piVar10[1];
        piVar5[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar5;
        }
        *(char *)(piVar5 + 3) = (char)piVar10[3];
        if (piVar6 != piVar10) goto LAB_0c7935aa;
        if ((char)iVar1 != '\0') goto LAB_0c7935b2;
      }
LAB_0c7935be:
      FUN_0c688864(piVar10,0x20);
      piVar10 = piVar12;
    }
    else {
      piVar6 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar10[2];
          bVar14 = piVar10 == (int *)*piVar6;
          piVar10 = piVar6;
          if (bVar14) break;
          piVar10 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar10);
      }
      else {
        do {
          piVar10 = piVar6;
          piVar6 = (int *)*piVar10;
        } while (piVar6 != (int *)0x0);
      }
    }
  } while( true );
}


