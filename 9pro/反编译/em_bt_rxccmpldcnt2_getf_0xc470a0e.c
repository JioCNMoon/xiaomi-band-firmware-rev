// em_bt_rxccmpldcnt2_getf @ 0xc470a0e  (thumb)

void em_bt_rxccmpldcnt2_getf(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c45e9a0();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  return;
}


