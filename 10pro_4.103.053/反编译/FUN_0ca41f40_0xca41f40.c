// FUN_0ca41f40 @ 0xca41f40  (thumb)

uint FUN_0ca41f40(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  if (param_2 <= param_3) {
    return param_2;
  }
  uVar5 = param_3 & 0xffffffe0;
  puVar7 = (uint *)(param_1 + (param_3 >> 5) * 4);
  param_2 = param_2 - uVar5;
  if ((param_3 & 0x1f) == 0) goto LAB_0ca41f94;
  uVar6 = 0xffffffffU >> (0x20 - (param_3 & 0x1f) & 0xff) | *(uint *)(param_1 + (param_3 >> 5) * 4);
  if (param_2 < 0x20) {
LAB_0ca41fa0:
    uVar6 = uVar6 | -1 << (param_2 & 0xff);
    if (uVar6 == 0xffffffff) {
      return uVar5 + param_2;
    }
  }
  else {
    while (uVar6 == 0xffffffff) {
      param_2 = param_2 - 0x20;
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 + 0x20;
LAB_0ca41f94:
      if (param_2 < 0x20) {
        if (param_2 == 0) {
          return uVar5;
        }
        uVar6 = *puVar7;
        goto LAB_0ca41fa0;
      }
      uVar6 = *puVar7;
    }
  }
  uVar6 = ~uVar6;
  bVar2 = (byte)uVar6;
  bVar3 = (byte)(uVar6 >> 8);
  bVar4 = (byte)(uVar6 >> 0x10);
  bVar1 = (byte)(uVar6 >> 0x18);
  return uVar5 + LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
}


