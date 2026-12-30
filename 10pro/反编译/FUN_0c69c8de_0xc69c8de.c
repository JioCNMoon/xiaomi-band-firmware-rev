// FUN_0c69c8de @ 0xc69c8de  (thumb)

void FUN_0c69c8de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 2) != 0) {
      iVar1 = *(int *)(param_1 + 4);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x1c);
        bthci_register(iVar1);
        iVar1 = iVar2;
        param_2 = extraout_r1;
      }
    }
    aod_alarm_cb(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}


