// FUN_0c03cc94 @ 0xc03cc94  (thumb)

int FUN_0c03cc94(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    iVar1 = daily_measure();
  }
  else {
    iVar1 = FUN_0c03caf8();
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar2 = -iVar1;
      iVar1 = -1;
    }
  }
  return iVar1;
}


