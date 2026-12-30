// FUN_0c863a60 @ 0xc863a60  (thumb)

uint * FUN_0c863a60(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (param_1[8] != 0) {
    func_0x0c4c8de8();
  }
  param_1[8] = 0;
  if (((byte)param_1[10] & 1) == 0) {
    param_1[9] = (byte)param_1[10] & 1;
    bVar1 = (byte)*param_1;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
    param_1[9] = 0;
    iVar2 = (uint)(byte)param_1[10] << 0x1f;
    if (iVar2 < 0) {
      FUN_0c688864(param_1[0xc],param_1[10] & 0xfffffffe,iVar2,(uint)(byte)param_1[10],param_4);
    }
    bVar1 = (byte)*param_1;
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
  return param_1;
}


