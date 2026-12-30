// str_ncase_cmp @ 0xc4d3abc  (thumb)

uint str_ncase_cmp(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0x200ee910;
  bVar2 = false;
  piVar8 = (int *)0x200ee910;
  do {
    for (piVar7 = (int *)piVar8[1]; piVar8 != piVar7; piVar7 = (int *)piVar7[1]) {
      iVar4 = FUN_0c06674e(piVar7 + 2,param_1,6);
      if (iVar4 == 0) {
        iVar4 = *piVar7;
        *(int *)piVar7[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
        bVar2 = true;
        FUN_0c0e0aa0(piVar7);
        break;
      }
    }
    piVar8 = piVar8 + 2;
    if (piVar8 == (int *)0x200ee938) {
      if (!bVar2) {
        return 2;
      }
      iVar4 = 0;
      do {
        iVar10 = *(int *)(iVar9 + 4);
        iVar5 = iVar4;
        if (iVar9 != iVar10) {
          func_0x0c4349f0(iVar4 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
          iVar10 = *(int *)(iVar10 + 4);
          iVar5 = iVar4 + 1;
          if (iVar9 != iVar10) {
            func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
            iVar10 = *(int *)(iVar10 + 4);
            iVar5 = iVar4 + 2;
            if (iVar9 != iVar10) {
              func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
              iVar10 = *(int *)(iVar10 + 4);
              iVar5 = iVar4 + 3;
              if (iVar9 != iVar10) {
                func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                iVar10 = *(int *)(iVar10 + 4);
                iVar5 = iVar4 + 4;
                if (iVar9 != iVar10) {
                  func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                  iVar10 = *(int *)(iVar10 + 4);
                  iVar5 = iVar4 + 5;
                  if (iVar9 != iVar10) {
                    func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                    iVar10 = *(int *)(iVar10 + 4);
                    iVar5 = iVar4 + 6;
                    if (iVar9 != iVar10) {
                      func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                      iVar10 = *(int *)(iVar10 + 4);
                      iVar5 = iVar4 + 7;
                      if (iVar9 != iVar10) {
                        func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                        iVar10 = *(int *)(iVar10 + 4);
                        iVar5 = iVar4 + 8;
                        if (iVar9 != iVar10) {
                          func_0x0c4349f0(iVar5 * 0x60 + 0x200ee550,iVar10 + 8,0x60);
                          iVar5 = iVar4 + 9;
                          if (iVar9 != *(int *)(iVar10 + 4)) {
                            iVar1 = iVar5 * 0x60;
                            iVar5 = iVar4 + 10;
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
        iVar9 = iVar9 + 8;
        iVar4 = iVar5;
      } while (iVar9 != 0x200ee938);
      if (iVar5 == 0) {
        uVar3 = weatherCurrentDressIndex(0x2c75a10d,0x2c7b1370);
        if (uVar3 != 0) {
          FUN_0c06b0e8(3,0x2c641a63,0x2c640109,0x2c645e9b,0x2c7b1370);
          uVar3 = 2;
        }
        return uVar3;
      }
      uVar6 = iVar5 * 0x60 & 0xffff;
      uVar3 = weatherCurrentWindSpeed(0x2c75a10d,0x2c7b1370,0x200ee550,uVar6);
      if (uVar6 != uVar3) {
        FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,0x2c7b1370);
      }
      return (uint)(uVar6 != uVar3);
    }
  } while( true );
}


