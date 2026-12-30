// FUN_0c17ded4 @ 0xc17ded4  (thumb)

undefined4 FUN_0c17ded4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_0c110a98(param_3,0x401);
  if (iVar1 < 0) {
    iVar1 = FUN_0c130c48(param_3,0x2cb2df44,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cb2e640,param_2,param_3);
    }
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar9 = 0x2cb81f88;
  }
  else {
    iVar2 = report_screen_on_count_power_event(0x400);
    uVar9 = 0;
    if (iVar2 != 0) {
      do {
        iVar3 = FUN_0c11129c(iVar1,iVar2,0x400);
        if (iVar3 < 0) {
          piVar5 = (int *)FUN_0c1245bc();
          if (*piVar5 == 4) {
            (**(code **)(param_1 + 0x18))(param_1,0x2ccdb0e4,param_2);
          }
          else {
            (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,param_2,0x2cb5a41c,*piVar5);
          }
          uVar9 = 0xffffffff;
LAB_0c17df7a:
          FUN_0c0f9e48(iVar1);
          aod_alarm_cb(iVar2);
          return uVar9;
        }
        if (iVar3 == 0) goto LAB_0c17df7a;
        iVar7 = 0;
        do {
          iVar4 = (**(code **)(param_1 + 0xc))(param_1,iVar2 + iVar7,iVar3 - iVar7);
          iVar7 = iVar7 + iVar4;
          if (iVar4 < 0) {
            piVar5 = (int *)FUN_0c1245bc();
            if (*piVar5 == 4) {
              (**(code **)(param_1 + 0x18))(param_1,0x2ccdb0e4,param_2);
            }
            else {
              (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,param_2,0x2cc08874,*piVar5);
            }
            uVar9 = 0xffffffff;
            break;
          }
        } while (iVar7 < iVar3);
      } while( true );
    }
    FUN_0c0f9e48(iVar1);
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar9 = 0x2cb2e5cc;
  }
  (*pcVar8)(param_1,0x2ccdb138,param_2,uVar9,*puVar6);
  return 0xffffffff;
}


