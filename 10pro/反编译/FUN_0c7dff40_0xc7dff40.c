// FUN_0c7dff40 @ 0xc7dff40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7dff40(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uStack_30;
  
  FUN_0c85475c(1,0x2cc9759c,0x2cc8d9f8,0x7d);
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    param_3 = (char *)0x2cc97638;
    FUN_0c85475c(3,_FUN_0c7e0194,0x2cc8d9f8,0x83,0x2cc97638,0x2cc975e0,0x2cb343d8,0x2cc975d4);
    FUN_0c124180(0x2cc97680,0x83,0);
LAB_0c7dfff2:
    FUN_0c85475c(3,0x2cc976c4,0x2cc8d9f8,0x88,0x88);
    FUN_0c228758(puVar5 + 1);
  }
  else if (param_2 == -0x16) goto LAB_0c7dfff2;
  if (*param_3 == '\x02') {
    puVar3 = *(undefined4 **)(param_3 + 0x10);
    uVar2 = *puVar3;
    FUN_0c85475c(1,0x2cc976f4,0x2cc8d9f8,0x8f,uVar2);
    switch(*puVar3) {
    case 2:
      FUN_0c85475c(2,0x2cc97724,0x2cc8d9f8,0x92,uVar2);
      iVar1 = FUN_0c7d63b8(*puVar5,extraout_r1_02,puVar5[0xe],puVar5[0xf]);
      if (iVar1 != 0) {
        uVar4 = puVar3[1];
        uVar6 = *puVar5;
        uVar2 = FUN_0c21e1b4(uVar4);
        uStack_30 = FUN_0c7e0d9c(uVar6,0x2cc97758,uVar4,uVar2);
        app_signal(*puVar5,1,puVar5[0xe],puVar5[0xf],0,3,1,&uStack_30);
      }
      puVar5[6] = 6;
      goto LAB_0c7dff6e;
    case 3:
      FUN_0c85475c(1,0x2cc97768,0x2cc8d9f8,0x9b,uVar2);
      aod_alarm_cb(puVar5);
      return;
    default:
      goto LAB_0c7dffc8;
    case 5:
      uStack_30._0_4_ = 0;
      uStack_30._4_4_ = 3;
      FUN_0c85475c(1,0x2cc9779c,0x2cc8d9f8,0xa1,uVar2);
      iVar1 = FUN_0c7d63b8(*puVar5,extraout_r1_03,puVar5[0xc],puVar5[0xd]);
      if (iVar1 != 0) {
        app_signal(*puVar5,1,puVar5[0xc],puVar5[0xd],0,3,1,&uStack_30);
      }
      break;
    case 6:
      uStack_30._0_4_ = 0;
      uStack_30._4_4_ = 3;
      FUN_0c85475c(1,0x2cc977c8,0x2cc8d9f8,0xa9,uVar2);
      iVar1 = FUN_0c7d63b8(*puVar5,extraout_r1_01,puVar5[0x10],puVar5[0x11]);
      if (iVar1 != 0) {
        uStack_30 = FUN_0c7e0d9c(*puVar5,0x2cc97758,1,0x2cba6a20);
        app_signal(*puVar5,1,puVar5[0x10],puVar5[0x11],0,3,1,&uStack_30);
      }
      break;
    case 7:
      FUN_0c85475c(1,0x2cc977f8,0x2cc8d9f8,0xb2,uVar2);
      iVar1 = FUN_0c7d63b8(*puVar5,extraout_r1_00,puVar5[0x10],puVar5[0x11]);
      if (iVar1 != 0) {
        app_signal(*puVar5,1,puVar5[0x10],puVar5[0x11],0,3,1,&uStack_30);
      }
    }
    puVar5[6] = *puVar3;
  }
  else {
    if (*param_3 != -0x7d) {
LAB_0c7dff6e:
      uVar2 = 3;
      goto LAB_0c7dff70;
    }
    uStack_30 = report_hr_data(*puVar5,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4))
    ;
    FUN_0c85475c(1,0x2cc97828,0x2cc8d9f8,0xbd);
    iVar1 = FUN_0c7d63b8(*puVar5,extraout_r1,puVar5[10],puVar5[0xb]);
    if (iVar1 != 0) {
      uVar7 = FUN_0c7e0d9c(*puVar5,0x2cc97860,*(undefined4 *)(param_3 + 0x10),
                           *(undefined4 *)(param_3 + 4));
      uStack_30 = uVar7;
      app_signal(*puVar5,1,puVar5[10],puVar5[0xb],0,3,1,&uStack_30);
    }
  }
LAB_0c7dffc8:
  uVar2 = 2;
LAB_0c7dff70:
  puVar5[0x12] = uVar2;
  return;
}


