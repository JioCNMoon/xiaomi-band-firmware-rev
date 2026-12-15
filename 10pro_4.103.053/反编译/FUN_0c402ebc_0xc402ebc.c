// FUN_0c402ebc @ 0xc402ebc  (thumb)

undefined4 *
FUN_0c402ebc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdab464;
  iVar2 = (uint)*(byte *)(param_1 + 0x36) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[0x38],param_1[0x36] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0x36),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0x2b);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2b);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x2d],param_1[0x2b] & 0xfffffffe);
  FUN_0c447cf0(param_1);
  return param_1;
}


