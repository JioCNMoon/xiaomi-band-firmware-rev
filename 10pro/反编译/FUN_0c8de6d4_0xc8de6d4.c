// FUN_0c8de6d4 @ 0xc8de6d4  (thumb)

undefined4 *
FUN_0c8de6d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb3b2c;
  iVar2 = (uint)*(byte *)(param_1 + 0xb) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0xd],param_1[0xb] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0xb),param_4
                );
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(param_1,0x40);
    return param_1;
  }
  FUN_0c688864(param_1[10],param_1[8] & 0xfffffffe);
  FUN_0c688864(param_1,0x40);
  return param_1;
}


