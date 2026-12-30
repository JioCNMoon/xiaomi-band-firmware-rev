// FUN_0c79c7e4 @ 0xc79c7e4  (thumb)

void FUN_0c79c7e4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  
  if (*(code **)(*param_1 + 0x50) == (code *)&UNK_0c85b75d) {
    uVar1 = (uint)*(byte *)(param_1 + 0x11);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x50))();
  }
  if (uVar1 == 2) {
    piVar11 = (int *)param_1[0xe];
    uVar3 = FUN_0c79c1b8(param_1,param_2);
joined_r0x0c79c8ca:
    if (param_1 + 0xf != piVar11) {
      (**(code **)(*(int *)piVar11[5] + 0x14))((int *)piVar11[5],uVar3);
      iVar8 = (**(code **)(*(int *)piVar11[5] + 0x68))();
      if (iVar8 == 0) {
        piVar13 = (int *)piVar11[1];
        if ((int *)piVar11[1] == (int *)0x0) {
          do {
            piVar13 = (int *)piVar11[2];
            bVar15 = piVar11 == (int *)*piVar13;
            piVar11 = piVar13;
            if (bVar15) break;
            piVar11 = (int *)piVar13[2];
          } while (piVar13 != (int *)*piVar11);
        }
        else {
          do {
            piVar11 = piVar13;
            piVar13 = (int *)*piVar11;
          } while ((int *)*piVar11 != (int *)0x0);
        }
      }
      else {
        if ((int *)piVar11[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar11[5] + 4))();
        }
        piVar13 = (int *)piVar11[1];
        piVar7 = piVar11;
        if ((int *)piVar11[1] == (int *)0x0) {
          do {
            piVar12 = (int *)piVar7[2];
            bVar15 = piVar7 != (int *)*piVar12;
            piVar7 = piVar12;
          } while (bVar15);
        }
        else {
          do {
            piVar12 = piVar13;
            piVar13 = (int *)*piVar12;
          } while ((int *)*piVar12 != (int *)0x0);
        }
        piVar13 = (int *)param_1[0xf];
        if (piVar11 == (int *)param_1[0xe]) {
          param_1[0xe] = (int)piVar12;
        }
        param_1[0x10] = param_1[0x10] + -1;
        piVar4 = (int *)*piVar11;
        piVar7 = piVar11;
        if (piVar4 == (int *)0x0) {
LAB_0c79c926:
          piVar4 = (int *)piVar7[1];
          if (piVar4 != (int *)0x0) goto LAB_0c79c92a;
        }
        else {
          piVar14 = (int *)piVar11[1];
          if ((int *)piVar11[1] != (int *)0x0) {
            do {
              piVar4 = (int *)*piVar14;
              piVar7 = piVar14;
              piVar14 = piVar4;
            } while (piVar4 != (int *)0x0);
            goto LAB_0c79c926;
          }
LAB_0c79c92a:
          piVar4[2] = piVar7[2];
        }
        puVar5 = (undefined4 *)piVar7[2];
        if (piVar7 == (int *)*puVar5) {
          *puVar5 = piVar4;
          if (piVar7 == piVar13) {
            piVar14 = (int *)0x0;
            piVar13 = piVar4;
          }
          else {
            piVar14 = *(int **)(piVar7[2] + 4);
          }
        }
        else {
          puVar5[1] = piVar4;
          piVar14 = *(int **)piVar7[2];
        }
        iVar8 = piVar7[3];
        if (piVar11 == piVar7) {
LAB_0c79c96a:
          if (((char)iVar8 != '\0') && (piVar7 = piVar13, piVar13 != (int *)0x0)) {
LAB_0c79c976:
            if (piVar4 == (int *)0x0) {
LAB_0c79ca18:
              puVar5 = (undefined4 *)piVar14[2];
              cVar6 = (char)piVar14[3];
              if (piVar14 == (int *)*puVar5) goto LAB_0c79ca9e;
              while( true ) {
                if (cVar6 == '\0') {
                  *(undefined1 *)(piVar14 + 3) = 1;
                  *(undefined1 *)(puVar5 + 3) = 0;
                  iVar8 = piVar14[2];
                  piVar13 = *(int **)(iVar8 + 4);
                  iVar2 = *piVar13;
                  *(int *)(iVar8 + 4) = iVar2;
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 8) = iVar8;
                  }
                  piVar4 = *(int **)(iVar8 + 8);
                  piVar13[2] = (int)piVar4;
                  if (iVar8 == *piVar4) {
                    *piVar4 = (int)piVar13;
                  }
                  else {
                    piVar4[1] = (int)piVar13;
                  }
                  *piVar13 = iVar8;
                  *(int **)(iVar8 + 8) = piVar13;
                  if ((int *)*piVar14 == piVar7) {
                    piVar7 = piVar14;
                  }
                  piVar14 = (int *)((int *)*piVar14)[1];
                }
                iVar8 = *piVar14;
                if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) break;
                iVar2 = piVar14[1];
                if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c79cb18:
                  piVar13 = piVar14;
                  if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c79cb1c;
                  goto LAB_0c79cb50;
                }
                piVar13 = (int *)piVar14[2];
                *(undefined1 *)(piVar14 + 3) = 0;
                if ((piVar13 == piVar7) || ((char)piVar13[3] == '\0')) {
LAB_0c79cb04:
                  *(undefined1 *)(piVar13 + 3) = 1;
                  goto LAB_0c79c97e;
                }
                while( true ) {
                  piVar14 = *(int **)piVar13[2];
                  if (piVar13 != piVar14) goto LAB_0c79ca18;
                  piVar14 = (int *)((undefined4 *)piVar13[2])[1];
                  puVar5 = (undefined4 *)piVar14[2];
                  cVar6 = (char)piVar14[3];
                  if (piVar14 != (int *)*puVar5) break;
LAB_0c79ca9e:
                  if (cVar6 == '\0') {
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(undefined1 *)(puVar5 + 3) = 0;
                    piVar13 = (int *)piVar14[2];
                    iVar2 = *piVar13;
                    iVar8 = *(int *)(iVar2 + 4);
                    *piVar13 = iVar8;
                    if (iVar8 != 0) {
                      *(int **)(iVar8 + 8) = piVar13;
                    }
                    piVar4 = (int *)piVar13[2];
                    *(int **)(iVar2 + 8) = piVar4;
                    piVar10 = (int *)*piVar4;
                    if (piVar13 == piVar10) {
                      *piVar4 = iVar2;
                    }
                    if (piVar13 != piVar10) {
                      piVar4[1] = iVar2;
                    }
                    *(int **)(iVar2 + 4) = piVar13;
                    piVar13[2] = iVar2;
                    if (piVar7 == (int *)piVar14[1]) {
                      piVar7 = piVar14;
                    }
                    piVar14 = *(int **)piVar14[1];
                  }
                  iVar8 = *piVar14;
                  if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c79cbce:
                    *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
                    *(undefined1 *)(piVar14[2] + 0xc) = 1;
                    *(undefined1 *)(*piVar14 + 0xc) = 1;
                    piVar13 = (int *)piVar14[2];
                    iVar8 = *piVar13;
                    iVar2 = *(int *)(iVar8 + 4);
                    *piVar13 = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar13;
                    }
                    piVar7 = (int *)piVar13[2];
                    *(int **)(iVar8 + 8) = piVar7;
                    piVar4 = (int *)*piVar7;
                    if (piVar13 == piVar4) {
                      *piVar7 = iVar8;
                    }
                    if (piVar13 != piVar4) {
                      piVar7[1] = iVar8;
                    }
                    *(int **)(iVar8 + 4) = piVar13;
                    piVar13[2] = iVar8;
                    goto LAB_0c79c97e;
                  }
                  iVar2 = piVar14[1];
                  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
                    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
                      *(undefined1 *)(iVar2 + 0xc) = 1;
                      piVar13 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar8 = *piVar13;
                      piVar14[1] = iVar8;
                      if (iVar8 != 0) {
                        *(int **)(iVar8 + 8) = piVar14;
                      }
                      puVar5 = (undefined4 *)piVar14[2];
                      piVar13[2] = (int)puVar5;
                      piVar7 = (int *)*puVar5;
                      if (piVar14 == piVar7) {
                        *puVar5 = piVar13;
                      }
                      if (piVar14 != piVar7) {
                        puVar5[1] = piVar13;
                      }
                      *piVar13 = (int)piVar14;
                      piVar14[2] = (int)piVar13;
                      piVar14 = piVar13;
                    }
                    goto LAB_0c79cbce;
                  }
                  piVar13 = (int *)piVar14[2];
                  *(undefined1 *)(piVar14 + 3) = 0;
                  if (((char)piVar13[3] == '\0') || (piVar13 == piVar7)) goto LAB_0c79cb04;
                }
              }
              iVar2 = piVar14[1];
              if (iVar2 != 0) goto LAB_0c79cb18;
