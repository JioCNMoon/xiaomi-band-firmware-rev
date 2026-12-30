// FUN_0c71e4a0 @ 0xc71e4a0  (thumb)

undefined4 FUN_0c71e4a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_lr;
  
  if ((((iRam201390f4 == 0) || (iRam201390fc == 0)) || (iRam20139104 == 0)) ||
     ((iRam2013910c == 0 || (iRam20139114 == 0)))) {
    return 7;
  }
  piVar7 = (int *)0x201390f0;
  iVar9 = 0;
  do {
    for (piVar6 = (int *)piVar7[1]; piVar6 != piVar7; piVar6 = (int *)piVar6[1]) {
      iVar3 = FUN_0c130b48(piVar6 + 2,param_1,6);
      if (iVar3 == 0) {
        func_0x0c4c7f10(param_2,(int)piVar6 + 0x36);
        func_0x0c4c8db0(param_3,(int)piVar6 + 0x57,0x10);
        piVar5 = *(int **)(iVar9 * 8 + 0x201390f0);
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
        *piVar6 = *(int *)(iVar9 * 8 + 0x201390f0);
        piVar6[1] = (int)piVar7;
        *(int **)(*(int *)(iVar9 * 8 + 0x201390f0) + 4) = piVar6;
        *(int **)(iVar9 * 8 + 0x201390f0) = piVar6;
        iVar9 = 0x201390f0;
        if (((iRam201390f4 == 0) || (iRam201390fc == 0)) ||
           ((iRam20139104 == 0 || ((iRam2013910c == 0 || (iRam20139114 == 0)))))) {
          return 7;
        }
        iVar3 = 0;
        do {
          iVar8 = *(int *)(iVar9 + 4);
          iVar2 = iVar3;
          if (iVar8 != iVar9) {
            func_0x0c4c8db0(iVar3 * 0x60 + 0x20139118,iVar8 + 8,0x60);
            iVar8 = *(int *)(iVar8 + 4);
            iVar2 = iVar3 + 1;
            if (iVar8 != iVar9) {
              func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
              iVar8 = *(int *)(iVar8 + 4);
              iVar2 = iVar3 + 2;
              if (iVar8 != iVar9) {
                func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                iVar8 = *(int *)(iVar8 + 4);
                iVar2 = iVar3 + 3;
                if (iVar8 != iVar9) {
                  func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                  iVar8 = *(int *)(iVar8 + 4);
                  iVar2 = iVar3 + 4;
                  if (iVar8 != iVar9) {
                    func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                    iVar8 = *(int *)(iVar8 + 4);
                    iVar2 = iVar3 + 5;
                    if (iVar8 != iVar9) {
                      func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                      iVar8 = *(int *)(iVar8 + 4);
                      iVar2 = iVar3 + 6;
                      if (iVar8 != iVar9) {
                        func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                        iVar8 = *(int *)(iVar8 + 4);
                        iVar2 = iVar3 + 7;
                        if (iVar8 != iVar9) {
                          func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                          iVar8 = *(int *)(iVar8 + 4);
                          iVar2 = iVar3 + 8;
                          if (iVar8 != iVar9) {
                            func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar8 + 8,0x60);
                            iVar2 = iVar3 + 9;
                            if (*(int *)(iVar8 + 4) != iVar9) {
                              func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,*(int *)(iVar8 + 4) + 8,0x60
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
        } while (iVar9 != 0x20139118);
        if (iVar2 == 0) {
          iVar9 = FUN_0c9fe9b4(0x2cc10a64,0x2cc22270);
          if (iVar9 != 0) {
            FUN_0c130d20(3,0x2cbfa9b8,0x2cc10980,0x2cd4958c,0x2cc22270,unaff_r5,unaff_r6,unaff_r4,
                         unaff_r7,in_lr);
            return 2;
          }
          return 0;
        }
        uVar4 = iVar2 * 0x60 & 0xffff;
        iVar9 = 1;
        do {
          uVar1 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22270,0x20139118,uVar4);
          if (uVar1 == uVar4) {
            return 0;
          }
          iVar3 = iVar9 + 1;
          FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22270,iVar9,param_4,unaff_r4,unaff_r5
                       ,unaff_r6,unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11,in_lr);
          iVar9 = iVar3;
        } while (iVar3 != 0x33);
        return 1;
      }
    }
    iVar9 = iVar9 + 1;
    piVar7 = piVar7 + 2;
    if (iVar9 == 5) {
      return 2;
    }
  } while( true );
}


