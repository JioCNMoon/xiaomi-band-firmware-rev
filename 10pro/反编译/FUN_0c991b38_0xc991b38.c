// FUN_0c991b38 @ 0xc991b38  (thumb)

void FUN_0c991b38(int param_1,undefined4 param_2,short param_3,short param_4)

{
  uint uVar1;
  
  uVar1 = (uint)param_3;
  if (((((int)uVar1 < 0) && (uVar1 = (uint)(short)(param_4 + 0x3840), (int)uVar1 < 0)) &&
      (uVar1 = (uint)(short)(param_4 + 18000), (int)uVar1 < 0)) &&
     (((uVar1 = (uint)(short)(param_4 + 0x5460), (int)uVar1 < 0 &&
       (uVar1 = (uint)(short)(param_4 + 0x6270), (int)uVar1 < 0)) &&
      ((uVar1 = (uint)(short)(param_4 + 0x7080), (int)uVar1 < 0 &&
       (uVar1 = (uint)(short)(param_4 + 0x7e90), (int)uVar1 < 0)))))) {
    uVar1 = (uint)(short)(param_4 + -0x7360);
  }
  if (*(ushort *)(param_1 + 0x9c) != uVar1) {
    FUN_0c9913b0(param_1,*(undefined2 *)(param_1 + 0xa8),uVar1 & 0xffff,
                 *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
    return;
  }
  return;
}


