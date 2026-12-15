// FUN_0cab9478 @ 0xcab9478  (thumb)

undefined4 FUN_0cab9478(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
     ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
    return 7;
  }
  piVar7 = (int *)0x2013b088;
  iVar9 = 0;
  do {
    for (piVar6 = (int *)piVar7[1]; piVar6 != piVar7; piVar6 = (int *)piVar6[1]) {
      iVar3 = FUN_0ca4ed90(piVar6 + 2,param_1,6);
      if (iVar3 == 0) {
        func_0x0cbbb0c0(param_2,(int)piVar6 + 0x36);
        func_0x0cbbb388(param_3,(int)piVar6 + 0x57,0x10);
        piVar5 = *(int **)(iVar9 * 8 + 0x2013b088);
        if (piVar5 == piVar7) {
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
        *piVar6 = *(int *)(iVar9 * 8 + 0x2013b088);
        piVar6[1] = (int)piVar7;
        *(int **)(*(int *)(iVar9 * 8 + 0x2013b088) + 4) = piVar6;
        *(int **)(iVar9 * 8 + 0x2013b088) = piVar6;
        iVar9 = 0x2013b088;
        if (((iRam2013b08c == 0) || (iRam2013b094 == 0)) ||
           ((iRam2013b09c == 0 || ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))))) {
          return 7;
        }
        iVar3 = 0;
        do {
          iVar8 = *(int *)(iVar9 + 4);
          iVar2 = iVar3;
          if (iVar8 != iVar9) {
            func_0x0cbbb388(iVar3 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
            iVar8 = *(int *)(iVar8 + 4);
            iVar2 = iVar3 + 1;
            if (iVar8 != iVar9) {
              func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
              iVar8 = *(int *)(iVar8 + 4);
              iVar2 = iVar3 + 2;
              if (iVar8 != iVar9) {
                func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                iVar8 = *(int *)(iVar8 + 4);
                iVar2 = iVar3 + 3;
                if (iVar8 != iVar9) {
                  func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                  iVar8 = *(int *)(iVar8 + 4);
                  iVar2 = iVar3 + 4;
                  if (iVar8 != iVar9) {
                    func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                    iVar8 = *(int *)(iVar8 + 4);
                    iVar2 = iVar3 + 5;
                    if (iVar8 != iVar9) {
                      func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                      iVar8 = *(int *)(iVar8 + 4);
                      iVar2 = iVar3 + 6;
                      if (iVar8 != iVar9) {
                        func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                        iVar8 = *(int *)(iVar8 + 4);
                        iVar2 = iVar3 + 7;
                        if (iVar8 != iVar9) {
                          func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                          iVar8 = *(int *)(iVar8 + 4);
                          iVar2 = iVar3 + 8;
                          if (iVar8 != iVar9) {
                            func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar8 + 8,0x60);
                            iVar2 = iVar3 + 9;
                            if (*(int *)(iVar8 + 4) != iVar9) {
                              func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,*(int *)(iVar8 + 4) + 8,0x60
                                             );
                              iVar2 = iVar3 + 10;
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
          iVar3 = iVar2;
        } while (iVar9 != 0x2013b0b0);
        if (iVar2 == 0) {
          iVar9 = FUN_0c9147ec(0x2cbcff88,0x2cd07574);
          if (iVar9 != 0) {
            FUN_0ca4ef40(3,0,0x2cbd0060,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a350,0x2cd07574);
            return 2;
          }
          return 0;
        }
        uVar4 = iVar2 * 0x60 & 0xffff;
        uVar1 = FUN_0c914580(0x2cbcff88,0x2cd07574,0x2013b0b0,uVar4);
        if (uVar4 != uVar1) {
          FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07574);
          return 1;
        }
        return 0;
      }
    }
    iVar9 = iVar9 + 1;
    piVar7 = piVar7 + 2;
    if (iVar9 == 5) {
      return 2;
    }
  } while( true );
}


