// FUN_0c106068 @ 0xc106068  (thumb)

undefined4 FUN_0c106068(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_r12;
  uint uVar6;
  
  uVar5 = *(uint *)(param_2 + 0x20);
  iVar1 = *(int *)(param_2 + 4);
  uVar3 = *(uint *)(param_2 + 8);
  if ((int)(uint)((param_3 - iVar1) + param_4 < uVar3) <=
      (int)(in_r12 * 2 + (uint)CARRY4(param_3 - iVar1,param_4))) {
    uVar4 = (uVar3 - param_3) + iVar1;
    uVar6 = uVar5 & 3;
    if (uVar3 <= uVar4) {
      if ((uVar6 == 1) || (uVar6 == 0)) {
        aod_alarm_cb();
      }
      FUN_0c0f979c(uVar5 & 0xfffffffc);
      if (param_1 != 0) {
        param_1 = param_1 + 0x3e0;
      }
      uVar2 = FUN_0c136820(param_1,param_2);
      return uVar2;
    }
    if ((uVar6 == 1) || (uVar6 == 0)) {
      in_r12 = power_event_report_callback(iVar1,uVar4);
      iVar1 = *(int *)(param_2 + 4);
    }
    if (iVar1 == in_r12) {
      *(uint *)(param_2 + 8) = uVar4;
      return 0;
    }
    FUN_0c124180(0x2cb25e50,200,0);
  }
  FUN_0c130d20(3,0x2cb25e18,0x2ccbf438);
  return 0xffffffda;
}


