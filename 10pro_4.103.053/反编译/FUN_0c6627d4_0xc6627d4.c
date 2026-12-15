// FUN_0c6627d4 @ 0xc6627d4  (thumb)

void FUN_0c6627d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (*(int *)(iVar1 + 0x38) == -1) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x18))(*(int *)(iVar1 + 4),3);
      (**(code **)(*(int *)(iVar1 + 4) + 0x4c))
                (*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0xc),4,0,param_4);
    }
    (**(code **)(*(int *)(iVar1 + 4) + 0x38))(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x10));
    if (*(int *)(iVar1 + 0x28) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    FUN_0c8a9ea4(0x2cc59350);
    FUN_0c6622b0(iVar1);
    FUN_0c661eb8(iVar1);
    FUN_0c661320(*(undefined4 *)(iVar1 + 4));
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20106e7c = 0;
  }
  return;
}


