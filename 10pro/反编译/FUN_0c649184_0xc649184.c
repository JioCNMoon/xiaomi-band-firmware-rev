// FUN_0c649184 @ 0xc649184  (thumb)

void FUN_0c649184(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    if (param_4 != 0) {
      if (iRam200df354 == -1) {
        FUN_0c130d20(3,0x2cc13af4,0x2cb9da58,0x2cd4a320);
        iVar1 = -1;
      }
      else {
        uVar2 = (uint)uRam2cdc308c;
        iVar1 = FUN_0c2297a0(iRam200df354,param_4,uVar2);
        iVar1 = uVar2 - iVar1;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
      }
      FUN_0c130d20(6,0x2cc13b14,0x2cb9da58,0x2cd4a330,param_2,iVar1);
      aod_alarm_cb(param_4);
    }
    CURLOPT_SSLKEY();
    return;
  }
  FUN_0c130d20(3,0x2cbce304,0x2cb9da58,0x2cd4a330,param_2,param_1);
  return;
}


