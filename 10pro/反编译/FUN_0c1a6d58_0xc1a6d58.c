// FUN_0c1a6d58 @ 0xc1a6d58  (thumb)

void FUN_0c1a6d58(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c1846e4(param_1 + 0x88);
  FUN_0c1846e4(param_1 + 0x94);
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0c1996f0(*(int *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
    aod_alarm_cb(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0c1996f0(*(int *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac));
    aod_alarm_cb(*(undefined4 *)(param_1 + 0xa8));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    aod_alarm_cb(iVar1);
    iVar1 = iVar2;
  }
  FUN_0c1996f0(param_1,0xe0);
  return;
}


