// FUN_0c454864 @ 0xc454864  (thumb)

int FUN_0c454864(void)

{
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = FUN_0c2fdbc0();
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  return -*piVar2;
}


