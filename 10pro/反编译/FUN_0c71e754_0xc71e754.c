// FUN_0c71e754 @ 0xc71e754  (thumb)

undefined4 FUN_0c71e754(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar5 = 0x201390f0;
  if ((((iRam201390f4 == 0) || (iRam201390fc == 0)) || (iRam20139104 == 0)) ||
     ((iRam2013910c == 0 || (iRam20139114 == 0)))) {
    return 7;
  }
  do {
    for (iVar4 = *(int *)(iVar5 + 4); iVar4 != iVar5; iVar4 = *(int *)(iVar4 + 4)) {
      iVar2 = FUN_0c130b48(iVar4 + 8,param_1,6);
      if (iVar2 == 0) {
        if ((*(byte *)(iVar4 + 0x16) == param_2) &&
           (iVar5 = func_0x0c4c9518(iVar4 + 0x17,param_3), iVar5 == 0)) {
          return 0;
        }
        *(char *)(iVar4 + 0x16) = (char)param_2;
        func_0x0c4c7f10(iVar4 + 0x17,param_3);
        iVar5 = 0x201390f0;
        if (((iRam201390f4 != 0) &&
            (((iRam201390fc != 0 && (iRam20139104 != 0)) && (iRam2013910c != 0)))) &&
           (iRam20139114 != 0)) {
          iVar4 = 0;
          do {
            iVar6 = *(int *)(iVar5 + 4);
            iVar2 = iVar4;
            if (iVar6 != iVar5) {
              func_0x0c4c8db0(iVar4 * 0x60 + 0x20139118,iVar6 + 8,0x60);
              iVar6 = *(int *)(iVar6 + 4);
              iVar2 = iVar4 + 1;
              if (iVar6 != iVar5) {
                func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                iVar6 = *(int *)(iVar6 + 4);
                iVar2 = iVar4 + 2;
                if (iVar6 != iVar5) {
                  func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                  iVar6 = *(int *)(iVar6 + 4);
                  iVar2 = iVar4 + 3;
                  if (iVar6 != iVar5) {
                    func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                    iVar6 = *(int *)(iVar6 + 4);
                    iVar2 = iVar4 + 4;
                    if (iVar6 != iVar5) {
                      func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                      iVar6 = *(int *)(iVar6 + 4);
                      iVar2 = iVar4 + 5;
                      if (iVar6 != iVar5) {
                        func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                        iVar6 = *(int *)(iVar6 + 4);
                        iVar2 = iVar4 + 6;
                        if (iVar6 != iVar5) {
                          func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                          iVar6 = *(int *)(iVar6 + 4);
                          iVar2 = iVar4 + 7;
                          if (iVar6 != iVar5) {
                            func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                            iVar6 = *(int *)(iVar6 + 4);
                            iVar2 = iVar4 + 8;
                            if (iVar6 != iVar5) {
                              func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar6 + 8,0x60);
                              iVar2 = iVar4 + 9;
                              if (*(int *)(iVar6 + 4) != iVar5) {
                                func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,*(int *)(iVar6 + 4) + 8,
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
          } while (iVar5 != 0x20139118);
          if (iVar2 == 0) {
            iVar5 = FUN_0c9fe9b4(0x2cc10a64,0x2cc22270);
            if (iVar5 != 0) {
              FUN_0c130d20(3,0x2cbfa9b8,0x2cc10980,0x2cd4958c,0x2cc22270,unaff_r5,unaff_r6,unaff_r4,
                           unaff_r7,in_lr);
              return 2;
            }
            return 0;
          }
          uVar3 = iVar2 * 0x60 & 0xffff;
          iVar5 = 1;
          do {
            uVar1 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22270,0x20139118,uVar3);
            if (uVar1 == uVar3) {
              return 0;
            }
            iVar4 = iVar5 + 1;
            FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22270,iVar5);
            iVar5 = iVar4;
          } while (iVar4 != 0x33);
          return 1;
        }
        return 7;
      }
    }
    iVar5 = iVar5 + 8;
    if (iVar5 == 0x20139118) {
      return 2;
    }
  } while( true );
}


