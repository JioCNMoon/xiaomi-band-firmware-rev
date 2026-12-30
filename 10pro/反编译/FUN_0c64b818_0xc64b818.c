// FUN_0c64b818 @ 0xc64b818  (thumb)

void FUN_0c64b818(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_38 [4];
  undefined2 uStack_34;
  undefined4 uStack_32;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  
  uVar1 = FUN_0c64a3cc(param_1,1);
  iVar2 = report_screen_on_count_power_event(param_4);
  if (iVar2 != 0) {
    func_0x0c4c8db0(iVar2,param_3,param_4);
    uStack_32 = *param_1;
    uStack_2e = *(undefined2 *)(param_1 + 1);
    uStack_24 = (undefined2)param_4;
    uStack_34 = uVar1;
    uStack_2c = param_2;
    iStack_28 = iVar2;
    FUN_0c7180cc(0x80,&uStack_34);
    aod_alarm_cb(iVar2);
    return;
  }
  uVar3 = 0xc64b879;
  uVar4 = FUN_0c124180(0x2cc14590,0x69,0);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar2 != 2) {
    if (iVar2 != 0) {
      return;
    }
    uRam20126754 = 0;
    FUN_0c646b68(0x14,(int)uVar4,0x20126754,0,auStack_38,uVar3);
    return;
  }
  FUN_0c646b68(0x13,(int)uVar4);
  return;
}


