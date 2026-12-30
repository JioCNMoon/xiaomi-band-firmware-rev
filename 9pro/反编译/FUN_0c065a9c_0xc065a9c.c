// FUN_0c065a9c @ 0xc065a9c  (thumb)

char * FUN_0c065a9c(char *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcStack_14;
  
  if (param_1 != (char *)0x0) {
    pcStack_14 = param_1;
    FUN_0c064054(&pcStack_14);
    cVar2 = *pcStack_14;
    if ((cVar2 == '-') || (cVar2 == '+')) {
      pcStack_14 = pcStack_14 + 1;
    }
    else {
      cVar2 = '\0';
    }
    param_1 = (char *)FUN_0c0657ec(pcStack_14,param_2,param_3);
    if (cVar2 == '-') {
      if (param_1 < (char *)0x80000001) {
        if (param_1 != (char *)0x80000000) {
          param_1 = (char *)-(int)param_1;
        }
      }
      else {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar1 = 0x22;
        param_1 = (char *)0x80000000;
      }
      if (param_2 == (int *)0x0) {
        return param_1;
      }
    }
    else {
      if ((int)param_1 < 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar1 = 0x22;
        param_1 = (char *)0x7fffffff;
      }
      if (param_2 == (int *)0x0) {
        return param_1;
      }
      if (cVar2 == '\0') {
        return param_1;
      }
    }
    if (*(char *)(*param_2 + -1) == cVar2) {
      *param_2 = *param_2 + -1;
    }
  }
  return param_1;
}


