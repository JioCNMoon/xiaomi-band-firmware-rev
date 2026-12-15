// FUN_0c171388 @ 0xc171388  (thumb)

void FUN_0c171388(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c1775a8(param_1 + 0x28);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(iVar1 + 0x10);
      (**(code **)(param_1 + 0x1c))(uVar3,param_3);
      iVar2 = (**(code **)(param_1 + 0x40))(uVar3);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar2;
      uVar3 = FUN_0c171e68(uVar3,*(undefined4 *)(param_1 + 4));
      iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + *(int *)(param_1 + 0x30) + -4);
      FUN_0c1775d4(param_1 + 0x28,iVar1);
      FUN_0c171ea0(uVar3);
      FUN_0c175a30(param_1 + 0x34,iVar2);
      if ((iVar2 != 0x20101378) && (iVar2 != 0)) {
        FUN_0ca57f88();
        return;
      }
      return;
    }
  }
  return;
}


