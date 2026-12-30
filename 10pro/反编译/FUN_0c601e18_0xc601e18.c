// FUN_0c601e18 @ 0xc601e18  (thumb)

undefined4 FUN_0c601e18(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int aiStack_6c [3];
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c12a8bc(auStack_60,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(auStack_60,0x401);
  if (-1 < iVar1) {
    uVar6 = 0;
    aiStack_6c[0] = 0;
    aiStack_6c[1] = 0;
    aiStack_6c[2] = 0;
    iVar2 = FUN_0c11129c(iVar1,aiStack_6c,0xc);
    if (iVar2 == 0xc) {
      iVar7 = aiStack_6c[0] * (aiStack_6c[2] & 0xffU);
      iVar2 = report_screen_on_count_power_event(iVar7);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc02e14,0x2cc02dc0,0x2cd45854,*puVar4);
        uVar6 = 0;
      }
      else {
        iVar3 = FUN_0c11129c(iVar1,iVar2,iVar7);
        if (iVar3 == iVar7) {
          param_1 = (aiStack_6c[0] + -1) - param_1;
          FUN_0c130d20(6,0x2cc03020,0x2cc02dc0,0x2cd45854,param_1);
          uVar6 = FUN_0c601bb0(iVar2 + param_1 * 0x40);
        }
        else {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc02e30,0x2cc02dc0,0x2cd45854,*puVar4);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc02df0,0x2cc02dc0,0x2cd45854,uVar5,*puVar4);
      iVar2 = 0;
    }
    aod_alarm_cb(iVar2);
    FUN_0c0f9e48(iVar1);
    return uVar6;
  }
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar6 = FUN_0c1306fc(*puVar4);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd45854,uVar6,*puVar4);
  return 0;
}


