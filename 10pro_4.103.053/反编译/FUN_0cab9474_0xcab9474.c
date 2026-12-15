// FUN_0cab9474 @ 0xcab9474  (thumb)

undefined4 FUN_0cab9474(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  piVar8 = (int *)0x2013b088;
  if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
     ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
    return 7;
  }
  bVar1 = false;
  do {
    for (piVar6 = (int *)piVar8[1]; piVar6 != piVar8; piVar6 = (int *)piVar6[1]) {
      iVar5 = FUN_0ca4ed90(piVar6 + 2,param_1,6);
      if (iVar5 == 0) {
        iVar5 = *piVar6;
        *(int *)piVar6[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
        FUN_0c914ef4(piVar6);
        bVar1 = true;
        break;
      }
    }
    piVar8 = piVar8 + 2;
    if (piVar8 == (int *)0x2013b0b0) {
      if (!bVar1) {
        return 2;
      }
      iVar5 = 0x2013b088;
      if (((iRam2013b08c != 0) && (iRam2013b094 != 0)) &&
         ((iRam2013b09c != 0 && ((iRam2013b0a4 != 0 && (iRam2013b0ac != 0)))))) {
        iVar7 = 0;
        do {
          iVar9 = *(int *)(iVar5 + 4);
          iVar3 = iVar7;
          if (iVar9 != iVar5) {
            func_0x0cbbb388(iVar7 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
            iVar9 = *(int *)(iVar9 + 4);
            iVar3 = iVar7 + 1;
            if (iVar9 != iVar5) {
              func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
              iVar9 = *(int *)(iVar9 + 4);
              iVar3 = iVar7 + 2;
              if (iVar9 != iVar5) {
                func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                iVar9 = *(int *)(iVar9 + 4);
                iVar3 = iVar7 + 3;
                if (iVar9 != iVar5) {
                  func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                  iVar9 = *(int *)(iVar9 + 4);
                  iVar3 = iVar7 + 4;
                  if (iVar9 != iVar5) {
                    func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                    iVar9 = *(int *)(iVar9 + 4);
                    iVar3 = iVar7 + 5;
                    if (iVar9 != iVar5) {
                      func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                      iVar9 = *(int *)(iVar9 + 4);
                      iVar3 = iVar7 + 6;
                      if (iVar9 != iVar5) {
                        func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                        iVar9 = *(int *)(iVar9 + 4);
                        iVar3 = iVar7 + 7;
                        if (iVar9 != iVar5) {
                          func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                          iVar9 = *(int *)(iVar9 + 4);
                          iVar3 = iVar7 + 8;
                          if (iVar9 != iVar5) {
                            func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                            iVar3 = iVar7 + 9;
                            if (*(int *)(iVar9 + 4) != iVar5) {
                              func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,*(int *)(iVar9 + 4) + 8,0x60
                                             );
                              iVar3 = iVar7 + 10;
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
          iVar5 = iVar5 + 8;
          iVar7 = iVar3;
        } while (iVar5 != 0x2013b0b0);
        if (iVar3 != 0) {
          uVar4 = iVar3 * 0x60 & 0xffff;
          uVar2 = FUN_0c914580(0x2cbcff88,0x2cd07574,0x2013b0b0,uVar4);
          if (uVar4 == uVar2) {
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07574);
          return 1;
        }
        iVar5 = FUN_0c9147ec(0x2cbcff88,0x2cd07574);
        if (iVar5 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbd0060,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a350,0x2cd07574);
        return 2;
      }
      return 7;
    }
  } while( true );
}


