// FUN_0c0d42ec @ 0xc0d42ec  (thumb)

int FUN_0c0d42ec(char *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *apcStack_1c [2];
  
  if (param_1 == (char *)0x0) {
    FUN_0c0d2228(0x2c63bbee);
  }
  else {
    apcStack_1c[0] = (char *)0x0;
    iVar2 = FUN_0c065a9c(param_1,apcStack_1c,10);
    pcVar1 = apcStack_1c[0];
    if ((((apcStack_1c[0] != (char *)0x0) && (apcStack_1c[0] != param_1)) &&
        (*apcStack_1c[0] == '\0')) &&
       (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 0x22)) {
      if (0x62 < iVar2 - 0x65U) {
        FUN_0c0d2228(0x2c63bc3c);
        return 0;
      }
      iVar2 = FUN_0c0cdd04(1);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0c0d2228(0x2c63bc78);
      return 0;
    }
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c0d2228(0x2c63bc0f,param_1,pcVar1,*puVar3);
  }
  return 0;
}


