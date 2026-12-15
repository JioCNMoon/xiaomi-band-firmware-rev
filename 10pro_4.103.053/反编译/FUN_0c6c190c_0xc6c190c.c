// FUN_0c6c190c @ 0xc6c190c  (thumb)

void FUN_0c6c190c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c390d98(&UNK_0c6c1d7d,0,param_3,param_4,param_4);
  FUN_0c390d98(&UNK_0c6c3625,param_1);
  if (iRam20108e18 != 0) {
    if (*(int *)(iRam20108e18 + 0xc) != 0) {
      (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x20))();
      FUN_0c6bf278(*(undefined4 *)(iRam20108e18 + 0xc));
    }
    iVar1 = iRam20108e18;
    if (*(int *)(iRam20108e18 + 100) != 0) {
      func_0x0c596b38();
      iVar1 = iRam20108e18;
      *(undefined4 *)(iRam20108e18 + 100) = 0;
    }
    func_0x0c596b38(iVar1);
    iRam20108e18 = 0;
  }
  return;
}


