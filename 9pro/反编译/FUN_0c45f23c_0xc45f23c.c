// FUN_0c45f23c @ 0xc45f23c  (thumb)

int FUN_0c45f23c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c03dbb0();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


