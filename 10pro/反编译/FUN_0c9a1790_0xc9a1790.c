// FUN_0c9a1790 @ 0xc9a1790  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a1790(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 == -1) {
    return;
  }
  iStack_2c = iVar6 + 1;
  if (*(int *)(param_1 + 0x70) == iStack_2c) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) {
      return;
    }
    iStack_2c = 0;
  }
  else if (iVar6 == -2) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x60);
  iVar6 = func_0x0ca00838(param_1);
  if (iVar6 == 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
LAB_0c9a1996:
      FUN_0c130d20(6,_FUN_0c9a1aa4,0x2cb91d64,0x2cdba638);
      iVar6 = func_0x0ca00838(param_1);
      iVar9 = 0;
      do {
        if ((iVar6 == iVar9) || (iVar8 = func_0x0ca00260(param_1,iVar9), iVar8 == 0)) {
          iVar8 = 0;
          break;
        }
        iVar3 = func_0x0ca00c10(iVar8,0x2cdba720);
        iVar9 = iVar9 + 1;
      } while (iVar3 == 0);
      iVar9 = *(int *)(param_1 + 0x78);
      iVar6 = func_0x0ca00838(param_1);
      if (iVar6 != 0) {
        iVar2 = 0;
        iVar3 = 0;
        do {
          iVar4 = func_0x0ca00260(param_1,iVar2);
          if (iVar4 == 0) break;
          iVar5 = func_0x0ca00c10(iVar4,0x2cdba720);
          if (iVar5 != 0) {
            if (iVar9 + -1 == iVar3) goto LAB_0c9a1a0e;
            iVar3 = iVar3 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar6 != iVar2);
      }
      iVar4 = 0;
LAB_0c9a1a0e:
      FUN_0c99ff78(iVar8,iVar4);
      iVar9 = *(int *)(param_1 + 0x60);
      iVar6 = func_0x0ca00838(param_1);
      if (iVar6 != 0) {
        iVar8 = 0;
        bVar1 = false;
        do {
          iVar2 = func_0x0ca00260(param_1,iVar8);
          iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
          if (iVar3 != 0) {
            if (bVar1) goto LAB_0c9a1814;
            bVar1 = iVar9 == iVar2;
          }
          iVar8 = iVar8 + 1;
        } while (iVar6 != iVar8);
      }
    }
LAB_0c9a1a56:
    FUN_0c130d20(3,0x2ccab4ec,0x2cb91d64,0x2cdba638);
  }
  else {
    iVar8 = 0;
    bVar1 = false;
    do {
      iVar2 = func_0x0ca00260(param_1,iVar8);
      iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
      iVar8 = iVar8 + 1;
      if (iVar3 != 0) {
        if (bVar1) goto LAB_0c9a180a;
        bVar1 = iVar9 == iVar2;
      }
    } while (iVar6 != iVar8);
    iVar2 = 0;
LAB_0c9a180a:
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
      if (iVar2 == 0) goto LAB_0c9a1996;
    }
    else {
LAB_0c9a1814:
      if (iVar2 == 0) goto LAB_0c9a1a56;
    }
    FUN_0c9a142c(param_1,0);
    FUN_0c9a0538(param_1);
    *(int *)(param_1 + 0x60) = iVar2;
    *(int *)(param_1 + 100) = iStack_2c;
    FUN_0c9a0268(param_1);
    FUN_0c9a142c(param_1,1);
    FUN_0c9a0538(param_1);
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
    func_0x0ca010e8(param_1,0xb,0);
    FUN_0c982ed4();
    iVar6 = *(int *)(param_1 + 100);
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
    if (iVar6 != -1) {
      iStack_30 = iVar6 + 1;
      if (iStack_30 == *(int *)(param_1 + 0x70)) {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) {
          return;
        }
        iStack_30 = 0;
      }
      else if (iVar6 == -2) {
        return;
      }
      iVar9 = *(int *)(param_1 + 0x60);
      iVar6 = func_0x0ca00838(param_1);
      if (iVar6 == 0) {
        iStack_2c = 0;
      }
      else {
        iVar8 = 0;
        iStack_2c = 0;
        iVar3 = 0;
        do {
          iVar2 = func_0x0ca00260(param_1,iVar3);
          iVar4 = func_0x0ca00c10(iVar2,0x2cdba720);
          iVar3 = iVar3 + 1;
          if (iVar4 != 0) {
            if (iVar8 != 0) {
              iStack_2c = iStack_2c + 1;
            }
            if (iVar9 == iVar2) {
              iVar8 = iVar4;
            }
          }
        } while (iVar3 != iVar6);
      }
      iVar6 = func_0x0ca00838(param_1);
      iVar9 = 0;
      do {
        if ((iVar9 == iVar6) || (iVar8 = func_0x0ca00260(param_1,iVar9), iVar8 == 0)) {
          iVar8 = 0;
          break;
        }
        iVar3 = func_0x0ca00c10(iVar8,0x2cdba720);
        iVar9 = iVar9 + 1;
      } while (iVar3 == 0);
      iVar9 = *(int *)(param_1 + 0x78);
      iVar6 = func_0x0ca00838(param_1);
      if (iVar6 != 0) {
        iVar3 = 0;
        iVar2 = 0;
        do {
          iVar4 = func_0x0ca00260(param_1,iVar3);
          if (iVar4 == 0) break;
          iVar5 = func_0x0ca00c10(iVar4,0x2cdba720);
          iVar3 = iVar3 + 1;
          if (iVar5 != 0) {
            if (iVar9 + -1 == iVar2) goto LAB_0c9a1948;
            iVar2 = iVar2 + 1;
          }
        } while (iVar6 != iVar3);
      }
      iVar4 = 0;
LAB_0c9a1948:
      if (iStack_2c == 0) {
        FUN_0c99ff78(iVar8,iVar4);
        puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_30 * 4);
        if (((puVar7 != *(undefined4 **)(iVar8 + 0x34)) &&
            (FUN_0c9a00a4(), puVar7 != (undefined4 *)0x0)) && ((code *)*puVar7 != (code *)0x0)) {
          (*(code *)*puVar7)(iVar8,puVar7[9]);
          puVar7[10] = iVar8;
          *(undefined4 **)(iVar8 + 0x34) = puVar7;
        }
      }
    }
  }
  return;
}


