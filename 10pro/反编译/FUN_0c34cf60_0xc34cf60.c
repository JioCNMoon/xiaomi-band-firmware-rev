// FUN_0c34cf60 @ 0xc34cf60  (thumb)

int FUN_0c34cf60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  FUN_0c130d20(6,0x2cb6dc88);
  puVar1 = (undefined4 *)screen_init(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6dcb4);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c0de598(param_2);
    if (iVar2 != 0) {
      iVar3 = FUN_0c0de0e8();
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb6dd14);
        iVar2 = -0x13;
      }
      else {
        puVar1[3] = iVar2;
        puVar1[1] = 10000000;
        puVar1[5] = iVar3;
        *puVar1 = 0x1d;
        puVar1[2] = 0;
        iVar2 = FUN_0c34c7ac(param_1,puVar1);
        if (-1 < iVar2) {
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_40 = 0;
          auStack_2c[0] = 0;
          uVar4 = async_complete_screen_state_change(0x32,1);
          iVar2 = FUN_0c31adb0(0x2cb6d31c,uVar4,0);
          if (iVar2 < 0) {
            FUN_0c130d20(4,0x2cb6dd70);
          }
          xcE(uVar4,0x2cb7bfe4,&uStack_40,&uStack_3c,&uStack_38);
          func_0x0c4c8980(uVar4,0,0x32);
          iVar2 = FUN_0c31adb0(0x2cb6d374,uVar4,0);
          if (iVar2 < 0) {
            FUN_0c130d20(4,0x2cb6ddb0,iVar2);
          }
          xcE(uVar4,0x2cb7bfe4,&uStack_34,&uStack_30,auStack_2c);
          aod_alarm_cb(uVar4);
          uVar5 = FUN_0c67ddfc(uStack_40);
          uVar6 = FUN_0c67ddfc(auStack_2c[0]);
          uVar7 = FUN_0c67ddfc(uStack_30);
          uVar8 = FUN_0c67ddfc(uStack_34);
          uVar9 = FUN_0c67ddfc(uStack_38);
          uVar10 = FUN_0c67ddfc(uStack_3c);
          FUN_0c130d20(4,0x2cb6ddf0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar10,uVar9,uVar8,
                       uVar7,uVar6);
          iVar3 = FUN_0c110a98(0x2cb6d42c,0x401);
          if (iVar3 < 0) {
            FUN_0c130d20(4,0x2cb6de58,0x2cd0b1c0,0x2cb6d42c,uVar10,uVar9,uVar8);
          }
          else {
            puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = uStack_40;
              puVar1[1] = uStack_3c;
              puVar1[2] = uStack_38;
              FUN_0c1101a4(iVar3,0xa87,puVar1);
              FUN_0c0f9e48(iVar3);
              aod_alarm_cb(puVar1);
              iVar3 = FUN_0c110a98(0x2cb6d47c,0x401);
              if (iVar3 < 0) {
                FUN_0c130d20(4,0x2cb6de58,0x2cd0b1c0,0x2cb6d47c);
                goto LAB_0c34d138;
              }
              puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uStack_34;
                puVar1[1] = uStack_30;
                puVar1[2] = auStack_2c[0];
                FUN_0c1101a4(iVar3,0xa87,puVar1);
                FUN_0c0f9e48(iVar3);
                aod_alarm_cb(puVar1);
                return iVar2;
              }
            }
            FUN_0c130d20(4,0x2cb6de78,0x2cd0b1c0);
          }
LAB_0c34d138:
          FUN_0c130d20(4,0x2cb6de94);
          return iVar2;
        }
        FUN_0c130d20(4,0x2cb6dd48);
      }
      aod_alarm_cb(puVar1);
      return iVar2;
    }
    FUN_0c130d20(3,0x2cb6dce8);
    iVar2 = -0x13;
  }
  return iVar2;
}


