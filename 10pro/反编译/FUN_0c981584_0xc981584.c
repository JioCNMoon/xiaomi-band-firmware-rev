// FUN_0c981584 @ 0xc981584  (thumb)

undefined4 FUN_0c981584(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
    FUN_0c130d20(3,0x2cca9e2c,0x2ccad7a0,0x2cdb95d8,0xffffffff);
  }
  else {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    if (param_3 == 0) {
      piVar3 = (int *)report_screen_on_count_power_event(0xc);
      cVar1 = cRam2013ddb8;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)piRam200eb438;
        piVar3[1] = 0x200eb438;
        piVar3[2] = (int)puVar2;
        puVar2 = (undefined4 *)((int)piRam200eb438 + 4);
        piRam200eb438 = piVar3;
        *puVar2 = piVar3;
        if (cVar1 == '\0') {
          cRam2013ddb8 = '\x01';
          FUN_0c2214e8(uRam20125700,0x2013dd48,&UNK_0ca41419);
        }
        FUN_0c2215a4(0x2013dd48);
        return 0;
      }
      uVar4 = 0xfffffffe;
      FUN_0c130d20(3,0x2cca9e2c,0x2ccad7a0,0x2cdb95d8,0xfffffffe);
      aod_alarm_cb(puVar2);
    }
    else {
      uVar4 = FUN_0c9812b4();
      aod_alarm_cb(puVar2);
    }
  }
  return uVar4;
}


