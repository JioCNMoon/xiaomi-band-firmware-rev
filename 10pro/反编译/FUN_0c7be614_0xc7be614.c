// FUN_0c7be614 @ 0xc7be614  (thumb)

/* WARNING: Control flow encountered bad instruction data */

char * FUN_0c7be614(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar7;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  char cVar11;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined8 uVar12;
  undefined8 in_d24;
  undefined4 *in_stack_00000000;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  FUN_0c7be480(1,0x2cc8ef98,0x2cc8ef78,0x75);
  uVar1 = app_weather_get_local_icon(param_1);
  pcVar2 = (char *)charger_chg_proc_plot(8,0x3a);
  TurningOn(&uStack_40,uVar1);
  *(undefined4 *)pcVar2 = uStack_40;
  *(undefined4 *)(pcVar2 + 4) = uStack_3c;
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c7be45c(3,0x2cc8efc8,0x2cc8ef78,0x7a);
    return pcVar2;
  }
  iVar3 = ALA_Init(uVar1,(int)&uStack_38 + 4,*in_stack_00000000,in_stack_00000000[1]);
  if (iVar3 == 0) {
    FUN_0c7be45c(3,0x2cc8f00c,0x2cc8ef78,0x81);
    return pcVar2;
  }
  puVar4 = (undefined4 *)FUN_0c7beab4(0,uStack_38._4_4_,iVar3);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c7be45c(3,0x2cc8f048,0x2cc8ef78,0x88);
    return pcVar2;
  }
  pcVar9 = (char *)0x200e7f1c;
  BLE_DISABLE_TIMEOUT(&uStack_40,uVar1);
  uVar6 = uStack_3c;
  uVar5 = uStack_40;
  do {
    TurningOn(&uStack_40,uVar1);
    cVar11 = *pcVar9;
    if (cVar11 == '\x01') {
      TURN_ON_BLE(&uStack_40,uVar1,puVar4[4],puVar4[5]);
      uVar7 = extraout_r1_01;
    }
    else if (cVar11 == '\x02') {
      ALA_SelectApplet(&uStack_40,uVar1,puVar4[0xb],puVar4[10],1);
      uVar7 = extraout_r1_00;
    }
    else if (cVar11 == '\0') {
      pcVar8 = *(char **)(pcVar9 + -4);
      if (((*pcVar8 == 'i') && (pcVar8[1] == 'd')) && (pcVar8[2] == '\0')) {
        Ala_finalize(&uStack_40,uVar1,puVar4[6]);
        uVar7 = extraout_r1_02;
      }
      else {
        iVar3 = func_0x0c4c9518(pcVar8,0x2cc8f080);
        if (iVar3 == 0) {
          Ala_finalize(&uStack_40,uVar1,puVar4[7]);
          uVar7 = extraout_r1_04;
        }
        else {
          iVar3 = func_0x0c4c9518(pcVar8,0x2cb5da28);
          if (iVar3 == 0) {
            Ala_finalize(&uStack_40,uVar1,puVar4[8]);
            uVar7 = extraout_r1_05;
          }
          else {
            iVar3 = func_0x0c4c9518(pcVar8,0x2cc90f2c);
            cVar11 = '\0';
            if (iVar3 != 0) {
              cVar10 = '\0';
              uVar12 = FUN_0c124180(0x2cc8f088,0x9e,0);
              uVar5 = VectorGetElement(uVar12,1,2,0);
              uVar12 = VectorDoubleMultiplyLong(in_d24,uVar5,2,0);
              SatQ(uVar12,2,0);
              coprocessor_function(0xc,6,6,in_cr2,in_cr0,in_cr8);
              if (cVar10 != cVar11) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              TurningOn();
              *(undefined4 *)pcVar8 = uStack_40;
              *(undefined4 *)(pcVar8 + 4) = uStack_3c;
              if (puVar4 == (undefined4 *)0x0) {
                FUN_0c7be45c(3,0x2cc8f114,0x2cc8f0c4,0xbd);
                return pcVar8;
              }
              iVar3 = FUN_0c7be4a4(uVar1,extraout_r1_06,*puVar4,puVar4[1]);
              if (iVar3 == 0) {
                FUN_0c7be45c(3,0x2cc8f158,0x2cc8f0c4,0xc2);
                return pcVar8;
              }
              uStack_30 = uRam2cda3340;
              pcVar2 = (char *)0x200e7f1c;
              do {
                BLE_ENABLE_PROFILE_TIMEOUT
                          (&uStack_40,uVar1,*puVar4,puVar4[1],*(undefined4 *)(pcVar2 + -4));
                uVar6 = uStack_3c;
                uVar5 = uStack_40;
                cVar11 = *pcVar2;
                if (cVar11 == '\x01') {
                  uStack_38 = 0;
                  ALA_Authentication(uVar1,extraout_r1_08,uStack_40,uStack_3c,&uStack_38);
                  uVar7 = extraout_r1_10;
                }
                else if (cVar11 == '\x02') {
                  ALA_Init(uVar1,&uStack_38,uStack_40,uStack_3c);
                  uVar7 = extraout_r1_09;
                }
                else if (cVar11 == '\0') {
                  ALA_DeInit(uVar1,extraout_r1_08,uStack_40,uStack_3c);
                  pcVar9 = *(char **)(pcVar2 + -4);
                  if (((*pcVar9 == 'i') && (pcVar9[1] == 'd')) && (pcVar9[2] == '\0')) {
                    uVar7 = 0;
                  }
                  else {
                    uVar12 = func_0x0c4c9518(pcVar9,0x2cc8f080);
                    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
                    if ((int)uVar12 != 0) {
                      uVar12 = func_0x0c4c9518(pcVar9,0x2cb5da28);
                      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
                      if ((int)uVar12 != 0) {
                        uVar12 = func_0x0c4c9518(pcVar9,0x2cc90f2c);
                        uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
                        if ((int)uVar12 != 0) {
                          FUN_0c124180(0x2cc8f088,0xdb,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
                          halt_baddata();
                        }
                      }
                    }
                  }
                }
                else {
                  FUN_0c7be45c(3,0x2cc8ee60,0x2cc8f0c4,0xe7,cVar11);
                  uVar7 = extraout_r1_07;
                }
                pcVar2 = pcVar2 + 8;
                BleTurningOff(uVar1,uVar7,uVar5,uVar6);
              } while (pcVar2 != (char *)0x200e7f4c);
              uVar5 = FUN_0c7bea6c(&uStack_30);
              uVar6 = report_screen_on_count_power_event();
              flnSrtu(&uStack_30,uVar6);
              ALA_SelectApplet(&uStack_40,uVar1,uVar6,uVar5,1);
              aod_alarm_cb(uVar6);
              *(undefined4 *)pcVar8 = uStack_40;
              *(undefined4 *)(pcVar8 + 4) = uStack_3c;
              return pcVar8;
            }
            Ala_finalize(&uStack_40,uVar1,puVar4[9]);
            uVar7 = extraout_r1_03;
          }
        }
      }
    }
    else {
      FUN_0c7be45c(3,0x2cc8ee60,0x2cc8ef78,0xa8,cVar11);
      uVar7 = extraout_r1;
    }
    pcVar8 = pcVar9 + -4;
    pcVar9 = pcVar9 + 8;
    BLE_DISABLE_PROFILE_TIMEOUT(uVar1,uVar7,uVar5,uVar6,*(undefined4 *)pcVar8);
    if (pcVar9 == (char *)0x200e7f4c) {
      FUN_0c7bead0(puVar4,0);
      *(undefined4 *)pcVar2 = uVar5;
      *(undefined4 *)(pcVar2 + 4) = uVar6;
      return pcVar2;
    }
  } while( true );
}


