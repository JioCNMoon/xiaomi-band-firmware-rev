// FUN_0c3e188c @ 0xc3e188c  (thumb)

undefined4 FUN_0c3e188c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  func_0x0c4349c0(auStack_70,0,0x60);
  func_0x0c4349c0(auStack_70,0,0x60);
  iVar1 = FUN_0c2ffc56(param_1,auStack_70);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c756f58,0x2c6ee86c,0x2c758f9e,*puVar2);
  }
  else {
    if ((uStack_68 & 0xf000) == 0x8000) {
      return 1;
    }
    FUN_0c06b0e8(3,0x2c756f30,0x2c6ee86c,0x2c758f9e);
  }
  return 0;
}


