// FUN_0c9fdd44 @ 0xc9fdd44  (thumb)

int * FUN_0c9fdd44(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = (int *)report_screen_on_count_power_event(0x9c);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2ccbd22c,0x2cdc31a0);
  }
  else {
    uStack_2c = 0xc;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = param_3;
    iVar2 = FUN_0c107084(param_1,0x447,0,&uStack_30);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2ccaa1fc,0x2ccbd22c,0x2cdc31a0,iVar2);
      aod_alarm_cb(piVar1);
    }
    else {
      piVar1[1] = param_2;
      *piVar1 = iVar2;
      piVar1[0x25] = param_4;
      piVar1[0x26] = param_5;
      iVar3 = FUN_0c21c750(param_2,piVar1 + 2,iVar2);
      if (iVar3 == 0) {
        piVar1[2] = (int)piVar1;
        FUN_0c130d20(6,0x2ccbd41c,0x2ccbd22c,0x2cdc31a0,param_1,iVar2);
        return piVar1;
      }
      qSFZF(iVar2);
      aod_alarm_cb(piVar1);
      FUN_0c130d20(3,0x2ccaa21c,0x2ccbd22c,0x2cdc31a0);
    }
  }
  return (int *)0x0;
}


