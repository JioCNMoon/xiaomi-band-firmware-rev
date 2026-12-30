// FUN_0c4709f8 @ 0xc4709f8  (thumb)

void FUN_0c4709f8(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c3001e8();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  return;
}


