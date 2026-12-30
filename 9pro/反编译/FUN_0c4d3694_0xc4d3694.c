// FUN_0c4d3694 @ 0xc4d3694  (thumb)

uint FUN_0c4d3694(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  uVar9 = param_4 - 0x10;
  if (uVar9 < 5) {
    piVar7 = (int *)(uVar9 * 8 + 0x200ee910);
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (iVar2 == 0) {
      piVar7 = (int *)0x200ee910;
      uVar9 = 0;
    }
    else {
      draw_alipay_select_list(0x2c7b50cc,uVar9,5);
      piVar7 = (int *)0x200ee910;
      uVar9 = 0;
    }
  }
  piVar11 = *(int **)(uVar9 * 8 + 0x200ee914);
  if (piVar7 != piVar11) {
    do {
      iVar2 = FUN_0c06674e(piVar11 + 2,param_1,6);
      if (iVar2 == 0) {
        *(undefined1 *)((int)piVar11 + 0x16) = param_3;
        *(undefined2 *)(piVar11 + 5) = param_5;
        piVar11[4] = param_4;
        FUN_0c0669b4((int)piVar11 + 0x17,param_2);
        FUN_0c0669b4((int)piVar11 + 0x36,param_6);
        func_0x0c4349f0((int)piVar11 + 0x57,param_7,0x10);
        piVar5 = *(int **)(uVar9 * 8 + 0x200ee910);
        if (piVar5 == piVar7) {
          piVar5 = (int *)0x0;
        }
        if (piVar5 != piVar11) {
          iVar2 = *piVar11;
          *(int *)piVar11[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar11[1];
          *piVar11 = 0;
          piVar11[1] = 0;
          *piVar11 = *(int *)(uVar9 * 8 + 0x200ee910);
          piVar11[1] = (int)piVar7;
          *(int **)(*(int *)(uVar9 * 8 + 0x200ee910) + 4) = piVar11;
          *(int **)(uVar9 * 8 + 0x200ee910) = piVar11;
        }
        iVar8 = 0x200ee910;
        iVar2 = 0;
        do {
          iVar10 = *(int *)(iVar8 + 4);
          iVar3 = iVar2;
          if (iVar10 != iVar8) {
            func_0x0c4349f0(iVar2 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
            iVar10 = *(int *)(iVar10 + 4);
            iVar3 = iVar2 + 1;
            if (iVar10 != iVar8) {
              func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
              iVar10 = *(int *)(iVar10 + 4);
              iVar3 = iVar2 + 2;
              if (iVar10 != iVar8) {
                func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                iVar10 = *(int *)(iVar10 + 4);
                iVar3 = iVar2 + 3;
                if (iVar10 != iVar8) {
                  func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                  iVar10 = *(int *)(iVar10 + 4);
                  iVar3 = iVar2 + 4;
                  if (iVar10 != iVar8) {
                    func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                    iVar10 = *(int *)(iVar10 + 4);
                    iVar3 = iVar2 + 5;
                    if (iVar10 != iVar8) {
                      func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                      iVar10 = *(int *)(iVar10 + 4);
                      iVar3 = iVar2 + 6;
                      if (iVar10 != iVar8) {
                        func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                        iVar10 = *(int *)(iVar10 + 4);
                        iVar3 = iVar2 + 7;
                        if (iVar10 != iVar8) {
                          func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                          iVar10 = *(int *)(iVar10 + 4);
                          iVar3 = iVar2 + 8;
                          if (iVar10 != iVar8) {
                            func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                            iVar3 = iVar2 + 9;
                            if (*(int *)(iVar10 + 4) != iVar8) {
                              iVar1 = iVar3 * 0x60;
                              iVar3 = iVar2 + 10;
                              func_0x0c4349f0(iVar1 + 0x200ee550,*(int *)(iVar10 + 4) + 8,0x60);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar8 = iVar8 + 8;
          iVar2 = iVar3;
        } while (iVar8 != 0x200ee938);
        goto joined_r0x0c4d3882;
      }
      piVar11 = (int *)piVar11[1];
    } while (piVar11 != piVar7);
    piVar11 = *(int **)(uVar9 * 8 + 0x200ee914);
  }
  if (piVar11 != piVar7) {
    iVar2 = 0;
    piVar5 = piVar11;
    do {
      piVar5 = (int *)piVar5[1];
      iVar2 = iVar2 + 1;
    } while (piVar5 != piVar7);
    if (iVar2 == 2) {
      iVar2 = *piVar11;
      *(int *)piVar11[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar11[1];
      *piVar11 = 0;
      piVar11[1] = 0;
      FUN_0c0e0aa0(piVar11);
      puVar4 = (undefined4 *)FUN_0c0e0aaa(1,0x68);
      goto joined_r0x0c4d3a84;
    }
  }
  puVar4 = (undefined4 *)FUN_0c0e0aaa(1,0x68);
joined_r0x0c4d3a84:
  if (puVar4 == (undefined4 *)0x0) {
    return 4;
  }
  func_0x0c4349f0(puVar4 + 2,param_1,6);
  *(undefined1 *)((int)puVar4 + 0x16) = param_3;
  puVar4[4] = param_4;
  *(undefined2 *)(puVar4 + 5) = param_5;
  FUN_0c0669b4((int)puVar4 + 0x17,param_2);
  FUN_0c0669b4((int)puVar4 + 0x36,param_6);
  func_0x0c4349f0((int)puVar4 + 0x57,param_7,0x10);
  *puVar4 = *(undefined4 *)(uVar9 * 8 + 0x200ee910);
  puVar4[1] = piVar7;
  iVar8 = 0x200ee910;
  *(undefined4 **)(*(int *)(uVar9 * 8 + 0x200ee910) + 4) = puVar4;
  *(undefined4 **)(uVar9 * 8 + 0x200ee910) = puVar4;
  iVar2 = 0;
  do {
    iVar10 = *(int *)(iVar8 + 4);
    iVar3 = iVar2;
    if (iVar10 != iVar8) {
      func_0x0c4349f0(iVar2 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
      iVar10 = *(int *)(iVar10 + 4);
      iVar3 = iVar2 + 1;
      if (iVar8 != iVar10) {
        func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
        iVar10 = *(int *)(iVar10 + 4);
        iVar3 = iVar2 + 2;
        if (iVar8 != iVar10) {
          func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
          iVar10 = *(int *)(iVar10 + 4);
          iVar3 = iVar2 + 3;
          if (iVar8 != iVar10) {
            func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
            iVar10 = *(int *)(iVar10 + 4);
            iVar3 = iVar2 + 4;
            if (iVar8 != iVar10) {
              func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
              iVar10 = *(int *)(iVar10 + 4);
              iVar3 = iVar2 + 5;
              if (iVar8 != iVar10) {
                func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                iVar10 = *(int *)(iVar10 + 4);
                iVar3 = iVar2 + 6;
                if (iVar8 != iVar10) {
                  func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                  iVar10 = *(int *)(iVar10 + 4);
                  iVar3 = iVar2 + 7;
                  if (iVar8 != iVar10) {
                    func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                    iVar10 = *(int *)(iVar10 + 4);
                    iVar3 = iVar2 + 8;
                    if (iVar8 != iVar10) {
                      func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                      iVar3 = iVar2 + 9;
                      if (iVar8 != *(int *)(iVar10 + 4)) {
                        iVar1 = iVar3 * 0x60;
                        iVar3 = iVar2 + 10;
                        func_0x0c4349f0(iVar1 + 0x200ee550,*(int *)(iVar10 + 4) + 8,0x60);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = iVar8 + 8;
    iVar2 = iVar3;
  } while (iVar8 != 0x200ee938);
joined_r0x0c4d3882:
  if (iVar3 != 0) {
    uVar6 = iVar3 * 0x60 & 0xffff;
    uVar9 = weatherCurrentWindSpeed(0x2c75a10d,0x2c7b1370,0x200ee550,uVar6);
    if (uVar6 != uVar9) {
      FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,0x2c7b1370);
    }
    return (uint)(uVar6 != uVar9);
  }
  uVar9 = weatherCurrentDressIndex(0x2c75a10d,0x2c7b1370);
  if (uVar9 != 0) {
    FUN_0c06b0e8(3,0x2c641a63,0x2c640109,0x2c645e9b,0x2c7b1370);
    uVar9 = 2;
  }
  return uVar9;
}


