// FUN_0c32b03c @ 0xc32b03c  (thumb)

byte * FUN_0c32b03c(uint param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    if (param_1 < 0x80) {
      pbVar4 = (byte *)0x1;
    }
    else {
      *(byte *)param_3 = (byte)param_1 | 0x80;
      if (param_1 < 0x4000) {
        pbVar4 = (byte *)0x2;
        param_3 = (uint *)((int)param_3 + 1);
        param_1 = param_1 >> 7;
      }
      else {
        *(byte *)((int)param_3 + 1) = (byte)(param_1 >> 7) | 0x80;
        if (param_1 < 0x200000) {
          pbVar4 = (byte *)0x3;
          param_3 = (uint *)((int)param_3 + 2);
          param_1 = param_1 >> 0xe;
        }
        else {
          *(byte *)((int)param_3 + 2) = (byte)(param_1 >> 0xe) | 0x80;
          if (param_1 < 0x10000000) {
            pbVar4 = (byte *)0x4;
            param_3 = (uint *)((int)param_3 + 3);
            param_1 = param_1 >> 0x15;
          }
          else {
            *(byte *)((int)param_3 + 3) = (byte)(param_1 >> 0x15) | 0x80;
            pbVar4 = (byte *)0x5;
            param_3 = param_3 + 1;
            param_1 = param_1 >> 0x1c;
          }
        }
      }
    }
    *(byte *)param_3 = (byte)param_1;
    return pbVar4;
  }
  bVar3 = (byte)(param_2 << 4);
  *param_3 = param_1 & 0xff | (param_1 >> 7 & 0xff) << 8 | (param_1 >> 0xe & 0xff) << 0x10 |
             (param_1 >> 0x15) << 0x18 | 0x80808080;
  bVar2 = (byte)(param_1 >> 0x18);
  if (7 < param_2) {
    *(byte *)(param_3 + 1) = bVar2 >> 4 | bVar3 & 0x70 | 0x80;
    uVar7 = param_2 >> 3;
    if (param_2 < 0x400) {
      pbVar4 = (byte *)0x6;
      *(byte *)((int)param_3 + 5) = (byte)uVar7;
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


