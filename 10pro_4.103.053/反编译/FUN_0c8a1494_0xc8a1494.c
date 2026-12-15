// FUN_0c8a1494 @ 0xc8a1494  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a15bc: Changing call to branch */

void FUN_0c8a1494(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  if (*(byte *)(param_1 + 0x571) == param_2) {
    return;
  }
  if (param_2 == 1) {
    if (((*(int *)(param_1 + 0x560) != 0) && (iVar3 = *(int *)(param_1 + 0x564), iVar3 != 0)) &&
       (*(int *)(param_1 + 0x568) != 0)) {
      iVar4 = iVar3 * 5;
      puVar2 = (undefined4 *)func_0x0c596660(iVar3 * 0x28);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccc2dcc,0x2ccc2dc0);
        return;
      }
      puVar6 = puVar2;
      if (iVar4 < 1) {
        FUN_0ca57f88(*puVar2);
        *puVar2 = 0;
      }
      else {
        iVar5 = 0;
        piVar8 = puVar2 + 1;
        do {
          iVar7 = FUN_0ca4e878(*(undefined4 *)
                                (*(int *)(param_1 + 0x560) +
                                (iVar5 - *(int *)(param_1 + 0x564) *
                                         (iVar5 / *(int *)(param_1 + 0x564))) * 8));
          piVar8[-1] = iVar7;
          *piVar8 = iVar5 - *(int *)(param_1 + 0x564) * (iVar5 / *(int *)(param_1 + 0x564));
          if (iVar7 == 0) {
            FUN_0ca4ef40(3,0,0x2cc7c9ec,0x2ccc2dc0);
            if (iVar4 != iVar5) goto LAB_0c8a1606;
            break;
          }
          iVar5 = iVar5 + 1;
          piVar8 = piVar8 + 2;
        } while (iVar4 != iVar5);
        puVar6 = *(undefined4 **)(param_1 + 0x560);
        if (puVar6 == (undefined4 *)0x0) {
          *(int *)(param_1 + 0x564) = iVar3;
          *(undefined4 **)(param_1 + 0x560) = puVar2;
          *(int *)(param_1 + 0x568) = iVar5;
          *(undefined1 *)(param_1 + 0x571) = 1;
          FUN_0c889c18(param_1,iVar3 << 1,iVar5);
          FUN_0c8a0df8(param_1);
          goto LAB_0c8a150a;
        }
        if ((*(int *)(param_1 + 0x568) != 0) && (0 < *(int *)(param_1 + 0x568))) {
          iVar3 = 0;
          while( true ) {
            FUN_0ca57f88(puVar6[iVar3 * 2]);
            iVar3 = iVar3 + 1;
            if (*(int *)(param_1 + 0x568) <= iVar3) break;
            puVar6 = *(undefined4 **)(param_1 + 0x560);
          }
          puVar6 = *(undefined4 **)(param_1 + 0x560);
        }
      }
SUB_0c596b38:
      (*(code *)0x1c066089)(puVar6);
      return;
    }
  }
  else if (((*(int *)(param_1 + 0x560) != 0) && (iVar3 = *(int *)(param_1 + 0x564), iVar3 != 0)) &&
          (*(int *)(param_1 + 0x568) != 0)) {
    FUN_0c889c18(param_1,0);
    iVar7 = *(int *)(param_1 + 0x564);
    iVar4 = *(int *)(param_1 + 0x568);
    iVar5 = *(int *)(param_1 + 0x560);
    if (iVar7 < iVar4) {
      do {
        while (*(int *)(iVar5 + iVar7 * 8) == 0) {
          iVar7 = iVar7 + 1;
          if (iVar4 <= iVar7) goto LAB_0c8a14f6;
        }
        FUN_0ca57f88();
        iVar4 = *(int *)(param_1 + 0x568);
        iVar7 = iVar7 + 1;
        iVar5 = *(int *)(param_1 + 0x560);
      } while (iVar7 < iVar4);
    }
LAB_0c8a14f6:
    uVar1 = func_0x0c597430(iVar5,iVar3 << 3);
    *(undefined4 *)(param_1 + 0x560) = uVar1;
    *(undefined4 *)(param_1 + 0x568) = *(undefined4 *)(param_1 + 0x564);
  }
LAB_0c8a150a:
  *(char *)(param_1 + 0x571) = (char)param_2;
  return;
LAB_0c8a1606:
  do {
    FUN_0ca57f88(puVar2[iVar5 * 2]);
    puVar2[iVar5 * 2] = 0;
    bVar9 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar9);
  goto SUB_0c596b38;
}


