// FUN_0c31690c @ 0xc31690c  (thumb)

undefined4 FUN_0c31690c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = FUN_0c42872c(param_2,6,param_3,param_4,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c42872c(param_1,6), iVar1 == 0)) {
    iVar1 = FUN_0c310ba8(param_1,*(undefined1 *)(param_1 + 6));
    iVar2 = FUN_0c310ba8(param_2,*(undefined1 *)(param_2 + 6));
    if ((iVar1 == iVar2) && (iVar3 = FUN_0c06674e(param_1,param_2,6), iVar3 == 0)) {
      return 1;
    }
    if (iVar1 == 2) {
      if (iVar2 == 3) {
        return 0;
      }
      iVar3 = param_2;
      iVar6 = param_1;
      if (iVar2 == 2) {
        iVar3 = 0;
        iVar6 = 0;
      }
    }
    else {
      if (iVar2 != 2) {
        return 0;
      }
      iVar3 = param_1;
      iVar6 = param_2;
      if (iVar1 == 3) {
        return 0;
      }
    }
    iVar1 = *(int *)(*piRam200d4e84 + 8);
    if (iVar3 == 0) {
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        iVar2 = FUN_0c31575a(param_1,iVar1);
        if ((iVar2 != 0) && (iVar2 = FUN_0c31575a(param_2,iVar1), iVar2 != 0)) {
          return 2;
        }
      }
    }
    else {
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        iVar2 = FUN_0c06674e(iVar1 + 0x38,iVar3,6);
        if (iVar2 == 0) {
          uVar5 = (uint)*(byte *)(iVar1 + 0x3e);
          uVar4 = (uint)*(byte *)(iVar3 + 6);
          if ((((uVar5 == uVar4) || (uVar5 + 2 == uVar4)) || (uVar4 == uVar5 - 2)) &&
             (iVar2 = FUN_0c31575a(iVar6,iVar1), iVar2 != 0)) {
            return 2;
          }
        }
      }
    }
  }
  return 0;
}


