// CheckSupport @ 0xc67ce58  (thumb)

void CheckSupport(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iRam20128ebc = param_2;
  uRam20128ec0 = param_1;
  iVar1 = FUN_0c6751c4(iRam200e0bac + 0x58,0x10,0x20128ebc,param_1,param_4);
  if ((iVar1 < 0) && (FUN_0c130d20(3,0x2cc1a57c,0x2cd52de4,0x2cc1e324), param_2 != 0)) {
    aod_alarm_cb(param_2);
    return;
  }
  return;
}


