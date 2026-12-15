// FUN_0c143d68 @ 0xc143d68  (thumb)

int FUN_0c143d68(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 == 0) || (iVar9 = *(int *)(param_1 + 4), iVar9 == 0)) {
    uStack_20 = 0x2cbda5e4;
    iVar9 = FUN_0c175ce8(2,0x2cbda514,0xd6,0x2cd81044);
    return iVar9;
  }
  uVar7 = (uint)*(ushort *)(*(int **)(iVar9 + 8) + 0xd);
  if (uVar7 != 0) {
    iVar3 = **(int **)(iVar9 + 8);
    uVar6 = 0;
    piVar4 = (int *)(iVar3 + -4);
    do {
      piVar4 = piVar4 + 1;
      if (param_1 == *piVar4) {
        if ((int)param_2 < 0) {
          param_2 = param_2 + uVar7;
          if ((int)param_2 < 0) {
            return param_1;
          }
          if ((int)uVar7 <= (int)param_2) {
            return param_1;
          }
        }
        else if ((int)uVar7 <= (int)param_2) {
          return param_1;
        }
        if (param_2 == uVar6) {
          return param_1;
        }
        if ((int)param_2 < (int)uVar6) {
          *(undefined4 *)(iVar3 + (uVar6 + 0x3fffffff) * 4 + 4) =
               *(undefined4 *)(iVar3 + (uVar6 + 0x3fffffff) * 4);
          if ((int)param_2 < (int)(uVar6 - 1)) {
            iVar3 = (uVar6 + 0x3ffffffe) * 4;
            do {
              puVar1 = (undefined4 *)(**(int **)(iVar9 + 8) + iVar3);
              iVar5 = **(int **)(iVar9 + 8) + iVar3;
              iVar3 = iVar3 + -4;
              *(undefined4 *)(iVar5 + 4) = *puVar1;
            } while ((param_2 + 0x3fffffff) * 4 - iVar3 != 0);
          }
        }
        else {
          iVar5 = uVar6 + 1;
          *(undefined4 *)(iVar3 + iVar5 * 4 + -4) = *(undefined4 *)(iVar3 + iVar5 * 4);
          if (iVar5 < (int)param_2) {
            iVar3 = (uVar6 + 2) * 4;
            do {
              puVar1 = (undefined4 *)(**(int **)(iVar9 + 8) + iVar3);
              iVar5 = **(int **)(iVar9 + 8) + iVar3;
              iVar3 = iVar3 + 4;
              *(undefined4 *)(iVar5 + -4) = *puVar1;
            } while ((param_2 + 1) * 4 - iVar3 != 0);
          }
        }
        *(int *)(**(int **)(iVar9 + 8) + param_2 * 4) = param_1;
        func_0x0c196174(iVar9,0x28,0);
        iVar3 = FUN_0c13e878();
        iVar10 = *(int *)(iVar9 + 0x20);
        iVar8 = *(int *)(iVar9 + 0x24);
        iVar12 = *(int *)(iVar9 + 0x1c);
        iVar11 = *(int *)(iVar9 + 0x28);
        FUN_0c143e98(iVar9);
        iVar5 = FUN_0c1454bc();
        if (iVar5 != 0) {
          iStack_30 = iVar12 - iVar3;
          iStack_2c = iVar10 - iVar3;
          iStack_28 = iVar8 + iVar3;
          iStack_24 = iVar3 + iVar11;
          iVar5 = FUN_0c13fabc(iVar9,&iStack_30);
          if (iVar5 != 0) {
            FUN_0c172dd4(&iStack_30,5);
            uVar2 = FUN_0c143e98(iVar9);
            iVar9 = func_0x0c195c84(uVar2,&iStack_30);
            return iVar9;
          }
        }
        return iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7);
  }
  uStack_20 = 0x2cbda4e4;
  uStack_1c = 0x2cd1a488;
  FUN_0c175ce8(3,0x2cbda514,0x1bf,0x2cd8101c);
  iVar3 = FUN_0c173b98();
  iVar9 = iVar3;
  while (iVar5 = iVar3, iVar5 != 0) {
    iVar9 = iVar5;
    iVar3 = *(int *)(iVar5 + 4);
  }
  return iVar9;
}


