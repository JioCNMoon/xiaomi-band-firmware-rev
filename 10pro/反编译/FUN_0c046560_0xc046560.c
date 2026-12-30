// FUN_0c046560 @ 0xc046560  (thumb)

void FUN_0c046560(int param_1)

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
  
  iVar1 = func_0x0c04cc6c();
  if (iVar1 != 0) {
    iVar17 = 0;
    do {
      iVar12 = *(int *)(**(int **)(param_1 + 8) + iVar17 * 4);
      func_0x0c04cbb4(iVar12);
      CURLOPT_FTPPORT(iVar12,0x2d,0);
      func_0x0c04cbb4(iVar12);
      iVar2 = func_0x0c04cc6c(iVar12);
      if (iVar2 != 0) {
        iVar16 = 0;
        do {
          iVar18 = *(int *)(**(int **)(iVar12 + 8) + iVar16 * 4);
          func_0x0c04cbb4(iVar18);
          CURLOPT_FTPPORT(iVar18,0x2d,0);
          func_0x0c04cbb4(iVar18);
          iVar3 = func_0x0c04cc6c(iVar18);
          if (iVar3 != 0) {
            iVar21 = 0;
            do {
              iVar13 = *(int *)(**(int **)(iVar18 + 8) + iVar21 * 4);
              func_0x0c04cbb4(iVar13);
              CURLOPT_FTPPORT(iVar13,0x2d,0);
              func_0x0c04cbb4(iVar13);
              iVar4 = func_0x0c04cc6c(iVar13);
              if (iVar4 != 0) {
                iVar26 = 0;
                do {
                  iVar22 = *(int *)(**(int **)(iVar13 + 8) + iVar26 * 4);
                  func_0x0c04cbb4(iVar22);
                  CURLOPT_FTPPORT(iVar22,0x2d,0);
                  func_0x0c04cbb4(iVar22);
                  iVar5 = func_0x0c04cc6c(iVar22);
                  if (iVar5 != 0) {
                    iVar19 = 0;
                    do {
                      iVar23 = *(int *)(**(int **)(iVar22 + 8) + iVar19 * 4);
                      func_0x0c04cbb4(iVar23);
                      CURLOPT_FTPPORT(iVar23,0x2d,0);
                      func_0x0c04cbb4(iVar23);
                      iVar6 = func_0x0c04cc6c(iVar23);
                      if (iVar6 != 0) {
                        iVar27 = 0;
                        do {
                          iVar10 = *(int *)(**(int **)(iVar23 + 8) + iVar27 * 4);
                          func_0x0c04cbb4(iVar10);
                          CURLOPT_FTPPORT(iVar10,0x2d,0);
                          func_0x0c04cbb4(iVar10);
                          iVar7 = func_0x0c04cc6c(iVar10);
                          if (iVar7 != 0) {
                            iVar11 = 0;
                            do {
                              iVar25 = *(int *)(**(int **)(iVar10 + 8) + iVar11 * 4);
                              func_0x0c04cbb4(iVar25);
                              CURLOPT_FTPPORT(iVar25,0x2d,0);
                              func_0x0c04cbb4(iVar25);
                              iVar8 = func_0x0c04cc6c(iVar25);
                              if (iVar8 != 0) {
                                iVar24 = 0;
                                do {
                                  iVar14 = *(int *)(**(int **)(iVar25 + 8) + iVar24 * 4);
                                  func_0x0c04cbb4(iVar14);
                                  CURLOPT_FTPPORT(iVar14,0x2d,0);
                                  func_0x0c04cbb4(iVar14);
                                  iVar9 = func_0x0c04cc6c(iVar14);
                                  if (iVar9 != 0) {
                                    iVar15 = 0;
                                    do {
                                      uVar20 = *(undefined4 *)(**(int **)(iVar14 + 8) + iVar15 * 4);
                                      iVar15 = iVar15 + 1;
                                      func_0x0c04cbb4(uVar20);
                                      CURLOPT_FTPPORT(uVar20,0x2d,0);
                                      func_0x0c04cbb4(uVar20);
                                      FUN_0c046560(uVar20);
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


