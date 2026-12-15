// FUN_0c9a8c30 @ 0xc9a8c30  (thumb)

byte * FUN_0c9a8c30(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*param_1;
  if (-1 < (int)(uVar4 << 0x19)) {
    if ((int)(uVar4 << 0x1b) < 0) {
      uVar3 = (uint)param_1[2];
      pbVar1 = param_1 + 3;
    }
    else {
      uVar3 = *(uint *)(param_1 + 2);
      pbVar1 = param_1 + 6;
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
    }
    uVar4 = uVar4 & 8;
    pbVar2 = pbVar1;
    if ((*param_1 & 8) != 0) {
      pbVar2 = pbVar1 + 1;
      uVar4 = (uint)*pbVar1;
    }
    return pbVar2 + uVar4 + param_1[1] + uVar3;
  }
  return (byte *)0x0;
}


