// FUN_0c9f2d20 @ 0xc9f2d20  (thumb)

undefined4 FUN_0c9f2d20(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  
  uVar2 = FUN_0c609a48(param_1,1,0);
  iVar3 = FUN_0c609bd8(param_1,2);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccbbf6c,0x2cb89a74,0x2cdc1ef8);
  }
  else {
    piVar4 = (int *)FUN_0c609bd8(param_1,3);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      FUN_0c130d20(3,0x2ccbbf8c,0x2cb89a74,0x2cdc1ef8);
    }
    else {
      set_label_width(param_1);
      ota_upgrade_fail_cb(param_1,piVar4[1],piVar4[2]);
      if (piVar4[3] != 0) {
        reminder_page_ota_start(param_1);
      }
      FUN_0c60cd0c(param_1,0x2cc0573c,&UNK_0caaefa9,1);
      FUN_0c6090bc(param_1,0xfffffffe);
      destroy_message_result(param_1);
      FUN_0c609f3c(param_1,1);
      ox_chart_point_cb(param_1,0x2ccbbfa8);
      iVar5 = FUN_0c1306b4(uVar2);
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cba7584,0x2cb89a74,0x2cdc1ef8);
      }
      else {
        iVar6 = func_0x0ca00c88();
        if (iVar6 != 0) {
          pcVar10 = (char *)(iVar6 + 1 + iVar5);
          do {
            pcVar10 = pcVar10 + -1;
            if (*pcVar10 == '/') {
              *(undefined1 *)(iVar6 + iVar5 + 1) = 0;
              break;
            }
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        FUN_0c130d20(6,0x2ccbbfc0,0x2cb89a74,0x2cdc1ef8,iVar5);
        FUN_0c609e20(param_1,iVar5);
        ox_chart_point_cb(param_1,0x2ccbbfdc);
        FUN_0c623b18(param_1);
        create_exp(param_1,0x2cb61ac8);
        burial_point_page_view_event(param_1,0xffffffff,0x2cc87dd4);
        uVar7 = FUN_0c609a48(param_1,0xffffffff,0);
        iVar6 = func_0x0ca00c88();
        iVar8 = func_0x0ca00c88(uVar2);
        iVar8 = report_screen_on_count_power_event(iVar8 + iVar6 + 2);
        func_0x0ca01220(iVar8,uVar7,iVar6);
        *(undefined1 *)(iVar8 + iVar6) = 0x3b;
        puVar9 = (undefined4 *)FUN_0c130c04(iVar8 + iVar6 + 1,iVar5);
        uVar1 = uRam2ccbbfec;
        *puVar9 = uRam2ccbbfe8;
        *(undefined2 *)(puVar9 + 1) = uVar1;
        FUN_0c6090bc(param_1,0xfffffffe);
        FUN_0c609e20(param_1,iVar8);
        FUN_0c60a6d8(param_1,0xfffffffe,0x2cc87dd4);
        FUN_0c6090bc(param_1,0xfffffffe);
        aod_alarm_cb(iVar5);
        aod_alarm_cb(iVar8);
        FUN_0c609044(param_1,&UNK_0cab2c01);
        remove_notify_cb(param_1,iVar3);
        FUN_0c623b18(param_1);
        FUN_0c609eb4(param_1,&UNK_0cab2c35,0);
        uVar7 = FUN_0c6090a4(param_1);
        iVar3 = FUN_0c60c73c(param_1,uVar2,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c60ac00(param_1,0,0,uVar7,0,0);
          FUN_0c609128(param_1,uVar7,0xffffffff);
          FUN_0c6090bc(param_1,0xfffffffe);
          if (iVar3 != 0) {
            uVar2 = FUN_0c609a48(param_1,0xffffffff,0);
            FUN_0c130d20(6,0x2ccbc004,0x2cb89a74,0x2cdc1ed4,0x2ccbc018,uVar2);
            FUN_0c6090bc(param_1,0xfffffffe);
          }
          FUN_0c609f3c(param_1,1);
          return 1;
        }
        FUN_0c609e7c(param_1,0x2ccbbff0,uVar2);
        FUN_0c609128(param_1,1);
        message_result_cb(param_1);
      }
    }
  }
  return 0;
}


