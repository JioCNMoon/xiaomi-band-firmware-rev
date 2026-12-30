// FUN_0c866190 @ 0xc866190  (thumb)

undefined4 *
FUN_0c866190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb18c8;
  if (param_1[9] != 0) {
    func_0x0c4c8de8();
    param_1[9] = 0;
  }
  iVar2 = (uint)*(byte *)(param_1 + 10) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0xc],param_1[10] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 10),param_4);
    bVar1 = *(byte *)(param_1 + 5);
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c8657d0(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[7],param_1[5] & 0xfffffffe);
  FUN_0c8657d0(param_1);
  return param_1;
}


