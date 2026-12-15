// FUN_0c211d20 @ 0xc211d20  (thumb)

undefined4 FUN_0c211d20(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 - 1 & param_2) == 0) {
    iVar1 = (*(code *)*param_1)(param_1 + 4,param_2 << 2);
    if ((iVar1 != 0) && (iVar1 = func_0x0c596e18(iVar1,0,param_2 << 2), iVar1 != 0)) {
      uVar5 = param_1[9];
      iVar3 = param_1[0xd];
      if (uVar5 != 0) {
        uVar6 = 0;
        do {
          iVar2 = *(int *)(iVar3 + uVar6 * 4);
          if (iVar2 != 0) {
            do {
              iVar4 = *(int *)(param_1[0xe] + iVar2 * 4);
              iVar3 = *(int *)(iVar4 + 0xc);
              uVar5 = *(uint *)(iVar4 + 8) & 0x3fffffff & param_2 - 1;
              *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + uVar5 * 4);
              *(int *)(iVar1 + uVar5 * 4) = iVar2;
              iVar2 = iVar3;
            } while (iVar3 != 0);
            uVar5 = param_1[9];
            iVar3 = param_1[0xd];
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
      }
      (*(code *)param_1[1])(param_1 + 4);
      param_1[0xd] = iVar1;
      param_1[9] = param_2;
      param_1[0xc] = param_2 << 1;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe1774,0xa69,0,param_4,param_4);
  }
  return 0xffffffff;
}


