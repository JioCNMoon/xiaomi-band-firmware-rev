// FUN_0c04b35c @ 0xc04b35c  (thumb)

int FUN_0c04b35c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(iRam200b45b4 + 0x244) != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(iRam200b45b4 + 0x244); iVar2 = iVar2 + 1) {
      iVar1 = (**(code **)(iRam200b45b4 + (iVar2 + 0x92) * 4))(param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}


