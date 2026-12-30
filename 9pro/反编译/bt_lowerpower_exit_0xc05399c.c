// bt_lowerpower_exit @ 0xc05399c  (thumb)

void bt_lowerpower_exit(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c03c16c(0x20097960);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  return;
}


