// FUN_0c51a728 @ 0xc51a728  (thumb)

undefined4 *
FUN_0c51a728(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 1) << 0x1f;
  *param_1 = 0x2cdba334;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x10,0x2cdba334,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[3],param_1[1] & 0xfffffffe,0x2cdba334,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x10);
  return param_1;
}


