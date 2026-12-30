// FUN_0c88f6bc @ 0xc88f6bc  (thumb)

undefined4 *
FUN_0c88f6bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb2198;
  iVar2 = (uint)*(byte *)(param_1 + 0xa2) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0xa4],param_1[0xa2] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0xa2),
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


