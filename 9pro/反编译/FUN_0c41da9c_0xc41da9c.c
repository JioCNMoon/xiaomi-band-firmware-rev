// FUN_0c41da9c @ 0xc41da9c  (thumb)

int FUN_0c41da9c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c45f08c();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


