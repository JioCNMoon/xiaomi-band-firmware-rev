// FUN_0c4ad818 @ 0xc4ad818  (thumb)

undefined4 *
FUN_0c4ad818(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb311c;
  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x36],param_1[0x34] & 0xfffffffe,0x2cdb311c,(uint)*(byte *)(param_1 + 0x34)
                 ,param_4);
    bVar1 = *(byte *)(param_1 + 0x2f);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2f);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[0x31],param_1[0x2f] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c447cf0(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[0x2e],param_1[0x2c] & 0xfffffffe);
  FUN_0c447cf0(param_1);
  return param_1;
}


