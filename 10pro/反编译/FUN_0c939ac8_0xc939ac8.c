// FUN_0c939ac8 @ 0xc939ac8  (thumb)

undefined4 *
FUN_0c939ac8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x9a];
  *param_1 = 0x2cdb59d4;
  if (iVar1 != 0) {
    param_1[0x9b] = iVar1;
    FUN_0c688864(iVar1,param_1[0x9c] - iVar1,param_3,0x2cdb59d4,param_4);
  }
  iVar1 = param_1[0x97];
  if (iVar1 != 0) {
    param_1[0x98] = iVar1;
    FUN_0c688864(iVar1,param_1[0x99] - iVar1);
  }
  nfc_nfcid_capability_set_callback(param_1);
  FUN_0c688864(param_1,0x280);
  return param_1;
}


