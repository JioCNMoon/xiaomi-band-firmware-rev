// odieresis @ 0xc406780  (thumb)

void odieresis(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(iVar1);
      *param_1 = 0;
    }
    return;
  }
  return;
}


