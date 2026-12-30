// FUN_0c3ed780 @ 0xc3ed780  (thumb)

undefined4 FUN_0c3ed780(int param_1,ushort *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((*(char *)(param_1 + 0xa0) != '\0') || (*(char *)(param_1 + 0xa1) != '\0')) {
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x150);
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0xa0) = 3;
    uVar14 = 1;
LAB_0c3eda20:
    iVar8 = param_1 + 0x20;
    func_0x0c4c8980(iVar8,0,0x80);
    FUN_0c12a8bc(iVar8,0x7f,0x2cb817d0,0x2cb817b8,*(undefined4 *)(param_1 + 0x10),
       (uVar14 - 1) * 10 + 0x200ce89c);
    FUN_0c130d20(3,0x2cb817dc,iVar8);
    iVar13 = FUN_0c36f824(iVar8);
    if (iVar13 == 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb81b60,*puVar6,iVar8);
      FUN_0c3ed4e4(param_1);
      return 10;
    }
    if (*param_2 != 0) goto LAB_0c3ed7c2;
LAB_0c3ed97c:
    if (*(char *)(param_1 + 0x150) != '\x03') {
      iVar13 = FUN_0c3ef17c(0);
      *(int *)(param_1 + 0x154) = iVar13;
      if (iVar13 == 0) {
        FUN_0c130d20(3,0x2cb81bc4,0x2cb81674,0x2cb81b00);
        goto LAB_0c3ed9be;
      }
      FUN_0c3eee50(iVar13,param_1,0);
      (**(code **)(**(int **)(param_1 + 0x154) + 8))();
    }
  }
  else {
    if (cVar1 == '\x02') {
      *(undefined1 *)(param_1 + 0xa0) = 4;
      iVar13 = FUN_0c689664(8);
      if (iVar13 != 0) {
        FUN_0c3eb4d4();
      }
      iVar13 = getComponentFromVM(iVar13);
      if (iVar13 == 0) {
        FUN_0c130d20(3,0x2cb81b10,0x2cb81674,0x2cb81b00);
        FUN_0c3ed4e4(param_1);
        return 10;
      }
      uVar14 = (uint)*(byte *)(param_1 + 0x150);
      if (uVar14 != 3) goto LAB_0c3eda20;
    }
    else {
      if (cVar1 != '\x03') {
        FUN_0c130d20(4,0x2cb81b38,0x2cb81674,0x2cb81b00,cVar1);
        FUN_0c3ed4e4(param_1);
        return 2;
      }
      *(undefined1 *)(param_1 + 0xa0) = 2;
    }
    if (*param_2 != 0) {
LAB_0c3ed7c2:
      uVar14 = 0;
      do {
        iVar13 = *(int *)(param_2 + 2);
        piVar3 = (int *)FUN_0c3ef17c(*(undefined1 *)(iVar13 + uVar14 * 4));
        if (piVar3 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb81b78,0x2cb81674,0x2cb81b00,*(undefined1 *)(iVar13 + uVar14 * 4));
          uVar12 = 4;
          goto LAB_0c3eda82;
        }
        iVar13 = FUN_0c3eee50(piVar3,param_1,*(undefined2 *)(iVar13 + uVar14 * 4 + 2));
        if (iVar13 != 0) {
          if (iVar13 == 2) {
            uVar12 = 2;
          }
          else {
            uVar12 = 4;
          }
          FUN_0c130d20(3,0x2cb81b9c,0x2cb81674,0x2cb81b00);
          goto LAB_0c3eda82;
        }
        iVar13 = 0;
        if (*(code **)(*piVar3 + 0x18) != (code *)&UNK_0c4aba55) {
          iVar13 = (**(code **)(*piVar3 + 0x18))(piVar3);
        }
        iStack_34 = iVar13;
        iStack_30 = (**(code **)(*piVar3 + 0x14))(piVar3);
        if (*(code **)(*piVar3 + 0x4c) == (code *)&UNK_0c4aba75) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar3 + 0x4c))(piVar3);
        }
        piVar5 = (int *)(param_1 + 0x18);
        piVar10 = (int *)*piVar5;
        iStack_2c = CONCAT31(iStack_2c._1_3_,uVar2);
        piVar11 = piVar5;
        if (piVar10 != (int *)0x0) {
          do {
            piVar4 = piVar10 + 4;
            iVar13 = FUN_0c3eb3f0(&iStack_34,piVar4);
            while (piVar5 = piVar10, iVar13 != 0) {
              piVar10 = (int *)*piVar5;
              piVar11 = piVar5;
              if (piVar10 == (int *)0x0) goto LAB_0c3ed87e;
              piVar4 = piVar10 + 4;
              iVar13 = FUN_0c3eb3f0(&iStack_34,piVar4);
            }
            iVar13 = FUN_0c3eb3f0(piVar4,&iStack_34);
            if (iVar13 == 0) {
              if (*piVar11 == 0) goto LAB_0c3ed87e;
              piVar10 = (int *)(*piVar11 + 0x10);
              goto LAB_0c3ed968;
            }
            piVar10 = (int *)piVar5[1];
            piVar11 = piVar5 + 1;
          } while (piVar10 != (int *)0x0);
          piVar11 = piVar5 + 1;
        }
