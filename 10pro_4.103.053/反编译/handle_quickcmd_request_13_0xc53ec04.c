// handle_quickcmd_request_13 @ 0xc53ec04  (thumb)

undefined4 *
handle_quickcmd_request_13
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 1) << 0x1f;
  *param_1 = 0x2cdbb258;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x14,0x2cdbb258,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[3],param_1[1] & 0xfffffffe,0x2cdbb258,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


