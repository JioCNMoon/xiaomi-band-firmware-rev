// FUN_0c1b3cec @ 0xc1b3cec  (thumb)

void FUN_0c1b3cec(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2fdba4();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67b472,0x2c678615,*puVar2);
  }
  return;
}


