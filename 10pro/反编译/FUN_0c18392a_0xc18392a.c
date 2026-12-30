// FUN_0c18392a @ 0xc18392a  (thumb)

void FUN_0c18392a(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    aod_alarm_cb(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


