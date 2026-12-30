// FUN_0c45462c @ 0xc45462c  (thumb)

int FUN_0c45462c(int param_1)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      FUN_0c09284c();
      return -5;
    }
    unaff_r5 = unaff_r5 + param_1;
    if (unaff_r5 == unaff_r6) break;
    while (param_1 = FUN_0c2ff458(), param_1 == -1) {
      piVar1 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar1 != 4) {
        FUN_0c09284c();
        piVar1 = (int *)nfc_app_bridge_sem_timedwait();
        return -*piVar1;
      }
    }
    in_ZR = param_1 == 0;
  }
  FUN_0c09284c();
  return 0;
}


