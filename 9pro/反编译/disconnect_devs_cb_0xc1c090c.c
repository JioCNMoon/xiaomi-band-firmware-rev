// disconnect_devs_cb @ 0xc1c090c  (thumb)

undefined4 disconnect_devs_cb(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = iRam200bf2c4;
  if (param_1 == 0) {
    for (; iVar1 != 0; iVar1 = func_0x0c1d7964(iVar1)) {
      for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x24); uVar4 = uVar4 + 1) {
        disconnect_devs_cb(*(undefined4 *)(*(int *)(iVar1 + 0xc) + uVar4 * 4),param_2,param_3);
      }
    }
  }
  else {
    iVar1 = (*param_2)(param_1,param_3);
    if (iVar1 != 2) {
      if (iVar1 != 1) {
        for (uVar4 = 0; uVar3 = interconnect_state_clear(param_1), uVar4 < uVar3; uVar4 = uVar4 + 1)
        {
          uVar2 = FUN_0c1c073c(param_1,uVar4);
          iVar1 = disconnect_devs_cb(uVar2,param_2,param_3);
          if (iVar1 == 2) {
            return 2;
          }
        }
      }
      return 0;
    }
  }
  return 2;
}


