// FUN_0c4b3a98 @ 0xc4b3a98  (thumb)

void FUN_0c4b3a98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  
  iVar1 = func_0x0c4c81d8();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar12 = *(int *)(**(int **)(param_1 + 8) + iVar1 * 4);
      func_0x0c4c8960(iVar12,0x4000);
      iVar2 = func_0x0c4c81d8(iVar12);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          iVar18 = *(int *)(**(int **)(iVar12 + 8) + iVar2 * 4);
          func_0x0c4c8960(iVar18,0x4000);
          iVar3 = func_0x0c4c81d8(iVar18);
          iVar3 = iVar3 + -1;
          if (-1 < iVar3) {
            do {
              iVar17 = *(int *)(**(int **)(iVar18 + 8) + iVar3 * 4);
              func_0x0c4c8960(iVar17,0x4000);
              iVar4 = func_0x0c4c81d8(iVar17);
              iVar4 = iVar4 + -1;
              if (-1 < iVar4) {
                do {
                  iVar14 = *(int *)(**(int **)(iVar17 + 8) + iVar4 * 4);
                  func_0x0c4c8960(iVar14,0x4000);
                  iVar5 = func_0x0c4c81d8(iVar14);
                  iVar5 = iVar5 + -1;
                  if (-1 < iVar5) {
                    do {
                      iVar13 = *(int *)(**(int **)(iVar14 + 8) + iVar5 * 4);
                      func_0x0c4c8960(iVar13,0x4000);
                      iVar6 = func_0x0c4c81d8(iVar13);
                      iVar6 = iVar6 + -1;
                      if (-1 < iVar6) {
                        do {
                          iVar16 = *(int *)(**(int **)(iVar13 + 8) + iVar6 * 4);
                          func_0x0c4c8960(iVar16,0x4000);
                          iVar7 = func_0x0c4c81d8(iVar16);
                          iVar7 = iVar7 + -1;
                          if (-1 < iVar7) {
                            do {
                              iVar15 = *(int *)(**(int **)(iVar16 + 8) + iVar7 * 4);
                              func_0x0c4c8960(iVar15,0x4000);
                              iVar8 = func_0x0c4c81d8(iVar15);
                              iVar8 = iVar8 + -1;
                              if (-1 < iVar8) {
                                do {
                                  iVar10 = *(int *)(**(int **)(iVar15 + 8) + iVar8 * 4);
                                  func_0x0c4c8960(iVar10,0x4000);
                                  iVar9 = func_0x0c4c81d8(iVar10);
                                  iVar9 = iVar9 + -1;
                                  if (-1 < iVar9) {
                                    do {
                                      uVar11 = *(undefined4 *)(**(int **)(iVar10 + 8) + iVar9 * 4);
                                      iVar9 = iVar9 + -1;
                                      func_0x0c4c8960(uVar11,0x4000);
                                      FUN_0c4b3a98(uVar11);
                                    } while (iVar9 != -1);
                                  }
                                  bVar19 = iVar8 != 0;
                                  iVar8 = iVar8 + -1;
                                } while (bVar19);
                              }
                              bVar19 = iVar7 != 0;
                              iVar7 = iVar7 + -1;
                            } while (bVar19);
                          }
                          bVar19 = iVar6 != 0;
                          iVar6 = iVar6 + -1;
                        } while (bVar19);
                      }
                      bVar19 = iVar5 != 0;
                      iVar5 = iVar5 + -1;
                    } while (bVar19);
                  }
                  bVar19 = iVar4 != 0;
                  iVar4 = iVar4 + -1;
                } while (bVar19);
              }
              bVar19 = iVar3 != 0;
              iVar3 = iVar3 + -1;
            } while (bVar19);
          }
          bVar19 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar19);
      }
      bVar19 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar19);
  }
  return;
}


