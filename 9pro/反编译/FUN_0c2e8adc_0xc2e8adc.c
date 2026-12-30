// FUN_0c2e8adc @ 0xc2e8adc  (thumb)

void FUN_0c2e8adc(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < iRam200d1278) && (iVar1 = FUN_0c2fe1b4(iRam200d1278,0x3101), iVar1 < 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6e997d,0x2c6e9067,0x2c6ebe23,*puVar2);
  }
  return;
}


