// CURLOPT_LOCALPORT @ 0xc2eafe8  (thumb)

int CURLOPT_LOCALPORT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = weatherCurrentAirQualityLevel(0x2cbf90a0,0x225a0,param_3,param_4,param_4);
  if (iVar1 < 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb52eac,0x2ccfe7e0,iVar1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


