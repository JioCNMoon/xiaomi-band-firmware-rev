// FUN_0c7f8990 @ 0xc7f8990  (thumb)

int FUN_0c7f8990(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 != *(int **)(param_1 + 0x10)) {
    do {
      piVar4 = piVar4 + -1;
      iVar14 = *piVar4;
      iVar1 = Nov(iVar14);
      if (iVar1 == 0) {
        if (iVar14 != 0) {
          return iVar14;
        }
      }
      else {
        piVar5 = *(int **)(iVar14 + 0x14);
        if (piVar5 != *(int **)(iVar14 + 0x10)) {
          do {
            piVar5 = piVar5 + -1;
            iVar15 = *piVar5;
            iVar1 = Nov(iVar15);
            if (iVar1 == 0) {
              if (iVar15 != 0) {
                return iVar15;
              }
            }
            else {
              piVar2 = *(int **)(iVar15 + 0x14);
              if (piVar2 != *(int **)(iVar15 + 0x10)) {
                do {
                  piVar2 = piVar2 + -1;
                  iVar13 = *piVar2;
                  iVar1 = Nov(iVar13);
                  if (iVar1 == 0) {
                    if (iVar13 != 0) {
                      return iVar13;
                    }
                  }
                  else {
                    piVar6 = *(int **)(iVar13 + 0x14);
                    if (piVar6 != *(int **)(iVar13 + 0x10)) {
                      do {
                        piVar6 = piVar6 + -1;
                        iVar16 = *piVar6;
                        iVar1 = Nov(iVar16);
                        if (iVar1 == 0) {
                          if (iVar16 != 0) {
                            return iVar16;
                          }
                        }
                        else {
                          piVar7 = *(int **)(iVar16 + 0x14);
                          if (piVar7 != *(int **)(iVar16 + 0x10)) {
                            do {
                              piVar7 = piVar7 + -1;
                              iVar17 = *piVar7;
                              iVar1 = Nov(iVar17);
                              if (iVar1 == 0) {
                                if (iVar17 != 0) {
                                  return iVar17;
                                }
                              }
                              else {
                                piVar8 = *(int **)(iVar17 + 0x14);
                                if (piVar8 != *(int **)(iVar17 + 0x10)) {
                                  do {
                                    piVar8 = piVar8 + -1;
                                    iVar19 = *piVar8;
                                    iVar1 = Nov(iVar19);
                                    if (iVar1 == 0) {
                                      if (iVar19 != 0) {
                                        return iVar19;
                                      }
                                    }
                                    else {
                                      piVar9 = *(int **)(iVar19 + 0x14);
                                      if (piVar9 != *(int **)(iVar19 + 0x10)) {
                                        do {
                                          piVar9 = piVar9 + -1;
                                          iVar18 = *piVar9;
                                          iVar1 = Nov(iVar18);
                                          if (iVar1 == 0) {
                                            if (iVar18 != 0) {
                                              return iVar18;
                                            }
                                          }
                                          else {
                                            piVar3 = *(int **)(iVar18 + 0x14);
                                            if (*(int **)(iVar18 + 0x10) != piVar3) {
                                              do {
                                                piVar3 = piVar3 + -1;
                                                iVar12 = *piVar3;
                                                iVar1 = Nov(iVar12);
                                                if (iVar1 == 0) {
                                                  if (iVar12 != 0) {
                                                    return iVar12;
                                                  }
                                                }
                                                else if (*(int *)(iVar12 + 0x14) !=
                                                         *(int *)(iVar12 + 0x10)) {
                                                  piVar10 = (int *)(*(int *)(iVar12 + 0x14) + -4);
                                                  iVar11 = *piVar10;
                                                  iVar1 = Nov(iVar11);
                                                  if (iVar1 != 0) goto LAB_0c7f8b4a;
                                                  do {
                                                    if (iVar11 != 0) {
                                                      return iVar11;
                                                    }
                                                    while( true ) {
                                                      if (*(int **)(iVar12 + 0x10) == piVar10)
                                                      goto LAB_0c7f8b14;
                                                      piVar10 = piVar10 + -1;
                                                      iVar11 = *piVar10;
                                                      iVar1 = Nov(iVar11);
                                                      if (iVar1 == 0) break;
LAB_0c7f8b4a:
                                                      iVar1 = FUN_0c7f8990(iVar11);
                                                      if (iVar1 != 0) {
                                                        return iVar1;
                                                      }
                                                    }
                                                  } while( true );
                                                }
LAB_0c7f8b14:
                                              } while (*(int **)(iVar18 + 0x10) != piVar3);
                                            }
                                          }
                                        } while (piVar9 != *(int **)(iVar19 + 0x10));
                                      }
                                    }
                                  } while (*(int **)(iVar17 + 0x10) != piVar8);
                                }
                              }
                            } while (*(int **)(iVar16 + 0x10) != piVar7);
                          }
                        }
                      } while (*(int **)(iVar13 + 0x10) != piVar6);
                    }
                  }
                } while (*(int **)(iVar15 + 0x10) != piVar2);
              }
            }
          } while (*(int **)(iVar14 + 0x10) != piVar5);
        }
      }
    } while (*(int **)(param_1 + 0x10) != piVar4);
  }
  return 0;
}


