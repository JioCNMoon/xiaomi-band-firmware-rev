// FUN_0c22ef24 @ 0xc22ef24  (thumb)

int FUN_0c22ef24(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f)) {
    iVar2 = -2;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c2315a4(param_1 + 0x6c);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x28));
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x24));
    }
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 != -5) {
      iVar2 = 0;
    }
    FUN_0c22e958(param_1,0);
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x18));
    iVar1 = FUN_0c0f9e48(*(undefined4 *)(param_1 + 0x14));
    aod_alarm_cb(param_1);
    if (iVar1 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


