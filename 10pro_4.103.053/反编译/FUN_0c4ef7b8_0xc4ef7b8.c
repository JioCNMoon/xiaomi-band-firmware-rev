// FUN_0c4ef7b8 @ 0xc4ef7b8  (thumb)

int FUN_0c4ef7b8(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (0x1c < param_2 - 2) {
    return 0;
  }
  uVar3 = param_2;
  if (5 < param_2 - 1) {
    uVar3 = *(byte *)(param_1[6] + 0x2cdb87ec) + param_2;
  }
  uVar3 = (uint)*(byte *)(param_1[param_2 - 1] + 0x2cdb87ec) +
          (uint)*(byte *)(*param_1 + 0x2cdb87ec) + uVar3;
  if ((((uVar3 < 0xf1) && (*(byte *)(uVar3 + 0x2cdb86f8) == param_2)) &&
      (pbVar2 = *(byte **)(uVar3 * 8 + 0x2cdb7f70), (uint)*pbVar2 == (uint)*param_1)) &&
     (iVar1 = FUN_0ca4ed90(param_1 + 1,pbVar2 + 1), iVar1 == 0)) {
    return uVar3 * 8 + 0x2cdb7f70;
  }
  return 0;
}


