// FUN_0c03db90 @ 0xc03db90  (thumb)

int FUN_0c03db90(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c03da2c();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


