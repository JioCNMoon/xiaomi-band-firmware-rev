// FUN_0c4e2044 @ 0xc4e2044  (thumb)

void FUN_0c4e2044(int param_1)

{
  int iVar1;
  
  uRam200d5e38 = 1;
  removePromise();
  FUN_0c7a063c(&UNK_0c5a2451,param_1);
  if (iRam20114c14 != 0) {
    FUN_0c9e5108();
    iRam20114c14 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    FUN_0c4e0bec(iVar1 + 0x2ac);
    aod_alarm_cb(iVar1);
  }
  return;
}


