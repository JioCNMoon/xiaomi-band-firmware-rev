// FUN_0c0d4378 @ 0xc0d4378  (thumb)

int FUN_0c0d4378(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcStack_14;
  
  if (param_1 == (char *)0x0) {
    FUN_0c0d2228(0x2c63bc9c);
  }
  else {
    pcStack_14 = (char *)0x0;
    iVar1 = FUN_0c065a9c(param_1,&pcStack_14,10);
    if ((((pcStack_14 != (char *)0x0) && (pcStack_14 != param_1)) && (*pcStack_14 == '\0')) &&
       (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 != 0x22)) {
      if (0x30 < iVar1 - 1U) {
        FUN_0c0d2228(0x2c63bce0);
        return 0;
      }
      iVar1 = FUN_0c0cdd04(0);
      if (iVar1 != 0) {
        return iVar1;
      }
      FUN_0c0d2228(0x2c63bd18);
      return 0;
    }
    FUN_0c0d2228(0x2c63bcbc,param_1);
  }
  return 0;
}


