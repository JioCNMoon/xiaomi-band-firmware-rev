// FUN_0c8652c8 @ 0xc8652c8  (thumb)

undefined4 FUN_0c8652c8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  char cVar7;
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
      iVar2 = FUN_0c1ff818(iVar1,0x2cbe39ac);
      iVar3 = FUN_0c200298();
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar2 + 0x18);
        *(int *)(param_3 + 0xc) = iVar2;
        if ((iVar2 == 0) || (iVar2 == 200)) {
          iVar1 = FUN_0c1ff818(iVar1,0x2cbece50);
          uVar4 = FUN_0c1ff7bc();
          *(undefined4 *)(param_3 + 0x10) = uVar4;
          iVar2 = ps_record_2(uVar4,0x10);
          *(int *)(param_3 + 0x14) = iVar2;
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          if ((iVar1 != 0) && (piVar8 = *(int **)(iVar1 + 8), piVar8 != (int *)0x0)) {
            iVar1 = 0;
            do {
              iVar2 = FUN_0c1ff818(piVar8,0x2cbeab10);
              iVar3 = FUN_0c200264();
              if (iVar3 == 0) {
                iVar3 = FUN_0c200298(iVar2);
                if (iVar3 == 0) {
                  iVar3 = FUN_0c2002b4(iVar2);
                  if (iVar3 == 0) {
                    iVar3 = FUN_0c2002ec(iVar2);
                    if (iVar3 != 0) {
                      *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1) = 4;
                      iVar3 = *(int *)(param_3 + 0x14);
                      uVar4 = FUN_0c1ff65c(iVar2);
                      *(undefined4 *)(iVar3 + iVar1 + 8) = uVar4;
                    }
                  }
                  else {
                    *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1) = 3;
                    iVar3 = *(int *)(param_3 + 0x14);
                    uVar4 = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x10));
                    *(undefined4 *)(iVar3 + iVar1 + 8) = uVar4;
                  }
                }
                else {
                  *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1) = 2;
                  uVar4 = *(undefined4 *)(iVar2 + 0x24);
                  iVar3 = *(int *)(param_3 + 0x14) + iVar1;
                  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 0x20);
                  *(undefined4 *)(iVar3 + 0xc) = uVar4;
                }
              }
              else {
                *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1) = 1;
                uVar6 = *(uint *)(iVar2 + 0x18) | *(uint *)(iVar2 + 0x1c);
                bVar10 = uVar6 != 0;
                if (bVar10) {
                  uVar6 = 1;
                }
                uVar5 = (undefined1)uVar6;
                if (!bVar10) {
                  uVar5 = 0;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = uVar5;
              }
              piVar8 = (int *)*piVar8;
              iVar1 = iVar1 + 0x10;
            } while (piVar8 != (int *)0x0);
          }
        }
        return 0;
      }
    }
  }
  iVar1 = *(int *)(param_3 + 0x14);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_3 + 0x10)) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar9 = iVar2 * 0x10;
          cVar7 = *(char *)(iVar1 + iVar9);
          iVar3 = iVar1 + iVar2 * 0x10;
          if (cVar7 == '\x03') {
            FUN_0ca57f88(*(undefined4 *)(iVar3 + 8));
            *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar9 + 8) = 0;
            iVar1 = *(int *)(param_3 + 0x14);
            cVar7 = *(char *)(iVar1 + iVar9);
            iVar3 = iVar1 + iVar9;
          }
          if (cVar7 == '\x04') break;
          iVar2 = iVar2 + 1;
          if (*(int *)(param_3 + 0x10) <= iVar2) goto LAB_0c86541a;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 8));
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar9 + 8) = 0;
        iVar1 = *(int *)(param_3 + 0x14);
      } while (iVar2 < *(int *)(param_3 + 0x10));
    }
LAB_0c86541a:
    FUN_0ca57f88();
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  return 0xffffffff;
}