LAB_0c3ed87e:
        piVar4 = (int *)FUN_0c689664(0x20);
        piVar10 = piVar4 + 4;
        if (piVar10 != (int *)0x0) {
          piVar4[7] = 0;
          *piVar10 = iStack_34;
          piVar4[5] = iStack_30;
          piVar4[6] = iStack_2c;
        }
        piVar4[2] = (int)piVar5;
        *piVar4 = 0;
        piVar4[1] = 0;
        *piVar11 = (int)piVar4;
        piVar5 = piVar4;
        if (**(int **)(param_1 + 0x14) != 0) {
          *(int *)(param_1 + 0x14) = **(int **)(param_1 + 0x14);
          piVar5 = (int *)*piVar11;
        }
        piVar11 = *(int **)(param_1 + 0x18);
        bVar15 = piVar11 == piVar5;
        if (bVar15) {
          piVar4 = (int *)0x1;
        }
        uVar2 = SUB41(piVar4,0);
        if (!bVar15) {
          uVar2 = 0;
        }
        *(undefined1 *)(piVar5 + 3) = uVar2;
        if (!bVar15) {
          do {
            piVar4 = (int *)piVar5[2];
            if ((char)piVar4[3] != '\0') break;
            piVar9 = (int *)piVar4[2];
            piVar7 = (int *)*piVar9;
            if (piVar4 == piVar7) {
              piVar7 = (int *)piVar9[1];
              if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                if ((int *)*piVar4 != piVar5) {
                  piVar5 = (int *)piVar4[1];
                  iVar13 = *piVar5;
                  piVar4[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar4;
                    piVar9 = (int *)piVar4[2];
                  }
                  piVar5[2] = (int)piVar9;
                  piVar11 = (int *)*piVar9;
                  if (piVar4 == piVar11) {
                    *piVar9 = (int)piVar5;
                  }
                  if (piVar4 != piVar11) {
                    piVar9[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar4;
                  piVar4[2] = (int)piVar5;
                  piVar9 = (int *)piVar5[2];
                  piVar4 = piVar5;
                }
                *(undefined1 *)(piVar4 + 3) = 1;
                *(undefined1 *)(piVar9 + 3) = 0;
                iVar8 = *piVar9;
                iVar13 = *(int *)(iVar8 + 4);
                *piVar9 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar9;
                }
                piVar5 = (int *)piVar9[2];
                *(int **)(iVar8 + 8) = piVar5;
                piVar11 = (int *)*piVar5;
                if (piVar11 == piVar9) {
                  *piVar5 = iVar8;
                }
                if (piVar11 != piVar9) {
                  piVar5[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar9;
                piVar9[2] = iVar8;
                break;
              }
            }
            else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar4 == piVar5) {
                iVar13 = piVar5[1];
                *piVar4 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar4;
                  piVar9 = (int *)piVar4[2];
                }
                piVar5[2] = (int)piVar9;
                piVar11 = (int *)*piVar9;
                if (piVar4 == piVar11) {
                  *piVar9 = (int)piVar5;
                }
                if (piVar4 != piVar11) {
                  piVar9[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar4;
                piVar4[2] = (int)piVar5;
                piVar9 = (int *)piVar5[2];
                piVar4 = piVar5;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(piVar9 + 3) = 0;
              piVar5 = (int *)piVar9[1];
              iVar13 = *piVar5;
              piVar9[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar9;
              }
              puVar6 = (undefined4 *)piVar9[2];
              piVar5[2] = (int)puVar6;
              piVar11 = (int *)*puVar6;
              if (piVar11 == piVar9) {
                *puVar6 = piVar5;
              }
              if (piVar11 != piVar9) {
                puVar6[1] = piVar5;
              }
              *piVar5 = (int)piVar9;
              piVar9[2] = (int)piVar5;
              break;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar11 == piVar9;
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar5 = piVar9;
          } while (piVar11 != piVar9);
        }
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
LAB_0c3ed968:
        piVar10[3] = (int)piVar3;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *param_2);
      goto LAB_0c3ed97c;
    }
  }
  iVar13 = FUN_0c3ecd84(param_1);
  if (iVar13 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cb81bec,0x2cb81674,0x2cb81b00);
LAB_0c3ed9be:
  uVar12 = 4;
LAB_0c3eda82:
  FUN_0c3ed57c(param_1);
  return uVar12;
}


