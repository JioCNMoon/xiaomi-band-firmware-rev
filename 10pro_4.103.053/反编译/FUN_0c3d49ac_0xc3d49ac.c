// FUN_0c3d49ac @ 0xc3d49ac  (thumb)

void FUN_0c3d49ac(int param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  bool bVar14;
  
  if (param_2 == (uint *)0x0) {
    return;
  }
  if (param_1 == 0) {
    FUN_0c3d4518(2,0x2cc17994,0x2cc17974,0x125,0);
LAB_0c3d4a0a:
    piVar10 = (int *)param_2[5];
    if (piVar10 == (int *)0x0) goto code_r0x0c9c1eac;
    iVar12 = piVar10[1];
    piVar10[1] = iVar12 + -1;
  }
  else {
    if ((param_2[4] == 0) || (iVar12 = *(int *)(param_2[4] + 4), iVar12 == 0)) {
      FUN_0c3d4518(3,0x2cc179f4,0x2cc17974,299);
      goto LAB_0c3d4a0a;
    }
    piVar10 = (int *)(iVar12 + 0x18);
    piVar5 = (int *)*piVar10;
    uVar9 = *param_2;
    piVar1 = piVar10;
    if (piVar5 == (int *)0x0) {
LAB_0c3d49fa:
      FUN_0c3d4518(3,0x2cc17a48,0x2cc17974,0x132,uVar9);
      goto LAB_0c3d4a0a;
    }
    do {
      if ((uint)piVar5[4] < uVar9) {
        piVar6 = (int *)piVar5[1];
      }
      else {
        piVar6 = (int *)*piVar5;
        piVar1 = piVar5;
      }
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x0);
    if (((piVar10 == piVar1) || (uVar9 < (uint)piVar1[4])) ||
       (puVar7 = (undefined4 *)piVar1[5], puVar7 == (undefined4 *)0x0)) goto LAB_0c3d49fa;
    cVar13 = (char)param_2[1];
    if (cVar13 == '\x02') {
      if (-1 < (int)puVar7[2]) {
        FUN_0c3a0bd0(*puVar7);
      }
    }
    else if (cVar13 == '\x03') {
      if (-1 < (int)puVar7[3]) {
        FUN_0c3a0bd0(*puVar7);
      }
      FUN_0c9c1eac(puVar7,0x10);
      piVar6 = *(int **)(iVar12 + 0x18);
      piVar1 = piVar10;
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        do {
          if ((uint)piVar5[4] < *param_2) {
            piVar8 = (int *)piVar5[1];
          }
          else {
            piVar8 = (int *)*piVar5;
            piVar1 = piVar5;
          }
          piVar5 = piVar8;
        } while (piVar8 != (int *)0x0);
        if ((piVar10 != piVar1) && ((uint)piVar1[4] <= *param_2)) {
          piVar10 = piVar1;
          piVar5 = (int *)piVar1[1];
          if ((int *)piVar1[1] == (int *)0x0) {
            do {
              piVar3 = (int *)piVar10[2];
              bVar14 = piVar10 != (int *)*piVar3;
              piVar10 = piVar3;
            } while (bVar14);
          }
          else {
            do {
              piVar3 = piVar5;
              piVar5 = (int *)*piVar3;
            } while ((int *)*piVar3 != (int *)0x0);
          }
          if (*(int **)(iVar12 + 0x14) == piVar1) {
            *(int **)(iVar12 + 0x14) = piVar3;
          }
          *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + -1;
          piVar5 = (int *)*piVar1;
          piVar10 = piVar1;
          if (piVar5 == (int *)0x0) {
LAB_0c3d4b1a:
            piVar5 = (int *)piVar10[1];
            if (piVar5 != (int *)0x0) goto LAB_0c3d4b24;
          }
          else {
            piVar3 = (int *)piVar1[1];
            if ((int *)piVar1[1] != (int *)0x0) {
              do {
                piVar5 = (int *)*piVar3;
                piVar10 = piVar3;
                piVar3 = piVar5;
              } while (piVar5 != (int *)0x0);
              goto LAB_0c3d4b1a;
            }
LAB_0c3d4b24:
            piVar5[2] = piVar10[2];
          }
          puVar7 = (undefined4 *)piVar10[2];
          piVar3 = piVar6;
          if (piVar10 == (int *)*puVar7) {
            *puVar7 = piVar5;
            if (piVar6 == piVar10) {
              cVar13 = (char)piVar6[3];
              piVar3 = piVar5;
              if (piVar6 != piVar1) goto LAB_0c3d4b42;
            }
            else {
              piVar8 = *(int **)(piVar10[2] + 4);
              cVar13 = (char)piVar10[3];
              if (piVar10 == piVar1) goto joined_r0x0c3d4bdc;
LAB_0c3d4b42:
              piVar6 = (int *)piVar1[2];
              piVar10[2] = (int)piVar6;
              piVar11 = (int *)*piVar6;
              if (piVar11 == piVar1) {
                *piVar6 = (int)piVar10;
              }
              if (piVar11 != piVar1) {
                piVar6[1] = (int)piVar10;
              }
              iVar12 = *piVar1;
              *piVar10 = iVar12;
              *(int **)(iVar12 + 8) = piVar10;
              iVar12 = piVar1[1];
              piVar10[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar10;
              }
              *(char *)(piVar10 + 3) = (char)piVar1[3];
              piVar6 = piVar10;
              if (piVar3 == piVar1) goto joined_r0x0c3d4bdc;
            }
            if ((cVar13 != '\0') && (piVar3 != (int *)0x0)) goto LAB_0c3d4be0;
          }
          else {
            puVar7[1] = piVar5;
            piVar8 = *(int **)piVar10[2];
            cVar13 = (char)piVar10[3];
            if (piVar10 != piVar1) goto LAB_0c3d4b42;
joined_r0x0c3d4bdc:
            piVar3 = piVar6;
            if (cVar13 != '\0') {
LAB_0c3d4be0:
              if (piVar5 == (int *)0x0) {
                while( true ) {
                  puVar7 = (undefined4 *)piVar8[2];
                  if (piVar8 == (int *)*puVar7) break;
                  if ((char)piVar8[3] == '\0') {
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(undefined1 *)(puVar7 + 3) = 0;
                    iVar4 = piVar8[2];
                    piVar10 = *(int **)(iVar4 + 4);
                    iVar12 = *piVar10;
                    *(int *)(iVar4 + 4) = iVar12;
                    if (iVar12 != 0) {
                      *(int *)(iVar12 + 8) = iVar4;
                    }
                    piVar5 = *(int **)(iVar4 + 8);
                    piVar10[2] = (int)piVar5;
                    iVar12 = *piVar5;
                    if (iVar4 == iVar12) {
                      *piVar5 = (int)piVar10;
                    }
                    if (iVar4 != iVar12) {
                      piVar5[1] = (int)piVar10;
                    }
                    *piVar10 = iVar4;
                    *(int **)(iVar4 + 8) = piVar10;
                    if ((int *)*piVar8 == piVar3) {
                      piVar3 = piVar8;
                    }
                    piVar8 = (int *)((int *)*piVar8)[1];
                  }
                  iVar12 = *piVar8;
                  if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
                    iVar4 = piVar8[1];
                    if (iVar4 != 0) goto LAB_0c3d4d36;
LAB_0c3d4d6a:
                    *(undefined1 *)(iVar12 + 0xc) = 1;
                    piVar10 = (int *)*piVar8;
                    *(undefined1 *)(piVar8 + 3) = 0;
                    iVar12 = piVar10[1];
                    *piVar8 = iVar12;
                    if (iVar12 != 0) {
                      *(int **)(iVar12 + 8) = piVar8;
                    }
                    puVar7 = (undefined4 *)piVar8[2];
                    piVar10[2] = (int)puVar7;
                    piVar5 = (int *)*puVar7;
                    if (piVar8 == piVar5) {
                      *puVar7 = piVar10;
                    }
                    if (piVar8 != piVar5) {
                      puVar7[1] = piVar10;
                    }
                    piVar10[1] = (int)piVar8;
                    piVar8[2] = (int)piVar10;
                    piVar8 = piVar10;
LAB_0c3d4d3c:
                    *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
                    *(undefined1 *)(piVar8[2] + 0xc) = 1;
                    *(undefined1 *)(piVar8[1] + 0xc) = 1;
                    iVar4 = piVar8[2];
                    piVar10 = *(int **)(iVar4 + 4);
                    iVar12 = *piVar10;
                    *(int *)(iVar4 + 4) = iVar12;
                    if (iVar12 != 0) {
                      *(int *)(iVar12 + 8) = iVar4;
                    }
                    piVar5 = *(int **)(iVar4 + 8);
                    piVar10[2] = (int)piVar5;
                    iVar12 = *piVar5;
                    if (iVar4 == iVar12) {
                      *piVar5 = (int)piVar10;
                    }
                    if (iVar4 != iVar12) {
                      piVar5[1] = (int)piVar10;
                    }
                    *piVar10 = iVar4;
                    *(int **)(iVar4 + 8) = piVar10;
                    goto LAB_0c3d4b70;
                  }
                  iVar4 = piVar8[1];
                  if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3d4d36:
                    if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c3d4d6a;
                    goto LAB_0c3d4d3c;
                  }
                  piVar10 = (int *)piVar8[2];
                  *(undefined1 *)(piVar8 + 3) = 0;
                  if ((piVar10 == piVar3) || ((char)piVar10[3] == '\0')) goto LAB_0c3d4d1e;
LAB_0c3d4cae:
                  piVar8 = *(int **)piVar10[2];
                  if (piVar10 == piVar8) {
                    piVar8 = (int *)((undefined4 *)piVar10[2])[1];
                  }
                }
                if ((char)piVar8[3] == '\0') {
                  *(undefined1 *)(piVar8 + 3) = 1;
                  *(undefined1 *)(puVar7 + 3) = 0;
                  piVar10 = (int *)piVar8[2];
                  iVar4 = *piVar10;
                  iVar12 = *(int *)(iVar4 + 4);
                  *piVar10 = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar10;
                  }
                  piVar5 = (int *)piVar10[2];
                  *(int **)(iVar4 + 8) = piVar5;
                  piVar6 = (int *)*piVar5;
                  if (piVar10 == piVar6) {
                    *piVar5 = iVar4;
                  }
                  if (piVar10 != piVar6) {
                    piVar5[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar10;
                  piVar10[2] = iVar4;
                  if (piVar3 == (int *)piVar8[1]) {
                    piVar3 = piVar8;
                  }
                  piVar8 = *(int **)piVar8[1];
                }
                iVar12 = *piVar8;
                if ((iVar12 != 0) && (*(char *)(iVar12 + 0xc) == '\0')) {
LAB_0c3d4dba:
                  *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
                  *(undefined1 *)(piVar8[2] + 0xc) = 1;
                  *(undefined1 *)(*piVar8 + 0xc) = 1;
                  piVar10 = (int *)piVar8[2];
                  iVar4 = *piVar10;
                  iVar12 = *(int *)(iVar4 + 4);
                  *piVar10 = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar10;
                  }
                  piVar5 = (int *)piVar10[2];
                  *(int **)(iVar4 + 8) = piVar5;
                  piVar6 = (int *)*piVar5;
                  if (piVar10 == piVar6) {
                    *piVar5 = iVar4;
                  }
                  if (piVar10 != piVar6) {
                    piVar5[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar10;
                  piVar10[2] = iVar4;
                  goto LAB_0c3d4b70;
                }
                iVar4 = piVar8[1];
                if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                  if ((iVar12 == 0) || (*(char *)(iVar12 + 0xc) != '\0')) {
                    *(undefined1 *)(iVar4 + 0xc) = 1;
                    piVar10 = (int *)piVar8[1];
                    *(undefined1 *)(piVar8 + 3) = 0;
                    iVar12 = *piVar10;
                    piVar8[1] = iVar12;
                    if (iVar12 != 0) {
                      *(int **)(iVar12 + 8) = piVar8;
                    }
                    puVar7 = (undefined4 *)piVar8[2];
                    piVar10[2] = (int)puVar7;
                    piVar5 = (int *)*puVar7;
                    if (piVar8 == piVar5) {
                      *puVar7 = piVar10;
                    }
                    if (piVar8 != piVar5) {
                      puVar7[1] = piVar10;
                    }
                    *piVar10 = (int)piVar8;
                    piVar8[2] = (int)piVar10;
                    piVar8 = piVar10;
                  }
                  goto LAB_0c3d4dba;
                }
                piVar10 = (int *)piVar8[2];
                *(undefined1 *)(piVar8 + 3) = 0;
                if (((char)piVar10[3] != '\0') && (piVar10 != piVar3)) goto LAB_0c3d4cae;
LAB_0c3d4d1e:
                *(undefined1 *)(piVar10 + 3) = 1;
              }
              else {
                *(undefined1 *)(piVar5 + 3) = 1;
              }
            }
          }
LAB_0c3d4b70:
          FUN_0c9c1eac(piVar1,0x18);
        }
      }
    }
    else if ((cVar13 == '\x01') && (-1 < (int)puVar7[1])) {
      puVar2 = (uint *)FUN_0c3d4494();
      *puVar2 = param_2[2];
      FUN_0c3a0bd0(*puVar7,puVar7[1],puVar2);
      FUN_0c3a067c(puVar2);
    }
    piVar10 = (int *)param_2[5];
    if (piVar10 == (int *)0x0) goto code_r0x0c9c1eac;
    iVar12 = piVar10[1];
    piVar10[1] = iVar12 + -1;
  }
  if (iVar12 == 0) {
    if (*(code **)(*piVar10 + 8) == (code *)0xc3d44c1) {
      if (*(code **)piVar10[3] == (code *)0xc3d4545) {
        piVar10[3] = 0x2cda6c0c;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar10[3])(piVar10 + 3);
      }
    }
    else {
      (**(code **)(*piVar10 + 8))(piVar10);
    }
    FUN_0c9c1c5c(piVar10);
  }
code_r0x0c9c1eac:
  FUN_0c9c1e9c(param_2,0x18);
  return;
}


