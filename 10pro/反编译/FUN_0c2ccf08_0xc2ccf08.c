// FUN_0c2ccf08 @ 0xc2ccf08  (thumb)

void FUN_0c2ccf08(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      while (iVar1 = *(int *)(iVar3 + iVar4 * 4), iVar1 == 0) {
        iVar4 = iVar4 + 1;
        if (iVar2 <= iVar4) {
          aod_alarm_cb(iVar3);
          aod_alarm_cb(param_1);
          return;
        }
      }
      FUN_0c2cd03c(iVar1,param_2,iVar2,iVar3,param_4);
      iVar2 = *param_1;
      iVar4 = iVar4 + 1;
      iVar3 = param_1[1];
    } while (iVar4 < iVar2);
  }
  aod_alarm_cb(iVar3);
  aod_alarm_cb(param_1);
  return;
}


