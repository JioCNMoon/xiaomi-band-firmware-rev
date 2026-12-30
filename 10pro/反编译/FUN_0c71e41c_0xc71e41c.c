// FUN_0c71e41c @ 0xc71e41c  (thumb)

undefined4 FUN_0c71e41c(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  int *piVar8;
  undefined4 unaff_r6;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar8 = (int *)0x201390f0;
  if ((((iRam201390f4 == 0) || (iRam201390fc == 0)) || (iRam20139104 == 0)) ||
     ((iRam2013910c == 0 || (iRam20139114 == 0)))) {
    return 7;
  }
  bVar1 = false;
  do {
    for (piVar7 = (int *)piVar8[1]; piVar7 != piVar8; piVar7 = (int *)piVar7[1]) {
      iVar6 = FUN_0c130b48(piVar7 + 2,param_1,6);
      if (iVar6 == 0) {
        iVar6 = *piVar7;
        *(int *)piVar7[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
        FUN_0c5f9cf0(piVar7);
        bVar1 = true;
        break;
      }
    }
    piVar8 = piVar8 + 2;
    if (piVar8 == (int *)0x20139118) {
      if (!bVar1) {
        return 2;
      }
      iVar6 = 0x201390f0;
      if (((iRam201390f4 != 0) && (iRam201390fc != 0)) &&
         ((iRam20139104 != 0 && ((iRam2013910c != 0 && (iRam20139114 != 0)))))) {
        iVar5 = 0;
        do {
          iVar9 = *(int *)(iVar6 + 4);
          iVar3 = iVar5;
          if (iVar9 != iVar6) {
            func_0x0c4c8db0(iVar5 * 0x60 + 0x20139118,iVar9 + 8,0x60);
            iVar9 = *(int *)(iVar9 + 4);
            iVar3 = iVar5 + 1;
            if (iVar9 != iVar6) {
              func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
              iVar9 = *(int *)(iVar9 + 4);
              iVar3 = iVar5 + 2;
              if (iVar9 != iVar6) {
                func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                iVar9 = *(int *)(iVar9 + 4);
                iVar3 = iVar5 + 3;
                if (iVar9 != iVar6) {
                  func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                  iVar9 = *(int *)(iVar9 + 4);
                  iVar3 = iVar5 + 4;
                  if (iVar9 != iVar6) {
                    func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                    iVar9 = *(int *)(iVar9 + 4);
                    iVar3 = iVar5 + 5;
                    if (iVar9 != iVar6) {
                      func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                      iVar9 = *(int *)(iVar9 + 4);
                      iVar3 = iVar5 + 6;
                      if (iVar9 != iVar6) {
                        func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                        iVar9 = *(int *)(iVar9 + 4);
                        iVar3 = iVar5 + 7;
                        if (iVar9 != iVar6) {
                          func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                          iVar9 = *(int *)(iVar9 + 4);
                          iVar3 = iVar5 + 8;
                          if (iVar9 != iVar6) {
                            func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                            iVar3 = iVar5 + 9;
                            if (*(int *)(iVar9 + 4) != iVar6) {
                              func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,*(int *)(iVar9 + 4) + 8,0x60
                                             );
                              iVar3 = iVar5 + 10;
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
          iVar6 = iVar6 + 8;
          iVar5 = iVar3;
        } while (iVar6 != 0x20139118);
        if (iVar3 != 0) {
          uVar4 = iVar3 * 0x60 & 0xffff;
          iVar6 = 1;
          do {
            uVar2 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22270,0x20139118,uVar4);
            if (uVar2 == uVar4) {
              return 0;
            }
            iVar5 = iVar6 + 1;
            FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22270,iVar6);
            iVar6 = iVar5;
          } while (iVar5 != 0x33);
          return 1;
        }
        iVar6 = FUN_0c9fe9b4(0x2cc10a64,0x2cc22270);
        if (iVar6 == 0) {
          return 0;
        }
        FUN_0c130d20(3,0x2cbfa9b8,0x2cc10980,0x2cd4958c,0x2cc22270,unaff_r5,unaff_r6,unaff_r4,
                     unaff_r7,in_lr);
        return 2;
      }
      return 7;
    }
  } while( true );
}


