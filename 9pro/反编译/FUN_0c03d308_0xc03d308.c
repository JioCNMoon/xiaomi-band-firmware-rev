// FUN_0c03d308 @ 0xc03d308  (thumb)

int FUN_0c03d308(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = miwear_rtc_checker_main();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


