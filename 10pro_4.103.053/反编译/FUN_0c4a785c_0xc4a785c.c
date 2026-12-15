// FUN_0c4a785c @ 0xc4a785c  (thumb)

void FUN_0c4a785c(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    if (param_2[0x2b] == 0) {
      iVar17 = func_0x0c595ff8();
      param_2[0x2b] = iVar17;
      iVar2 = param_2[0x2d];
      param_2[0x2c] = *(int *)(param_1 + 0xac);
      if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar2 + 0x38);
      }
      else {
        iVar2 = iVar2 + 0x31;
      }
      func_0x0c595c90(iVar17,iVar2);
      if (*(char *)(param_1 + 0xa8) != '\0') {
        (**(code **)(*param_2 + 0xd8))(param_2);
      }
    }
    iVar17 = param_2[0x2d];
    if (param_3 != 0) {
      uVar1 = FUN_0c3e23c8(param_3 + 4);
      FUN_0c3e8020(iVar17,uVar1);
    }
    iVar2 = param_2[0x2b] + 8;
    if (param_4 != 0) {
      FUN_0c3e7f40(iVar2,param_4,1);
    }
    FUN_0c3e7f40(iVar2,iVar17 + 0x24,0);
    piVar7 = (int *)param_2[8];
    if (piVar7 != param_2 + 7) {
      do {
        piVar13 = (int *)piVar7[2];
        if ((piVar13 != (int *)0x0) && (*(int *)(param_1 + 0xac) != 0)) {
          if (piVar13[0x2b] == 0) {
            iVar3 = func_0x0c595ff8();
            piVar13[0x2b] = iVar3;
            iVar4 = piVar13[0x2d];
            piVar13[0x2c] = *(int *)(param_1 + 0xac);
            if ((int)((uint)*(byte *)(iVar4 + 0x30) << 0x1f) < 0) {
              iVar4 = *(int *)(iVar4 + 0x38);
            }
            else {
              iVar4 = iVar4 + 0x31;
            }
            func_0x0c595c90(iVar3,iVar4);
            if (*(char *)(param_1 + 0xa8) != '\0') {
              (**(code **)(*piVar13 + 0xd8))(piVar13);
            }
          }
          iVar3 = piVar13[0x2d];
          if (iVar17 != 0) {
            uVar1 = FUN_0c3e23c8(iVar17 + 4);
            FUN_0c3e8020(iVar3,uVar1);
          }
          iVar4 = piVar13[0x2b] + 8;
          FUN_0c3e7f40(iVar4,iVar2,1);
          FUN_0c3e7f40(iVar4,iVar3 + 0x24,0);
          piVar10 = (int *)piVar13[8];
          if (piVar10 != piVar13 + 7) {
            do {
              piVar19 = (int *)piVar10[2];
              if ((piVar19 != (int *)0x0) && (*(int *)(param_1 + 0xac) != 0)) {
                if (piVar19[0x2b] == 0) {
                  iVar14 = func_0x0c595ff8();
                  piVar19[0x2b] = iVar14;
                  iVar5 = piVar19[0x2d];
                  piVar19[0x2c] = *(int *)(param_1 + 0xac);
                  if ((int)((uint)*(byte *)(iVar5 + 0x30) << 0x1f) < 0) {
                    iVar5 = *(int *)(iVar5 + 0x38);
                  }
                  else {
                    iVar5 = iVar5 + 0x31;
                  }
                  func_0x0c595c90(iVar14,iVar5);
                  if (*(char *)(param_1 + 0xa8) != '\0') {
                    (**(code **)(*piVar19 + 0xd8))(piVar19);
                  }
                }
                iVar14 = piVar19[0x2d];
                if (iVar3 == 0) {
                  iVar5 = piVar19[0x2b];
                }
                else {
                  uVar1 = FUN_0c3e23c8(iVar3 + 4);
                  FUN_0c3e8020(iVar14,uVar1);
                  iVar5 = piVar19[0x2b];
                }
                iVar5 = iVar5 + 8;
                FUN_0c3e7f40(iVar5,iVar4,1);
                FUN_0c3e7f40(iVar5,iVar14 + 0x24,0);
                piVar8 = (int *)piVar19[8];
                if (piVar8 != piVar19 + 7) {
                  do {
                    piVar11 = (int *)piVar8[2];
                    if ((piVar11 != (int *)0x0) && (*(int *)(param_1 + 0xac) != 0)) {
                      if (piVar11[0x2b] == 0) {
                        iVar20 = func_0x0c595ff8();
                        piVar11[0x2b] = iVar20;
                        iVar6 = piVar11[0x2d];
                        piVar11[0x2c] = *(int *)(param_1 + 0xac);
                        if ((int)((uint)*(byte *)(iVar6 + 0x30) << 0x1f) < 0) {
                          iVar6 = *(int *)(iVar6 + 0x38);
                        }
                        else {
                          iVar6 = iVar6 + 0x31;
                        }
                        func_0x0c595c90(iVar20,iVar6);
                        if (*(char *)(param_1 + 0xa8) != '\0') {
                          (**(code **)(*piVar11 + 0xd8))(piVar11);
                        }
                      }
                      iVar20 = piVar11[0x2d];
                      if (iVar14 == 0) {
                        iVar6 = piVar11[0x2b];
                      }
                      else {
                        uVar1 = FUN_0c3e23c8(iVar14 + 4);
                        FUN_0c3e8020(iVar20,uVar1);
                        iVar6 = piVar11[0x2b];
                      }
                      iVar6 = iVar6 + 8;
                      FUN_0c3e7f40(iVar6,iVar5,1);
                      FUN_0c3e7f40(iVar6,iVar20 + 0x24,0);
                      piVar18 = (int *)piVar11[8];
                      if (piVar18 != piVar11 + 7) {
                        do {
                          piVar12 = (int *)piVar18[2];
                          if ((piVar12 != (int *)0x0) && (*(int *)(param_1 + 0xac) != 0)) {
                            if (piVar12[0x2b] == 0) {
                              iVar16 = func_0x0c595ff8();
                              piVar12[0x2b] = iVar16;
                              iVar15 = piVar12[0x2d];
                              piVar12[0x2c] = *(int *)(param_1 + 0xac);
                              if ((int)((uint)*(byte *)(iVar15 + 0x30) << 0x1f) < 0) {
                                iVar15 = *(int *)(iVar15 + 0x38);
                              }
                              else {
                                iVar15 = iVar15 + 0x31;
                              }
                              func_0x0c595c90(iVar16,iVar15);
                              if (*(char *)(param_1 + 0xa8) != '\0') {
                                (**(code **)(*piVar12 + 0xd8))(piVar12);
                              }
                            }
                            iVar16 = piVar12[0x2d];
                            if (iVar20 == 0) {
                              iVar15 = piVar12[0x2b];
                            }
                            else {
                              uVar1 = FUN_0c3e23c8(iVar20 + 4);
                              FUN_0c3e8020(iVar16,uVar1);
                              iVar15 = piVar12[0x2b];
                            }
                            iVar15 = iVar15 + 8;
                            FUN_0c3e7f40(iVar15,iVar6,1);
                            FUN_0c3e7f40(iVar15,iVar16 + 0x24,0);
                            for (piVar9 = (int *)piVar12[8]; piVar9 != piVar12 + 7;
                                piVar9 = (int *)piVar9[1]) {
                              FUN_0c4a785c(param_1,piVar9[2],iVar16,iVar15);
                            }
                          }
                          piVar18 = (int *)piVar18[1];
                        } while (piVar11 + 7 != piVar18);
                      }
                    }
                    piVar8 = (int *)piVar8[1];
                  } while (piVar19 + 7 != piVar8);
                }
              }
              piVar10 = (int *)piVar10[1];
            } while (piVar13 + 7 != piVar10);
          }
        }
        piVar7 = (int *)piVar7[1];
      } while (param_2 + 7 != piVar7);
    }
  }
  return;
}


