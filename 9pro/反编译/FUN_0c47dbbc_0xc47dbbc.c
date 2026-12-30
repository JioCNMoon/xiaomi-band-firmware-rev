// FUN_0c47dbbc @ 0xc47dbbc  (thumb)

int FUN_0c47dbbc(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c45be44();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


