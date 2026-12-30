// FUN_0c90faf8 @ 0xc90faf8  (thumb)

undefined4 *
FUN_0c90faf8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = param_1[0xa1];
  *param_1 = 0x2cdb4618;
  if (iVar2 != 0) {
    param_1[0xa2] = iVar2;
    FUN_0c688864(iVar2,param_1[0xa3] - iVar2,param_3,0x2cdb4618,param_4);
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x9a) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0x9c],param_1[0x9a] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0x9a),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x97);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    nfc_nfcid_capability_set_callback(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0x99],param_1[0x97] & 0xfffffffe);
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


