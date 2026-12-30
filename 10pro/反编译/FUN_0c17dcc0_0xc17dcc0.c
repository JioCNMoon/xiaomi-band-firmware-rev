// FUN_0c17dcc0 @ 0xc17dcc0  (thumb)

undefined4 FUN_0c17dcc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_48 [36];
  
  iVar1 = FUN_0c110a98(*(undefined4 *)(param_3 + 4),1);
  if (iVar1 < 0) {
    pcVar7 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = 0x2cb81f88;
  }
  else {
    iVar2 = report_screen_on_count_power_event(0x400);
    if (iVar2 != 0) {
      uVar6 = 0;
      iVar8 = 0;
      do {
        uVar3 = FUN_0c11129c(iVar1,iVar2,0x400);
        if ((int)uVar3 < 0) {
          pcVar7 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          (*pcVar7)(param_1,0x2ccdb138,0x2cb2d898,0x2cb5a41c,*puVar4);
          uVar5 = 0xffffffff;
LAB_0c17dd46:
          FUN_0c0f9e48(iVar1);
          aod_alarm_cb(iVar2);
          return uVar5;
        }
        if (uVar3 == 0) {
          uVar5 = 0;
          goto LAB_0c17dd46;
        }
        FUN_0c12a8bc(auStack_48,0x20,0x2cb2e5d4,*(undefined4 *)(param_3 + 4),uVar6,iVar8);
        FUN_0c17db68(param_1,auStack_48,iVar2,uVar3);
        bVar9 = CARRY4(uVar3,uVar6);
        uVar6 = uVar3 + uVar6;
        iVar8 = iVar8 + ((int)uVar3 >> 0x1f) + (uint)bVar9;
      } while( true );
    }
    FUN_0c0f9e48(iVar1);
    pcVar7 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = 0x2cb2e5cc;
  }
  (*pcVar7)(param_1,0x2ccdb138,0x2cb2d898,uVar5,*puVar4);
  return 0xffffffff;
}


