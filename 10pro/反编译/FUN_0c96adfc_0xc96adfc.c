// FUN_0c96adfc @ 0xc96adfc  (thumb)

undefined4 FUN_0c96adfc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x268) + 0x10))();
  if (iVar1 != 0) {
    uVar2 = FUN_0c8c879c(param_1,param_2,param_3);
    return uVar2;
  }
  if (param_2 == 0x113) {
    iVar1 = *(int *)(param_1 + 0x268);
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar1 + 0x38);
    }
    else {
      iVar1 = iVar1 + 0x31;
    }
    func_0x0ca012a0(*(undefined4 *)(param_1 + 0x260),iVar1);
    return 0;
  }
  return 0;
}


