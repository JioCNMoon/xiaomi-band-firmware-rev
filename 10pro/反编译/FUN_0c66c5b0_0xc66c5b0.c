// FUN_0c66c5b0 @ 0xc66c5b0  (thumb)

byte * FUN_0c66c5b0(byte *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar1 = *param_1;
  uVar5 = (uint)param_1[2];
  bVar6 = (bVar1 & 0x10) == 0;
  if (bVar6) {
    uVar5 = *(uint *)(param_1 + 2);
  }
  bVar2 = param_1[1];
  if (bVar6) {
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    param_1 = param_1 + 6;
  }
  else {
    param_1 = param_1 + 3;
  }
  *param_2 = uVar5;
  uVar4 = bVar1 & 8;
  pbVar3 = param_1;
  if ((bVar1 & 8) != 0) {
    pbVar3 = param_1 + 1;
    uVar4 = (uint)*param_1;
  }
  if (uVar5 == 0) {
    return (byte *)0x0;
  }
  return pbVar3 + bVar2 + uVar4;
}


