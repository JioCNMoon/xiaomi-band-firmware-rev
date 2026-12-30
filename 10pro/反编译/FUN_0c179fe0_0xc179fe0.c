// FUN_0c179fe0 @ 0xc179fe0  (thumb)

int FUN_0c179fe0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 < 2) {
    if (param_2 == 1) {
      uVar3 = report_screen_on_count_power_event(0x40);
      do {
        while( true ) {
          iVar2 = (**(code **)(param_1 + 0x10))(param_1,uVar3,0x40);
          if (iVar2 == 0) goto LAB_0c17a06a;
          if (iVar2 < 0) break;
          (**(code **)(param_1 + 0xc))(param_1,uVar3,iVar2);
        }
        piVar4 = (int *)FUN_0c1245bc();
      } while (*piVar4 == 4);
LAB_0c17a06a:
      aod_alarm_cb(uVar3);
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar5 = 1;
    do {
      iVar1 = loca_id(param_1,param_3[iVar5]);
      if (iVar1 == 0) {
        (**(code **)(param_1 + 0x18))
                  (param_1,0x2ccdb120,*param_3,*(code **)(param_1 + 0x18),param_4);
        return -1;
      }
      iVar2 = FUN_0c17ded4(param_1,*param_3,iVar1);
      iVar5 = iVar5 + 1;
      FUN_0c17cf4c(iVar1);
    } while ((param_2 != iVar5) && (iVar2 == 0));
  }
  return iVar2;
}


