// FUN_0c064a16 @ 0xc064a16  (thumb)

int FUN_0c064a16(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c0649fe();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


