// FUN_0c71e284 @ 0xc71e284  (thumb)

undefined4
FUN_0c71e284(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,undefined2 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r7;
  uint uVar10;
  undefined4 in_lr;
  
  if ((((iRam201390f4 == 0) || (iRam201390fc == 0)) || (iRam20139104 == 0)) ||
     ((iRam2013910c == 0 || (iRam20139114 == 0)))) {
    uVar4 = 7;
  }
  else {
    uVar10 = param_4 - 0x10;
    if (uVar10 < 5) {
      piVar8 = (int *)(uVar10 * 8 + 0x201390f0);
    }
    else {
      iVar3 = FUN_0c714708(0x2cc25a20);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc25af0,uVar10,5);
      }
      uVar10 = 0;
      piVar8 = (int *)0x201390f0;
    }
    piVar7 = *(int **)(uVar10 * 8 + 0x201390f4);
    if (piVar8 != piVar7) {
      do {
        iVar3 = FUN_0c130b48(piVar7 + 2,param_1,6);
        if (iVar3 == 0) {
          *(undefined1 *)((int)piVar7 + 0x16) = param_3;
          piVar7[4] = param_4;
          *(undefined2 *)(piVar7 + 5) = param_5;
          func_0x0c4c7f10((int)piVar7 + 0x17,param_2);
          func_0x0c4c7f10((int)piVar7 + 0x36,param_6);
          func_0x0c4c8db0((int)piVar7 + 0x57,param_7,0x10);
          piVar5 = *(int **)(uVar10 * 8 + 0x201390f0);
          if (piVar8 == piVar5) {
            piVar5 = (int *)0x0;
          }
          if (piVar5 == piVar7) goto FUN_0c71dcdc;
          iVar3 = *piVar7;
          *(int *)piVar7[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar7[1];
          *piVar7 = 0;
          piVar7[1] = 0;
          goto LAB_0c71e356;
        }
        piVar7 = (int *)piVar7[1];
      } while (piVar7 != piVar8);
      piVar5 = *(int **)(uVar10 * 8 + 0x201390f4);
      if (piVar7 != piVar5) {
        iVar3 = 0;
        piVar7 = piVar5;
        do {
          piVar7 = (int *)piVar7[1];
          iVar3 = iVar3 + 1;
        } while (piVar8 != piVar7);
        if (iVar3 == 2) {
          iVar3 = *piVar5;
          *(int *)piVar5[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          FUN_0c5f9cf0(piVar5);
        }
      }
    }
    piVar7 = (int *)FUN_0c5f9cfc(1,0x68);
    if (piVar7 != (int *)0x0) {
      func_0x0c4c8db0(piVar7 + 2,param_1,6);
      *(undefined1 *)((int)piVar7 + 0x16) = param_3;
      piVar7[4] = param_4;
      *(undefined2 *)(piVar7 + 5) = param_5;
      func_0x0c4c7f10((int)piVar7 + 0x17,param_2);
      func_0x0c4c7f10((int)piVar7 + 0x36,param_6);
      func_0x0c4c8db0((int)piVar7 + 0x57,param_7,0x10);
LAB_0c71e356:
      *piVar7 = *(int *)(uVar10 * 8 + 0x201390f0);
      piVar7[1] = (int)piVar8;
      *(int **)(*(int *)(uVar10 * 8 + 0x201390f0) + 4) = piVar7;
      *(int **)(uVar10 * 8 + 0x201390f0) = piVar7;
FUN_0c71dcdc:
      iVar3 = 0x201390f0;
      if (((iRam201390f4 == 0) || (iRam201390fc == 0)) ||
         ((iRam20139104 == 0 || ((iRam2013910c == 0 || (iRam20139114 == 0)))))) {
        return 7;
      }
      iVar6 = 0;
      do {
        iVar9 = *(int *)(iVar3 + 4);
        iVar2 = iVar6;
        if (iVar9 != iVar3) {
          func_0x0c4c8db0(iVar6 * 0x60 + 0x20139118,iVar9 + 8,0x60);
          iVar9 = *(int *)(iVar9 + 4);
          iVar2 = iVar6 + 1;
          if (iVar9 != iVar3) {
            func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
            iVar9 = *(int *)(iVar9 + 4);
            iVar2 = iVar6 + 2;
            if (iVar9 != iVar3) {
              func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
              iVar9 = *(int *)(iVar9 + 4);
              iVar2 = iVar6 + 3;
              if (iVar9 != iVar3) {
                func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                iVar9 = *(int *)(iVar9 + 4);
                iVar2 = iVar6 + 4;
                if (iVar9 != iVar3) {
                  func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                  iVar9 = *(int *)(iVar9 + 4);
                  iVar2 = iVar6 + 5;
                  if (iVar9 != iVar3) {
                    func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                    iVar9 = *(int *)(iVar9 + 4);
                    iVar2 = iVar6 + 6;
                    if (iVar9 != iVar3) {
                      func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                      iVar9 = *(int *)(iVar9 + 4);
                      iVar2 = iVar6 + 7;
                      if (iVar9 != iVar3) {
                        func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                        iVar9 = *(int *)(iVar9 + 4);
                        iVar2 = iVar6 + 8;
                        if (iVar9 != iVar3) {
                          func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,iVar9 + 8,0x60);
                          iVar2 = iVar6 + 9;
                          if (*(int *)(iVar9 + 4) != iVar3) {
                            func_0x0c4c8db0(iVar2 * 0x60 + 0x20139118,*(int *)(iVar9 + 4) + 8,0x60);
                            iVar2 = iVar6 + 10;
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
        iVar3 = iVar3 + 8;
        iVar6 = iVar2;
      } while (iVar3 != 0x20139118);
      if (iVar2 == 0) {
        iVar3 = FUN_0c9fe9b4(0x2cc10a64,0x2cc22270);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cbfa9b8,0x2cc10980,0x2cd4958c,0x2cc22270,unaff_r5,unaff_r6,unaff_r4,
                       unaff_r7,in_lr);
          return 2;
        }
        return 0;
      }
      uVar10 = iVar2 * 0x60 & 0xffff;
      iVar3 = 1;
      do {
        uVar1 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22270,0x20139118,uVar10);
        if (uVar1 == uVar10) {
          return 0;
        }
        iVar6 = iVar3 + 1;
        FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22270,iVar3);
        iVar3 = iVar6;
      } while (iVar6 != 0x33);
      return 1;
    }
    uVar4 = 4;
  }
  return uVar4;
}


