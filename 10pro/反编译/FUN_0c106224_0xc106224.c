// FUN_0c106224 @ 0xc106224  (thumb)

undefined4 FUN_0c106224(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 4);
  uVar3 = *(uint *)(param_2 + 8);
  if (((param_3 - iVar1) + param_4 < uVar3) <= CARRY4(param_3 - iVar1,param_4)) {
    uVar4 = (uVar3 - param_3) + iVar1;
    if (uVar3 <= uVar4) {
      aod_alarm_cb();
      if (param_1 != 0) {
        param_1 = param_1 + 0x3e0;
      }
      uVar2 = FUN_0c136820(param_1,param_2);
      return uVar2;
    }
    iVar1 = power_event_report_callback(iVar1,uVar4,uVar3 - param_3,uVar3,param_4);
    if (*(int *)(param_2 + 4) == iVar1) {
      *(uint *)(param_2 + 8) = uVar4;
      return 0;
    }
    FUN_0c124180(0x2cb25ef8,0x6e,0);
  }
  FUN_0c130d20(3,0x2cb25e18,0x2ccbf460);
  return 0xffffffda;
}


