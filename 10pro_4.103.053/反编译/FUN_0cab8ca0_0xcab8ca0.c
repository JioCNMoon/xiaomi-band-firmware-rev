// FUN_0cab8ca0 @ 0xcab8ca0  (thumb)

undefined4 FUN_0cab8ca0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0x2013b088;
  if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
     ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
    return 7;
  }
  iVar5 = 0;
  do {
    iVar6 = *(int *)(iVar4 + 4);
    iVar2 = iVar5;
    if (iVar6 != iVar4) {
      func_0x0cbbb388(iVar5 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
      iVar6 = *(int *)(iVar6 + 4);
      iVar2 = iVar5 + 1;
      if (iVar6 != iVar4) {
        func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
        iVar6 = *(int *)(iVar6 + 4);
        iVar2 = iVar5 + 2;
        if (iVar6 != iVar4) {
          func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
          iVar6 = *(int *)(iVar6 + 4);
          iVar2 = iVar5 + 3;
          if (iVar6 != iVar4) {
            func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
            iVar6 = *(int *)(iVar6 + 4);
            iVar2 = iVar5 + 4;
            if (iVar6 != iVar4) {
              func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
              iVar6 = *(int *)(iVar6 + 4);
              iVar2 = iVar5 + 5;
              if (iVar6 != iVar4) {
                func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                iVar6 = *(int *)(iVar6 + 4);
                iVar2 = iVar5 + 6;
                if (iVar6 != iVar4) {
                  func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                  iVar6 = *(int *)(iVar6 + 4);
                  iVar2 = iVar5 + 7;
                  if (iVar6 != iVar4) {
                    func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                    iVar6 = *(int *)(iVar6 + 4);
                    iVar2 = iVar5 + 8;
                    if (iVar6 != iVar4) {
                      func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,iVar6 + 8,0x60);
                      iVar2 = iVar5 + 9;
                      if (*(int *)(iVar6 + 4) != iVar4) {
                        func_0x0cbbb388(iVar2 * 0x60 + 0x2013b0b0,*(int *)(iVar6 + 4) + 8,0x60);
                        iVar2 = iVar5 + 10;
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
    iVar4 = iVar4 + 8;
    iVar5 = iVar2;
  } while (iVar4 != 0x2013b0b0);
  if (iVar2 == 0) {
    iVar4 = FUN_0c9147ec(0x2cbcff88,0x2cd07574);
    if (iVar4 != 0) {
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


