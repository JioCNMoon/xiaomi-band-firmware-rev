// FUN_0c7c0b7c @ 0xc7c0b7c  (thumb)

int FUN_0c7c0b7c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uRam2013ce3c = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  uVar6 = *param_6;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar7 = param_3[3];
    *puVar2 = *param_3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
    uVar4 = param_3[5];
    puVar2[4] = param_3[4];
    puVar2[5] = uVar4;
    uVar4 = FUN_0c1306b4(param_3[4]);
    puVar2[4] = uVar4;
    iVar3 = FUN_0c2257d8(param_1,param_2,uVar1,param_5,uVar6,0,&UNK_0c87ff2d,param_4,puVar2);
    if (iVar3 != 0) {
      aod_alarm_cb(puVar2[4]);
      aod_alarm_cb(puVar2);
      return iVar3;
    }
  }
  return iVar3;
}


