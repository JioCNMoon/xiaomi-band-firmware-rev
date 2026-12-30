// FUN_0c480384 @ 0xc480384  (thumb)

void FUN_0c480384(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c03cc94();
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(7,0x2c79d5b4,0x2c79ede6,0xf1,*puVar2);
    }
  }
  return;
}


