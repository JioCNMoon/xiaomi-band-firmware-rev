// FUN_0cab972c @ 0xcab972c  (thumb)

undefined4 FUN_0cab972c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0x2013b088;
  if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
     ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
    return 7;
  }
  do {
    for (iVar4 = *(int *)(iVar5 + 4); iVar4 != iVar5; iVar4 = *(int *)(iVar4 + 4)) {
      iVar2 = FUN_0ca4ed90(iVar4 + 8,param_1,6);
      if (iVar2 == 0) {
        if ((*(byte *)(iVar4 + 0x16) == param_2) &&
           (iVar5 = func_0x0cbbb310(iVar4 + 0x17,param_3), iVar5 == 0)) {
          return 0;
        }
        *(char *)(iVar4 + 0x16) = (char)param_2;
        func_0x0cbbb0c0(iVar4 + 0x17,param_3);
        iVar5 = 0x2013b088;
        if (((iRam2013b08c != 0) &&
            (((iRam2013b094 != 0 && (iRam2013b09c != 0)) && (iRam2013b0a4 != 0)))) &&
           (iRam2013b0ac != 0)) {
          iVar4 = 0;
          do {
            iVar6 = *(int *)(iVar5 + 4);
            iVar2 = iVar4;
            if (iVar6 != iVar5) {
              func_0x0cbbb388(iVar4 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
              iVar6 = *(int *)(iVar6 + 4);
              iVar2 = iVar4 + 1;
              if (iVar6 != iVar5) {
                func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                iVar6 = *(int *)(iVar6 + 4);
                iVar2 = iVar4 + 2;
                if (iVar6 != iVar5) {
                  func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                  iVar6 = *(int *)(iVar6 + 4);
                  iVar2 = iVar4 + 3;
                  if (iVar6 != iVar5) {
                    func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                    iVar6 = *(int *)(iVar6 + 4);
                    iVar2 = iVar4 + 4;
                    if (iVar6 != iVar5) {
                      func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                      iVar6 = *(int *)(iVar6 + 4);
                      iVar2 = iVar4 + 5;
                      if (iVar6 != iVar5) {
                        func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                        iVar6 = *(int *)(iVar6 + 4);
                        iVar2 = iVar4 + 6;
                        if (iVar6 != iVar5) {
                          func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                          iVar6 = *(int *)(iVar6 + 4);
                          iVar2 = iVar4 + 7;
                          if (iVar6 != iVar5) {
                            func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                            iVar6 = *(int *)(iVar6 + 4);
                            iVar2 = iVar4 + 8;
                            if (iVar6 != iVar5) {
                              func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                              iVar2 = iVar4 + 9;
                              if (*(int *)(iVar6 + 4) != iVar5) {
                                func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,*(int *)(iVar6 + 4) + 8,
                                                0x60);
                                iVar2 = iVar4 + 10;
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
            iVar4 = iVar2;
          } while (iVar5 != 0x2013b0b0);
          if (iVar2 == 0) {
            iVar5 = FUN_0c9147ec(0x2cbcff88,0x2cd07574);
            if (iVar5 != 0) {
              FUN_0ca4ef40(3,0,0x2cbd0060,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a350,0x2cd07574);
              return 2;
            }
            return 0;
          }
          uVar3 = iVar2 * 0x60 & 0xffff;
          uVar1 = FUN_0c914580(0x2cbcff88,0x2cd07574,0x2013b0b0,uVar3);
          if (uVar3 != uVar1) {
            FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07574);
            return 1;
          }
          return 0;
        }
        return 7;
      }
    }
    iVar5 = iVar5 + 8;
    if (iVar5 == 0x2013b0b0) {
      return 2;
    }
  } while( true );
}


