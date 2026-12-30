// FUN_0c52d530 @ 0xc52d530  (thumb)

int FUN_0c52d530(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_30;
  
  iVar5 = *param_2;
  FUN_0c130d20(6,0x2cbca804,0x2cbcb09c,0x2cd2eaec,iVar5);
  if (iVar5 != 0) {
    iVar6 = 0;
    piVar3 = param_1;
    do {
      iVar4 = 0;
      iVar2 = *piVar3;
      puVar7 = param_4 + -1;
      do {
        puVar7 = puVar7 + 1;
        iVar1 = func_0x0c4c9518(iVar2,*puVar7);
        if (iVar1 == 0) {
          if (iVar4 < param_5) goto LAB_0c52d596;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != param_5);
      FUN_0c52d414(param_6,piVar3[1],param_3);
      if (piVar3[2] != 0) {
        FUN_0c52d414(param_6,piVar3[2],param_3);
      }
      aod_alarm_cb(*piVar3);
      *piVar3 = 0;
      aod_alarm_cb(piVar3[1]);
      piVar3[1] = 0;
      aod_alarm_cb(piVar3[2]);
      piVar3[2] = 0;
LAB_0c52d596:
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar6 != iVar5);
  }
  puVar7 = param_4 + param_5;
  iStack_30 = 0;
  iVar6 = 0;
  do {
    if (iVar5 != 0) {
      iVar2 = 0;
      piVar3 = param_1;
      do {
        iVar4 = *piVar3;
        if ((iVar4 != 0) && (iVar1 = func_0x0c4c9518(iVar4,*param_4), iVar1 == 0)) {
          iStack_30 = iStack_30 + 1;
          iVar6 = power_event_report_callback(iVar6,iStack_30 * 0x10);
          iVar1 = piVar3[1];
          iVar2 = iStack_30 * 0x10 + -0x10;
          *(int *)(iVar6 + iVar2) = iVar4;
          iVar2 = iVar2 + iVar6;
          *(int *)(iVar2 + 4) = iVar1;
          *(int *)(iVar2 + 8) = piVar3[2];
          *(char *)(iVar2 + 0xc) = (char)piVar3[3];
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar3[2] = 0;
          break;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar2 != iVar5);
    }
    param_4 = param_4 + 1;
    if (puVar7 == param_4) {
      if (param_1 != (int *)0x0) {
        aod_alarm_cb(param_1);
      }
      *param_2 = iStack_30;
      iRam201194c4 = param_5;
      iRam201194c8 = async_complete_screen_state_change(param_5,4);
      if (iRam201194c8 == 0) {
        FUN_0c130d20(3,0x2cbca828,0x2cbcb09c,0x2cd2eaec);
        iVar6 = 0;
      }
      else {
        FUN_0c130d20(6,0x2cbca850,0x2cbcb09c,0x2cd2eaec,iStack_30);
      }
      return iVar6;
    }
  } while( true );
}


