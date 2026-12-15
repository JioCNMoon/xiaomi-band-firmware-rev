// FUN_0c864930 @ 0xc864930  (thumb)

undefined4 FUN_0c864930(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  char cVar7;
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
    FUN_0c1ff818(param_2,0x2cc3c42c);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cbc43dc);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff818(iVar1,0x2cbcb1c8);
      iVar3 = FUN_0c2002b4();
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        iVar2 = FUN_0c1ff818(iVar1,0x2ccc01dc);
        iVar3 = FUN_0c2002b4();
        if (iVar3 != 0) {
          FUN_0ca46c20(*(undefined4 *)(iVar2 + 0x10),0x2cc517f4,param_3,param_3 + 4,param_3 + 8);
          iVar1 = FUN_0c1ff818(iVar1,0x2ccce8e8);
          if (iVar1 != 0) {
            uVar4 = FUN_0c1ff7bc();
            *(undefined4 *)(param_3 + 0xc) = uVar4;
            iVar2 = ps_record_2(uVar4,0x10);
            *(int *)(param_3 + 0x10) = iVar2;
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            piVar9 = *(int **)(iVar1 + 8);
            do {
              while( true ) {
                if (piVar9 == (int *)0x0) {
                  return 0;
                }
                iVar1 = FUN_0c1ff818(piVar9,0x2cbeab10);
                iVar2 = FUN_0c200264();
                if (iVar2 == 0) break;
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 1;
                uVar6 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
                bVar10 = uVar6 != 0;
                if (bVar10) {
                  uVar6 = 1;
                }
                uVar5 = (undefined1)uVar6;
                if (!bVar10) {
                  uVar5 = 0;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = uVar5;
LAB_0c8649f8:
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x10;
              }
              iVar2 = FUN_0c200298(iVar1);
              if (iVar2 == 0) {
                iVar2 = FUN_0c2002b4(iVar1);
                if (iVar2 == 0) {
                  iVar2 = FUN_0c2002ec(iVar1);
                  if (iVar2 != 0) {
                    *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 4;
                    iVar2 = *(int *)(param_3 + 0x10);
                    uVar4 = FUN_0c1ff65c(iVar1);
                    *(undefined4 *)(iVar2 + iVar8 + 8) = uVar4;
                  }
                }
                else {
                  *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 3;
                  iVar2 = *(int *)(param_3 + 0x10);
                  uVar4 = FUN_0ca4e878(*(undefined4 *)(iVar1 + 0x10));
                  *(undefined4 *)(iVar2 + iVar8 + 8) = uVar4;
                }
                goto LAB_0c8649f8;
              }
              *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 2;
              uVar4 = *(undefined4 *)(iVar1 + 0x24);
              iVar2 = *(int *)(param_3 + 0x10) + iVar8;
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0x20);
              *(undefined4 *)(iVar2 + 0xc) = uVar4;
              piVar9 = (int *)*piVar9;
              iVar8 = iVar8 + 0x10;
            } while( true );
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_3 + 0x10);
  if (iVar8 != 0) {
    if (0 < *(int *)(param_3 + 0xc)) {
      iVar1 = 0;
      do {
        while( true ) {
          iVar3 = iVar1 * 0x10;
          cVar7 = *(char *)(iVar8 + iVar3);
          iVar2 = iVar8 + iVar1 * 0x10;
          if (cVar7 == '\x03') {
            FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
            *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar3 + 8) = 0;
            iVar8 = *(int *)(param_3 + 0x10);
            cVar7 = *(char *)(iVar8 + iVar3);
            iVar2 = iVar8 + iVar3;
          }
          if (cVar7 == '\x04') break;
          iVar1 = iVar1 + 1;
          if (*(int *)(param_3 + 0xc) <= iVar1) goto LAB_0c864ab0;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
        iVar1 = iVar1 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar3 + 8) = 0;
        iVar8 = *(int *)(param_3 + 0x10);
      } while (iVar1 < *(int *)(param_3 + 0xc));
    }
LAB_0c864ab0:
    FUN_0ca57f88();
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return 0xffffffff;
}


