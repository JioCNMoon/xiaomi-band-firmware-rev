// gnss_dl_status @ 0xc093088  (thumb)

int gnss_dl_status(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c093064();
    if (-1 < iVar1) {
      iVar1 = FUN_0c2fdba4(*(undefined4 *)(param_1 + 0x58));
      if (iVar1 < 0) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        iVar1 = -*piVar2;
      }
      if (*(int *)(param_1 + 0x6c) != 0) {
        FUN_0c070790();
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
    }
  }
  return iVar1;
}


