// FUN_0c7be830 @ 0xc7be830  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c7be830(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  char *pcVar11;
  char *pcVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined4 *in_stack_00000000;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  
  FUN_0c7be480(1,0x2cc8f0e4,0x2cc8f0c4,0xb7);
  uVar5 = app_weather_get_local_icon(param_1);
  puVar6 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  TurningOn(&uStack_70,uVar5);
  *puVar6 = uStack_70;
  puVar6[1] = uStack_6c;
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c7be45c(3,0x2cc8f114,0x2cc8f0c4,0xbd);
    return puVar6;
  }
  iVar7 = FUN_0c7be4a4(uVar5,extraout_r1,*in_stack_00000000,in_stack_00000000[1]);
  if (iVar7 == 0) {
    FUN_0c7be45c(3,0x2cc8f158,0x2cc8f0c4,0xc2);
    return puVar6;
  }
  uStack_60 = uRam2cda3340;
  uStack_5c = uRam2cda3344;
  uStack_58 = uRam2cda3348;
  uStack_54 = uRam2cda334c;
  uStack_50 = uRam2cda3350;
  uStack_4c = uRam2cda3354;
  uStack_48 = uRam2cda3358;
  uStack_44 = uRam2cda335c;
  pcVar12 = (char *)0x200e7f1c;
  uStack_40 = uRam2cda3360;
  uStack_3c = uRam2cda3364;
  uStack_38 = uRam2cda3368;
  uStack_34 = uRam2cda336c;
  do {
    BLE_ENABLE_PROFILE_TIMEOUT
              (&uStack_70,uVar5,*in_stack_00000000,in_stack_00000000[1],
               *(undefined4 *)(pcVar12 + -4));
    uVar10 = uStack_6c;
    uVar9 = uStack_70;
    cVar1 = *pcVar12;
    if (cVar1 == '\x01') {
      uStack_68 = 0;
      ALA_Authentication(uVar5,extraout_r1_01,uStack_70,uStack_6c,&uStack_68);
      uVar13 = CONCAT44(extraout_r1_02,uStack_34);
      uStack_50 = (undefined4)uStack_68;
      uStack_4c = uStack_68._4_4_;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    else if (cVar1 == '\x02') {
      uVar13 = ALA_Init(uVar5,&uStack_68,uStack_70,uStack_6c);
      uStack_38 = (undefined4)uStack_68;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    else if (cVar1 == '\0') {
      uVar8 = ALA_DeInit(uVar5,extraout_r1_01,uStack_70,uStack_6c);
      pcVar11 = *(char **)(pcVar12 + -4);
      if (((*pcVar11 == 'i') && (pcVar11[1] == 'd')) && (pcVar11[2] == '\0')) {
        uVar13 = (ulonglong)uStack_34;
        uStack_48 = uVar8;
        uVar2 = uStack_44;
        uVar3 = uStack_40;
        uVar4 = uStack_3c;
      }
      else {
        uVar14 = func_0x0c4c9518(pcVar11,0x2cc8f080);
        uVar13 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uStack_34);
        uVar2 = uVar8;
        uVar3 = uStack_40;
        uVar4 = uStack_3c;
        if ((int)uVar14 != 0) {
          uVar14 = func_0x0c4c9518(pcVar11,0x2cb5da28);
          uVar13 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uStack_34);
          uVar2 = uStack_44;
          uVar3 = uVar8;
          uVar4 = uStack_3c;
          if ((int)uVar14 != 0) {
            uVar14 = func_0x0c4c9518(pcVar11,0x2cc90f2c);
            uVar13 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uStack_34);
            uVar2 = uStack_44;
            uVar3 = uStack_40;
            uVar4 = uVar8;
            if ((int)uVar14 != 0) {
              FUN_0c124180(0x2cc8f088,0xdb,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
        }
      }
    }
    else {
      FUN_0c7be45c(3,0x2cc8ee60,0x2cc8f0c4,0xe7,cVar1);
      uVar13 = CONCAT44(extraout_r1_00,uStack_34);
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    uStack_3c = uVar4;
    uStack_40 = uVar3;
    uStack_44 = uVar2;
    uStack_34 = (uint)uVar13;
    pcVar12 = pcVar12 + 8;
    BleTurningOff(uVar5,(int)(uVar13 >> 0x20),uVar9,uVar10);
  } while (pcVar12 != (char *)0x200e7f4c);
  uVar9 = FUN_0c7bea6c(&uStack_60);
  uVar10 = report_screen_on_count_power_event();
  flnSrtu(&uStack_60,uVar10);
  ALA_SelectApplet(&uStack_70,uVar5,uVar10,uVar9,1);
  aod_alarm_cb(uVar10);
  *puVar6 = uStack_70;
  puVar6[1] = uStack_6c;
  return puVar6;
}


