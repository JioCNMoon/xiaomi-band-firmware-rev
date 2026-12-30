// FUN_0c9b4700 @ 0xc9b4700  (thumb)

void FUN_0c9b4700(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c9b2acc();
  }
  aod_alarm_cb(iVar1);
  return;
}


