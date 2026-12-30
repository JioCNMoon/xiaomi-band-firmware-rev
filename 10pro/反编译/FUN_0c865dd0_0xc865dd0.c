// FUN_0c865dd0 @ 0xc865dd0  (thumb)

undefined4 *
FUN_0c865dd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb1894;
  if (param_1[5] != 0) {
    func_0x0c4c8de8();
    param_1[5] = 0;
  }
  iVar2 = (uint)*(byte *)(param_1 + 0xe) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0x10],param_1[0xe] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0xe),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c8657d0(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0xd],param_1[0xb] & 0xfffffffe);
  FUN_0c8657d0(param_1);
  return param_1;
}


