// FUN_0c415fc8 @ 0xc415fc8  (thumb)

undefined2 FUN_0c415fc8(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined2 uStack_32;
  uint uStack_30;
  int iStack_2c;
  
  uStack_32 = 0;
  FUN_0c129b1c(0x200cf0e0);
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 ||
      (pbVar1 = (byte *)report_screen_on_count_power_event(param_2), pbVar1 == (byte *)0x0)))) {
LAB_0c4160b6:
    FUN_0c144f08(0x200cf0e0);
    return 0;
  }
  func_0x0c4c8db0(pbVar1,param_1,param_2);
  *pbVar1 = *pbVar1 | 2;
  piVar2 = (int *)async_complete_screen_state_change(1,0x18);
  if (piVar2 == (int *)0x0) {
    FUN_0c144f08(0x200cf0e0);
    return 3;
  }
  iVar3 = report_screen_on_count_power_event(param_2);
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    aod_alarm_cb(piVar2);
    aod_alarm_cb(pbVar1);
    goto LAB_0c4160b6;
  }
  *(undefined1 *)((int)piVar2 + 6) = 2;
  uStack_32 = (undefined2)param_4;
  func_0x0c4c8db0(iVar3,pbVar1,param_2);
  iVar3 = iRam200e0bac + 0x58;
  piVar2[3] = (int)&uStack_32;
  *(short *)(piVar2 + 1) = (short)param_2;
  piVar2[2] = param_3;
  piVar2[4] = 0x2010df78;
  iVar3 = FUN_0c6751c4(iVar3,0x28,piVar2);
  if (-1 < iVar3) {
    FUN_0c141fe0(0,&uStack_30);
    bVar4 = 0xffffffea < uStack_30;
    uStack_30 = uStack_30 + 0x15;
    iStack_2c = iStack_2c + (uint)bVar4;
    iVar3 = b7Ki(0x2010df78,&uStack_30);
    if (-1 < iVar3) goto LAB_0c416086;
    FUN_0c130d20(6,0x2cb8ed50,0x2cb905e8,0x2cd1c438,0x2c);
  }
  uStack_32 = 0;
LAB_0c416086:
  if (*piVar2 != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar2);
  aod_alarm_cb(pbVar1);
  FUN_0c144f08(0x200cf0e0);
  return uStack_32;
}


