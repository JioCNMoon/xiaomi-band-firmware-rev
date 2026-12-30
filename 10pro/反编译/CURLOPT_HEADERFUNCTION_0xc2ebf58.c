// CURLOPT_HEADERFUNCTION @ 0xc2ebf58  (thumb)

undefined4 CURLOPT_HEADERFUNCTION(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (*param_4 == param_3) {
    iVar1 = param_4[0xf];
    (**(code **)(*(int *)(iVar1 + 4) + 4))
              (iVar1,(char)param_4[0x11],*(undefined1 *)((int)param_4 + 0x45));
    if (*(char *)((int)param_4 + 0x45) != '\0') {
      aod_alarm_cb(iVar1);
    }
  }
  else {
    if (*param_4 != 0x118) {
      return 7;
    }
    iVar1 = param_4[0x13];
    (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,(char)param_4[0x15]);
    aod_alarm_cb(iVar1);
  }
  return 0;
}


