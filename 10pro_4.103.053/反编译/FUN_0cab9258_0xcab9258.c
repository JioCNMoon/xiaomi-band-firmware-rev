// FUN_0cab9258 @ 0xcab9258  (thumb)

undefined4
FUN_0cab9258(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,undefined2 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  
  if ((((iRam2013b08c == 0) || (iRam2013b094 == 0)) || (iRam2013b09c == 0)) ||
     ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))) {
    uVar3 = 7;
  }
  else {
    uVar10 = param_4 - 0x10;
    if (uVar10 < 5) {
      piVar8 = (int *)(uVar10 * 8 + 0x2013b088);
    }
    else {
      iVar2 = FUN_0caaf2b4(0x2cd0ada4);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0ae74,uVar10,5);
      }
      uVar10 = 0;
      piVar8 = (int *)0x2013b088;
    }
    piVar6 = *(int **)(uVar10 * 8 + 0x2013b08c);
    if (piVar8 != piVar6) {
      do {
        iVar2 = FUN_0ca4ed90(piVar6 + 2,param_1,6);
        if (iVar2 == 0) {
          *(undefined1 *)((int)piVar6 + 0x16) = param_3;
          piVar6[4] = param_4;
          *(undefined2 *)(piVar6 + 5) = param_5;
          func_0x0cbbb0c0((int)piVar6 + 0x17,param_2);
          func_0x0cbbb0c0((int)piVar6 + 0x36,param_6);
          func_0x0cbbb388((int)piVar6 + 0x57,param_7,0x10);
          piVar5 = *(int **)(uVar10 * 8 + 0x2013b088);
          if (piVar8 == piVar5) {
            piVar5 = (int *)0x0;
          }
          if (piVar5 == piVar6) goto FUN_0cab8cb0;
          iVar2 = *piVar6;
          *(int *)piVar6[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          goto LAB_0cab932a;
        }
        piVar6 = (int *)piVar6[1];
      } while (piVar6 != piVar8);
      piVar5 = *(int **)(uVar10 * 8 + 0x2013b08c);
      if (piVar6 != piVar5) {
        iVar2 = 0;
        piVar6 = piVar5;
        do {
          piVar6 = (int *)piVar6[1];
          iVar2 = iVar2 + 1;
        } while (piVar8 != piVar6);
        if (iVar2 == 2) {
          iVar2 = *piVar5;
          *(int *)piVar5[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          FUN_0c914ef4(piVar5);
        }
      }
    }
    piVar6 = (int *)FUN_0c914f04(1,0x68);
    if (piVar6 != (int *)0x0) {
      func_0x0cbbb388(piVar6 + 2,param_1,6);
      *(undefined1 *)((int)piVar6 + 0x16) = param_3;
      piVar6[4] = param_4;
      *(undefined2 *)(piVar6 + 5) = param_5;
      func_0x0cbbb0c0((int)piVar6 + 0x17,param_2);
      func_0x0cbbb0c0((int)piVar6 + 0x36,param_6);
      func_0x0cbbb388((int)piVar6 + 0x57,param_7,0x10);
LAB_0cab932a:
      *piVar6 = *(int *)(uVar10 * 8 + 0x2013b088);
      piVar6[1] = (int)piVar8;
      *(int **)(*(int *)(uVar10 * 8 + 0x2013b088) + 4) = piVar6;
      *(int **)(uVar10 * 8 + 0x2013b088) = piVar6;
FUN_0cab8cb0:
      iVar2 = 0x2013b088;
      if (((iRam2013b08c == 0) || (iRam2013b094 == 0)) ||
         ((iRam2013b09c == 0 || ((iRam2013b0a4 == 0 || (iRam2013b0ac == 0)))))) {
        return 7;
      }
      iVar7 = 0;
      do {
        iVar9 = *(int *)(iVar2 + 4);
        iVar1 = iVar7;
        if (iVar9 != iVar2) {
          func_0x0cbbb388(iVar7 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
          iVar9 = *(int *)(iVar9 + 4);
          iVar1 = iVar7 + 1;
          if (iVar9 != iVar2) {
            func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
            iVar9 = *(int *)(iVar9 + 4);
            iVar1 = iVar7 + 2;
            if (iVar9 != iVar2) {
              func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
              iVar9 = *(int *)(iVar9 + 4);
              iVar1 = iVar7 + 3;
              if (iVar9 != iVar2) {
                func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                iVar9 = *(int *)(iVar9 + 4);
                iVar1 = iVar7 + 4;
                if (iVar9 != iVar2) {
                  func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                  iVar9 = *(int *)(iVar9 + 4);
                  iVar1 = iVar7 + 5;
                  if (iVar9 != iVar2) {
                    func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                    iVar9 = *(int *)(iVar9 + 4);
                    iVar1 = iVar7 + 6;
                    if (iVar9 != iVar2) {
                      func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                      iVar9 = *(int *)(iVar9 + 4);
                      iVar1 = iVar7 + 7;
                      if (iVar9 != iVar2) {
                        func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                        iVar9 = *(int *)(iVar9 + 4);
                        iVar1 = iVar7 + 8;
                        if (iVar9 != iVar2) {
                          func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,iVar9 + 8,0x60);
                          iVar1 = iVar7 + 9;
                          if (*(int *)(iVar9 + 4) != iVar2) {
                            func_0x0cbbb388(iVar1 * 0x60 + 0x2013b0b0,*(int *)(iVar9 + 4) + 8,0x60);
                            iVar1 = iVar7 + 10;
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
        iVar2 = iVar2 + 8;
        iVar7 = iVar1;
      } while (iVar2 != 0x2013b0b0);
      if (iVar1 == 0) {
        iVar2 = FUN_0c9147ec(0x2cbcff88,0x2cd07574);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbd0060,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a350,0x2cd07574);
          return 2;
        }
        return 0;
      }
      uVar4 = iVar1 * 0x60 & 0xffff;
      uVar10 = FUN_0c914580(0x2cbcff88,0x2cd07574,0x2013b0b0,uVar4);
      if (uVar4 != uVar10) {
        FUN_0ca4ef40(3,0,0x2cbd0088,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a310,0x2cd07574);
        return 1;
      }
      return 0;
    }
    uVar3 = 4;
  }
  return uVar3;
}