LAB_0c79cb1c:
              *(undefined1 *)(iVar8 + 0xc) = 1;
              piVar13 = (int *)*piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar8 = piVar13[1];
              *piVar14 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar14;
              }
              puVar5 = (undefined4 *)piVar14[2];
              piVar13[2] = (int)puVar5;
              piVar7 = (int *)*puVar5;
              if (piVar14 == piVar7) {
                *puVar5 = piVar13;
              }
              if (piVar14 != piVar7) {
                puVar5[1] = piVar13;
              }
              piVar13[1] = (int)piVar14;
              piVar14[2] = (int)piVar13;
LAB_0c79cb50:
              *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
              *(undefined1 *)(piVar13[2] + 0xc) = 1;
              *(undefined1 *)(piVar13[1] + 0xc) = 1;
              iVar2 = piVar13[2];
              piVar13 = *(int **)(iVar2 + 4);
              iVar8 = *piVar13;
              *(int *)(iVar2 + 4) = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 8) = iVar2;
              }
              piVar7 = *(int **)(iVar2 + 8);
              piVar13[2] = (int)piVar7;
              iVar8 = *piVar7;
              if (iVar2 == iVar8) {
                *piVar7 = (int)piVar13;
              }
              if (iVar2 != iVar8) {
                piVar7[1] = (int)piVar13;
              }
              *piVar13 = iVar2;
              *(int **)(iVar2 + 8) = piVar13;
            }
            else {
              *(undefined1 *)(piVar4 + 3) = 1;
            }
          }
        }
        else {
          puVar5 = (undefined4 *)piVar11[2];
          piVar7[2] = (int)puVar5;
          piVar10 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar7;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar7;
          }
          iVar2 = *piVar11;
          *piVar7 = iVar2;
          *(int **)(iVar2 + 8) = piVar7;
          iVar2 = piVar11[1];
          piVar7[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          *(char *)(piVar7 + 3) = (char)piVar11[3];
          if (piVar11 != piVar13) goto LAB_0c79c96a;
          if ((char)iVar8 != '\0') goto LAB_0c79c976;
        }
