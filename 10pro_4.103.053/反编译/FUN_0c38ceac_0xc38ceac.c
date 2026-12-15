// FUN_0c38ceac @ 0xc38ceac  (thumb)

void FUN_0c38ceac(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  if (*(code **)(*param_1 + 0x50) == (code *)0xc38bedd) {
    uVar1 = (uint)*(byte *)(param_1 + 0x11);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x50))();
  }
  if (uVar1 == 2) {
    piVar10 = (int *)param_1[0xe];
    uVar3 = FUN_0c38c8e4(param_1,param_2);
joined_r0x0c38cf80:
    if (param_1 + 0xf != piVar10) {
      (**(code **)(*(int *)piVar10[5] + 0x14))((int *)piVar10[5],uVar3);
      iVar8 = (**(code **)(*(int *)piVar10[5] + 0x68))();
      if (iVar8 == 0) {
        piVar12 = (int *)piVar10[1];
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar12 = (int *)piVar10[2];
            bVar14 = piVar10 == (int *)*piVar12;
            piVar10 = piVar12;
            if (bVar14) break;
            piVar10 = (int *)piVar12[2];
          } while (piVar12 != (int *)*piVar10);
        }
        else {
          do {
            piVar10 = piVar12;
            piVar12 = (int *)*piVar10;
          } while ((int *)*piVar10 != (int *)0x0);
        }
      }
      else {
        if ((int *)piVar10[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar10[5] + 4))();
        }
        piVar12 = (int *)piVar10[1];
        piVar7 = piVar10;
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar11 = (int *)piVar7[2];
            bVar14 = piVar7 != (int *)*piVar11;
            piVar7 = piVar11;
          } while (bVar14);
        }
        else {
          do {
            piVar11 = piVar12;
            piVar12 = (int *)*piVar11;
          } while ((int *)*piVar11 != (int *)0x0);
        }
        piVar12 = (int *)param_1[0xf];
        if (piVar10 == (int *)param_1[0xe]) {
          param_1[0xe] = (int)piVar11;
        }
        param_1[0x10] = param_1[0x10] + -1;
        piVar4 = (int *)*piVar10;
        piVar7 = piVar10;
        if (piVar4 == (int *)0x0) {
LAB_0c38cfdc:
          piVar4 = (int *)piVar7[1];
          if (piVar4 != (int *)0x0) goto LAB_0c38cfe0;
        }
        else {
          piVar13 = (int *)piVar10[1];
          if ((int *)piVar10[1] != (int *)0x0) {
            do {
              piVar4 = (int *)*piVar13;
              piVar7 = piVar13;
              piVar13 = piVar4;
            } while (piVar4 != (int *)0x0);
            goto LAB_0c38cfdc;
          }
LAB_0c38cfe0:
          piVar4[2] = piVar7[2];
        }
        puVar5 = (undefined4 *)piVar7[2];
        if (piVar7 == (int *)*puVar5) {
          *puVar5 = piVar4;
          if (piVar7 == piVar12) {
            piVar13 = (int *)0x0;
            piVar12 = piVar4;
          }
          else {
            piVar13 = *(int **)(piVar7[2] + 4);
          }
        }
        else {
          puVar5[1] = piVar4;
          piVar13 = *(int **)piVar7[2];
        }
        iVar8 = piVar7[3];
        if (piVar10 == piVar7) {
LAB_0c38d020:
          if (((char)iVar8 != '\0') && (piVar7 = piVar12, piVar12 != (int *)0x0)) {
LAB_0c38d02c:
            if (piVar4 == (int *)0x0) {
LAB_0c38d0c0:
              puVar5 = (undefined4 *)piVar13[2];
              cVar6 = (char)piVar13[3];
              if (piVar13 == (int *)*puVar5) goto LAB_0c38d146;
              while( true ) {
                if (cVar6 == '\0') {
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(undefined1 *)(puVar5 + 3) = 0;
                  iVar8 = piVar13[2];
                  piVar12 = *(int **)(iVar8 + 4);
                  iVar2 = *piVar12;
                  *(int *)(iVar8 + 4) = iVar2;
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 8) = iVar8;
                  }
                  piVar4 = *(int **)(iVar8 + 8);
                  piVar12[2] = (int)piVar4;
                  if (iVar8 == *piVar4) {
                    *piVar4 = (int)piVar12;
                  }
                  else {
                    piVar4[1] = (int)piVar12;
                  }
                  *piVar12 = iVar8;
                  *(int **)(iVar8 + 8) = piVar12;
                  if ((int *)*piVar13 == piVar7) {
                    piVar7 = piVar13;
                  }
                  piVar13 = (int *)((int *)*piVar13)[1];
                }
                iVar8 = *piVar13;
                if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) break;
                iVar2 = piVar13[1];
                if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c38d1c0:
                  piVar12 = piVar13;
                  if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c38d1c4;
                  goto LAB_0c38d1f8;
                }
                piVar12 = (int *)piVar13[2];
                *(undefined1 *)(piVar13 + 3) = 0;
                if ((piVar12 == piVar7) || ((char)piVar12[3] == '\0')) {
LAB_0c38d1ac:
                  *(undefined1 *)(piVar12 + 3) = 1;
                  goto LAB_0c38d034;
                }
                while( true ) {
                  piVar13 = *(int **)piVar12[2];
                  if (piVar12 != piVar13) goto LAB_0c38d0c0;
                  piVar13 = (int *)((undefined4 *)piVar12[2])[1];
                  puVar5 = (undefined4 *)piVar13[2];
                  cVar6 = (char)piVar13[3];
                  if (piVar13 != (int *)*puVar5) break;
LAB_0c38d146:
                  if (cVar6 == '\0') {
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(undefined1 *)(puVar5 + 3) = 0;
                    piVar12 = (int *)piVar13[2];
                    iVar2 = *piVar12;
                    iVar8 = *(int *)(iVar2 + 4);
                    *piVar12 = iVar8;
                    if (iVar8 != 0) {
                      *(int **)(iVar8 + 8) = piVar12;
                    }
                    piVar4 = (int *)piVar12[2];
                    *(int **)(iVar2 + 8) = piVar4;
                    piVar9 = (int *)*piVar4;
                    if (piVar12 == piVar9) {
                      *piVar4 = iVar2;
                    }
                    if (piVar12 != piVar9) {
                      piVar4[1] = iVar2;
                    }
                    *(int **)(iVar2 + 4) = piVar12;
                    piVar12[2] = iVar2;
                    if (piVar7 == (int *)piVar13[1]) {
                      piVar7 = piVar13;
                    }
                    piVar13 = *(int **)piVar13[1];
                  }
                  iVar8 = *piVar13;
                  if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c38d276:
                    *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
                    *(undefined1 *)(piVar13[2] + 0xc) = 1;
                    *(undefined1 *)(*piVar13 + 0xc) = 1;
                    piVar12 = (int *)piVar13[2];
                    iVar8 = *piVar12;
                    iVar2 = *(int *)(iVar8 + 4);
                    *piVar12 = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar12;
                    }
                    piVar7 = (int *)piVar12[2];
                    *(int **)(iVar8 + 8) = piVar7;
                    piVar4 = (int *)*piVar7;
                    if (piVar12 == piVar4) {
                      *piVar7 = iVar8;
                    }
                    if (piVar12 != piVar4) {
                      piVar7[1] = iVar8;
                    }
                    *(int **)(iVar8 + 4) = piVar12;
                    piVar12[2] = iVar8;
                    goto LAB_0c38d034;
                  }
                  iVar2 = piVar13[1];
                  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
                    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
                      *(undefined1 *)(iVar2 + 0xc) = 1;
                      piVar12 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar8 = *piVar12;
                      piVar13[1] = iVar8;
                      if (iVar8 != 0) {
                        *(int **)(iVar8 + 8) = piVar13;
                      }
                      puVar5 = (undefined4 *)piVar13[2];
                      piVar12[2] = (int)puVar5;
                      piVar7 = (int *)*puVar5;
                      if (piVar13 == piVar7) {
                        *puVar5 = piVar12;
                      }
                      if (piVar13 != piVar7) {
                        puVar5[1] = piVar12;
                      }
                      *piVar12 = (int)piVar13;
                      piVar13[2] = (int)piVar12;
                      piVar13 = piVar12;
                    }
                    goto LAB_0c38d276;
                  }
                  piVar12 = (int *)piVar13[2];
                  *(undefined1 *)(piVar13 + 3) = 0;
                  if (((char)piVar12[3] == '\0') || (piVar12 == piVar7)) goto LAB_0c38d1ac;
                }
              }
              iVar2 = piVar13[1];
              if (iVar2 != 0) goto LAB_0c38d1c0;
