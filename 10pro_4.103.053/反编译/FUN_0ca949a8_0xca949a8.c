// FUN_0ca949a8 @ 0xca949a8  (thumb)

undefined4 FUN_0ca949a8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xf4);
    if (iVar3 != 0) {
      uVar2 = func_0x0cbbb1f8(iVar3);
      FUN_0ca87d4c(iVar3,uVar2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0xf4));
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  else {
    uVar1 = func_0x0cbbb1f8(param_2);
    if (0xff < uVar1) {
      return 0xffff8f00;
    }
    iVar3 = *(int *)(param_1 + 0xf4);
    if (iVar3 != 0) {
      uVar2 = func_0x0cbbb1f8(iVar3);
      FUN_0ca87d4c(iVar3,uVar2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0xf4));
    }
    iVar3 = ps_record_2(1,uVar1 + 1);
    *(int *)(param_1 + 0xf4) = iVar3;
    if (iVar3 == 0) {
      return 0xffff8100;
    }
    func_0x0cbbb388(iVar3,param_2,uVar1);
    *(undefined1 *)(*(int *)(param_1 + 0xf4) + uVar1) = 0;
  }
  return 0;
}


