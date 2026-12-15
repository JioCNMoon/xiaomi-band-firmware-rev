// FUN_0c4ef824 @ 0xc4ef824  (thumb)

int FUN_0c4ef824(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (0x17 < param_2 - 3) {
    return 0;
  }
  uVar3 = param_2;
  if (8 < param_2 - 3) {
    uVar3 = *(ushort *)((uint)param_1[0xb] * 2 + 0x2cdb6218) + param_2;
  }
  uVar3 = (uint)*(ushort *)((uint)param_1[2] * 2 + 0x2cdb6218) +
          (uint)*(ushort *)((uint)*param_1 * 2 + 0x2cdb6218) +
          (uint)*(ushort *)((uint)param_1[param_2 - 1] * 2 + 0x2cdb6218) + uVar3;
  if ((((uVar3 < 0x1f7) && (*(byte *)(uVar3 + 0x2cdb6020) == param_2)) &&
      (pbVar2 = *(byte **)(uVar3 * 8 + 0x2cdb5068), (uint)*pbVar2 == (uint)*param_1)) &&
     (iVar1 = FUN_0ca4ed90(param_1 + 1,pbVar2 + 1), iVar1 == 0)) {
    return uVar3 * 8 + 0x2cdb5068;
  }
  return 0;
}


