// FUN_0c09286c @ 0xc09286c  (thumb)

int FUN_0c09286c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 < 0) {
    FUN_0c064b8a(0x2c62466a,500,0);
  }
  while (iVar1 = FUN_0c45eef8(param_1), iVar1 == -1) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 != 4) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      return -*piVar2;
    }
  }
  iVar3 = FUN_0c45465c();
  if ((iVar3 == 0) && (iVar3 = FUN_0c45482a(iVar1), iVar3 == 0)) {
    return iVar1;
  }
  FUN_0c09284c(iVar1);
  return iVar3;
}


