// FUN_0c45487c @ 0xc45487c  (thumb)

int FUN_0c45487c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c2ff13c(param_1,0x80801,0);
  if (iVar1 == -1) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if ((*piVar2 == 0x16) && (iVar1 = FUN_0c2ff13c(param_1,1,0), iVar1 != -1)) {
      iVar3 = FUN_0c45482a();
      if ((iVar3 == 0) && (iVar3 = FUN_0c45465c(iVar1), iVar3 == 0)) {
        return iVar1;
      }
      FUN_0c09284c(iVar1);
      return iVar3;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


