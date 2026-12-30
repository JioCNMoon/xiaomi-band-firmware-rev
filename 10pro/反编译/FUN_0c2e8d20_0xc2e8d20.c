// FUN_0c2e8d20 @ 0xc2e8d20  (thumb)

int FUN_0c2e8d20(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uStack_1a;
  
  uStack_1a = 0;
  if (param_1[1] != 0) {
    aod_alarm_cb();
  }
  iVar1 = FUN_0c2e91f4(*param_1);
  if (iVar1 != 0) {
    FUN_0c2e9324(*param_1,&UNK_0c3a8cc9,&uStack_1a);
    *param_2 = uStack_1a;
    iVar1 = report_screen_on_count_power_event();
    param_1[1] = iVar1;
    for (iVar2 = FUN_0c2e920c(*param_1); iVar2 != 0; iVar2 = FUN_0c2e922c(*param_1,iVar2)) {
      pbVar3 = (byte *)FUN_0c2e9250(iVar2);
      func_0x0c4c8db0(iVar1,pbVar3,*pbVar3 + 1);
      iVar1 = iVar1 + *pbVar3 + 1;
    }
    iVar1 = param_1[1];
  }
  return iVar1;
}


