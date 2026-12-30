// FUN_0c2cd584 @ 0xc2cd584  (thumb)

byte * FUN_0c2cd584(uint param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  
  bVar3 = (byte)(param_2 << 4);
  *param_3 = param_1 & 0xff | (param_1 >> 7 & 0xff) << 8 | (param_1 >> 0xe & 0xff) << 0x10 |
             (param_1 >> 0x15) << 0x18 | 0x80808080;
  bVar2 = (byte)(param_1 >> 0x18);
  if (7 < param_2) {
    *(byte *)(param_3 + 1) = bVar2 >> 4 | bVar3 & 0x70 | 0x80;
    uVar7 = param_2 >> 3;
    if (param_2 < 0x400) {
      pbVar4 = (byte *)0x6;
      *(char *)((int)param_3 + 5) = (char)uVar7;
    }
    else {
      puVar1 = param_3 + 1;
      do {
        puVar5 = puVar1;
        bVar2 = (byte)uVar7;
        uVar7 = uVar7 >> 7;
        puVar1 = (uint *)((int)puVar5 + 1);
        *(byte *)puVar1 = bVar2 | 0x80;
      } while (0x7f < uVar7);
      pbVar6 = (byte *)((2 - (int)param_3) + (int)puVar5);
      pbVar4 = pbVar6 + 1;
      *(byte *)((int)param_3 + (int)pbVar6) = (byte)uVar7;
    }
    return pbVar4;
  }
  *(byte *)(param_3 + 1) = bVar2 >> 4 | bVar3;
  return (byte *)0x5;
}


