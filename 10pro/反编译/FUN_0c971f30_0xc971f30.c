// FUN_0c971f30 @ 0xc971f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c971f30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = _FUN_0c971fa8;
  *param_1 = _FUN_0c971fa8;
  if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xa2],param_1[0xa0] & 0xfffffffe,uVar3,(uint)*(byte *)(param_1 + 0xa0),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0x9b);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x9b);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0x9d],param_1[0x9b] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0x9a],param_1[0x98] & 0xfffffffe);
  }
  nfc_nfcid_capability_set_callback(param_1);
  FUN_0c688864(param_1,0x298);
  return param_1;
}


