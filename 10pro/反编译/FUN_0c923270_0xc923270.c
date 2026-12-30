// FUN_0c923270 @ 0xc923270  (thumb)

undefined4 *
FUN_0c923270(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb4e80;
  if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xa2],param_1[0xa0] & 0xfffffffe,0x2cdb4e80,(uint)*(byte *)(param_1 + 0xa0)
                 ,param_4);
    bVar1 = *(byte *)(param_1 + 0x9d);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9d);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0x9f],param_1[0x9d] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x99);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x99);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    nfc_nfcid_capability_set_callback(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0x9b],param_1[0x99] & 0xfffffffe);
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


