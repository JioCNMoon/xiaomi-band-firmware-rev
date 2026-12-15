// FUN_0c8638e0 @ 0xc8638e0  (thumb)

undefined4 FUN_0c8638e0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar8 = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c,param_3,param_4,param_4);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cbc43dc);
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
          iVar1 = FUN_0c1ff818(iVar1,0x2ccce8e8);
          if (iVar1 != 0) {
            uVar5 = FUN_0c1ff7bc();
            *(undefined4 *)(param_3 + 0xc) = uVar5;
            iVar2 = ps_record_2(uVar5,0x18);
            *(int *)(param_3 + 0x10) = iVar2;
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            piVar9 = *(int **)(iVar1 + 8);
            while( true ) {
              if (piVar9 == (int *)0x0) {
                return 0;
              }
              iVar1 = FUN_0c1ff818(piVar9,0x2ccc01f0);
              iVar2 = FUN_0c200298();
              if (iVar2 == 0) break;
              uVar5 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
              *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar8) = uVar5;
              iVar1 = FUN_0c1ff818(piVar9,0x2cbeab10);
              iVar2 = FUN_0c200264();
              if (iVar2 == 0) {
                iVar2 = FUN_0c200298(iVar1);
                if (iVar2 == 0) {
                  iVar2 = FUN_0c2002b4(iVar1);
                  if (iVar2 != 0) {
                    *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 3;
                    iVar2 = *(int *)(param_3 + 0x10);
                    uVar5 = FUN_0ca4e878(*(undefined4 *)(iVar1 + 0x10));
                    *(undefined4 *)(iVar2 + iVar8 + 0x10) = uVar5;
                  }
                  goto LAB_0c8639c6;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 2;
                uVar5 = *(undefined4 *)(iVar1 + 0x24);
                iVar2 = *(int *)(param_3 + 0x10) + iVar8;
                *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x20);
                *(undefined4 *)(iVar2 + 0x14) = uVar5;
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x18;
              }
              else {
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 1;
                uVar7 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
                bVar10 = uVar7 != 0;
                if (bVar10) {
                  uVar7 = 1;
                }
                uVar6 = (undefined1)uVar7;
                if (!bVar10) {
                  uVar6 = 0;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 0x10) = uVar6;
LAB_0c8639c6:
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x18;
              }
            }
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_3 + 0x10);
  if (iVar8 != 0) {
    iVar1 = *(int *)(param_3 + 0xc);
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar3 = iVar8 + iVar2 * 0x18;
          iVar4 = iVar2 * 0x18;
          if (*(char *)(iVar3 + 8) == '\x03') break;
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) goto LAB_0c863a7e;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x10));
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar4 + 0x10) = 0;
        iVar1 = *(int *)(param_3 + 0xc);
        iVar8 = *(int *)(param_3 + 0x10);
      } while (iVar2 < iVar1);
    }
LAB_0c863a7e:
    FUN_0ca57f88();
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return 0xffffffff;
}


