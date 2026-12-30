// FUN_0c2ff1be @ 0xc2ff1be  (thumb)

int FUN_0c2ff1be(void)

{
  int *piVar1;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  return -*piVar1;
}


