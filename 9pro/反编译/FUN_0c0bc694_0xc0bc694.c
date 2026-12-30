// FUN_0c0bc694 @ 0xc0bc694  (thumb)

int FUN_0c0bc694(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 < 0) {
    return -0x45;
  }
  iVar1 = FUN_0c2ff458();
  if (iVar1 < 0) {
    iVar1 = FUN_0c0bc660(param_1);
    if (iVar1 == 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar2 == 0x20) || (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 0x68)) {
        return -0x50;
      }
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar2 != 4) {
        return -0x4c;
      }
    }
    return -0x6900;
  }
  return iVar1;
}


