// FUN_0c4ef8a0 @ 0xc4ef8a0  (thumb)

undefined4 FUN_0c4ef8a0(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    if (param_1 == (byte *)0x0) {
      return 0xb7;
    }
    param_2 = func_0x0c5975d8();
  }
  if (param_2 - 3 < 0x16) {
    uVar3 = param_2;
    if (7 < param_2 - 3) {
      uVar3 = *(ushort *)((uint)param_1[10] * 2 + 0x2cdb7d70) + param_2;
    }
    uVar3 = (uint)*(ushort *)((uint)param_1[2] * 2 + 0x2cdb7d70) +
            (uint)*(ushort *)((uint)*param_1 * 2 + 0x2cdb7d70) +
            (uint)*(ushort *)((uint)param_1[param_2 - 1] * 2 + 0x2cdb7d70) + uVar3;
    if ((((uVar3 < 0x22f) && (param_2 == *(byte *)(uVar3 + 0x2cdb7b40))) &&
        (pbVar2 = *(byte **)(uVar3 * 8 + 0x2cdb69c8), (uint)*pbVar2 == (uint)*param_1)) &&
       (iVar1 = FUN_0ca4ed90(param_1 + 1,pbVar2 + 1), iVar1 == 0)) {
      return *(undefined4 *)(uVar3 * 8 + 0x2cdb69cc);
    }
  }
  iVar1 = FUN_0c4ef824(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc22e84,0x2cc22e78,0x23,param_1);
    return 0xb7;
  }
  return *(undefined4 *)(iVar1 + 4);
}


