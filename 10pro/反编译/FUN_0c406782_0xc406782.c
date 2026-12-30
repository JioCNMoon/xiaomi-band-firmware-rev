// FUN_0c406782 @ 0xc406782  (thumb)

void FUN_0c406782(int *param_1)

{
  int iVar1;
  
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


