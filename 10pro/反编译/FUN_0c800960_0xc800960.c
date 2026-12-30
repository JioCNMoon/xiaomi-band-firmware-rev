// FUN_0c800960 @ 0xc800960  (thumb)

int FUN_0c800960(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r10;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined1 *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_64 = FUN_0c7d62d8(param_3,param_4);
  if (iStack_64 != 0) {
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uVar10 = app_widget_create_main(param_1);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar8 = (uint)uVar10;
    uVar1 = FUN_0c7d6d04(param_1,uVar4,uVar8,uVar4);
    monitor_mesure_ill_clicked(&uStack_60,uVar1);
    detail_refresh(param_1,uVar1);
    FUN_0c7d63f8(param_1,extraout_r1,uVar8,uVar4);
    param_2 = param_2 & 0xfff;
    uStack_60 = CONCAT22(0xb4,(ushort)uStack_60 & 0xf000 | (ushort)param_2);
    FUN_0c840d20(param_5,&uStack_60);
    if (((int)(uStack_60 & 0xffff) >> 0xc == 5) && (piStack_5c != (int *)0x0)) {
      if (*piStack_5c == 0) {
LAB_0c800b44:
        uStack_70 = 0x2cb343d8;
        uStack_6c = 0x2cc967c4;
        uVar7 = 0x60;
        uStack_78 = 0x2cc98174;
        uStack_74 = 0x2cc98148;
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
        uVar10 = FUN_0c124180(0x2cc981b4,0x60,0);
        puVar5 = &UNK_0c800de4;
        *(undefined4 *)((int)uVar10 + 0x7c) = 0x2cc98174;
        uRam2cc98180 = ~uVar7;
        *(short *)((int)((ulonglong)uVar10 >> 0x20) + 10) = (short)uRam2cc98180;
        *(undefined2 *)(uVar8 + 10) = 0x8174;
        *(undefined2 *)(uVar8 + 0xc) = 0x8174;
        uVar9 = 0xc800b95;
        FUN_0c801b92();
        uVar3 = uStack_74;
        uVar4 = uStack_78;
        uStack_94 = 0x2cc98148;
        uStack_98 = 0x2cc98174;
        uStack_90 = uVar8;
        puStack_8c = auStack_68;
        uStack_88 = param_2;
        uStack_84 = uVar1;
        uStack_80 = unaff_r10;
        uStack_7c = uVar9;
        iVar6 = FUN_0c7d63b8(extraout_r1_01,extraout_r1_01,uStack_78,uStack_74);
        if (iVar6 == 0) {
          FUN_0c85475c(3,0x2cc9a064,0x2cc9a04c,0xda);
        }
        else {
          puStack_a0 = puVar5;
          uStack_9c = uVar7;
          uVar10 = app_signal(extraout_r1_01,1,uVar4,uVar3,puVar5,uVar7,1,&puStack_a0);
          uVar11 = FUN_0c7d6290();
          if ((int)uVar11 == 0) {
            FUN_0c7d63f8(extraout_r1_01,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
            return iVar6;
          }
          FUN_0c85475c(3,0x2cc9a09c,0x2cc9a04c,0xe2);
          goto_sport_waiting_page(extraout_r1_01);
        }
        return 0;
      }
      iVar6 = *piStack_5c + -1;
      *piStack_5c = iVar6;
      if (iVar6 < 1) {
        aod_alarm_cb();
      }
    }
    return iStack_64;
  }
  FUN_0c7d57f0(auStack_50,param_1,param_3,param_4);
  uVar8 = uStack_3c & 0xffff;
  if (*(ushort *)(param_5 + 1) <= uVar8) {
    if (*param_5 == 0) {
      iVar6 = report_screen_on_count_power_event(uVar8 << 3);
      *param_5 = iVar6;
    }
    else {
      iVar6 = power_event_report_callback();
      *param_5 = iVar6;
      if (*(ushort *)(param_5 + 1) < uVar8) {
        func_0x0c4c8980(iVar6,iStack_64,(uVar8 - *(ushort *)(param_5 + 1)) * 8);
      }
    }
    *(short *)(param_5 + 1) = (short)uStack_3c;
  }
  unaff_r10 = 0xb4;
  do {
    uVar11 = FUN_0c7d5854(auStack_50);
    uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iStack_34);
    if ((int)uVar11 == 0) {
      iStack_64 = 1;
LAB_0c800af0:
      FUN_0c7d58c8(auStack_50);
      return iStack_64;
    }
    if (iStack_34 == 0) {
      uVar10 = app_mijia_start_timer(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    uVar4 = uStack_2c;
    uVar1 = uStack_30;
    iStack_34 = (int)uVar10;
    iVar6 = iStack_34;
    piVar2 = (int *)FUN_0c7d63b8(param_1,(int)((ulonglong)uVar10 >> 0x20),uStack_30,uStack_2c);
    if (piVar2 != (int *)0x0) {
      FUN_0c85475c(3,0x2cc9a29c,0x2cc9a27c,0xc5);
      goto LAB_0c800af0;
    }
    uVar3 = func_0x0c4c85b0(iVar6);
    uVar10 = FUN_0c81cf14(iVar6,uVar3);
    uStack_58 = piVar2;
    piStack_54 = piVar2;
    uVar11 = app_widget_create_main(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar1,uVar4);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    param_2 = (uint)uVar11;
    uVar1 = FUN_0c7d6d04(param_1,uVar4,param_2,uVar4);
    monitor_mesure_ill_clicked(&uStack_58,uVar1);
    detail_refresh(param_1,uVar1);
    FUN_0c7d63f8(param_1,extraout_r1_00,param_2,uVar4);
    uVar8 = (uint)uVar10 & 0xfff;
    uStack_58 = (int *)CONCAT22(0xb4,(ushort)uStack_58 & 0xf000 | (ushort)uVar8);
    FUN_0c840d20(param_5,&uStack_58);
    if (((int)((uint)uStack_58 & 0xffff) >> 0xc == 5) && (piStack_54 != (int *)0x0)) {
      if (*piStack_54 == 0) goto LAB_0c800b44;
      iVar6 = *piStack_54 + -1;
      *piStack_54 = iVar6;
      if (iVar6 < 1) {
        aod_alarm_cb();
      }
    }
  } while( true );
}


