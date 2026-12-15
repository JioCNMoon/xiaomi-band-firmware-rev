// FUN_0c6e76c0 @ 0xc6e76c0  (thumb)

void FUN_0c6e76c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_2 + 0x3dfc);
  iVar9 = *(int *)(param_2 + 0x3df8);
  iVar1 = func_0x0c597210(param_1,0);
  iVar2 = func_0x0c597210(param_1,1);
  iVar3 = func_0x0c597210(param_1,5);
  iVar4 = func_0x0c597210(param_1,3);
  iVar5 = func_0x0c597210(param_1,2);
  if ((iVar1 != 0) && (iVar3 != 0)) {
    iVar8 = iVar7 * 0x210;
    func_0x0c5973b8(iVar1,0x2ccf7e8c,iVar8 + 0x98 + param_2);
    iVar1 = *(int *)(param_2 + iVar8 + 0x1a0);
    if ((iVar1 - 0xbU < 0x45) || (iVar1 == 0x79)) {
      if (iVar2 != 0) {
        uVar6 = FUN_0ca41974(0x2cc73db0);
        iVar1 = param_2 + iVar7 * 0x210;
        func_0x0c5973b8(iVar2,0x2cc74160,uVar6,iVar1,*(undefined8 *)(iVar1 + 0x198));
        func_0x0c5964b8(iVar2,1);
        iVar1 = *(int *)(iVar1 + 0x1a0);
      }
    }
    else if (iVar2 != 0) {
      func_0x0c596cf0(iVar2,1);
      iVar1 = *(int *)(param_2 + iVar8 + 0x1a0);
    }
    if (*(int *)(param_2 + 0x3e8c) != iVar1) {
      iVar1 = func_0x0c597068(iVar3);
      if (iVar1 != 0) {
        if ((*(char *)(param_2 + iVar8 + 0x1a8) != '\0') &&
           (iVar1 = func_0x0c596e28(iVar3,0x2cd871c4), iVar1 != 0)) {
          func_0x0c5963e8(iVar3,iVar8 + 0x1a8 + param_2);
          func_0x0c595bf0(iVar3,0xb);
        }
      }
      *(undefined4 *)(param_2 + 0x3e8c) = *(undefined4 *)(param_2 + iVar7 * 0x210 + 0x1a0);
    }
    iVar1 = *(int *)(param_2 + 0x3df8);
    if (1 < iVar1) {
      iVar3 = (iVar7 + 1) - iVar9 * ((iVar7 + 1) / iVar9);
      iVar8 = param_2 + iVar3 * 0x210;
      iVar2 = *(int *)(iVar8 + 0x1a0);
      if (*(int *)(param_2 + 0x3e90) != iVar2) {
        if (iVar4 != 0) {
          iVar1 = func_0x0c597068(iVar4);
          if (iVar1 != 0) {
            iVar1 = iVar3 * 0x210 + 0x1a8;
            if ((*(char *)(param_2 + iVar1) != '\0') &&
               (iVar2 = func_0x0c596e28(iVar4,0x2cd871c4), iVar2 != 0)) {
              func_0x0c5963e8(iVar4,param_2 + iVar1);
              func_0x0c595bf0(iVar4,0xb);
            }
          }
          iVar2 = *(int *)(iVar8 + 0x1a0);
          iVar1 = *(int *)(param_2 + 0x3df8);
        }
        *(int *)(param_2 + 0x3e90) = iVar2;
      }
      if (2 < iVar1) {
        iVar2 = (iVar7 + 2) - iVar9 * ((iVar7 + 2) / iVar9);
        iVar3 = param_2 + iVar2 * 0x210;
        iVar1 = *(int *)(iVar3 + 0x1a0);
        if (*(int *)(param_2 + 0x3e94) != iVar1) {
          if (iVar5 != 0) {
            iVar1 = func_0x0c597068(iVar5);
            if (iVar1 != 0) {
              iVar1 = iVar2 * 0x210 + 0x1a8;
              if ((*(char *)(param_2 + iVar1) != '\0') &&
                 (iVar2 = func_0x0c596e28(iVar5,0x2cd871c4), iVar2 != 0)) {
                func_0x0c5963e8(iVar5,param_2 + iVar1);
                func_0x0c595bf0(iVar5,0xb);
              }
            }
            iVar1 = *(int *)(iVar3 + 0x1a0);
          }
          *(int *)(param_2 + 0x3e94) = iVar1;
          return;
        }
      }
    }
  }
  return;
}


