// FUN_0c2fdba4 @ 0xc2fdba4  (thumb)

int FUN_0c2fdba4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = shouldRunBackground();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


