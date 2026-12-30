// FUN_0c97bea0 @ 0xc97bea0  (thumb)

void FUN_0c97bea0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (0 < *param_1) {
      iVar3 = 0;
      do {
        while( true ) {
          aod_alarm_cb(*(undefined4 *)(iVar1 + iVar3 * 0x18));
          iVar1 = param_1[1];
          iVar2 = iVar1 + iVar3 * 0x18;
          if (*(char *)(iVar2 + 8) != '\a') break;
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x10));
          iVar3 = iVar3 + 1;
          iVar1 = param_1[1];
          if (*param_1 <= iVar3) goto LAB_0c97beec;
        }
        if (*(char *)(iVar2 + 8) == '\b') {
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x14));
          iVar1 = param_1[1];
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *param_1);
    }
LAB_0c97beec:
    aod_alarm_cb();
  }
  if (param_2 == 0) {
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