LAB_0c38d1c4:
              *(undefined1 *)(iVar8 + 0xc) = 1;
              piVar12 = (int *)*piVar13;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar8 = piVar12[1];
              *piVar13 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar13;
              }
              puVar5 = (undefined4 *)piVar13[2];
              piVar12[2] = (int)puVar5;
              piVar7 = (int *)*puVar5;
              if (piVar13 == piVar7) {
                *puVar5 = piVar12;
              }
              if (piVar13 != piVar7) {
                puVar5[1] = piVar12;
              }
              piVar12[1] = (int)piVar13;
              piVar13[2] = (int)piVar12;
LAB_0c38d1f8:
              *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
              *(undefined1 *)(piVar12[2] + 0xc) = 1;
              *(undefined1 *)(piVar12[1] + 0xc) = 1;
              iVar2 = piVar12[2];
              piVar12 = *(int **)(iVar2 + 4);
              iVar8 = *piVar12;
              *(int *)(iVar2 + 4) = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 8) = iVar2;
              }
              piVar7 = *(int **)(iVar2 + 8);
              piVar12[2] = (int)piVar7;
              iVar8 = *piVar7;
              if (iVar2 == iVar8) {
                *piVar7 = (int)piVar12;
              }
              if (iVar2 != iVar8) {
                piVar7[1] = (int)piVar12;
              }
              *piVar12 = iVar2;
              *(int **)(iVar2 + 8) = piVar12;
            }
            else {
              *(undefined1 *)(piVar4 + 3) = 1;
            }
          }
        }
        else {
          puVar5 = (undefined4 *)piVar10[2];
          piVar7[2] = (int)puVar5;
          piVar9 = (int *)*puVar5;
          if (piVar10 == piVar9) {
            *puVar5 = piVar7;
          }
          if (piVar10 != piVar9) {
            puVar5[1] = piVar7;
          }
          iVar2 = *piVar10;
          *piVar7 = iVar2;
          *(int **)(iVar2 + 8) = piVar7;
          iVar2 = piVar10[1];
          piVar7[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          *(char *)(piVar7 + 3) = (char)piVar10[3];
          if (piVar10 != piVar12) goto LAB_0c38d020;
          if ((char)iVar8 != '\0') goto LAB_0c38d02c;
        }
LAB_0c38d034:
        FUN_0c9c1eac(piVar10,0x18);
        piVar10 = piVar11;
      }
      goto joined_r0x0c38cf80;
    }
  }
  iVar8 = *param_1;
  if (*(code **)(iVar8 + 0x48) == (code *)0xc38be89) {
    if (param_1[0x10] == 0) {
LAB_0c38cef6:
      if (*(code **)(iVar8 + 0x54) == (code *)0xc38ce3d) {
        if ((char)param_1[0x11] != '\x05') {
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
          FUN_0c38cdb8(param_1);
          UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
          goto joined_r0x0c38cf5e;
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
    if (iVar2 != 0) goto LAB_0c38cef6;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar8 + 0x44);
joined_r0x0c38cf5e:
  if (UNRECOVERED_JUMPTABLE != (code *)0xc38be79) {
                    /* WARNING: Could not recover jumptable at 0x0c38cf6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  param_1[10] = param_2;
  return;
}


