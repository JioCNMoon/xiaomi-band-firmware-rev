// FUN_0c8642dc @ 0xc8642dc  (thumb)

undefined4 FUN_0c8642dc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c,param_3,0,param_4);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cc80fcc);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff818(iVar1,0x2cbcb1c8);
      iVar3 = FUN_0c2002b4();
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        iVar2 = FUN_0c1ff818(iVar1,0x2ccc01e0);
        iVar3 = FUN_0c1ff818(iVar1,0x2ccc01f8);
        iVar4 = FUN_0c200298(iVar2);
        if ((iVar4 != 0) && (iVar4 = FUN_0c200298(iVar3), iVar4 != 0)) {
          uVar5 = FUN_0ca9d9bc(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
          *(undefined4 *)(param_3 + 4) = uVar5;
          uVar5 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
          *(undefined4 *)(param_3 + 8) = uVar5;
          iVar2 = FUN_0c1ff818(iVar1,0x2cbe39ac);
          iVar3 = FUN_0c200298();
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar2 + 0x18);
            *(int *)(param_3 + 0xc) = iVar2;
            if ((iVar2 == 0) || (iVar2 == 200)) {
              iVar1 = FUN_0c1ff818(iVar1,0x2cbece50);
              uVar5 = FUN_0c1ff7bc();
              *(undefined4 *)(param_3 + 0x10) = uVar5;
              iVar2 = ps_record_2(uVar5,0x18);
              *(int *)(param_3 + 0x14) = iVar2;
              if (iVar2 == 0) {
                return 0xffffffff;
              }
              if ((iVar1 != 0) && (piVar8 = *(int **)(iVar1 + 8), piVar8 != (int *)0x0)) {
                iVar1 = 0;
                do {
                  iVar2 = FUN_0c1ff818(piVar8,0x2ccc01f0);
                  iVar3 = FUN_0c200298();
                  if (iVar3 == 0) goto LAB_0c86445e;
                  uVar5 = FUN_0ca9d9bc(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
                  *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar1) = uVar5;
                  iVar2 = FUN_0c1ff818(piVar8,0x2cbeab10);
                  iVar3 = FUN_0c200264();
                  if (iVar3 == 0) {
                    iVar3 = FUN_0c200298(iVar2);
                    if (iVar3 == 0) {
                      iVar3 = FUN_0c2002b4(iVar2);
                      if (iVar3 != 0) {
                        *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 3;
                        iVar3 = *(int *)(param_3 + 0x14);
                        uVar5 = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x10));
                        *(undefined4 *)(iVar3 + iVar1 + 0x10) = uVar5;
                      }
                    }
                    else {
                      *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 2;
                      uVar5 = *(undefined4 *)(iVar2 + 0x24);
                      iVar3 = *(int *)(param_3 + 0x14) + iVar1;
                      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
                      *(undefined4 *)(iVar3 + 0x14) = uVar5;
                    }
                  }
                  else {
                    *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 1;
                    uVar7 = *(uint *)(iVar2 + 0x18) | *(uint *)(iVar2 + 0x1c);
                    bVar10 = uVar7 != 0;
                    if (bVar10) {
                      uVar7 = 1;
                    }
                    uVar6 = (undefined1)uVar7;
                    if (!bVar10) {
                      uVar6 = 0;
                    }
                    *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 0x10) = uVar6;
                  }
                  piVar8 = (int *)*piVar8;
                  iVar1 = iVar1 + 0x18;
                } while (piVar8 != (int *)0x0);
              }
            }
            return 0;
          }
        }
      }
    }
  }
LAB_0c86445e:
  iVar1 = *(int *)(param_3 + 0x14);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        while( true ) {
          iVar4 = iVar1 + iVar3 * 0x18;
          iVar9 = iVar3 * 0x18;
          if (*(char *)(iVar4 + 8) == '\x03') break;
          iVar3 = iVar3 + 1;
          if (iVar2 <= iVar3) goto LAB_0c864486;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar4 + 0x10));
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar9 + 0x10) = 0;
        iVar2 = *(int *)(param_3 + 0x10);
        iVar1 = *(int *)(param_3 + 0x14);
      } while (iVar3 < iVar2);
    }
LAB_0c864486:
    FUN_0ca57f88();
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  return 0xffffffff;
}


