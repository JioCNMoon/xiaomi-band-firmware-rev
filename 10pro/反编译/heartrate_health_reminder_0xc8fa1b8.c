// heartrate_health_reminder @ 0xc8fa1b8  (FUN_0c3a2658)

undefined4 *
heartrate_health_reminder
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x9a];
  *param_1 = 0x2cdb408c;
  if (iVar1 != 0) {
    param_1[0x9b] = iVar1;
    func_0x0c688864(iVar1,param_1[0x9c] - iVar1,param_3,0x2cdb408c,param_4);
  }
  iVar1 = param_1[0x97];
  if (iVar1 != 0) {
    param_1[0x98] = iVar1;
    func_0x0c688864(iVar1,param_1[0x99] - iVar1);
  }
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


