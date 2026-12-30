// FUN_0c03bc74 @ 0xc03bc74  (thumb)

int FUN_0c03bc74(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c03bbfc();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


