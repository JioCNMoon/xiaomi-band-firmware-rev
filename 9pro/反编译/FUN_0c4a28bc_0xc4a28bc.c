// FUN_0c4a28bc @ 0xc4a28bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c03cc9a) */

int FUN_0c4a28bc(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c03caf8();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


