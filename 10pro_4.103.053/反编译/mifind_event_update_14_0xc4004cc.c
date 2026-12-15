// mifind_event_update_14 @ 0xc4004cc  (thumb)

undefined4 *
mifind_event_update_14(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 3) << 0x1f;
  *param_1 = 0x2cdab0c4;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x18,0x2cdab0c4,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe,0x2cdab0c4,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


