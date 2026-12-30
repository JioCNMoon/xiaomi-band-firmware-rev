// FUN_0c3e173c @ 0xc3e173c  (thumb)

int FUN_0c3e173c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2ffc56();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c756e17,0x2c6ee86c,0x2c758673,*puVar2);
  }
  else {
    if ((*(uint *)(param_2 + 8) & 0xf000) == 0x4000) {
      iVar1 = FUN_0c064138(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c756e7d,0x2c6ee86c,0x2c758673,*puVar2);
      return 0;
    }
    FUN_0c06b0e8(3,0x2c756e58,0x2c6ee86c,0x2c758673);
  }
  return 0;
}


