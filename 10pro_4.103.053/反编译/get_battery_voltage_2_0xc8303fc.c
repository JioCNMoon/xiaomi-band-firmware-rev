// get_battery_voltage_2 @ 0xc8303fc  (thumb)

char get_battery_voltage_2(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)func_0x0c597308(param_3);
  if (pcVar2 == (char *)0x0) {
LAB_0c830428:
    FUN_0ca4ef40(3,0,0x2ccb2a8c,0x2ccb1358,0x2cded430);
    cVar1 = '\0';
  }
  else {
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        pcVar2 = (char *)func_0x0c597628(param_3);
        iVar3 = iVar3 + 1;
        if (pcVar2 == (char *)0x0) goto LAB_0c830428;
      } while (param_2 != iVar3);
    }
    cVar1 = *pcVar2 + pcVar2[8] * '\n';
  }
  return cVar1;
}