LAB_0c79c97e:
        FUN_0c688864(piVar11,0x18);
        piVar11 = piVar12;
      }
      goto joined_r0x0c79c8ca;
    }
  }
  iVar8 = *param_1;
  if (*(code **)(iVar8 + 0x48) == (code *)&UNK_0c85b709) {
    if (param_1[0x10] == 0) {
LAB_0c79c82e:
      if (*(code **)(iVar8 + 0x54) == (code *)&UNK_0c85c751) {
        if ((char)param_1[0x11] != '\x05') {
          FUN_0c130d20(6,0x2cc877c4,0x2cc877b8,0x2cc877b4,param_1,(char)param_1[0x11],5);
          *(undefined1 *)(param_1 + 0x11) = 5;
          if ((param_1[5] != 0) && (iVar8 = param_1[0xb], iVar8 != param_1[0xc])) {
            uVar1 = 0;
            do {
              *(undefined2 *)(iVar8 + uVar1 * 0xc) = 0xffff;
              iVar8 = iVar8 + uVar1 * 0xc;
              *(int *)(iVar8 + 8) = param_1[7];
              (*(code *)param_1[5])(iVar8,5);
              iVar8 = param_1[0xb];
              uVar1 = uVar1 + 1;
            } while (uVar1 < (uint)((param_1[0xc] - iVar8 >> 2) * -0x55555555));
          }
          FUN_0c79c6cc(param_1);
          pcVar9 = *(code **)(*param_1 + 0x44);
          goto joined_r0x0c79c8a8;
        }
      }
      else {
        (**(code **)(iVar8 + 0x54))(param_1,5);
        iVar8 = *param_1;
      }
    }
  }
  else {
    iVar2 = (**(code **)(iVar8 + 0x48))(param_1);
    iVar8 = *param_1;
    if (iVar2 != 0) goto LAB_0c79c82e;
  }
  pcVar9 = *(code **)(iVar8 + 0x44);
joined_r0x0c79c8a8:
  if (pcVar9 != (code *)&UNK_0c85b6f9) {
    (*pcVar9)(param_1,param_2);
    return;
  }
  param_1[10] = param_2;
  return;
}


