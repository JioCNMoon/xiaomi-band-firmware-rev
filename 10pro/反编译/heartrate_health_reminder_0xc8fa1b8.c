// heartrate_health_reminder @ 0xc8fa1b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
heartrate_health_reminder
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _FUN_0c8fa1f4;
  iVar2 = param_1[0x9a];
  *param_1 = _FUN_0c8fa1f4;
  if (iVar2 != 0) {
    param_1[0x9b] = iVar2;
    FUN_0c688864(iVar2,param_1[0x9c] - iVar2,param_3,uVar1,param_4);
  }
  iVar2 = param_1[0x97];
  if (iVar2 != 0) {
    param_1[0x98] = iVar2;
    FUN_0c688864(iVar2,param_1[0x99] - iVar2);
  }
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


