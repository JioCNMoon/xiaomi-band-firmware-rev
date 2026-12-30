// FUN_0c71f730 @ 0xc71f730  (thumb)

void FUN_0c71f730(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x74);
    if (*param_2 != 0) {
      FUN_0c5f9cf0(*param_2);
      *param_2 = 0;
    }
    FUN_0c642828(*(undefined4 *)(iVar2 + 0xf0));
    iVar1 = param_2[1];
    *(int *)param_2[2] = iVar1;
    *(int *)(iVar1 + 4) = param_2[2];
    param_2[1] = 0;
    param_2[2] = 0;
    FUN_0c642850(*(undefined4 *)(iVar2 + 0xf0));
    aod_alarm_cb(param_2);
    return;
  }
  return;
}


