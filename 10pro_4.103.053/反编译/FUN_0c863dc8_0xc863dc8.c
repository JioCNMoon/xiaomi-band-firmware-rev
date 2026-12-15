// FUN_0c863dc8 @ 0xc863dc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c863dc8(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    iVar8 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c,param_3,param_4,param_4);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cc80fcc);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff7bc();
      *param_3 = iVar2;
      iVar2 = ps_record_2(iVar2,0x28);
      param_3[1] = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(iVar1 + 8);
      while( true ) {
        if (piVar7 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_0c1ff818(piVar7,0x2cbcb1c8);
        iVar2 = FUN_0c2002b4();
        if ((iVar2 == 0) || (*(int *)(iVar1 + 0x10) == 0)) break;
        iVar1 = FUN_0c1ff818(piVar7,0x2ccc01e0);
        iVar2 = FUN_0c1ff818(piVar7,0x2ccc01f0);
        iVar3 = FUN_0c200298(iVar1);
        if ((iVar3 == 0) || (iVar3 = FUN_0c200298(iVar2), iVar3 == 0)) break;
        iVar3 = param_3[1];
        uVar4 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
        *(undefined4 *)(iVar3 + iVar8 + 4) = uVar4;
        iVar1 = param_3[1];
        uVar4 = FUN_0ca9d9bc(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
        *(undefined4 *)(iVar1 + iVar8 + 8) = uVar4;
        iVar1 = FUN_0c1ff818(piVar7,0x2cbe39ac);
        iVar2 = FUN_0c200298();
        if (iVar2 == 0) break;
        *(undefined4 *)(param_3[1] + iVar8 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
        iVar1 = *(int *)(param_3[1] + iVar8 + 0x20);
        if ((iVar1 == 0) || (iVar1 == 200)) {
          iVar1 = FUN_0c1ff818(piVar7,0x2cbeab10);
          iVar2 = FUN_0c200264();
          if (iVar2 == 0) {
            iVar2 = FUN_0c200298(iVar1);
            if (iVar2 == 0) {
              iVar2 = FUN_0c2002b4(iVar1);
              if (iVar2 != 0) {
                *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 3;
                iVar2 = param_3[1];
                uVar4 = FUN_0ca4e878(*(undefined4 *)(iVar1 + 0x10));
                *(undefined4 *)(iVar2 + iVar8 + 0x18) = uVar4;
              }
            }
            else {
              *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 2;
              iVar2 = param_3[1];
              uVar4 = *(undefined4 *)(iVar1 + 0x24);
              *(undefined4 *)(iVar2 + iVar8 + 0x18) = *(undefined4 *)(iVar1 + 0x20);
              *(undefined4 *)(iVar2 + iVar8 + 0x1c) = uVar4;
            }
            goto LAB_0c863e22;
          }
          *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 1;
          uVar6 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
          bVar10 = uVar6 != 0;
          if (bVar10) {
            uVar6 = 1;
          }
          uVar5 = (undefined1)uVar6;
          if (!bVar10) {
            uVar5 = 0;
          }
          *(undefined1 *)(param_3[1] + iVar8 + 0x18) = uVar5;
          piVar7 = (int *)*piVar7;
          iVar8 = iVar8 + 0x28;
        }
        else {
LAB_0c863e22:
          piVar7 = (int *)*piVar7;
          iVar8 = iVar8 + 0x28;
        }
      }
    }
  }
  iVar8 = param_3[1];
  if (iVar8 != 0) {
    iVar1 = *param_3;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar3 = iVar8 + iVar2 * 0x28;
          iVar9 = iVar2 * 0x28;
          if (*(char *)(iVar3 + 0x10) == '\x03') break;
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) goto LAB_0c863f38;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x18));
        iVar2 = iVar2 + 1;
        *(undefined4 *)(param_3[1] + iVar9 + 0x18) = 0;
        iVar1 = *param_3;
        iVar8 = param_3[1];
      } while (iVar2 < iVar1);
    }
LAB_0c863f38:
    FUN_0ca57f88();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


