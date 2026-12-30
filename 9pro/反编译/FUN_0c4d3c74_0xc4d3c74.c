// FUN_0c4d3c74 @ 0xc4d3c74  (thumb)

uint FUN_0c4d3c74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = 0x200ee910;
  piVar8 = (int *)0x200ee910;
  iVar10 = 0;
  do {
    for (piVar6 = (int *)piVar8[1]; piVar6 != piVar8; piVar6 = (int *)piVar6[1]) {
      iVar3 = FUN_0c06674e(piVar6 + 2,param_1,6);
      if (iVar3 == 0) {
        FUN_0c0669b4(param_2,(int)piVar6 + 0x36);
        func_0x0c4349f0(param_3,(int)piVar6 + 0x57,0x10);
        piVar5 = *(int **)(iVar10 * 8 + 0x200ee910);
        if (piVar5 == piVar8) {
          piVar5 = (int *)0x0;
        }
        if (piVar5 == piVar6) {
          return 0;
        }
        iVar3 = *piVar6;
        *(int *)piVar6[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
        *piVar6 = *(int *)(iVar10 * 8 + 0x200ee910);
        piVar6[1] = (int)piVar8;
        *(int **)(*(int *)(iVar10 * 8 + 0x200ee910) + 4) = piVar6;
        *(int **)(iVar10 * 8 + 0x200ee910) = piVar6;
        iVar10 = 0;
        do {
          iVar9 = *(int *)(iVar7 + 4);
          iVar3 = iVar10;
          if (iVar9 != iVar7) {
            func_0x0c4349f0(iVar10 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
            iVar9 = *(int *)(iVar9 + 4);
            iVar3 = iVar10 + 1;
            if (iVar9 != iVar7) {
              func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
              iVar9 = *(int *)(iVar9 + 4);
              iVar3 = iVar10 + 2;
              if (iVar7 != iVar9) {
                func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                iVar9 = *(int *)(iVar9 + 4);
                iVar3 = iVar10 + 3;
                if (iVar7 != iVar9) {
                  func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                  iVar9 = *(int *)(iVar9 + 4);
                  iVar3 = iVar10 + 4;
                  if (iVar7 != iVar9) {
                    func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                    iVar9 = *(int *)(iVar9 + 4);
                    iVar3 = iVar10 + 5;
                    if (iVar7 != iVar9) {
                      func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                      iVar9 = *(int *)(iVar9 + 4);
                      iVar3 = iVar10 + 6;
                      if (iVar7 != iVar9) {
                        func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                        iVar9 = *(int *)(iVar9 + 4);
                        iVar3 = iVar10 + 7;
                        if (iVar7 != iVar9) {
                          func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                          iVar9 = *(int *)(iVar9 + 4);
                          iVar3 = iVar10 + 8;
                          if (iVar7 != iVar9) {
                            func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar9 + 8,0x60);
                            iVar3 = iVar10 + 9;
                            if (iVar7 != *(int *)(iVar9 + 4)) {
                              iVar1 = iVar3 * 0x60;
                              iVar3 = iVar10 + 10;
                              func_0x0c4349f0(iVar1 + 0x200ee550,*(int *)(iVar9 + 4) + 8,0x60);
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
          iVar7 = iVar7 + 8;
          iVar10 = iVar3;
        } while (iVar7 != 0x200ee938);
        if (iVar3 == 0) {
          uVar2 = weatherCurrentDressIndex(0x2c75a10d,0x2c7b1370);
          if (uVar2 != 0) {
            FUN_0c06b0e8(3,0x2c641a63,0x2c640109,0x2c645e9b,0x2c7b1370);
            uVar2 = 2;
          }
          return uVar2;
        }
        uVar4 = iVar3 * 0x60 & 0xffff;
        uVar2 = weatherCurrentWindSpeed(0x2c75a10d,0x2c7b1370,0x200ee550,uVar4);
        if (uVar4 != uVar2) {
          FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,0x2c7b1370);
        }
        return (uint)(uVar4 != uVar2);
      }
    }
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 2;
    if (iVar10 == 5) {
      return 2;
    }
  } while( true );
}


