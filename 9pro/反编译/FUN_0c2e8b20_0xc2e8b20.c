// FUN_0c2e8b20 @ 0xc2e8b20  (thumb)

void FUN_0c2e8b20(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200d1278) && (iVar1 = FUN_0c2fe1b4(iRam200d1278,0x3102), iVar1 < 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6e99a4,0x2c6e9067,0x2c6ebc1f,*puVar2);
  }
  return;
}


