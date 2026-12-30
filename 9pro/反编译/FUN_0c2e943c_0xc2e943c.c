// FUN_0c2e943c @ 0xc2e943c  (thumb)

undefined4 FUN_0c2e943c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (iRam200d0e64 == param_2) {
    iVar4 = 0x200d0e54;
  }
  else {
    if (iRam200d0e78 != param_2) {
      FUN_0c06b0e8(4,0x2c6e9880,0x2c6ec479,param_2,iRam200d0e64,iRam200d0e78);
      return 2;
    }
    iVar4 = 0x200d0e68;
  }
  if (param_4 == 0) {
    iVar3 = *(int *)(iVar4 + 4);
    iVar2 = param_3;
  }
  else {
    if (param_4 == 1) {
      iVar2 = *(int *)(iVar4 + 0xc);
    }
    else {
      if (param_4 != 2) {
        iVar3 = 0;
        goto LAB_0c2e9476;
      }
      iVar2 = *(int *)(iVar4 + 8);
    }
    iVar3 = *(int *)(iVar4 + 4) + iVar2;
    iVar2 = param_3 + iVar2;
  }
  iVar3 = iVar3 + param_3;
  *(int *)(iVar4 + 0xc) = iVar2;
LAB_0c2e9476:
  iVar4 = FUN_0c06b6bc(param_2,iVar3,0);
  if (iVar4 != 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6e9ddf,0x2c6ec479,iVar4,*puVar1);
    return 2;
  }
  return 0;
}


