// FUN_0c3e16b0 @ 0xc3e16b0  (thumb)

undefined4 FUN_0c3e16b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  iVar1 = FUN_0c2ffc56(param_1,auStack_70);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c756d91,0x2c6ee86c,0x2c758846,param_2,*puVar2);
    iVar1 = FUN_0c2fe248(param_1,0x1ed);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c756dc6,0x2c6ee86c,0x2c758846,param_2,*puVar2);
      return 0;
    }
  }
  else if ((uStack_68 & 0xf000) != 0x4000) {
    FUN_0c06b0e8(3,0x2c756ded,0x2c6ee86c,0x2c758846,param_2);
    return 0;
  }
  return 1;
}


