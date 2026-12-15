// FUN_0cab9544 @ 0xcab9544  (thumb)

undefined4 FUN_0cab9544(int param_1,byte *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 == (byte *)0x0) {
    uVar3 = 6;
  }
  else {
    iVar4 = 0x2013b088;
    if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
       ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
      *param_2 = 0;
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
    if ((int)(uint)*param_2 < iVar2) {
      return 9;
    }
    if (0 < iVar2) {
      iVar5 = 0;
      iVar4 = 0x2013b0b0;
      do {
        func_0x0cbbb388(param_1,iVar4,6);
        func_0x0cbbb0c0(param_1 + 0xe,iVar4 + 0xf);
        *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar4 + 0xe);
        iVar5 = iVar5 + 1;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar4 + 8);
        puVar1 = (undefined2 *)(iVar4 + 0xc);
        iVar4 = iVar4 + 0x60;
        *(undefined2 *)(param_1 + 0xc) = *puVar1;
        param_1 = param_1 + 0x30;
      } while (iVar5 != iVar2);
    }
    uVar3 = 0;
    *param_2 = (byte)iVar2;
  }
  return uVar3;
}


