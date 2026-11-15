// quickapp_config_set @ 0xc13b930  (thumb)

undefined4
quickapp_config_set(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                   char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  if ((param_2[2] == 0) ||
     (iVar1 = alarm_daily_light_sleep_handler(*(undefined4 *)(param_3 + 0xc),param_2[2],&uStack_28),
     iVar1 != 0)) {
    if (param_5 != '\0') {
      FUN_0c1386ec(param_1,0x2c65750c,*param_2);
    }
  }
  else {
    uVar3 = 0;
    uVar2 = 1000000;
    uVar4 = func_0x0c486984(uStack_28,uStack_24);
    uStack_28 = uVar2;
    uStack_24 = uVar3;
    if (param_5 != '\0') {
      FUN_0c1386ec(param_1,0x2c6574fa,*param_2);
    }
    FUN_0c1386ec(param_1,0x2c657500,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_28,uStack_24);
  }
  return 1;
}


