// FUN_0c858180 @ 0xc858180  (thumb)

void FUN_0c858180(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (0 < iVar1) {
    param_1[1] = iVar1 + -1;
    aod_alarm_cb(*(undefined4 *)(*param_1 + (iVar1 + -1) * 8));
    iVar1 = param_1[1];
  }
  aod_alarm_cb(*param_1);
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


