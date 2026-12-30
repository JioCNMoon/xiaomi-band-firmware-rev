// FUN_0c916c54 @ 0xc916c54  (thumb)

undefined4 *
FUN_0c916c54(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb4964;
  iVar2 = (uint)*(byte *)(param_1 + 0x9d) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0x9f],param_1[0x9d] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0x9d),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    nfc_nfcid_capability_set_callback(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0x9c],param_1[0x9a] & 0xfffffffe);
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


