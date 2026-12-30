// FUN_0c927738 @ 0xc927738  (thumb)

undefined4 *
FUN_0c927738(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb5038;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x97) << 0x1f)) {
    nfc_nfcid_capability_set_callback(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0x99],param_1[0x97] & 0xfffffffe,0x2cdb5038,
               (uint)*(byte *)(param_1 + 0x97) << 0x1f,param_4);
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


