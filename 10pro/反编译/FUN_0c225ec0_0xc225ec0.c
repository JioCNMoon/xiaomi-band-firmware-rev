// FUN_0c225ec0 @ 0xc225ec0  (thumb)

int FUN_0c225ec0(int *param_1,code *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c2dc2d8(*param_1,&uStack_40);
  if (iVar1 == 0) {
    FUN_0c2dc3c4(uStack_40);
    if (param_4 == 0) {
      iVar3 = 0;
      iVar4 = 0;
      while (iVar1 = FUN_0c2dc3dc(uStack_40), iVar1 != 0) {
        iVar1 = FUN_0c2dc41c(uStack_40,0,&iStack_3c);
        if (iVar1 != 0) goto LAB_0c225ee2;
        iVar3 = report_screen_on_count_power_event(iStack_3c + 1);
        if (iVar3 == 0) goto LAB_0c226078;
        iVar1 = FUN_0c2dc41c(uStack_40,iVar3,&iStack_3c);
        *(undefined1 *)(iVar3 + iStack_3c) = 0;
        if ((iVar1 != 0) || (iVar1 = FUN_0c2dc4a4(uStack_40,0,aiStack_38), iVar1 != 0))
        goto LAB_0c225ee2;
        iVar4 = report_screen_on_count_power_event(aiStack_38[0] + 1);
        if (iVar4 == 0) goto LAB_0c226080;
        iVar1 = FUN_0c2dc4a4(uStack_40,iVar4,aiStack_38);
        if (iVar1 != 0) goto LAB_0c225ee2;
        iStack_2c = aiStack_38[0];
        *(undefined1 *)(iVar4 + aiStack_38[0]) = 0;
        iStack_30 = iVar4;
        (*param_2)(0,iVar3,iVar4,aiStack_38[0],param_3);
        aod_alarm_cb(iVar3);
        aod_alarm_cb(iVar4);
        FUN_0c2dc3f4(uStack_40);
      }
    }
    else {
      iVar3 = 0;
      iVar4 = 0;
      while (iVar1 = FUN_0c2dc3dc(uStack_40), iVar1 != 0) {
        iVar1 = FUN_0c2dc41c(uStack_40,0,&iStack_3c);
        if (iVar1 != 0) goto LAB_0c225ee2;
        iVar3 = report_screen_on_count_power_event(iStack_3c + 1);
        if (iVar3 == 0) goto LAB_0c226078;
        iVar1 = FUN_0c2dc41c(uStack_40,iVar3,&iStack_3c);
        *(undefined1 *)(iVar3 + iStack_3c) = 0;
        if ((iVar1 != 0) || (iVar1 = FUN_0c2dc4a4(uStack_40,0,aiStack_38), iVar1 != 0))
        goto LAB_0c225ee2;
        iVar4 = report_screen_on_count_power_event(aiStack_38[0] + 1);
        if (iVar4 == 0) goto LAB_0c226080;
        iVar1 = FUN_0c2dc4a4(uStack_40,iVar4,aiStack_38);
        if (iVar1 != 0) goto LAB_0c225ee2;
        piVar2 = *(int **)(param_4 + 0x20);
        *(int *)(param_4 + 0xc) = iVar3;
        *(int *)(param_4 + 0x10) = iVar4;
        *(int *)(param_4 + 0x14) = aiStack_38[0];
        *(code **)(param_4 + 0x18) = param_2;
        *(undefined1 *)(iVar4 + aiStack_38[0]) = 0;
        *piVar2 = param_4;
        iVar1 = FUN_0c2215a4();
        if (iVar1 != 0) goto LAB_0c225ee2;
        cHdI(*(undefined4 *)(param_4 + 0x60));
        FUN_0c2dc3f4(uStack_40);
      }
      *(undefined4 *)(param_4 + 0x18) = 0;
    }
    FUN_0c2dc344(*param_1,uStack_40);
    return 0;
  }
  iVar4 = 0;
  iVar3 = 0;
LAB_0c225ee2:
  aod_alarm_cb(iVar3);
  aod_alarm_cb(iVar4);
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  if (*param_1 != 0) {
    FUN_0c2dc344(*param_1,uStack_40);
  }
  return iVar1;
LAB_0c226078:
  iVar3 = 0;
  iVar1 = -0xc;
  goto LAB_0c225ee2;
LAB_0c226080:
  iVar4 = 0;
  iVar1 = -0xc;
  goto LAB_0c225ee2;
}


