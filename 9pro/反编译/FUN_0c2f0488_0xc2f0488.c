// FUN_0c2f0488 @ 0xc2f0488  (thumb)

int FUN_0c2f0488(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2f042c();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


