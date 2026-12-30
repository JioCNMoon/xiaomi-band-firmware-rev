// FUN_0c10fcdc @ 0xc10fcdc  (thumb)

int FUN_0c10fcdc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = FUN_0c03c146(param_1);
    if (iVar1 != -1) {
      return iVar1;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  return -1;
}


