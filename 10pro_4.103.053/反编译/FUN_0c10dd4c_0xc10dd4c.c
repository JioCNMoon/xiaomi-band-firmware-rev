// FUN_0c10dd4c @ 0xc10dd4c  (thumb)

void FUN_0c10dd4c(int param_1)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  iVar1 = func_0x0c113d04();
  if (iVar1 != 0) {
    iVar17 = 0;
    do {
      iVar12 = *(int *)(**(int **)(param_1 + 8) + iVar17 * 4);
      func_0x0c113c74(iVar12);
      FUN_0c1110bc(iVar12,0x30,0);
      func_0x0c113c74(iVar12);
      iVar2 = func_0x0c113d04(iVar12);
      if (iVar2 != 0) {
        iVar16 = 0;
        do {
          iVar18 = *(int *)(**(int **)(iVar12 + 8) + iVar16 * 4);
          func_0x0c113c74(iVar18);
          FUN_0c1110bc(iVar18,0x30,0);
          func_0x0c113c74(iVar18);
          iVar3 = func_0x0c113d04(iVar18);
          if (iVar3 != 0) {
            iVar21 = 0;
            do {
              iVar13 = *(int *)(**(int **)(iVar18 + 8) + iVar21 * 4);
              func_0x0c113c74(iVar13);
              FUN_0c1110bc(iVar13,0x30,0);
              func_0x0c113c74(iVar13);
              iVar4 = func_0x0c113d04(iVar13);
              if (iVar4 != 0) {
                iVar26 = 0;
                do {
                  iVar22 = *(int *)(**(int **)(iVar13 + 8) + iVar26 * 4);
                  func_0x0c113c74(iVar22);
                  FUN_0c1110bc(iVar22,0x30,0);
                  func_0x0c113c74(iVar22);
                  iVar5 = func_0x0c113d04(iVar22);
                  if (iVar5 != 0) {
                    iVar19 = 0;
                    do {
                      iVar23 = *(int *)(**(int **)(iVar22 + 8) + iVar19 * 4);
                      func_0x0c113c74(iVar23);
                      FUN_0c1110bc(iVar23,0x30,0);
                      func_0x0c113c74(iVar23);
                      iVar6 = func_0x0c113d04(iVar23);
                      if (iVar6 != 0) {
                        iVar27 = 0;
                        do {
                          iVar10 = *(int *)(**(int **)(iVar23 + 8) + iVar27 * 4);
                          func_0x0c113c74(iVar10);
                          FUN_0c1110bc(iVar10,0x30,0);
                          func_0x0c113c74(iVar10);
                          iVar7 = func_0x0c113d04(iVar10);
                          if (iVar7 != 0) {
                            iVar11 = 0;
                            do {
                              iVar25 = *(int *)(**(int **)(iVar10 + 8) + iVar11 * 4);
                              func_0x0c113c74(iVar25);
                              FUN_0c1110bc(iVar25,0x30,0);
                              func_0x0c113c74(iVar25);
                              iVar8 = func_0x0c113d04(iVar25);
                              if (iVar8 != 0) {
                                iVar24 = 0;
                                do {
                                  iVar14 = *(int *)(**(int **)(iVar25 + 8) + iVar24 * 4);
                                  func_0x0c113c74(iVar14);
                                  FUN_0c1110bc(iVar14,0x30,0);
                                  func_0x0c113c74(iVar14);
                                  iVar9 = func_0x0c113d04(iVar14);
                                  if (iVar9 != 0) {
                                    iVar15 = 0;
                                    do {
                                      uVar20 = *(undefined4 *)(**(int **)(iVar14 + 8) + iVar15 * 4);
                                      iVar15 = iVar15 + 1;
                                      func_0x0c113c74(uVar20);
                                      FUN_0c1110bc(uVar20,0x30,0);
                                      func_0x0c113c74(uVar20);
                                      FUN_0c10dd4c(uVar20);
                                    } while (iVar9 != iVar15);
                                  }
                                  iVar24 = iVar24 + 1;
                                } while (iVar8 != iVar24);
                              }
                              iVar11 = iVar11 + 1;
                            } while (iVar7 != iVar11);
                          }
                          iVar27 = iVar27 + 1;
                        } while (iVar6 != iVar27);
                      }
                      iVar19 = iVar19 + 1;
                    } while (iVar5 != iVar19);
                  }
                  iVar26 = iVar26 + 1;
                } while (iVar4 != iVar26);
              }
              iVar21 = iVar21 + 1;
            } while (iVar3 != iVar21);
          }
          iVar16 = iVar16 + 1;
        } while (iVar2 != iVar16);
      }
      iVar17 = iVar17 + 1;
    } while (iVar1 != iVar17);
  }
  return;
}


