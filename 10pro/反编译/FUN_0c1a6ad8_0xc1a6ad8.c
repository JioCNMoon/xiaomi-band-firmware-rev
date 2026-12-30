// FUN_0c1a6ad8 @ 0xc1a6ad8  (thumb)

void FUN_0c1a6ad8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_0c1996f0(*(int *)(param_1 + 0xc0),0x417d);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0xc0));
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_0c1996f0(*(int *)(param_1 + 0x60),0x417d);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0c1a5288();
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x4c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0c1a6434(param_1);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x40));
      FUN_0c1a5288(*(undefined4 *)(param_1 + 0x50));
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x50));
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x68) != 0) {
          FUN_0c1ada68();
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x68));
          *(undefined4 *)(iVar2 + 0x68) = 0;
        }
        aod_alarm_cb(*(undefined4 *)(iVar2 + 0x70));
        FUN_0c1996f0(iVar2,0x80);
        iVar2 = *(int *)(param_1 + 0x3c);
      }
      aod_alarm_cb(iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x68) != 0) {
        FUN_0c1ada68();
        aod_alarm_cb(*(undefined4 *)(iVar2 + 0x68));
        *(undefined4 *)(iVar2 + 0x68) = 0;
      }
      aod_alarm_cb(*(undefined4 *)(iVar2 + 0x70));
      FUN_0c1996f0(iVar2,0x80);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x38));
    }
    iVar2 = *(int *)(param_1 + 0xf4);
    if (iVar2 != 0) {
      uVar1 = func_0x0c4c85b0(iVar2);
      FUN_0c1996f0(iVar2,uVar1);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0xf4));
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0xfc));
    FUN_0c1996f0(param_1,0x158);
    return;
  }
  return;
}


