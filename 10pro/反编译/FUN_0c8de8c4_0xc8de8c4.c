// FUN_0c8de8c4 @ 0xc8de8c4  (thumb)

undefined4 *
FUN_0c8de8c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb3998;
  if ((int)((uint)*(byte *)(param_1 + 0xaf) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xb1],param_1[0xaf] & 0xfffffffe,0x2cdb3998,(uint)*(byte *)(param_1 + 0xaf)
                 ,param_4);
    bVar1 = *(byte *)(param_1 + 0xac);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xac);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0xae],param_1[0xac] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0xa4);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xa4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0xa6],param_1[0xa4] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0xa2],param_1[0xa0] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x9d);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0x9f],param_1[0x9d] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0x9c],param_1[0x9a] & 0xfffffffe);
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


