// FUN_0c6bf2b4 @ 0xc6bf2b4  (thumb)

void FUN_0c6bf2b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c390d98(&UNK_0c6c0d31,param_1,param_3,param_4,param_4);
  if (iRam20108e08 != 0) {
    if (*(int *)(iRam20108e08 + 8) != 0) {
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0x20))();
      FUN_0c6bf278(*(undefined4 *)(iRam20108e08 + 8));
    }
    iVar1 = iRam20108e08;
    if (*(int *)(iRam20108e08 + 0x5c) != 0) {
      func_0x0c596b38();
      iVar1 = iRam20108e08;
      *(undefined4 *)(iRam20108e08 + 0x5c) = 0;
    }
    func_0x0c596b38(iVar1);
    iRam20108e08 = 0;
  }
  return;
}


